/**
 * Cube World Omega 0.2.5 — road / bridge footprint emitter.
 *
 * Source: FUN_1800fd5b0 @ 0x1800fd5b0 (size 7600), real build
 * cubeworld-avx2.dll SHA256 574fe21b… (ghidra-proj/cwo025).
 * Dispatched on cell[0xe] == 10 (FUN_1804d3ab0:2753/2807), NOT cell[0xf]==10.
 *
 * Decompile: re/decomp/FUN_1800fd5b0.condensed.c
 * Fill primitive: FUN_180110440 @ 0x180110440 — 10th arg is the Y extent
 * (loop `while (param_10 + param_7 != y)`), type byte is descriptor[0x28]
 * (`local_260 = 6` at :328, read at FUN_180110440:101). The published
 * "Poison(19)" reading treats that 0x13 as a BlockType; the fill-box
 * decompile does not. Tagged OPEN below. Do not silently rename.
 *
 * build(cellX, cellZ, groundHeight) → cell-local voxels
 *   {x, y, z, c:[r,g,b], mat}
 *   x,z are offsets inside the 16×16 tile (world = cell*16 + offset).
 *   y is the writer's absolute voxel Y (no cell-Y origin).
 *
 * Noise: none in this emitter (rolls only). window.TGen is not required.
 */
