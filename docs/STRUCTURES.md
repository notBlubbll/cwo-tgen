# Structures & Buildings — Full Catalog

Two ground-truth tiers, kept explicitly separate (see `docs/SEEDING.md` §4 for why they
aren't a unified pipeline in this viewer):

- **Tier A** — the 2019 Steam-release decompile (`CWO-BUILD/Infinite-Cubes/release/`,
  repo `coremaze/Infinite-Cubes`). Classic Cube World, not Omega, but the richest directly
  readable C++ source for the structure system (names, enums, hash formulas). `cwo-tgen`'s
  `web/js/structures.js` is a literal, cited port of this tier.
- **Tier B** — the 0.2.5 Omega `cubeworld-avx2.dll` (our binary ground truth throughout
  this project family). Gives real RVAs and the native POI/map-icon vocabulary, but the
  actual room/BSP-assembly code has not been decompiled case-by-case against Tier A yet.

## 1. Every structure/building type the game can spawn

### 1a. `BuildingType` — 100 values (`WorldIds.h:36-138`)
Grouped by theme (full enum names in the source):
- **Vegetation "buildings"** (trees ARE `BuildingType` values): Oak, Evergreen, Birch,
  JungleTree, Palm, OakPlaza, PalmPlaza, GreatOak, Stump, FallenTrunk, TreasureTrunk.
- **Natural landmarks**: Boulder, Hill, Rock, TallRock, RockLorePavilion, RockTreasure, Cave.
- **Treasure sites**: TreasurePavilion, GroundTreasureSite, UnderwaterTreasureSite,
  BuriedTreasureChamber, FloatingIslandTreasurePavilion, SandstoneTreasureChamber.
- **Village/house**: HouseRoom, HouseUpperRoom, HouseEntrance, HousePavilion, HouseCourtyard.
- **Farm fields**: PumpkinField, SunflowerField, BeanField, WheatField, CornField,
  PineappleField, KaleField.
- **Undead/crypt/graveyard**: Graveyard, CryptRoom, CryptEntrance, LoreCrypt,
  CryptUpperRoom, CatacombsEntrance.
- **Dungeon fortification**: DungeonDomedHall, DungeonHall, DungeonHall42, DungeonTower,
  Terrace.
- **Castle**: CastleCell, CastleGate, CastleTower.
- **Ruins/shrines/statues**: RuinedPavilion, RuinedFlatRoofPavilion, BirdStatuePavilion,
  Tower, ShrineOfLife, Menhir, InscribedMenhir, CircleOfPowerSite, Altar, ManaWell,
  ShrineOfFinesse, MourningStatuePavilion.
- **Platforms/mana infra**: LakePlatform, RaisedPostPlatform, MountainPlatform, ManaPump,
  ManaPipe, ManaPipeEndpoint.
- **Shrine descent dungeons**: Sanctuary, RaisedSanctuary, ShrineEntrance,
  ShrineDescent{10,20,30,40}.
- **Mine dungeons**: MineEntrance, MineDescent{10,20,30,40}.
- **Vault dungeons**: VaultEntrance, VaultDescent{10,20,30,40}.
- **Sewer/grotto, old hut, guild hall**: SewerOrGrottoEntrance, OldHutRoom, OldHutChimney,
  OldHutEntrance, GuildHall, GuildHallCentre.
- **Misc**: FlightMasterSite, ClearedMonumentGround, PyramidEntrance, TempleEntrance,
  ArenaTower, ArenaPodium, CampfireSite, CampEquipmentSite.

### 1b. `BuildingKind` — 12 coarse families (`WorldIds.h:20-34`)
`Unclassified, House, DungeonFortification, StonePavilion, Crypt, Castle,
DungeonShaftEntrance, TimberMineEntrance, OldHut, GuildHall, TempleEntrance, Sandstone`.
Mapping function: `World/BuildingTypes.cpp:575-642`.

### 1c. `PlaceType` — 47 world-site/POI categories (`WorldIds.h:141-191`) — **ported in full**
```
None, House, Farm, Inn, Crypt, Village, Place6, Tower, Castle, Graveyard, Mountain,
Place11, Cave, Lake, LavaLake, AncientRuins, CircleOfPower, ManaPump, Crater, Volcano,
Tree, Rock, OldHut, Island, Arena, Forest, DarkForest, EnchantedForest, Canyon, Rocks,
Plain, Hill, Grove, Glade, Camp, BanditCamp, Beach, Altar, Sanctuary, Menhir, Catacombs,
Sewers, Mines, Shrine, Grotto, Pyramid, Temple, Vault
```
This is the complete, literal `PT` table in `web/js/structures.js`. "Village", "bandit
camp", "catacombs", "sewers", "mines", "shrine", "grotto", "pyramid", "temple", "vault",
"crypt", "ancient ruins" are all first-class spawnable site kinds here, not improvised
names.

### 1d. `PlotType` — village-interior role plots (`WorldIds.h:214-231`)
`House, Inn, ItemShop, ArmorShop, WeaponShop, IdentifiersShop, Smithy, CarpentersShop,
TailorsShop, FlightMaster, GuildHall, MarkerShrine, Field, MarkerCharacter, MarkerTreasure`.

### 1e. Omega 0.2.5's own native POI vocabulary (Tier B, 36+ named families)
Village/town, Castle/fortress, Camp/encampment, Ancient site/ruins, Shrine, Clearing,
Plateau, Rock/boulder/monolith, Riverbank, Cave/cavern, Tree, Tower, Watchtower,
Crypt/tomb/mausoleum, Hill, Pond, Ruined chapel, Outpost, Stone circle, Roadside inn,
Farmstead, Lumber hut, Windmill, Dungeon/catacombs, Graveyard, Fort/stronghold, Mage
tower, Gnoll settlement, plus a **72-name procedural crypt-name grammar**
(`{ASH|BLACK|DARK|DUSK|GREY|HOLLOW|IVORY|LAST|MOURN|NIGHT|PALE|SILENT|VEIL}{CRYPT|HALL|
REST|SEPULCHRE|TOMB|VAULT}`, native VA `0x180519213`). Same thematic catalog as Tier A,
independently confirmed from the live binary's own strings/tables.

---

## 2. Variant selection: deterministic hash-from-position (see `docs/SEEDING.md`)

Every style/colour/size choice is `hash(realm + SALT)` — `realm` comes from
`World::mortalRealm(cellX, cellY, large)`, itself a pure function of place-cell
coordinates. Design-intent comment, `World/BuildingTypes.cpp:9-13`:
> *"A realm's buildings vary by hashes of the realm, hash(realm + salt), with a salt of
> its own for each choice (battlements 12003, the roof 9063, the house style 8983, the
> trim 80981, the band 3413, the tower radius 98133, and one per colour channel); the
> salts only decorrelate the choices."*

| Choice | Formula | Source |
|---|---|---|
| House style (7 variants) | biome switch, else `hash(realm+8983)&3` | `BuildingTypes.cpp:57-89` |
| Battlements (bool) | `type==Tower ? hash(realm+12003)&1==0 : ...` | `BuildingTypes.cpp:15-23` |
| Roof (bool) | `type==Tower ? hash(realm+9063)&1!=0 : ...` | `BuildingTypes.cpp:25-43` |
| Tower radius (20-32, 13 values) | `hash(realm+98133)%13+20` | `BuildingTypes.cpp:141-145` |
| Tower colour | `shade=hash(realm+708)%150+100; (shade+hash(realm+5323)%50, ...+123..., ...+223...)` | `BuildingTypes.cpp:660-665` |
| Castle colour | `shade=hash(realm+3434)%150+100; +98632/+4234/+49049` | `BuildingTypes.cpp:647-650` |

All of the above are ported verbatim in `web/js/structures.js` (`generateTower`,
`generateHouse`, `houseStyle`). **Verified numerically 2026-11-30** against a hand-written
C reference for both hash primitives (`random(x,y)` and `hash(x)`) — see `docs/VALIDATION.md`.

### Variant counts enumerated
- House style: **7** (`HouseStyle_PlainFrame` .. `_SavannahLowRoof`).
- Dungeon room style: **3** (`Standard`, `Wide`, `Overgrown`).
- Pillar style: **4**. Hall pillar style: **3**.
- Tower radius: **13** discrete values (20..32 blocks).
- Crypt name grammar (Tier B): exactly **72** generated names (12×6).
- Room/part composition: effectively unbounded — it's a typed room-graph, not a fixed list
  (see §3).

---

## 3. How structures are built into voxels: procedural code, not prefabs

- **`StructureBuilder`** (`StructureBuilder.cpp`, 1150 lines): a geometry-drawing toolkit —
  `box`, `cylinder`, `cylinderShaft`, `cone`, `sphere`, `stairsX/Y`, `battlementX/Y`,
  `chain`, `ladder`, `spiral`, `tubeX/Y`, `angularColumn`, `angularPillar`, `roundPillar`,
  `stalactite`, `foundation`. Writes voxels directly via `setCubeBlock` with computed
  colours. **No `.cub`/sprite file loaded** — pure procedural code, same idiom as
  `cwo-cgen`'s 0.2.5 creaturegen closures.
- **`LandmarkBuilder`** (743 lines): same idiom for trees/landmarks — `birch`, `oak`,
  `evergreen`, `jungleTree`, `radialPalm`, `stump`, `trunk`, `buildBranch`, leaf clumps,
  all closed-form math + `rand()`/`noise()` jitter (reproducible — see `docs/SEEDING.md`).
- **`CaveBuilder`** (451 lines): noise-displaced ellipsoid carving (`noise(blockX*0.01+
  4394.0, blockY*0.01+8974.0)`-style), no room-graph, no prefab.
- **`ArtifactGenerator`** (639 lines): procedural quest-item voxel meshes (vase, amulet,
  ring, gem, crown, scepter) into a 24×24×24 buffer — same `hash`/noise idiom, confirming
  it spans the whole subsystem family, not just buildings.
- **The room layout IS a typed cell graph** (`StructureCell.h`): `kind` (`None, Room,
  Guardian, LootChest, EndBoss, RewardChest, Enemy, Doorway, DeepPit, WaterPool, LavaPool,
  MuckPool`), `roomPart` (`CentralPillar, Gate, LockedGate, RuneGate, MissionRoom,
  EmptyGate, RaisedWalk, Dais, CrossBeam, Stalactite, Activator, EntranceMarker`), `style`
  (1 bit: 16 vs 20-block storey height). A parallel `CorridorKind` enum connects rooms.
  Dungeons/crypts are a **grid of typed 8×8-cell rooms** (`CellsPerDungeonRoom=8`),
  populated by `StructureBuilder`/`PlantBuilder` drawing code keyed on `kind`/`roomPart`.
- **`PlantBuilder`** confirms per-dungeon-type decoration palettes keyed off
  `World::dungeonType`: Sewers→{Stove,Trough,Column,Bracket}+Chain; Catacombs→{Alcoves,
  ColumnWide,Bracket}+Chain+Skull; Shrine→{Pier}+Ivy+Liana; Grotto→Liana+Stalactite;
  Vault→{Alcoves,Column,Bracket}; Temple→{Alcoves,Buttress,Bracket}+Liana;
  Pyramid→{Alcoves,Pier,Bracket}.
- **Omega 0.2.5 (Tier B)**: real `.cub` sprite assets exist, but **only for small
  furniture/fixture props** (`door.cub`, `chest-base02.cub`, `altar.cub`, `sarcophagus.cub`,
  `market-stand1-3.cub`, dozens of `ambient-*` tablets/statues/gargoyles) — never a
  whole-house or whole-dungeon-room prefab. Consistent with Tier A: building **shells**
  are code-generated voxels; `.cub` files are small decorative overlays, exactly the same
  role creature-part `.cub` files serve in `cwo-cgen`.

**What `cwo-tgen` actually ports**: a faithful, scaled-down subset of the real recipes —
`generateTower` (StructureBuilder cylinder/battlements/roof), `generateHouse`
(StructureBuilder box + real `houseStyle` colour/roof-shape selection), `generateOak`
(LandmarkBuilder trunk taper + crown, simplified from the full root/branch recursion). Full
100-type/134-case dispatch is out of scope for this pass — every *type name and variant
selection formula* is ported and correct; only a few representative *geometries* are
rendered, with the rest shown as a labeled placement marker.

---

## 4. Placement relative to terrain

- **Place-cell grid**: 1024×1024-block cells (`BlocksPerPlace`). `World::isLargePlace`
  (`WorldPlaces.cpp:60-67`): `random(x/2+3776829, y/2)&1==0` (≈half of 2×2-cell blocks) OR
  `isLargePlaceAlways` (diagonal lattice `x+5y≡1 mod 7`, one in seven).
- **Radii**: small=250, large=500 blocks, with up to 32 blocks of noise-displaced
  irregular border (`placeSquaredDistance`, anisotropic noise 0.005/0.01).
- **Influence falloff**: `(1-d²/r²)²` inside the radius, 0 outside (`placeInfluence`) —
  this *is* the minimum-spacing mechanism: places sit one per cell with jitter, and their
  influence smoothly fades to zero at the radius, so nothing hard-overlaps.
- **`World::locationType(x,y,large)`** assigns the actual `PlaceType` — **fully
  decompiled and ported in this pass** (`World.cpp:4154-4328`, both the large- and
  small-place branches, 19/24-way switches on `random(x+2805729,y)`, biome-gated via
  `landBiome`/`findNearestRegion` for Temple/Pyramid/Castle/Lake/Forest/Glade variants).
- **Terrain-height alignment**: `StructureBuilder::foundation`/`stairsX/Y` walk downward
  per-column until they hit solid, non-destructible ground — buildings are not stamped at
  a fixed Z. `World::dungeonZ` is likewise terrain-height-derived.
- **Orientation**: `StructureBuilder::setPlacement` builds a placement matrix from
  `(x,y,z,sizeX,sizeY,rotation,mirrored)` — quarter-turn + optional mirror, itself
  hash/rand-driven per instance.

---

## 5. Known RVAs for the 0.2.5 Omega structure-spawning entry points

- `FUN_1800ad9d0` (88,809 B) — **the structure dispatch**: 134 structure-type cases.
- `FUN_1800d8180` (17,039 B) — second mesh builder, same fixture-slot reads.
- `FUN_1803942f0` (60,338 B) — the world-object sprite table registrar (327 `.cub`
  registrations — small fixtures only, see §3).
- `FUN_1801d1e70` (1,681 B) — per-record initializer.
- Terrain cell generator (shared with terrain pipeline): `0x22F120` (re-anchored this
  pass, see `docs/TERRAIN_PIPELINE.md` Stage 7); feature builder `0x4E6B20` (Stage 14).
- Map-pin icon array: `0x1804f8980` (64 entries). POI site-icon arrays: `0x1804f90d0+`,
  `0x1804f9258+`, `0x1804f9340+` (46 entries). Crypt-name grammar table: `0x180519213`.

**Still open**: a case-by-case mapping between the 0.2.5 dispatch's 134 cases and Tier A's
100 `BuildingType` values has not been established; whether 0.2.5 reused Tier A's exact
salts verbatim is unconfirmed; the fixture-slot writer (who populates `app+0x134` etc.) is
unidentified (candidate `FUN_1800a9d70`).

---

## 6. What remains unknown

1. `World::locationType`'s biome-gating is now fully known (§4), but the **source** of its
   `landBiome(region)`/`findNearestRegion` inputs in Omega 0.2.5 is approximated in
   `web/js/structures.js`'s `biomeGuess` (a position/height heuristic), not a port of the
   real region system — see `docs/SEEDING.md` §4 for the explicit caveat.
2. 0.2.5's 134-case structure dispatch internals (`FUN_1800ad9d0`) — not decompiled
   case-by-case in this pass.
3. Whether 0.2.5 villages/dungeons are generated fully client-side (deterministic, like
   Tier A) or have any server-authoritative component layered on top — by analogy with
   creature spawns (server-pushed on a client-fixed cell grid) this is plausible but
   unverified for structures specifically.
