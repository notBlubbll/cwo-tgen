/**
 * Cube World Omega — REAL 0.2.5 terrain colour + material chain.
 *
 * Ground truth: cubeworld-avx2.dll 0.2.5, SHA256 574fe21b…, image base
 * 0x180000000. Every constant below was read from that file (rdata floats;
 * SIMD lane vectors re-read as 16-byte groups, not just the labeled DAT).
 *
 *   FUN_1800e0a90  earthColour     re\decomp\FUN_1800e0a90.condensed.c
 *   FUN_180112d90  grassColour     re\decomp\FUN_180112d90.condensed.c
 *   FUN_1800e1d90  rockColour      re\tgen-decompile\fn\FUN_1800e1d90.condensed.c
 *   FUN_1800e0800  materialDecision re\decomp\FUN_1800e0800.condensed.c
 *   FUN_1800e05e0  packs the decision (half-intensity byte) — not ported; cited
 *   FUN_18036d260  column aggregate (the kernel columnLayers reuses)
 *                  re\struct-decomp2\fn3\FUN_18036d260.condensed.c:157-203
 *   FUN_18036d650  p10 = raw average of record byte +0x0c
 *                  re\struct-decomp2\fn3\FUN_18036d650.condensed.c:149-165
 *   FUN_1804d3ab0  stores the aggregate into World+0xf8..+0x170
 *                  cwo-tgen\re\decomp\FUN_1804d3ab0.condensed.c:849-864
 *   FUN_1804cce90  grass class-share sampler (weighted window over record
 *                  bytes +0x12/+0x13)  re\decomp\FUN_1804cce90.condensed.c
 *   FUN_18036d980  twin sampler, different sector-bounds base
 *                  re\struct-decomp2\fn3\FUN_18036d980.condensed.c
 *                  Gate rule + OPEN items: ..\..\.opencode-findings\
 *                  cwo-grass-surface-rule-2026-12-05.md (2026-12-05 grass RE).
 *
 * Channels are the engine's PRE-PACK values (full intensity). The writer
 * FUN_1800e05e0 stores min(255, max(0, 0.5*c)) as a byte; a renderer that
 * doubles that byte is reconstructing this value, clamped through that pack.
 * These functions do NOT halve and do NOT clamp — earth R starts at 260
 * (DAT_1804ff040) and routinely exceeds 255. Caller decides.
 *
 * Requires tgen.js first (window.TGen.noise70 = FUN_1800e2850).
 */
