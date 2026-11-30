# Validation — What Was Actually Re-Checked (2026-11-30)

This project inherited a large amount of prior terrain/structure research from the sibling
`CWO` research tree. Per the task directive ("revalidate everything, decompile more,
validate everything"), this document lists exactly what was independently re-verified in
this pass versus what is carried forward as prior-session evidence.

## 0. Full terrain decompile + port (NEW this pass — authoritative)

The complete tile-generation chain was decompiled from the 0.2.5 binary
(re/ originally, condensed copies shipped in `re/decomp/`) and read line by
line, then ported into `web/js/tgen.js`:

- **FUN_1800e2850** (simplex core): the input-rotation matrix constants
  `DAT_1804ff130..158` resolve to `−0.7 / 0.41 | 0.7 / 0.41 / 0.32 / 0.32`
  — `tgen.js`'s existing `x*0.7−y*0.7`/`x*0.41+y*0.41` skews are EXACT.
- **FUN_180112830**: warp pair `noise(x*0.07, y*0.05+12333)` +
  `noise(y*0.07, x*0.05+3984)` ×5.0 — `b110`'s existing warp lines are EXACT
  (axis-swap decorrelation, not a separate table).
- **FUN_180114f70**: THE base tile evaluator, fully decoded — 0.25-freq
  positional warp, macro height `clamp(noise(x*0.2+76363, z*0.2+53354)+0.5 +
  0.1*noise(x*0.5+6007, z*0.5+120047), -1, 1)`, `h = max(v³·300, −300)+500`
  (ceiling exactly 800), water gate `h<525 → class 0xd, min(h,400)`, 9-cell
  cluster gate, `%5` shore/river classes 0xf-0x13 (575/590 heights, channel
  pairs), land `%20` classes 0/3/4/0xb, `&7` role selector (forest class 10,
  hill class 6 +40), and the FEATURE MARKER `mix(...)%10==0 → class 0xe,
  h+=100`. Ported as `macroHeightTile`/`warpTile`/`tileRec`/`lowground`/
  `nineCellGate`. The old 450c+180h+60d+10 macro model and 516/720/1150 class
  thresholds were WRONG (no byte support) and are retired.
- **FUN_18022f2d0** (28KB POI placer): LOCATED — 7 hash chains, 7-tile-stride
  placement noise (offsets 0x18080/0x2727), record writes via FUN_1801b3ae0,
  packed tile indexing `(z&0xfc0|x&0x3f)*0x18`. Kind/sub/footprint byte
  semantics (+0x15/+0x16/+0x17/+0x04) match the extractor exactly. Full
  transcription pending; site placement meanwhile uses the real 267-stock-site
  data from the live binary.
- Hash multiplications in JS use `Math.imul` (u32 wraparound) — plain float
  multiply corrupts tile ids near 2^31 (fixed this pass).
- Smoke-tested in node over ±500-tile sweeps and the surveyed village tile:
  0 NaNs, height range 400..940 exactly matching the binary's ceilings
  (800 = v³ max, +100 feature raise, 400 = water floor), feature-marker rate
  6.5% (predicted ~10% of land).

Details: `docs/TERRAIN_DECOMP.md`. Provenance note: the release-file bytes at
`game-lib/releases/c5c08b24…/` currently hash
`574fe21b…23b75c8f17` (15 stock tables verified inside) — directory name and
file contents disagree; recorded as-is.

## 0a. Minimap system — tiles + icons (NEW this pass)

Decompiled the whole minimap pipeline (`docs/MINIMAP.md`): bake
`FUN_1804a1ce0` (regenerates terrain through the REAL worldgen chain,
incl. the POI placer), mesher `FUN_1804b0ae0`, `world_map::draw`
`FUN_1804b3fe0` (25-param ABI, matches the mod hook's typedef exactly),
the staged->live commit `FUN_18048b970` (+ its inline copies in both
draws), and the three region-colour generators `FUN_180484000/484a60/
484f70` (palettes: land pairs (0,180)/(255,320), ocean override (220,235)
+320, moisture/snow blends, exact hash lanes + constants pulled from the
DLL). The `map_tile025` tile struct (rgb[80][37][37][3], height[37][37],
terrain_icons[64][24], regions[32][36], explored 0x208) is confirmed by
the CWO+ mod's `_Static_assert(offsetof(...))` checks against the live
binary. Icon-record reset loop decoded (u16@+0=127, u16@+0x14=1);
icon<->structure sprite table (37 selectors -> sprites 363-441 ->
icon-*.cub) documented in `docs/MINIMAP.md` §5.

## 1. Noise table — re-extracted directly from the 0.2.5 binary (this pass)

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

## 3. Structure system — rebuilt from Tier-A ports to 0.2.5-verified data (2026-11-30, this pass)

The structure/POI overlay previously ported the 2019 `Infinite-Cubes` ("Tier A") decompile's
`World::locationType`/`World::mortalRealm`/`World::isLargePlace`/`World::placeCenter` formulas
and `StructureBuilder`/`LandmarkBuilder` procedural geometry (`generateTower`, `generateHouse`,
`generateOak`). None of that was ever confirmed to match Omega 0.2.5's own binary. It has been
**entirely removed** — `web/js/structures.js` no longer contains a single line sourced from
Tier A. It was replaced with:

- **The real 37-selector native POI catalog** (`PointOfInterestKinds025.json`), read live from
  both the AVX2 and baseline 0.2.5 binaries and asserted to agree
  (`extract_points_of_interest025.py:206-208`) before being trusted.
- **267 real site records** (`PointOfInterestSites025.json`, `seed: null` stock rows), produced
  by literally calling the live terrain generator (RVA `0x22F120`) and name formatter
  (RVA `0x2E69E0`) through `ctypes` and decoding their real output — not reverse-engineered
  math applied blindly, the actual binary's own answer for a real 11,000×11,000-voxel window.
- **The exact `mix()`/footprint-projection math** (RVA `0x4A3A75`..`0x4A3F2B`), independently
  re-implemented in both Python (`extract_points_of_interest025.py`) and C#
  (`WollayEmu.Game/PointOfInterest025.cs`) and cross-checked for agreement.

See `docs/STRUCTURES.md` for the full catalog and `docs/SEEDING.md` §2 for the seeding model.
This is a strictly stronger validation posture than the old hash-primitive unit-test approach
it replaces: rather than verifying a *ported formula* numerically matches a hand-written
reference, the new data **is** the live binary's own output, with no porting step in between
for the kind/name/footprint facts (only the small, independently-cross-checked `mix()`
avalanche is "ported" code, and it isn't even on the live render path — see
`web/js/structures.js`'s file header).

## 4. Terrain height-field sanity scan (NEW this pass)

A small region near world origin `(0,0)` happened to sample entirely as ocean (hq=400,
the clamp floor) across a 20-point manual test, which looked suspicious at first. A wider
scan (1,681 points across a ±20,000-unit area) found **893 land points (53%)**, maximum
height 1172, broadly consistent with the prior session's own measured statistic ("40 km²
stats: 47.3% sea, heights 400..1249" — `voxel-terrain-port-status.md`). Confirmed: no bug,
real noise fields are not required to place land at the coordinate origin.

## 5. Visual verification (this pass)

- The viewer's default/home view (world-voxel `(2147485305, 2147486482)`, the real surveyed
  "Irawen Village" vicinity) renders three real recorded sites in one chunk: **Irawen Village**
  (352×352 voxels), **Fortress Of Stonewatch** (272×272, Castle), **Fortress Ruins Of Ironward**
  (112×112, Ruined Fort) — real names, real footprints, real positions, confirmed live in the
  browser (minimap shows a sparse, non-uniform, family-coloured scatter with no structures over
  open ocean, a direct fix of the previous dense fabricated per-chunk lattice).
- Navigating far from the surveyed window (e.g. chunk `(0, 0)`, open ocean) correctly shows
  **zero** structures and the honest "no recorded site here" message — confirmed live, no
  fabricated content appears outside the real survey data.
- "Irawen Village"'s name is an independent cross-validation: it matches the same village name
  recorded in an earlier, unrelated gameplay-observation session (`.opencode-findings/`
  `025-custom-mob-spawning.png` / `SettlementSites025.cs`), despite this session's data coming
  from directly calling the generator+namer functions rather than from playing the game.
- Wireframe/rotate/grid/structures/light toolbar buttons all independently re-verified live
  after the rewrite.

## 6. Known unverified items (carried forward honestly, not silently dropped)

See the "known gaps" / "what remains unknown" sections at the end of
`docs/SEEDING.md`, `docs/TERRAIN_PIPELINE.md`, `docs/STRUCTURES.md`, and `docs/BIOMES.md`.
In short: the land-colour gradient, the Omega-native 134-case structure dispatch internals
(so no voxel-accurate building geometry can be drawn yet, only real-footprint markers), and
the fact that only an ~11,000-voxel window has been surveyed for structures, are all
explicitly flagged rather than glossed over.
