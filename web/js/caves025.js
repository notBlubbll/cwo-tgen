/**
 * Cube World Omega 0.2.5 — column cave carver (the tunnel/cavern pass).
 *
 * Source: the cave-under-column block inlined in the section generator
 * FUN_1804d3ab0 @ 0x1804d3ab0, condensed
 * re/tgen-decompile/fn/FUN_1804d3ab0.condensed.c:1837-2031.
 * Real build SHA256 574fe21b… (ghidra-proj/cwo025).
 *
 * This is NOT FUN_1800e5ea0 (organic builder, writes Cave(18) for shape kind 3;
 * owned by another port). A sibling, FUN_1800e5d80:374, also stores 0x12 for
 * shape kind 3 — that one is a region stamper, not this column carver.
 *
 * carve(wx, wz, columnHeight) → one column:
 *   {
 *     voids: [{y0, y1}],          // inclusive ranges written as air (type 0)
 *     voxels: [{x, y, z, c, mat}], // the non-air writes (floor at first opening)
 *     density, caveHeight, caveTop, spread
 *   }
 * x,z on voxels are the world column (wx, wz). y is absolute voxel Y.
 *
 * Noise: window.TGen.noise70 (FUN_1800e2850). Not reimplemented.
 */
(function (global) {
  "use strict";

  // Constants, each a VA in the 0.2.5 image (tgen-constants.txt).
  const FREQ = 0.02;          // DAT_1804ff100 f64
  const TOP_X = 7474.0;       // DAT_180534048
  const TOP_Z = 98984.0;      // DAT_1804ff008
  const SPR_X = 8744.0;       // DAT_180534058
  const SPR_Z = 904.0;        // DAT_180534050
  const SPR_K = 0.025;        // DAT_1804fe64c
  const SPR_B = 0.06;         // DAT_1804fe7cc
  const TWO = 2.0;            // DAT_1804fbfd8
  const HALF = 0.5;           // DAT_1804fb6e8 (auVar86 at :828)
  const W_K = 0.75;           // DAT_1804fe5a0  weight = (h-y)*0.75+0.75
  const BLEND = 0.3;          // DAT_1804fe5fc  surface / cover blend
  const ONE = 1.0;            // DAT_1804fb290 (in_ZMM10)
  const THREE = 3.0;          // DAT_1804fbfc8
  // Floor type byte written at :1927 / :1937 / :1950 / :1961. Byte is 7.
  // OPEN: 2019 enum names 7 Tree and 18 Cave. Not renamed.
  const FLOOR_MAT = 7;

  function noise(x, z) {
    const n = global.TGen && global.TGen.noise70;
    if (!n) return 0;
    return n(x, z);
  }
  function floorTo(v) { return Math.floor(v); }
  function clamp01(v) {
    if (v < 0) return 0;
    if (v > 1) return 1;
    return v;
  }
  function halfByte(c) {
    if (!(c > 0)) return 0;
    const h = c * 0.5;
    return h > 255 ? 255 : h | 0;
  }

  // OPEN stand-in for the two samplers the carver actually calls:
  //   density    = FUN_1804e5010 @ 0x1804e5010  solid-bit (cell+0x14 & 0x20)
  //                overlap-weighted fraction. Needs the section cell array.
  //   caveHeight = FUN_1804e4ad0 @ 0x1804e4ad0  overlap-weighted LEVEL (u16@0).
  // Neither is a noise function. The 3×3 tileRec average below is NOT those
  // samplers (tileRec is FUN_180114f70 only; POI stamps are absent).
  function sampleColumn(wx, wz, columnHeight) {
    const T = global.TGen;
    if (!T || !T.tileRec) {
      return { density: 0, caveHeight: columnHeight, sampled: false };
    }
    const tx = wx >> 4;
    const tz = wz >> 4;
    let solid = 0;
    let n = 0;
    let hsum = 0;
    let hn = 0;
    for (let dz = -1; dz <= 1; dz++) {
      for (let dx = -1; dx <= 1; dx++) {
        const r = T.tileRec(tx + dx, tz + dz);
        n++;
        if (r) {
          const k = r.k | 0;
          const water = k === 0xd || (k >= 0xf && k <= 0x13);
          if (!water) solid++;
          if (typeof r.h === "number" && isFinite(r.h)) { hsum += r.h; hn++; }
        }
      }
    }
    return {
      density: n ? solid / n : 0,
      caveHeight: hn ? hsum / hn : columnHeight,
      sampled: true,
    };
  }

  /**
   * @param {number} wx world voxel X (local_110[0])
   * @param {number} wz world voxel Z (local_f4)
   * @param {number} columnHeight terrain surface (local_194)
   */
  function carve(wx, wz, columnHeight) {
    const x = wx >>> 0;
    const z = wz >>> 0;
    const terrain = +columnHeight;
    const empty = {
      voids: [], voxels: [], density: 0, caveHeight: terrain,
      caveTop: terrain, spread: 0,
    };
    if (!isFinite(terrain)) return empty;

    const ctx = sampleColumn(x, z, terrain);
    const density = ctx.density;
    // Gate :1837: local_2b8 <= 0.5 && local_290 > 0, then density > 0 (:1842).
    // OPEN: local_2b8 is a FUN_18011a750 histogram channel; local_290 is the
    // World+0x170 layer. Neither is in this API. Only the density>0 gate runs.
    if (!(density > 0)) {
      empty.density = density;
      empty.caveHeight = ctx.caveHeight;
      return empty;
    }

    const caveHeight = ctx.caveHeight;
    // :1843-1849. nTop = noise(x*0.02+7474, z*0.02+98984); then
    // fVar62 = caveHeight+2; fVar61 = 1+nTop; fVar62 = 2*fVar61+fVar62
    //         = caveHeight + 4 + 2*nTop.   (2019 used (n+1)*20; this build does not.)
    const nTop = noise(x * FREQ + TOP_X, z * FREQ + TOP_Z);
    const caveTop = caveHeight + TWO + TWO * (ONE + nTop);
    // :1851-1857. spread = noise(x*0.02+8744, z*0.02+904)*0.025+0.06
    const nSpr = noise(x * FREQ + SPR_X, z * FREQ + SPR_Z);
    const spread = nSpr * SPR_K + SPR_B;

    // :1858-1867. vroundss imm 9 = floor. y from floor(caveHeight+0.5)+1
    // through floor(terrain)+2 inclusive.
    const yLo = floorTo(caveHeight + HALF) + 1;
    const yHi = floorTo(terrain) + 2;

    const voids = [];
    const voxels = [];
    let run0 = -1;
    let prevSolid = true; // bVar54 starts true (:1880)

    for (let y = yLo; y <= yHi; y++) {
      // :1889-1897.
      const dist = Math.min(ONE, Math.abs(spread * (y - caveTop)));
      const t = ONE - (ONE - dist * dist) * density;
      const smooth = (t * THREE * t - (t * (t + t) * t));
      const weight = (terrain - y) * W_K + W_K;
      const solidness = smooth * weight;
      const carved = !(HALF < solidness); // bVar4 false → write air (:1898-1905)
      if (carved) {
        if (run0 < 0) run0 = y;
        if (prevSolid) {
          // First opening paints the floor at y-1. :1906-1999.
          // OPEN: colour is the FUN_1800e0800 blend (surface + cover, *0.3).
          // Those decider inputs are not in this API. Stored bytes are a
          // flat half-intensity of the blend endpoints' order of magnitude
          // (the writer does min(255, 0.5*float) at :1984-1996). Not a guess
          // of the decider's RGB — a placeholder, tagged.
          const floorY = y - 1;
          const blendS = clamp01(ONE - (terrain - y) * BLEND);
          const blendC = clamp01(ONE - (y - caveHeight) * BLEND);
          // Placeholder floats, halved at store. See OPEN above.
          const fr = 80 + blendS * 40 + blendC * 20;
          const fg = 70 + blendS * 30 + blendC * 10;
          const fb = 60 + blendS * 20;
          voxels.push({
            x: x, y: floorY, z: z,
            c: [halfByte(fr), halfByte(fg), halfByte(fb)],
            mat: FLOOR_MAT,
          });
        }
      } else if (run0 >= 0) {
        voids.push({ y0: run0, y1: y - 1 });
        run0 = -1;
      }
      prevSolid = !carved;
    }
    if (run0 >= 0) voids.push({ y0: run0, y1: yHi });

    return {
      voids: voids,
      voxels: voxels,
      density: density,
      caveHeight: caveHeight,
      caveTop: caveTop,
      spread: spread,
    };
  }

  global.Caves025 = { carve: carve, FLOOR_MAT: FLOOR_MAT };
})(typeof window !== "undefined" ? window : globalThis);
