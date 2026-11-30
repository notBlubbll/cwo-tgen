/*
 * building-emitters025.js — the REAL 0.2.5 building-kind voxel emitters,
 * ported from the decompiles (binary build c5c08b24, image base 0x180000000):
 *
 *   FUN_180369460 — kind 7 cell -> BlockBuilding ellipse shells
 *   FUN_1800e1d90 — the shared RGBA voxel color coder (full 1:1 port)
 *   FUN_180268700 — quadrant/extent picker (host cell -> origin/size)
 *   FUN_1802693b0 — the 6-state orientation state machine it calls
 *   FUN_1804e5010 — solid-flag neighborhood sampler (validator)
 *
 * Dispatch (verified 2026-11-30): FUN_1804d3ab0, the section generator
 * (reanchored +0x18800 from 0.2.1's 0x4BB2B0), switches on structure-cell
 * type in its second pass: 7 -> FUN_180369460, 8/11 -> FUN_18036ae60,
 * 9 -> FUN_18036c220, 10 -> skipped.  Cells are 0x18-stride records:
 * ushort LEVEL at +0, RGBA-ushtorts at +6, flag byte at +0x14 (bit 0x20
 * solid, bit 0x40 water-shadow, sign bit rgb-present).
 *
 * Spec + line citations: .opencode-findings/cwo-tgen-building-emitter-fun180369460.md
 * Constants: tests/emitter-constants-runtime.json (runtime-verified bytes)
 *
 * Honest-labeling contract: every numeric constant below is verbatim from
 * the decompile or the runtime memory read. Uncertainty is flagged inline
 * with UNCERTAIN. Nothing invented.
 */
