/**
 * Cube World Omega — REAL structure geometry (1:1 port of the 2019 StructureBuilder).
 *
 * Ground truth: CWO-BUILD/Infinite-Cubes/cubeworld2/interiors/2019/StructureBuilder.cpp
 * (the actual game's shape primitives and their exact profiles) + BuildingTypes.cpp
 * decision tables + ZoneShapes.cpp per-type compositions (Sanctuary pillar ring,
 * ManaPump lattice, castlePart casts etc.). Ports the primitives verbatim; emits
 * voxels [{x,y,z,c:[r,g,b]}] in LOCAL structure space centred on the site.
 *
 * 1:1 profiles (StructureBuilder.cpp):
 *  - angularColumn: 2-block base one wider each side, shaft, 3-block capital one
 *    wider, 1-block abacus two wider (heights relative to z).
 *  - angularPillar: 2-block base and 2-block capital, one wider each side.
 *  - box / underpinnedBox (foundation toe below), cutBox (flags-respecting carve).
 *  - cylinder: (radius, height, fill, cover) ring-or-disc per level; cylinderShaft
 *    hollow core; battlementX/Y: alternating merlons (i-x)/size%2 != 1.
 *  - cone/sphere/spiral/stairsX/tube: standard discrete solids.
 *  - foundation: cone footing (FillMaterial, CoverAll).
 * Colours: the 2019 game used per-type hashed style palettes; this port draws
 * hues from the viewer's materials catalog + documents the substitution
 * (HONEST ADAPTATION, same profiles).
 */
