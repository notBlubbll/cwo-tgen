# PLACES.md — The REAL place/structure generation system (1:1, 2019 World sources)

Status: **ports of the actual game's generation code** —
`CWO-BUILD/Infinite-Cubes/cubeworld2/interiors/2019/` (World.h,
WorldPlaces.cpp, GeometryWorld.cpp, WorldLayout.h, WorldDimensions.h,
WorldIds.h, StructureBuilder.cpp, ZoneShapes.cpp, BuildingTypes.cpp) —
describing HOW Cube World decides where places are, what kind they are, and
which building every 16x16 cell gets. These sources are the real algorithm
lineage (2019 alpha), and the hash families cross-confirm directly in the
0.2.5 binary (below). JS ports shipped: `web/js/places2019.js` (decision
chain, 1:1) + `web/js/real-structure-builder.js` (the 47 shape primitives
+ compositions). Viewers: `web/real-structures.html` (per-type real
geometry), `web/minimap.html` (map source + icons).

Scale: 2019 "block" == this project's world unit (1 voxel footprint;
`docs/WORLD_AND_COORDINATES.md`).

## 0. The nesting (WorldDimensions.h, verbatim)

```
block (voxel)        1 unit
structure cell       16 x 16 blocks   (BlocksPerCell)  — one cell = one 0x18 tile record
zone                 256 blocks?      (BlocksPerZone, Zone::generate domain: 16x16 cells)
place (POI) cell     1024 x 1024      (BlocksPerPlace, 16 x 16 zones)
land (region)        8192 x 8192      (BlocksPerLand, biome grid)
```

Radii: `SmallPlaceRadius 250`, `LargePlaceRadius 500`,
`PlaceBorderNoiseReach 32`, `PlaceCoreInfluence 0.5`.

## 1. WHERE a place is — the two-lottery lattice (verbatim)

```
isLargePlaceAlways(cx, cy): ((cx/2 + cy/2*5) % 7 + 7) % 7 == 1     // one pair in seven
isLargePlace(cx, cy):       (random(cx/2 + 3776829, cy/2) & 1) == 0 // OR one pair in two
```

**0.2.5 CROSS-CONFIRMATION (strong)**: our decompiled 9-cell POI gate
(FUN_180116f90) tests `(u * 0xB6DB6DB7) >> 2 | u * 0xC0000000` — and
`0xB6DB6DB7` is EXACTLY the modular inverse of 7 in u32 (division by 7),
`0x9249249 = 0x40000000/7` the /7 residue bound. The 2019 "diagonal lattice
x + 5y (mod 7)" IS the same division-by-7 gadget the 0.2.5 binary uses.
Same algorithm lineage, confirmed numerically.

`random(x, y)` (World.h, verbatim) — libnoise IntValueNoise:
```
n = x + y*57; n = (n<<13) ^ n;
return 100000 - ((n*(n*n*60493 + 19990303) + 1376312589) & 0x7fffffff) / 21474;
```

## 2. WHERE inside the cell — placeCenter jitter (World.h, verbatim)

```
large: random(x+502572, y)%984 + 532 + x*1024, random(x+2561335, y)%984 + 532 + y*1024
small: random(x+502572, y)%460 + 282 + x*1024, random(x+2561335, y)%460 + 282 + y*1024
(0,0) is special: the starter house at (512, 512).
```

Influence: `(1 - squaredDistance/radius²)²` inside the radius, else 0
(`getPlaceInfluence`); drives terrain flattening, street connections,
vegetation suppression.

## 3. WHAT kind — locationType (GeometryWorld.cpp, verbatim tables)

Special: cell (0,0) = PlaceHouse.

**LARGE places** — village lattice first, then `%19`:
```
if (isLargePlaceAlways) return PlaceVillage
switch (random(x+2805729, y) % 19):
  0 Mountain          1 Castle (biome-resolved: Jungle->Temple, Desert->Pyramid,
                              Savannah->Temple, else Castle)
  2 Arena             3 AncientRuins     4 Mines        5 Grotto      6 Vault
  7 Volcano           8 Rock             9 LavaLake (marine >= 10 else none)
  10 Lake (firelands biome distinction)  11 Graveyard
  12 Forest / Glade / Island (forest belt + marine)    13 Canyon (marine >= 50)
  14 Rocks            15 Plain / Island  16 Hill / Island  17 DarkForest
  18 EnchantedForest
```

**SMALL places** — `%4` quarter-reject, coastal pre-check, then `/2 %24`:
```
hash = random(x+2805729, y); if (hash%4==0) none; hash/=4;
if ((hash&1)==0 && marine(center) < 10) none;
switch (hash/2 % 24):
  0 Tower    1 ManaPump  2 Tree    3 Rock     4 OldHut   5 House
  6,20 Graveyard         7 Crater  8 Lake     9 LavaLake 10 Farm
  11 CircleOfPower       12 Rocks  13 Crypt   14 Plain/Island
  15 Grove / Glade / Island (biome)  16 Grove   17 Hill/Island
  18 Camp    19 AncientRuins       21 Sanctuary  22 Altar  23 Menhir
```

**Environment modifiers** (environmentType): ElementalRing 10% on
Farm/Village/Graveyard/Cave/AncientRuins/Rock/Shrine/Pyramid/Temple;
others roll `%10`: ElementalRing / RaisedPlateau / Moat / SpiralHill.

## 4. WHICH building per 16x16 cell — castles, shrines, streets

- `streetBuildingType(zoneX, zoneY, point, areaInfo)`: the per-cell building
  decider — dungeon ladders (Shrine entrances at `dungeon[0]+4..+0`),
  MineEntrances, castle cells via `castlePart`, house rooms/storeys.
