/**
 * rocks025.js — Cube World Omega 0.2.5 landscape boulder.
 *
 * The viewer's "rock" is not organic025 shapeRock (FUN_1800e5ea0 class 0x1e,
 * a Leaves/Cave shrine cross) and not Trees2019.boulder (2019
 * CaveBuilder::raiseBoulder, an authored stand-in). The voxels the 0.2.5
 * section generator actually stamps for a ROCK landmark are Phase E kind 9:
 *
 *   FUN_1804d3ab0 case 9  (asm 0x1804d8b6b..0x1804d8cde, call 0x1804d8cd9)
 *     → FUN_18036c220  capped-fill walker
 *     → FUN_180368d60  flat-bottom dome test
 *
 * Kinds 8 and 11 share the sibling walker FUN_18036ae60 → FUN_1803686c0
 * (full noise ellipsoid; kind 11 is three-quarter size). Kind 7 is the
 * ellipse SHELL (FUN_180369460) and is not a boulder — build() rejects it.
 *
 * FUN_1800e6c10 (cell class 0x19/0x1a) is a different thing: a 16×16 Rock(14)
 * ruin shell with lit slits. It is not what a landmark rock tile draws.
 * Pass kind "ruin" and build() returns [] with out.unmapped set.
 *
 * build(cellX, cellZ, kind, groundHeight) → [{x,y,z,c,mat}, ...]
 *   cellX, cellZ   16-voxel TILE indices (the dispatcher's outer / inner
 *                  loops, ebx / r13d at 0x1804d87df / 0x1804d8b6b). Not
 *                  world voxels.
 *   kind           9 | "rock" | "boulder" (default), 8, 11 | "band".
 *   x, y           offsets from the tile CENTRE (cell*16+8), same frame as
 *                  Trees2019.boulder. x is world X, y is world Z.
 *   z              height above groundHeight. Kind 9 starts ON the ground
 *                  (the walker begins at the column surface). Kinds 8/11
 *                  also emit the underground half (z < 0).
 *   c              stored RGB bytes. The walker writes min(255, max(0,
 *                  0.5·FUN_1800e1d90)) with material 6 (asm local_1d5 = 6
 *                  at FUN_18036c220.condensed.c:461).
 *   mat            6 (Building). Landmark rock is not BlockRock 14.
 *
 * Requires tgen.js (TGen.noise70 = FUN_1800e2850, output ≈ [-1, 1]).
 *
 * OPEN (not recoverable from cellX/cellZ/kind/groundHeight):
 *   - Which tiles ARE rocks. The POI placer's shared counter
 *     (FUN_18022f2d0) decides that. build() draws the shape for a tile
 *     the caller already chose.
 *   - The solid-fraction / water gates (FUN_1804e5010, FUN_18036d650).
 *     Asm 0x1804d8c12: the landmark is skipped only when the solid sample
 *     is > 0 AND the water sample is > 0. Not applied.
 *   - ry is the cell's variant byte (record+8, the byte passed at
 *     0x1804d8c9f `movzx edx, byte ptr [r15+8]`). On a lottery HIT that
 *     byte is mix(hsalt(x,z,0x1acd3def)) % {13,6} + {8,4}
 *     (poiplacer-spec :3035-3055). The density-forced kind-9 variant
 *     `(mix % 18) + 2` is a different formula and is NOT used here.
 *   - Per-column ground is FUN_180111db0. Here every column starts at the
 *     caller's groundHeight (flat). A real slope would lift each column.
 *   - FUN_1800e1d90's climate weights come from FUN_18036bdd0. They are
 *     passed as 0, so the tint and the blend band are off. The grey
 *     body (lanes at 180, two octaves) is the real formula.
 */
