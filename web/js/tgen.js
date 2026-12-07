/**
 * Cube World Omega — terrain generation core (REAL DECOMPILE PORT, 2026-11-30).
 *
 * Ground truth: cubeworld-avx2.dll 0.2.5, image base 0x180000000, Ghidra decompile
 * batches re/decomp-noise-core.txt / decomp-biome-region.txt / decomp-zone-column.txt
 * (condensed copies shipped in re/decomp/). Functions ported below:
 *
 *   FUN_1800e2850  simplex noise core — input rotation matrix DAT_1804ff130..158
 *                  (-0.7, 0.41 | 0.7, 0.41, scaled by 0.32/0.32), F2/G2 = 0.3660254037844386 /
 *                  0.21132486540518713 (DAT_1804ff020/28, state+0xa20/a28), falloff (0.5-r^2)^4,
 *                  permutation = STOCK_A18 (DAT_180501430 instance), cuboctahedron LUT
 *                  (0x120B at DAT_180500f10). Byte-verified + decompile-verified.
 *   FUN_180112830  warp-pair sampler: n1=noise(x*0.07, y*0.05+12333), n2=noise(y*0.07,
 *                  x*0.05+3984) (axis swap!), out*5.0 — feeds the 16-tile blend (b110).
 *   FUN_180114f70  THE base tile evaluator: 0.25-freq positional warp (offsets
 *                  8982/10074/5663/60293) packed into a u64 (30-bit fields), macroheight
 *                  v=clamp(noise(x*0.2+76363, z*0.2+53354)+0.5 + 0.1*noise(x*0.5+6007,
 *                  z*0.5+120047), -1, 1), h=max(v^3*300,-300)+500, water gate h<525 ->
 *                  class 0xd / h=min(h,400), shore+river hash split (%5 -> classes
 *                  0xf/0x10/0x11/0x12/0x13), land hash split (%20 -> classes 0/3/4/0xb),
 *                  role selector (&7 -> refinements incl. class 10 forest, class 6 hills
 *                  +40), and the FEATURE MARKER: hash%(class==6?4:10)==0 -> class 0xe,
 *                  h+=100 (the real tree/rock/prop tile marking).
 *   FUN_180117220  "lowground" predicate: exactly the same height formula, h<525.
 *   FUN_180116f90  9-neighbour gate: per-neighbor hash + mod-3 residue test + validity.
 *   FUN_1802012e0  3x3 neighbourhood of base-tile samples (site context).
 *   FUN_18022f120  tile+POI dispatcher: class 0xd (or force flag) -> FUN_18022f2d0 POI
 *                  placer, else FUN_180237280 (which also calls the placer).
 *   FUN_18022f2d0  POI placer, merged 2026-12-07: per-cell blend (LEVEL′/+0x0c/+0x0d),
 *                  density leaves FUN_1802394a0 / FUN_180239f70, and the Phase-7 kind
 *                  lottery. Exposed on tileRec as poiKind/species/sizeByte/levelPrime/
 *                  blendC/blendD/score. Halo spacing and the +0x13 simplex are OPEN
 *                  (both legal shape bytes 1 and 4 pass the gate, so that split does
 *                  not change who wins).
 *
 * All world coordinates are in "world units" (1 unit = 1 in-game voxel's footprint
 * at the finest LOD); FUN_180114f70 operates on 16x16-voxel TILE indices. Heights are
 * 0..~800 raw units; sea level = 500 (DAT_1804fe708).
 */