(function (global) {
  "use strict";

  // roll / mix — same u32 family as FUN_1800fd5b0:165-167 and :189-191.
  // mix: (v>>13 ^ v) * 0x4bf19f61, then >>16 ^ .  VA salts 0x165667b1 / 0x27d4eb2f.
  function u32(x) { return x >>> 0; }
  function mix(v) {
    v = u32(v);
    v = Math.imul(u32(v ^ (v >>> 13)), 0x4bf19f61) >>> 0;
    return u32(v ^ (v >>> 16));
  }
  function roll(v) {
    v = u32(v);
    v = Math.imul(u32(v ^ (v >>> 16) ^ 0x3d), 9) >>> 0;
    v = Math.imul(u32(v ^ (v >>> 4)), 0x27d4eb2d) >>> 0;
    return u32(v ^ (v >>> 15));
  }

  // Half-intensity store. FUN_180110440:126 / FUN_1800fd5b0:1008.
  // DAT_1804fb6e8 = 0.5, DAT_1804fef74 = 255.
  function halfByte(c) {
    if (c < 0) return 0;
    const h = c * 0.5;
    return h > 255 ? 255 : h | 0;
  }
  function rgbOf(floats) {
    return [halfByte(floats[0]), halfByte(floats[1]), halfByte(floats[2])];
  }

  function pushBox(out, x0, z0, y0, sx, sz, sy, col, mat) {
    const c = rgbOf(col);
    for (let dz = 0; dz < sz; dz++) {
      for (let dx = 0; dx < sx; dx++) {
        for (let dy = 0; dy < sy; dy++) {
          out.push({ x: x0 + dx, y: y0 + dy, z: z0 + dz, c: c, mat: mat });
        }
      }
    }
  }

  /**
   * @param {number} cellX tile X (param_6)
   * @param {number} cellZ tile Z (param_7)
   * @param {number} groundHeight stand-in for the cell surface the emitter
   *   reads as max(byte@+9 + u16@+2, u16@+0 + byte@+8) (:212-227, :347-354).
   */
  function build(cellX, cellZ, groundHeight) {
    const tx = cellX | 0;
    const tz = cellZ | 0;
    // OPEN: real surface is the cell-record max above. No cell array is passed
    // to this API, so groundHeight is the surface for every lateral cell.
    const surf = groundHeight | 0;
    const out = [];

    // Seed R. :165-167. cell[0xb] added in the binary; that byte is not in
    // the API. OPEN: cell[0xb] treated as 0.
    const area = u32(Math.imul(tz >> 6, 0x27d4eb2f) + Math.imul(tx >> 6, 0x165667b1));
    const R = mix(area) % 100000;

    // Axis. :168-185: if W or E neighbour cell[0xe]==10, bVar18=1 (runs E–W),
    // else bVar18=0. OPEN: neighbours are not available. Stand-in is
    // roll(R)&1, which is the same 1-bit coin the emitter already rolls
    // (:189-191) — not the neighbour test.
    const bVar18 = roll(R) & 1;

    // Coin iVar6 = {0,1}[roll(R)&1]. :187-199.
    // When iVar6==0, working salt becomes R+0xe and bVar38 = (roll(R+0xd)&3)==0
    // (bVar38 is not consumed by the voxel writes read here).
    const iVar6 = roll(R) & 1;
    const s = iVar6 === 0 ? R + 0xe : R + 0xd;

    // Spacing 0..3. :294-297: ((roll(s+6)/6)*6 - roll + 6) >> 1.
    const spRoll = roll(s + 6);
    const spacing = (6 - (spRoll % 6)) >>> 1;

    // Palette lanes. :310-319 and the vector %40 (magic 0xcccccccd, *40 at
    // DAT_180501f30=40, add DAT_180501f40 = {180,140}).
    // OPEN: which lane is R vs G vs B. Assigned in store order
    // (fStack_27c, vmovlps lane0, lane1) and not renamed.
    const lane = function (salt, add) { return (roll(s + salt) % 40) + add; };
    let col;
    if (iVar6 === 0) {
      // :341-345. DAT_1804fe5a0=0.75, DAT_1804fe558=30, DAT_180501f70={20,45}.
      const b = (roll(s + 5) % 40 + 120) * 0.75 + 30;
      const r = (roll(s + 3) % 40 + 120) * 0.75 + 20;
      const g = (roll(s + 4) % 40 + 120) * 0.75 + 45;
      col = [r, g, b];
    } else {
      // :478-485. DAT_1804fe514=0.9. auVar56 = (roll(s+2)+0x50)%40 (:310).
      const b = ((roll(s + 2) + 0x50) % 40) * 0.9;
      const r = lane(0, 180) * 0.9;
      const g = lane(1, 140) * 0.9;
      col = [r, g, b];
    }

    // Type byte. local_260 = 6 (:328), never rewritten before the fills.
    // OPEN: STRUCTURES_ENGINE §6.1 calls the 4×4/2×2 boxes Poison(19) because
    // the 10th arg is 0x13. FUN_180110440 uses that arg as Y-count (19), and
    // stores descriptor[0x28]=6. Emitted mat is 6, the byte actually stored.
    const MAT = 6;

    // Post gate. :321-334: skip the 4×4 path when roll(s+7)%3==0 OR cell[8]==0.
    // OPEN: cell[8] (byte of u16@+8) is not in the API; treated as non-zero,
    // so only the %3 roll gates the 4×4 posts. iVar6==1 always reaches the
    // 2×2 posts (:478-534).
    const skip4 = (roll(s + 7) % 3) === 0;
    const yPost = surf - 0x14; // :371 y arg
    const yPier = surf - 2;    // :398

    if (iVar6 === 0 && !skip4) {
      // 4×4×19 posts + 6×6×1 piers. :362-410 (bVar18==0) and :412-456 (else).
      if (bVar18 === 0) {
        pushBox(out, spacing, 7, yPost, 4, 4, 0x13, col, MAT);
        pushBox(out, 16 - 4, 7, yPost, 4, 4, 0x13, col, MAT);
        pushBox(out, spacing, 6, yPier, 6, 6, 1, col, MAT);
        pushBox(out, 16 - 6, 6, yPier, 6, 6, 1, col, MAT);
      } else {
        pushBox(out, 7, spacing, yPost, 4, 4, 0x13, col, MAT);
        pushBox(out, 7, 16 - 4, yPost, 4, 4, 0x13, col, MAT);
        pushBox(out, 6, spacing, yPier, 6, 6, 1, col, MAT);
        pushBox(out, 6, 16 - 6, yPier, 6, 6, 1, col, MAT);
      }
    } else if (iVar6 === 1) {
      // 2×2×19 posts, offset |8 and -2. :497-534.
      if (bVar18 === 0) {
        pushBox(out, spacing, 8, yPost, 2, 2, 0x13, col, MAT);
        pushBox(out, 16 - 2, 8, yPost, 2, 2, 0x13, col, MAT);
      } else {
        pushBox(out, 8, spacing, yPost, 2, 2, 0x13, col, MAT);
        pushBox(out, 8, 16 - 2, yPost, 2, 2, 0x13, col, MAT);
      }
    }

    // Road surface. Main loop :584-1078. Band:
    //   bVar18==0: x in [0,16), z in [spacing, 16-spacing)
    //   else:      x in [spacing, 16-spacing), z in [0,16)
    // Per column, 2 voxels at surf-1 and surf-2 (:743-744, iVar32=2).
    // OPEN: the wedge that raises the column toward a lateral cell's height
    // (:604-654) is flat here because both lateral heights are groundHeight.
    // OPEN: the extra fill below the cell base (:966-1071) needs *cell < top;
    // not emitted. OPEN: FUN_180117ad0 mode (local_238 = 5 or bVar18^3) jitter
    // is not applied; colour is the ramp pair, which the non-torch path sets
    // equal (:665-670). Torch light-records (type 0x30, :721) are not voxels.
    const x0 = bVar18 === 0 ? 0 : spacing;
    const x1 = bVar18 === 0 ? 16 : 16 - spacing;
    const z0 = bVar18 === 0 ? spacing : 0;
    const z1 = bVar18 === 0 ? 16 - spacing : 16;
    const top = rgbOf(col);
    for (let x = x0; x < x1; x++) {
      for (let z = z0; z < z1; z++) {
        out.push({ x: x, y: surf - 1, z: z, c: top, mat: MAT });
        out.push({ x: x, y: surf - 2, z: z, c: top, mat: MAT });
      }
    }
    return out;
  }

  global.Roads025 = { build: build, MAT_STORED: 6 };
})(typeof window !== "undefined" ? window : globalThis);