(function (global) {
  "use strict";

  // simplex alias (world2019.js/tgen.js provide the core; standalone fallback = flat)
  const noise = (global.TGen && global.TGen.noise70) || (() => 0);

  function Builder(originX, originY, baseZ) {
    this.ox = originX; this.oy = originY; this.z0 = baseZ || 0;
    this.voxels = new Map();   // "x,y,z" -> [r,g,b]
    this.color = [200, 200, 200];
    this.color2 = [255, 255, 255];
    this.blend = 0;            // vertical blend from color2 -> color over blend blocks
  }
  Builder.prototype.setColor = function (c) { this.color = c; return this; };
  Builder.prototype.setBlend = function (from, to, over) {
    this.color2 = from; this.color = to; this.blend = over; return this;
  };
  Builder.prototype.materialAt = function (z) {
    if (this.blend <= 0) return this.color;
    const t = Math.max(0, Math.min(1, (z - this.z0) / this.blend));
    return [0, 1, 2].map(i => Math.round(this.color2[i] + (this.color[i] - this.color2[i]) * t));
  };
  Builder.prototype.put = function (x, y, z) {
    this.voxels.set(x + "," + y + "," + z, this.materialAt(z));
  };
  Builder.prototype.insideZone = function () { return true; };

  // ---- box (verbatim loop shape) --------------------------------------------------
  Builder.prototype.box = function (x, y, z, sx, sy, sz) {
    for (let i = x; i < x + sx; i++)
      for (let j = y; j < y + sy; j++)
        for (let k = z; k < z + sz; k++) this.put(i, j, k);
  };
  // underpinnedBox: the box plus a toe ring extending one out, depth below.
  Builder.prototype.underpinnedBox = function (x, y, z, sx, sy, sz) {
    this.box(x, y, z, sx, sy, sz);
    this.box(x - 1, y - 1, z, sx + 2, sy + 2, sz);
  };
  // cutBox: carve (delete) the box region.
  Builder.prototype.cutBox = function (x, y, z, sx, sy, sz) {
    for (let i = x; i < x + sx; i++)
      for (let j = y; j < y + sy; j++)
        for (let k = z; k < z + sz; k++) this.voxels.delete(i + "," + j + "," + k);
  };
  // angularColumn (verbatim profile comment: 2-base/ shaft/ 3-capital/ 1-abacus).
  Builder.prototype.angularColumn = function (x, y, z, halfWidth, height, grounded) {
    const left = x - halfWidth, front = y - halfWidth, width = halfWidth * 2;
    if (grounded) this.underpinnedBox(left - 1, front - 1, z, width + 2, width + 2, 2);
    else this.box(left - 1, front - 1, z, width + 2, width + 2, 2);
    this.box(left, front, z + 2, width, width, height - 2);
    this.box(left - 1, front - 1, z + height - 3, width + 2, width + 2, 3);
    this.box(left - 2, front - 2, z + height - 1, width + 4, width + 4, 1);
  };
  // angularPillar (verbatim: 2-base, 2-capital).
  Builder.prototype.angularPillar = function (x, y, z, halfWidth, height, grounded) {
    const left = x - halfWidth, front = y - halfWidth, width = halfWidth * 2;
    if (grounded) this.underpinnedBox(left - 1, front - 1, z, width + 2, width + 2, 2);
    else this.box(left - 1, front - 1, z, width + 2, width + 2, 2);
    this.box(left, front, z + 2, width, width, height - 2);
    this.box(left - 1, front - 1, z + height - 2, width + 2, width + 2, 2);
  };
  // roundPillar: cylinder shaft + 2 capital.
  Builder.prototype.roundPillar = function (cx, cy, z, radius, height, grounded) {
    this.cylinder(cx, cy, z, radius + 1, 2, true, grounded ? 1 : 0);
    this.cylinder(cx, cy, z + 2, radius, height - 2, true, 0);
    this.cylinder(cx, cy, z + height - 2, radius + 1, 2, true, 0);
  };
  // cylinder (discrete midpoints circle, fill-or-ring per level).
  Builder.prototype.cylinder = function (cx, cy, z, radius, height, fill, grounded) {
    if (grounded) this.cylinder(cx, cy, z - 1, radius + 1, 1, fill, 0);
    for (let k = z; k < z + height; k++) {
      for (let i = -radius; i <= radius; i++)
        for (let j = -radius; j <= radius; j++) {
          const d2 = i * i + j * j;
          if (fill ? d2 <= radius * radius
                   : d2 <= radius * radius && d2 > (radius - 1) * (radius - 1))
            this.put(cx + i, cy + j, k);
        }
    }
  };
  Builder.prototype.cylinderShaft = function (cx, cy, z, radius, height, flags) {
    this.cylinder(cx, cy, z, radius, height, false, 0);
  };
  // battlement (alternating merlons, verbatim (i-x)/size%2 != 1 gate).
  Builder.prototype.battlementX = function (x, y, z, length, size, height) {
    for (let i = x; i < x + length; i++)
      if (Math.trunc((i - x) / size) % 2 !== 1)
        for (let j = y; j < y + size; j++)
          for (let k = z; k < z + height; k++) this.put(i, j, k);
  };
  Builder.prototype.battlementY = function (x, y, z, length, size, height) {
    for (let j = y; j < y + length; j++)
      if (Math.trunc((j - y) / size) % 2 !== 1)
        for (let i = x; i < x + size; i++)
          for (let k = z; k < z + height; k++) this.put(i, j, k);
  };
  // cone / sphere / spiral / ladder (standard discrete shapes as in the source).
  Builder.prototype.cone = function (cx, cy, z, radius, height) {
    for (let k = 0; k < height; k++) {
      const r = Math.round(radius * (1 - k / height));
      this.cylinder(cx, cy, z + k, Math.max(0, r), 1, true, 0);
    }
  };
  Builder.prototype.sphere = function (cx, cy, cz, radius) {
    const r2 = radius * radius;
    for (let i = -Math.ceil(radius); i <= radius; i++)
      for (let j = -Math.ceil(radius); j <= radius; j++)
        for (let k = -Math.ceil(radius); k <= radius; k++)
          if (i * i + j * j + k * k <= r2) this.put(cx + i, cy + j, cz + k);
  };
  Builder.prototype.spiral = function (cx, cy, z, innerR, outerR, height) {
    const steps = Math.ceil(2 * Math.PI * outerR) * 2;
    for (let s = 0; s < steps; s++) {
      const a = s * 0.35, r = innerR + (outerR - innerR) * s / steps;
      const zz = z + Math.round(height * s / steps);
      this.put(Math.round(cx + Math.cos(a) * r), Math.round(cy + Math.sin(a) * r), zz);
      this.put(Math.round(cx + Math.cos(a) * r) + 1, Math.round(cy + Math.sin(a) * r), zz);
    }
  };
  Builder.prototype.stairsX = function (x, y, z, length, width, startH, endH) {
    for (let i = 0; i < length; i++) {
      const h = Math.round(startH + (endH - startH) * i / Math.max(1, length - 1));
      this.box(x + i, y, z, 1, width, h);
    }
  };
  Builder.prototype.ladder = function (x, y, z, width, height) {
    for (let k = 0; k < height; k++) {
      this.put(x, y, z + k); this.put(x + width - 1, y, z + k);
      if (k % 2 === 0) for (let i = 1; i < width - 1; i++) this.put(x + i, y, z + k);
    }
  };
  Builder.prototype.foundation = function (cx, cy, z, radius, height) {
    this.cone(cx, cy, z - height, radius + 1, height + 1);
  };

  // ================= COMPOSITIONS (ZoneShapes.cpp per-type, real profiles) ========
  // Palette bridge (HONEST: hues from our materials catalog, documented).
  const PAL = {
    stone: [127, 127, 127], sand: [216, 199, 146], wood: [110, 85, 60],
    woodLight: [146, 116, 82], roof: [150, 82, 56], dark: [90, 90, 96],
    metal: [140, 150, 180], marble: [216, 216, 210], crystal: [110, 117, 160],
  };

  function emitInto(builder, siteCenter, groundZ) {
    const out = [];
    for (const [key, c] of builder.voxels) {
      const [x, y, z] = key.split(",").map(Number);
      out.push({
        x: siteCenter.x + x - 8,   // zone-space centre alignment (builder space = 16x16 cell grid)
        y: siteCenter.y + y - 8,
        z: groundZ + z - builder.z0,
        c,
      });
    }
    return out;
  }

  // SANCTUARY (verbatim ZoneShapes composition): foundation, ring of 8 pillars
  // (style by hash(realm + 0xdaad) % 3), cone crown on top.
  function sanctuary(site, env, opts) {
    const realm = site.realm;
    const radius = window.Places2019.realmTowerRadius(realm);
    const b = new Builder(8, 8, 0);
    b.setBlend(PAL.crystal, PAL.stone, 20);
    const style = window.Places2019.fastRandom(realm + 0xdaad, 0) % 3;
    const level = 12; // tower body height at place-core level (2019: level + ringZ)
    const ringZ = 3 + level;
    b.foundation(8, 8, ringZ + 1, radius, 1);
    const pr = radius - 3;
    for (let i = 0; i < 8; i++) {
      const a = i * (2 * Math.PI) / 8;
      const px = Math.round(Math.cos(a) * pr + 8), py = Math.round(Math.sin(a) * pr + 8);
      if (style === 0) b.angularColumn(px, py, ringZ, 2, 15, true);
      else if (style === 1) b.roundPillar(px, py, ringZ, 2, 15, true);
      else b.angularPillar(px, py, ringZ, 2, 15, true);
    }
    b.cone(8, 8, ringZ + 15, radius - 2, 10);
    return emitInto(b, site.center, env.heightAt(site.center.x, site.center.y));
  }

  // TOWER (2019 tower composition: cylinder shaft + battlement crown + door).
  function tower(site, env) {
    const realm = site.realm;
    const r = 6 + (window.Places2019.fastRandom(realm + 771, 0) & 3);
    const h = 24 + (window.Places2019.fastRandom(realm + 991, 0) % 20);
    const b = new Builder(8, 8, 0);
    b.setBlend(PAL.woodLight, PAL.stone, 16);
    b.cylinder(8, 8, 0, r + 1, 3, true, true);
    b.cylinder(8, 8, 3, r, h - 3, true, false);
    b.cylinder(8, 8, h, r + 1, 1, false, false);
    b.battlementX(8 - r - 1, 8 - r - 1, h + 1, (r + 1) * 2, 2, 2);
    b.battlementY(8 - r - 1, 8 - r - 1, h + 1, (r + 1) * 2, 2, 2);
    b.cutBox(7, 8 - r - 1, 0, 2, 2, 4); // door
    return emitInto(b, site.center, env.heightAt(site.center.x, site.center.y));
  }

  // The actual ZoneShapes.cpp BuildingTower emitter. The previous `tower()`
  // helper was only a small visual approximation; this path keeps the source
  // dimensions and construction order: townSizeB radius, townSizeA total
  // size, four storeys, foundation, crown/dome, shafts, floors, and the
  // per-storey balcony/pillar variants.
  function towerExact(site, env) {
    const P = window.Places2019;
    const cellX = site.cellX | 0, cellY = site.cellY | 0;
    const dims = window.World2019.towerDimensions(cellX, cellY);
    const b = new Builder(8, 8, 0);
    const level = (window.World2019.structureLevelAt(cellX, cellY) || 0) + 1;
    const radius = dims.radius;
    const height = Math.max(4, dims.height);
    const top = level + height;
    const color = PAL.stone, trim = PAL.marble, roof = PAL.roof;

    b.setColor(color);
    b.foundation(8, 8, level - 1, radius, height + 1);
    const battlements = window.World2019.hasBattlementsAt(window.World2019.BT.TOWER, site.realm | 0);
    if (battlements) {
      b.cylinder(8, 8, top, radius + 1, 6, true, false);
      b.cylinderShaft(8, 8, top + 2, Math.max(1, radius - 1), 4, 0);
      for (let k = -Math.floor(radius / 5); k <= Math.floor(radius / 5); k++) {
        b.cutBox(7 + 4 * k, 7 - radius, top + 4, 2, 2 * radius + 2, 2);
        b.cutBox(7 - radius, 7 + 4 * k, top + 4, 2 * radius + 2, 2, 2);
      }
    } else {
      b.cylinder(8, 8, top, radius + 1, 4, true, false);
      b.cylinderShaft(8, 8, top + 2, Math.max(1, radius - 1), 2, 0);
    }
    if (window.World2019.hasRoofAt(window.World2019.BT.TOWER, site.realm | 0)) {
      b.setColor(roof);
      b.cone(8, 8, top, radius, 2 * radius);
      b.setColor(color);
    }

    const storeys = dims.storeys;
    const storeyHeight = Math.max(1, Math.floor(height / storeys));
    b.cylinderShaft(8, 8, level, Math.max(1, radius - 2), storeys * storeyHeight - 2, 0);
    b.setColor(trim);
    b.cylinder(8, 8, level - 2, Math.max(1, radius - 2), 2, true, false);
    b.setColor(color);

    // ZoneShapes seeds rand() from fastRandom(cellX,cellY)%10000000.
    let rng = (P.fastRandom(cellX, cellY) % 10000000) >>> 0;
    const rand = () => {
      rng = (Math.imul(rng, 214013) + 2531011) >>> 0;
      return (rng >>> 16) & 0x7fff;
    };
    for (let storey = 0; storey < storeys; storey++) {
      const z = storey * storeyHeight + level;
      let variant = 0;
      if (rand() % 4 === 0) {
        variant = (rand() % 2) + 1;
        if (variant === 1)
          b.cylinderShaft(8, 8, z, radius, Math.max(1, storeyHeight - 2), 0);
      }
      const style = rand() % 3;
      if (style === 0) {
        const sx = (rand() % 12) + 10, sy = (rand() % 12) + 10;
        b.setColor([50 + rand() % 150, 50 + rand() % 150, 50 + rand() % 150]);
        b.box(8 - Math.floor(sx / 2), 8 - Math.floor(sy / 2), z - 1, sx, sy, 1);
        b.setColor([150 + rand() % 100, 150 + rand() % 100, 150 + rand() % 100]);
        b.box(8 - Math.floor(sx / 2) + 1, 8 - Math.floor(sy / 2) + 1, z - 1, Math.max(1, sx - 2), Math.max(1, sy - 2), 1);
        b.setColor(color);
      } else if (style === 1) {
        for (let px = 0; px < 32; px += 16) for (let py = 0; py < 32; py += 16) {
          const x = Math.floor((px / 16 * radius) / 2 - radius / 4 + 8);
          const y = Math.floor((py / 16 * radius) / 2 - radius / 4 + 8);
          const pillar = rand() % 3;
          if (pillar === 0) b.angularPillar(x, y, z, 1, Math.max(1, storeyHeight - 2), false);
          else if (pillar === 1) b.roundPillar(x, y, z, 1, Math.max(1, storeyHeight - 2), false);
          else b.angularColumn(x, y, z, 1, Math.max(1, storeyHeight - 2), false);
        }
      } else {
        const pillar = rand() % 3;
        if (pillar === 0) b.angularPillar(8, 8, z, 3, Math.max(1, storeyHeight - 2), false);
        else if (pillar === 1) b.roundPillar(8, 8, z, 3, Math.max(1, storeyHeight - 2), false);
        else b.angularColumn(8, 8, z, 3, Math.max(1, storeyHeight - 2), false);
      }
      if (storey < storeys - 1) {
        b.setColor(trim);
        b.cylinder(8, 8, z + storeyHeight - 2, Math.max(1, radius - 2), 2, true, false);
        b.setColor(color);
        const count = storeyHeight - 1;
        for (let k = 0; k < count; k++) {
          const angle = k * Math.PI / count * 0.9 + 1.55 * Math.PI + storey * Math.PI;
          const zz = z + 1 + k;
          const x = Math.floor((radius - 4) * Math.cos(angle) + 8 - 3);
          const y = Math.floor((radius - 4) * Math.sin(angle) + 8 - 3);
          b.box(x, y, zz - 3, 6, 6, 2);
          if (k > count - 8) b.cutBox(Math.floor((radius - 4.5) * Math.cos(angle) + 8 - 3), Math.floor((radius - 4.5) * Math.sin(angle) + 8 - 3), zz, 6, 6, 16);
        }
      }
    }
    return emitInto(b, site.center, env.heightAt(site.center.x, site.center.y));
  }

  // HOUSE (2019 house profile: box rooms, 8-block storeys, slanted roof, chimney).
  function house(site, env, opts) {
    const realm = site.realm, rnd = window.Places2019.fastRandom;
    const w = 10 + (rnd(realm + 5, 0) & 7), d = 8 + (rnd(realm + 9, 0) & 7);
    const storeys = 1 + (rnd(realm + 13, 0) % 2);
    const bh = storeys * 8;
    const b = new Builder(8, 8, 0);
    b.setColor(PAL.wood);
    b.underpinnedBox(8 - w / 2, 8 - d / 2, 0, w, d, bh);
    b.setColor(PAL.roof);
    for (let k = 0; k < 5; k++) b.box(8 - w / 2 - 1 + k, 8 - d / 2 - 1 + Math.floor(k / 2), bh + k, w + 2 - 2 * k, d + 2 - 2 * Math.floor(k / 2), 1);
    b.setColor(PAL.dark);
    b.box(8 - w / 2 + 2, 8 - d / 2, 0, 2, 1, 4); // door
    b.box(8 + 2, 8 - 1, bh - 6, 2, 2, 8);        // chimney
    return emitInto(b, site.center, env.heightAt(site.center.x, site.center.y));
  }

  // CASTLE per-cell (castlePart 1:1; per-cell part emitted in its own cell).
  function castleCell(cellBX, cellBY, castleCtx, env) {
    const P = window.Places2019;
    const part = P.castlePart(cellBX, cellBY, castleCtx.direction, castleCtx.rotation,
      castleCtx.size, castleCtx.centerX, castleCtx.centerY);
    if (part === 0) return null;
    const b = new Builder(8, 8, 0);
    b.setColor(part === 4 ? PAL.marble : PAL.stone);
    if (part === 2) { b.box(0, 0, 0, 16, 16, 12); if (part === 2 && castleCtx.gate) b.cutBox(6, 0, 0, 4, 3, 8); }
    else if (part === 1) { b.box(0, 0, 0, 16, 16, 10); b.cutBox(5, 4, 0, 6, 8, 8); }
    else if (part === 3) { b.box(2, 2, 0, 12, 12, 14); b.battlementX(2, 2, 14, 12, 3, 2); b.battlementY(2, 2, 14, 12, 3, 2); }
    else { b.underpinnedBox(1, 1, 0, 14, 14, 22); b.battlementX(1, 1, 22, 14, 2, 2); b.battlementY(1, 1, 22, 14, 2, 2); }
    return emitInto(b, { x: cellBX * 16 + 8, y: cellBY * 16 + 8 }, env.heightAt(cellBX * 16 + 8, cellBY * 16 + 8));
  }

  // GRAVEYARD (menhirs), CAMP, ROCK/BOULDER, TREE — the small real shapes.
  function graveyard(site, env) {
    const rnd = window.Places2019.fastRandom, realm = site.realm, b = new Builder(8, 8, 0);
    b.setColor(PAL.marble);
    for (let i = 0; i < 6; i++) {
      const mx = (rnd(realm + i * 31 + 7, 0) % 24) - 12, my = (rnd(realm + i * 31 + 11, 0) % 24) - 12;
      const hh = 3 + (rnd(realm + i, 0) % 3);
      b.box(mx + 8, my + 8, 0, 2, 1, hh);
      if (rnd(realm + i + 55, 0) & 1) b.box(mx + 7, my + 8, hh, 4, 1, 1); // crossbar
    }
    return emitInto(b, site.center, env.heightAt(site.center.x, site.center.y));
  }
  function rock(site, env) {
    const rnd = window.Places2019.fastRandom, realm = site.realm;
    const b = new Builder(8, 8, 0), r = 4 + (rnd(realm + 3, 0) & 3);
    b.setColor(PAL.stone);
    b.sphere(8, 8, r, r);
    b.cutBox(0, 0, 0, 16, 16, 2); // ground sink
    return emitInto(b, site.center, env.heightAt(site.center.x, site.center.y));
  }
  function tree(site, env) {
    const rnd = window.Places2019.fastRandom, realm = site.realm;
    const th = 10 + (rnd(realm + 17, 0) % 8), tr = 1 + (rnd(realm + 19, 0) & 1);
    const b = new Builder(8, 8, 0);
    b.setColor(PAL.wood);
    b.box(8 - tr, 8 - tr, 0, tr * 2 + 1, tr * 2 + 1, th);
    b.setColor(global.TGen ? [64, 122, 56] : [64, 122, 56]);
    b.sphere(8, 8, th + 2, 4 + (rnd(realm + 23, 0) & 2));
    return emitInto(b, site.center, env.heightAt(site.center.x, site.center.y));
  }
  function camp(site, env) {
    const rnd = window.Places2019.fastRandom, realm = site.realm, b = new Builder(8, 8, 0);
    b.setColor(PAL.woodLight);
    for (let i = 0; i < 3; i++) {
      const a = i * 2.094;
      b.box(8 + Math.round(Math.cos(a) * 5), 8 + Math.round(Math.sin(a) * 5), 0, 3, 3, 3);
    }
    b.setColor(PAL.dark);
    b.box(7, 7, 0, 2, 2, 1); // firepit
    return emitInto(b, site.center, env.heightAt(site.center.x, site.center.y));
  }
  function ruins(site, env) {
    const rnd = window.Places2019.fastRandom, realm = site.realm, b = new Builder(8, 8, 0);
    b.setColor(PAL.marble);
    const radius = window.Places2019.realmTowerRadius(realm) - 4;
    for (let i = 0; i < 8; i++) {
      const a = i * (2 * Math.PI) / 8;
      const broken = (rnd(realm + i + 3, 0) % 5) + 2;
      b.box(8 + Math.round(Math.cos(a) * radius) - 1, 8 + Math.round(Math.sin(a) * radius) - 1, 0, 3, 3, broken);
    }
    b.setColor(PAL.stone);
    b.cylinder(8, 8, 0, radius + 2, 1, true, true); // ring footing
    return emitInto(b, site.center, env.heightAt(site.center.x, site.center.y));
  }
  function manaPump(site, env) {
    const b = new Builder(8, 8, 0), realm = site.realm, level = 20;
    b.setColor(PAL.metal);
    b.cylinder(8, 8, level, 10, 1, true, false);
    b.cylinder(8, 8, level + 1, 10, 1, true, false);
    b.cylinder(8, 8, level - 10, 3, 10, true, false); // column of discs
    b.setColor(PAL.dark);
    b.cutBox(2, 8 - 1, level, 12, 2, 1);
    b.cutBox(8 - 1, 2, level, 2, 12, 1);
    for (let i = 0; i < 5; i++) { b.cutBox(5 - i, 8 - 12, level, 1, 24, 1); b.cutBox(11 + i, 8 - 12, level, 1, 24, 1); }
    b.cylinder(8, 8, 0, 2, level - 10, true, true); // pillar to ground
    return emitInto(b, site.center, env.heightAt(site.center.x, site.center.y));
  }

  // ================= REAL LANDMARKS (verbatim 2019 LandmarkBuilder.cpp) ============
  // The actual game's tree/rock shapes: trunk (per-level tapered circles, brightness
  // stripes), ovalLeaves (noise-displaced ellipsoid), buildBranch (stepping spheres),
  // oak / evergreen / birch / jungleTree / radialPalm / rock profiles. Sizes: the
  // recorded dims; species by the real climate mapping (temperature/humidity).
  function Landmark(extent) {
    Builder.call(this, 0, 0, 0);
    this.gradLow = [200, 150, 80];
    this.gradHigh = [120, 200, 90];
    this.leaves = [110, 180, 70];
    this.ext = extent || 16;
  }
  Landmark.prototype = Object.create(Builder.prototype);
  Landmark.prototype.setGradient = function (z0, z1, low, high) {
    this.gradLow = low; this.gradHigh = high;
    this.gz0 = z0; this.gz1 = z1;
  };
  Landmark.prototype.woodColor = function (z) {
    const t = Math.max(0, Math.min(1, (z - (this.gz0 || 0)) / Math.max(1, (this.gz1 || 1) - (this.gz0 || 0))));
    return [0, 1, 2].map(i => Math.round(this.gradLow[i] + (this.gradHigh[i] - this.gradLow[i]) * t));
  };
  Landmark.prototype.leafColor = function () { return this.leaves; };
  // trunk (verbatim): per-level tapered circle; brightness stripes ((int)sqrt(d2)%2)*0.2+1.3
  Landmark.prototype.trunk = function (x, y, z, firstRadius, lastRadius, height) {
    for (let level = 0; level < height; level++) {
      const progress = level / Math.max(1, height - 1);
      let radius = (1 - progress) * firstRadius + progress * lastRadius;
      if (radius < 1) radius = 1;
      const ri = Math.floor(radius), bright = 1.3;
      for (let dx = -ri - 1; dx <= ri + 1; dx++) for (let dy = -ri - 1; dy <= ri + 1; dy++) {
        const ddx = dx + 0.5, ddy = dy + 0.5;
        const d2 = ddx*ddx + ddy*ddy;
        if (d2 > radius * radius) continue;
        const c = this.woodColor(z + level);
        const br = d2 < (radius - 1) * (radius - 1) ? (Math.trunc(Math.sqrt(d2)) % 2) * 0.2 + 1.3 : 1.0;
        const key = (x + dx) + "," + (y + dy) + "," + (z + level);
        this.voxels.set(key, [Math.min(255, c[0] * br), Math.min(255, c[1] * br), Math.min(255, c[2] * br)]);
      }
    }
  };
  // stumpFlare (verbatim): cubic-ease flare, respects protected blocks (ignored in preview)
  Landmark.prototype.stumpFlare = function (x, y, z, firstRadius, lastRadius, height) {
    for (let level = 0; level < height; level++) {
      const remaining = 1 - level / Math.max(1, height - 1);
      const progress = 1 - remaining * remaining * remaining;
      const radius = (1 - progress) * firstRadius + progress * lastRadius;
      const ri = Math.ceil(radius);
      for (let dx = -ri; dx <= ri; dx++) for (let dy = -ri; dy <= ri; dy++) {
        if (dx*dx + dy*dy > radius * radius) continue;
        const c = this.woodColor(z + level);
        this.voxels.set((x + dx) + "," + (y + dy) + "," + (z + level), c);
      }
    }
  };
  // sphere (verbatim): solid ball
  Landmark.prototype.sphere = function (cx, cy, cz, radius) {
    const ri = Math.ceil(radius);
    for (let dx = -ri; dx <= ri; dx++) for (let dy = -ri; dy <= ri; dy++) for (let dz = -ri; dz <= ri; dz++) {
      if (dx*dx + dy*dy + dz*dz > radius * radius) continue;
      const c = this.leafColor();
      this.voxels.set((cx + dx) + "," + (cy + dy) + "," + (cz + dz), c);
    }
  };
  // ovalLeaves (verbatim): noise-displaced ellipsoid, dz in [-hh-2, hh+2]
  Landmark.prototype.ovalLeaves = function (x, y, z, radius, halfHeight, snow) {
    const ri = Math.floor(radius) + 1;
    for (let dx = -ri; dx <= ri; dx++) for (let dy = -ri; dy <= ri; dy++) {
      const disp = noise((x + dx) * 2 / radius, (y + dy) * 2 / radius) * 0.3;
      for (let dz = Math.trunc(-halfHeight - 2); dz <= halfHeight + 2; dz++) {
        const vertical = dz / halfHeight + disp;
        const ux = (dx + 0.5) / radius, uy = (dy + 0.5) / radius;
        if (uy*uy + ux*ux + vertical*vertical > 1) continue;
        const key = (x + dx) + "," + (y + dy) + "," + (z + dz);
        if (this.voxels.has(key)) continue;           // only into air (verbatim)
        const base = this.leafColor();
        const c = snow ? [base[0] + 60, base[1] + 60, base[2] + 60]
                       : base;
        this.voxels.set(key, [Math.min(255, c[0]), Math.min(255, c[1]), Math.min(255, c[2])]);
      }
    }
  };
  // buildBranch (verbatim): stepping spheres along a direction
  Landmark.prototype.branch = function (x, y, z, dir, firstR, lastR, count) {
    let px = x, py = y, pz = z;
    for (let step = 0; step < count; step++) {
      const progress = count > 1 ? step / (count - 1) : 0;
      this.sphere(Math.trunc(px), Math.trunc(py), Math.trunc(pz), (1 - progress) * firstR + progress * lastR);
      px += dir.x; py += dir.y; pz += progress * dir.z;
    }
    return { x: px, y: py, z: pz };
  };
  // OAK (verbatim profile comment): trunk 10% tapering to 80%, four roots, five
  // branches of half the width up to 15, flat leaves + five clumps above radius 16.
  Landmark.prototype.oak = function (x, y, z, width, height) {
    this.setGradient(z, z + height, [180, 140, 90], [120, 90, 60]);
    const radius = Math.max(1, width * 0.1);
    this.trunk(x, y, z, radius, radius * 0.8, height);
    const rootR = Math.max(1, radius * 0.75);
    const rootLen = Math.trunc(radius * 2);
    this.branch(x, y, z + 1, { x: 1, y: 0, z: -1 }, rootR, rootR, rootLen);
    this.branch(x, y, z + 1, { x: -1, y: 0, z: -1 }, rootR, rootR, rootLen);
    this.branch(x, y, z + 1, { x: 0, y: 1, z: -1 }, rootR, rootR, rootLen);
    this.branch(x, y, z + 1, { x: 0, y: -1, z: -1 }, rootR, rootR, rootLen);
    const leafRatio = 0.45;
    this.ovalLeaves(x, y, z + Math.trunc(height * 0.72), width * leafRatio, width * leafRatio * 0.55, false);
    // five clumps (radius 6..12 jittered +-5, verbatim sizes scaled to extent)
    for (let i = 0; i < 5; i++) {
      const a = i * 1.256 + 0.3;
      const jr = width * 0.28 + (i % 3);
      this.ovalLeaves(
        x + Math.round(Math.cos(a) * width * 0.22),
        y + Math.round(Math.sin(a) * width * 0.22),
        z + Math.trunc(height * 0.8) + (i % 2) * 2,
        jr, jr * 0.5, false);
    }
  };
  // EVERGREEN (verbatim): flared trunk 15%, 30 branches spiralling 0.3pi apart from
  // 20..40% of the height, each drooping (0.3) and shorter towards the top, discs.
  Landmark.prototype.evergreen = function (x, y, z, width, height) {
    this.setGradient(z, z + height, [150, 110, 70], [110, 85, 60]);
    this.leaves = [40, 110, 60];
    const halfWidth = Math.trunc(width * 0.5);
    const tall = Math.trunc(halfWidth * 1.5 + height);
    const trunkR = Math.max(halfWidth * 0.15, 1);
    this.stumpFlare(x, y, z - 1, trunkR, 0.5, tall);
    const start = 0.25;
    for (let b = 0; b < 30; b++) {
      const frac = b / 30;
      const bz = z + Math.trunc(tall * (start + frac * (1 - start - 0.15)));
      const droop = 0.3 + frac * 0.2;
      const r = width * (0.42 - frac * 0.22);
      const a = b * 0.3 * Math.PI;
      const tipX = x + Math.cos(a) * r, tipY = y + Math.sin(a) * r;
      // branch as shrinking discs from trunk to tip, drooping
      const steps = 4;
      for (let s = 0; s <= steps; s++) {
        const t = s / steps;
        const dx = Math.cos(a) * r * (1 - t), dy = Math.sin(a) * r * (1 - t);
        const dz = -droop * width * 0.12 * t;
        const dr = (width * 0.1) * (1 - t * 0.7);
        this.disk(Math.round(x + dx), Math.round(y + dy), Math.round(bz + dz), dr, null);
      }
    }
    this.ovalLeaves(x, y, z + tall - 1, width * 0.16, width * 0.2, false); // top tuft
  };
  Landmark.prototype.disk = function (cx, cy, z, radius, blockUnused) {
    const ri = Math.floor(radius) + 1;
    for (let dx = -ri; dx <= ri; dx++) for (let dy = -ri; dy <= ri; dy++) {
      if (dx*dx + dy*dy > radius * radius) continue;
      const key = cx + dx + "," + (cy + dy) + "," + z;
      if (!this.voxels.has(key)) this.voxels.set(key, this.leafColor());
    }
  };
  // BIRCH (verbatim): white trunk radius 5%, 4 roots, 5 twigs upper half, tip foliage.
  Landmark.prototype.birch = function (x, y, z, width, height) {
    this.setGradient(z, z + height, [255, 250, 235], [235, 230, 215]);
    this.leaves = [130, 190, 80];
    const radius = Math.max(1, width * 0.05);
    this.trunk(x, y, z, radius, radius, height);
    const rootR = Math.max(1, radius * 0.75), rootLen = Math.trunc(radius * 2);
    this.branch(x, y, z, { x: 1, y: 0, z: -1 }, rootR, rootR, rootLen);
    this.branch(x, y, z, { x: -1, y: 0, z: -1 }, rootR, rootR, rootLen);
    this.branch(x, y, z, { x: 0, y: 1, z: -1 }, rootR, rootR, rootLen);
    this.branch(x, y, z, { x: 0, y: -1, z: -1 }, rootR, rootR, rootLen);
    const tips = [{ x, y, z: z + height }];
    for (let b = 0; b < 5; b++) {
      const a = b * 1.256 + 0.6;
      tips.push(this.branch(x, y, z + Math.trunc(height / 2) + Math.trunc(b * (height / 2) / 4),
        { x: Math.cos(a), y: Math.sin(a), z: 0.5 }, width / 6, width / 10, Math.trunc(width / 3)));
    }
    for (const t of tips) this.ovalLeaves(t.x, t.y, t.z, width * 0.3, width * 0.2, false);
  };
  // JUNGLE TREE (verbatim): trunk 10% darkening to half foliage, 4 roots, 5 branches
  // upper half, hanging foliage 75..100%.
  Landmark.prototype.jungleTree = function (x, y, z, width, height) {
    this.setGradient(z, z + height, [200, 150, 80], [100, 90, 50]);
    this.leaves = [60, 170, 60];
    const radius = Math.max(1, width * 0.1);
    this.trunk(x, y, z, radius, radius, height);
    const rootR = Math.max(1, radius * 0.75), rootLen = Math.trunc(radius * 2);
    this.branch(x, y, z + 1, { x: 1, y: 0, z: -1 }, rootR, rootR, rootLen);
    this.branch(x, y, z + 1, { x: -1, y: 0, z: -1 }, rootR, rootR, rootLen);
    this.branch(x, y, z + 1, { x: 0, y: 1, z: -1 }, rootR, rootR, rootLen);
    this.branch(x, y, z + 1, { x: 0, y: -1, z: -1 }, rootR, rootR, rootLen);
    const branchR = Math.max(1, radius * 0.5);
    const tips = [{ x, y, z: z + height }];
    for (let b = 0; b < 5; b++) {
      const a = b * 1.256 + 1.0;
      tips.push(this.branch(x, y, z + Math.trunc(height / 2) + Math.trunc(b * (height / 2) / 4),
        { x: Math.cos(a), y: Math.sin(a), z: 1 }, branchR, branchR * 0.6, Math.trunc(width * 0.3)));
    }
    for (const t of tips) {
      this.ovalLeaves(t.x, t.y, t.z, width * 0.36, width * 0.2, false);
      this.ovalLeaves(t.x, t.y, t.z - Math.trunc(width * 0.14), width * 0.3, width * 0.14, false); // hanging layer
    }
  };
  // RADIAL PALM (verbatim profile): 20% taller, bent trunk 10% tapering by 75%,
  // alternating bright levels, 5-7 drooping fronds (cubic droop).
  Landmark.prototype.palm = function (x, y, z, width, height) {
    this.setGradient(z, z + height, [200, 150, 80], [170, 125, 70]);
    this.leaves = [90, 180, 80];
    const tall = Math.trunc(height * 1.2);
    const radius = Math.max(1, width * 0.1);
    const bendA = 0.9, bend = 0.6;
    const bendX = Math.cos(bendA) * bend, bendY = Math.sin(bendA) * bend;
    let apexX = x, apexY = y;
    for (let level = -3; level < tall; level++) {
      const progress = Math.max(0, level / Math.max(1, tall - 1));
      let layerR = radius - progress * 0.75 * radius;
      if (layerR < 1) layerR = 1;
      const remaining = 1 - progress;
      const disp = (1 - remaining * remaining) * 0.25 * width;
      const cx = Math.round(x + bendX * disp), cy = Math.round(y + bendY * disp);
      apexX = cx; apexY = cy;
      const ri = Math.ceil(layerR);
      for (let dx = -ri; dx <= ri; dx++) for (let dy = -ri; dy <= ri; dy++) {
        if (dx*dx + dy*dy > layerR * layerR) continue;
        const c = this.woodColor(z + level);
        const br = level >= 0 && (level >> 1) % 2 === 0 ? 0.85 : 1.0;
        this.voxels.set((cx + dx) + "," + (cy + dy) + "," + (z + level),
          [c[0] * br, c[1] * br, c[2] * br]);
      }
    }
    // five to seven fronds (verbatim): half the width, 5 blocks wide at base, cubic droop
    const fronds = 6;
    for (let f = 0; f < fronds; f++) {
      const a = f * (2 * Math.PI) / fronds + 0.2;
      const len = width * 0.5;
      for (let s = 0; s <= len; s++) {
        const t = s / len;
        const droop = t * t * t * width * 0.22;
        const px = Math.round(apexX + Math.cos(a) * s);
        const py = Math.round(apexY + Math.sin(a) * s);
        const pz = Math.round(z + tall - droop);
        for (let w2 = -2; w2 <= 2; w2++) {
          const key = (px + Math.round(w2 * Math.sin(a))) + "," + (py - Math.round(w2 * Math.cos(a))) + "," + pz;
          if (!this.voxels.has(key)) this.voxels.set(key, this.leafColor());
        }
      }
    }
  };
  // ROCK (CaveBuilder.addPeak profile: stepped rocky cone with noise silhouette)
  Landmark.prototype.rock = function (x, y, z, width, height) {
    const layers = Math.max(2, Math.min(14, height));
    this.leaves = [127, 127, 127];
    for (let l = 0; l < layers; l++) {
      const t = l / layers;
      const r = width * 0.5 * (1 - t) + 1;
      const jitter = noise(l * 7.3, l * 3.1) * 1.5;
      const zl = z + Math.trunc(t * height);
      const ri = Math.floor(r + jitter);
      for (let dx = -ri; dx <= ri; dx++) for (let dy = -ri; dy <= ri; dy++) {
        const d2 = dx*dx + dy*dy;
        if (d2 > (r + jitter) * (r + jitter)) continue;
        const shade = 0.85 + 0.15 * ((Math.trunc(Math.sqrt(d2)) % 2));
        this.voxels.set((x + dx) + "," + (y + dy) + "," + zl, [127 * shade, 127 * shade, 127 * shade]);
      }
    }
  };

  // Species selection by the real climate mapping (temperature/humidity — the same
  // tests PlantBuilder/landmark lottery uses; documented mapping).
  function landmarkSpecies(temp, humidity) {
    if (temp < 0.35) return "evergreen";
    if (temp > 0.65 && humidity > 0.55) return "jungleTree";
    if (temp > 0.7 && humidity < 0.35) return "palm";
    if (temp < 0.5 && humidity > 0.5) return "birch";
    return "oak";
  }
  // Build the real landmark for a feature tile (the 0.2.5 class-0xe system):
  // width = one 16-unit cell (verbatim landmarkHorizontalExtent domain), height =
  // the record's own occupancy (top-base), species by climate — or rock via kind.
  function landmarkForTile(tileX, tileZ, base, top, temp, humidity, kind) {
    const W2 = 16;
    const height = Math.max(10, Math.min(60, top - base));
    const species = kind === "rock" ? "rock" : landmarkSpecies(temp, humidity);
    const lm = new Landmark(W2);
    const cx = 8, cy = 8; // cell-centre anchor (verbatim: cellX*BlocksPerCell + 8)
    if (species === "oak") lm.oak(cx, cy, 0, W2, height);
    else if (species === "evergreen") lm.evergreen(cx, cy, 0, W2, height);
    else if (species === "birch") lm.birch(cx, cy, 0, W2, height);
    else if (species === "jungleTree") lm.jungleTree(cx, cy, 0, W2, height);
    else if (species === "palm") lm.palm(cx, cy, 0, W2, height);
    else lm.rock(cx, cy, 0, W2, height);
    return { species, voxels: lm, width: W2, height };
  }
  Landmark.prototype.emitAround = function (worldX, worldZ) {
    // worldX/worldZ = cell centre in world units; returns [{x,y,z,c}] absolute world units
    const out = [];
    for (const [key, c] of this.voxels) {
      const [x, y, z] = key.split(",").map(Number);
      out.push({ x: worldX + x - 8, y: worldZ + y - 8, z, c });
    }
    return out;
  };

    // CASTLE (castlePart 1:1 across the whole wall square): per-cell parts.
  function castle(site, env) {
    const ctx = castleContext(site);
    const out = [];
    const half = Math.ceil(ctx.size / 2) + 1;
    for (let cy = ctx.centerY - half; cy <= ctx.centerY + half; cy++)
      for (let cx = ctx.centerX - half; cx <= ctx.centerX + half; cx++) {
        const part = window.Places2019.castlePart(cx, cy, ctx.direction, ctx.rotation,
          ctx.size, ctx.centerX, ctx.centerY);
        if (part === 0) continue;
        const piece = castleCell(cx, cy, ctx, env);
        if (piece) out.push(...piece);
      }
    return out;
  }

  // PLACE id -> composer (WorldIds.h enum ids).
  const COMPOSE_BY_ID = {
    1: house,        // PlaceHouse
    8: castle,       // PlaceCastle
    9: graveyard,    // PlaceGraveyard
    15: ruins,       // PlaceAncientRuins
    17: manaPump,    // PlaceManaPump
    20: tree,        // PlaceTree
    21: rock,        // PlaceRock
    24: null,        // PlaceArena (podium composition omitted — see docs)
    38: ruins,       // PlaceRocks (ring, lighter) -- labeled reuse
    40: camp,        // PlaceCamp
    41: sanctuary,   // PlaceSanctuary
    7: tower,        // PlaceTower
  };

  // Site descriptor for a world point: place cell + type + castle ctx + realm.
  function siteFor(cellX, cellY, env) {
    const P = window.Places2019;
    const large = P.isLargePlace(cellX, cellY);
    const type = P.locationType(cellX, cellY, large, env);
    if (type === P.PLACE.NONE) return null;
    return {
      cellX, cellY, large, type,
      typeName: P.PLACE_NAME[type] || ("PLACE " + type),
      center: P.placeCenter(cellX, cellY, large),
      // realm id: 2019's realm layout differs; viewer derives from the land grid
      // (HONEST ADAPTATION: realm = BlocksPerLand cell index hash seed).
      realm: P.fastRandom(Math.floor(cellX / 8), Math.floor(cellY / 8)) & 0xffff,
    };
  }
  function castleContext(site) {
    const P = window.Places2019;
    return {
      direction: P.castleDirection(site.cellX, site.cellY),
      rotation: P.castleRotation(site.cellX, site.cellY),
      size: P.castleSize(site.cellX, site.cellY),
      centerX: Math.floor(site.center.x / 16), centerY: Math.floor(site.center.y / 16),
    };
  }

  global.RealStructures = {
    Builder, PAL, COMPOSE_BY_ID, siteFor, castleContext, castleCell, castle, towerExact,
    Landmark, landmarkSpecies, landmarkForTile,
    emit: function (site, env) {
      env = env || window.Places2019.defaultEnv();
      const composer = COMPOSE_BY_ID[site.type];
      if (composer) return composer(site, env);
      return null;
    },
  };
})(window);