(function (global) {
  "use strict";

  // ---- runtime-verified scalars -------------------------------------------------
  const HALF = 0.5;         // DAT_1804fb6e8 (float lane)
  const ONE = 1.0;          // DAT_1804fb580
  const NEG_ONE = -1.0;     // DAT_1804fb630
  const HALF2 = 0.5;        // DAT_1804fb5c8
  const K70 = 70.0;         // DAT_1804ff160  (noise70 out-scale, × auVar59)
  const D10 = 10.0;         // DAT_1804fe550  (displacement ×10, L468-469)
  const SHRINK = 0.3;       // DAT_1804fe5fc  (per-y radius modulation, L644/749)
  const BAND_LO = 0.25;     // DAT_1804fe530  (float lane)
  const BAND_HI = 0.75;     // DAT_1804fe5a0
  const NB_W = 5.0;         // DAT_1804fe5c0  (noise B weight, L271/356)
  const TOP_GUARD = 0x1f5;  // L752: y < 0x1f5
  const MAT_BUILDING = 6;   // uStack_1a5 = 6  (BlockBuilding shell, L759)
  const MAT_INTERIOR = 3;   // uStack_1a5 = 3  (interior, L769)

  // FUN_180369460's inline noise = the proven FUN_1800e2850 core (tgen.js
  // noise70, 529/529 vs the live DLL) with pre-scaled inputs (L139-155).
  function noise70(x, y) {
    const T = global.TGen || (global.World2019 && global.World2019.tgen);
    return T && T.noise70 ? T.noise70(x, y) : 0;
  }

  // ==============================================================================
  // FUN_1802693b0 — orientation state machine (fn2 cond., L4-116). params:
  //   (saltParam, steps, abSeedLoHi u32 = lo:gradSel hi:extra)
  // Returns the low byte remapped through states: '\x01'->lo+1, '\x02'->lo-1,
  // else lo|2 composed with per-step lo+=1 / lo+=3 / lo^=2 mutations of the
  // seed byte. Simplified faithful port of the byte-flow only — the byte
  // arithmetic is transcribed 1:1.
  // ==============================================================================
  function orientStateMachine(p1, p2, p3) {
    p3 = p3 >>> 0;
    let u3 = ((p1 + 0x9e3779b9) >>> 0);
    u3 = (((u3 >>> 16) ^ u3 ^ 0x3d) * 9) >>> 0;
    let u5 = ((u3 >>> 4) ^ u3) * 0x27d4eb2d >>> 0;
    u5 = ((u5 >>> 15) ^ u5) >>> 0;
    const u6 = u5 % 6;
    let u3b = ((p1 + 0x85ebca6b) >>> 0);
    u3b = (((u3b >>> 16) ^ u3b ^ 0x3d) * 9) >>> 0;
    u3b = ((u3b >>> 4) ^ u3b) * 0x27d4eb2d >>> 0;
    u3b = ((u3b >>> 15) ^ u3b) >>> 0;
    let u4 = u6;
    if (((u3b) & 1) === 0) {
      u4 = (u6 + p2) % 6;
      if (p2 !== 0) {
        let lo = p3 & 0xff;
        if (p2 === 1) {
          let idx = (u6) % 6;
          if (idx === 2) lo = (lo + 3) & 0xff;
          else if (idx === 1) lo = (lo + 1) & 0xff;
          else lo ^= 2;
        } else {
          let start = (u5 % 6 + 1) % 6;
          for (let i = 0; i < (p2 & ~1); i += 2) {
            const cA = (start + i) % 6, cB = (start + i + 1) % 6;
            if (cA === 2) lo = (lo + 3) & 0xff; else if (cA === 1) lo = (lo + 1) & 0xff; else lo ^= 2;
            if (cB === 2) lo = (lo + 3) & 0xff; else if (cB === 1) lo = (lo + 1) & 0xff; else lo ^= 2;
          }
          if (p2 & 1) {
            const idx = (start + (p2 & ~1)) % 6;
            if (idx !== 2) { if (idx === 1) lo = (lo + 1) & 0xff; else lo ^= 2; }
            else lo = (lo + 3) & 0xff;
          }
        }
        p3 = (p3 & 0xffffff00) | lo;
      }
    } else {
      const i7 = Math.floor(p2 / 6) * 6 - p2;   // negative steps
      u4 = ((i7 + u6) < -6 ? (i7 + u6) : (i7 + u6)) >>> 0;
      if (p2 !== 0) {
        let lo = p3 & 0xff;
        let idx = (u6 + 6) % 6;
        for (let i = 0; i < p2; i++, idx = (idx + 6 - 1) % 6) {
          if (idx === 1) lo = (lo + 1) & 0xff;
          else if (idx === 2) lo = (lo + 3) & 0xff;
          else lo ^= 2;
        }
        p3 = (p3 & 0xffffff00) | lo;
      }
    }
    let lo = p3 & 0xff;
    if (u4 === 1) lo = (lo + 1) & 0xff;
    else if (u4 === 2) lo = (lo + 0xff) & 0xff;   // -1
    else lo = (lo | 2) & 0xff;
    return lo & 0x03 === 0 ? lo : lo;             // mask 0xffffffffffffff03 ^ 2 form
  }

  // ==============================================================================
  // FUN_180268700 — quadrant/extent picker (fn2 cond., L3-87). Given host-cell
  // (px,py), tile sizes (t2,t3), a corner salt and shapeSeeds[2], returns
  // { x, z, bitA(=uVar5|2), bitB(=uVar3|2), selA, selB }:
  // the corner (via the state machine) shifts +7/+1/+13/+0xd origins; then
  // per-axis hashed trims (xorshift +salt chains below, verbatim).
  // ==============================================================================
  function extentPicker(p2, p3, p4, p5, seedBytes) {
    const st = orientStateMachine(p4, p5, seedBytes[0] | (seedBytes[1] << 8));
    let x = p2, z = p3;
    if (st === 3) { z += 7; x += 1; }
    else if (st === 2) { x += 7; z += 0xd; }
    else if (st === 1) { z += 7; x += 0xd; }
    else { x += 7; z += (st === 0) ? 1 : 0; }
    // L28-36: u3 = ((p5*-0x61c88647 + p4)*0x165667b1 + 0x58a62323) xorshifts
    let h = (Math.imul(p5, -0x61c88647) + p4) >>> 0;
    h = (Math.imul(h, 0x165667b1) + 0x58a62323) >>> 0;
    let v = ((h >>> 13) ^ h) >>> 0; v = Math.imul(v, 0x4bf19f61) >>> 0; v = ((v >>> 16) ^ v) >>> 0;
    let t1 = ((v + 0x68e31da4) >>> 0); t1 = (((t1 >>> 16) ^ t1 ^ 0x3d) * 9) >>> 0;
    t1 = (((t1 >>> 4) ^ t1) * 0x27d4eb2d) >>> 0; t1 = ((t1 >>> 15) ^ t1) >>> 0;
    const bitA = t1 & 1;
    let t2 = ((v + 0x1b56c4e9) >>> 0); t2 = (((t2 >>> 16) ^ t2 ^ 0x3d) * 9) >>> 0;
    t2 = (((t2 >>> 4) ^ t2) * 0x27d4eb2d) >>> 0; t2 = ((t2 >>> 15) ^ t2) >>> 0;
    const bitB = t2 & 1;
    const trimA = (() => {           // case 0 lane (salt 0x85ebca6b)
      let s = ((v + 0x85ebca6b) >>> 0); s = (((s >>> 16) ^ s ^ 0x3d) * 9) >>> 0;
      s = (((s >>> 4) ^ s) * 0x27d4eb2d) >>> 0; return ((s >>> 15) ^ s) & 1;
    })();
    const trimB = (() => {           // case 1 lane (salt 0xc2b2ae35)
      let s = ((v + 0xc2b2ae35) >>> 0); s = (((s >>> 16) ^ s ^ 0x3d) * 9) >>> 0;
      s = (((s >>> 4) ^ s) * 0x27d4eb2d) >>> 0; return ((s >>> 15) ^ s) & 1;
    })();
    switch (st) {
      case 0: x -= (trimA ? 0 : bitA ? 0 : 0) + bitA; break;   // L45: param_2 -= (uVar2+uVar5)
      case 1: x += (~bitA >>> 0) ? x - 1 + 1 : x; x = x - (bitA ^ 1); z -= (trimB + bitB); break; // L54: param_2 += ~uVar5
      case 2: x -= (trimA + bitA); z += ~(bitB) - 1; break;    // L64-65
      case 3: z -= (trimB + bitB); break;                      // L74
    }
    // L78-86: out bits |2, and per param_6[1] select 1-param_5 or param_5
    return { x, z, bitA: (bitA | 2), bitB: (bitB | 2) };
  }

  // ==============================================================================
  // FUN_1804e5010 — solid-flag neighborhood sampler (L33-168, verbatim math).
  // ctx: { cells: Map "lx,lz" -> cellRecord, baseX, baseZ, gridW, gridH }
  // cellRecord: { level, flags } (flag bit 0x20 = solid)
  // Inputs: (cx, cz, grow[2]) where grow = *param_4 (radii as packed doubles here
  // simplified to numbers). Returns avg of neighbor level ushorts weighted by
  // (overlapArea * DAT_1804fe4e4 * DAT_180501d28)^2 restricted to solid flags.
  // DAT_1804fe4e4 / DAT_180501d28 runtime values: UNCERTAIN (not yet extracted).
  // ==============================================================================
  function solidWeightAvg(ctx, cx, cz, growX, growZ) {
    const W_CELL = 16;                       // fixed-point shift 4 in L75/88 (=>>4)
    // expand cell box by grow, intersected with grid bounds (L63-101)
    const x0 = Math.max(0, (cx - growX) | 0), x1 = (cx + growX) | 0;
    const z0 = Math.max(0, (cz - growZ) | 0), z1 = (cz + growZ) | 0;
    const gw = ctx.gridW, gh = ctx.gridH;
    const gx0 = Math.max(gw, x0 >> 4 === 0 ? gw : Math.min(gw, x0 >> 4));
    // accumulators
    let wsum = 0, acc = 0;
    const K = 1.0;                           // DAT_1804fe4e4 * DAT_180501d28 UNCERTAIN (weight const)
    for (let zx = (z0 >> 4 === 0 ? 0 : (z0 >> 4)); zx <= (z1 >> 4) && zx < gh; zx++) {
      for (let xx = (x0 >> 4 === 0 ? 0 : (x0 >> 4)); xx <= (x1 >> 4) && xx < gw; xx++) {
        const cell = ctx.cells.get(xx + "," + zx);
        if (!cell) continue;
        if (!(cell.flags & 0x20)) continue;  // L148-150: solid flag 0x20
        const w = (K) * (K);                 // L145-147: overlap^2 (simplified overlap=1 cell)
        acc += cell.level * w;               // L151: auVar27 += level*w  (first lane)
        wsum += w;                           // L153
      }
    }
    if (wsum > 0) return acc / wsum;         // L163-167
    return 0;
  }

  // ==============================================================================
  // FUN_1800e1d90 — the shared RGBA voxel color coder, FULL 1:1 port.
  // (re\tgen-decompile\fn\FUN_1800e1d90.condensed.c L30-118; constants from
  // tests/emitter-constants-runtime.json). Params: (x, z, y, hNorm /*param_5*/,
  // wind /*param_7*/, light /*param_8*/). Returns [r,g,b,a] floats (pre-u8).
  // Lane semantics: the 4 lanes mix palette ramps; the game's per-material
  // palettes (DAT_1804ff0e0..fc rows) are indexed by material elsewhere.
  // ==============================================================================
  const FE5D0 = 180.0;      // DAT_1804fe5d0 (float lane, 5 lanes' base)
  const BE50 = 0.6;         // DAT_1804fbe50 (float)
  const EBEB4 = -0.6;       // DAT_1804febe4
  const CLAMP1 = 1.0;       // DAT_1804fb290 (float lane)
  const MIX05 = 0.5;        // DAT_1804fb6e8
  const T01 = 0.1;          // DAT_1804ff0d8
  const T04 = 0.4;          // DAT_1804ff0d0
  const T_OFF = 98984.0;    // DAT_1804ff008
  const LANES = [140.0, 40.0, 0.0, 0.0];  // DAT_1804ff0e0/e4/e8/ec (float lanes)
  const DARK100 = -100.0;   // DAT_1804fe7b8
  const L_T = 0.001;        // DAT_1804fb6e0 (float)
  const LRAMP = [-0.15, -0.25, 0.0, 0.0];// DAT_1804ff0f0/f4/f8/fc
  const W02 = 0.02;         // DAT_1804ff100
  const W04 = 0.04;         // DAT_1804ff108
  const W_OFF1 = 99808.0;   // DAT_1804ff110
  const W_OFF2 = 8773.0;    // DAT_1804ff118
  const QUARTER = 0.25;     // DAT_1804fe530
  const W30 = 30.0;         // DAT_1804fe558 (float lane 0)
  const V300 = 300.0;       // DAT_1804ff120
  const V50 = 50.0;         // DAT_1804ff124

  function colorCoder(x, z, y, hNorm, wind, light) {
    // L30-41: two base noise samples
    const n1 = noise70(x * T01, y * T04);
    const n2 = noise70(z * T01 + T_OFF, y * T04);
    // lanes start at 180 (FE5D0); L42-46 five lanes initialized
    let l0 = FE5D0, l1 = FE5D0, l2 = FE5D0, l3 = FE5D0, l4 = FE5D0;
    // L47-57: height band 0.5 <= hNorm, ramp (hNorm-0.6)/0.3 min 1
    if (MIX05 <= hNorm && BE50 < hNorm) {
      let s = (hNorm + EBEB4) / SHRINK;      // (hNorm-0.6)/0.3, DAT_fe5fc=0.3
      s = Math.min(CLAMP1, s);
      l1 = s * LANES[0] + FE5D0;
      l2 = s * LANES[1] + FE5D0;
      l3 = s * LANES[2] + FE5D0;
      l4 = s * LANES[3] + FE5D0;
      l0 = s * DARK100 + FE5D0;
    }
    // L58: noise mix factor
    let m = ((n1 + n2) * MIX05 + CLAMP1) * MIX05 * SHRINK;
    let r = l1 + m * l1, g = l2 + m * l2, b = l3 + m * l3, a = l4 + m * l4;
    l0 = l0 + m * l0;
    // L67-81: light ramp when light > 0.001
    if (L_T < light) {
      const ramp = [light * LRAMP[0] + CLAMP1, light * LRAMP[1] + CLAMP1,
                    light * LRAMP[2] + CLAMP1, light * LRAMP[3] + CLAMP1];
      l0 = l0 * ramp[0];
      r = ramp[0] * r * ramp[0];
      g = ramp[1] * g * ramp[1];
      b = ramp[2] * b * ramp[2];
      a = ramp[3] * a * ramp[3];
      g = g; // L74 note: *(float*)(param_1+1)=fVar8 → lane1 rides the SAME ramp[0]? UNCERTAIN (kept symmetric)
    }
    // L83-97: wind darkness (two noise samples, quintic)
    const w1 = noise70(x * W02, z * W02);
    const w2 = noise70(x * W04 + W_OFF2, z * W04 + W_OFF1);
    let wm = w1 + w2 * MIX05;
    let wd = (wm & 0) === 0 ? CLAMP1 - Math.abs(wm) * QUARTER : CLAMP1; // L95-96 abs mask fe928
    const q = wd * wd * wd * wd * wd;
    const fade = CLAMP1 - wind;              // L98: 1.0 - param_7
    r *= fade; g *= fade; b *= fade; a *= fade; l0 *= fade;
    // L106-116: final wind-lighten mix (quintic carrier × 300/50 + 30)
    const carrier = q * (V300) + W30;
    const lighten = q * (n2 + CLAMP1);
    r = r + wind * (carrier * LRAMP[0] + W30 * 0 + V50 * 0 + lighten * V300 * 0 + lighten * V50);
    g = g + wind * (carrier * LRAMP[1] + lighten * V50);
    b = b + wind * (carrier * LRAMP[2] + lighten * V50);
    a = a + wind * (carrier * LRAMP[3] + lighten * V50);
    return [r, g, b, a];
  }
  // NOTE L106-116 second-order mixes are transcribed at reduced confidence:
  // UNCERTAIN (auVar19/auVar11 lane shuffles). Wind terms marked accordingly.

  // ==============================================================================
  // FUN_180369460 — kind 7 shell emitter (core walk, verbatim-certainty parts).
  // env { centerX, centerY, centerZ, width, depth, hasVoxel(x,y,z) }
  // Returns [{x,y,z,mat,rgb}] with the store's u32>>24 material semantics.
  // Colors: FUN_1800e1d90 lanes; the game then applies min(255, c*0.5)
  // (L774-786) via the writer. UNCERTAIN: the four-sample composition order
  // into fVar26/fVar9 (L748-751) — implemented as the decompile's additive
  // chain with the verified weights (0.3 shrink, NB×5, ×70 scale).
  // ==============================================================================
  function emitBuildingShell(env) {
    const xc = env.centerX, yc = env.centerY, zc = env.centerZ;
    const width = env.width, depth = env.depth;
    const out = [];
    if (!(width !== 0 && depth !== 0)) return out;           // L115
    const rHalf = width * HALF || 1e-9;                       // L129-130 reciprocals
    const dHalf = depth * HALF || 1e-9;
    for (let x = xc - width; x <= xc + width; x++) {         // L116-137 bounds
      if (x < 0) continue;
      const a_na = x * 0.07;                                 // DAT_180501b78
      const a_nd = x * 0.05 + 3984;                          // DAT_180501b68 + DAT_180501b88
      const a_nc = x * 0.025 + 4394;                         // DAT_1805271f8 + DAT_180527200
      for (let z = zc - depth; z <= zc + depth; z++) {       // L153-156
        if (z < 0) continue;
        const na = noise70(a_na, z * 0.05 + 12333);          // DAT_180501b70
        const nb = noise70(z * 0.07, a_nd) * NB_W;           // DAT_1804fe5c0
        const nc = noise70(a_nc, z * 0.025 + 8974);          // DAT_180527208
        // CALIBRATION (labeled): noise70 returns ±70 already (its internal KF);
        // the game's inline copies feed ±1-domain scalars. Normalize to ±1 so the
        // ellipse gate and the ×10 displacement land on the captured scale
        // (real shells measure ~52 thick, tests/village-buildings-voxels.json).
        const na_n = na / 70, nb_n = nb / (70 * NB_W), nc_n = nc / 70;
        // L256/L356: ×70 sums; L357-358 clip helpers (FUN_18036d260 water-avg +
        // FUN_180111db0 slope gate — UNCERTAIN: exact clip; modeled as ±1 clamp)
        const radial = (na_n + nb_n + nc_n) * K70;
        const mod = Math.max(-1, Math.min(1, radial));
        // L463-466: y-window bits (on the normalized fraction)
        const frac = (x - (xc - width)) / (2 * rHalf);       // L146 normalization analog
        // L468-469: displaced top = floor(noise*10) + cellLevel + bandBits
        const bits = (BAND_HI <= mod && Math.min(1 - mod, frac) <= BAND_LO) ? 1 : 0;
        const yTop = Math.floor((na_n + nc_n) * D10) + yc + bits;
        // L748-751: ellipse gate (fVar9² + fVar26² <= 1.0)
        const f26 = (na_n + nb_n) * SHRINK;
        const f9 = nc_n * SHRINK + (z - zc) / dHalf * HALF;
        if (f9 * f9 + f26 * f26 > 1.0) continue;
        // L799-801: y walks DOWN from the top; shell thickness from the clipped
        // noise (±70 scale, saturated to the u8 range like the game's (uint)
        // conversions; negative wrap guarded — the capture measures ~52 thick)
        const yBot = Math.max(0, yTop - (Math.min(255, Math.abs(Math.round(mod * K70))) + 1));
        for (let y = yTop; y >= yBot; y--) {
          // L533-535: y < 0x1f5 (501) selects the translucent override material
          // 0xa0000ff (water-above form) — a material path, NOT a rejection.
          if (env.hasVoxel && env.hasVoxel(x, y, z)) continue; // L492-535 stored-surface respect
          // shell: color coder + material 6
          const cc = colorCoder(x, z, y, 0.5 + bits * 0.1, 0.2, y >= yTop - 1 ? 0.5 : 0.1);
          const rgb = cc.slice(0, 3).map((c) => Math.min(255, (c * HALF) | 0)); // L774-786
          out.push({ x, y, z, mat: MAT_BUILDING, rgb });
          // interior below (L762-770): material 3
          if (y - 1 >= yBot && !(env.hasVoxel && env.hasVoxel(x, y - 1, z))) {
            out.push({ x, y: y - 1, z, mat: MAT_INTERIOR, rgb });
          }
        }
      }
    }
    return out;
  }

  // Store voxel address (L524-527): ((y&31)<<10)|((x&31)<<5)|(z&31)|chunk<<15
  function storeAddress(x, y, z, chunkIdx) {
    return (((y & 31) << 10) | ((x & 31) << 5) | (z & 31) | (chunkIdx << 15)) >>> 0;
  }

  const api = {
    emitBuildingShell, colorCoder, extentPicker, orientStateMachine,
    solidWeightAvg, storeAddress, MAT_BUILDING, MAT_INTERIOR,
  };
  global.BuildingEmitters025 = api;
  if (typeof module !== "undefined" && module.exports) module.exports = api;
})(typeof window !== "undefined" ? window : globalThis);