(function (global) {
  "use strict";

  // ---- Simplex noise core: FUN_1800e2760 (0.2.1) / RVA 0xE2850 (0.2.5, re-anchored
  // and byte-verified: see tools/tgen_reanchor.py) ----------------------------------
  const J1 = 0.3660254037844386;   // F2 = (sqrt3-1)/2  — RVA 0x4ff020 in 0.2.5 .rdata
  const J2 = 0.21132486540518713;  // G2 = (3-sqrt3)/6  — RVA 0x4ff028 in 0.2.5 .rdata
  const KF = 70.0;                 // output scale

  // Cuboctahedron gradient set (12 x (x,y,z), only x/y used by the 2D path).
  // Byte-verified: this exact 0x120-byte table appears 30x in 0.2.5 .rdata (15 noise
  // state instances x gradient+working copy).
  const LUT = new Float64Array([
    1, 1, 0, -1, 1, 0, 1, -1, 0, -1, -1, 0, 1, 0, 1, -1, 0, 1,
    1, 0, -1, -1, 0, -1, 0, 1, 1, 0, -1, 1, 0, 1, -1, 0, -1, -1,
  ]);

  // The permutation table ("a18"). Byte-verified 2026-11-30: this exact 256-byte
  // sequence appears at 15 distinct RVAs in the 0.2.5 binary's .rdata (one per
  // noise-state instance — tile field, biome pass, zone builder, world-map voxels,
  // etc all share the SAME stock table; see docs/VALIDATION.md §1). It is NOT
  // rekeyed by any in-engine "seed" — Omega's terrain is a hardcoded function of
  // world position (docs/SEEDING.md).
  const STOCK_A18 = new Uint8Array([
    0x97, 0xa0, 0x89, 0x5b, 0x5a, 0x0f, 0x83, 0x0d, 0xc9, 0x5f, 0x60, 0x35, 0xc2, 0xe9, 0x07, 0xe1,
    0x8c, 0x24, 0x67, 0x1e, 0x45, 0x8e, 0x08, 0x63, 0x25, 0xf0, 0x15, 0x0a, 0x17, 0xbe, 0x06, 0x94,
    0xf7, 0x78, 0xea, 0x4b, 0x00, 0x1a, 0xc5, 0x3e, 0x5e, 0xfc, 0xdb, 0xcb, 0x75, 0x23, 0x0b, 0x20,
    0x39, 0xb1, 0x21, 0x58, 0xed, 0x95, 0x38, 0x57, 0xae, 0x14, 0x7d, 0x88, 0xab, 0xa8, 0x44, 0xaf,
    0x4a, 0xa5, 0x47, 0x86, 0x8b, 0x30, 0x1b, 0xa6, 0x4d, 0x92, 0x9e, 0xe7, 0x53, 0x6f, 0xe5, 0x7a,
    0x3c, 0xd3, 0x85, 0xe6, 0xdc, 0x69, 0x5c, 0x29, 0x37, 0x2e, 0xf5, 0x28, 0xf4, 0x66, 0x8f, 0x36,
    0x41, 0x19, 0x3f, 0xa1, 0x01, 0xd8, 0x50, 0x49, 0xd1, 0x4c, 0x84, 0xbb, 0xd0, 0x59, 0x12, 0xa9,
    0xc8, 0xc4, 0x87, 0x82, 0x74, 0xbc, 0x9f, 0x56, 0xa4, 0x64, 0x6d, 0xc6, 0xad, 0xba, 0x03, 0x40,
    0x34, 0xd9, 0xe2, 0xfa, 0x7c, 0x7b, 0x05, 0xca, 0x26, 0x93, 0x76, 0x7e, 0xff, 0x52, 0x55, 0xd4,
    0xcf, 0xce, 0x3b, 0xe3, 0x2f, 0x10, 0x3a, 0x11, 0xb6, 0xbd, 0x1c, 0x2a, 0xdf, 0xb7, 0xaa, 0xd5,
    0x77, 0xf8, 0x98, 0x02, 0x2c, 0x9a, 0xa3, 0x46, 0xdd, 0x99, 0x65, 0x9b, 0xa7, 0x2b, 0xac, 0x09,
    0x81, 0x16, 0x27, 0xfd, 0x13, 0x62, 0x6c, 0x6e, 0x4f, 0x71, 0xe0, 0xe8, 0xb2, 0xb9, 0x70, 0x68,
    0xda, 0xf6, 0x61, 0xe4, 0xfb, 0x22, 0xf2, 0xc1, 0xee, 0xd2, 0x90, 0x0c, 0xbf, 0xb3, 0xa2, 0xf1,
    0x51, 0x33, 0x91, 0xeb, 0xf9, 0x0e, 0xef, 0x6b, 0x31, 0xc0, 0xd6, 0x1f, 0xb5, 0xc7, 0x6a, 0x9d,
    0xb8, 0x54, 0xcc, 0xb0, 0x73, 0x79, 0x32, 0x2d, 0x7f, 0x04, 0x96, 0xfe, 0x8a, 0xec, 0xcd, 0x5d,
    0xde, 0x72, 0x43, 0x1d, 0x18, 0x48, 0xf3, 0x8d, 0x80, 0xc3, 0x4e, 0x42, 0xd7, 0x3d, 0x9c, 0xb4,
  ]);

  function makeNoise(t) {
    const b = new Uint8Array(512), d = new Uint8Array(512);
    for (let i = 0; i < 256; i++) { b[i] = t[i]; b[i + 256] = t[i]; d[i] = t[i] % 12; d[i + 256] = t[i] % 12; }
    return { b18: b, d18: d };
  }
  const N = makeNoise(STOCK_A18);

  // noise70 ("worley" in older notes — actually 2D simplex with a baked-in 45-ish
  // degree rotation). RVA 0xE2850 (0.2.5). Output range approx [-1, 1].
  function noise70(x, y) {
    const u = (x * 0.7 - y * 0.7) * 0.32, v = (x * 0.41 + y * 0.41) * 0.32, s = (u + v) * J1;
    const iu = Math.floor(u + s), iv = Math.floor(v + s);
    const wx = u - iu + J2 * (iu + iv), wy = v - iv + J2 * (iu + iv);
    const gtu = wx > wy ? 1 : 0, leu = wx <= wy ? 1 : 0;
    const ax = wx - gtu + J2, ay = wy - leu + J2, bx = wx - 1 + 2 * J2, by = wy - 1 + 2 * J2;
    let val = 0, t;
    t = 0.5 - wx * wx - wy * wy;
    if (t >= 0) { const e = N.d18[(iu & 0xff) + N.b18[iv & 0xff]] * 3; val += t * t * t * t * (wx * LUT[e] + wy * LUT[e + 1]); }
    t = 0.5 - ax * ax - ay * ay;
    if (t >= 0) { const e = N.d18[(iu & 0xff) + N.b18[leu + (iv & 0xff)] + gtu] * 3; val += t * t * t * t * (ax * LUT[e] + ay * LUT[e + 1]); }
    t = 0.5 - bx * bx - by * by;
    if (t >= 0) { const e = N.d18[1 + (iu & 0xff) + N.b18[1 + (iv & 0xff)]] * 3; val += t * t * t * t * (bx * LUT[e] + by * LUT[e + 1]); }
    return val * KF;
  }

  // ---- Macro height + tile record: FUN_180114f70 (the REAL base-tile evaluator,
  // fully decompiled 2026-11-30, see docs/TERRAIN_DECOMP.md) ------------------------
  // Operates on 16x16-voxel TILE indices (tx, tz). Constants resolved from
  // re/tgen-decompile/tgen-constants.txt (image base 0x180000000).
  const SEA = 500;                        // DAT_1804fe708 (sea level add)
  const WFREQ = 0.25;                     // DAT_180502290 positional-warp frequency
  const WOFF = [8982.0, 10074.0, 5663.0, 60293.0]; // DAT_1805022a0/298/2b0/2a8
  const HFREQ = 0.2;                      // DAT_1804fe6f0
  const HOFF = [76363.0, 53354.0];        // DAT_1805022c0/22b8
  const DSCALE = 0.5;                     // DAT_1804fb5c8
  const DOFF = [6007.0, 120047.0];        // DAT_1805022d0/22c8
  const C8OFF = [88743.0, 50093.0];       // DAT_1805022e8/e0
  const C14ADD = [534543.0, 1233.0];      // DAT_1805022f8/f0
  const W_THR = 525.0;                    // DAT_180502300 water/shore threshold
  const W_FLOOR = 400.0;                  // DAT_1804fe754 water height clamp
  const AMP = 300.0;                      // DAT_1804fe788 v^3 amplitude
  const FLOOR_N = -300.0;                 // DAT_1805022d8 v^3 floor
  const SEA_ADD = 500.0;                  // DAT_1804fe708 sea-level add
  const CH_SCALE = 0.25, CH_BIAS = 0.5;   // DAT_1804fe530 / DAT_1804fb6e8
  const CH2_SCALE = 0.05, CH3_SCALE = 0.01, CH3B_BIAS = 0.25; // DAT_1804fe628 / 4fe604 / 4fe530
  const FOREST_CH = 0.9;                  // DAT_1804fe514
  const HILL_RAISE = 40.0;                // DAT_1804fe55c (class 6)
  const FEAT_RAISE = 100.0;               // DAT_1804fe704 (class 0xe feature marker)
  const H_REF = 575.0;                    // 0x440fc000 shore height constant
  const H_LAKE = 590.0;                   // DAT_180502350 class 0x13 height

  // u32 hashing family (cousin of the creature-spawn hash documented in cwo-cgen):
  //   hsalt(px,pz,salt) = px*0x165667b1 + pz*0x27d4eb2f + salt
  //   mix3(s) = ((s>>13 ^ s) * 0x4bf19f61), then (ret>>16 ^ ret)
  function u32(x) { return x >>> 0; }
  function mix3(s) {
    s = u32(s);
    s = Math.imul(u32(s >>> 13) ^ s, 0x4bf19f61) >>> 0;
    return (u32(s >>> 16) ^ s) >>> 0;
  }

  // FUN_180114f70's macro height: v = clamp(base + 0.1*detail, -1, 1); h = max(v^3*300, -300) + 500
  const HC = new Map();
  function macroHeightTile(tx, tz) {
    let row = HC.get(tx);
    if (row === undefined) { row = new Map(); HC.set(tx, row); }
    let v = row.get(tz);
    if (v !== undefined) return v;
    const X = tx, Z = tz;                                    // tile indices, verbatim FUN_180114f70 inputs
    const base = noise70(X * HFREQ + HOFF[0], Z * HFREQ + HOFF[1]) + CH_BIAS;
    const det = noise70(X * DSCALE + DOFF[0], Z * DSCALE + DOFF[1]);
    let t = base + det * 0.1;                                // DAT_1804fe518 = 0.1
    t = Math.min(1.0, Math.max(-1.0, t));                    // DAT_1804fb290 / DAT_1804fb3c0
    v = Math.max(t * t * t * AMP, FLOOR_N) + SEA_ADD;
    if (row.size > 20000) row.clear();
    row.set(tz, v);
    return v;
  }
  // Position-warped coordinates (FUN_180114f70 stage A, packed u64 in the binary):
  //   lo = X + noise(X*0.25+8982, Z*0.25+10074); hi = Z + noise(X*0.25+5663, Z*0.25+60293)
  const WC = new Map();
  function warpTile(tx, tz) {
    let row = WC.get(tx);
    if (row === undefined) { row = new Map(); WC.set(tx, row); }
    let v = row.get(tz);
    if (v !== undefined) return v;
    const lo = tx + noise70(tx * WFREQ + WOFF[0], tz * WFREQ + WOFF[1]);
    const hi = tz + noise70(tx * WFREQ + WOFF[2], tz * WFREQ + WOFF[3]);
    v = { lo, hi };
    if (row.size > 20000) row.clear();
    row.set(tz, v);
    return v;
  }
  function elevAt(x, z) {
    return macroHeightTile(Math.floor(x / 16), Math.floor(z / 16));
  }

  // ---- Zone/biome-type noise (bilinear over 16-tile nodes) ----
  const ZC = new Map();
  function zoneNode(nx, nz) {
    let row = ZC.get(nx);
    if (row === undefined) { row = new Map(); ZC.set(nx, row); }
    let v = row.get(nz);
    if (v === undefined) {
      v = noise70(nx * 16 * 0.013 + 555, nz * 16 * 0.013 + 888);
      if (row.size > 4000) row.clear();
      row.set(nz, v);
    }
    return v;
  }
  function zoneAt(tx, tz) {
    const gx = tx / 16, gz = tz / 16;
    const nx = Math.floor(gx), nz = Math.floor(gz), ux = gx - nx, uz = gz - nz;
    const a = zoneNode(nx, nz), b = zoneNode(nx + 1, nz), c2 = zoneNode(nx, nz + 1), d2 = zoneNode(nx + 1, nz + 1);
    return (a * (1 - ux) + b * ux) * (1 - uz) + (c2 * (1 - ux) + d2 * ux) * uz;
  }

  // ---- Tile record: FAITHFUL FUN_180114f70 PORT (fully decompiled 2026-11-30).
  // The binary's 0x18-byte tile record layout: +0x00 u64 warp-packed coords,
  // +0x08 u8 class, +0x0C f32 height, +0x10 f32 channelA, +0x14 f32 channelB.
  // `k` is the real class byte; `typ`/`tag`/`i5` remain LEGACY zone fields (the
  // zone/typing consumer FUN_180237280 is not yet decoded — see docs/TERRAIN_DECOMP.md).
  const ZH = [4, 16, 48, 112];
  const TRC = new Map();
  function isWaterClass(k) { return k === 0xd || (k >= 0xf && k <= 0x13); }
  // saturated u32 cast: FUN_180114f70 line "uVar2 = 0; if (0<v) { uVar2 = MAX; if (v<MAX) uVar2 = (uint)v; }"
  function satU32(v) { return v <= 0 ? 0 : (v >= 4294967295 ? 4294967295 : v >>> 0); }
  function tileRec(tx, tz) {
    let row = TRC.get(tx);
    if (row === undefined) { row = new Map(); TRC.set(tx, row); }
    let r = row.get(tz);
    if (r !== undefined) return finishTile(r, tx, tz);

    // Stage A — positional warp (FUN_180114f70, 0.25-freq pair). In the binary this
    // is packed: (sat_lo & ~3) | ((sat_hi>>2) & 0x3fffffff) << 32.
    const w = warpTile(tx, tz);
    const loSat = satU32(w.lo), hiSat = satU32(w.hi);

    // Stage B — macro height (v^3 amplitude curve) + both float channels
    let h = macroHeightTile(tx, tz);
    let cA = noise70(tx * WFREQ + C8OFF[0], tz * WFREQ + C8OFF[1]) * CH_SCALE + CH_BIAS;
    let cB = noise70(tx * WFREQ + C14ADD[0], tz * WFREQ + C14ADD[1]) * CH_SCALE + CH_BIAS;

    let k = 0, flags = 0, cls;

    if (h < W_THR) {
      // WATER PATH: h := min(h,400); class 0xd; u64 counter bump (flag bit 0)
      h = Math.min(W_FLOOR, h);
      k = 0xd; flags |= 1;
      if (!nineCellGate(tx, tz)) {
        cls = 2; // legacy water class index for renderer consumers
        r = { wx: w.lo, wz: w.hi, h, k, cA, cB, cls, typ: 0, tag: 0, i5: 0, b6: 0, b13: 0, flags, dens: 0 };
        if (row.size > 4000) row.clear();
        row.set(tz, r);
        return finishTile(r, tx, tz);
      }
      // 9-CELL GATE PASSED: shallow/river-crossing relabel. Coordinates revert to RAW
      // (px | pz<<32), h := 575 (0x440fc000), then the %5 water-shape split. Live-DLL
      // probing shows reverted records carry ONE bump bit (flags=1; one observed
      // record carried 3 — likely an asm reordering nuance, noted in docs).
      h = H_REF;
      flags = 1;
      const q = mix3(u32(Math.imul(tx, 0x165667b1) + Math.imul(tz, 0x27d4eb2f) + 0xaaee2e8)) % 5;
      if (q > 3) { k = 0x13; cA = 0.5; cB = 0.5; h = H_LAKE; }        // DAT_180502350 {590,0.5}
      else if (q === 0) { k = 0xf; cA = 0.95; cB = 0.95; }            // DAT_180502304
      else if (q === 1) { k = 0x10; cA = 0.5; cB = 0.5; }             // DAT_1804fb6e8
      else if (q === 2) { k = 0x11; cA = 0.05; cB = 0.5; }            // DAT_180502340 {0.05,0.5}
      else { k = 0x12; cA = 0.5; cB = 0.8; }                          // DAT_180502330 {0.5,0.8}
      cls = 2;
      r = { wx: tx, wz: tz, h, k, cA, cB, cls, typ: 0, tag: 0, i5: 0, b6: 0, b13: 0, flags, dens: 0 };
      if (row.size > 4000) row.clear();
      row.set(tz, r);
      return finishTile(r, tx, tz);
    }

    // LAND PATH: %20 split hashed over the WARPED coords
    // (C: uVar2 = (sat_lo>>2)*0x165667b1 + sat_hi*0x27d4eb2f + 0x6b5e9844, mix, %20;
    //  sat_hi arrives pre-shifted: ((sat>>2) & 0x3fffffff))
    const h20 = mix3(u32(Math.imul(loSat >>> 2, 0x165667b1) + Math.imul(hiSat >>> 2, 0x27d4eb2f) + 0x6b5e9844)) % 20;
    const lgA = () => noise70(tx * DSCALE + C8OFF[0], tz * DSCALE + C8OFF[1]);
    const lgB = () => noise70(tx * DSCALE + 234325, tz * DSCALE + 1009094);
    if (h20 === 1) {
      k = 3;                                                          // DAT_1804fe628/fe604 pair
      cA = lgA() * CH2_SCALE + 0.95;                                  // DAT_180502304
      cB = lgB() * CH3_SCALE + CH3_SCALE;
    } else if (h20 === 2) {
      k = 4;
      cA = lgA() * CH2_SCALE + CH2_SCALE;
    } else if (h20 === 3) {
      k = 0xb;
      cA = lgA() * CH2_SCALE + 0.95;
      cB = lgB() * CH3_SCALE + CH3B_BIAS;                             // DAT_1804fe530
    } else {
      k = 0;
    }

    // Role selector: mix(hash(accA-derived) + hash(accB-derived)) & 7
    // accA = X + noise(X*0.5+5003, Z*0.5+3333311); accB = Z + noise(X*0.5+12333, Z*0.5+998373)
    const accA = tx + noise70(tx * DSCALE + 5003, tz * DSCALE + 3333311);
    const accB = tz + noise70(tx * DSCALE + 12333, tz * DSCALE + 998373);
    const hv = satU32(accA), hw = satU32(accB);
    const i7 = hv <= 0 ? 0xb79db027 : (hv >= 4294967295 ? 0x21474876
      : u32(Math.imul((hv >>> 1) & 0x7fffffff, 0x165667b1)) + 0xb79db027);
    const i3 = hw <= 0 ? 0xcc031ff1 : (hw >= 4294967295 ? 0x242e34c2
      : u32(Math.imul((hw >>> 1) & 0x7fffffff, 0x27d4eb2f)) + 0xcc031ff1);
    const sel = mix3(u32(i3 + i7)) & 7;
    if (sel < 2) {
      if (k === 3 || k === 0xb) {                                     // -> class 10 "forest-likely"
        k = 10;
        cA = lgA() * CH2_SCALE + FOREST_CH;                           // DAT_1804fe514 = 0.9
        cB = lgB() * CH2_SCALE + FOREST_CH;
      } else if (k === 4) { k = 5; }
      else if (k === 8) { k = 9; }
      else { k = 2; }
    } else if (sel === 2) {
      k = 6;                                                          // raised hill
      h += HILL_RAISE;                                                // DAT_1804fe55c = 40
    }
    // Post-refinement bump is CONDITIONAL in the binary: sel<2 (refinement) and
    // sel==2 (hill) fall through to `*out += 1`; sel>=3 jumps straight to the
    // finale, skipping the bump (records of plain class-0 tiles keep bit0 clear).
    if (sel < 3) flags = (flags + 1) & 3;

    // FINALE — feature marker: hash % (class==6 ? 4 : 10) == 0 -> class 0xe, h += 100
    const div = k === 6 ? 4 : 10;
    const Hq = mix3(u32(Math.imul(tx, 0x165667b1) + Math.imul(tz, 0x27d4eb2f) + 0x33acae61));
    let dens;
    if (Hq % div === 0) {
      k = 0xe;                                                        // FEATURE / tree-rock marker
      h += FEAT_RAISE;                                                // DAT_1804fe704 = 100
      flags = (flags + 1) & 3;                                        // real u64 counter bump (+1 with carry into bit1)
      dens = Math.floor(Hq / div);
    } else {
      dens = Math.floor(Hq / div);
    }
    const zn = zoneAt(tx, tz);
    const zt = Math.max(1, Math.min(4, 1 + ((zn + 1) * 2 | 0)));
    cls = isWaterClass(k) ? 2 : (h < 516 ? 1 : h < 720 ? 4 : h < 1150 ? 5 : 6);
    r = {
      wx: loSat & 0xfffffffc, wz: hiSat & 0x3fffffff,
      h, k, cA, cB, cls, typ: 0, tag: zt, i5: ZH[zt - 1],
      b6: 0, b13: zn > 0.35 ? 1 : 0, flags, dens,
    };
    if (row.size > 4000) row.clear();
    row.set(tz, r);
    return finishTile(r, tx, tz);
  }

  // ---- FUN_180117220: lowground predicate — exactly FUN_180114f70's height formula,
  // returns h < 525 (DAT_180502300). Consumed by the 9-cell gate. ----
  function lowground(px, pz) {
    return macroHeightTile(px, pz) < W_THR;
  }

  // ---- FUN_180116f90: 9-cell cluster gate (fully decompiled). Center tile must draw
  // a "rare ticket" (hash quantifier < 0x924924a, ~3.6% of u32 space) while NONE of
  // its 8 neighbours does (each requires > 0x9249249, ~96.4%); additionally every
  // neighbour must be lowground (FUN_180117220). Column salts added to xH =
  // px*0x165667b1: dx=-1 -> +0x3bdf78f3, dx=0 -> +0x5235e0a4, dx=+1 -> +0x688c4855;
  // combined with (pz+dz)*0x27d4eb2f. Border requirement: px>1 && pz>1.
  // Quantifier: ((u * 0xB6DB6DB7) >> 2 | u * 0xC0000000) - measured distribution is
  // uniform across u%3 classes (NOT a mod-3 test). ----
  function gateQuant(u) {
    return (u32(Math.imul(u, 0xb6db6db7 | 0) >>> 2) | u32(Math.imul(u, 0xc0000000 | 0))) >>> 0;
  }
  function nineCellGate(px, pz) {
    if (!(pz > 1 && px > 1)) return false;
    const xH = Math.imul(px | 0, 0x165667b1) >>> 0, zH = Math.imul(pz | 0, 0x27d4eb2f) >>> 0;
    const colSalt = new Map([[-1, 0x3bdf78f3], [0, 0x5235e0a4], [1, 0x688c4855]]);
    if (gateQuant(mix3(u32(xH + zH + 0x5235e0a4))) >= 0x924924a) return false;
    for (const dx of [-1, 0, 1]) {
      for (const dz of [-1, 0, 1]) {
        if (dx === 0 && dz === 0) continue;             // center already tested (rare ticket)
        const zh = Math.imul((pz + dz) | 0, 0x27d4eb2f) >>> 0;
        if (gateQuant(mix3(u32(xH + colSalt.get(dx) + zh))) <= 0x9249249) return false;
        if (!lowground(px + dx, pz + dz)) return false; // FUN_180117220
      }
    }
    return true;
  }

  // Water-edge factor — FUN_1804d1d10 (map twin) == FUN_18011a000 (engine twin).
  // FIXED 2026-12-05 per .opencode-findings/cwo-terrain-gen-decompile-2026-12-04.md:
  // parity is now a DIAGONAL CHECKERBOARD (D6 :244) and the distance now runs to the
  // NEARER tile corner (D7 :245); the q>=64 -> 0 guard and smoothstep r=1-sqrt(q)/8,
  // r*r*(3-2r) were already a MATCH (D7 :245) and are unchanged. Extent: the raw cell
  // math in FUN_18011a1c0.condensed.c:31-36 and FUN_18011a000.condensed.c:30-35 yields
  // cols {x-1,x} x rows {z-1,z} at the rounded-tile anchor -- ~min+tile is tile-min-1,
  // NOT tile-min+1, so findings D5 :243's "block is x..x+1" claim is a sign misparse;
  // the port's original extent [ri-1,ri]x[rj-1,rj] already matched the binary (only
  // the parity form and the distance were wrong). Diagonal pairing per a1c0 :38-41
  // (the one cleanly-printing twin; the d1d10/a000 condensed texts carry degenerate
  // self-referential / inverted parity loads -- Ghidra artifacts, treated as corrupt):
  // main diagonal {(x-1,z-1),(x,z)} all-water XOR anti-diagonal {(x,z-1),(x-1,z)}
  // all-water. The binary's strict grid-bounds early-out (decomp :25-29) has no
  // counterpart -- the port's record cache is unbounded (findings D9 :247).
  function waterFactor(px, pz) {
    const fx = px / 16, fz = pz / 16, ri = Math.round(fx), rj = Math.round(fz);
    const w = (ti, tj) => (tileRec(ti, tj).cls & 0xfe) === 2 ? 1 : 0;
    const m1 = w(ri - 1, rj - 1), m2 = w(ri, rj), a1 = w(ri, rj - 1), a2 = w(ri - 1, rj);
    // m1===m2 && a1===a2 && m1!==a1 <=> one full diagonal pair water, the other not --
    // exactly the binary's two branches; the old row/column-stripe form accepted
    // neighbourhoods the binary rejects and rejected true diagonal pinches.
    if (!(m1 === m2 && a1 === a2 && m1 !== a1)) return 0;
    const ux = px - Math.floor(px / 16) * 16, uz = pz - Math.floor(pz / 16) * 16;
    const dx = Math.min(ux, 16 - ux), dz = Math.min(uz, 16 - uz), q = dx * dx + dz * dz;
    if (q >= 64) return 0;
    const r = 1 - Math.sqrt(q) / 8;
    return r * r * (3 - 2 * r);
  }
  // Zone-edge coverage — FUN_18011a1c0, the zone-tag (@+0x12) twin of waterFactor over
  // the SAME block/parity/nearer-corner geometry (findings D8 :246;
  // re/decomp/FUN_18011a1c0.condensed.c:31-56 -- the cleanly-printing twin).
  // INFERRED: the binary demands the opposite diagonal carry tag == '\0' literally
  // (decomp :38-41); the port's tags are derived 1..4 and never 0, so "not the wanted
  // zone" stands in for the zero-tag test.
  function zoneEdgeCov(px, pz, zt) {
    const fx = px / 16, fz = pz / 16, ri = Math.round(fx), rj = Math.round(fz);
    const g = (ti, tj) => tileRec(ti, tj).tag === zt;
    const m1 = g(ri - 1, rj - 1), m2 = g(ri, rj), a1 = g(ri, rj - 1), a2 = g(ri - 1, rj);
    if (!(m1 === m2 && a1 === a2 && m1 !== a1)) return 0;
    const ux = px - Math.floor(px / 16) * 16, uz = pz - Math.floor(pz / 16) * 16;
    const dx = Math.min(ux, 16 - ux), dz = Math.min(uz, 16 - uz), q = dx * dx + dz * dz;
    if (q >= 64) return 0;
    const r = 1 - Math.sqrt(q) / 8;
    return r * r * (3 - 2 * r);
  }

  // ---- per-column height/class blend (0.2.5-confirmed at ALGORITHM level; address CORRECTED) ----
  // The old header "FUN_18045b110 (RVA 0x471020 in 0.2.5)" was WRONG: 0x471020 is an interior
  // point of FUN_180470790, a colour-table generator, not a height sampler (erratum
  // 2026-12-03, docs/TERRAIN_PIPELINE.md Stage 12). The REAL 0.2.5 blend is the biome/weight
  // aggregate FUN_180111db0 (engine copy; 31 call sites) and its byte-equivalent twin
  // FUN_1804cb910, plus waterFactor FUN_1804d1d10 (docs/TERRAIN_DECOMP.md §13.3). Read from
  // that decompile: window = 16-voxel cells, +-16 voxels, at the warp position; w = ((ovX*ovZ)/2^40)^2;
  // k = 8 for water ((kind&0xfe)==2) or class in [3,24] or {1,32}, else 1;
  // baseH = sum(w*b6)/sum(w) + sum(w*k*h)/sum(w*k);
  // water rescale t = min(1, wf*0.16 + s), non-water *= (1-t)/(1-s);
  // zone pick (first zone with share > 0.5): ramp = min(1,(share-0.5)*10),
  // h = baseH + (ramp*0.75 + 0.25)*(zoneH/zoneW).
  // waterFactor FUN_1804d1d10: diagonal-parity test on water-kind cells over the
  // {(x-1,z-1),(x,z-1),(x-1,z),(x,z)} block at the rounded-tile anchor, with
  // r = 1 - sqrt(dNearer^2)/8 measured to the NEARER tile corner and wf = r*r*(3-2*r)
  // (line-level checked 2026-12-05 -- see waterFactor's fix comment; it WAS stripes
  // at the anchor-corner distance before).
  const _cw = new Float64Array(8), _tw = new Float64Array(16), _tr = new Array(16);
  const _W = [0, 0, 0, 0, 0], _H = [0, 0, 0, 0, 0], _S = [0, 0, 0, 0, 0], _L = [0, 0, 0, 0, 0];
  function b110(x, z) {
    // Sample warp = FUN_180112830 twin pair (findings D11 :249; byte-check against
    // re/decomp/FUN_180112830.condensed.c:22-24,80,138-139): n1 = noise(x*0.07,
    // z*0.05+12333), n2 = noise(Z*0.07, x*0.05+3984) -- the SECOND call swaps axes
    // (decomp passes param_3*DAT..b78, param_2*DAT..b68+DAT..b88). The old line fed
    // n2 unswapped, warping every b110 sample to the wrong position.
    const px = x + noise70(x * 0.07, z * 0.05 + 12333) * 5;
    const pz = z + noise70(z * 0.07, x * 0.05 + 3984) * 5;
    const tx0 = Math.floor((px - 16) / 16), tx1 = Math.floor((px + 16) / 16);
    const tz0 = Math.floor((pz - 16) / 16), tz1 = Math.floor((pz + 16) / 16);
    _cw[0] = _cw[1] = _cw[2] = _cw[3] = _cw[4] = _cw[5] = _cw[6] = _cw[7] = 0;
    let n = 0;
    for (let tz = tz0; tz <= tz1; tz++) for (let tx = tx0; tx <= tx1; tx++) {
      const ovx = Math.min(tx * 16 + 16, px + 16) - Math.max(tx * 16, px - 16);
      const ovz = Math.min(tz * 16 + 16, pz + 16) - Math.max(tz * 16, pz - 16);
      if (ovx <= 0 || ovz <= 0) continue;
      const f = ovx * ovz / 256, w = f * f;
      const r = tileRec(tx, tz);
      _cw[r.cls & 7] += w; _tw[n] = w; _tr[n] = r; n++;
    }
    if (!n) return 0;
    let csum = 0; for (let i = 0; i < 8; i++) csum += _cw[i];
    const cs = (_cw[2] + _cw[3]) / csum;
    let fw = 1, fl = 1;
    if (cs > 0 && cs < 1) {
      const wf = waterFactor(px, pz);
      if (wf > 0) { const t = Math.min(wf * 0.16 + cs, 1); fw = t / cs; fl = (1 - t) / (1 - cs); }
    }
    let kw = 0, kwh = 0, wb6 = 0, wr = 0, landw = 0;
    _W[1] = _W[2] = _W[3] = _W[4] = 0; _H[1] = _H[2] = _H[3] = _H[4] = 0; _S[1] = _S[2] = _S[3] = _S[4] = 0;
    for (let m = 0; m < n; m++) {
      const r = _tr[m];
      const isW = (r.cls & 0xfe) === 2;
      const w = _tw[m] * (isW ? fw : fl);
      const k = (isW || (r.typ >= 3 && r.typ <= 24) || r.typ === 0x1c || r.typ === 1) ? 8 : 1;
      kw += k * w; kwh += k * w * r.h; wb6 += w * r.b6; wr += w;
      if (isW) continue;
      landw += w;
      const zi = r.zt; _W[zi] += w; _H[zi] += w * r.i5; if (r.b13 === 1) _S[zi] += w;
    }
    if (wr <= 0) return 0;
    const baseH = wb6 / wr + (kw > 0 ? kwh / kw : 0);
    _L[0] = 1; _L[1] = _W[1] / wr; _L[2] = _W[2] / wr; _L[3] = _W[3] / wr; _L[4] = _W[4] / wr;
    for (let zt = 1; zt <= 4; zt++) {
      if (_L[zt] > 0) {
        const w = _L[zt];
        if (w < 1) {
          const cov = zoneEdgeCov(px, pz, zt);
          if (cov > 0) {
            const t = Math.min(cov * 0.16 + w, 1);
            _L[zt] *= t / w;
            const f = (1 - t) / (1 - w);
            for (let o = 1; o <= 4; o++) if (o !== zt) _L[o] *= f;
          }
        }
        break;
      }
    }
    for (let zt = 1; zt <= 4; zt++) {
      const sw = _L[zt];
      if (sw > 0.5 && _W[zt] > 0) {
        const ramp = Math.min((sw - 0.5) * 10, 1);
        let h = baseH + (ramp * 0.75 + 0.25) * (_H[zt] / _W[zt]);
        if (_S[zt] / _W[zt] > 0.5) h += 1;
        return h;
      }
    }
    return baseH + (landw / wr > 0.5 ? 1 : 0);
  }

  // ---- Height for rendering: coverage-weighted ground blend (the real chunk-
  // surface shape, 2026-11-30). Decompile basis: FUN_18036d650 / FUN_1804e5010
  // integrate neighbouring 16x16 tiles with weight (overlap_fraction)^2 over a
  // 2-tile window; FUN_1804d3ab0 lays the interpolated surface. CRITICAL: a
  // feature tile's h includes +100 of FEATURE OCCUPANCY (tree/rock top), NOT
  // ground — ground = h - 100 there, and the feature itself renders as an
  // OBJECT (app.js). Without this, lone feature tiles become 100-tall pillars.
  function tileGround(tx, tz) {
    const r = tileRec(tx, tz);
    return r.k === 0xe ? r.h - FEAT_RAISE : r.h;
  }
  // Site-footprint flattening (viewer application of the real placement: a site's
  // rect is flat ground in-game — the stamper writes kind bits and the mesh stage
  // solves a flat base). app.js registers real site rects per chunk via setFlatSites.
  const FLAT = [];
  function setFlatSites(list) {
    FLAT.length = 0;
    for (const f of list) FLAT.push(f);
  }
  function flatAt(x, z) {
    for (let i = 0; i < FLAT.length; i++) {
      const f = FLAT[i];
      if (x >= f.x0 && x <= f.x1 && z >= f.z0 && z <= f.z1) return f.h;
    }
    return null;
  }
  function heightRaw(x, z) {
    // REAL WORLD SURFACE (full parity, 2026-11-30): the actual game's World::height
    // chain (2019 sources, 1:1 ported in js/world2019.js) — biomes/climate/roads/
    // rivers/lava/poison/cliffs/sand/hills + place flattening. Converted to the
    // viewer's raw scale: sea level 0 (game) -> 500 (viewer), levels -256..+450 ->
    // 244..950. Places flatten natively (area influence -> target level).
    if (global.World2019) {
      const level = global.World2019.height(x, z, 0);
      return SEA + level;
    }
    // fallback (world2019.js absent): coarse record blend
    const flat = flatAt(x, z);
    if (flat !== null) return flat;
    const gx = Math.floor((x - 16) / 16), gz = Math.floor((z - 16) / 16);
    let sum = 0, wsum = 0;
    for (let tz = gz; tz <= gz + 2; tz++) for (let tx = gx; tx <= gx + 2; tx++) {
      const ovx = Math.min(tx * 16 + 16, x + 16) - Math.max(tx * 16, x - 16);
      const ovz = Math.min(tz * 16 + 16, z + 16) - Math.max(tz * 16, z - 16);
      if (ovx <= 0 || ovz <= 0) continue;
      const f = ovx * ovz / 256, w = f * f;
      sum += w * tileGround(tx, tz); wsum += w;
    }
    return wsum > 0 ? sum / wsum : tileGround(gx + 1, gz + 1);
  }
  // Per-tile feature info for OBJECT rendering (class 0xe = tree/rock marker).
  function featureAt(x, z) {
    const tx = Math.floor(x / 16), tz = Math.floor(z / 16);
    const r = tileRec(tx, tz);
    if (r.k !== 0xe) return null;
    return {
      tx, tz,
      base: r.h - FEAT_RAISE,   // ground under the feature
      top: r.h,                 // canopy/rock top (the record's real meaning)
      kind: r.cA >= 0.5 ? "tree" : "rock",  // viewer heuristic (channelA split), documented
    };
  }
  function hqOf(x, z) { const h = heightRaw(x, z); return h <= 0 ? 0 : Math.trunc(h + 0.5); }
  function quantY(hq) { return hq > SEA ? Math.floor(hq / 16) * 16 + 16 : Math.floor(hq / 16) * 16; }

  function waterCov(x, z) {
    const v = Math.max(0, Math.min(1, noise70(x * 0.0009 + 444, z * 0.0008 + 222) * 0.5 + 0.5));
    const s1 = 3 * v * v - 2 * v * v * v;
    return (3 * s1 * s1 - 2 * s1 * s1 * s1) * 0.75 + 0.25;
  }

  // ---- Voxel colors: WORLDGEN-PIPELINE.md stage 11, RVA 0x18048ba90 (world map
  // path) — EXACT for water; land uses the same blend shape with a tuned per-band
  // palette (the land per-layer colour-strata bytes are not yet isolated — see
  // docs/VALIDATION.md "Known gaps"). ----
  function waterCol(hq, s) {
    const d = hq < SEA ? Math.min(1, (SEA - hq) / 100) : 0;
    const t2 = 2 * (1 - s), cl = (v) => Math.max(0, Math.min(255, v)) / 255;
    return [cl(t2 + s * (1 - d) * 50), cl(t2 + s * (1 - d) * 80), cl(s * 200 + t2)];
  }
  function landCol(hq, x, z) {
    const j = 0.92 + 0.08 * (((Math.imul((x * 31 + z * 17) | 0, 2654435761) >>> 24) & 255) / 255);
    let r, g, b;
    if (hq < 516) { r = 0.80; g = 0.74; b = 0.52; }
    else if (hq < 740) { const t = Math.min(1, (hq - 516) / 40); r = 0.80 + (0.26 - 0.80) * t; g = 0.74 + (0.50 - 0.74) * t; b = 0.52 + (0.14 - 0.52) * t; }
    else if (hq < 800) { r = 0.26; g = 0.50; b = 0.14; }
    else if (hq < 1150) { const t = Math.min(1, (hq - 800) / 90); r = 0.26 + (0.44 - 0.26) * t; g = 0.50 + (0.40 - 0.50) * t; b = 0.14 + (0.34 - 0.14) * t; }
    else { const t = Math.min(1, (hq - 1150) / 70); r = 0.44 + (0.93 - 0.44) * t; g = 0.40 + (0.94 - 0.40) * t; b = 0.34 + (0.96 - 0.34) * t; }
    return [r * j, g * j, b * j];
  }

  // ---- Classification (HUD/inspector). Legacy height bands + REAL class bytes:
  // 0 plain, 2 rolling, 3/4 sparse/brush, 5, 6 hill (+40), 9, 10 forest-likely,
  // 11, 13 water (h<525), 14 feature/tree marker (+100, hash %(6?4:10)==0),
  // 15-18 shallow/river variants, 19 lake (h=590). Semantic names TENTATIVE --
  // decoded from FUN_180114f70 assignments; FUN_180237280 consumes them (pending).
  const BIOME_NAMES = ["Ocean", "Beach / Shallows", "Grassland", "Forest", "Highland", "Snowpeak"];
  const CLASS_NAMES = {
    0: "Plain ground", 2: "Rolling ground", 3: "Sparse ground", 4: "Brush ground",
    5: "Ground (refined from 4)", 6: "Raised hill (+40)",
    9: "Ground (refined from 8)", 10: "Forest (refined from 3/11)",
    11: "Dense ground", 13: "Water", 14: "FEATURE marker (tree/rock, +100)",
    15: "River shallow A", 16: "River shallow B", 17: "River shallow C",
    18: "River shallow D", 19: "Lake (h=590)",
  };
  function biomeAt(hq) {
    if (hq <= SEA) return 0;
    if (hq < 516) return 1;
    if (hq < 740) return 2;
    if (hq < 1150) return 3;
    return 4;
  }

  // ---- FUN_18022f2d0 POI placer (merged 2026-12-07) ---------------------------
  // One 64×64 cell block per area. Area index (px,pz) = floor(tile/64); the cell at
  // local (col,row) is world tile (px<<6)|col  (FUN_18022f2d0.c:377 `uVar30 = param_2<<6`,
  // :397 `uVar35 = uVar30|col`, :440 `uVar70 = uVar29|row`). The 3×3 context is the nine
  // FUN_180114f70 records at (px+dx,pz+dz) — FUN_1802012e0, M1 closed
  // (cwo-placer-layer-blend-2026-12-06.md §A.1). Scan order is outer col, inner row,
  // idx = row*64+col (same findings §5; decompile :436 `lVar58*0x40+lVar48`).
  //
  // Tree builders read the placer's kind byte as cell[0xe] and the variant as cell[8]
  // (alias base = record+6, so alias+0xe = record+0x14 and alias+8 = record+0x0e —
  // cwo-tree-gen-025-function-2026-12-07.md §1 vs poiplacer-spec §2.2). species is the
  // kind when it is in 1..6 (the builders' switch); sizeByte is the variant.
  const AREAS = new Map();
  let placing = 0;

  function mixGR(seed) {
    // FUN_18022f2d0.c:2904-2906 / :3026-3028. Final shift is 15, not mix3's 16.
    seed >>>= 0;
    let t = Math.imul((seed >>> 16) ^ seed ^ 0x3d, 9) >>> 0;
    t = Math.imul((t >>> 4) ^ t, 0x27d4eb2d) >>> 0;
    return ((t >>> 15) ^ t) >>> 0;
  }
  function mixGRx(seed) {
    // the one 4th stage, :2906: `* -0x3d70a3d7` = * 0xc28f5c29
    return Math.imul(mixGR(seed), 0xc28f5c29) >>> 0;
  }
  function ror32(x) {
    x >>>= 0;
    return ((x >>> 1) | (x << 31)) >>> 0;
  }
  function hsalt(px, pz, salt) {
    return (Math.imul(px | 0, 0x165667b1) + Math.imul(pz | 0, 0x27d4eb2f) + (salt >>> 0)) >>> 0;
  }
  function isMod3Zero(x) {
    // :2941 `(h * -0x55555555) < 0x55555556`; -0x55555555 = 0xaaaaaaab.
    // `<= 0x55555555` and `< 0x55555556` agree on every u32 (poiplacer-spec §3.0).
    return (Math.imul(x | 0, 0xaaaaaaab) >>> 0) <= 0x55555555;
  }
  function bandOverlap(p, lo, hi) {
    // max(0, min(p+32, hi) - max(p-32, lo)); extents DAT_180513368/370 = ±32
    return Math.max(0, Math.min(p + 32, hi) - Math.max(p - 32, lo));
  }
  // Warp shared by FUN_1802390b0 (via FUN_180201fe0), FUN_1802394a0 and FUN_180239f70.
  // out = (q - ctx*64) + 16*noise  (biome findings §4 :117-118; DAT_1804fcad8 = 16,
  // DAT_180512ef8 = 0.0625, offsets 70843/68984 and 48083/666444).
  function warpedProbe(ax, az, qa, qb) {
    const nx = noise70(qa * 0.0625 + 70843, qb * 0.0625 + 68984);
    const nz = noise70(qa * 0.0625 + 48083, qb * 0.0625 + 666444);
    return { x: (qa - ax * 64) + nx * 16, z: (qb - az * 64) + nz * 16 };
  }
  // 3×3 coverage. The published M2 note says "6 cells" (dz ≤ 0); the do-while in
  // FUN_1802394a0.condensed.c:153/446 runs lVar10 = 0,1,2 (body executes when lVar10
  // becomes 2) and the class index is `lVar12*0x18 + lVar10*8 + 4` (:428), i.e. all
  // nine ctx slots. Same loop shape in FUN_180239f70.condensed.c:151/435. Nine cells.
  function cover9(ax, az, probe, acc) {
    for (let ix = 0; ix < 3; ix++) {
      const ovx = bandOverlap(probe.x, ix * 64 - 64, ix * 64);
      if (ovx <= 0) continue;
      for (let iz = 0; iz < 3; iz++) {
        const ovz = bandOverlap(probe.z, iz * 64 - 64, iz * 64);
        if (ovz <= 0) continue;
        const w = (ovx * ovz / 4096) * (ovx * ovz / 4096); // DAT_180512f40 = 1/4096, then squared
        if (!(w > 0)) continue;
        acc(ix - 1, iz - 1, w);
      }
    }
  }
  // FUN_1802390b0 — detail sampler. LEVEL = avgH + 100*(m^3 - m), m = clamp01(feat/tot)
  // (FUN_1802390b0.c:361-405; DAT_1804fe550 = 10, DAT_1804fbfc8 = 3, DAT_1804fe704 = 100).
  function sampleField(ax, az, qa, qb) {
    const probe = warpedProbe(ax, az, qa, qb);
    let sumW = 0, featW = 0, h1 = 0, a1 = 0, b1 = 0;
    cover9(ax, az, probe, (dx, dz, w) => {
      const r = tileRec(ax + dx, az + dz);
      if (r.k === 0x0e) featW += w;
      h1 += w * r.h; a1 += w * r.cA; b1 += w * r.cB; sumW += w;
    });
    if (!(sumW > 0)) return { height: 10, chA: 0, chB: 0 };
    const m = Math.min(1, Math.max(0, featW / sumW));
    return { height: h1 / sumW + 100 * (m * m * m - m), chA: a1 / sumW, chB: b1 / sumW };
  }
  // FUN_1802394a0 — density / "river" score.
  // 2*clamp01(feat/tot)^3 + classMix, classMix weights {0x06→1, 0x13→0.65, 0x01→0.1}
  // (FUN_1802394a0.condensed.c:428-455; DAT_1804feeb8 = 0.65, DAT_1804fe518 = 0.1).
  function riverScore(ax, az, qa, qb) {
    const probe = warpedProbe(ax, az, qa, qb);
    let tot = 0, acc = 0, feat = 0;
    cover9(ax, az, probe, (dx, dz, w) => {
      const cls = tileRec(ax + dx, az + dz).k & 0xff;
      if (cls === 0x06) acc += w;
      else if (cls === 0x13) acc += w * 0.65;
      else if (cls === 0x01) acc += w * 0.1;
      if (cls === 0x0e) feat += w;
      tot += w;
    });
    if (!(tot > 0)) return 0;
    const m = Math.min(1, Math.max(0, feat / tot));
    return 2 * m * m * m + acc / tot;
  }
  // FUN_180239f70 — feature scalar = clamp01(1.5*(gateHits/tot) - 0.3).
  // Gate mask 0x48624, and the class must be < 0x13 (FUN_180239f70.condensed.c:429-443).
  // DAT_1804fe5d4 = 1.5, DAT_1804febe0 = -0.3 (rdata, this merge).
  const GATE_MASK = 0x48624;
  function featureScalar(ax, az, qa, qb) {
    const probe = warpedProbe(ax, az, qa, qb);
    let tot = 0, gate = 0;
    cover9(ax, az, probe, (dx, dz, w) => {
      const cls = tileRec(ax + dx, az + dz).k & 0xff;
      tot += w;
      if (cls < 0x13 && ((GATE_MASK >>> cls) & 1) !== 0) gate += w;
    });
    if (!(tot > 0)) return 0;
    return Math.min(1, Math.max(0, (gate / tot) * 1.5 - 0.3));
  }
  function u8trunc(v) {
    // (char)(int)v — toward-zero, then low 8 bits (blend findings §3 writes 2/3).
    if (!Number.isFinite(v)) return 0;
    return Math.trunc(v) & 0xff;
  }
  // Rare-ticket cascade, entered at LAB_1802343c0 (:2908) with local_300 already
  // advanced. Returns the counter to keep. Kind lands at record +0x14 (puVar63[7]);
  // the size/variant at +0x0e (puVar63[4], :2996) — that is the tree size byte,
  // including species 1/3/4/5/6 (the tree-gen note's OPEN on cell[8] for those arms).
  function rareCascade(counter, cell, col, row, absX, absZ, feat) {
    const lane0 = cell.blendC / 255;
    const lane1 = cell.blendD / 255;
    const b0 = lane0 > 0.8; // DAT_1804fbfd4 = 0.8, vcmpps imm 1 = LT (:2921)
    const b1 = lane1 > 0.8;
    let c = counter >>> 0;
    let kind;
    if (b0 && b1) {
      // :2927-2933. mixGR of the already-advanced counter; parity → 6 or 5.
      kind = 6 - (mixGR(c) & 1);
      c = (c + 1) >>> 0;
    } else if (!b0 || lane1 >= 0.2) {
      // :2937 `(!bit0) || (DAT_1804fe760=0.2 <= lane1)`
      if (lane0 > 0.75) {
        // :2938-2942. isMod3Zero → 5 else 1.
        kind = isMod3Zero(mixGR(c)) ? 5 : 1;
        c = (c + 1) >>> 0;
      } else {
        // :2944-2986. Two simplex samples at the LOCAL col/row (dVar6/dVar14 are
        // built from `(int)col` / `(int)row` at :1855-1856 and :2944).
        const n2 = noise70(col * 0.05 + 78743, row * 0.05 + 677637);       // fVar86, DAT_180501b68=0.05, DAT_180513308/330
        const n1 = noise70(col * 0.01 + 2009393, row * 0.01 + 10010020);    // auVar201, DAT_1804ff050=0.01, DAT_180513300/328
        const h = mixGR(c);
        if (n2 <= 0.5) {                                                     // DAT_1804fb6e8
          if (n1 <= 0.2) {                                                   // auVar176 = DAT_1804fe760
            const k7 = h & 7;
            kind = k7 === 2 ? 4 : 1;                                         // :2963-2965 `(k==2)*3+1`
            if (k7 === 1) kind = 3;                                          // :2972-2973, cVar28 = 3 in this arm
          } else {
            const k10 = h % 10;
            kind = (k10 === 2 ? 1 : 0) + 3;                                  // :2969-2970
            if (k10 === 1) kind = 1;
          }
        } else {
          const k10 = h % 10;
          kind = 4 - (k10 === 2 ? 1 : 0);                                    // :2980
          if (k10 === 1) kind = 1;
        }
        c = (c + 1) >>> 0;
      }
    } else {
      kind = 5;                                                              // :2989, counter NOT bumped again
    }
    // :2992-2996. size = trunc(feat*8 + ((mix3 & 7) | 8)). DAT_1804fe5f0 = 8.
    const hv = mix3(hsalt(absX, absZ, 0x1acd3def));
    cell.poiKind = kind;
    cell.sizeByte = Math.trunc(feat * 8 + ((hv & 7) | 8)) & 0xff;
    return c;
  }
  // Border entry hashes the current counter; an interior MISS passes counter+1
  // (decompile :2896 vs :3031, both join at :2896).
  function rareFrom(u49, cell, col, row, absX, absZ, feat) {
    u49 >>>= 0;
    const h = mixGRx(u49);                                                   // :2904-2906
    if (ror32(h) < 0x051eb852) {                                             // :2907, ~2.00% of u32
      return rareCascade((u49 + 1) >>> 0, cell, col, row, absX, absZ, feat);
    }
    let c = (u49 + 2) >>> 0;                                                 // :2999
    const h2 = mixGR((u49 + 1) >>> 0);                                       // :3000-3002
    if ((h2 & 1) === 0) {
      // :3004-3019. Threshold is feat*-1.4+0.75, NOT 8*-1.4 (auVar179 holds
      // FUN_180239f70; DAT_180513320 = -1.4, DAT_1804fe5a0 = 0.75, DAT_1804fb5c8 = 0.5).
      const nA = noise70(absX * 0.1 + 23123, absZ * 0.1 + 8213);             // dVar5=:1853 DAT_1805132f0=23123; +8213 = DAT_180513310
      const nB = noise70(absX * 3 + 70832, absZ * 3 + 487202);               // dVar87=:1854 DAT_180501ee8=3, DAT_1805132f8=70832; DAT_180513318=487202
      if ((feat * -1.4 + 0.75) < (nA + nB * 0.5)) {
        return rareCascade(c, cell, col, row, absX, absZ, feat);
      }
    }
    return c;
  }

  function buildArea(ax, az) {
    const cells = new Array(4096);
    let carry = 0.5; // DAT_1804fb6e8, :394. Published spec: carry ← avgB, no reset
    // (blend findings §3/§5). The decompile ALSO stores fVar134 later (:1005, :1714,
    // :1732 = 0.5 on some tails) — those tails are the OPEN halo/simplex body, not
    // reproduced here, so the chain follows the published blend formula.
    for (let col = 0; col < 64; col++) {
      const absX = (ax << 6) | col;
      for (let row = 0; row < 64; row++) {
        const absZ = (az << 6) | row;
        const s = sampleField(ax, az, absX, absZ);
        const levelF = s.height;
        // Write 1 — +0x06 LEVEL′ (:443-450). Sentinel only if levelF >= 65535
        // (DAT_180502364); terrain heights never get there.
        let levelPrime = levelF < 65535 ? Math.trunc(carry + Math.max(0, levelF)) : 0xffff;
        if (levelPrime < 0) levelPrime = 0;
        if (levelPrime > 0xffff) levelPrime = 0xffff;
        // Writes 2/3 — +0x0c / +0x0d (:452-462). >1 → 0xFF (DAT_18051327c = 255.5).
        const blendC = s.chA <= 1 ? u8trunc(carry + 255 * Math.max(0, s.chA)) : 0xff;
        const blendD = s.chB <= 1 ? u8trunc(carry + 255 * Math.max(0, s.chB)) : 0xff;
        // +0x1a bits 6/7: sampler pads are 0, so 0.1 < 0 never fires (:463-468).
        const cell = {
          poiKind: 0, species: 0, sizeByte: 0,
          levelPrime, blendC, blendD, score: 0,
        };
        // Consumer A — river carves LEVEL′ (:764-776). Snap is
        // `((mix3 % 3) + base) / 3 * 3`. t = max(0, delta) is the findings' INFERRED read.
        const qA = (Math.trunc((mix3(hsalt(absX, absZ, 0x62e63861)) % 3 + absX) / 3) * 3) | 0;
        const qB = (Math.trunc((mix3(hsalt(absX, absZ, 0xdf52d03e)) % 3 + absZ) / 3) * 3) | 0;
        const rv = riverScore(ax, az, qA, qB);
        if (rv > 0) {
          const delta = (rv - 1.75) * 4;                                     // DAT_180513298, DAT_1804fe5dc
          const t = Math.max(0, delta);
          const g = noise70(qA * 0.3 + 823, qB * 0.3 + 90084) * 0.5 + 0.5;   // :779-784, DAT_1805132a0/a8/b0
          const add = delta * ((1 - t) * g + t);
          let lp = levelPrime + Math.trunc(add);
          if (lp < 0) lp = 0;
          if (lp > 0xffff) lp = 0xffff;
          cell.levelPrime = lp;
        }
        cells[row * 64 + col] = cell;
        carry = s.chB;                                                       // :471
      }
    }

    // Phase 6/7 — shared counter, then the lottery (:1833-3058).
    // Area class at record-array +4 is the FUN_180114f70 class of (px,pz)
    // (FUN_18022f120.c:38-40 writes it; placer :2863 tests == 0x0f → thresh 0x200).
    const areaClass = tileRec(ax, az).k & 0xff;
    const thresh = areaClass === 0x0f ? 0x200 : 500;
    let counter = mix3(hsalt(ax, az, 0xc4dffe0a));                           // :1833-1835
    for (let col = 0; col < 64; col++) {
      const absX = (ax << 6) | col;
      for (let row = 0; row < 64; row++) {
        const absZ = (az << 6) | row;
        const cell = cells[row * 64 + col];
        // Shape byte stays in {1,4}: the +0x13 simplex (:567-569) only chooses
        // between those two, and both pass. Halo shape=2 (:990-991) is OPEN, so
        // this port does not exclude the candidate cells.
        if (cell.levelPrime <= thresh || cell.poiKind !== 0) continue;
        const feat = featureScalar(ax, az, absX, absZ);
        let modulus = 400;                                                   // :2873-2876; bit7 of +0x1a never set → not 100
        const dens = riverScore(ax, az, absX, absZ);
        cell.score = dens;
        if (dens > 0.25) {                                                   // DAT_1804fe530, :2878
          modulus = 20;                                                      // :2883, unconditional
          // |noise| < auVar176. auVar176 is DAT_1804fe760 = 0.2 at :1836 and is
          // refreshed from itself at :2869; FUN_180239f70's return is kept in
          // auVar179 and consumed by the rare size byte, not this compare.
          // STRUCTURES_ENGINE.md:148 reads the threshold as FUN_180239f70 — that
          // reading is NOT what the condensed decompile names. 0.2 used here.
          const n = noise70(absX * 0.15, absZ * 0.15);                       // :1850 dVar175, :2879 dVar154, DAT_180513240=0.15
          if (Math.abs(n) < 0.2) {
            cell.poiKind = 9;                                                // :2885
            cell.sizeByte = (mix3(hsalt(absX, absZ, 0x1acd3def)) % 18) + 2;  // :2886-2889
          }
        }
        const border = row === 0 || row === 63 || col === 0 || col === 63;   // :2892
        if (border) {
          counter = rareFrom(counter, cell, col, row, absX, absZ, feat);
        } else {
          const h = mixGR(counter);                                          // :3026-3028
          if ((h % modulus) !== 0) {
            counter = rareFrom((counter + 1) >>> 0, cell, col, row, absX, absZ, feat); // :3030-3033
          } else {
            const c2 = (counter + 1) >>> 0;                                   // :3025, switch on (counter+1)&3
            counter = c2;
            const h2 = mix3(hsalt(absX, absZ, 0x1acd3def));                   // :3035-3037
            let kind, variant;
            switch (c2 & 3) {                                                 // :3039-3055
              case 0: kind = 7;  variant = (h2 % 20) + 10; break;
              case 1: kind = 8;  variant = (h2 % 13) + 8; break;
              case 2: kind = 9;  variant = (h2 % 13) + 8; break;
              default: kind = 11; variant = (h2 % 6) + 4; break;
            }
            cell.poiKind = kind;
            cell.sizeByte = variant & 0xff;
          }
        }
        cell.species = (cell.poiKind >= 1 && cell.poiKind <= 6) ? cell.poiKind : 0;
      }
    }
    return cells;
  }

  function areaCells(ax, az) {
    const key = ax + "," + az;
    let g = AREAS.get(key);
    if (g) return g;
    if (AREAS.size > 32) AREAS.clear();
    placing++;
    try { g = buildArea(ax, az); }
    finally { placing--; }
    AREAS.set(key, g);
    return g;
  }
  function finishTile(r, tx, tz) {
    if (placing || r.poiKind !== undefined) return r;
    const ax = Math.floor(tx / 64), az = Math.floor(tz / 64);
    const col = tx - ax * 64, row = tz - az * 64;
    const c = areaCells(ax, az)[row * 64 + col];
    // Extended fields. Existing keys (h/k/cA/cB/cls/typ/tag/i5/b6/b13/flags/dens) untouched.
    r.poiKind = c.poiKind;          // record +0x14, the POI kind (0 = none)
    r.species = c.species;          // cell[0xe] as the tree switch reads it: kind if ∈ 1..6 else 0
    r.sizeByte = c.poiKind ? c.sizeByte : 0; // cell[8], record +0x0e variant
    r.levelPrime = c.levelPrime;    // record +0x06 u16 LEVEL′
    r.blendC = c.blendC;            // record +0x0c
    r.blendD = c.blendD;            // record +0x0d
    r.b14 = c.poiKind;              // +0x14 byte after the kind stamp (bits 6/7 clear for kinds 1..11)
    r.score = c.score;              // FUN_1802394a0 return (0 when the cell never reached Phase 7)
    return r;
  }

  global.TGen = {
    SEA, CS: 576, SAMPLE0: -32,
    noise70, elevAt, zoneAt, tileRec, heightRaw, hqOf, quantY,
    waterCov, waterCol, landCol, waterFactor, zoneEdgeCov,
    biomeAt, BIOME_NAMES, CLASS_NAMES, isWaterClass,
    mix3, warpTile, macroHeightTile, nineCellGate, lowground,
    setFlatSites, featureAt, tileGround,
    clearCaches() { ZC.clear(); TRC.clear(); HC.clear(); WC.clear(); AREAS.clear(); },
  };
})(window);