- **castleDirection/Rotation/Size** (verbatim):
  `random(x+120149,y)&3`, `random(x+383282,y)&3`, `(random(x+49322,y)&3)+15`
  (castles are 15..18 CELLS = 240..288 blocks square).
- **castlePart** (verbatim): rotates/reflects the cell into castle space
  (Clockwise / AntiDiagonalReflection / Counterclockwise transforms), then:
  part 2 = curtain wall (gate side by hash `cellX+4499283 % (size-8)`,
  side by `+5085256 &3`), part 1 = gatehouse (inner gate by `+201190 &3`),
  part 3 = inner-court buildings (ring band, with `%5` gaps:
  `((x+y+x*2)%5==0 && random(x,y)&1)`), part 4 = central keep
  (`minX+6..maxX-7` square). Returns 0 = empty courtyard cell.
- Buildings compose from the REAL profiles: every dungeon/castle/shrine
  cell maps to Building* types whose heights/storeys/reaches are switch
  tables in `BuildingTypes.cpp` (`buildingStoreyHeight 8/6/4`,
  `buildingReach 2/1`, `realmTowerRadius = hash(realm+98133)%13+20`).
- Cell-seeded RNG for per-cell variation: `srand(fastRandom(cellX,cellY) % 10000000)`.

## 5. The 47 shape primitives (StructureBuilder.cpp — the real voxel writers)

`angularColumn` (profile comment verbatim: "a 2-block base one block wider on
each side, the shaft, a 3-block capital one block wider and a 1-block abacus
two wider"), `angularPillar` (2-base/2-cap), `roundPillar`, `box`,
`underpinnedBox` (foundation toe), `cutBox`, `cylinder` (fill/cover modes),
`cylinderShaft`, `foundation`, `cone`, `sphere`, `spiral`, `stairsX/Y`,
`battlementX/Y` (merlon gate `(i-x)/size%2 != 1`), `tubeX/Y`, `ladder`,
`chain`, `leaves`, `light`, `lava`, `muck`, `water`, colour helpers
(`brickColor/woodColor*/rockColor/lowRockColor/roofColor/styleColor/
buildingColor/buildingTrimColor`), setters (`setColor/setMaterial/
setPlacement/toZone*/isInZone`).

Composition examples (ZoneShapes.cpp, verbatim): SANCTUARY = foundation +
ring of 8 pillars (style `hash(realm+0xdaad)%3` → AngularColumn/RoundPillar/
AngularPillar, radius `realmTowerRadius(realm)-3`) + cone crown;
RAISED_SANCTUARY adds a spiral ramp (`radius-1..+6`, 22 high) and lowers
the radius by 5; MANAPUMP = disc platform (radii 32/33) + lattice beams
(cutBox crossings) + column of 30 discs + 4 ladders grounded at
`height(x,y,0)-2`.

## 6. Relationship to the 0.2.5 binary (what carries over)

| 2019 concept | 0.2.5 evidence |
|---|---|
| fastRandom/hash family (0x60493/19990303/1376312589/21474) | cousin `mix()` avalanche `0x4bf19f61` (both documented; creature spawns use the 0x9-family per cwo-cgen) |
| diagonal lattice x+5y mod 7 | `0xB6DB6DB7`/`0x9249249` in the decompiled 9-cell gate (exact ÷7 gadgets) |
| golden-ratio salts (0x9e3779b9/0x85ebca6b/0xc2b2ae35...) | verbatim in the decompiled footprint stamper FUN_18025a040 + quadrant picker FUN_180268700 |
| Areas/place influence `(1-d²/r²)²` | same squared-fraction falloff in FUN_1804e5010's occupancy samplers |
| village/market/tavern/inn interiors | StructureCell.h + ZoneShapes interiors (2019) — 0.2.5 counterpart = the 27KB applier FUN_1801b3e10 (pending read) |

## 7. Viewer usage

- `web/real-structures.html`: pick a place type + realm id — renders the real
  geometry (castle = full multi-cell wall/gates/keep), live site context
  (place cell, large?, centre jitter, realmTowerRadius, pillar style,
  castle dir/rot/size, voxel count + bounding box).
- `web/minimap.html`: map-source renderer with the REAL LOD area-integral
  mechanic (LOD slider 1..64, partial-edge coverage), discovery-cell grid,
  the 0x208 fog-mask model, real 267-site icons + generated-place census,
  and the live cursor inspector (discovery cell, row/bit, cache revision
  `(1<<62)|(oy<<24)|ox`, window origin `&~7`).
- `web/index.html` chunk viewer: Layer 1 = generated real places
  (Places2019 decision chain + RealStructures geometry), Layer 2 = the
  recorded survey plaques.

## 8. Honest gaps

1. Colours are indicative — the real per-type style palettes
   (buildingColor/styleColor/roofColor exact bytes) are switch tables in
   BuildingTypes.cpp, read but not exhaustively transcribed.
2. Interior layouts (tavern rooms, shop counters, dungeon room plans) live
   in `ZoneShapes.cpp`'s house/castle/dungeon composition halves
   (~300KB) — the file is decoded structurally; per-room furniture placement
   is documented at the structural level only.
3. The 0.2.5 counterpart of placeCenter/locationType (the 0.2.5 native
   functions) is not yet located — the 2019 code is the real algorithm, and
   the hash-family cross-confirmation above ties them together, but the
   0.2.5-native place chain (equivalents of WorldPlaces/GeometryWorld) would
   need its own decompile pass for version-exact constants.
