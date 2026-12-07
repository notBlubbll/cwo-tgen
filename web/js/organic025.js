/**
 * organic025.js — Cube World Omega 0.2.5 organic structure builder.
 *
 * Port of the real 0.2.5 emitters (ghidra-proj/cwo025, SHA256 574fe21b…):
 *   FUN_1800e5ea0  voxel walk, material pack, simplex-warped base
 *   FUN_1801108b0  per-voxel shape (tree ring / ruin cross / canopy disc)
 *   FUN_180110d90  per-voxel colour
 *
 * Cell class: 0x1f tree, 0x1e ruin/shrine cross (API kind "rock"), 0x1d bush.
 * Materials: Leaves 8, Cave 18 (FUN_1800e5ea0.condensed.c:493-495).
 * Noise: window.TGen.noise70 (FUN_1800e2850). Not reimplemented.
 *
 * Output voxels are cell-local: x = binary param_2 (0..15), y = binary param_3
 * (0..15), z = worldY − groundHeight (height above the cell ground; negative
 * where the shape starts 4 below the base).
 */
(function (global) {
  "use strict";

  const T = function () { return global.TGen || (global.window && global.window.TGen) || null; };
  function noise70(x, y) {
    const n = T();
    return n && n.noise70 ? n.noise70(x, y) : 0;
  }
  function elevAt(x, z) {
    const n = T();
    return n && n.elevAt ? n.elevAt(x, z) : 0;
  }

  function u32(x) { return x >>> 0; }
  function imul(a, b) { return Math.imul(a | 0, b | 0) | 0; }
  function i16(n) { return (n << 16) >> 16; }

  // C-style truncated division/modulo. The binary computes every `%` with a
  // magic-multiply pair (unsigned for `& 0xff`-ranged values, signed for the
  // colour tints), i.e. truncation toward zero — never JS `%`, which floors.
  //   mod   : asm 180110d42-d54 (%5), 180110eec-ef6 (%3), 180110ec6-ed3
  // asm 180111017-01d also uses SAR 1 for a *signed* halving, so `idiv` floors
  // (arithmetic shift), unlike C's `/`. Inputs here are >= 0, so both agree.
  function cDiv(a, b) { return (a - (a % b)) / b; }
  function cMod(a, b) { const r = a % b; return r !== 0 && (r < 0) !== (b < 0) ? r + b : r; }
  function idiv(a, b) { return Math.floor(a / b); }  // asm SAR 1 = arithmetic shift (floor)

  // f32 constants, VA = 0x180000000 + rva. Non-dyadic values via the dumped f32.
  const F_HALF = 0.5;             // DAT_1804fb6e8  f32 0.5   colour scale + round bias
  const F_ONE = 1.0;              // DAT_1804fb290  f32 1.0
  const F_255 = 255.0;            // DAT_1804fef74  f32 255
  const F_NEG75 = -7.5;           // DAT_180501b80  f32 -7.5  disc centre
  const F_65 = 6.5;               // DAT_180501bd4  f32 6.5
  const F_51 = 5.099999904632568; // DAT_180501b9c  f32 5.1   inner disc / hypot gate
  const F_76 = 7.599999904632568; // DAT_180501bd8  f32 7.6   dome radius
  const F_125 = 1.25;             // DAT_1804fe5ac  f32 1.25
  const F_M25 = -2.5;             // DAT_180501bd0  f32 -2.5  trunk ring width
  const F_012 = 0.11999999731779099; // DAT_1804fe548
  const F_004 = 0.03999999910593033; // DAT_1804fe6c8
  const F_0035 = 0.03500000014901161; // DAT_1804feeac
  const F_5 = 5.0;                // DAT_1804fe5c0  warp weight
  const F_8 = 8.0;                // DAT_1804fe5f0
  const F_M2 = -2.0;              // DAT_1804fba18
  const COL_RG = [107.0, 68.0];   // DAT_180501c20 / +4   default tint R,G
  const COL_B = 35.0;             // DAT_180501b98         default tint B
  const DOME_RG = [184.0, 151.0]; // DAT_180501c10 / +4   kind-2 tint R,G
  const DOME_B = 71.0;            // DAT_180501c00
  // kind-3 qwords are two f32s, not one (DAT_180501bf0 = 123,82; DAT_180501be0 = 143,99)
  const CAVE_EVEN = [123.0, 82.0, 42.0]; // even local-y: DAT_180501bf0 + 42
  const CAVE_ODD = [143.0, 99.0, 52.0];  // odd local-y:  DAT_180501be0 + 52

  function mixStep(h) {
    h = u32(h);
    return imul(u32(h >>> 13) ^ h, 0x4bf19f61);
  }

  // Column hash (tree trunk + rock accents). Reused verbatim by
  // FUN_180110d90's tree tint (asm 180110f48-180110f76), so one routine
  // serves both functions. The asm multiplies by 0x61c88647 and 0x9499d5b —
  // the two's-complement of the C's negative immediates. Note the rotate of
  // the halves: the x-term is built from c11's HIGH nibble and the z-term
  // from c11's low nibble (asm 180110d01-d0b: `shr ecx,1` after
  // `and edx,0xfffffff0` and `shl ecx,4; movzx ecx,cl`).
  function columnHash(cell, x, z) {
    const c11 = cell.b11 & 0xff;
    const salt = cell.bb & 0xff;
    const xterm = (((c11 & 0x0f) << 4) + x) >>> 1;
    const zterm = ((c11 & 0xf0) + z) >>> 1;
    let h = imul(xterm, 0x9e3779b9) ^ salt;
    h = imul(h, 0x165667b1);
    h = u32(h + imul(zterm, 0xf6b662a5) + 0x391b52f4);
    return mixStep(h);
  }

  // ---- FUN_1801108b0 -------------------------------------------------------

  // Tree ring. Radius instruction is `shr r8d, 6; and r8d, 0xc; add r8d, 0xc`
  // (asm 180110aea-af2) — the mask 0xc selects bits 8-9 of the u16, giving
  // radius ∈ {12,16,20,24}. Ported as the instruction reads.
  function shapeTree(cell, x, z, y) {
    const u16 = cell.u4 & 0xffff;
    const c11 = cell.b11 & 0xff;
    const radius = ((u16 >>> 6) & 0x0c) + 0x0c;
    const sx = x + ((c11 & 0x0f) << 4); // lane0, asm 180110b0a-b21
    const sz = z + (c11 & 0xf0);        // lane1
    const bits01 = u16 & 3;
    const bits23 = (u16 >>> 2) & 3;
    const cxPre = (bits01 + 6) * F_8;   // DAT_180501bc0 adds 6, then * DAT_1804fe5f0
    const czPre = (bits23 + 6) * F_8;
    // comp = abs((pos+0.5) - centrePre) + (radius - (centrePre-2))
    // asm 180110b57-b8f. The -2 is DAT_1804fba18, applied to the centre before
    // the radius subtract, NOT to the abs operand.
    const compX = Math.abs((sx + F_HALF) - cxPre) + (radius - (cxPre + F_M2));
    const compZ = Math.abs((sz + F_HALF) - czPre) + (radius - (czPre + F_M2));
    const f = Math.hypot(Math.max(compX, 0), Math.max(compZ, 0))
            + Math.min(Math.max(compX, compZ), 0)
            - radius;
    // vucomiss: fail if f > 0 or f < -2.5 (DAT_180501bd0). Equal passes.
    if (!(f <= 0) || f < F_M25) return 0;

    // Notch cuts, asm 180110bda-cec. Centres are ((bits)*8 + 0x30) | 8.
    const centreX = (bits01 * 8 + 0x30) | 8;
    const centreZ = (bits23 * 8 + 0x30) | 8;
    const hi = (u16 >>> 4) & 0x0f;
    if (sz <= 0x0f && (hi & 4) !== 0 && Math.abs(sx - centreX) < 4) return 0;
    if (hi >= 8) {
      const thr = (((bits23 + 6) & 0xffff) << 4) - 0x10;
      if (sz >= thr && Math.abs(sx - centreX) < 4) return 0;
    }
    if (sx <= 0x0f && (hi & 1) !== 0 && Math.abs(sz - centreZ) < 4) return 0;
    let blocked = false;
    if ((hi & 2) !== 0 && sx >= (((bits01 + 6) & 0xffff) << 4) - 0x10) {
      blocked = Math.abs(sz - centreZ) < 4;
    }
    if (y < -4 || blocked) return 0;

    // Ragged top: (mixed hash) % 5 + 6. asm 180110d42-d5d, jle; the magic pair at
    // 180110d42-d54 runs imul/shr on a ZERO-EXTENDED rcx → UNSIGNED %5, so fold the
    // mix to >>> 0 first (signed cMod was cap−1 mod 5 on negative hashes; see
    // .opencode-findings/cwo-tgen-structures-wasm-final-2026-12-05.md:73-79).
    const h = columnHash(cell, x, z);
    const cap = (((u32(h >>> 16) ^ h) >>> 0) % 5) + 6;
    return y <= cap ? 1 : 0;
  }

  // Ruin / shrine cross. API kind "rock". Returns 3 (Cave) or 1 (Leaves).
  // Ghidra prints `return 0x20801` at FUN_1801108b0.condensed.c:165; the
  // assembly sets AL = 1 (180110abb `mov al, 1`) after `mov eax, 0x20820`.
  // The colour fn takes the low byte, so both readings are kind 1. Ported AL.
  function shapeRock(x, z, y) {
    if ((y - 1) >>> 0 < 0x15 && (x - 7) >>> 0 < 2 && z === 3) return 3;
    if ((y + 3) >>> 0 <= 0x17 && (x === 0x0b || x === 4) && (z === 4 || z === 0x0b)) return 1;
    if (y >= 0 && y <= 0x11 && ((0x20820 >>> y) & 1) !== 0) {
      if ((x === 4 || x === 0x0b) && (z - 4) >>> 0 < 8) return 1;
      if ((z === 4 || z === 0x0b) && (x - 4) >>> 0 < 8) return 1;
      return 0;
    }
    // asm 180110cb6-cd7: return 1 only when y−21 ∈ {−2,−1} (y ∈ {19,20})
    // and both axes are in [4, 11].
    const dy = y - 0x15;
    if ((dy === -2 || dy === -1) && (x - 4) >>> 0 < 8 && (z - 4) >>> 0 < 8) return 1;
    return 0;
  }

  // Bush / canopy disc. Hole bit 3 uses `setb` (unsigned) on (x−6), so x must
  // be in [6,9], not the decompile's signed `param_2-6 < 4` (which includes 0..5).
  // asm 1801109bc-9d0.
  function shapeBush(cell, x, z, y) {
    const r = Math.hypot(x + F_NEG75, z + F_NEG75);
    if (y === 0 && r <= F_65) return 1;
    if (r <= F_65 && (y - 1) >>> 0 <= 7 && r >= F_51) {
      const b = cell.b11 & 0xff;
      const zIn = (z - 6) >>> 0 <= 3;
      let hole;
      if (zIn && x >= 8 && (b & 2) !== 0) hole = true;
      else if (zIn && x <= 7 && (b & 1) !== 0) hole = true;
      else if ((x - 6) >>> 0 <= 3 && z <= 7 && (b & 4) !== 0) hole = true;
      else hole = (x - 6) >>> 0 < 4 && z >= 8 && (b & 8) !== 0;
      if (y > 5 || !hole) return 1;
    }
    if (y > 8 && r <= F_76) {
      const n = Math.floor((F_76 - r) * F_125); // vroundss imm 9 = floor
      if (y <= n + 9 && y >= n + 8) return 2;
    }
    return 0;
  }

  function shapeOf(cell, klass, x, z, y) {
    if (klass === 0x1f) return shapeTree(cell, x, z, y);
    if (klass === 0x1e) return shapeRock(x, z, y);
    if (klass === 0x1d) return shapeBush(cell, x, z, y);
    return 0;
  }

  // ---- FUN_180110d90 -------------------------------------------------------

  function tintScale(t) {
    const f = t + F_ONE;
    return [f * COL_RG[0], f * COL_RG[1], f * COL_B];
  }

  function colourOf(cell, klass, kind, x, z, y) {
    const salt = cell.bb & 0xff;
    if (klass === 0x1e && kind === 1) {
      // FUN_180110d90.condensed.c:21-37. Only y ∈ {5, 11, 17} feeds the multiply.
      let u = 0;
      if (y === 0x0b || y === 5 || y === 0x11) u = imul(y, 0x9e3779b9);
      u = u32(imul(u ^ salt, 0x165667b1) + 0x391b52f4);
      u = mixStep(u);
      return tintScale(((u32(u >>> 16) ^ u) & 3) * F_004);
    }
    if (kind === 1) {
      if (y === 0 && klass === 0x1d) {
        let u = mixStep(u32(imul(salt, 0x165667b1) + 0x391b52f4));
        let axis = x;
        if (((u32(u >>> 16) ^ u) & 1) === 0) axis = z;
        const half = idiv(axis, 2);   // asm 180110e91-97: SHR 0x1f; ADD; SAR 1
        u = u32(imul(imul(half, 0x9e3779b9) ^ salt, 0x165667b1) + 0x391b52f4);
        u = mixStep(u);
        // asm 180110ec6-ed3 %5: same unsigned-fold fix as the tree cap above — the
        // ly=0 grass tint had 100 colour diffs vs the lift
        // (.opencode-findings/cwo-tgen-structures-wasm-final-2026-12-05.md:80-81).
        return tintScale((((u32(u >>> 16) ^ u) >>> 0) % 5) * F_004);
      }
      if (klass === 0x1f) {
        // FUN_180110d90.condensed.c:53-64. RGB before the caller's ×0.5.
        // `%` again C-truncated: asm 180110ec6-ed3 (%3), 180110fe4-ffb (%35),
        // 180111000-ffd +0x50, 180110fd6-da (%0x23 +0x30).
        const h = columnHash(cell, x, z);
        const hi = h >>> 16;
        const mixed = u32(h ^ hi);
        const u6 = imul(hi, 0x47af) >>> 16;
        const inner = ((((hi - u6) & 0xffff) >>> 1) + u6) >>> 4;
        const b = i16(i16(inner) * -0x19 + i16(hi) + 0x18);
        return [cMod(mixed, 0x31) + 0x50, cMod(mixed >>> 8, 0x23) + 0x30, b];
      }
    } else if (kind === 3) {
      return (y & 1) === 0 ? CAVE_EVEN : CAVE_ODD;
    } else if (kind === 2) {
      const f = ((y - (z + x)) & 3) * F_0035 + F_ONE;
      return [f * DOME_RG[0], f * DOME_RG[1], f * DOME_B];
    }
    return tintScale(cMod(idiv(z, 2) + idiv(x, 2), 3) * F_012);
  }

  // Stored channel: clamp(0.5 * float, 0, 255) then trunc toward 0.
  // asm 1800e66b5-66f7: vmulss xmm13 (0.5), vminss xmm10 (255), vcmpltss vs 0, vcvttss2si.
  function storeChannel(c) {
    const v = F_HALF * c;
    if (!(v > 0)) return 0;
    if (v > F_255) return 255;
    return v | 0;
  }

  // Warp pair passed to FUN_180111db0. Two inlined FUN_1800e2850 calls.
  // Lane order from the stores immediately before the call (asm 1800e653e / 1800e6547):
  //   [rsp+0x88] low  = second noise * DAT_1804fe5c0  → added to world X
  //   [rsp+0x8c] high = first  noise * DAT_1804fe5c0  → added to world Z
  // First  = noise70(x*0.07, z*0.05+12333)   DAT_180501b78 / DAT_180501b68 / DAT_180501b70
  // Second = noise70(z*0.07, x*0.05+3984)    DAT_180501b88
  // noise70 already includes ×70 (DAT_1804ff160); the extra ×5 is DAT_1804fe5c0.
  function warpPair(wx, wz) {
    const n1 = noise70(wx * 0.07, wz * 0.05 + 12333) * F_5;
    const n2 = noise70(wz * 0.07, wx * 0.05 + 3984) * F_5;
    return [n2, n1];
  }

  // Cell bytes the shape needs. Vertical extents are the placer's exact stores
  // (FUN_18024afd0.condensed.c tree +9 = 0x10, bush +9 = 0x14, rock +9 = 0x15).
  //
  // The u16 at cell+4 is NOT per-cell. FUN_18024afd0 (asm 0x18024b05f-0x18024b08b)
  // packs one word from the patch seed and stores it at record+10 for EVERY cell
  // of the patch (`mov qword [rsp+0xc8], r10`); the emitter's cell base is
  // record+6 (FUN_1800e5ea0 asm 0x1800e5f44 `lea r15,[r9+rax*8]`, passed as rcx to
  // FUN_1801108b0 at 0x1800e663c), so record+10 is cell+4. The word's inputs are the
  // scalar head of FUN_18024a810 (asm salts verified at 0x18024a899/0x18024a8ee/
  // 0x18024a921/0x18024a97b/0x18024a9aa, nibble table DAT_1805104c0 = 04,02,08,01):
  //   W  = roll(seed ^ 0x9e3779b9) % 3 + 7
  //   H  = (roll(seed ^ 0x3c6ef372) & 3) + 6
  //   c8 = (roll(seed ^ 0xdaa66d2b) & 3) * 4 + 0xc
  //   c4 = OR of 1..4 nibbles from DAT_1805104c0 (roll ^ 0x1715609d, count ^ 0x78dde6e4)
  //   t  = c8>=12 ? c8-0xc : c8-9
  //   u4 = ((t & 0x3fc) << 6) | (c4 << 4) | (H*4 - 24) | (W - 6)   masked to 16 bits
  // Bits 8-9 of that word are (c8-12)>>2 ∈ {0,1,2,3}, so the emitter's radius
  // `((u16 >>> 6) & 0xc) + 0xc` is exactly c8 ∈ {12,16,20,24}. A byte-wide stand-in
  // can never set them, which pinned every tree at radius 12.
  //
  // OPEN (2026-12-07): not computable from (cellX, cellZ). Both bytes belong to
  // the kind-36 plot, and the plot is not this cell. Chain, xref025 on the 0.2.5
  // image: FUN_18023bfa0 (12 sites) → FUN_18023f690 case 0x24 → FUN_1802472a0(ax,
  // ay, grid, seed) → FUN_18024afd0 at 0x18024764f. The seed is
  //   mix(mix(ax*0x165667b1 + ay*0x27d4eb2f + 0xbec20426) * 0x165667b1
  //       + (ax + ay)*0x27d4eb2f + 0xaa31923d)
  // and only when mix(ax*0x165667b1 + ay*0x27d4eb2f + 0xe18a3737) % 10 == 0
  // (asm 0x18023c21f `imul eax, ecx, 0xcccccccd; ror eax, 1; cmp eax, 0x1999999a`).
  // That roll is skipped unless the area class byte isn't 0x0d, FUN_18024c2a0(ax,
  // ay, 'CONS') allows it, and a 0xc0-stride scan of the area buffer finds
  // nothing. FUN_1802472a0 then runs 128 attempts (`cmp r13d, 0x80` at
  // 0x180247353) and keeps the first whose 64×64 record window is clear
  // (min level+type > 0x1fe, spread <= 0x30). Stamp origin = (col+3, row+3)
  // (`lea edx, [rcx+3]` / `lea r8d, [rax+3]` at 0x1802474cc / 0x1802474cf).
  // b11 = col|(row<<4) is the cell's place inside that W×H rectangle.
  // Missing context: the area class byte and the 64×64 records the clearance
  // reads (level @+6, occupancy @+0x1b, the flag bytes). tgen.js featureAt is a
  // class-0xe tile split by cA >= 0.5; World2019 has macro height and an optional
  // static __realPoiCells capture. Neither is this grid, so the stand-in below
  // stays INFERRED — it is not the game's seed, and b11 stays 0 (the corner).
  //
  // byte@+0xb: for every cell, first the seed's low byte (`mov byte
  // [r11+r14*8+0xb], bl` at 0x18024b20c, ebx = param_4 from 0x18024afe3). Bush
  // cells then overwrite it with the per-hole hash (asm 0x18024b22d `imul
  // ebp,r8d,0x9e3779b9; xor ebp,ebx; imul ebp,0x165667b1; add ebp,[rsp+0x58]`),
  // which needs the hole's (col, row). Trees and rocks keep the seed byte.
  function patchWord(seed) {
    function roll(salt) {
      return u32(mixStep(u32(Math.imul(u32(seed ^ salt), 0x165667b1) + 0x391b52f4)));
    }
    const W = (roll(0x9e3779b9) % 3) + 7;
    const H = (roll(0x3c6ef372) & 3) + 6;
    const c8 = ((roll(0xdaa66d2b) & 3) * 4) + 0x0c;
    const nib = [0x04, 0x02, 0x08, 0x01]; // DAT_1805104c0
    const idx = roll(0x1715609d);
    let c4 = nib[idx & 3];
    const n = roll(0x78dde6e4) & 3;
    if (n !== 0) {
      c4 |= nib[(idx + 1) & 3];
      if (n !== 1) {
        c4 |= nib[(idx & 3) ^ 2];
        if (n !== 2) c4 |= nib[(idx - 1) & 3];
      }
    }
    const t = ((c8 - 0x0c) | 0) >= 0 ? c8 - 0x0c : c8 - 9;
    return u32(((t & 0x3fc) << 6) | ((c4 & 0xff) << 4) | u32(H * 4 + 0xffe8) | u32(W + 0xfffa)) & 0xffff;
  }

  function cellFields(cellX, cellZ, kind) {
    // INFERRED seed: the planner's own (attempt, seed, ax) mix with the attempt
    // term dropped, keyed by the cell the viewer is drawing.
    const seed = u32(mixStep(u32(Math.imul(cellX | 0, 0x165667b1) + Math.imul(cellZ | 0, 0x27d4eb2f))));
    if (kind === "tree") return { extent: 0x10, u4: patchWord(seed), bb: seed & 0xff, b11: 0 };
    if (kind === "bush") {
      // OPEN: the real salt is the hole hash, which needs the hole's (col, row).
      // The seed byte is what the cell holds until that overwrite, so it is the
      // closest value this call can produce. The hole-bit nibble is likewise the
      // quadrant code (1/2/4/8); 1 << (salt & 3) only matches its *shape*.
      const salt = seed & 0xff;
      return { extent: 0x14, u4: 0, bb: salt, b11: 1 << (salt & 3) };
    }
    return { extent: 0x15, u4: 0, bb: seed & 0xff, b11: 0 };
  }

  function klassOf(kind) {
    if (kind === "tree") return 0x1f;
    if (kind === "rock") return 0x1e;
    if (kind === "bush") return 0x1d;
    return 0;
  }

  // Tree column base. Real code: floor(FUN_180111db0(wx, wz, warp) + 0.5)
  // (vroundss imm 9 at asm 1800e6574, addend xmm13 = DAT_1804fb6e8 = 0.5).
  // OPEN: FUN_180111db0 is a "ground at warped (x,z)" sampler (it folds the
  // warp pair, scales each by 32.0 = DAT_1804fede4, walks a 16x16 tile
  // neighbourhood and ends in a FUN_180119450-style column solve), not the
  // plain macro height. It is not ported here (see FUN_180111db0.condensed.c
  // and FUN_180119450.condensed.c), so the warp is applied as a position
  // displacement into TGen.elevAt (the ported macro height, not
  // FUN_180111db0), then re-anchored on groundHeight so z stays "height above
  // the cell's ground":
  //   base = floor(groundHeight + elevAt(wx+dx, wz+dz) − elevAt(wx, wz) + 0.5)
  // Non-trees use the ushort at cell+2 (FUN_1800e5ea0.condensed.c:464), taken
  // as groundHeight. OPEN: that ushort is not passed in.
  function columnBase(kind, cellX, cellZ, x, y, groundHeight) {
    if (kind !== "tree") return Math.trunc(groundHeight);
    const wx = cellX * 16 + (x & 0x0e); // uVar15 & 0xe | (cellX << 4)
    const wz = cellZ * 16 + (y & 0x0e);
    const w = warpPair(wx, wz);
    let delta = 0;
    const here = elevAt(wx, wz);
    const there = elevAt(wx + w[0], wz + w[1]);
    if (Number.isFinite(here) && Number.isFinite(there)) delta = there - here;
    const h = groundHeight + delta;
    if (!Number.isFinite(h)) return Math.trunc(groundHeight);
    return Math.floor(h + F_HALF);
  }

  function build(cellX, cellZ, kind, groundHeight) {
    const klass = klassOf(kind);
    if (!klass || !Number.isFinite(groundHeight)) return [];
    const cell = cellFields(cellX | 0, cellZ | 0, kind);
    const out = [];
    for (let y = 0; y < 16; y++) {
      for (let x = 0; x < 16; x++) {
        const base = columnBase(kind, cellX, cellZ, x, y, groundHeight);
        // local y = i−4. FUN_1800e5ea0.condensed.c:480,572 bound it by cell[9], but the
        // real loop is a do-while whose body runs once PAST the failing condition → one
        // extra ly=extent iteration (rock gains (7,3,21),(8,3,21); rock 328→330; see
        // .opencode-findings/cwo-tgen-structures-wasm-final-2026-12-05.md:84-86).
        for (let i = 0; i - 4 <= cell.extent; i++) {
          const ly = i - 4;
          const shape = shapeOf(cell, klass, x, y, ly);
          if (shape === 0) {
            // Bush still enters the writer and may set a material-0 blue bit
            // (grass tint, asm 1800e6708-). Not a Leaves/Cave voxel. Omitted.
            continue;
          }
          const kindByte = shape & 0xff;
          const mat = kindByte === 3 ? 18 : 8;
          const raw = colourOf(cell, klass, kindByte, x, y, ly);
          const z = (base + ly) - groundHeight;
          out.push({
            x: x,
            y: y,
            z: z,
            c: [storeChannel(raw[0]), storeChannel(raw[1]), storeChannel(raw[2])],
            mat: mat,
          });
        }
      }
    }
    return out;
  }

  global.Organic025 = {
    build: build,
    // Exposed for the smoke test only. The viewer calls build().
    _fields: cellFields,
    _radius: function (cell) { return ((cell.u4 >>> 6) & 0x0c) + 0x0c; },
  };
})(typeof window !== "undefined" ? window : global);