(function (global) {
  "use strict";

  if (!global.TGen || typeof global.TGen.noise70 !== "function") {
    throw new Error("TerrainMaterial requires tgen.js to be loaded first (window.TGen.noise70 missing).");
  }
  const noise70 = global.TGen.noise70;

  // Shared rdata (f32 unless noted). Image base 0x180000000.
  const ONE = 1.0;            // DAT_1804fb290
  const HALF = 0.5;           // DAT_1804fb6e8
  const EPS = 0.001;          // DAT_1804fb6e0  (actual 0.0010000000474974513)
  const P10 = 0.1;            // DAT_1804fe518
  const P20 = 0.2;            // DAT_1804fe760
  const P30 = 0.3;            // DAT_1804fe5fc
  const P75 = 0.75;           // DAT_1804fe5a0
  const P05 = 0.05;           // DAT_1804fe628  (mask-false blend band)
  const TEN = 10.0;           // DAT_1804fe550
  const TWENTY = 20.0;        // DAT_1804fb340
  const THIRTY = 30.0;        // DAT_1804fe558
  const FORTY = 40.0;         // DAT_1804fe55c
  const FIFTY = 50.0;         // DAT_1804fe6a4
  const SIXTY = 60.0;         // DAT_1804fe618
  const EIGHTY = 80.0;        // DAT_1804fe5cc
  const HUNDRED = 100.0;      // DAT_1804fe704
  const BASE180 = 180.0;      // DAT_1804fe5d0
  const NEG100 = -100.0;      // DAT_1804fe7b8
  const NEG5 = -5.0;          // DAT_1804fbef8
  const P60 = 0.6;            // DAT_1804fbe50
  const NEG06 = -0.6;         // DAT_1804febe4
  const NEG05 = -0.5;         // DAT_1804fe540
  const EPS4 = 9.999999747378752e-05; // DAT_1804fe644
  const DIV255 = 255.0;       // DAT_1804fef74
  const INV256 = 0.00390625;  // DAT_180501d28 = 1/256 (weight scale)

  function N(x, y) { return noise70(x, y); }
  function clamp01(v) { return v < 0 ? 0 : (v > 1 ? 1 : v); }

  // ---- earthColour (FUN_1800e0a90) -------------------------------------------
  // out is [R, G, B], mutated. Returns out.
  // Param order matches the decompile: (out, x, z, h, p5, p6, p7, p8, p9).
  function earthColour(out, x, z, h, p5, p6, p7, p8, p9) {
    if (!out) out = [0, 0, 0];
    p5 = +p5 || 0; p6 = +p6 || 0; p7 = +p7 || 0; p8 = +p8 || 0; p9 = +p9 || 0;
    x = +x; z = +z; h = +h;

    // Stage A (condensed.c:102-110). n1 = noise(x·0.015+1883, z·0.015+98984).
    // Freq DAT_1804ff000=0.015, x-off DAT_1804ff010=1883, z-off DAT_1804ff008=98984.
    // Ghidra recovered only the x double (XMM2 dropped). The (freq, z-off, x-off)
    // triple is the same layout as stage B at 0x1804ff050/058/060, and the z-off
    // is the constant the verified notes assign. EXACT on that reading.
    // Amp DAT_1804fe6a4=50. Adds DAT_1804ff040/044/048 = 260/120/0 on the XMM
    // lanes. The STORED B is not that lane: `fVar4 = a*0.0 + DAT_1804fe550`
    // writes B = 10, and vmovlps keeps only R,G. OPEN: if the literal 0.0 is a
    // lost multiply, B would be v+0 as the summary says. Ported the decompile.
    const n1 = N(x * 0.015 + 1883, z * 0.015 + 98984);
    const a = (n1 + ONE) * HALF;
    const v = a * FIFTY;
    let R = v + 260;   // DAT_1804ff040
    let G = v + 120;   // DAT_1804ff044
    let B = TEN;       // DAT_1804fe550, not v+0

    // Stage B (condensed.c:111-182). noise(x·0.01+431, z·0.01+873).
    // DAT_1804ff050=0.01, DAT_1804ff060=431, DAT_1804ff058=873, amp DAT_1804fe558=30.
    // s2 = n*30+30 added to all three stored channels. EXACT.
    const n2 = N(x * 0.01 + 431, z * 0.01 + 873);
    const s2 = n2 * THIRTY + THIRTY;
    R += s2; G += s2; B += s2;

    // Stage C beach, only when h < 600 (condensed.c:184-260).
    // t = max(0, (h-500)/100), then t2 = t*t. DAT_1804fe704=100.
    // sand XMM = b+{300,250,0,0} (DAT_1804ff080/084/088). Stored B uses
    // b+100 (same DAT_1804fe704), NOT b+0. OPEN vs the summary's "0+b".
    // Blend: col + (1-t2)*(sand-col) = col*t2 + sand*(1-t2).
    // The summary's `col*k + sand*(1-k)` with k=1-t2 is the inverse direction
    // (sand at high h). Decompile is sand at low h. EXACT, summary contradicted.
    if (h < 600) {
      const t = Math.max(0, (h - 500) / HUNDRED);
      const t2 = t * t;
      const n3 = N(x * 0.03 + 212312, z * 0.03 + 7674544); // DAT_1804ff068/070/078
      const b = (n3 + ONE) * HALF * SIXTY;                 // DAT_1804fe618
      const k = ONE - t2;
      R = R + k * ((b + 300) - R);
      G = G + k * ((b + 250) - G);
      B = B + k * ((b + HUNDRED) - B);
    }

    // Stage D dark (condensed.c:261-337). m = min(1-p5, p6); enter when m < 0.3.
    // Summary said "p6 < 0.3"; the min with (1-p5) is in the decompile. EXACT.
    // f = min(1, m/0.3); scale by f, then add the same sand octave by (1-f).
    const mDark = Math.min(ONE - p5, p6);
    if (mDark < P30) {
      const f = Math.min(ONE, mDark / P30);
      const n3 = N(x * 0.03 + 212312, z * 0.03 + 7674544);
      const s = (ONE + n3) * HALF * SIXTY;
      const k = ONE - f;
      R = R * f + k * (s + 300);
      G = G * f + k * (s + 250);
      B = B * f + k * (s + HUNDRED);
    }

    // Stage E rock blend when p5 < 0.2 (condensed.c:339-356).
    // r = max(0, 1 + p5*(-5)) = max(0, 1-5*p5). DAT_1804fe760, DAT_1804fbef8.
    // out = out*(1-r) + (r*0.5) * (rock + offsets).
    // Offsets re-read as 16-byte groups: B += 320 (DAT_1804ff090 = {320,0,0,0}),
    // R += 220, G += 235 (DAT_1804ff0a0 = {220,235,0,0}).
    // Summary's `out*0.5 + rock*(r*0.5)` is only equal at r=0.5. Ported decompile.
    if (p5 < P20) {
      const r = Math.max(0, ONE + p5 * NEG5);
      const fade = ONE - r;
      const rock = [0, 0, 0];
      rockColour(rock, x, z, h, p5, p8, p7);
      const w = r * HALF;
      R = R * fade + w * (rock[0] + 220);
      G = G * fade + w * (rock[1] + 235);
      B = B * fade + w * (rock[2] + 320);
    }

    // Stages F then G (condensed.c:359-616). F when p8 > 0.001, G when p9 > 0.001.
    // Both sample noise(x*0.01, z*0.01) — the stage-B coords WITHOUT the 431/873
    // offsets (local_e8/local_e0) — and noise(x*0.006+4343, z*0.006+983)
    // (DAT_1804ff0b0=0.006, DAT_1804ff0c0=4343, DAT_1804ff0b8=983).
    // If both fire, F runs first and G consumes F's RGB (goto LAB_1800e110d).
    if (p8 > EPS) {
      const s01 = (N(x * 0.01, z * 0.01) + ONE) * TWENTY;          // DAT_1804fb340
      const s006 = (N(x * 0.006 + 4343, z * 0.006 + 983) + ONE) * TWENTY;
      const inv = ONE - p8;
      const neg = -s006 * HALF;                                     // XOR DAT_1804fb400 (-0.0) then *0.5
      R = R * inv + p8 * (neg + s01 * HALF + 128);                  // DAT_1804ff0c8
      G = G * inv + p8 * (neg + 128);
      B = p8 * (s01 + 128 + s006) + B * inv;
    }
    if (p9 > EPS) {
      const s01 = (N(x * 0.01, z * 0.01) + ONE) * HUNDRED;          // DAT_1804fe704, not 20
      const s006 = (N(x * 0.006 + 4343, z * 0.006 + 983) + ONE) * FIFTY; // DAT_1804fe6a4
      const inv = ONE - p9;
      R = R * inv + p9 * ((s01 + 128) - s006 * HALF);
      G = p9 * 128 + inv * G;
      B = p9 * (s01 * HALF + 128 + s006) + B * inv;
    }

    // Stage H final rock blend when p7 > 0.001 (condensed.c:617-629).
    // out = out*(1-p7) + p7*rock. No lane offsets (those are stage E only). EXACT.
    if (p7 > EPS) {
      const rock = [0, 0, 0];
      rockColour(rock, x, z, h, p5, p8, p7);
      const inv = ONE - p7;
      R = R * inv + p7 * rock[0];
      G = G * inv + p7 * rock[1];
      B = B * inv + p7 * rock[2];
    }

    out[0] = R; out[1] = G; out[2] = B;
    return out;
  }

  // ---- grassColour (FUN_180112d90) -------------------------------------------
  // (out, x, z, p4, p5). Lane tables re-read from the DLL:
  //   0x180501e20 = {-60,-50,0,0}   0x180501e30 = {80,200,0,0}
  //   0x180501e40 = {0,260,0,0}     0x180501e50 = {0,128,0,0}
  //   0x180501e10 = 220 (scalar, blended into lane 0)
  // Stored RGB is vmovlps lanes 0,1 plus the separate scalar (param_1+1), not
  // the XMM lane 2. The summary formula drops rampA from the height term and
  // collapses G/B. Ported the decompile. EXACT on the lane reads.
  function grassColour(out, x, z, p4, p5) {
    if (!out) out = [0, 0, 0];
    p4 = +p4 || 0; p5 = +p5 || 0; x = +x; z = +z;

    // rampA = ((n+1)*0.5)^2 at (x*0.005+343, z*0.005+9233). DAT_180501dd8/de8/de0.
    const rampA = (function () {
      const n = N(x * 0.005 + 343, z * 0.005 + 9233);
      const u = (n + ONE) * HALF;
      return u * u;
    })();
    // hSea = p4-0.5, then the height term the lanes actually multiply is
    // hTerm = hSea + rampA (condensed.c:89,147). OPEN vs summary's bare hSea.
    const hTerm = (p4 + NEG05) + rampA;

    // rampB = (0.5-p4) + (n+1)*0.5 at (x*0.02+6654, z*0.02+778). DAT_1804ff100, 501df8/df0.
    const rampB = (HALF - p4) + (N(x * 0.02 + 6654, z * 0.02 + 778) + ONE) * HALF;
    const invB = ONE - rampB;

    // rampC = (n+1)*0.5*30 = (n+1)*15 at (x*0.01+244, z*0.01+8938). DAT_1804ff050, 501e08/e00.
    const rampC = (N(x * 0.01 + 244, z * 0.01 + 8938) + ONE) * HALF * THIRTY;

    // vblendps imm 0xe: lane 0 = hTerm*-100+220, lanes 1-3 from 0x180501e40 = {_,260,0,0}.
    const lane0 = hTerm * NEG100 + 220; // DAT_1804fe7b8, DAT_180501e10
    let R = lane0 * rampB + (hTerm * -60 + 80) * invB + rampC;
    let G = 260 * rampB + (hTerm * -50 + 200) * invB + rampC;
    // Stored B is the scalar, not XMM lane 2: rampB*30 + (hTerm*80+40)*(1-rampB) + rampC.
    let B = rampB * THIRTY + (hTerm * EIGHTY + FORTY) * invB + rampC;

    // Stage D rock blend when p5 > 1e-4 (condensed.c:223-354).
    // Two octaves: noise(x*0.01, z*0.01) — stage-C coords WITHOUT 244/8938 —
    // and noise(x*0.006+4343, z*0.006+983). Both scaled by 30, not 0.5*30.
    // vblendps 0xe against 0x180501e50 = {_,128,0,0}:
    //   lane0 = (s01+128) - s006, lane1 = 128.
    // B uses max(s006, s01)+128, not lane0. Summary's `{128+n*30}` is this
    // family, not the per-lane split. Ported the split.
    if (EPS4 < p5) {
      const s01 = (N(x * 0.01, z * 0.01) + ONE) * THIRTY;
      const s006 = (N(x * 0.006 + 4343, z * 0.006 + 983) + ONE) * THIRTY;
      const inv = ONE - p5;
      const laneR = (s01 + 128) - s006;          // DAT_1804ff0c8
      const mx = s006 > s01 ? s006 : s01;
      R = p5 * laneR + R * inv;
      G = p5 * 128 + G * inv;
      B = B * inv + p5 * (mx + 128);
    }

    out[0] = R; out[1] = G; out[2] = B;
    return out;
  }

  // ---- rockColour (FUN_1800e1d90) --------------------------------------------
  // Task signature (out, x, z, h, p5, p8, p7): p8 is the tint (decompile param_8),
  // p7 is the blend weight (decompile param_7). Decompile param_6 is unread.
  // h is the SECOND noise axis (a height field), not a 2-D (x,z) pair.
  function rockColour(out, x, z, h, p5, p8, p7) {
    if (!out) out = [0, 0, 0];
    p5 = +p5 || 0; p8 = +p8 || 0; p7 = +p7 || 0;
    x = +x; z = +z; h = +h;

    // Two octaves (condensed.c:30-41). DAT_1804ff0d8=0.1, DAT_1804ff0d0=0.4,
    // DAT_1804ff008=98984. Second sample's Y is the same height, X is z+offset.
    const n1 = N(x * 0.1, h * 0.4);
    const n2 = N(z * 0.1 + 98984, h * 0.4);

    // Lanes start at 180 (DAT_1804fe5d0). Height tint when p5 > 0.6
    // (the `0.5 <= p5 && 0.6 < p5` pair; 0.6 > 0.5 so the first compare is redundant).
    // s = min(1, (p5-0.6)/0.3). Lane adds DAT_1804ff0e0 = {140,40,0,0},
    // scalar B lane adds DAT_1804fe7b8 = -100. EXACT.
    let laneR = BASE180, laneG = BASE180, laneB = BASE180;
    if (HALF <= p5 && P60 < p5) {
      const s = Math.min(ONE, (p5 + NEG06) / P30);
      laneR = s * 140 + BASE180;
      laneG = s * 40 + BASE180;
      laneB = s * NEG100 + BASE180;
    }
    // f = ((n1+n2)*0.5 + 1)*0.5*0.3. Then lane + f*lane. EXACT.
    const f = ((n1 + n2) * HALF + ONE) * HALF * P30;
    let R = laneR + f * laneR;
    let G = laneG + f * laneG;
    let B = laneB + f * laneB;

    // Tint when p8 > 0.001 (condensed.c:67-81).
    // ramp = p8*{−0.15,−0.25,0,0}+1 (DAT_1804ff0f0). vmovshdup duplicates the
    // odd lanes, so the stored channels are also multiplied by rampG:
    //   R *= rampR * rampG,  G *= rampG * rampG,  B *= rampG.
    // Summary's single `lane * ramp` misses the shdup. Ported the shdup. EXACT.
    if (EPS < p8) {
      const rampR = p8 * -0.15 + ONE;
      const rampG = p8 * -0.25 + ONE;
      B = B * rampG;
      R = rampR * R * rampG;
      G = rampG * G * rampG;
    }

    // Blend when p7 > 0.001 (condensed.c:83-117).
    // nA = noise(x*0.02, z*0.02)            DAT_1804ff100=0.02
    // nB = noise(x*0.04+8773, z*0.04+99808) DAT_1804ff108=0.04, 118=8773, 110=99808
    //   (second octave is 0.04, not 0.02 — summary said 0.02. OPEN vs summary.)
    // qBase = (sum > 1) ? 0 : (1 - abs(sum)); q = qBase^5.
    //   vcmpss imm 1 is LT: mask = (1 < sum); ~mask & (1-abs). Not a bare |n|^5.
    //   OPEN vs the summary's "|n|^5" (complement + >1 zeroing dropped there).
    // n3 = noise(x*0.1, z*0.1) inserted into lane 1 (insertps imm 0x10).
    // auVar11 = {q, q*(n3+1), 0, 0}; adds DAT_1804ff120 = {300,50,0,0} + 30.
    // B is the scalar path: B*(1-p7) + p7*30 (same as auVar11[2]*0+30).
    if (EPS < p7) {
      const nA = N(x * 0.02, z * 0.02);
      const nB = N(x * 0.04 + 8773, z * 0.04 + 99808);
      const sum = nA + nB * HALF;
      const qBase = sum > ONE ? 0 : (ONE - Math.abs(sum));
      const q = qBase * qBase * qBase * qBase * qBase;
      const n3 = N(x * 0.1, z * 0.1);
      const inv = ONE - p7;
      R = R * inv + p7 * (q * 300 + THIRTY);
      G = G * inv + p7 * (q * (n3 + ONE) * FIFTY + THIRTY);
      B = B * inv + p7 * THIRTY;
    }

    out[0] = R; out[1] = G; out[2] = B;
    return out;
  }

  // ---- materialDecision (FUN_1800e0800:27-75) --------------------------------
  // Public args lead with the task's (h, p5, p6, p7, p10). x,z,p8,p9 are the
  // colour-function inputs (they do not affect `type`). Defaults 0.
  //
  // Precedence at line 30 is EXACT: `<` binds tighter than `&`, so
  //   mask = (p7 < 0.5) && (p6 < 0.1) && (0.75 < p5)
  //   (vcmpps imm 1 = LT, then vandps, then `& (DAT_1804fe5a0 < p5)`).
  //
  // Band / divisor — ported from the decompile, which INVERTS the task/docs
  // ternary. OPEN against docs/STRUCTURES_ENGINE.md §5.2 and the task summary;
  // the decompile is unambiguous:
  //   mask false: th=0,  blend while p10 < 0.05 (DAT_1804fe628), t = (p10-0)/0.05
  //   mask true:  th=10, blend while p10 < 20   (DAT_1804fb340), t = (p10-10)/10
  //   (the divisor when mask is true is DAT_1804fe550=10, not 20).
  // type = 6 when t >= 0.5, else base (base = mask ? 9 : 5). Above the band,
  // lit colour and type 6. At or below th, earth colour and type = base.
  function materialDecision(h, p5, p6, p7, p10, x, z, p8, p9) {
    p5 = +p5 || 0; p6 = +p6 || 0; p7 = +p7 || 0; p10 = +p10 || 0;
    p8 = +p8 || 0; p9 = +p9 || 0; x = +x || 0; z = +z || 0; h = +h || 0;
    const mask = (p7 < HALF) && (p6 < P10) && (P75 < p5);
    const th = mask ? TEN : 0;
    const base = mask ? 9 : 5;
    const rgb = [0, 0, 0];
    if (p10 <= th) {
      earthColour(rgb, x, z, h, p5, p6, p7, p8, p9);
      return { type: base, rgb: rgb };
    }
    const inBand = mask ? (p10 < TWENTY) : (p10 < P05);
    if (inBand) {
      const div = mask ? TEN : P05;
      const t = (p10 - th) / div;
      const rock = [0, 0, 0];
      const earth = [0, 0, 0];
      // Both calls take param_2..param_9. Ghidra printed args only on the
      // earth call in this block (line 60); the rock call at line 53 and the
      // pure-rock call at line 73 drop them. Same register args. INFERRED
      // only in the sense that the decompiler omitted them; the ABI still
      // passes them. rock's unread param_6 is not in this signature.
      rockColour(rock, x, z, h, p5, p8, p7);
      earthColour(earth, x, z, h, p5, p6, p7, p8, p9);
      const inv = ONE - t;
      rgb[0] = t * rock[0] + inv * earth[0];
      rgb[1] = t * rock[1] + inv * earth[1];
      rgb[2] = t * rock[2] + inv * earth[2];
      return { type: t >= HALF ? 6 : base, rgb: rgb };
    }
    rockColour(rgb, x, z, h, p5, p8, p7);
    return { type: 6, rgb: rgb };
  }

  // BlockType names. The listed ids are the verified table in
  // docs/STRUCTURES_ENGINE.md §6 (task list). Unlisted ids are not named here.
  const BLOCK_NAMES = {
    0: "Air", 1: "Solid", 2: "Water", 3: "Wet", 4: "Grass",
    5: "Ground", 6: "Building", 7: "Tree", 8: "Leaves", 9: "Sand",
    10: "Snow", 14: "Rock", 19: "Poison", 20: "LightSource",
  };
  function blockTypeName(t) {
    const n = BLOCK_NAMES[t | 0];
    return n !== undefined ? n : ("unknown(" + (t | 0) + ")");
  }

  // ---- columnLayers (REAL per-cell property-layer chain) ----------------------
  // Replaces the 2026-12-05 sand-share stand-in (p5 = water/beach share, p6 = 1-p5,
  // rest 0) with the decoded 0.2.5 placer pipeline. Provenance (read FIRST:
  // .opencode-findings\cwo-placer-layer-blend-2026-12-06.md, §7.1/§7.2/§A.4/§A.5):
  //
  //   Record byte map (findings §6.2, EXACT; D260:157-203 + D650:149-163):
  //     p5  = Σ w·lo16(rec+0x06)      / 255 / Σw     (LEVEL′ low byte,placer-blended)
  //     p6  = Σ w·hi16(rec+0x06)      / 255 / Σw     (LEVEL′ high byte — typically
  //                                                   0..3/255, NOT 1-p5; §8 table)
  //     p7  = Σ w·[rec+0x14 bit7]     / Σw           (seeded chB-low-byte approx;
  //     p8  = Σ w·[rec+0x14 bit6]     / Σw            exact needs Phase-7 merge)
  //     p9  ≡ 0                       (D3AB:871-873 literal zero store — EXACT)
  //     p10 = Σ w·rec+0x0c            / Σw           (RAW, no /255 — D650:149-152)
  //     snowFrac = p8 (same bit6 signal; §8 table "derive snowFrac = p8")
  //
  //   Formula chain per tile (findings §A.5 recipe, all constants DLL-read this
  //   session — table below):
  //     1. ctx = 3×3 tileRec neighbourhood (FUN_1802012e0: nine FUN_180114f70
  //        records, slots at ctx+8+32k, trailing 8 B/slot zero — the sampler's
  //        +0x18/+0x1c reads are the zero pad → dead gates, §3 writes 4/5).
  //     2. detail sampler FUN_1802390b0 (re\tgen-decompile\fn\FUN_1802390b0.c,
  //        read in full; findings §2): warped probe (FUN_180201fe0 — decompile
  //        re\decomp\FUN_180201fe0.condensed.c:19-23,79-80,137-139, read in full:
  //        qA = (qa-cx·64) + 16·noise70(qa·0.0625+70843, qb·0.0625+68984),
  //        qB = (qb-cz·64) + 16·noise70(qa·0.0625+48083, qb·0.0625+666444)),
  //        9-slot coverage² kernel w = (ovX·ovY/4096)² over 64-unit bands,
  //        LEVELf = avgH + 100·(clamp01(feat/sumW)³ − clamp01(feat/sumW)),
  //        degenerate sumW ≤ 0 → LEVEL=10, chA=chB=0 (DAT_1804fe550).
  //     3. blend writes (findings §3, CT:443-462; carry ← prev avgB, init 0.5):
  //        LEVEL′ = (LEVELf < 65535) ? trunc(carry + max(0,LEVELf)) : 0xFFFF
  //        b0c    = (avgA ≤ 1) ? trunc(carry + 255·max(0,avgA)) : 0xFF   (rec+0x0c)
  //        b0d    = (avgB ≤ 1) ? trunc(carry + 255·max(0,avgB)) : 0xFF   (rec+0x0d)
  //     4. river sampler FUN_1802394a0 (re\decomp\FUN_1802394a0.condensed.c, read
  //        in full this session) + LEVEL modifier consumer (CT:763-880):
  //        r = 2·clamp01(feat/tot)³ + classMix/tot, classMix {0x06→1, 0x13→0.65,
  //        0x01→0.1} (findings §A.2.4 — EXACT); coords = mod-3-snapped hashes of
  //        (qa,qb) with salts 0x62e63861 / 0xdf52d03e (CT:764-769); if r > 0:
  //        LEVEL′ = trunc(LEVEL′ + r·70·((1−t)·g + t)),  t = max(0,trunc(4(r−1.75))),
  //        g = noise70(qaR·0.3+823, qbR·0.3+90084)·0.5+0.5  (CT:775-778,876-880).
  //     5. window aggregate per §7.1 over the SAME ±16-voxel kernel as before
  //        (w = (ovx·ovz/256)², normalised by Σw — D260:157-159 EXACT tag kept).
  //
  //   Constants (direct .rdata reads this session, PE-walk; anchors re-matched):
  //     0.0625 DAT_180512ef8 · 70843/68984 DAT_180512f08/f00 · 48083/666444
  //     DAT_180512f10/f18 · 16.0 DAT_1804fcad8 · 1/4096 DAT_180512f40 · 64.0
  //     DAT_180512608 · 0.0 floor DAT_180501ef0 · −1.75 DAT_180513298 · 4.0
  //     DAT_1804fe5dc · 70.0 f32 DAT_1804fe778 · 0.3/90084/823 DAT_1805132a0/a8/b0
  //     · 0.65 DAT_1804feeb8 · 0.1 DAT_1804fe518 · (0.0, 8388607.0) DAT_1804fb530
  //     · 10.0 DAT_1804fe550 · 100.0 DAT_1804fe704 · 3.0 DAT_1804fbfc8 · 65535.0
  //     DAT_180502364 · 255.0 DAT_1804fef74 · 0.5 DAT_1804fb6e8 · _DAT_180513380
  //     = [128.0, 64.0] (f64 pair — pins colCoverMid band [0,64]; the spec §2.3's
  //     "min(qA+32,128)" for the mid band is a transcription error, DLL says 64).
  //
  //   Viewer instantiation (each tagged; the binary's area/block geometry is the
  //   remaining OPEN part — poiplacer-spec UNRESOLVED #2, findings §6.4/§9):
  //   (a) INFERRED: tile = record/cell. The 16-voxel viewer tile stands in for one
  //       placer record (findings §6.2 builds the byte map on this reading; §6.4
  //       window-copy alignment is one trace away but shift-invariant per §6.4).
  //   (b) INFERRED: ctx = the tile's OWN 3×3 neighbourhood. The binary pins ctx per
  //       64×64-tile area at (px,pz) (FUN_1802012e0 called once per area); the
  //       viewer has no area grid, so each tile samples its own neighbourhood
  //       (spatially coherent material; matches the §A.5 recipe's "per tile"
  //       framing). qa = tx·64, qb = tz·64, cell (0,0) → datum = (0,0) exactly as
  //       the binary's (qa − cx·64, qb − cz·64) with (cx,cz) = (tx,tz).
  //   (c) INFERRED: carry = window-local chain. Binary §5: one chain over the whole
  //       64×64 area, init 0.5, order outer-i(=tx) asc × inner-j(=tz) asc, no
  //       reset. The viewer replays the chain over the current window's tiles only
  //       (the true prefix can reach up to 4096 cells back — block mapping OPEN).
  //       Consequence: a tile's LEVEL′/b0c can differ between two columns whose
  //       windows overlap (self-consistent per column; cached per column as before).
  //   (d) INFERRED + reachable-set loss: with datum (0,0) and |warp| ≤ 16·max|noise70|
  //       the probe box ⊂ [−48,48]² never reaches band [64,128] → the dx=+1 / dz=+1
  //       record row/column never contributes. The binary's datum sweeps [0,64)²
  //       across the area; the per-tile projection loses that sweep (tagged, not
  //       fixable without the area mapping).
  //   (e) INFERRED (approx): p7/p8 from the SEEDED chB low byte (record +0x14 =
  //       cB's byte 0). The placer never writes +0x14 (§3 writes 4/5 are dead
  //       gates), but Phase 7 kind-stamps (1..11, clearing bits 6/7) would; exact
  //       p7/p8 = merge the standalone Phase-7 lottery port + the river kind-9
  //       gate (§7.3(c), §A.2.5B, §A.5 item 4). Until then these over-count.
  //   (f) EXACT: all formulas/constants above; p9 ≡ 0; the ±16 window kernel.
  //   (g) OPEN (named, NOT implemented — none is a p5..p10 input):
  //       - river cell-set: findings §A.2.1 claims 6 cells (slots {0,1,3,4,6,7},
  //         inner ∈ {−1,0}); the line-level trace of the SAME file
  //         (FUN_1802394a0.condensed.c:85,153,445-446) shows the do-while body
  //         runs 3× per row (lVar16 ∈ {−1,0,1}, class col lVar10 ∈ {0,1,2} →
  //         byte 16+96·row+32·col = slot 3·row+col) → ALL 9 slots, each with its
  //         natural 64-band. Implemented as 9; if a re-trace confirms 6, dropping
  //         dz===+1 is a one-line change.
  //       - river LEVEL amplitude: findings §A.2.5A/§A.5 write the modifier as
  //         delta·((1−t)g+t) with delta = 4(r−1.75); both decompile copies show
  //         the amplitude register is r·70.0 instead (WC:974/1127 fVar142,
  //         CT:778/877 fVar153; DAT_1804fe778 = 70.0 DLL-read). Implemented as
  //         r·70 (decompile wins; the findings' t = max(0,·) reading kept per §A.4).
  //       - the task shorthand "waterway override min(10,100·fVar72)" is the
  //         +0x12 write in the r<1 cluster-counter path (WC:1238-1245:
  //         rec+0x12 := min(10, trunc(r·100)), gated by cluster dist ≤ 0.7225
  //         DAT_1805132bc) — it lands on +0x12 (grass/relax side, FUN_1804cce90/
  //         FUN_1801b3ae0), NOT +0x06, and no layer kernel reads it. Skipped
  //         (cluster path OPEN-deep per §A.2.5A).
      //       - p10 raw scale (0..255) vs materialDecision's band thresholds (0.05/20)
      //         — RESOLVED 2026-12-06, NOT a porting bug. All three inputs re-verified
      //         EXACT against 0.2.5 (findings
      //         .opencode-findings\cwo-decoder-p10-tension-2026-12-06.md):
      //         (i)  param order — FUN_1800e05e0.condensed.c:46-61 passes the six layers
      //              read from World+0xf8/+0x110/+0x128/+0x140/+0x158/+0x170 into the
      //              decider's param_5..param_10, i.e. exactly the p5..p10 order used
      //              here at :804-805. NOT a parameter-order misread.
      //         (ii) thresholds — .rdata re-dumped this session: 0.5 @DAT_1804fb6e8,
      //              0.1 @DAT_1804fe518, 0.75 @DAT_1804fe5a0, 10.0 @DAT_1804fe550,
      //              0.05 @DAT_1804fe628, 20.0 @DAT_1804fb340, 1.0 @DAT_1804fb290.
      //              The ternary chain at :338-366 matches FUN_1800e0800.condensed.c:27-75
      //              line for line. NOT a misread compare.
      //         (iii) p10 — FUN_1804d3ab0:862,875 stores FUN_18036d650's result into
      //              World+0x170; D650:149-152 reads byte record+0x0c (offset CONFIRMED,
      //              same 0x18 record stride as D260's +0x00/+0x06/+0x14 reads) and
      //              :162-163 divides by Σw with NO /255 anywhere (unlike D260, which
      //              does divide the +0x06 lanes by DAT_1804fef74). L6 IS the raw byte
      //              mean. The byte is the placer's trunc(carry + 255·max(0,avgA)).
      //         CONSEQUENCE: for normal terrain avgA ∈ [0.25,0.75] ⇒ p10 ≈ 64..192, which
      //         exceeds BOTH band tops (0.05 and 20), so the decider's `else` branch
      //         (:73-74, rock + type 6) is the engine's intended BASE material for nearly
      //         every column. Ground(5) needs p10 ≤ 0, i.e. Σw ≤ 0 — an EMPTY window (D650
      //         returns its initial 0); Sand(9) needs mask ∧ p10 ≤ 10, i.e. avgA ≈ 0.
      //         The bands are DEGENERATE-WINDOW detectors, not a beach/ground selector.
      //         Measured on a 16×16 grid: p10 ∈ [79.5,170.0] mean 127.5, mask 0/256, and
      //         the type histogram is 100% type 6 for BOTH p10 raw and p10/255 — so the
      //         "divide by 255" fix is ruled out empirically as well as by the binary.
      //         DO NOT rescale p10. The natural Sand(9)/Ground(5) mix must come from the
      //         override layers still OPEN above (grass gate + the post-grass sand
      //         override), per cwo-grass-surface-rule-2026-12-05.md:16 "Grass is NOT
      //         decided by the material decider … the decider is the BASE".
  //       - §6.4 window-copy alignment; poiplacer UNRESOLVED #2 (qa/qb axis
  //         assignment — the cover()↔slot pairing below follows the decompiles:
  //         detail sampler qB↔dx / qA↔dz (axis swap, UNCERTAIN-high-conf carried),
  //         river X↔dx / Y↔dz (line-level, no swap)); §9.1 SIMD operand-order
  //         spot-checks (cosmetic); FUN_180239f70 threshold (Phase-7 side only).
  //
  // `height` is accepted so the viewer can pass the column height; the
  // aggregate does not read it (colour functions receive it separately — §8).
  const _GF32 = new Float32Array(1);
  const _GU8 = new Uint8Array(_GF32.buffer);
  function f32Byte(v, i) { _GF32[0] = v; return _GU8[i]; }

  const RIVER_SCALE = 0.0625;        // DAT_180512ef8 — warp coord scale
  const WARP_A_X = 70843.0, WARP_A_Y = 68984.0;   // DAT_180512f08/f00
  const WARP_B_X = 48083.0, WARP_B_Y = 666444.0;  // DAT_180512f10/f18
  const WARP_AMP = 16.0;             // DAT_1804fcad8 — displacement = 16·noise70
  const SLOT_K = 1 / 4096;           // DAT_180512f40 — coverage² kernel scale
  const BAND = 64.0;                 // DAT_180512608 — band stride
  const LEVEL_DEGEN = 10.0;          // DAT_1804fe550 — sampler degenerate LEVEL
  const LEVEL_SAT = 65535.0;         // DAT_180502364 — LEVEL saturation guard
  const EROSION = 100.0;             // DAT_1804fe704 — 100·(m³−m) term
  const CARVE_OFF = -1.75;           // DAT_180513298
  const CARVE_AMP = 4.0;             // DAT_1804fe5dc
  const RIVER_LV_SCALE = 70.0;       // DAT_1804fe778 — LEVEL modifier amplitude
  const GATE_SCALE = 0.3;            // DAT_1805132a0
  const GATE_OX = 823.0;             // DAT_1805132b0
  const GATE_OZ = 90084.0;           // DAT_1805132a8
  const MIX_SALT_A = 0x62e63861;     // CT:764
  const MIX_SALT_B = 0xdf52d03e;     // CT:767 (−0x20ad2fc2 as u32)

  // Overlap of the ±32 probe box with the 64-unit band of slot-offset d.
  // cover(q,d) = max(0, min(q+32, 64(d+1)) − max(q−32, 64d)).
  // Detail sampler: rowCover(dx;qB) :199-231 (floor DAT_180501ef0 = 0.0),
  // colCover(dz;qA) :117-175 (bands [−64,0]/[0,64]/[64,128] — the [128,64]
  // vector at _DAT_180513380 DLL-read). River: :405-423 (same form, floor
  // _DAT_1804fbe40 = 0.0). EXACT on the reads; the qA/qb↔dx/dz pairing below
  // carries poiplacer UNRESOLVED #2.
  function cover(q, d) {
    return Math.max(0, Math.min(q + 32, BAND * (d + 1)) - Math.max(q - 32, BAND * d));
  }

  // FUN_180201fe0 — the detail sampler's 2-call warp wrapper. Returns [qA, qB]
  // (decompile :19-23,79-80,137-139; the f32 cast on 70·S is dropped — negligible).
  function warpProbe(qa, qb, cx, cz) {
    const nA = N(qa * RIVER_SCALE + WARP_A_X, qb * RIVER_SCALE + WARP_A_Y);
    const nB = N(qa * RIVER_SCALE + WARP_B_X, qb * RIVER_SCALE + WARP_B_Y);
    return [(qa - cx * 64) + WARP_AMP * nA, (qb - cz * 64) + WARP_AMP * nB];
  }

  // FUN_1802390b0 — 9-slot coverage² interpolator over the ctx records.
  // recs[(dx+1)*3+(dz+1)] = tileRec(cx+dx, cz+dz). Slot (dx,dz) weight uses
  // cover(qB,dx)·cover(qA,dz) (axis-swap pairing per spec §2.3, UNCERTAIN#2).
  // Returns { height: avgH + 100(m³−m), chA: avgA, chB: avgB } (S9:361-405);
  // degenerate → { height: 10, chA: 0, chB: 0 }.
  function detailSample(recs, qA, qB) {
    let sumW = 0, featW = 0, h1 = 0, h2 = 0, h3 = 0;
    for (let dx = -1; dx <= 1; dx++) {
      const rc = cover(qB, dx);
      if (rc <= 0) continue;
      for (let dz = -1; dz <= 1; dz++) {
        const cc = cover(qA, dz);
        if (cc <= 0) continue;
        const wRaw = rc * cc * SLOT_K;
        const w = wRaw * wRaw;
        const r = recs[(dx + 1) * 3 + (dz + 1)];
        if (r.k === 0x0e) featW += w;
        h1 += w * r.h; h2 += w * r.cA; h3 += w * r.cB; sumW += w;
      }
    }
    if (sumW <= 0) return { height: LEVEL_DEGEN, chA: 0, chB: 0 };
    const avgH = h1 / sumW, avgA = h2 / sumW, avgB = h3 / sumW;
    const m = clamp01(featW / sumW);
    return { height: avgH + EROSION * (m * m * m - m), chA: avgA, chB: avgB };
  }

  // FUN_1802394a0 — river sampler. 9 cells (see header note (g): findings §A.2.1
  // claims 6; the line-level trace of the do-while says 3 inner iterations × 3
  // rows → all 9 slots, X↔dx / Y↔dz pairing, :405-428). Returns
  // 2·clamp01(feat/tot)³ + acc1/tot, or 0 when tot ≤ 0 (:447-457).
  function riverScore(recs, qa, qb, cx, cz) {
    const px = (qa - cx * 64) + WARP_AMP * N(qa * RIVER_SCALE + WARP_A_X, qb * RIVER_SCALE + WARP_A_Y);
    const py = (qb - cz * 64) + WARP_AMP * N(qa * RIVER_SCALE + WARP_B_X, qb * RIVER_SCALE + WARP_B_Y);
    let acc1 = 0, feat = 0, tot = 0;
    for (let dx = -1; dx <= 1; dx++) {
      const ovX = cover(px, dx);
      if (ovX <= 0) continue;
      for (let dz = -1; dz <= 1; dz++) {
        const ovY = cover(py, dz);
        if (ovY <= 0) continue;
        const wRaw = ovX * ovY * SLOT_K;
        const w = wRaw * wRaw;
        const k = recs[(dx + 1) * 3 + (dz + 1)].k;
        if (k === 0x06) acc1 += w;                 // raised-hill class → 1·w
        else if (k === 0x13) acc1 += 0.65 * w;     // lake/shore → 0.65·w (DAT_1804feeb8)
        else if (k === 0x01) acc1 += 0.1 * w;      // shore family → 0.1·w (DAT_1804fe518)
        if (k === 0x0e) feat += w;                 // feature marker → featAcc
        tot += w;
      }
    }
    if (tot <= 0) return 0;
    const m = clamp01(feat / tot);
    return 2 * m * m * m + acc1 / tot;
  }

  // River-consumer coords (CT:764-769): mod-3-snapped mix3 hashes of (qa,qb).
  // Negative tile indices would deviate from u32-wrap semantics here (INFERRED
  // edge; viewer samples positive coords).
  function riverCoords(qa, qb) {
    const mix3 = global.TGen.mix3;
    const s1 = (Math.imul(qa, 0x165667b1) + MIX_SALT_A + Math.imul(qb, 0x27d4eb2f)) >>> 0;
    const s2 = (Math.imul(qb, 0x27d4eb2f) + Math.imul(qa, 0x165667b1) + MIX_SALT_B) >>> 0;
    const snap3 = (v) => Math.floor(v / 3) * 3;
    return [snap3(mix3(s1) % 3 + qa), snap3(mix3(s2) % 3 + qb)];
  }

  // One placer-blend cell (findings §3 + §A.2.5A). Returns the post-blend record
  // bytes the layer kernels read: { level (u16 @+0x06), b0c (+0x0c), b0d (+0x0d),
  // carry (← avgB for the next cell) }. b0d is computed for completeness — no
  // layer kernel reads +0x0d (§6.2; it belongs to the histogram side, FUN_18011a360).
  function blendTile(tx, tz, carry) {
    const tileRec = global.TGen.tileRec;
    const recs = new Array(9);
    for (let dx = -1; dx <= 1; dx++) {
      for (let dz = -1; dz <= 1; dz++) {
        recs[(dx + 1) * 3 + (dz + 1)] = tileRec(tx + dx, tz + dz);
      }
    }
    // Tile = area base, cell (0,0) (header (b)): qa = tx·64, qb = tz·64 → datum 0.
    const qa = tx * 64, qb = tz * 64;
    const w = warpProbe(qa, qb, tx, tz);
    const s = detailSample(recs, w[0], w[1]);
    // §3 blend writes (CT:443-462). carry: prev cell's avgB, init 0.5.
    const levelF = s.height;   // = avgH + 100·(m³−m)
    let level = levelF < LEVEL_SAT ? Math.trunc(carry + Math.max(0, levelF)) : 0xffff;
    const b0c = s.chA <= 1 ? Math.trunc(carry + DIV255 * Math.max(0, s.chA)) : 0xff;
    const b0d = s.chB <= 1 ? Math.trunc(carry + DIV255 * Math.max(0, s.chB)) : 0xff;
    let nextCarry = s.chB;
    // River LEVEL modifier (CT:763-880) — after the blend writes, composes
    // additively on +0x06 (§A.2.5A interplay note). Amplitude r·70 per decompile
    // (header (g)); the (ushort)(int) store wraps u16.
    const rc = riverCoords(qa, qb);
    const r = riverScore(recs, rc[0], rc[1], tx, tz);
    if (r > 0) {
      const delta = (r + CARVE_OFF) * CARVE_AMP;          // 4·(r−1.75)
      const t = Math.max(0, Math.trunc(delta));           // CT:777/876 (§A.4 reading)
      const g = N(rc[0] * GATE_SCALE + GATE_OX, rc[1] * GATE_SCALE + GATE_OZ) * HALF + HALF;
      level = (Math.trunc(level + r * RIVER_LV_SCALE * ((1 - t) * g + t))) & 0xffff;
    }
    return { level: level, b0c: b0c, b0d: b0d, carry: nextCarry };
  }

  const LAYER_CACHE = new Map();
  function columnLayers(wx, wz, height) {
    const tileRec = global.TGen.tileRec;
    if (typeof tileRec !== "function") {
      throw new Error("TerrainMaterial.columnLayers requires window.TGen.tileRec.");
    }
    wx = +wx; wz = +wz;
    void height; // column height is a colour input, not an aggregate input (§8)
    const key = (wx | 0) + "," + (wz | 0);
    const hit = LAYER_CACHE.get(key);
    if (hit) return hit;
    const x0 = wx - 16, x1 = wx + 16, z0 = wz - 16, z1 = wz + 16;
    const tx0 = Math.floor(x0 / 16), tx1 = Math.floor((x1 - 1e-9) / 16);
    const tz0 = Math.floor(z0 / 16), tz1 = Math.floor((z1 - 1e-9) / 16);
    // Pass 1 — per-tile placer blend with a window-local carry chain (header (c)):
    // binary order outer-i(=tx) asc × inner-j(=tz) asc, no reset (§5).
    const blended = new Map();
    let carry = HALF;   // DAT_1804fb6e8, init 0.5 (§3/§5)
    for (let tx = tx0; tx <= tx1; tx++) {
      for (let tz = tz0; tz <= tz1; tz++) {
        const b = blendTile(tx, tz, carry);
        blended.set(tx + "," + tz, b);
        carry = b.carry;
      }
    }
    // Pass 2 — window aggregate (§7.1) over the SAME ±16-voxel kernel.
    let wsum = 0, s5 = 0, s6 = 0, s7 = 0, s8 = 0, s10 = 0;
    for (let tz = tz0; tz <= tz1; tz++) {
      for (let tx = tx0; tx <= tx1; tx++) {
        const ovx = Math.min(tx * 16 + 16, x1) - Math.max(tx * 16, x0);
        const ovz = Math.min(tz * 16 + 16, z1) - Math.max(tz * 16, z0);
        if (ovx <= 0 || ovz <= 0) continue;
        const area = ovx * ovz;
        const u = area * INV256;
        const w = u * u;
        const b = blended.get(tx + "," + tz);
        // record +0x14 = channelB's low byte (tileRec.cB byte 0) — seeded approx
        // for p7/p8 (header (e); Phase-7 kind stamps pending).
        const b14 = f32Byte(tileRec(tx, tz).cB, 0);
        s5 += w * (b.level & 0xff) / DIV255;
        s6 += w * ((b.level >> 8) & 0xff) / DIV255;
        s7 += w * ((b14 & 0x80) ? 1 : 0);
        s8 += w * ((b14 & 0x40) ? 1 : 0);
        s10 += w * b.b0c;
        wsum += w;
      }
    }
    const p5 = wsum > 0 ? s5 / wsum : 0;
    const p6 = wsum > 0 ? s6 / wsum : 0;
    const p7 = wsum > 0 ? s7 / wsum : 0;
    const p8 = wsum > 0 ? s8 / wsum : 0;
    const p10 = wsum > 0 ? s10 / wsum : 0;
    // lanes = [p5, p6, p7, p8, p9, p10]; p9 ≡ 0 EXACT (D3AB:871-873).
    // inferred = false: p5/p6/p10 are the real formula chain (EXACT per findings
    // §7.1/§A.5 + DLL-read constants); the residual structural items are the
    // INFERRED/OPEN tags (a)-(g) above, and p7/p8 are the seeded approximation.
    const lanes = [p5, p6, p7, p8, 0, p10];
    const out = { lanes: lanes, snowFrac: p8, weight: wsum, inferred: false };
    if (LAYER_CACHE.size > 8192) LAYER_CACHE.clear();
    LAYER_CACHE.set(key, out);
    return out;
  }

  // ---- grassGate — weighted-window grass class share ---------------------------
  // Engine rule (findings cwo-grass-surface-rule-2026-12-05.md §5/§9): the two
  // samplers FUN_1804cce90 / FUN_18036d980 walk tile records over a ±16-voxel
  // window and compute a CONDITIONAL class share over record bytes ctx+0x12/+0x13:
  //   S = Σ w·[rec+0x12 == 4 && rec+0x13 == P6] / Σ w·[rec+0x12 == 4]
  // with w = (ovx·ovz/256)² — the same kernel as columnLayers above (§5 EXACT).
  // Empty +0x12 population → S = 0 (cce90:104, uVar24 only set if 0.0 < fVar26).
  // Grass fires on S > 0.5 (a1ce0 site-4 compares against auVar236 = 0.5 read
  // from DAT_1804fb6e8 — the same constant as HALF here), and d3ab0 additionally
  // demands round(h + local_194) > 100 (§3 sites 1a/1b/3; the 100 is this file's
  // HUNDRED — findings label it DAT_1804fe708 while tgen.js labels that address
  // sea-level 500; value 100 follows findings §3, label discrepancy noted).
  // NOT implemented (all OPEN, named so nobody reads them as forgotten):
  // d3ab0's histogram thresholds (auVar88-vs-local_2b8/fStack_270/T lanes from
  // FUN_18011a750/a360 — §8.2) and a1ce0's outer skip (p5-lane >= 0.3 or the
  // 4-lane sum vs DAT_180532500 — §4/§8.7). The engine's sand override that can
  // re-paint a flag-3 column to type 9 (:1627-1648, runs AFTER the grass branch)
  // is also not layered on top of the grass result here.
  //
  // INFERRED proxies — the real placer-written +0x12/+0x13 bytes are not in
  // tileRec (findings §9 "bytes the port lacks" #1; §8.3 record-base ambiguity):
  //   +0x12 class -> tileRec.cls (the renderer elevation-band class, tgen.js:313).
  //     cls === 4 (land at 516 <= h < 720) stands in as "the grass class" per the
  //     findings' +0x12==4 test. Depends on OPEN §8.1 / §9#1 (real byte unknown).
  //   +0x13 byte  -> byte 3 (MSB) of tileRec.cA's f32 bits. Of the candidate
  //     fields (cA/tag/typ) only cA has a byte-level tie to +0x13 in the findings:
  //     §5 maps +0x10..+0x13 to the channelA f32, so +0x12/+0x13 are its bytes
  //     2-3 (b13 = (f32bits(cA)>>>24)&0xff). typ/tag/i5 are legacy zero zone
  //     fields (tgen.js:196-197) with no record-byte correspondence. The real
  //     match byte P6 is register-carried, omitted by Ghidra — OPEN §8.1.
  //     P6_PROXY = 0x3F: the MSB every cA in [0.5,1) carries (§5: "b13 = 0x3F
  //     always" for cA ∈ [0.5,0.75]). Tagged consequence (§5 last para): with P6
  //     fixed, class-4 tiles whose cA < 0.5 (the k=4/5 land path writes
  //     cA ∈ [0,0.1], tgen.js:263) never match, so windows split toward ~1/~0
  //     instead of tracking the true conditional share until P6 is decoded.
  const GRASS_CLS_PROXY = 4;       // INFERRED: stands in for record byte +0x12 (OPEN §8.1/§9#1)
  const P6_PROXY = 0x3f;           // INFERRED: stands in for record byte +0x13 match (OPEN §8.1)
  const GRASS_H_OFFSET_OPEN = 0.0; // INFERRED: stands in for d3ab0 local_194 (OPEN §8.2)
  // f32Byte helper lives above columnLayers (shared).

  const GATE_CACHE = new Map();
  // Returns { share, pop }: share = S (cached per wx,wz — the window depends only
  // on the records, not on height), pop = Σw[+0x12 proxy] weight. The S > 0.5 and
  // height-gate decisions live in surfaceColour (height is a caller input there).
  function grassGate(wx, wz) {
    wx = +wx; wz = +wz;
    const key = (wx | 0) + "," + (wz | 0);
    const hit = GATE_CACHE.get(key);
    if (hit !== undefined) return hit;
    const tileRec = global.TGen.tileRec;
    if (typeof tileRec !== "function") {
      throw new Error("TerrainMaterial.grassGate requires window.TGen.tileRec.");
    }
    const x0 = wx - 16, x1 = wx + 16, z0 = wz - 16, z1 = wz + 16;
    const tx0 = Math.floor(x0 / 16), tx1 = Math.floor((x1 - 1e-9) / 16);
    const tz0 = Math.floor(z0 / 16), tz1 = Math.floor((z1 - 1e-9) / 16);
    let one = 0, both = 0;
    for (let tz = tz0; tz <= tz1; tz++) {
      for (let tx = tx0; tx <= tx1; tx++) {
        const ovx = Math.min(tx * 16 + 16, x1) - Math.max(tx * 16, x0);
        const ovz = Math.min(tz * 16 + 16, z1) - Math.max(tz * 16, z0);
        if (ovx <= 0 || ovz <= 0) continue;
        const u = (ovx * ovz) * INV256;
        const w = u * u;
        const r = tileRec(tx, tz);
        if (r.cls === GRASS_CLS_PROXY) {                 // +0x12 proxy test (INFERRED above)
          one += w;
          if (f32Byte(r.cA, 3) === P6_PROXY) both += w;  // +0x13 proxy test (INFERRED above)
        }
      }
    }
    const out = { share: one > 0 ? both / one : 0, pop: one };
    if (GATE_CACHE.size > 8192) GATE_CACHE.clear();
    GATE_CACHE.set(key, out);
    return out;
  }

  // ---- surfaceColour ----------------------------------------------------------
  // The viewer entry. layers is a 6-array (p5..p10) or a columnLayers() result.
  // Omitted → columnLayers(wx, wz). rgb is full intensity (see file header).
  function surfaceColour(wx, wz, height, layers) {
    let lanes;
    if (!layers) lanes = columnLayers(wx, wz, height).lanes;
    else if (Array.isArray(layers)) lanes = layers;
    else if (layers.lanes) lanes = layers.lanes;
    else throw new Error("surfaceColour: layers must be a 6-array or columnLayers() result.");
    // Grass override gate (findings §9, a1ce0 site-4 form): class share S > 0.5
    // over the ±window AND d3ab0's height gate round(h + local_194) > 100.
    // Independent of columnLayers' lanes by design (separate weighted-window
    // pass); the histogram/outer-gate OPEN items are listed at grassGate above.
    const g = grassGate(wx, wz);
    if (g.share > HALF && Math.round((+height || 0) + GRASS_H_OFFSET_OPEN) > HUNDRED) {
      const rgb = [0, 0, 0];
      // grassColour(out, x, z, p6, p8) — §7 EXACT arg mapping: param_4 = the
      // World+0x110 lane (p6 = lanes[1]), param_5 = the World+0x140 lane
      // (p8 = lanes[3], hard-wired 0 in this port so grassColour's rock blend
      // stays dormant — §7/§9#4). Surface flag 3 = the generators' grass branch
      // material (§1; BLOCK_NAMES labels 3 "Wet" — the mat-3-vs-mat-5 corpus
      // tension is findings §6/§8.5, OPEN).
      grassColour(rgb, wx, wz, lanes[1], lanes[3]);
      return { rgb: rgb, type: 3, typeName: blockTypeName(3) };
    }
    const d = materialDecision(height, lanes[0], lanes[1], lanes[2], lanes[5],
      wx, wz, lanes[3], lanes[4]);
    return { rgb: d.rgb, type: d.type, typeName: blockTypeName(d.type) };
  }

  global.TerrainMaterial = {
    earthColour: earthColour,
    grassColour: grassColour,
    rockColour: rockColour,
    materialDecision: materialDecision,
    surfaceColour: surfaceColour,
    blockTypeName: blockTypeName,
    columnLayers: columnLayers,
    grassGate: grassGate,
  };
})(window);