(function (global) {
  "use strict";

  function noise(x, y) {
    const n = global.TGen || (global.window && global.window.TGen);
    if (!n || !n.noise70) throw new Error("Rocks025 requires tgen.js (TGen.noise70)");
    return n.noise70(x, y);
  }

  function u32(x) { return x >>> 0; }

  // The dispatcher's mix: ((s >> 13) ^ s) * 0x4bf19f61, then (>> 16) ^ .
  // Asm 0x1804d8c5c..0x1804d8c70 (radius) and 0x1804d8b82..0x1804d8b94 (centre).
  // Both sites are `shr edx, 0x10`, matching the decompile's `>> 0x10`.
  function mix(s) {
    s = u32(s);
    const m = Math.imul(u32(s >>> 13) ^ s, 0x4bf19f61) >>> 0;
    return (m >>> 16) ^ m;
  }

  function add32(a, b) { return (a + b) | 0; }

  // The dispatcher's mixes are u32. JS `%` keeps the dividend's sign, and
  // `mix` returns an int32 (the final `^`), so a hash with the high bit set
  // made `hV % 13` negative and `ry` land on 0 — the dome test then rejects
  // the whole cell (insideCapped, ry < 1). The binary's remainder is
  // unsigned (0x24924925 multiply). This is that remainder, not a new formula.
  function umod(n, m) { return (n >>> 0) % m; }

  // Centre + radii. Asm 0x1804d87df..0x1804d8812 (salts) and the kind-9 body.
  function place(cellX, cellZ, kind) {
    const x = cellX | 0;
    const z = cellZ | 0;
    const xk = Math.imul(x, 0x165667b1);
    const zk = Math.imul(z, 0x27d4eb2f);
    const hZ = mix(add32(add32(xk, 0xcc8624d2), zk)); // [rbp+0x17a8]
    const hX = mix(add32(add32(xk, 0xbbb20554), zk)); // [rbp+0x17c0]
    const hR = mix(add32(add32(xk, 0x865a8b2a), zk)); // [rbp+0x17c8]
    // (cell<<4)|5. Low nibble of cell<<4 is 0, so OR 5 == +5 (0x1804d87f4).
    // `<<` is an int32 shift: cell >= 2^27 (the survey world, tile ~
    // 1.34e8) wraps and the dome lands 2^32 voxels from the tile the mesher
    // anchors to, because that anchor is the exact product (cell*16+8).
    // `* 16` is the same bits wherever the shift does not wrap.
    const cx = (x * 16 + 5) + umod(hX, 6);
    const cz = (z * 16 + 5) + umod(hZ, 6);
    let rx;
    if (kind === 9) rx = umod(hR, 7) + 8;             // 0x1804d8c9c `add ecx, 8`
    else if (kind === 11) rx = ((umod(hR, 7) + 5) * 3) >>> 2; // 0x1804d8a44 cmov
    else rx = umod(hR, 7) + 5;                        // kind 8
    // Variant byte. Lottery hit, not the density-forced formula. See header.
    const hV = mix(add32(add32(xk, Math.imul(z, 0x27d4eb2f)), 0x1acd3def));
    const ry = kind === 11 ? umod(hV, 6) + 4 : umod(hV, 13) + 8;
    return { cx: cx, cz: cz, rx: rx, rz: rx, ry: ry };
  }

  // FUN_180368d60. rx/rz/ry < 1 → false (condensed.c:28).
  // n1 freq 0.075 (DAT_180513250), n2/n3 freq 0.085 (DAT_1805271f0).
  function insideCapped(x, z, y, cx, cz, base, rx, rz, ry) {
    if (rx < 1 || rz < 1 || ry < 1) return false;
    const n1 = noise(x * 0.075 + 4374, z * 0.075 + 9898);          // :35-36, :92
    let t = (y - base) / ry + n1 * 0.5;                            // :34, :93
    if (t > 1) t = 1;
    else if (t < -1) t = -1;                                       // :94-100 clamp
    t = t * t * t;                                                 // :102
    if (t < 0) t = 0;                                              // :167 vmaxss 0
    const n2 = noise(x * 0.085 + 4374, y * 0.085 + 7665);          // :106-108, :169
    const dz = (z - cz) / rz + n2 * 0.35;                          // :105, :170
    const n3 = noise(z * 0.085 + 3432, y * 0.085 + 65465);         // :172-173, :229
    const dx = (x - cx) / rx + n3 * 0.35;                          // :171, :230
    return t * t + dx * dx + dz * dz <= 1;                         // :231
  }

  // FUN_1803686c0. All three samples at 0.075. Weights 0.5 / 0.25 / 0.25.
  // n2's second input is Y, not Z (condensed.c:101-102, :159) — the summary
  // table that says `0.075·z+7665` does not match the decompile.
  function insideBand(x, z, y, cx, cz, base, rx, rz, ry) {
    if (rx < 1 || rz < 1 || ry < 1) return false;
    const n1 = noise(x * 0.075 + 4374, z * 0.075 + 9898);
    const dy = (y - base) / ry + n1 * 0.5;                         // :94-96, :158
    const n2 = noise(x * 0.075 + 4374, y * 0.075 + 7665);
    const dz = (z - cz) / rz + n2 * 0.25;                          // :100, :160
    const n3 = noise(z * 0.075 + 3432, y * 0.075 + 65465);         // :162-163, :219
    const dx = (x - cx) / rx + n3 * 0.25;                          // :161, :220
    return dy * dy + dx * dx + dz * dz <= 1;                       // :221
  }

  // FUN_1800e1d90 with the three climate weights at 0 (FUN_18036bdd0 OPEN),
  // then the walker's pack: byte = trunc(min(255, max(0, 0.5·c))).
  // Lanes DAT_1804fe5d0 = 180, shrink DAT_1804fe5fc = 0.3, freqs 0.1 / 0.4,
  // offset DAT_1804ff008 = 98984. h is the world Y (4th arg of the call at
  // FUN_18036c220.condensed.c:446).
  function colourByte(x, z, y) {
    const n1 = noise(x * 0.1, y * 0.4);
    const n2 = noise(z * 0.1 + 98984, y * 0.4);
    const f = ((n1 + n2) * 0.5 + 1) * 0.5 * 0.3;
    const c = 180 * (1 + f) * 0.5;
    if (!(c > 0)) return 0;
    const b = c > 255 ? 255 : c;
    return b | 0;
  }

  function kindOf(kind) {
    if (kind === undefined || kind === null || kind === "rock" || kind === "boulder" || kind === 9 || kind === "9") return 9;
    if (kind === 8 || kind === "8" || kind === "hill") return 8;
    if (kind === 11 || kind === 0xb || kind === "11" || kind === "band") return 11;
    if (kind === 0x19 || kind === 0x1a || kind === "ruin") return 0;
    return -1;
  }

  function build(cellX, cellZ, kind, groundHeight) {
    const k = kindOf(kind);
    const out = [];
    if (k === 0) {
      out.unmapped = "FUN_1800e6c10 is the 16x16 Rock(14) ruin (class 0x19/0x1a), not the landmark boulder";
      return out;
    }
    if (k < 0) {
      out.unmapped = "kind " + kind + " is not a Phase-E rock (7 is the ellipse shell, rejected)";
      return out;
    }
    if (!Number.isFinite(groundHeight)) return out;
    const base = groundHeight | 0;
    const p = place(cellX | 0, cellZ | 0, k);
    const ox = (cellX | 0) * 16 + 8;
    const oz = (cellZ | 0) * 16 + 8;
    const inside = k === 9 ? insideCapped : insideBand;
    // Kind 9 walker: x,z = centre ± radius ± 5 (FUN_18036c220.condensed.c:113-118),
    // y from the column surface up to base+2*ry (c:121, c:131, c:475).
    // Kinds 8/11: x,z = centre ± radius, y = base ± 2*ry
    // (FUN_18036ae60.condensed.c:139-150, trip count 4*ry+1 at c:160).
    const margin = k === 9 ? 5 : 0;
    const y0 = k === 9 ? base : base - 2 * p.ry;
    const y1 = base + 2 * p.ry;
    for (let x = p.cx - p.rx - margin; x <= p.cx + p.rx + margin; x++) {
      for (let z = p.cz - p.rz - margin; z <= p.cz + p.rz + margin; z++) {
        for (let y = y0; y <= y1; y++) {
          if (y < 0) continue; // both walkers skip y < 0 (`if (-1 < (int)uVar13)`)
          if (!inside(x, z, y, p.cx, p.cz, base, p.rx, p.rz, p.ry)) continue;
          const b = colourByte(x, z, y);
          out.push({ x: x - ox, y: z - oz, z: y - base, c: [b, b, b], mat: 6 });
        }
      }
    }
    out.kind = k;
    out.cx = p.cx;
    out.cz = p.cz;
    out.rx = p.rx;
    out.ry = p.ry;
    out.species = k === 9 ? "boulder" : (k === 11 ? "band-rock" : "band");
    return out;
  }

  global.Rocks025 = { build: build, place: place };
})(typeof window !== "undefined" ? window : global);
