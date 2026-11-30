/**
 * Cube World Omega — REAL 0.2.5 wall/courtyard layout + masonry coloring.
 *
 * VERBATIM port of cubeworld3/src/game/OmegaWallLayout.cpp + OmegaBuilding.cpp
 * — the 0.2.5-accurate reconstruction with exact RVA citations:
 *   0x1803727a0 exposed cardinal faces (0x180371340 closes inside corners)
 *   0x1803710d0 gate select (cardinal wall with interior behind, nearest centre)
 *   0x18035a9c0 3x3 reserve square (record +0x15 = 3)
 *   0x180360c50 + the two wall passes
 *   0x1803628c0 independent 26% gates, 128 candidate rectangles, one-cell survey
 *               border, dry minimum (low > 510), relief < 19
 *   0x180361770 courtyard layout (interior tag 0x20)
 *   0x1801149a0 ruined-site stone clip
 *   0x1800e6af0 masonry base from area + site byte
 *   0x180114e20 case 5 brick highlight on staggered bricks
 *
 * NOTHING here is hand-written: every constant, salt, mask and clamp is verbatim.
 * Tile-record inputs come from the 529/529-verified FUN_180114f70 chain (tgen.js).
 */
(function (global) {
  "use strict";

  const XP = 0x165667b1, YP = 0x27d4eb2f;
  function u32(x) { return x >>> 0; }
  function mix(value) {
    value = u32(Math.imul(u32(value ^ (value >>> 13)), 0x4bf19f61));
    return u32(value ^ (value >>> 16));
  }
  function roll(value) {
    value = u32(value);
    value = u32(Math.imul(u32(value ^ (value >>> 16) ^ 0x3d), 9));
    value = u32(Math.imul(u32(value ^ (value >>> 4)), 0x27d4eb2d));
    return u32(value ^ (value >>> 15));
  }

  // ---- Plan (verbatim: shape turns, inside(), faces(), direction()) ---------------
  function Plan(width, depth, shape, turns) {
    this.width = width; this.depth = depth; this.shape = shape; this.turns = turns;
  }
  Plan.prototype.inside = function (x, y) {
    if (x < 0 || y < 0 || x >= this.width || y >= this.depth) return false;
    if (!this.shape) return true;
    for (let turn = 0; turn < this.turns; turn++) {
      const next = 6 - y;
      y = x; x = next;
    }
    switch (this.shape) {
      case 1: return x < 4 || y < 4;
      case 2: return y < 4 || (x >= 2 && x <= 4);
      default: return !(x > 4 && y < 2) && !(x < 2 && y > 4);
    }
  };
  Plan.prototype.faces = function (x, y) {
    if (!this.inside(x, y)) return 0;
    return (!this.inside(x - 1, y) ? 1 : 0) | (!this.inside(x + 1, y) ? 2 : 0) |
           (!this.inside(x, y - 1) ? 4 : 0) | (!this.inside(x, y + 1) ? 8 : 0);
  };
  Plan.prototype.direction = function (x, y) {
    if (!this.inside(x, y)) return 0;
    const exposed = this.faces(x, y);
    if (exposed) return exposed;
    if (!this.inside(x - 1, y - 1)) return 10;
    if (!this.inside(x + 1, y - 1)) return 9;
    if (!this.inside(x - 1, y + 1)) return 6;
    if (!this.inside(x + 1, y + 1)) return 5;
    return 0;
  };

  // ---- addPlan (verbatim: gates, corner towers, keep) ------------------------------
  function addPlan(out, p, x0, y0, base, seed) {
    // 0x1803710d0: gate mask
    const gateMask = (1 << (roll(u32(seed + 29)) & 3)) | (roll(u32(seed + 31)) & 15);
    const best = [100, 100, 100, 100], gate = [-1, -1, -1, -1];
    const DX = [1, -1, 0, 0], DY = [0, 0, 1, -1];
    for (let x = 0; x < p.width; x++) for (let y = 0; y < p.depth; y++) {
      const direction = p.direction(x, y);
      for (let side = 0; side < 4; side++) {
        if (!(gateMask & (1 << side)) || direction !== (1 << side)) continue;
        const nx = x + DX[side], ny = y + DY[side];
        if (!p.inside(nx, ny) || p.direction(nx, ny)) continue;
        const distance = Math.abs(x - (p.width >> 1)) + Math.abs(y - (p.depth >> 1));
        if (distance < best[side]) { best[side] = distance; gate[side] = x * 8 + y; }
      }
    }
    for (let x = 0; x < p.width; x++) for (let y = 0; y < p.depth; y++) {
      let direction = p.direction(x, y);
      if (p.inside(x, y))
        out.push({ x: (x0 + x) * 16, y: (y0 + y) * 16, base, kind: 0, floors: 0, direction });
      if (!direction) continue;
      const exposed = p.faces(x, y);
      const tileX = u32(x0 + x), tileY = u32(y0 + y);
      const cornerRoll = mix(u32(Math.imul(u32((tileX % 64) * 101 + seed), XP)) + Math.imul(tileY % 64, 0x63a9b619)) % 100;
      const tower = (exposed & 3) && (exposed & 12) && cornerRoll <= 59;
      if (gate.indexOf(x * 8 + y) >= 0) direction |= 16;
      out.push({
        x: tileX * 16, y: tileY * 16, base,
        kind: tower ? 26 : 25, floors: tower ? 3 : 0, direction,
      });
    }
    if (!p.shape && !(roll(u32(seed + 0x434f5552)) & 1)) {
      const ax = p.width >> 1, ay = p.depth >> 1;
      const kx = (roll(u32(seed + 0x544f5758)) % (p.width - 3)) + 1;
      const ky = (roll(u32(seed + 0x544f5759)) % (p.depth - 3)) + 1;
      const x = kx + (kx >= ax ? 1 : 0), y = ky + (ky >= ay ? 1 : 0);
      const facing = (y >= ay ? 4 : 0) - (x < ax ? 1 : 0) + 6;
      out.push({
        x: (x0 + x) * 16, y: (y0 + y) * 16, base, kind: 26,
        floors: (roll(u32(seed + 0x464c4f52)) & 1) ? 3 : 1, direction: facing,
      });
    }
  }

  // ---- planArea (verbatim: the three writers, candidate rectangles, leveling) ------
  function planArea(ax, ay, alphaX, alphaY, prior) {
    const placements = [];
    const kind = prior ? prior.kind : 0;    // terrainArea(ax, ay).kind (caller supplies)
    if (!((kind < 12 && ((0xb3d >>> kind) & 1)) || (kind >= 15 && kind < 20)))
      return placements;
    // 0x18035a9c0: the 3x3 reserve square
    const hash = u32(Math.imul(u32(ax), XP) + Math.imul(u32(ay), YP));
    const reserveAxis = (salt) => {
      const v = u32((mix(u32(hash + salt)) % 60 + 2) ^ 32);
      return Math.max(1, Math.min(62, v));
    };
    const special = kind >= 15 && kind < 20;
    const reserveX = special ? 16 : reserveAxis(0x52e81374);
    const reserveY = special ? 32 : reserveAxis(0xf935f0a2);
    const occupied = new Uint8Array(4096);
    for (let x = reserveX - 1; x <= reserveX + 1; x++)
      for (let y = reserveY - 1; y <= reserveY + 1; y++)
        occupied[y * 64 + x] = 1;
    const heights = new Int32Array(4096).fill(-1);
    const height = (x, y) => {
      let h = heights[y * 64 + x];
      if (h < 0 && prior && prior.heightAt) h = prior.heightAt(x, y);
      if (h < 0) h = 0;
      return h;
    };
    // 0x1803628c0 + 0x180361770: three writers
    for (const salt of [0xa6029621, 0x20267e08, 0x445d4a5a]) {
      const courtyard = salt === 0xa6029621;
      if (courtyard && !special && !(kind < 10 && ((0x335 >>> kind) & 1))) continue;
      const seed = mix(u32(Math.imul(u32(ax), XP) + Math.imul(u32(ay), YP)) + salt);
      if (seed % 100 >= (courtyard ? 32 : 26)) continue;
      const shape = roll(u32(seed + 0x504c414e)) % 5;
      const p = new Plan(
        shape < 2 ? 4 + (roll(u32(seed + 11)) % 3) : 7,
        shape < 2 ? 4 + (roll(u32(seed + 19)) % 3) : 7,
        Math.max(0, shape - 1),
        roll(u32(seed + 0x5455524e)) & 3);
      for (let attempt = 0; attempt < 128; attempt++) {
        const x = 3 + (mix(u32(Math.imul(u32(seed + attempt * 79), XP)) + Math.imul(u32(ay), YP)) % (58 - p.width));
        const y = 3 + (mix(u32(Math.imul(u32(seed + attempt * 97), XP)) + Math.imul(u32(ay), YP)) % (58 - p.depth));
        let blocked = false;
        let low = 65535, high = 0;
        for (let i = x - 1; !blocked && i <= x + p.width; i++)
          for (let j = y - 1; j <= y + p.depth; j++) {
            const h = height(i, j);
            low = Math.min(low, h); high = Math.max(high, h);
            if (occupied[j * 64 + i] || low <= 510 || high - low >= 19) { blocked = true; break; }
          }
        if (blocked) continue;
        const datum = height(x + (p.width >> 1), y + (p.depth >> 1));
        // Match both writers' one-tile survey margin: boundary pieces level to
        // the datum, courts clamp to ±2, outside slopes halve.
        for (let dx = -1; dx <= p.width; dx++)
          for (let dy = -1; dy <= p.depth; dy++) {
            const i = (y + dy) * 64 + x + dx;
            const inside = p.inside(dx, dy);
            if (inside) occupied[i] = 1;
            const delta = heights[i] - datum;
            heights[i] = datum + (p.direction(dx, dy) ? 0 : (inside ? Math.max(-2, Math.min(2, delta)) : Math.trunc(delta / 2)));
          }
        if (courtyard) break;
        const base = datum - 500;  // DonorSeaLevel = 500 (0.2.5 sea level)
        const start = placements.length;
        addPlan(placements, p, u32(alphaX / 16) + x, u32(alphaY / 16) + y, base, seed);
        const siteByte =
          ((x + (p.width >> 1)) & 7) + 8 * ((y + (p.depth >> 1)) & 7) +
          (mix(u32(Math.imul(u32(seed), XP)) + attempt * YP) & 0xc0);
        for (let i = start; i < placements.length; i++) {
          placements[i].tile15 = salt === 0x445d4a5a ? 0x22 : 0x21;
          placements[i].tile16 = siteByte;
        }
        break;
      }
    }
    return placements;
  }

  // ---- ruinLimit (verbatim 0x1801149a0) --------------------------------------------
  function ruinLimit(x, y, siteByte) {
    const key = u32(mix(u32(Math.imul(u32(x >> 10), XP) + Math.imul(u32(y >> 10), YP))) ^ Math.imul(u32(siteByte), 0x9e3779b9));
    const noise = (period, salt) => {
      const k = u32(key + salt);
      let u = (x % period) / period, v = (y % period) / period;
      u = u * u * (3 - (u + u));
      v = v * v * (3 - (v + v));
      const corner = (i, j) =>
        (mix(u32(Math.imul(u32(k ^ (Math.floor(x / period) + i)), XP)) + Math.imul(u32(k + Math.floor(y / period) + j), YP)) & 0xffff) / 65535;
      return (corner(0, 0) * (1 - u) + corner(1, 0) * u) * (1 - v) + (corner(0, 1) * (1 - u) + corner(1, 1) * u) * v;
    };
    return Math.floor((noise(7, 17) - 0.5) * 3 + noise(24, 0) * 64 - 18);
  }

  // ---- wallStoneRGB (verbatim 0x1800e6af0 + 0x180114e20 case 5) --------------------
  // THE REAL STONE COLOR: base from area+siteByte seed, brick-bump pattern
  // (h%5==0 mortar lines), staggered-brick lane highlights (/2 packing).
  function wallStoneRGB(x, y, z, siteByte) {
    const seed = u32(mix(u32(Math.imul(u32(x >> 10), XP) + Math.imul(u32(y >> 10), YP))) ^ u32(siteByte));
    const bx = mix(u32(Math.imul(u32((x + z) >> 1), XP)) + Math.imul(u32(roll(u32(z + 73))), YP));
    const by = mix(u32(Math.imul(u32((y + z) >> 1), XP)) + Math.imul(u32(roll(u32(z + 213))), YP));
    const h = u32(bx + by);
    let base = 90 + (roll(u32(seed + 708)) % 70);
    if (h % 5 === 0)
      base += Math.max(0, (roll(h) % 80) - 40);
    const lane = (salt) => Math.trunc((base + (roll(u32(seed + salt)) % 25)) / 2);
    return [lane(5323), lane(123), lane(223)];   // [r, g, b] packed (b<<16 in C)
  }

  // ---- OmegaBuilding.cpp palettes (verbatim) ----------------------------------------
  // styleFor (verbatim, keyed on the 0.2.5 tile bytes: kind/bytes[11]/bytes[22])
  function styleFor(ax, ay, areaKind, tile) {
    const kind = tile.kind, group = tile.bytes11, variant = tile.bytes22;
    if (kind === 23 || kind === 24) {
      if (group < 1 || group > 64) return 11;
      const index = (group - 1) / 4;
      const dx = 4 + 14 * (index % 4), dy = 4 + 14 * Math.floor(index / 4);
      const h = mix(u32(Math.imul(u32(ax + dx * 0x32cf), XP)) + Math.imul(u32(ay + variant * 0x1eef + dy * 0x4273), YP));
      return (roll(u32(h + 0x41524348)) & 3) ? 11 : 8;
    }
    if (kind === 14 || kind === 15 || kind === 16 || kind === 22 || kind === 28) return 10;
    if (kind === 20) return 7;
    if (kind === 21) return 9;
    const h = roll(u32(mix(u32(Math.imul(u32(ax), XP) + Math.imul(u32(ay), YP))) + variant));
    switch (areaKind) {
      case 2: case 5: case 18: return 3 ^ (h & 1);
      case 3: return 5;
      case 6: case 19: return 1;
      case 8: case 9: return 4;
      case 10: case 15: return 5 + (h & 1);
      case 11: return 6;
      default: {
        const styles = [0, 2, 1, 3];
        return styles[h & 3];
      }
    }
  }
  // wallPalette (verbatim: 0x10e420 — SIMD lanes are independent draws)
  function wallPalette(seed, style) {
    const r = (salt, mod) => (roll(u32(seed + salt)) % mod);
    let base = 0, span = 30;
    switch (style) {
      case 0: base = 225; span = 25; break;
      case 1: base = 100 + r(708, 100); break;
      case 2: {
        const value = r(708, 256);
        return [120 + 0.5 * value, 120 + 0.5 * (50 + r(123, 200)), 120 + 0.5 * (255 - value)];
      }
      case 3: return [130 + r(8371, 50), 100 + r(657, 30), 50 + r(4366, 30)];
      case 4: base = 40 + r(708, 40); break;
      case 5: return [260 + r(9083, 30), 220 + r(5059, 30), 140 + r(8773, 30)];
      case 6: return [150 + r(8371, 50), 120 + r(657, 30), 90 + r(4366, 30)];
      case 7: case 8: return [238, 238, 226];
      case 9: {
        base = r(708, 28);
        return [base + 58, base + 60, base + 63];
      }
      default: base = 90 + r(708, 70); span = 25; break;
    }
    return [base + r(5323, span), base + r(123, span), base + r(223, span)];
  }
  function woodPalette(seed, style, rSalt, gSalt, bSalt) {
    const r = roll(u32(seed + rSalt)), g = roll(u32(seed + gSalt)), b = roll(u32(seed + bSalt));
    if (style === 4) return [130 + (r % 10), 120 + (g % 10), 110 + (b % 10)];
    if (style === 6) return [150 + (r % 50), 120 + (g % 30), 90 + (b % 30)];
    return [130 + (r % 50), 100 + (g % 30), 50 + (b % 30)];
  }
  function roofPalette(seed, style, wall) {
    if (style >= 7 || style === 5) return wall;
    if (style === 3) {
      const roof = woodPalette(seed, 3, 8371, 657, 4366);
      return roof.map(c => c * 0.7);
    }
    const r = roll(u32(seed + 8371)), g = roll(u32(seed + 657)), b = roll(u32(seed + 4366));
    if (style === 6) return [200 + (r % 50), 100 + (g % 100), 50 + (b % 30)];
    const variant = style === 4 ? 0 : (roll(u32(seed + 7163)) % 3);
    if (variant === 1) return [100 + (r % 20), 100 + (g % 20), 150 + (b % 100)];
    if (variant === 2) return [130 + (r % 50), 100 + (g % 30), 50 + (b % 30)];
    return [50 + (r % 20), 50 + (g % 20), 50 + (b % 20)];
  }

  global.OmegaWalls = {
    mix, roll, Plan, addPlan, planArea, ruinLimit, wallStoneRGB,
    styleFor, wallPalette, woodPalette, roofPalette,
  };
})(window);
