# Biomes & Terrain Surface Features

**Policy note (2026-11-30, see `docs/STRUCTURES.md` "Why no Tier-A content" for the full
rationale applied project-wide):** this document previously carried a full section on the
2019 `Infinite-Cubes` ("Tier A") predecessor's 14-value biome catalog and its named surface-
colour formulas. That material has been **removed** — it was never confirmed to match Omega
0.2.5's own binary, and this project no longer documents unverified Tier-A formulas as if
they described Omega. Everything below is either read directly from the 0.2.5 binary
(`cubeworld-avx2.dll`, image base `0x180000000`) or explicitly marked as an open question.
`web/js/tgen.js`'s own `biomeAt()` is a small, independent height-band classifier
(`docs/TERRAIN_PIPELINE.md`) used only for this viewer's HUD/legend; it has no relationship
to any Tier-A catalog.

**Honest state of Omega's own biome *naming* system: not yet decoded.** The raw Omega
decompile corpus contains **zero string literals or symbol names** for biome/grass/sand/
snow/desert/jungle/lava/river/cliff/road — so there is currently no 0.2.5-verified catalog
of biome *names* to document (unlike the structure/POI system in `docs/STRUCTURES.md`, where
0.2.5's own name strings and grammars are fully recovered). What *is* 0.2.5-verified is the
underlying terrain **surface mechanics** below.

## 1. The tile CLASS byte — three separate byte namespaces (do not conflate)

All three are 0.2.5-native, read directly from the live binary's own decompile
(`WORLDGEN-PIPELINE.md`, the project's Omega decompile archive):

1. **Namespace A — worldgen tile-record CLASS** (pre-voxelization): `0xd` default, `0xf-
   0x12` from a `%5` type hash, `0x13` + nested `%20` refinement, `4`=shallow water,
   `5`=feature marker, `7`=cascade, `0x17/0x18`=water (final). See
   `docs/TERRAIN_PIPELINE.md` Stage 9. `class&0xfe==2` is a narrowed water-flag test used
   by the window-sampling stage (not a 4th namespace).
2. **Namespace B — post-voxel `BlockType` enum** (gameplay `getBlock()`): `Air=0, Solid=1,
   Water=2, Wet=3, Grass=4, Ground=5, Building=6, Tree=7, Leaves=8, Sand=9, Snow=10,
   SnowLeaves=11, Undergrowth=12, Path=13, Rock=14, (15 unused), Ladder=16, Lava=17, Cave=18,
   Poison=19, LightSource=20, (21/22 unused), Storey0..7Floor=23-30`. 12/15/16/21/22 are named
   from the real 2019 release source (`docs/MATERIALS.md` §2, 2026-12-01 update) — the enum
   *values* are 0.2.5-confirmed (the `FUN_180347d70` classifier decode) but the specific roles of
   12 (undergrowth plant) and 16 (ladder) are 2019-cited, not yet independently found in Omega's
   own spawn code; 15/21/22 are confirmed dead code even in the real 2019 release.
3. **Namespace C — stored per-voxel MATERIAL byte** (plotme/flatpatch RE): `0`=air,
   `1`=feature, `3`=wood, `4`=foliage, `5/9`=grass/snow-grass (`mat=5+cond*4`), `6`=dirt/
   stone, `8`=bark, `10`=shallow water, `11`=grass tuft, `17/21`=rock (`mat=0x11|cond<<2`),
   `20`=deep water, `22-27`=pickable plants.

**No conversion table between B and C was found** (grass=4 vs 5, rock=14 vs 17/21 —
genuinely different numeric spaces, not a bug in either report).

## 2. Surface colour — what's decoded in Omega's own binary, and what isn't

- **Confirmed Omega-native**: the water/coverage gate shares the exact noise offset pair
  `8411122.0`/`884646.0` (scale 0.05) between the column builder and the zone builder —
  the same constant appears at both pipeline stages, confirming it is a single reused gate,
  not a coincidence.
- **Not yet decoded**: Omega's own land-colour banding by height (sand→grass→rock→snow) has
  not been recovered from the binary. `web/js/tgen.js`'s `landCol` is an honestly-labeled
  tuned placeholder (see `docs/TERRAIN_PIPELINE.md` Stage 11 and `docs/SEEDING.md` §4), not
  a byte-verified palette. Water colour **is** byte-verified (same doc, Stage 11).

## 3. Omega's own settlement-name archetype system (0.2.5-native, partially decoded)

Omega's settlement-name generator (native RVA, `FUN_1804b78c0`) selects 1 of 20 region
archetypes, each with its own syllable table, with unmistakably biome-flavored themes: ice/
frost, dwarven/mountain, fire/volcanic, shadow/undead, dark/cursed-forest, jungle/tribal,
desert-canyon, coastal/aquatic, tropical/island, plus a literal English/German `"PLAINS"`/
`"EBENE"` suffix at archetype 0. This is 0.2.5-native evidence (not a Tier-A port) that Omega
has its own biome-archetype concept with recognizable themes — but **no decoded code path
ties this 20-archetype index to the terrain tile CLASS byte above**, so it is presented as
circumstantial, not as a proven link to a specific biome-selection formula.

## 4. Cross-check against `CWO-OMEGA-SEEDING.md`

**Holds up on every point** — no contradictions found across the cross-referenced findings
files. The TLS A/B test (`tls-ab-verdict-2026-10-23.md`) proved the 28 scalar "seed"
constants are inert for world shape; the real lever is the 256-byte permutation table —
independently re-confirmed in this project (`docs/SEEDING.md` §1, 15 RVAs located directly
in the current 0.2.5 binary).

## 5. What remains unknown

1. **Land voxel colour-gradient construction** (the actual per-layer RGB formula) — never
   decoded from Omega's own binary.
2. **No 0.2.5-verified biome *name* catalog exists yet** — §3's 20-archetype system is the
   closest lead, but it is not confirmed to drive terrain generation (as opposed to just
   settlement naming).
3. Whether Omega's own world-seed (if any) enters generation anywhere beyond the (3rd
   party, emulator-only) permutation-table rekey.
4. The B/C byte-namespace mapping (if any) from §1.
5. The nested `%20` sub-switch inside tile CLASS `0x13` — produces values `{0,2,3,4,5,6,
   9,10,0xb}` with no name/string evidence for what each represents.
6. Whether the 20-archetype settlement-name index (§3) reads from, or drives, the same
   per-tile data as the actual height/colour generator.
7. **Rivers, cliffs, roads and beaches have not been independently re-derived from Omega's
   own binary** beyond the one shared `8411122.0`/`884646.0` noise-offset cross-reference in
   §2 — there is currently no 0.2.5-verified formula for any of the four to document here.
