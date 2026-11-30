# Biomes & Terrain Surface Features

**Policy note (2026-11-30, see `docs/STRUCTURES.md` "Why no Tier-A content" for the full
rationale applied project-wide):** §1-2 below describe the 2019 `Infinite-Cubes` ("Tier A")
predecessor's biome system. **None of it is ported, rendered, or used by this viewer** — it
is included purely as clearly-labeled, unverified comparative background, because the raw
Omega decompile corpus contains zero string literals or symbol names for biome/grass/sand/
snow/desert/jungle/lava/river/cliff/road (so there is nothing 0.2.5-verified to document
*names* with yet). `web/js/tgen.js`'s own `biomeAt()` is a small, independent height-band
classifier (`docs/TERRAIN_PIPELINE.md`) with no relationship to Tier A's 14-value catalog
below. Every claim in §1-2 is explicitly tagged "Tier A" and should not be read as a fact
about Omega; anywhere a byte value couldn't be tied to a name with direct 0.2.5 evidence, it
is marked UNCERTAIN.

Consolidated 2026-11-30 from a dedicated research pass over 17 prior findings files plus
the 2019 `Infinite-Cubes` reference source.

## 1. The 14-value biome catalog (Tier A, `WorldIds.h:194-210`)

```cpp
enum BiomeIdentifier : int {
    BiomeNone = -1, BiomePlains = 0, BiomeOcean = 1, BiomeHills = 2, BiomeWoodlands = 3,
    BiomeJungle = 4, BiomeDarkWoods = 5, BiomeSnowForest = 6, BiomeMountains = 7,
    BiomeWetlands = 8, BiomeDesert = 9, BiomeSavannah = 10, BiomeSnowlands = 11,
    BiomeDeadlands = 12, BiomeFirelands = 13,
};
```

**Selection** (`World::landBiome`, `World.cpp:3962-4027`): `random(x+737112, y) % 50`,
mapped by remainder:

| remainder | biome | remainder | biome |
|---|---|---|---|
| 0, 32-49 (default, 18 values) | **Ocean** (36% share) | 19-22 | Woodlands |
| 1-4 | Hills | 23-25 | Wetlands |
| 5-7 | Plains | 26-27 | Mountains |
| 8-9 | Desert | 28-29 | Deadlands |
| 10-11 | Savannah | 30-31 | DarkWoods |
| 12-13 | Jungle | 14 | Firelands |
| 15-16 | Snowlands | 17-18 | SnowForest |

The map-centre land cell is hard-forced to `BiomeHills` (`World.cpp:3964-3966`). A point's
biome is **not** a hard region — `World::biomeSample` samples the 3×3 grid of land cells
around a warped position and blends via `weight = max(1-(sqDist-nearestSqDist)*slope², 0)`
(`slope = BiomeBlendRate = 0.0004` or `DesertBlendRate = 0.0003`).

## 2. Surface voxel colours per derived field (Tier A, exact formulas)

| Surface | Formula | Source |
|---|---|---|
| Grass | two noises (0.005/343,9233; 0.02/6654,778) blend dark `(80-60w,200-50w,80w+40)` / light `(220-100w,260,30)`, `w=((n+1)*0.5)²` | `World.cpp:3222-3234` |
| Sand | `(noise(.01+647646,.01+84373)+(1.5-humidity))*0.3 + desertness + noise(.02)*0.2 + noise(.05)*0.1`; base colour `(340,250,100)` ±70 | `World.cpp:5291-5309` |
| Snow | lies when `temperature<0.3` AND locally flat AND (`temperature<0.1` OR macro-noise gate) — **uses the same `8411122.0/884646.0` offsets as Omega's own macro field** | `World.cpp:3256-3270` |
| Rock | base grey `(210,210,210)`, warmer above `temperature 0.6`, darker with `undead`, glowing orange veins when `firelands>0.001` | `World.cpp:5245-5283` |
| Lava | `(255, (noise(.1)+noise(.05))*50+50, 20)` | `World.cpp:4087-4091` |
| Poison/muck | `(30, noise(.06)*20+120, 40)` | `World.cpp:4706-4709` |
| Path | overrides to `BlockPath` when `path>0.5` | `World.cpp:6495-6497` |

