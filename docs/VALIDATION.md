# Validation — What Was Actually Re-Checked (2026-11-30)

This project inherited a large amount of prior terrain/structure research from the sibling
`CWO` research tree. Per the task directive ("revalidate everything, decompile more,
validate everything"), this document lists exactly what was independently re-verified in
this pass versus what is carried forward as prior-session evidence.

## 1. Noise table — re-extracted directly from the 0.2.5 binary (NEW this pass)

Target: `cubeworld-avx2.dll`, SHA256 `c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2`
(the canonical 0.2.5 reference binary used throughout this project family).

- Searched the raw `.rdata` section for the IEEE-754 double bit pattern of
  `0.3660254037844386` (classic simplex F2): **exactly one hit**, RVA `0x4ff020`. The
  adjacent 8 bytes at `+8` are `0.21132486540518713` (G2) — RVA `0x4ff028`.
- Searched for the already-shipped `voxelworld.html` explorer's `STOCK_A18` 256-byte
  permutation table (and its first 32 bytes alone, as a sanity check): **15 exact
  256-byte matches**, RVAs `0x4fdf90, 0x501430, 0x50d8a0, 0x525630, 0x526328, 0x526a98,
  0x5270c8, 0x527770, 0x5295a0, 0x52b7b8, 0x52ebe8, 0x52fa10, 0x530220, 0x531630,
  0x533d08`.
- Searched for the 12-vector cuboctahedron gradient set (`(1,1,0),(-1,1,0),...`): **30
  hits** (15 noise instances × 2 nearby copies each), consistent with the above.

**Conclusion**: the permutation table and skew constants used by `web/js/tgen.js` (ported
from the prior session's `voxelworld.html`) are confirmed **byte-identical to the current
0.2.5 binary**, not just an older build. This directly supports `docs/SEEDING.md`'s claim
that the table is a single hardcoded constant, not per-world.

## 2. RVA re-anchoring — 28/33 functions (NEW this pass, `tools/tgen_reanchor.py`)

Built on the project's existing `tools/zone_hunt.py`/`tools/port02500_sites.py` masked-
instruction-matching methodology (previously used only for a handful of zone-seed
constants). Extended to cover every named function in `WORLDGEN-PIPELINE.md`/
`TERRAIN-PORT.md`: disassemble an N-instruction window from the 0.2.1 function entry,
mask relocatable operands (`call`/`jmp` targets, RIP-relative displacements), search the
0.2.5 `.text` section for a unique byte match.

**Result: 28 of 33 functions resolved to a single unambiguous 0.2.5 RVA** on the first
pass (see the per-function table in `docs/TERRAIN_PIPELINE.md`). Two independent
cross-checks agreed exactly: the zone-builder/scanline function (`FUN_1804bb2b0`) was
found at 0.2.5 RVA `0x4D3AB0` both by direct masked-instruction matching from its entry
point, AND independently as the enclosing function of the `zone7` inline seed constant via
`zone_hunt.py`'s prologue-backtrace method (a completely different search strategy). The
remaining 5 unresolved functions (`orchestrator`, `classaccum`, `combineweightmap`, the
world-map `voxelcolors` path, `spawnpass`) are not on the critical path for the terrain/
structure pipeline implemented in `web/js/` and are left as follow-ups.

## 3. Hash primitive numerics — verified against hand-written C references (NEW this pass)

Both structure-system hash primitives in `web/js/structures.js` were checked bit-for-bit
against a Python/`ctypes` C-semantics reference (32-bit signed overflow, exact operation
order) before being trusted:

- `random(x, y)` (libnoise `IntValueNoise2D`, `World.h:45-50`): an early JS draft had an
  **operator-precedence bug** (`n*n + 60493` instead of `(n*n)*60493`) that silently
  produced wrong outputs for every test case except `(0,0)`. Caught by testing 6 sample
  `(x,y)` pairs against the Python reference; fixed by computing each 32-bit truncating
  multiply with an explicit `Math.imul` call per operation, matching C's evaluation order
  exactly. **Re-verified matching after the fix.**
- `hash(x)` (xorshift 13/17/5, `Noise.h:44-51`): matched the reference on the first try
  (6 sample inputs, including realistic `realm+salt` values).

This is a concrete example of why "revalidate everything" matters even for ported code
that looks correct — the bug would have silently produced wrong building styles/colours/
radii for every structure in the viewer.

## 4. Terrain height-field sanity scan (NEW this pass)

A small region near world origin `(0,0)` happened to sample entirely as ocean (hq=400,
the clamp floor) across a 20-point manual test, which looked suspicious at first. A wider
scan (1,681 points across a ±20,000-unit area) found **893 land points (53%)**, maximum
height 1172, broadly consistent with the prior session's own measured statistic ("40 km²
stats: 47.3% sea, heights 400..1249" — `voxel-terrain-port-status.md`). Confirmed: no bug,
real noise fields are not required to place land at the coordinate origin.

## 5. Visual verification (this pass)

- Chunk `(0, 0)`: the viewer places exactly one structure, a **House** — matching Tier A's
  explicit special case `if (x==0 && y==0) return PlaceHouse;` in *both*
  `World::isLargePlace`'s caller path and `World::locationType`, for the world origin.
- Chunk `(-6, -4)`: a **Tower** renders as a grey cylindrical shaft with a dark red
  conical roof — real `hash(realm+9063)`-seeded roof flag, real `hash(realm+98133)%13+20`
  radius, real `hash(realm+708)`-seeded colour.
- Wireframe/rotate/grid/structures/light toolbar buttons all independently verified live.

## 6. Known unverified items (carried forward honestly, not silently dropped)

See the "known gaps" / "what remains unknown" sections at the end of
`docs/SEEDING.md`, `docs/TERRAIN_PIPELINE.md`, `docs/STRUCTURES.md`, and `docs/BIOMES.md`.
In short: the land-colour gradient, the Omega-native 134-case structure dispatch
internals, and the cross-generation biome mismatch between the Tier A structure overlay
and the Tier B terrain are all explicitly flagged rather than glossed over.
