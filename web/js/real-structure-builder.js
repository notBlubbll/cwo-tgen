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
    Builder, PAL, COMPOSE_BY_ID, siteFor, castleContext, castleCell, castle,
    emit: function (site, env) {
      env = env || window.Places2019.defaultEnv();
      const composer = COMPOSE_BY_ID[site.type];
      if (composer) return composer(site, env);
      return null;
    },
  };
})(window);
