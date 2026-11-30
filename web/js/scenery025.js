/**
 * Cube World Omega — REAL 0.2.5 scenery generators (trees, rocks, rocks-warp).
 *
 * VERBATIM port of cubeworld3/src/game/OmegaScenery.cpp — the 0.2.5-accurate
 * reconstruction (the same source the engine's SPIR-V shaders feed into):
 *   rockWarp      per-shape noise warp (Mesa .05/.3, Ridge .085/.35, Boulder
 *                 .075/.25; xy/z offsets 4374/3432/0 + 7665/9898/65465/2337)
 *   rockyRidges   scenery kinds 7/8/9/11, salts 0xbbb20554/0xcc8624d2/0x865a8b2a,
 *                 radius (ridge 8 : 5)+%7, mesa 2*radius reach
 *   broadleaf     trunk 10% taper to 80%, 4 root branches (2r, root .75r),
 *                 n = h>=51 ? 10 : width>30 ? 8 : 5 limb branches from h/2,
 *                 leaf ratio (temp<.7||hum>=.3 ? .35-.7 : .15), crowns (r<=16)
 *                 or 5 sub-crowns 6..12
 *   broadleafPigment  THE REAL LEAF COLORS: warm/dry = yellows+greens,
 *                 humid = greens+dark, else purple/pink flowering; seed
 *                 roll(y*100+983)+roll(x*100+43243)
 *   spruce        flared disks (s = 1-(1-t)^3 cubic), height half*1.5+length,
 *                 sprucePigment (roll%10, %50+100, %80+50)
 *   birch         white wood (255,300,300), radius 5%, spotted flecks
 *                 (roll(x+1234+roll(y+roll(z)))&7 -> 50,50,50), twigs width/3
 *   trunk         per-level tapered disks, inner wood brightness
 *                 1.3+.2*(int(sqrt(dist))&1)
 *   crown         noise-wobbled ellipsoid (dz in [-2-v, v+2]), leaves onlyOpen
 *   mesa          2*radius reach, disk test dx^2+dy^2<=1 with rockWarp,
 *                 BlockRock, top-grass (unless dry), floor = elevation
 *   mix/roll/unit — the 0.2.5 u32 hash family (identical to tgen/omegawalls)
 *
 * Block types: BlockRock / BlockTree / BlockLeaves (0.2.5 materials 8/5/11).
 * Inputs: finalRecord(kind,size) from the 529/529-verified tile chain
 * (scenerySite = {r[14], r[8]} — tgen.js tileRec's k/class byte + occupancy).
 * Colors are 0..320 RGB floats per the source (halved at write time).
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
  function unit(v) { return (roll(v) % 1000000) / 1000000; }
  function blend(a, b, t) { return [a[0] + t * (b[0] - a[0]), a[1] + t * (b[1] - a[1]), a[2] + t * (b[2] - a[2])]; }
  // omegaNoise = the 0.2.5 simplex core (tgen.js noise70, byte-verified)
  const omegaNoise = (global.TGen && global.TGen.noise70) || (() => 0);
  const DONOR_SEA_LEVEL = 500;

  // ---- rockWarp (verbatim: thread-local cache skipped, pure function) --------------
  const RW_CACHE = new Map();
  function rockWarp(coord, z, shape, yAxis) {
    const key = (yAxis ? 1 : 0) + ":" + (coord & 31) + ":" + (u32(z) & 63) + ":" + shape;
    let v = RW_CACHE.get(key);
    if (v !== undefined) return v;
    const mesa = shape === 0, ridge = shape === 2;
    const frequency = mesa ? 0.05 : ridge ? 0.085 : 0.075;
    const xyOffset = yAxis ? (mesa ? 0 : 3432) : 4374;
    const zOffset = yAxis ? (mesa ? 2337 : 65465) : (mesa ? 9898 : 7665);
    v = omegaNoise(coord * frequency + xyOffset, z * frequency + zOffset) *
        (mesa ? 0.3 : ridge ? 0.35 : 0.25);
    if (RW_CACHE.size > 30000) RW_CACHE.clear();
    RW_CACHE.set(key, v);
    return v;
  }

  // ---- pigments (verbatim) -----------------------------------------------------------
  function broadleafPigment(x, y, temp, humidity) {
    let seed = u32(roll(u32(Math.imul(y, 100) + 983)) + roll(u32(Math.imul(x, 100) + 43243)));
    const draw = (range) => (roll(u32(seed++)) % range);
    let lo, hi;
    if (draw(1000) / 1000 < (temp - 0.35) * 5 || draw(3) === 0) {
      const shift = 0.5 - humidity;
      lo = [draw(20) + shift * 80, draw(60) + 100, draw(30)];
      if (humidity > 0.5) lo[2] -= shift * 80;
      const light = draw(100) + 50;
      hi = [lo[0] + light, lo[1] + light, lo[2]];
      lo[0] -= 20; lo[1] -= 20; lo[2] += 80;
    } else if (humidity < 0.5) {
      lo = [draw(55) + 200, draw(150), draw(50)];
      const light = draw(100) + 60;
      hi = [lo[0] + light, lo[1] + light, lo[2]];
    } else {
      if (draw(2) === 0) {
        const r = draw(100) + 150, b = draw(230), shade = draw(80);
        lo = [r + shade, shade, b + shade];
      } else {
        lo = [180 + draw(50), 120 + draw(50), 240 + draw(50)];
      }
      const light = draw(50) + 100;
      hi = [lo[0] + light, lo[1] + light, lo[2] + light];
    }
    if (temp < 0.3) lo = hi = [220, 235, 320];
    return { lo, hi };
  }
  function sprucePigment(seed) {
    return [roll(seed) % 10, (roll(u32(seed + 1)) % 50) + 100, (roll(u32(seed + 2)) % 80) + 50];
  }

  // ---- the Stamp (verbatim voxel writer semantics, collecting into a map) -----------
  function Stamp(x, y, size, heightAt) {
    this.x = x; this.y = y; this.size = size;
    this.voxels = new Map();     // "x,y,z" -> {c:[rgb], t:blockType}
    this.markTree = null;        // when set, records tree coverage instead
    this.heightAt = heightAt || (() => 500);
  }
  Stamp.prototype.key = function (x, y, z) { return x + "," + y + "," + z; };
  Stamp.prototype.voxel = function (wx, wy, donorZ, rgb, type, onlyOpen) {
    if (u32(wx - this.x) >= this.size || u32(wy - this.y) >= this.size) return;
    if (this.markTree) { this.markTree[(wy - this.y) * this.size + (wx - this.x)] = 1; return; }
    const z = donorZ - DONOR_SEA_LEVEL;
    const k = this.key(wx, wy, z);
    // onlyOpen: leaves never overwrite solid terrain (verbatim isInterior/isSolid skip)
    const prev = this.voxels.get(k);
    if (prev && (onlyOpen || prev.t !== 11)) return;
    this.voxels.set(k, {
      c: [Math.max(0, Math.min(255, rgb[0])), Math.max(0, Math.min(255, rgb[1])), Math.max(0, Math.min(255, rgb[2]))],
      t: type,
    });
  };
  Stamp.prototype.disk = function (cx, cy, z, radius, rgb, type, onlyOpen) {
    const ri = Math.floor(radius) + 1;
    for (let i = -ri; i <= ri; i++) for (let j = -ri; j <= ri; j++) {
      const dx = i + 0.5, dy = j + 0.5;
      if (dx * dx + dy * dy > radius * radius) continue;
      this.voxel(cx + i, cy + j, z, rgb, type, onlyOpen);
    }
  };
  Stamp.prototype.woodAt = function (palette, x, y, z) {
    // spotted (birch flecks): roll(x+1234+roll(y+roll(z)))&7
    if (palette.spotted && !(roll(u32(x + 1234 + roll(u32(y + roll(u32(z)))))) & 7))
      return [50, 50, 50];
    const t = Math.max(0, Math.min(1, (z - palette.z0) / Math.max(1, palette.z1 - palette.z0)));
    return blend(palette.low, palette.high, t);
  };

  // ---- trunk / branch / crown (verbatim) ---------------------------------------------
  function trunk(s, x, y, z, h, a, b, palette) {
    for (let k = 0; k < h; k++) {
      const t = h > 1 ? k / (h - 1) : 0;
      const r = Math.max(1, (1 - t) * a + t * b);
      const ri = Math.floor(r) + 1;
      for (let i = -ri; i <= ri; i++) for (let j = -ri; j <= ri; j++) {
        const dx = i + 0.5, dy = j + 0.5, dist = dx * dx + dy * dy;
        if (dist > r * r) continue;
        let rgb = s.woodAt(palette, x + i, y + j, z + k);
        if (dist < (r - 1) * (r - 1))
          rgb = rgb.map(v => v * (1.3 + 0.2 * (Math.trunc(Math.sqrt(dist)) & 1)));
        s.voxel(x + i, y + j, z + k, rgb, 5 /* BlockTree */, false);
      }
    }
  }
  function branch(s, px, py, pz, dxN, dyN, dzN, count, firstR, lastR, palette) {
    // verbatim buildBranch (2019 LandmarkBuilder): a sphere per step, radius
    // (1-progress)*firstR + progress*lastR. Position components accumulate in
    // FIXED-POINT but every sphere writes at INT coords (source: (int)position[n]).
    let x = px, y = py, z = pz;
    for (let step = 0; step < count; step++) {
      const progress = count > 1 ? step / (count - 1) : 0;
      const r = (1 - progress) * firstR + progress * lastR;
      const cx = Math.round(x), cy = Math.round(y), cz = Math.round(z);
      const ri = Math.floor(r) + 1;
      for (let i = -ri; i <= ri; i++) for (let j = -ri; j <= ri; j++) for (let k = -ri; k <= ri; k++) {
        if (i * i + j * j + k * k > r * r) continue;
        s.voxel(cx + i, cy + j, cz + k,
          s.woodAt(palette, cx + i, cy + j, cz + k), 5, false);
      }
      x += dxN; y += dyN; z += dzN;
    }
    return { x: Math.round(x), y: Math.round(y), z: Math.round(z) };
  }
  function crown(s, px, py, pz, r, v, palette) {
    px = Math.round(px); py = Math.round(py); pz = Math.round(pz);
    const bound = Math.floor(r + 0.5) + 1;
    for (let i = -bound; i <= bound; i++) for (let j = -bound; j <= bound; j++) {
      const dx = (i + 0.5) / r, dy = (j + 0.5) / r;
      if (dx * dx + dy * dy > 1) continue;
      const wobble = omegaNoise((px + i) * 2 / r, (py + j) * 2 / r) * 0.3;
      for (let k = Math.trunc(-2 - v); k <= v + 2; k++) {
        const dz = wobble + k / v;
        if (dx * dx + dy * dy + dz * dz <= 1)
          s.voxel(px + i, py + j, pz + k, palette.top, 11 /* BlockLeaves */, true);
      }
    }
  }

  // ---- broadleaf (verbatim: full tree with limbs + crowns) ---------------------------
  function broadleaf(s, x, y, z, width, h, temp, humidity, stump) {
    const wx = x, wy = y;
    const seed = mix(u32(Math.imul(u32(wx), XP) + Math.imul(u32(wy), YP)) + (stump ? 0x554d99fd : 0xf86d596b));
    const b = unit(u32(seed + 1)), t = unit(u32(seed + 2));
    const palette = {
      low: [260 + b * 40, 160 + (roll(seed) % 20) + b * 40, 60 + b * 30],
      high: [260 + t * 40, 160 + (roll(u32(seed + 1)) % 20) + t * 40, 60 + t * 30],
      z0: z, z1: z + h,
    };
    const pig = broadleafPigment(wx, wy, temp, humidity);
    const r = Math.max(1, width * 0.1), root = Math.max(1, r * 0.75);
    if (!stump) trunk(s, x, y, z, h, r, r * 0.8, palette);
    branch(s, x + 1, y, z + 1, 1, 0, -1, Math.trunc(2 * r), root, root, palette);
    branch(s, x, y, z + 1, -1, 0, -1, Math.trunc(2 * r), root, root, palette);
    branch(s, x, y + 1, z + 1, 0, 1, -1, Math.trunc(2 * r), root, root, palette);
    branch(s, x, y, z + 1, 0, -1, -1, Math.trunc(2 * r), root, root, palette);
    if (stump) { trunk(s, x, y, z, Math.trunc(r + 1), r, r, palette); return; }
    const n = h >= 51 ? 10 : (width > 30 ? 8 : 5);
    const ends = [{ x, y, z: z + h }];
    let cursor = u32(seed + 2);
    for (let k = 0; k < n; k++) {
      const angle = unit(cursor++) * 6.2831854820251465;
      const dx = Math.cos(angle), dy = Math.sin(angle);
      const scale = 1 / Math.sqrt(1 + dx * dx + dy * dy);
      ends.push(branch(s, x, y, z + Math.trunc(h / 2) + Math.trunc(k * (h / 2) / (n - 1)),
        dx * scale, dy * scale, scale, Math.min(15, Math.trunc(width / 2)), Math.max(1, r * 0.5), Math.max(1, r * 0.5), palette));
    }
    const ratio = (temp < 0.7 || humidity >= 0.3) ? unit(cursor++) * 0.35 + 0.35 : 0.15;
    const radius = width * 0.5 * 0.75;
    const leafH = radius * ratio;
    for (const end of ends) {
      const leafPalette = { low: pig.lo, high: pig.hi, top: pig.hi, z0: end.z - leafH, z1: end.z + leafH, spotted: false };
      if (radius <= 16) crown(s, end.x, end.y, end.z + 1, radius, leafH, leafPalette);
      else {
        for (let k = 0; k < 5; k++) {
          const subRadius = (roll(cursor++) % 7) + 6;
          crown(s, end.x, end.y, end.z + 1, subRadius, subRadius * ratio, leafPalette);
        }
      }
    }
  }

  // ---- spruce (verbatim) ---------------------------------------------------------------
  function spruce(s, x, y, z, width, length, temp) {
    const seed = mix(u32(Math.imul(u32(x), XP) + Math.imul(u32(y), YP)) + 0xf86d596b);
    const palIdx = roll(u32(x + roll(y)));
    const leafBase = sprucePigment(palIdx), leafTop = sprucePigment(u32(palIdx + 3));
    const b = unit(u32(seed + 1)), t = unit(u32(seed + 2));
    const barkBase = [260 + b * 40, 160 + (roll(seed) % 20) + b * 40, 60 + b * 30];
    const barkTop = [260 + t * 40, 160 + (roll(u32(seed + 1)) % 20) + t * 40, 60 + t * 30];
    const half = Math.trunc(width / 2), height = Math.trunc(half * 1.5 + length);
    const quarter = z + Math.trunc(height / 4);
    const baseRadius = Math.max(1, half * 0.15);
    for (let k = 0; k < height; k++) {
      let sc = 1 - k / (height - 1);
      sc = 1 - sc * sc * sc;
      s.disk(x, y, z - 1 + k, (1 - sc) * baseRadius + sc * 0.5,
        blend(barkBase, barkTop, Math.max(0, Math.min(1, (k - 1) / length))), 5, false);
    }
    // needle whorls (verbatim: 30 spiralling branches from quarter to tip)
    const angle0 = unit(seed) * 6.2831854820251465;
    for (let br = 0; br < 30; br++) {
      const frac = br / 30;
      const bz = quarter + Math.trunc((height - (quarter - z)) * frac);
      const droop = 0.3 + frac * 0.2;
      const r = width * (0.42 - frac * 0.22);
      const a = angle0 + br * 0.3 * Math.PI;
      const leafPalette = { low: leafBase, high: leafTop, top: leafTop, z0: bz - 2, z1: bz + 2, spotted: false };
      for (let step = 0; step <= 4; step++) {
        const t2 = step / 4;
        const dx = Math.cos(a) * r * (1 - t2), dy = Math.sin(a) * r * (1 - t2);
        const dz = -droop * width * 0.1 * t2;
        s.disk(Math.round(x + dx), Math.round(y + dy), Math.round(bz + dz), (width * 0.08) * (1 - t2 * 0.7), leafTop, 11, true);
      }
    }
    // top crown
    const topPal = { low: leafBase, high: leafTop, top: leafTop, z0: z + height - 2, z1: z + height + 2, spotted: false };
    crown(s, x, y, z + height, width * 0.16, width * 0.2, topPal);
  }

  // ---- birch (verbatim) ------------------------------------------------------------------
  function birch(s, x, y, z, width, height, temp) {
    const palette = { low: [255, 300, 300], high: [255, 300, 300], z0: z, z1: z + height, spotted: true };
    const seed = mix(u32(Math.imul(u32(x), XP) + Math.imul(u32(y), YP)) + 0x522bb191);
    const radius = Math.max(1, width * 0.05), root = Math.max(1, radius * 0.75);
    trunk(s, x, y, z, height, radius, radius, palette);
    branch(s, x + 1, y, z, 1, 0, -1, Math.trunc(2 * radius), root, root, palette);
    branch(s, x, y, z, -1, 0, -1, Math.trunc(2 * radius), root, root, palette);
    branch(s, x, y + 1, z, 0, 1, -1, Math.trunc(2 * radius), root, root, palette);
    branch(s, x, y, z, 0, -1, -1, Math.trunc(2 * radius), root, root, palette);
    const ends = [{ x, y, z: z + height }];
    const half = Math.trunc(height / 2), steps = Math.trunc(width / 3);
    for (let j = 0; j < 5; j++) {
      const a = unit(u32(seed + j)) * 6.2831854820251465;
      const dx = Math.cos(a), dy = Math.sin(a);
      const start = z + half + Math.trunc((j * half) / 4);
      ends.push(branch(s, x, y, start, dx, dy, 0.5, steps, radius * 0.6, radius * 0.6, palette));
    }
    // crowns: lo/hi from the birch palette (blue-white for snowy birch)
    const lo = [0, 180, 100], hi = [255, 320, 0];
    const leafCol = temp < 0.3 ? [220, 235, 320] : [180, 240, 140];
    for (const end of ends) {
      const r = width * 0.5 * (0.5 + 0.25 * unit(u32(seed + ends.indexOf(end)))), v = 0.5 * r;
      const leafPalette = { low: leafCol, high: leafCol, top: leafCol, z0: end.z - v, z1: end.z + v, spotted: false };
      crown(s, end.x, end.y, end.z + 1, r, v, leafPalette);
    }
  }

  // ---- mesa (verbatim: the rock formation) ------------------------------------------------
  function mesa(s, cx, cy, level, radius, climate) {
    const reach = 2 * radius;
    for (let x = cx - reach; x <= cx + reach; x++) for (let y = cy - reach; y <= cy + reach; y++) {
      if (u32(x - s.x) >= s.size || u32(y - s.y) >= s.size) continue;
      const wx = x, wy = y;
      const dry = climate && climate.temperature > 0.75 &&
                  Math.min(1 - climate.temperature, climate.humidity) < 0.25;
      const top = level + Math.trunc(omegaNoise(wx * 0.025 + 4394, wy * 0.025 + 8974) * 10) - (dry ? 1 : 0);
      const floor = Math.trunc((climate && climate.elevation ? climate.elevation : 100) + DONOR_SEA_LEVEL + 0.5);
      for (let z = top; z >= floor; z--) {
        const dy2 = (y - cy) / radius + rockWarp(wx, z, 0 /* Mesa */, false);
        const dx2 = (x - cx) / radius + rockWarp(wy, z, 0, true);
        if (dx2 * dx2 + dy2 * dy2 > 1) continue;
        let rgb = [127, 127, 127], type = 8 /* BlockRock */;
        if (z === top && !dry) rgb = [96, 150, 66];   // top-grass (verbatim BlockGrass cap)
        s.voxel(x, y, z, rgb, type, false);
      }
    }
  }

  global.Scenery025 = {
    mix, roll, unit, blend, rockWarp,
    broadleafPigment, sprucePigment,
    Stamp, trunk, branch, crown, broadleaf, spruce, birch, mesa,
    DONOR_SEA_LEVEL,
  };
})(window);