**Omega 0.2.5 (Tier B)**: confirmed sharing the exact `8411122.0/884646.0` noise offset
pair for the water/coverage gate (same constants, same 0.05 scale, in both the column
builder and zone builder). Beyond that one shared constant, **Omega's own land-colour
banding by height is not yet decoded from the binary** — `web/js/tgen.js`'s `landCol` is a
tuned placeholder (documented in `docs/TERRAIN_PIPELINE.md` Stage 11 and
`docs/SEEDING.md` §4).

## 3. The tile CLASS byte — three separate byte namespaces (do not conflate)

1. **Namespace A — worldgen tile-record CLASS** (pre-voxelization): `0xd` default, `0xf-
   0x12` from a `%5` type hash, `0x13` + nested `%20` refinement, `4`=shallow water,
   `5`=feature marker, `7`=cascade, `0x17/0x18`=water (final). See
   `docs/TERRAIN_PIPELINE.md` Stage 9. `class&0xfe==2` is a narrowed water-flag test used
   by the window-sampling stage (not a 4th namespace).
2. **Namespace B — post-voxel `BlockType` enum** (gameplay `getBlock()`): `Air=0, Solid=1,
   Water=2, Wet=3, Grass=4, Ground=5, Building=6, Tree=7, Leaves=8, Sand=9, Snow=10,
   SnowLeaves=11, Path=13, Rock=14, Lava=17, Cave=18, Poison=19, LightSource=20,
   Storey0..7Floor=23-30`.
3. **Namespace C — stored per-voxel MATERIAL byte** (plotme/flatpatch RE): `0`=air,
   `1`=feature, `3`=wood, `4`=foliage, `5/9`=grass/snow-grass (`mat=5+cond*4`), `6`=dirt/
   stone, `8`=bark, `10`=shallow water, `11`=grass tuft, `17/21`=rock (`mat=0x11|cond<<2`),
   `20`=deep water, `22-27`=pickable plants.

**No conversion table between B and C was found** (grass=4 vs 5, rock=14 vs 17/21 —
genuinely different numeric spaces, not a bug in either report).

## 4. Omega's own 20-archetype settlement-name flavor (circumstantial biome evidence)

Omega's settlement-name generator (`FUN_1804b78c0`) selects 1 of 20 region archetypes with
unmistakably biome-flavored syllable tables: ice/frost, dwarven/mountain, fire/volcanic,
shadow/undead, dark/cursed-forest, jungle/tribal, desert-canyon, coastal/aquatic, tropical/
island, plus a literal `"PLAINS"`/`"EBENE"` (German) suffix at archetype 0 — directly
echoing Tier A's `BiomePlains=0`. **No decoded code path ties this archetype index to the
terrain tile CLASS byte or the 14-value `BiomeIdentifier`** — presented as strong
circumstantial evidence of a biome-archetype concept surviving into Omega, not a proven
link.

## 5. Cross-check against `CWO-OMEGA-SEEDING.md`

**Holds up on every point** — no contradictions found across 17 cross-referenced findings
files. The TLS A/B test (`tls-ab-verdict-2026-10-23.md`) proved the 28 scalar "seed"
constants are inert for world shape; the real lever is the 256-byte permutation table —
independently re-confirmed in this project (`docs/SEEDING.md` §1, 15 RVAs located directly
in the current 0.2.5 binary).

## 6. What remains unknown

1. Land voxel colour-gradient construction (the actual per-layer RGB formula) — never
   decoded from Omega's own binary.
2. Whether Omega's own world-seed (if any) enters generation anywhere beyond the (3rd
   party, emulator-only) permutation-table rekey.
3. The B/C byte-namespace mapping (if any).
4. The nested `%20` sub-switch inside tile CLASS `0x13` — produces values `{0,2,3,4,5,6,
   9,10,0xb}` with no name/string evidence for what each represents.
5. Whether the 20-archetype settlement-name index reads from, or drives, the same per-tile
   data as the actual height/colour generator.
6. Rivers/cliffs/roads/beaches are fully decoded for Tier A (`World::height`,
   `World.cpp:3281-3532`) but not independently re-derived from Omega's own binary beyond
   the one shared `8411122.0/884646.0` cross-reference.
