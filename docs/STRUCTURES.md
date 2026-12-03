# Structures & Points of Interest — Full Catalog (0.2.5-verified, 2026-11-30)

> **Reader's map (2026-12-03).** This file is the accumulated research log: the POI catalog, naming
> grammars, fixture list, site survey and the dated decode notes (§3–§17, with errata where earlier
> passes used the wrong binary). For the **consolidated, current picture of the structures engine** —
> how placement is decided, how footprints are stamped, the voxel generators, every placement rule,
> and what each material is and where it is placed — read **`docs/STRUCTURES_ENGINE.md`** first.
> Terrain formulas live in `TERRAIN_DECOMP.md` (§13 is the verified 0.2.5 pipeline).

## Why no Tier-A content

Earlier drafts of this document (and of `web/js/structures.js`) ported the 2019 Steam-era
`Infinite-Cubes` decompile (`World::locationType`, `World::mortalRealm`, `World::placeCenter`,
`BuildingTypes.cpp`'s `hash(realm+salt)` variant rolls, `StructureBuilder`/`LandmarkBuilder`
procedural geometry). That source is **classic Cube World, not Omega** — a different game
build, years earlier, by the same author. It was a reasonable starting point when nothing
better was available, but **none of its concrete formulas, salts, enum values or geometry
recipes were ever confirmed to match Omega 0.2.5's own binary**. Carrying it forward as if it
described Omega would misrepresent a plausible analogy as verified fact.

This project's standing rule (see `cwo-cgen`'s equivalent methodology) is: **only render and
document what is confirmed 1:1 against the live 0.2.5 binary.** Per that rule, every Tier-A
formula has been removed from `web/js/structures.js` and from this document. Nothing below is
sourced from `Infinite-Cubes`. Everything below is read directly out of
`cubeworld-avx2.dll`/`cubeworld.dll` (0.2.5, image base `0x180000000`), or is live-extracted
site data produced by literally calling the unmodified binary's own generator and name-
formatter functions through `ctypes`.

---

## 1. The complete 37-selector native POI catalog

The 0.2.5 terrain generator writes one byte per 16-voxel tile recording which kind of
point-of-interest (if any) that tile belongs to (`tile[21]`, a `PoiKind025` value 0-36). This
table is read live out of both binaries' `.rdata` by `CWO/tools/extract_points_of_interest025.py`
`tables()`, which **asserts the AVX2 and baseline backends agree** before the data is trusted
(`extract_points_of_interest025.py:206-208`) — i.e. every row below is cross-checked against two
independently compiled binaries, not read from a single build and hoped to be representative.
Source: `CWO/WollayEmu.Game/Data/PointOfInterestKinds025.json`.

"Sprite"/"Artwork" are the native HUD/map icon (`icon-*.cub`). "Placement-support status" is
this project's honest summary of how much of a *playable* location each selector has been
proven to have (map footprint only, vs. an actual surveyed/validated standing spot) — see
`CWO/WollayEmu.Game/PointOfInterest025.cs` and the `025-native-poi-index-and-locations.md`
finding for the underlying survey.

| # | English names | German names | Sprite | Artwork | Placement-support status |
|---|---|---|---|---|---|
| 0 | *(none)* | *(none)* | — | — | absent |
| 1 | VILLAGE, TOWN, SETTLEMENT | DORF, STADT, SIEDLUNG | 363 | `icon-village.cub` | matching furnishing marker or surveyed interior only |
| 2 | CASTLE, FORTRESS, KEEP, CITADEL | BURG, FESTUNG, BERGFRIED, ZITADELLE | 364 | `icon-castle.cub` | map footprint; actor stand/membership unsupported |
| 3 | *(none)* | *(none)* | — | — | generated unnamed terrain; no named map footprint or actor anchor |
| 4 | CAMP, ENCAMPMENT, CAMP SITE | LAGER, LAGERPLATZ, RASTPLATZ | 135 | `icon-camp.cub` | map footprint; actor stand/membership unsupported |
| 5 | RUINS, REMAINS, ANCIENT CITY, LOST TEMPLE | RUINEN, UEBERRESTE, ALTE STADT, VERLORENER TEMPEL | 365 | `icon-ancient-site.cub` | map footprint; actor stand/membership unsupported |
| 6 | SHRINE, ANCIENT SHRINE, TEMPLE | SCHREIN, ALTER SCHREIN, TEMPEL | 366 | `icon-ancient-shrine.cub` | map footprint; actor stand/membership unsupported |
| 7 | CLEARING, FOREST CLEARING, GLADE | LICHTUNG, WALDLICHTUNG, WALDWIESE | 367 | `icon-clearance.cub` | map footprint; actor stand/membership unsupported |
| 8 | PLATEAU, HIGHLAND, HEIGHTS | PLATEAU, HOCHFLAECHE, HOEHE | 368 | `icon-plateau.cub` | map footprint; actor stand/membership unsupported |
| 9 | ROCK, BOULDER, MONOLITH | FELSEN, FINDLING, MONOLITH | 369 | `icon-rock.cub` | map footprint; actor stand/membership unsupported |
| 10 | RIVERBANK, RIVER SHORE, WATERSIDE | FLUSSUFER, UFER, WASSERRAND | 370 | `icon-riverbank.cub` | map footprint; actor stand/membership unsupported |
| 11 | CURRENT, RAPIDS, DEEP CURRENT | STROEMUNG, SCHNELLE, TIEFENSTROEMUNG | 371 | `icon-current.cub` | map footprint; actor stand/membership unsupported |
| 12 | SPRING, SOURCE, HEADWATER | QUELLE, FLUSSQUELLE, URSPRUNG | 372 | `icon-source.cub` | map footprint; actor stand/membership unsupported |
| 13 | CAVE, CAVERN, GROTTO | HOEHLE, KAVERNE, GROTTE | 373 | `icon-cave.cub` | map footprint; actor stand/membership unsupported |
| 14 | TREE, GREAT TREE, ANCIENT TREE | BAUM, GROSSER BAUM, URALTER BAUM | 374 | `icon-tree.cub` | map footprint; actor stand/membership unsupported |
| 15 | TOWER, GREAT TOWER, HIGH TOWER | TURM, GROSSER TURM, HOCHTURM | 375 | `icon-tower.cub` | map footprint; actor stand/membership unsupported |
| 16 | WATCHTOWER, LOOKOUT, GUARD TOWER | WACHTURM, AUSSICHTSTURM, WEHRTURM | 376 | `icon-watchtower.cub` | map footprint; actor stand/membership unsupported |
| 17 | CRYPT, TOMB, MAUSOLEUM | GRUFT, GRABMAL, MAUSOLEUM | 377 | `icon-crypt.cub` | map footprint; actor stand/membership unsupported |
| 18 | HILL, HEIGHT, MOUND | HUEGEL, ANHOEHE, ERHEBUNG | 378 | `icon-hill.cub` | map footprint; actor stand/membership unsupported |
| 19 | POND, POOL, WATERHOLE | TEICH, TUEMPEL, WEIHER | 379 | `icon-pond.cub` | map footprint; actor stand/membership unsupported |
| 20 | RUINED CHAPEL, OLD CHAPEL, SANCTUARY | VERFALLENE KAPELLE, ALTE KAPELLE, HEILIGTUM | 380 | `icon-ruined-chapel.cub` | map footprint; actor stand/membership unsupported |
| 21 | MAUSOLEUM, TOMB, BURIAL HOUSE | MAUSOLEUM, GRABMAL, TOTENHAUS | 381 | `icon-mausoleum.cub` | map footprint; actor stand/membership unsupported |
| 22 | OUTPOST, GUARD POST, BORDER POST | AUSSENPOSTEN, WACHTPOSTEN, GRENZPOSTEN | 382 | `icon-outpost.cub` | map footprint; actor stand/membership unsupported |
| 23 | STONE CIRCLE, RING OF STONES, RITUAL CIRCLE | STEINKREIS, RING AUS STEINEN, RITUALKREIS | 383 | `icon-stone-circle.cub` | map footprint; actor stand/membership unsupported |
| 24 | RUINED ARCHIVE, OLD ARCHIVE, HALL OF RECORDS | VERFALLENES ARCHIV, ALTES ARCHIV, HALLE DER CHRONIKEN | 384 | `icon-archive.cub` | map footprint; actor stand/membership unsupported |
| 25 | ROADSIDE INN, INN, WAYHOUSE | STRASSENHERBERGE, GASTHAUS, WEGHAUS | 385 | `icon-roadside-inn.cub` | map footprint; actor stand/membership unsupported |
| 26 | FARMSTEAD, FARM, HOMESTEAD | GEHOEFT, BAUERNHOF, HOFSTELLE | 386 | `icon-farmstead.cub` | map footprint; actor stand/membership unsupported |
| 27 | LUMBER HUT, WOODCUTTER LODGE, FOREST HUT | HOLZFAELLERHUETTE, WALDHAUS, FORSTHUETTE | 387 | `icon-lumber-hut.cub` | map footprint; actor stand/membership unsupported |
| 28 | ROADSIDE POST, GUARD POST, WAYSTATION | STRASSENPOSTEN, WACHTPOSTEN, WEGSTATION | 388 | `icon-roadside-post.cub` | map footprint; actor stand/membership unsupported |
| 29 | WINDMILL, GRAIN MILL, MILL | WINDMUEHLE, KORNMUEHLE, MUEHLE | 389 | `icon-windmill.cub` | map footprint; actor stand/membership unsupported |
| 30 | DUNGEON, CATACOMBS, UNDERGROUND VAULT, DEEP HALLS, UNDERCROFT | DUNGEON, KATAKOMBEN, UNTERIRDISCHES GEWOELBE, TIEFE HALLEN, UNTERGEWOELBE | 373 | `icon-cave.cub` | named; no separate map footprint |
| 31 | DUNGEON, CATACOMBS, UNDERGROUND VAULT, DEEP HALLS, UNDERCROFT | DUNGEON, KATAKOMBEN, UNTERIRDISCHES GEWOELBE, TIEFE HALLEN, UNTERGEWOELBE | 373 | `icon-cave.cub` | map footprint; actor stand/membership unsupported |
| 32 | GRAVEYARD, CEMETERY, BURIAL GROUND | FRIEDHOF, GRAEBERFELD, BEGRAEBNISSTAETTE | 412 | `icon-gravesite.cub` | cemetery tile; native actor resolves Z |
| 33 | FORT, STRONGHOLD, FORTRESS | FORT, BASTION, FESTUNG | 413 | `icon-fort.cub` | map footprint; actor stand/membership unsupported |
| 34 | RUINED FORT, FALLEN STRONGHOLD, FORTRESS RUINS | FESTUNGSRUINE, VERFALLENES FORT, VERFALLENE BASTION | 414 | `icon-ruined-fort.cub` | map footprint; actor stand/membership unsupported |
| 35 | MAGE TOWER | MAGIERTURM | 441 | `icon-mage-tower.cub` | map footprint; actor stand/membership unsupported |
| 36 | GNOLL SETTLEMENT | GNOLL-SIEDLUNG | 417 | `icon-gnoll.cub` | map footprint; actor stand/membership unsupported |

Selectors 0 ("no site") and 3 ("generated, unnamed terrain — selector verified on 1,089 raw
tiles in the survey window, but carries no name or map footprint") never produce a named POI.
Selectors 30 and 31 are **the same name family** ("Dungeon/Catacombs/Underground Vault/Deep
Halls/Undercroft") — 30 is the named-but-footprint-less variant, 31 is the one with an actual
map footprint; both alias to name code 30 (`extract_points_of_interest025.py`: `named = 30 if
kind == 31 else kind`).

### 1a. Procedural naming grammars (verbatim, all 35 named selectors)

Every named site's display name is generated from one of these `{choice|choice|...}` grammars
(read from the same `.rdata` descriptor table, `CWO/tools/extract_points_of_interest025.py`
`tables()` → `grammar`). Several selectors intentionally **share** a grammar (e.g. Ruins/Shrine
both use the same Greek-ish name bank; Riverbank/Current/Spring/Pond all share a "water"
name bank) — this is read directly from the binary, not an artifact of our extraction.

| Selector | Naming grammar |
|---|---|
| 1 (VILLAGE) | `{ALA|AMA|ARA|AVE|CAELA|ELA|ELI|ILA|IRA|LORA|MIRA|NELA|ORA|SAELA|SERA|TALA|VALA|VELA}{DOR|DRA|LEN|LIA|LIS|LOR|NAR|NIA|REL|RIA|RIN|ROS|SIA|THA|VAN|VEL|VIA|WEN|YN}` |
| 2 (CASTLE) | `{BLACK|DARK|DUN|GRIM|HIGH|IRON|NIGHT|RAVEN|RED|STONE|STORM|THORN|VAL|WARD|WOLF}{BANE|FALL|GARD|HOLD|KEEP|MARCH|REACH|ROCK|SPIRE|WATCH}` |
| 4 (CAMP) | `{ASH|BRIGHT|CEDAR|EMBER|FOX|GREEN|HAWK|LANTERN|MOON|PINE|RED|ROWAN|STAR|WAY|WOLF}{FIRE|HAVEN|REST|WATCH|WOOD|CROSSING|CAMP}` |
| 5 (RUINS) | `{AE|AL|APO|AR|ATH|CAL|DE|EL|HEL|ITH|KY|LY|MY|NA|OR|PHA|THE|XY}{DORA|DROS|LIA|LOS|MOS|NAI|NOS|PHOS|RA|ROS|THEA|THOS|TIS|XOS}` |
| 6 (SHRINE) | `{AE|AL|APO|AR|ATH|CAL|DE|EL|HEL|ITH|KY|LY|MY|NA|OR|PHA|THE|XY}{DORA|DROS|LIA|LOS|MOS|NAI|NOS|PHOS|RA|ROS|THEA|THOS|TIS|XOS}` |
| 7 (CLEARING) | `{ALDER|AMBER|ASH|BRIAR|DEW|ELDER|FAIR|FERN|GREEN|HAZEL|MOSS|OAK|ROWAN|SILVER|WILLOW}{BLOOM|BOWER|CROWN|DELL|GLEN|GROVE|HOLLOW|REST|SHADE|VALE}` |
| 8 (PLATEAU) | `{ASH|CLOUD|COLD|EAGLE|GREY|HIGH|IRON|LONE|MIST|PALE|SKY|STONE|STORM|SUN|WHITE}{CROWN|FALL|PEAK|REACH|RIDGE|ROCK|SHELF|SPIRE|WATCH}` |
| 9 (ROCK) | `{ASH|CLOUD|COLD|EAGLE|GREY|HIGH|IRON|LONE|MIST|PALE|SKY|STONE|STORM|SUN|WHITE}{CROWN|FALL|PEAK|REACH|RIDGE|ROCK|SHELF|SPIRE|WATCH}` |
| 10 (RIVERBANK) | `{BLUE|BRIGHT|CLEAR|COLD|DEEP|GLASS|MIST|MOON|QUIET|REED|SILVER|STILL|WHITE|WILLOW}{BROOK|FLOW|MERE|POOL|RILL|RUN|SPRING|WATER|WELL}` |
| 11 (CURRENT) | `{BLUE|BRIGHT|CLEAR|COLD|DEEP|GLASS|MIST|MOON|QUIET|REED|SILVER|STILL|WHITE|WILLOW}{BROOK|FLOW|MERE|POOL|RILL|RUN|SPRING|WATER|WELL}` |
| 12 (SPRING) | `{BLUE|BRIGHT|CLEAR|COLD|DEEP|GLASS|MIST|MOON|QUIET|REED|SILVER|STILL|WHITE|WILLOW}{BROOK|FLOW|MERE|POOL|RILL|RUN|SPRING|WATER|WELL}` |
| 13 (CAVE) | `{BLACK|DEEP|DUSK|ECHO|FROST|GLOOM|GREY|HOLLOW|NIGHT|PALE|SHADOW|STONE}{CHASM|CLEFT|DEN|GROTTO|MAW|VAULT}` |
| 14 (TREE) | `{ALDER|AMBER|ASH|BRIAR|DEW|ELDER|FAIR|FERN|GREEN|HAZEL|MOSS|OAK|ROWAN|SILVER|WILLOW}{BLOOM|BOWER|CROWN|DELL|GLEN|GROVE|HOLLOW|REST|SHADE|VALE}` |
| 15 (TOWER) | `{ASH|BLACK|CLOUD|EAGLE|FAR|GREY|HIGH|IRON|LONE|NIGHT|RAVEN|STONE|STORM|WARD|WOLF}{BASTION|CROWN|KEEP|LOOKOUT|REACH|SPIRE|WATCH}` |
| 16 (WATCHTOWER) | `{ASH|BLACK|CLOUD|EAGLE|FAR|GREY|HIGH|IRON|LONE|NIGHT|RAVEN|STONE|STORM|WARD|WOLF}{BASTION|CROWN|KEEP|LOOKOUT|REACH|SPIRE|WATCH}` |
| 17 (CRYPT) | `{ASH|BLACK|DARK|DUSK|GREY|HOLLOW|IVORY|LAST|MOURN|NIGHT|PALE|SILENT|VEIL}{CRYPT|HALL|REST|SEPULCHRE|TOMB|VAULT}` |
| 18 (HILL) | `{ALDER|AMBER|ASH|BRIAR|DEW|ELDER|FAIR|FERN|GREEN|HAZEL|MOSS|OAK|ROWAN|SILVER|WILLOW}{BLOOM|BOWER|CROWN|DELL|GLEN|GROVE|HOLLOW|REST|SHADE|VALE}` |
| 19 (POND) | `{BLUE|BRIGHT|CLEAR|COLD|DEEP|GLASS|MIST|MOON|QUIET|REED|SILVER|STILL|WHITE|WILLOW}{BROOK|FLOW|MERE|POOL|RILL|RUN|SPRING|WATER|WELL}` |
| 20 (RUINED CHAPEL) | `{ASH|DAWN|DUSK|FALLEN|LAST|MOON|PALE|QUIET|SAINT|SILENT|SUN|VEIL}{CHAPEL|SANCTUM|VIGIL}` |
| 21 (MAUSOLEUM) | `{ASH|BLACK|GREY|IVORY|LAST|MOURN|PALE|SILENT|VEIL}{REST|TOMB|VAULT}` |
| 22 (OUTPOST) | `{ASH|BORDER|FAR|GREY|HIGH|IRON|LONE|RAVEN|STONE|WARD}{POST|WATCH|WARD}` |
| 23 (STONE CIRCLE) | `{ASH|DAWN|DUSK|ELDER|MOON|PALE|STAR|SUN|VEIL|WHITE}{CIRCLE|RING|STONES}` |
| 24 (RUINED ARCHIVE) | `{ASH|DUST|ECHO|FALLEN|LAST|PALE|SILENT|STAR|VEIL}{ARCHIVE|HALL|LIBRARY}` |
| 25 (ROADSIDE INN) | `{AMBER|CEDAR|EMBER|FOX|GOLDEN|GREEN|HAZEL|MOON|OAK|RED|ROWAN|STAR|WAY|WILLOW}{HEARTH|INN|LANTERN|REST}` |
| 26 (FARMSTEAD) | `{BARLEY|BRIAR|CLOVER|GOLDEN|GREEN|HAZEL|HONEY|OAK|RIVER|SUN|WILLOW}{ACRE|FARM|FIELD|STEAD}` |
| 27 (LUMBER HUT) | `{ALDER|CEDAR|FIR|HAZEL|OAK|PINE|ROWAN|WILLOW}{HUT|LODGE|WOOD|YARD}` |
| 28 (ROADSIDE POST) | `{ASH|BORDER|FAR|GREY|HIGH|OAK|RIVER|STONE|WARD|WEST}{POST|WARD|WATCH}` |
| 29 (WINDMILL) | `{AMBER|BARLEY|CLOVER|GOLDEN|HAZEL|HONEY|OAK|RIVER|SUN|WHEAT|WILLOW}{MILL|SAIL|WHEEL}` |
| 30 (DUNGEON) | `{ASH|BLACK|DEEP|DUSK|ECHO|FORGOTTEN|GREY|HOLLOW|IRON|NIGHT|SILENT|STONE}{BANE|FALL|MAW|REACH|VEIL|WARD}` |
| 31 (DUNGEON) | `{ASH|BLACK|DEEP|DUSK|ECHO|FORGOTTEN|GREY|HOLLOW|IRON|NIGHT|SILENT|STONE}{BANE|FALL|MAW|REACH|VEIL|WARD}` |
| 32 (GRAVEYARD) | `{ASH|DUSK|GREY|HOLLOW|IVORY|MOURN|PALE|SILENT|VEIL}{MEADOW|REST|HOLLOW|GARDEN}` |
| 33 (FORT) | `{ASH|BLACK|BROKEN|GREY|IRON|RAVEN|STONE|THORN|WOLF}{HOLD|WATCH|WARD|KEEP}` |
| 34 (RUINED FORT) | `{ASH|BLACK|BROKEN|GREY|IRON|RAVEN|STONE|THORN|WOLF}{HOLD|WATCH|WARD|KEEP}` |
| 35 (MAGE TOWER) | `{ASH|BLACK|CLOUD|EAGLE|FAR|GREY|HIGH|IRON|LONE|NIGHT|RAVEN|STONE|STORM|WARD|WOLF}{BASTION|CROWN|KEEP|LOOKOUT|REACH|SPIRE|WATCH}` |
| 36 (GNOLL SETTLEMENT) | `{ASH|BLOOD|BRISTLE|DUST|FANG|RED|THORN|WILD}{CLAW|DEN|FANG|HOWL|TOOTH}` |

### 1b. HUD-only artwork (sprites 127-192, no POI kind attached)

A second, separate contiguous run of sprite ids is pure HUD/UI iconography (shop types, mood
icons, mission icons) with no associated `PoiKind025` — included here for completeness since
it shares the same sprite-id address space as the POI icons above. Note the FIRST sprite of
this run (127, `icon-inn.cub`) equals the bake's icon-record reset value (`u16@+0x00 = 127`,
see `docs/MINIMAP.md` §3).

| Sprite | Artwork |
|---|---|
| 127 | `icon-inn.cub` |
| 128 | `icon-item-shop.cub` |
| 129 | `icon-weapon-shop.cub` |
| 130 | `icon-armor-shop.cub` |
| 131 | `icon-smithy.cub` |
| 132 | `icon-carpenters-shop.cub` |
| 133 | `icon-tailors-shop.cub` |
| 134 | `icon-death.cub` |
| 135 | `icon-camp.cub` |
| 136 | `icon-locked.cub` |
| 137 | `icon-unlocked.cub` |
| 138 | `icon-key.cub` |
| 139 | `icon-bandit.cub` |
| 140 | `icon-ghost.cub` |
| 141 | `icon-defeat.cub` |
| 142 | `icon-undead-enemy.cub` |
| 143 | `icon-insect.cub` |
| 144 | `icon-slime.cub` |
| 145 | `icon-demon.cub` |
| 146 | `icon-monster.cub` |
| 147 | `icon-cultist.cub` |
| 148 | `icon-boss.cub` |
| 149 | `icon-mission.cub` |
| 150 | `icon-relic-half-left.cub` |
| 151 | `icon-relic-half-right.cub` |
| 152 | `icon-relic-setting.cub` |
| 153 | `icon-relic-setting-left-complete.cub` |
| 154 | `icon-relic-setting-right-complete.cub` |
| 155 | `icon-relic-full.cub` |
| 156 | `icon-artifact.cub` |
| 157 | `icon-artifact-socket.cub` |
| 158 | `icon-artifact-socket-activated.cub` |
| 159 | `icon-reward.cub` |
| 160 | `icon-right-arrow.cub` |
| 161 | `icon-dot.cub` |
| 162 | `icon-iron-door.cub` |
| 163 | `icon-chest.cub` |
| 164 | `icon-not.cub` |
| 165 | `icon-take.cub` |
| 166 | `icon-question.cub` |
| 167 | `icon-exclamation.cub` |
| 168 | `icon-find.cub` |
| 169 | `icon-go.cub` |
| 170 | `icon-here.cub` |
| 171 | `icon-scared.cub` |
| 172 | `icon-angry.cub` |
| 173 | `icon-cry.cub` |
| 174 | `icon-smile.cub` |
| 175 | `icon-eye.cub` |
| 176 | `icon-pouch.cub` |
| 177 | `icon-hourglass.cub` |
| 178 | `icon-watch.cub` |
| 179 | `icon-diary.cub` |
| 180 | `icon-fork.cub` |
| 181 | `icon-spoon.cub` |
| 182 | `icon-comb.cub` |
| 183 | `icon-vase.cub` |
| 184 | `icon-heart.cub` |
| 185 | `icon-please.cub` |
| 186 | `icon-return.cub` |
| 187 | `icon-npc.cub` |
| 188 | `icon-old-man.cub` |
| 189 | `icon-ok.cub` |
| 190 | `icon-gift.cub` |
| 191 | `icon-talk.cub` |
| 192 | `icon-lever.cub` |

### 1c. The 113-entry world-fixture catalog (small props, not whole buildings)

A **third**, independent catalog: `CWO/WollayEmu.Game/Data/PointOfInterestKinds025.json`'s
`fixtureTypes` array, 113 entries (ids 0-112), read from a 16-byte bilingual name array at
native RVA `0x519AC0` (AVX2) / `0x4E7328` (baseline). These are the actual `.cub` sprite
*objects* the game furnishes a site with (doors, fences, chests, altars, market stands,
sarcophagi, ancient tablets/statues, torture-rack pieces, shop shelving) — confirmed (see §3)
to be **small decorative/interactive props, never a whole house or dungeon-room prefab**.

| ID | English | German |
|---|---|---|
| 0 | STREET LIGHT | STRASSENLAMPE |
| 1 | WOODEN DOOR | HOLZTUER |
| 2 | WOODEN DOOR | HOLZTUER |
| 3 | WOODEN WINDOW | HOLZFENSTER |
| 4 | CASTLE WINDOW | BURG-FENSTER |
| 5 | WOODEN FENCE | HOLZZAUN |
| 6 | WOODEN FENCE | HOLZZAUN |
| 7 | WOODEN FENCE | HOLZZAUN |
| 8 | WOODEN FENCE | HOLZZAUN |
| 9 | WOODEN BENCH | HOLZBANK |
| 10 | IRON FENCE 1 | EISENZAUN |
| 11 | IRON FENCE 2 | EISENZAUN |
| 12 | IRON FENCE 3 | EISENZAUN |
| 13 | IRON BENCH | EISENBANK |
| 14 | FLOWER BOX 1 | BLUMENKASTEN |
| 15 | FLOWER BOX 2 | BLUMENKASTEN |
| 16 | FLOWER BOX 3 | BLUMENKASTEN |
| 17 | CRATE 1 | KISTE |
| 18 | CRATE 2 | KISTE |
| 19 | BARREL | FASS |
| 20 | SACK | SACK |
| 21 | FURNACE | OFEN |
| 22 | ANVIL | AMBOSS |
| 23 | SAW | SAEGE |
| 24 | WORKBENCH | WERKBANK |
| 25 | SPINNING WHEEL | SPINNRAD |
| 26 | LOOM | WEBSTUHL |
| 27 | CAMPFIRE | LAGERFEUER |
| 28 | GATE | TOR |
| 29 | PUMPKIN | KUERBIS |
| 30 | IRON DOOR | EISENTUER |
| 31 | CHEST | TRUHE |
| 32 | WOODEN STOOL | HOLZHOCKER |
| 33 | WOODEN STOOL | HOLZHOCKER |
| 34 | WOODEN STOOL | HOLZHOCKER |
| 35 | PEDESTAL | SOCKEL |
| 36 | ALTAR | ALTAR |
| 37 | LECTERN | LESEPULT |
| 38 | BRAZIER | FEUERSCHALE |
| 39 | PORTAL | PORTAL |
| 40 | WELL | BRUNNEN |
| 41 | BELL | GLOCKE |
| 42 | CAGE | KAEFIG |
| 43 | SARCOPHAGUS | SARKOPHAG |
| 44 | MARKET STAND | MARKTSTAND |
| 45 | MARKET STAND | MARKTSTAND |
| 46 | MARKET STAND | MARKTSTAND |
| 47 | KEY | SCHLUESSEL |
| 48 | LEFT RELIC PIECE | LINKE RELIKTHAELFTE |
| 49 | RIGHT RELIC PIECE | RECHTE RELIKTHAELFTE |
| 50 | ARTIFACT | ARTEFAKT |
| 51 | POUCH | BEUTEL |
| 52 | ANCIENT CHEST | ANTIKE TRUHE |
| 53 | HOURGLASS | SANDUHR |
| 54 | WATCH | UHR |
| 55 | DIARY | TAGEBUCH |
| 56 | FORK | GABEL |
| 57 | SPOON | LOEFFEL |
| 58 | COMB | KAMM |
| 59 | VASE | VASE |
| 60 | TORTURE RACK | FOLTERBANK |
| 61 | LEG IRONS | FUSSFESSELN |
| 62 | POLE | PFAHL |
| 63 | CEILING CHAIN | DECKENKETTE |
| 64 | LEVER | HEBEL |
| 65 | ANCIENT TABLET | ALTE TAFEL |
| 66 | ANCIENT RELIEF | ALTES RELIEF |
| 67 | ANCIENT STATUE | ALTE STATUE |
| 68 | BROKEN ANCIENT STATUE | ZERBROCHENE ALTE STATUE |
| 69 | ANCIENT PEDESTAL | ALTER SOCKEL |
| 70 | MEMORY STONE | ERINNERUNGSSTEIN |
| 71 | ANCIENT SEAL | ALTES SIEGEL |
| 72 | GARGOYLE | GARGOYLE |
| 73 | CRYPT TABLET | GRUFTTAFEL |
| 74 | SARCOPHAGUS | SARKOPHAG |
| 75 | MOURNING STATUE | TRAUERSTATUE |
| 76 | RELIQUARY | RELIQUIAR |
| 77 | DRUID RUNESTONE | DRUIDEN-RUNENSTEIN |
| 78 | TREE CARVING | BAUMSCHNITZEREI |
| 79 | OFFERING STONE | OPFERSTEIN |
| 80 | ORDER LECTERN | ORDENSLESEPULT |
| 81 | WARD STONE | BANNSTEIN |
| 82 | ORDER MEMORIAL | ORDENSDENKMAL |
| 83 | ORDER ALTAR | ORDENSALTAR |
| 84 | DARK ALTAR | DUNKLER ALTAR |
| 85 | OPEN FOLIO | OFFENER FOLIANT |
| 86 | GRAVESTONE | GRABSTEIN |
| 87 | CULT TOME | KULTISTENFOLIANT |
| 88 | CULT IDOL | KULTISTENIDOLE |
| 89 | NECROMANCER FOLIO | NEKROMANTENFOLIANT |
| 90 | WEATHERED PLAQUE | VERWITTERTE PLAKETTE |
| 91 | GRAVESTONE | GRABSTEIN |
| 92 | EAGLE | ADLER |
| 93 | BEACH UMBRELLA | SONNENSCHIRM |
| 94 | BEACH TOWEL | STRANDHANDTUCH |
| 95 | TABLE | TISCH |
| 96 | SHELF | REGAL |
| 97 | SHELF | REGAL |
| 98 | SHELF | REGAL |
| 99 | BED | BETT |
| 100 | COUNTER | THEKE |
| 101 | SHELF | REGAL |
| 102 | SHELF | REGAL |
| 103 | SHELF | REGAL |
| 104 | FLOWER VASE | BLUMENVASE |
| 105 | FLOWER VASE | BLUMENVASE |
| 106 | FLOWER VASE | BLUMENVASE |
| 107 | VASE | VASE |
| 108 | VASE | VASE |
| 109 | VASE | VASE |
| 110 | VASE | VASE |
| 111 | BEDSIDE TABLE | NACHTTISCH |
| 112 | CUSTOMIZATION WORKBENCH | BEARBEITUNGSWERKBANK |

---

## 2. How a site's exact position, footprint and name are computed (exact, re-implementable)

This is the real map-builder logic at native RVA `0x4A3A75`..`0x4A3F2B` (AVX2) /
`0x4718E5`..`0x471DB3` (baseline) — ported **line-for-line** from
`CWO/tools/extract_points_of_interest025.py`'s `projection()` (itself independently
re-implemented in C# as `WollayEmu.Game/PointOfInterest025.cs` `FromTile`, and the two are
checked to produce identical results). This is the entire live logic in `web/js/structures.js`'s
`mix()` function plus the (currently inert, data-already-baked-in) comment describing it:

```js
// uint32 avalanche -- the native map-builder's name-seed mixer
function mix(value) {
  value = value >>> 0;
  value = Math.imul(value ^ (value >>> 13), 0x4bf19f61) >>> 0;
  return (value ^ (value >>> 16)) >>> 0;
}
```

Given a tile at unsigned world-voxel-tile coordinates `(tx, ty)` (1 tile = 16 voxels), its
24-byte generated tile record, and the terrain cell's class byte:

1. **Read** `kind = tile[21]` (the `PoiKind025` selector) and `sub = tile[22]` (a per-tile
   sub-id used both for the alignment test below and for name-seed derivation). If
   `kind` is 0, 3, 30, or `>36`, the tile has no site (30 is "named but footprint-less").
2. **Region key**: `region = (tx>>6)*0x165667b1 + (ty>>6)*0x27d4eb2f` — the same
   `0x165667b1`/`0x27d4eb2f` engine-wide coordinate mixers used throughout the terrain pipeline
   (see `docs/TERRAIN_PIPELINE.md`), keyed to the tile's enclosing 64-tile cell.
3. **Name seed**: `nameSeed = mix(mix(region + 0xf48f115c)*0x165667b1 + (namedKind*0x85ebca6b +
   sub)*0x27d4eb2f)`, where `namedKind` is 30 for selector 31 and the selector itself
   otherwise. This seed indexes into the grammar table in §1a to produce the actual name
   string (via the native name formatter, RVA `0x2E69E0`/`0x2B8330`).
4. **Bounding box**, by kind family:
   - **Village (1) / Castle (2) / AncientSite (5)** — "macro" kinds. Their footprint is NOT
     tile-aligned to the sub-id; instead each axis independently draws a lane position inside
     the 64-tile cell: `lane = (cellClass in 15..19) ? 32 : (mix(region+salt) % 60) + 2`
     (salts `0x52e81374` for X, `0xf935f0a2` for Z), clamped to `[1,42]` after subtracting 10,
     snapped to the cell's 64-tile grid. Width is **22 tiles for Village, 17 for Castle/Ruins**.
   - **GnollSettlement (36)** — requires a specific physical-plot byte (`tile[15] == 30`);
     position offset by `tile[17]`'s low/high nibble, size `6 + (tile[4]&3)` ×
     `6 + ((tile[4]>>2)&3)`.
   - **Every other named kind** — requires the **alignment test**
     `((tx ^ sub) | (ty ^ (sub>>3))) & 7 == 0` (i.e. the tile's own coordinates, XORed with its
     sub-id, must be a multiple of 8 on both axes — this is what makes a large multi-tile
     "feature" register at exactly one canonical tile instead of once per covered tile).
     Roadside kinds (25-29) additionally require tile byte `tile[23] & 0x40`. The footprint
     **radius** (in tiles) around that canonical tile is kind-dependent: Watchtower → 0/+1;
     Tower/RuinedChapel/Outpost/Archive → 0/+2; MageTower → 0/+4; Camp/Shrine/Rock/Cave/
     Crypt/Mausoleum/DungeonMarker → 1/+2; Clearing/Plateau/Tree/Pond/Graveyard/Fort/
     RuinedFort → 3/+4; Hill → 4/+5; everything else → 2/+3.
5. Convert the resulting tile bounds to world voxels (`× 16`) — this is the exact
   `[minX, minZ, maxX, maxZ]` recorded for every site in §4's survey data.

**Net effect**: a site's position, exact footprint size, and display name are **100%
deterministic functions of its tile coordinates and the terrain generator's own per-tile
output** — there is no server-side or session-random component to where a POI's *marker*
sits. (Whether what *populates* that footprint — actors, loot, room layout — has a
server-authoritative component is a separate, still-open question; see §6.)

---

## 3. How a site is actually built: what we know, and the much larger piece we don't

- **Small fixtures are `.cub` sprites** (§1c) — confirmed from the world-object sprite table
  registrar, native RVA `0x1803942f0` (60,338 B, 327 `.cub` registrations, identity-mapped
  slot↔id). Doors, chests, altars, market stands, ambient statues/tablets/gargoyles — **never**
  a whole-house or whole-dungeon-room prefab.
- A giant, 134-case function exists at native RVA `0x1800ad9d0` (88,809 B, the single largest
  function in the entire binary). It was long characterised in this project's notes as
  "the zone mesh builder" / "the structure dispatch" by analogy with its size and case count
  alone — **§3a below is this session's attempt to actually verify what it does**, rather than
  carry that characterisation forward unexamined.

### 3a. What this session actually decompiled and traced (2026-11-30) — a real attempt, not a guess

A full decompile of `0x1800ad9d0` **already existed** from an earlier session (`DecompBig.java`,
which fixes a `-timeout` argument-parsing bug in this project's simpler decompile script and
retries multiple decompiler simplification styles — our first attempt this session, using the
simpler script, genuinely did not finish in ~5 minutes, which is why that fix matters). Reading
and structurally analysing the existing 26,833-line decompile (`re/v021/full/titan-1800ad9d0.c`)
found:

1. **134 `case` labels collapse to 90 distinct code paths.** Many case values share one body via
   C fall-through, e.g. `case 3: case 9: case 0x13: case 0x3f:` all run identical code. A single
   case value, `0xb2` (178), accounts for **16,641 of the function's ~24,600 switch-body lines —
   about two thirds of the entire function** — strongly suggesting it is a shared generic tail
   that most of the other 89 paths eventually reach (by fall-through or internal `goto`), not a
   type uniquely "belonging" to case 178.
2. **The code is Ghidra's decompiler struggling with heavy AVX auto-vectorisation** (the dump's
   own header warns "Type propagation algorithm not settling"): almost every line is a raw
   `ZEXT`/`CONCAT`/`SUB`-style byte/vector-register operation rather than clean float arithmetic,
   making case-by-case semantic reading very slow and error-prone. This is a genuine, confirmed
   obstacle, not a convenient excuse.
3. **The function's actual tail** (the end of case `0xb2`, so the end of the whole function)
   computes a small 4-way classification code (one of **13/14/15/16**, each derived from a
   branch on a byte returned by a helper and a bitmask test) and calls `FUN_1800d5690` with that
   code plus a block of weighted-sum floats that look exactly like a 4×4 transform or bounding
   box being assembled.
4. **`FUN_1800d5690` was found and read in full** (`re/v021/full/export-batch.c:57952`). It is
   **not** a voxel/wall-writing routine — it is a **mutex-protected object-instance pool
   allocator/releaser**: it locks a mutex embedded ~400 KB into its first argument, tests a
   sentinel (`0x7fffffff`)/bitmask-array pattern to decide whether to **free** an existing
   instance id (clearing a bit in a `DAT_180717530` bitmask, matching this project's established
   "object-record pool" idiom elsewhere in the corpus), reads a 16-float array as a transform and
   multiplies it out, then forwards the result to a further function, `FUN_1800df240`
   (not yet read this session).
5. **`FUN_1800dc9f0`** (called 7 times inside the dispatch, the most-reused sub-call) turns out
   to be a **generic, widely-reused utility called from many unrelated systems elsewhere in the
   corpus** (creature/mob code, at completely different, structurally-unrelated offsets) — i.e.
   it is not structure-specific and does not by itself reveal building shape.

**Honest conclusion, revising this project's own prior characterisation**: the evidence points
to `0x1800ad9d0` being **the structure-type → world-object (fixture/`.cub` prop) instantiation
dispatch** — i.e. very plausibly the real mechanism behind "a village house gets a door, a
market stand, a well" — rather than a raw wall/room voxel-geometry builder. If that's right, the
actual **wall/floor/roof voxel shell** of a building is decided somewhere else entirely (most
likely folded into the ordinary terrain/column generator alongside grass/sand/rock, the same
architectural pattern Tier A's `World::computeBlock`/`structureLevel`/`masonryPavement` used — a
plausible, **not yet confirmed**, hypothesis for where to look next). This is a materially
different, more precise unknown than "we haven't decompiled it yet" — and still an open problem:
which exact fixture a given one of the 90 code paths places has not been traced further (that
would mean reading `FUN_1800df240` and beyond). See §4a for what this viewer draws given this,
and exactly how that is labelled.
- **Fixture-slot provenance (runtime app-state slots, `app+0x134` etc.) is still open** — see
  below, this is a DIFFERENT question from the one just resolved.
- **RESOLVED 2026-12-01: the WORLD-GENERATION fixture-placement writer is identified.** This is
  a separate question from the runtime app-state slots above (that one remains open): during
  the finalizer's room-discovery pass, `FUN_18023bfa0` rolls up to 0xff scattered candidate
  positions per room, maps each roll through a threshold cascade into a fixture-type ID, checks
  a per-type "already placed" bitmask, and calls `FUN_18023f690` — a plain switch dispatching
  EVERY fixture-type ID (7 through 0x24) to its own DEDICATED placement function (12 of which
  were previously completely undocumented). Checking the dispatch case values directly against
  this doc's own 113-entry catalog (§1c, no offset) lines up exactly at a verifiable run: cases
  0x14-0x18 land on catalog IDs 20-24 (SACK, FURNACE, ANVIL, SAW, WORKBENCH) — five consecutive
  catalog entries sharing one placement function (`FUN_180249370`), matching the dispatch
  table's own structure. One dedicated placer (`FUN_1802446c0`, fixture case 0xe) was read in
  full: rolls up to 128 candidate positions, requires a full 2×2 clear block (ring-tag and
  metric/type bytes clear), retries, stamps on success — the template every other dedicated
  placer is presumed (not individually confirmed) to share, just with different footprint size
  and retry bounds per fixture. Full detail, the dispatch table, and the corrected catalog-ID
  mapping: `.opencode-findings/cwo-tgen-full-decode-2026-12-01.md`.

---

### 3a-2. BREAKTHROUGH (later this session): the structure-bearing tile classes are NOW decompiled

The full read of the terrain side closed the biggest gap. In `FUN_180114f70`
(the base tile evaluator, `docs/TERRAIN_DECOMP.md` §3):

- **class `0xd` (13) = the water/shore tile class** (assigned when the real
  macro height `h < 525`, `DAT_180502300`; height clamped `min(h,400)`), and
  **class `0xd` is exactly what `FUN_18022f120` routes into the POI placer
  (`FUN_18022f2d0`)** — the real trigger coupling terrain classes to
  structure placement. The `force` parameter bypasses the class check.
- **class `0xe` (14) = the per-tile FEATURE MARKER**: every land tile draws
  `mix(px*0x165667b1 + pz*0x27d4eb2f + 0x33acae61)`; if that is
  `%(class==6 ? 4 : 10) == 0` the tile becomes class `0xe` with **h += 100**
  (`DAT_1804fe704`). This is the real per-tile prop/tree/rock placement
  system — ~10% of land tiles (1-in-4 on class-6 hills), 6.5% measured around
  the surveyed village.
- **class 10 (0xa) = the forest-conversion class** (land classes 3/0xb
  refined by the `&7` warped-position selector).
- **classes 15-18 (`0xf`-`0x12`) + 19 (`0x13`)** = the river/shallow/lake
  variants (chosen by the `%5` split, heights 575/590, channel pairs
  `{0.95,0.95}/{0.5,0.5}/{0.05,0.5}/{0.5,0.8}`).
- **class 6 = raised hills** (`h += 40`, `DAT_1804fe55c`), at 12.5% via
  `sel == 2`.
- The 9-cell gate (`FUN_180116f90`) is a **rare-ticket + quiet-neighbours +
  all-lowground** cluster rule — the real reason sites sit in spaced basins.

Consequence for the old "wall geometry lives in the terrain generator"
hypothesis: CONFIRMED, and the gap this paragraph used to flag is now closed
on the POI-placer side. **Update, 2026-12-01:** `FUN_18022f2d0`'s full
3072-line interior — the placement-lattice derivation, the "winner-stamping"
walk, and the final kind/variant decision logic this paragraph previously
called unknown — has been read and decoded in full, and `FUN_1801b3ae0` (the
"record writes" dependency this paragraph flagged) turns out to be a
window-clamped local terrain-relaxation op centred on one cell (radius 14
tiles for an averaging pass, then 24 tiles for the smoothing pass), not a
full-grid pass. Both are fully specified, with file:line citations back to
the decompile, in `.opencode-findings/cwo-tgen-poiplacer-spec.md` (integrated
into §13 item 4 below). The remaining unknown narrows to `FUN_180237280`
(ordinary tile filler) itself: its own body was not re-read line-by-line by
any of the 2026-12-01 passes — only its call-site arguments into the
now-decoded `FUN_18022f2d0` and `FUN_1801b3e10` (§13 items 4 and 8) were
traced — so whether it "consum[es] classes 0xe/6/10 into real prop/vegetation
voxels" as this paragraph originally speculated remains **not independently
confirmed**.

---

## 3b. Which POI kinds are new to Omega, with no 2019 `Infinite-Cubes` analog

This project otherwise carries **zero** Tier-A (2019) material (see "Why no Tier-A content"
above) — this one comparison is kept deliberately narrow and clearly historical: it does not
assert any Tier-A fact about Omega, it only notes which of the real, 0.2.5-confirmed 35 named
POI kinds (§1) have **no obviously-corresponding entry** in the 2019 `Infinite-Cubes` reference's
47-value `PlaceType` enum, for anyone curious which parts of Omega's world are genuinely new
rather than renamed/renumbered carry-overs.

| 0.2.5 kind (selector) | 2019 analog? |
|---|---|
| Gnoll Settlement (36) | **None found.** The 2019 enum has no gnoll-related entry at all — the clearest, cleanest case of a kind that appears to be new to Omega. |
| Mage Tower (35) | **None found as a distinct kind** — 2019 has a generic `PlaceTower=7` only, no separate "mage" variant. |
| Fort (33) / Ruined Fort (34) | **None found as a distinct kind** — 2019 has `PlaceCastle=8` and `PlaceAncientRuins=15`, but no separate "fort"/"ruined fort" family. |
| Roadside Inn (25) / Farmstead (26) / Lumber Hut (27) / Roadside Post (28) / Windmill (29) | **Partial/unclear** — 2019 has generic `PlaceInn=3` and `PlaceFarm=2`, but not these specific split-out named variants. |
| Ruined Chapel (20) / Mausoleum (21) / Outpost (22) / Stone Circle (23) / Ruined Archive (24) | **Partial/unclear** — 2019 has thematically adjacent (not identical) entries: `PlaceSanctuary=38`, `PlaceMenhir=39`; no entry obviously corresponds to "outpost", "ruined archive", or a mausoleum distinct from a crypt. |
| Village/Castle/Ruins/Shrine/Clearing/Plateau/Rock/Riverbank/Current/Spring/Cave/Tree/Tower/Watchtower/Crypt/Hill/Pond/Graveyard | Plausible, clearly-named 2019 analogs exist (`PlaceVillage`, `PlaceCastle`, `PlaceAncientRuins`, `PlaceMenhir`-ish, `PlaceGlade`, `PlaceHill`-ish, `PlaceRock`, `PlaceCave`, `PlaceTree`, `PlaceTower`, `PlaceCrypt`, `PlaceGraveyard`, etc.) — **not claimed as a confirmed 1:1 mapping**, just a name-level resemblance. |

**Caveat**: "no analog found" above means *no obvious name-level match in the 2019 enum* within
the scope of this comparison, not proof the concept is impossible to find there under a
different name — treat it the same way as every other historical comparison in this project:
informative, not load-bearing.

---

## 4. The real site survey: 267 recorded structures, not a generator

`CWO/tools/extract_points_of_interest025.py` calls directly into the **unmodified, live**
0.2.5 AVX2 binary via `ctypes`:

```python
self.generate = ctypes.WINFUNCTYPE(None, u32, u32, p, ctypes.c_uint8)(self.dll._handle + 0x22F120)
self.format_name = ctypes.WINFUNCTYPE(p, p, ctypes.c_uint8, u32, u32)(self.dll._handle + 0x2E69E0)
```

`self.generate(cx, cy, buf, 0)` runs the real terrain generator for a 64×64-tile cell and
returns its real output bytes (the same per-tile `kind`/`sub`/class bytes §2 consumes);
`self.format_name(...)` runs the real name formatter. The tool then applies the exact §2 math
to every non-zero tile, producing real `(kind, bounds, nameSeed, name)` rows, and **asserts the
AVX2 and baseline backends produce byte-identical results** before accepting them
(`extract_points_of_interest025.py:220-224`).

The checked-in survey (`CWO/WollayEmu.Game/Data/PointOfInterestSites025.json`) covers an
11,000×11,000-voxel window (place-cell radius 5) around world-voxel `(2147485305,
2147486482)` — the stock world's "Irawen Village" vicinity (independently named in earlier
gameplay-observation sessions; the freshly re-extracted data reproduces the exact same name,
which is a strong cross-validation). It contains **267 stock (seedless) site witnesses**, which
`web/js/structures.js` embeds verbatim (the JSON's 11 additional `seed: 2027` rows are a
*different*, custom-seeded world and are deliberately excluded — this viewer's terrain is the
seedless stock world, see `docs/SEEDING.md`).

### What every one of the 267 real sites actually is, grouped by selector

| Selector | Kind | Count in survey | Example real names |
|---|---|---|---|
| 1 | VILLAGE | 20 | Amasia Settlement, Aravan Settlement, Elidra Settlement |
| 2 | CASTLE | 3 | Fortress Of Stonewatch, Keep Of Nightgard, Keep Of Ravenmarch |
| 5 | RUINS | 4 | Dexos Ruins, Kytis Ancient City, Lyros Remains |
| 6 | SHRINE | 5 | Ancient Shrine Of Xyphos, Apora Ancient Shrine, Calmos Shrine |
| 7 | CLEARING | 3 | Briarhollow, Forest Clearing Of Ambershade, Mossrest Forest Clearing |
| 8 | PLATEAU | 6 | Eaglecrown Highland, Heights Of Lonecrown, Mistspire Highland |
| 9 | ROCK | 23 | Ashcrown Rock, Boulder Of Stonefall, Coldspire |
| 10 | RIVERBANK | 10 | Brightspring Waterside, Deeprun, Mistrun |
| 11 | CURRENT | 14 | Bluerill Rapids, Clearpool Rapids, Coldflow |
| 12 | SPRING | 6 | Clearspring, Headwater Of Clearrill, Headwater Of Whiterill |
| 13 | CAVE | 14 | Blackvault, Deepgrotto, Duskgrotto |
| 15 | TOWER | 2 | Stormspire, Wolfwatch |
| 16 | WATCHTOWER | 2 | Lonespire, Nightkeep |
| 17 | CRYPT | 10 | Blackrest Tomb, Darkrest Mausoleum, Greysepulchre |
| 18 | HILL | 19 | Alderbloom Mound, Alderbower Height, Fernbower Mound |
| 19 | POND | 15 | Bluespring Pool, Clearpool, Deepwater Pond |
| 20 | RUINED CHAPEL | 5 | Ashsanctum, Lastsanctum, Silentchapel |
| 21 | MAUSOLEUM | 1 | Lasttomb |
| 23 | STONE CIRCLE | 1 | Ashring |
| 24 | RUINED ARCHIVE | 2 | Dusthall, Dustlibrary |
| 25 | ROADSIDE INN | 8 | Emberlantern, Emberrest, Goldenhearth |
| 26 | FARMSTEAD | 4 | Barleyfarm, Cloveracre, Hazelfield |
| 28 | ROADSIDE POST | 1 | Borderward |
| 29 | WINDMILL | 1 | Amberwheel |
| 31 | DUNGEON | 6 | Echobane Deep Halls, Echoward Undercroft, Silentmaw Catacombs |
| 32 | GRAVEYARD | 32 | Burial Ground Of Ashhollow, Burial Ground Of Hollowmeadow, Burial Ground Of Hollowrest |
| 33 | FORT | 26 | Blackwatch Stronghold, Brokenkeep Fortress, Brokenward Stronghold |
| 34 | RUINED FORT | 19 | Ashhold Fortress Ruins, Ashward Fallen Stronghold, Ashwatch Ruined Fort |
| 35 | MAGE TOWER | 3 | Highspire, Nightbastion, Stormbastion |
| 36 | GNOLL SETTLEMENT | 2 | Gnoll Settlement Of Bristlehowl, Thornclaw Gnoll Settlement |

### What this viewer renders, precisely

For a world-space rectangle (the current chunk, or the minimap's wider window),
`Structures.sitesInRect()` returns every recorded site whose real bounding box overlaps it.
Each real site is drawn as:
- a **representative multi-block voxel reconstruction** (`web/js/structure-builder.js`),
  deterministically shaped from the site's own real `nameSeed` (same site always looks the
  same), coloured **only** with materials this project has confirmed or cited in
  `docs/MATERIALS.md` (bark, stone/dirt, water, foliage) plus a small number of clearly-labelled
  indicative tones for roles that are confirmed to exist (e.g. `BlockType Path=13`) but have no
  confirmed exact RGB yet. **Every one of the 35 named kinds has its own distinct shape** — the
  full table:

| Kind(s) | Shape |
|---|---|
| Village | Several wood-walled, peaked-roof houses scattered across the real footprint (count scales with footprint area, not one giant building), each connected to a central market stand by a real dirt/stone **path**, inside a wooden fence perimeter. |
| Castle, Fort | A walled keep (stone, battlemented) with 4 corner towers and a gate. |
| Ruined Fort | The same walled-keep shape, but with randomly shortened/missing wall sections and corner towers, and a "Broken ancient statue" label instead of a gate door — visibly damaged, not just a smaller intact fort. |
| Tower, Watchtower | A single battlemented stone tower shaft. |
| Mage Tower | A battlemented tower with a glowing accent (a "Crown of Zomos"-labelled ornament) on top. |
| Outpost, Roadside Post | A small, short watch-post tower (no battlements) inside a wooden fence — deliberately smaller than a full Tower. |
| Ruins, Ruined Archive | A broken rectangular wall with randomly uneven remaining heights per segment; Archive gets an "Open folio" label, Ruins an "Ancient tablet". |
| Shrine, Ruined Chapel | A stepped stone altar platform. |
| Stone Circle | A literal ring of standing stones around a central "Memory stone". |
| Clearing | Flat open ground (no mound) with a campfire/woodpile — explicitly *not* raised terrain, unlike Hill/Plateau. |
| Plateau | A wide, low, flat-topped grassy mound. |
| Rock | An irregular boulder cluster (multiple overlapping rounded lumps, not a single cube). |
| Hill | A taller, narrower grass-topped mound. |
| Tree | A tapered trunk with a scattered leaf-cluster canopy. |
| Cave | A rock mound with an **actual carved tunnel opening** (a real void dug into the rock face, with a darker back-wall patch for visible depth) — not a label on a solid mound. |
| Pond, Current, Riverbank, Spring | A water-filled pit (using the same confirmed water colour as the main terrain renderer) spanned by a real wooden **plank bridge** with support posts into the water and simple railings. |
| Crypt, Mausoleum | Crypt: a small, dark, sunken stone building. Mausoleum: a small *above-ground* lighter-stone tomb — deliberately different from Crypt's sunken look. |
| Dungeon (named + map-footprint variants) | A descending stepped stone ring (concentric shrinking rings going *down* in Y), reading as a sunken entrance shaft rather than a room. |
| Graveyard | A field of scattered individual gravestones (not a building). |
| Roadside Inn | A house with an "Inn sign" label in place of a plain door label. |
| Farmstead | A small house beside a fenced, row-planted crop field (alternating tilled/planted rows). |
| Lumber Hut | A small rough-timber hut beside a stacked woodpile with a campfire. |
| Windmill | A stone-based tower-house with a wooden rotor (crossed blades) on the roof and a "Spinning wheel" label. |
| Gnoll Settlement | Several smaller, rougher-walled huts (darker/cruder materials than a Village house) around a shared campfire. |

- small billboard labels naming the real small-fixture props (`docs/STRUCTURES.md` §1c) that
  would plausibly furnish that spot ("Wooden door", "Market stand", "Gravestone", "Altar",
  "Castle window", "Spinning wheel", "Open folio", ...) — these are honest **text labels naming
  a real prop from the confirmed 113-entry fixture catalog**, not rendered 3D meshes of those
  props (no mesh data for them exists in this project);
- a larger sprite label showing the site's **real, engine-generated name** (e.g. "Irawen
  Village", "Fortress Of Stonewatch", "Fortress Ruins Of Ironward").

**This is explicitly a reconstruction, not the decompiled real geometry** (which does not
exist yet — §3). Every shape primitive, every colour, and every fixture label is cited in
`web/js/structure-builder.js`'s own header comment so the distinction between "confirmed fact"
(materials, fixture names, footprint size, position, generated name) and "constructed to look
like a real structure instead of a flat marker" (the specific wall layout, door position, which
fixture goes where) stays legible in the code itself, not just in this document. Outside the
surveyed ~11,000-voxel window, the viewer correctly shows **zero** structures: this is not a
bug or a sparse generator running dry, it is an honest reflection of "we have not captured
real data there yet" (the real game certainly has more structures beyond this window). The
in-app copy says exactly this when a chunk has no recorded site.

### 4a. The dedicated per-kind gallery (`web/structures.html`)

A second, standalone viewer shows every one of the 35 named POI kinds **in isolation**, one
at a time — the structure equivalent of `cwo-cgen`'s per-creature viewer. For each kind it
shows: the same representative multi-block reconstruction as the main viewer (sized from a
real recorded example where the 267-site survey has one, otherwise an honestly-labelled
generic placeholder size), the full English/German name list, the real naming grammar with a
"roll a name" button (rolls a real grammar word — explicitly *not* claimed to be the exact
full-name sentence template, which has not been independently decompiled), sprite/artwork,
placement-support status, and every real recorded example name + footprint from the survey.
Filterable by the same settlement/military/dungeon/ancient/nature family grouping as the main
viewer's minimap.

---

## 5. Known RVAs (0.2.5, image base `0x180000000`)

| What | AVX2 RVA | Baseline RVA | Notes |
|---|---|---|---|
| Terrain/tile generator | `0x22F120` | `0x20A7C0` | `(cellX, cellY, outBuf+8, 0)` → one 64×64-tile cell, 24B/tile |
| Region-class store | `0x114F70` | — | called from the generator, writes cell class to generator output `+4` |
| Map builder / site projection | `0x4A3A75`..`0x4A3F2B` | `0x4718E5`..`0x471DB3` | §2's exact math |
| Geometry/extent table (data) | `0x530970` | `0x4FE410` | indexed by `kind-4`, distinct extents per kind |
| Name formatter + descriptor tables | `0x2E69E0` (tables `0x51D4B0`,`0x51D6F0`) | `0x2B8330` (tables `0x4EAC70`,`0x4EAEB0`) | §1a grammars |
| Scene-icon selector (data) | `0x531A8C` | `0x4FF52C` | 36-entry ushort table |
| Fixture-name array (data) | `0x519AC0` | `0x4E7328` | §1c, 113×16B bilingual |
| Structure/fixture-instantiation dispatch | `0x1800ad9d0` | — | 88,809 B, 134→90 code paths — §3a. Likely world-object (fixture) placement, not wall geometry |
| Object-instance pool allocator/releaser | `0x1800d5690` | — | read in full this session (`export-batch.c:57952`) — mutex-protected, bitmask ID pool, forwards to `FUN_1800df240` |
| Generic type/record accessor | `0x1800dc9f0` | — | called 7× from the dispatch, but also from unrelated creature/mob code elsewhere — not structure-specific |
| Second mesh builder | `0x1800d8180` | — | 17,039 B, same fixture-slot reads as the dispatch |
| Structure-record initializer | `0x1801d1e70` | — | 1,681 B |
| World-object sprite table | `0x1803942f0` | — | 60,338 B, 327 `.cub` registrations |
| Map-pin icon array (data) | `0x1804f8980` | — | 64 entries, stride 8 |

---

## 6. What remains unknown (honest, not glossed over)

1. **The dispatch (`0x1800ad9d0`) has now been structurally traced (§3a), but not fully decoded.**
   A pre-existing full decompile was read and analysed this session (134 cases → 90 code paths;
   the dominant path, two thirds of the function, is a shared tail that computes a transform and
   calls a traced object-pool allocator). This is real, substantive progress over "not decompiled
   at all" — but **which exact fixture each of the 90 paths places** remains open (the evidence
   points to this function being fixture/prop placement, not wall geometry — see §3a).

   **UPDATE 2026-12-02 — the other half of this item, "where the wall/floor/roof voxel shell is
   actually decided", is now RESOLVED, independently.** §3a's hypothesis ("most likely folded
   into the ordinary terrain/column generator") is confirmed, with the exact mechanism
   identified: a sibling reverse-engineering project (`cubeworld3`,
   `C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\cubeworld3\` — a real, substantial,
   oracle-tested reimplementation, not a fabrication) had already recovered this system from the
   real binary; this session independently re-decompiled 28 of its cited addresses directly
   against this project's own canonical 0.2.5 `cubeworld-avx2.dll` and confirmed essentially all
   of it (18 full matches, 9 partial matches with precisely-scoped caveats, 1 corrected
   mislabeling, **zero contradictions**). The confirmed chain: the real per-tile architecture
   dispatcher is **`FUN_1800f4c60`** (`buildPrimaryColumn`, 21,843 bytes — a completely separate
   function and system from the fixture dispatch `0x1800ad9d0` discussed above), which composes
   the masonry shell (`0x18010d0d0`/`0x1800e7850`), roof (`0x1800fb8a0`/`0x1800e8030`/
   `0x1800e85c0`), floor, chimney, inter-room passages (`0x1800fb0d0`/`0x180108660`) and stair
   flights for every `isPrimaryBuilding` tile kind; wall/tower pieces are placed by a parallel
   system (`addPlan`/`planArea`: `0x1803628c0`/`0x18035a9c0`/`0x180361770`/`0x1803710d0`/
   `0x1803727a0`/`0x180371340`, already independently ported as `web/js/omegawalls.js`, now
   re-verified); and which tile gets which kind at all is decided by the settlement area-pass
   dispatcher `0x18035bb20` → `primarySite` (`0x180374650`) → either `writeVillageLots`
   (`0x18034da40`) for villages or the wall system above for walled kinds. **This is NOT part of
   `0x1800ad9d0`'s fixture dispatch — it is this separate, now-confirmed column-painter chain.**
   Full detail: §14 below and `.opencode-findings/cwo-tgen-wall-rva-verification-2026-12-02.md`,
   `cwo-tgen-building-rva-verification-2026-12-02.md`,
   `cwo-tgen-settlement-rva-verification-2026-12-02.md`,
   `cwo-tgen-terrain-feeder-rva-verification-2026-12-02.md`, and the synthesis in
   `cwo-tgen-full-port-roadmap-2026-12-02.md`. **Not yet ported into `web/js/` as a live
   generator** (porting is the next phase, in progress) — the viewer still draws the honest
   representative reconstruction (§4) for now. The analysis of `0x1800ad9d0` itself above remains
   accurate and is a genuinely separate, still-open question (small-fixture placement, not the
   building shell).
2. **The fixture-slot writer is unidentified** (candidate `FUN_1800a9d70`) — needs either a
   zone-stream deserializer trace or a live read while standing at a known site.
3. **`FUN_1800df240`** (what `FUN_1800d5690` forwards its computed transform to) has not been
   read this session — the next concrete step for continuing this specific trace.
4. **Whether a site's *contents* (actors, loot, interior layout) are generated client-side or
   streamed server-side is unresolved** for structures specifically. By analogy with confirmed
   creature-spawn behaviour (server-pushed onto a client-fixed cell grid), a split between
   "the client can regenerate the empty shell deterministically" and "population is
   server-authoritative" is plausible but **not independently verified for structures**.
5. **Only a ~11,000×11,000-voxel window has been surveyed.** The real game certainly has many
   more structures; extending the survey (re-running `extract_points_of_interest025.py` with a
   larger `--radius`) is pure mechanical work, not new reverse-engineering, whenever a wider
   demo area is wanted.

---

## 12. The real building-kind voxel emitters (decoded 2026-11-30; corrected/expanded 2026-12-01)

The structure CONTENTS question (doc tail item 4) is now settled for the geometry: the client
generates the building voxels itself, offline, as part of the section generator.

**Dispatch (verified):** the section generator FUN_1804d3ab0 (byte-pattern reanchored
+0x18800 from 0.2.1's section-gen 0x4BB2B0, image base 0x180000000) runs a per-structure-cell
switch in its second pass over 0x18-stride cell records (ushort LEVEL at +0, RGBA ushorts at
+6, flag byte at +0x14: bit 0x20 solid, bit 0x40 water-shadow, bit 0x80 a third, unnamed flag
— independently confirmed at two separate call sites in two separate functions, see the
cell-record correction note above and
`.opencode-findings/cwo-tgen-builders36-spec.md` §5b/§5f):

- cell type **7** -> FUN_180369460: the ellipse-shell building emitter (material 6 = BlockBuilding)
- cell types **8/11** -> FUN_18036ae60; **9** -> FUN_18036c220; **10** -> skipped
- the earlier vegetation pass handles kinds 1/3/4/5/6 (the tree emitters scenery025.js already ports)

**Shared existing-voxel probe + writer gate (all 3 builders, byte-identical — confirmed by
direct text comparison, builders36 spec §1b):** before writing or skipping a candidate voxel,
all three run the same chunk-bounds test, the same modulo-indexed area-row-table lookup
(`areaCtx+0xb0/+0xb8`, stride `0x90d20`), and the same material-sentinel test — material `0`
or `0x14`(20) below y=501(`0x1f5`) is "fillable", anything else is "occupied, don't fill".
Hitting an occupied material-`1` cell makes FUN_180369460's downward column walk **`break`**
entirely, while FUN_18036ae60/FUN_18036c220 only **skip** that one voxel and keep walking — a
genuine, citable behavioural difference between the organic shell and the two "banded"
builders. Every accepted voxel is written through the dense per-subchunk store using the
bit-packed index **`(y&0x1f)<<10 | (z&0x1f)<<5 | (x&0x1f) | subchunkIdx<<15`** — this corrects
this section's previous `(y&31)<<10|(x&31)<<5|(z&31)` form (X and Z swapped), which had the
X/Z axis roles merely assumed; this pass pins them down directly from the source
(`FUN_180369460.condensed.c:518-529`), confirming the formula matches
`cwo-tgen-structure-pipeline-complete.md:182-183`'s shape exactly, now with axis roles proven
rather than guessed.

**Shell mechanics (FUN_180369460):** world-space x/z walk bounded by the cell's center and
extents; **FIVE** inline copies of the proven simplex core FUN_1800e2850 (our noise70,
529/529) at exact scaled inputs — three per `(x,z)` column: noise70(x*0.07, z*0.05+12333)
[NA], noise70(z*0.07, x*0.05+3984)x5.0 [NB], noise70(x*0.025+4394, z*0.025+8974) [NC] — and
two more sampled per-`y` inside the downward walk itself: noise70(x*0.05+**4374**,
y*0.05+9898) [ND1] and noise70(z*0.05, y*0.05+2337) [ND2] (DAT_180501b78/b68/b88/b70/
b5271f8/527200/**5271d0=4374.0**/527208/527210, all runtime-verified bytes in
tests/emitter-constants-runtime.json). **Correction:** `DAT_1805271d0` is confirmed `4374.0`
(ND1's own coordinate offset), not the `3984` a different, earlier finding doc had guessed —
that guess conflated it with NB's own, numerically distinct `3984` offset (`DAT_180501b88`);
the two are different constants feeding different noise calls
(builders36 spec §2.3/§2.5). The previous count of "FOUR" noise copies above is also
corrected to **FIVE** (ND1/ND2 were not previously listed here at all). Displaced top =
floor(noise x 10 (DAT_1804fe550)) + cell LEVEL + band bits (0.25/0.75 edges
DAT_1804fe530/fe5a0); ellipse gate fz^2 + fx^2 <= 1.0 (DAT_1804fb290); shell voxels colored
by the shared RGBA coder FUN_1800e1d90 (fully ported 1:1 in
web/js/building-emitters-025.js) then saturated min(255, c*0.5); interiors material 3.

**Band mechanics (FUN_18036ae60, kind 8/11) and capped-fill mechanics (FUN_18036c220, kind
9) — newly decoded this pass; not previously documented in this section:** both share a
prologue absent from kind 7 (a warp-pair noise sample -> `FUN_18036d650`'s "water avg" box
filter -> `FUN_18036bdd0`'s ambient/base-colour populator, all out of scope) and both walk a
**fixed** vertical range anchored on `baseY`/`roofLevel` rather than kind 7's noise-displaced
top. Critically, **neither has an inline shape/ellipse test of its own** — confirmed by an
exhaustive scan of both decompiles for any sum-of-squares comparison, finding none —
**the entire horizontal footprint shape is delegated to an opaque external predicate**:
`FUN_1803686c0` for kind 8/11, `FUN_180368d60` for kind 9, neither with a decompile anywhere
in the corpus. This means this file set cannot determine kind 8/11's or kind 9's true
silhouette (box? cylinder? something else?) — called out by the spec itself as "the single
biggest structural finding of this pass". Kind 8/11 is a **symmetric fixed band**
(`baseY∓2·heightHalf`, `4·heightHalf+1` candidate voxels per column, colour height-blended
from an ambient tone toward the per-voxel noise-lit colour, fading in across the band). Kind
9 fills **upward from a slope-derived start height to a fixed roof level**
(`roofLevel+2·heightHalf`), over a footprint padded by a flat **±5 cells** on every side — a
trait unique to kind 9 among the three builders (the other two use the exact `±width`/`±depth`
box), reason (eave/overhang allowance?) not determinable from this file set. Both are fully
specified in prose and ported to complete, self-contained JS in the spec (§3.5, §4.5), modulo
the two opaque shape predicates.

**Shared box-filter sampler family:** `FUN_18036d260`, `FUN_18036d650`, `FUN_18036d980`,
`FUN_1804e4ad0`, `FUN_1804e5010` are **one ~110-line box-filter kernel duplicated five times
by the compiler** (confirmed by direct line-by-line text comparison of all five decompiles),
each specialised to average/gate one different cell field: a multi-channel aggregate
(`FUN_18036d260`); a raw byte @+0xc "water avg" (`FUN_18036d650`); a conditional
type(@+0x12)/flag(@+0x13)-match ratio (`FUN_18036d980`); a raw ushort @+0x0 "value avg"
(`FUN_1804e4ad0`); a bit @+0x14 "solid fraction" (`FUN_1804e5010`). Only `FUN_18036d260` is
called by all 3 builders; `FUN_18036d650` is called by 2 of 3 (for its "water avg" prologue
role); the other three are called only by the separate vegetation pass, not by any of the 3
builders in this cluster. Several of the kernel's own footprint-weighting constants
(`DAT_1804fe4e4`, `DAT_180501d28`, `DAT_1804fede4`, `DAT_180501d20`) remain numerically
**UNCERTAIN** — not present in the runtime-verified constant set this pass or any prior one.

**Ground truth:** the whole offline output was extracted by literally RUNNING the 0.2.5 DLL's
own section generation (tests/voxel_columns025.py -> tests/village-buildings-voxels.json):
176,074 BlockBuilding voxels around the surveyed village = 69 separate buildings (five
multi-storey keeps of 31k-35k voxels). The gallery VILLAGE view renders that captured store
verbatim (web/js/village-voxels.bin.js).

**Port status (honest):** web/js/building-emitters-025.js implements FUN_180369460's walk,
the FUN_1800e1d90 color coder (1:1 from its complete decompile), FUN_1802693b0/FUN_180268700
(state machine + extent picker) and the FUN_1804e5010 solid sampler. Verified: materials,
address form (now corrected, see above), saturation, span scale (~52-70, matching the
capture). Flagged UNCERTAIN inline: the exact four-sample composition order into the gate
terms (modeled, labeled) and DAT_1804fe4e4xDAT_180501d28 (sampler weight, not yet extracted).
**Not yet ported at all: FUN_18036ae60 (kind 8/11) and FUN_18036c220 (kind 9)** — both are now
fully specified in prose and as a complete, self-contained JS port in
`.opencode-findings/cwo-tgen-builders36-spec.md` §3.5/§4.5 (gated behind the two opaque
external shape predicates noted above), but that port has not yet been merged into
`web/js/building-emitters-025.js` itself. The captured store remains the authoritative
geometry; the procedural port is the mechanics reconstruction.

---

## 13. The complete generation pipeline (decoded 2026-12-01)

Full spec with line citations: .opencode-findings/cwo-tgen-structure-pipeline-complete.md.
Every structure is decided in a TWELVE-STAGE plan-then-emit pipeline, all offline:

1. **Orchestrator** FUN_1804d3ab0 (section generator; "= 0.2.1's 0x4BB2B0 +0x18800" remains
   an inherited byte-pattern-reanchoring claim from a prior pass — **no caller for this
   function exists anywhere in the current decompile corpus**, confirmed by an exhaustive
   grep this session, so that cross-build correlation is still the only *external*
   corroboration of its top-level role; every claim below instead rests on exhaustive
   *internal* evidence from a full 3998-line read,
   `.opencode-findings/cwo-tgen-orchestrator-spec.md`). Two key arguments: a World object
   (`param_1`: live/cancelled flag, atomic in-flight/content counters, 7+ parallel
   per-block-column terrain-property arrays, a `0x90d20`-byte-stride wrapped 2D Zone array)
   and a **shared, concurrent, LRU-capped cache of per-sector footprint/POI records**
   (`param_2`, confirmed `0xc060` bytes/slot, matching this item's existing stride claim),
   keyed by a 2-round 64-bit multiplicative hash (`x*-0xae502812aa7333` then
   `(x>>0x21^x)*-0x3b314601e57a13ad` then `x>>0x21^x`) into a 64-slot open-addressed bucket
   table at ushort-offset 0x180c00, LRU-evicted past a 32-slot soft cap. **Architecturally
   decisive finding: the orchestrator itself never decides POI placement** — Phase A only
   ensures a 6×6-sector neighborhood is present in this cache, lazily invoking the
   already-known sector dispatcher `FUN_18022f120` (item 2) on a cache miss; everything the
   orchestrator later reads is data that dispatcher (via items 4/5) already produced. Per
   chunk, in order: acquire/create this chunk's own Zone slot under an exclusive lock held
   to the end of the call (Phase B); fill a validated, bordered 34×34 heightmap with full
   NaN/Inf/overflow checks (Phase C); fill every column of the 32×32 chunk top-down from
   slope/moisture/noise-blended material, including a sea-level water pass (Phase D); wipe
   and re-populate 7 per-chunk auxiliary tables for idempotent regeneration (Phase D.5);
   re-walk the same 6×6-sector neighborhood at 16-block granularity to dispatch the 3
   large-landmark builders (item 12) by footprint-marker byte {7, 9, {8,10,11}} plus ~20 more
   decoration/scenery codes, then 9 fixed finishing passes (Phase F); scatter up to 30 small
   "detail" objects per column across the full 32×32 grid from a per-chunk deterministic hash
   stream seeded from `(chunk_x,chunk_y)`, **plus exactly one genuine libc `rand()` call**
   (picking between two minor type-code variants), capped at 8192 detail / 128 marker records
   per chunk (Phase H); commit, bump bookkeeping counters, release held cache references
   (Phase I). Any cancellation encountered at any point jumps straight to one shared finalize
   epilogue and schedules a retry ~1000 ticks later rather than silently dropping the chunk
   (Phase J). ~45 of its ~72 direct callees still have no standalone decompile anywhere in the
   corpus (full list in the spec's §7, item 4); the roles given for those above are
   argument-shape inferences, not reads.
2. **Tile dispatcher** FUN_18022f120: zero-inits TWO 64x64 cell planes (init dword
   0x10000f600007f7f, flag 0x400), evaluates proven macro tile FUN_180114f70, then
   routes: flag=1 or record type 0xd -> POI placer + finalizer; default -> ordinary filler.
3. **Biome region** FUN_1802012e0 (368-byte context; head only decoded).
4. **POI placer** FUN_18022f2d0 (3072 decompiled lines, read in full 2026-12-01 —
   `.opencode-findings/cwo-tgen-poiplacer-spec.md`): candidate lattice %0x3c(60)/%0x38(56)+4
   with **ten** halo salts (0xf935f0a2, 0x52e81374, 0xe2df88f1, 0x3c91abc3, 0xf8c5853,
   0x693e7b25, 0xd1610573, 0x2b132845, 0x210adbd1, 0x7abcfea3 — corrected from "nine" above,
   there are ten); relaxation FUN_1801b3ae0 at five cells (now itself fully decoded: a
   window-clamped local smoothing op centred on one cell, radius 14 tiles then 24 tiles, NOT
   a full-grid pass — see item 10); 8-neighbor squared-distance yield tests (salts
   0x599e952f/0x43af8784); 4-lane shape-bitvector from DAT_1805131f0..fc. **The
   "winner-stamping" decision walk this doc previously left unresolved is now decoded in
   full:** a single shared PRNG counter, seeded once per area from `hash(px,pz,0xc4dffe0a)`,
   is drawn against cell-by-cell over the whole 4096-cell scan, using two hash families — the
   already-documented "mix3" form (`(x>>13^x)*0x4bf19f61; >>16^x`) and a distinct
   golden-ratio "mixGR" family (`(x>>16^x^0x3d)*9; (x>>4^x)*0x27d4eb2d; x>>15^x` — note the
   final shift is 15, not 16, and the second multiplier ends `...2d` not `...2f`). Every cell
   gets a rare ~2.00% "basin" roll (kind ∈ {1,3,4,5,6}, chosen by a nested cascade over 4
   packed blend-byte thresholds plus up to 3 extra noise samples); interior cells that miss
   the rare roll AND pass a validity gate (LEVEL above 500, or 512 under one area-wide flag;
   shape byte `+0x13` ∈ {1,4}; not already assigned) additionally get a regular lottery at
   1-in-100 or 1-in-400 (or 1-in-20 when an external "density" sampler exceeds 0.25),
   producing the common building kinds {7,8,9,11} via a 4-way round-robin on the draw
   counter, each with its own position-hashed variant range. The ~0.85-unit exclusion radius
   around each of the five Phase-0 "halo" candidates (shape byte forced to `2` = occupied,
   the same byte the wall-layout resolver later tests/promotes — see item 8 and the canonical
   cell-record note below) is the actual spacing/overlap-avoidance rule; the halo candidates
   themselves only pre-flatten terrain via `FUN_1801b3ae0`, they do not force a building.
   **Tension flagged above now resolved (2026-12-01, same-day follow-up):** the apparent
   discrepancy was purely about where the evidence lived, not a factual conflict. The POI-spec
   pass's "no decompile anywhere in the corpus" for `FUN_1802394a0`/`FUN_180239f70` was accurate
   at the time (an earlier pass's real decompile of both had gone only to a since-cleaned-up
   temp log, never persisted) — both have now been independently re-decompiled fresh and saved
   permanently (`re/tgen-decompile/fn/FUN_1802394a0.condensed.c`,
   `re/tgen-decompile/fn/FUN_180239f70.condensed.c`), confirming they genuinely do inline the
   full skew/corner-falloff simplex-noise math (same thread-local lazy-init block, same
   `DAT_1804ff130`/`DAT_1804ff140` skew constants as the proven `FUN_1800e2850` core, no call to
   it anywhere in either body) — fully compatible with, not contradicting, their role here as
   "density"/"feature scalar" samplers: both are weighted-noise accumulators over a 3x3
   neighbourhood, classed per-cell-type (`cVar1`/`param_1[...+4]` byte) into separate running
   sums, then `powf`-reshaped and ratio-combined into the single float/word the POI placer
   thresholds against. Their exact per-term formula is not yet transcribed into the JS port
   (still open), but "no decompile exists" is no longer true for either. **One correction found
   in the process:** the original "`FUN_1802394a0`/`FUN_180239f70`/`FUN_180201fe0` all inline
   the proven simplex-noise core... rather than calling it as a subroutine" claim (below) is
   WRONG for `FUN_180201fe0` specifically — its fresh re-decompile
   (`re/tgen-decompile/fn/FUN_180201fe0.condensed.c`) shows it calls `FUN_1800e2850` directly,
   twice, as an ordinary subroutine (once per output axis, each result scaled by
   `DAT_1804fcad8` and added to a base coordinate) — it does not inline anything. Only the other
    two genuinely inline the math.
    **Separately, still unresolved:** Phase 5's independent small-feature roll (1-in-{9,5,3}
    depending on local terrain roughness, kind=11, variant range 6-10) has an **uncertain**
    relationship to the regular lottery's own, differently-rolled kind-11 case — not
    established whether these are one mechanism rendered twice or two genuinely distinct ones.
5. **Ordinary filler** FUN_180237280: sizer FUN_18024f9b0, then FARM-FIELD STRIPS -
   variant 5 rows at +0xc0..+0x2c0 step 0x40: record +0x1b=5, +0x1c=level, kind-7/8/9
   cells cleared. Villages carry real field strips as type-5 cells.
6. **Plan recorder** FUN_1802517f0: 4 edge-neighbor validations (directional salts
   0x14cfc2cf/0x2b262a80/0x34395c85/0xc647156 pairs), macro eval, wall-CONNECTIVITY
   mask bits 1/2/4/8 at +3, variant buckets via %100 (salt 0x6e53a3cb, +0xc9021a60)
   with percentile thresholds (0x2c/0x4f/0x5c; 0x27/0x47/0x57; 0x1d/0x2c/0x4b/0x5d).
7. **Footprint stamper** FUN_18025a040: two quadrants via FUN_18025a810 + FUN_180268700,
   flags +0x16/+0x17 |= 1<<lane, occupancy u16 +0xa &= ~(0xf<<(quad<<2)) per quadrant.
8. **Wall-layout resolver** FUN_1801b3e10 (CONFIRMED 27,156 raw bytes via fresh Ghidra
   call-graph walk, 0 real callees — genuinely monolithic/inline, 4328 decompiled-C lines,
   82 label/switch/return sites — corrected from "81" by an exhaustive `rg` label count in
   the newest pass; its `.condensed.c` is 155,891 TEXT bytes, which is Ghidra's C-source
   expansion of the SAME 27KB function, not a separate bigger one — the two figures quoted
   in earlier passes of this doc were never in conflict, just different units).
   **EXHAUSTIVELY RE-SPECIFIED 2026-12-01** (`.opencode-findings/cwo-tgen-wallapplier-spec.md`
   — this closes the gap earlier passes of this doc called "structurally characterized, not
   exhaustively read"): orientation is a 2-bit hash (`&3`) of `hashA(x,z,0x2f72b049) +
   hashA(x,z,0)` run through `hash9`; dimension table lookup is
   `hashA(style*0x3f5+x, z, 0x9edcbf47) % 9` into the **9-entry `CORNER_TABLE`**, now read
   byte-exact directly off the binary (PE dump, build c5c08b24, RVA `0x5104f0`):
   `(0,0),(0,1),(0,2),(0,3),(1,0),(1,3),(2,0),(3,0),(3,1)`, each entry scaled ×5 (confirming
   "THE 5-VOXEL MODULE"). Both hash primitives used throughout are now confirmed, byte-for-
   byte, to be the SAME two hash families the POI placer uses (item 4) — `hashA` is "mix3"
   (`t=a*0x165667b1+b*0x27d4eb2f+salt; h=(t>>13^t)*0x4bf19f61; (h>>16)^h`) and `hash9` is
   "mixGR" (`(t>>16^t^0x3d)*9; (h>>4^h)*0x27d4eb2d; (h>>15)^h`) — a genuine cross-function
   constant reuse, independently cross-checked in both specs, not a coincidence. Orientation
   0-3 assigns which axis gets which size and which corner is the anchor (verified at lines
   190-206); a hash-bit parity test flips mirrored vs. raw coordinates per axis (lines
   210-218). The **secondary** corner (gate/doorway site) is then adaptively re-picked out of
   the same 9-entry table — not merely "falls back through smaller/alternate corner offsets"
   as previously summarized, but a genuine probing decision DAG keyed on 4 rotated
   neighbour-occupancy checks against the record's own LEVEL field (`+6` u16) at thresholds
   0x1f9(509)/0x1fa(510) — whenever the hash-default choice (`CORNER_TABLE[(idx+1)%9]`) would
   collide with already-occupied ground, i.e. overlap avoidance by probing outward, not by
   backtracking the whole footprint; this part of the algorithm (Phases A-C below) was
   additionally **mechanically brace-traced AND smoke-tested** (262,500 synthetic parameter
   combinations, 0 crashes, all 9 table entries observed as the resolved secondary corner).
   After corner resolution: a floor-flatten pass raises (never lowers) a ~20×20 pad to LEVEL
   `0x1fa` (Phase B); a 22×22 ownership-claim stamp marks `+0x1b=1`/`+0x1c=param_5` (Phase C,
   confirmed as before); then a 4×4 lattice on the same 5-unit pitch resolves, per lattice
   point (Phase D/E): the **secondary** corner → a gate/doorway opening, the **primary**
   corner → a tower/corner-post (hashed neighbour-height-averaged post height, several
   "merlon"/crenellation variants, an optional chamfer/alcove notch), everything else → a
   plain wall post. The in-place writes at a claimed wall cell (RE-VERIFIED, correcting this
   doc's earlier offset claim) are `+0x12/+0x18/+0x10/+0xe` cleared to 0 immediately followed
   by `+0x13 (u16, low byte) = 2` = THE WALL-RING TAG that every later consumer tests as
   `(& 0xfe)==2` — NOT `+0x1a &= 0xe0` as an earlier pass of this doc stated (no `+0x1a` write
   of that form was found; this was a transcription error, now corrected). **New, more
   precise field-write detail beyond this doc's prior summary:** the SAME u16 store's HIGH
   byte, `+0x15`, carries a structure **part code** this doc had not previously captured:
   `0x1b`(27)=gate/doorway, `1`=chamfer alcove, `3/4/7/8/9/0xb/0xc/0xd`=tower/merlon variants,
   `5`=merlon sub-marker, `6`=plain-post default. Other confirmed write clusters: `+0x1b/+0x1c
   = 1/param_5` (stamped-type/level-stamp), `+0x14/+0xe/+0x15` (building-kind + probe-byte
   variants further in the function). Beyond the wall posts themselves: a battlement strip
   (Phase F) stamps an alternating merlon/parapet pattern along one edge, driven by lattice
   periodicity rather than a single boolean flag (UNCERTAIN whether 0.2.5 reuses any Tier-A
   "hasBattlements" salt — none of this function's own salts match a Tier-A salt verbatim);
   an auto-tile "heal concave corners" scan (Phase G) fills any 1-cell gap in the finished
   wall run; and a final pass (Phase H) duplicates the wall ring's height data across the
   64-wide zone's toroidal wrap boundary (so a structure straddling the zone seam still
   renders correctly from both sides) plus a position-hashed decoration-compatibility flag
   sweep, before one last re-level/decoration-clear pass. **Verification scope, stated
   plainly by the spec, not glossed over here:** Phases A-C (corner resolution, floor
   flatten, ownership stamp) are mechanically brace-traced AND smoke-tested to a high-
   confidence standard; the gate-vs-tower decision at each of the 16 lattice points is
   reproduced exactly; the primary-corner/tower branch, the edge-paint sweep, the 4-way
   chamfer carve (reconstructed from raw AVX2 intrinsics at **moderate**, not high,
   confidence), and the battlement/heal/cross-seam phases are specified exhaustively in
   prose with every constant and field write cited to an exact decompile line, but were
   **not** reduced to runnable code in this pass. Full line-by-line coverage of all 82
   branches is NOT claimed; the algorithm shape and every field-write pattern found so far
   are real, cited decompile lines, not inference.
9. **Path strokes + corridors** FUN_180254500: realm-salted stroke state 0x988f0ba4,
   door keeper FUN_180116e60 gate, plane-B endpoint scan (stride 0x18/0x600), edge
   records max 32 (dir u16 0xff/1/0xff00/0x100, position-weighted salts 0x4409f398/
   0x71aed02a/0xb5b8c3c2, advancing 0x27d4eb2f/col + 0x165667b1/row), corridor carve +
   doorway flags (+0x14 = (+0x14&0xf8)|4), MST via FUN_18026ac20 (Kruskal consume-cheapest).
10. **Relaxation** FUN_1801b3ae0: 64x64, radius 14 (sq 196), average-then-smooth level
    u16 toward the neighborhood mix, damp poly v^2*3-v^3*2, type byte proportionally reduced.
11. **Finalizer** FUN_180236130: interior resets, type-7 erosion ladder across both
    planes, ground-mark +0x13=4 for empty cells (level < 0x1fe), ROOM DISCOVERY flood
    fill (bitmap 4096) with probes FUN_18023a9d0.
12. **Emitters** (documented in section 12): kind 7/8/9/11 building shells via
    FUN_1800e2850 noise copies (five for the kind-7 shell builder alone — corrected from
    "four", see §12) + ellipse gates (kind 7 only; kinds 8/11 and 9 delegate their entire
    shape test to the opaque externals FUN_1803686c0/FUN_180368d60, §12) + FUN_1800e1d90
    color coder + FUN_1801143a0 store writer; vegetation pass (kinds 1/3/4/5/6) with density
    probe FUN_1804e9240 (near-255 check), radii r*2+3, identical lock-buffer plumbing.

**Cell record (0x18 stride, canonical map):** +0 u32 value | +6 u16 level | +8/+9 u8 plane
markers | +0xa u16 quadrant-occupancy nibbles | +0xc/+0xd corridor tag | +0xe/+0xf probes |
+0x10 u16 POI kind | +0x12 u8 type (1 room, 2 shaped, 4 door, 5 field, 7/8/9 building,
0xa probe) | +0x13 u8 Kind byte, `2`/`3` = wall-ring tag (tested `(byte&0xfe)==2`) | +0x14 u8
building kind | +0x16/+0x17 occupancy-or | +0x1b stamped type | +0x1c level-stamp | +0x1d
ring bits (2 wall-ring, 4 doorway).

**Correction, 2026-12-01:** the `+0x13` entry above was previously written "u8 flags (0x20
solid, 0x40 water-shadow, 1/2/4/8 wall directions)" — this conflated two unrelated fields and
is wrong on both counts. The wall-layout resolver's own field table (item 8;
`.opencode-findings/cwo-tgen-wallapplier-spec.md` §3 OUTPUT STRUCT) confirms `+0x13` is a
single Kind byte whose value `2` IS the wall-ring tag, nothing more — consistent with the POI
placer's own Phase-4 blend loop (item 4), which writes this same byte to `1`/`4` as its
"clear/default" state and to `2` specifically for cells within the ~0.85-unit halo-candidate
exclusion radius: the SAME byte, the SAME "2 = occupied" value, read by two different
functions at two different pipeline stages — a consistent single state machine across both,
not a coincidence. Separately, the `0x20`-solid/`0x40`-water-shadow bits are real, but live at
**`+0x14`, not `+0x13`** — independently confirmed at two separate call sites in two separate
functions (`FUN_18036d260` and `FUN_1804e5010`,
`.opencode-findings/cwo-tgen-builders36-spec.md` §5b/§5f), plus a third, unnamed bit `0x80`.
This now creates an apparent overlap with `+0x14`'s other confirmed role as the POI placer's
own "building kind" byte (item 4; `.opencode-findings/cwo-tgen-poiplacer-spec.md` §2.2) —
whether this is one genuinely overloaded byte, or two functions reading their own different
*views* of the shared record (the builder cluster's `cellWindow` may be a local scratch copy
rather than the same global per-area array — flagged as its own UNCERTAIN item in the
builders36 spec, §5a/UNRESOLVED #7), is **not resolved by any of the four specs**, so both
findings are kept here side by side rather than one being silently dropped. The "1/2/4/8 wall
directions" half of the old `+0x13` claim is likewise not supported by either spec that
directly addresses this offset; it most likely belongs to the already-separately-documented
"wall-CONNECTIVITY mask bits 1/2/4/8 at +3" from item 6 above, and has been dropped from this
line as unsupported rather than carried forward unverified.

**RESOLVED 2026-12-01** (full detail + citations in
`.opencode-findings/cwo-tgen-call-graph-closure-2026-12-01.md`):
- **FUN_1802012e0** had no further lane details to find — the whole 338-byte function is just a
  zero-init plus 9 calls to the already-proven `FUN_180114f70` for the 3x3 neighborhood.
- **FUN_18025a810**: confirmed 10,930 raw bytes (NOT 49KB — that was its decompiled-text size).
  Its apparent "indirect calls" are Ghidra mis-rendering internal jump-table switch labels (every
  target lands inside this same function); it has exactly one real callee, `FUN_180268960`. Real
  job: per-shape-ID x per-orientation perimeter-cell stamper reusing `FUN_18025a040`'s own
  occupancy-field writes.
- **FUN_1802507a0**: confirmed 4138 raw bytes (NOT 28KB text size); its 3 real callees
  (`FUN_180259250`/`FUN_18025a040`/`thunk_FUN_1804f04a0`) were already known elsewhere in this
  doc. Wraps a clearance/minimum-sum scan around the tile-context machinery.
- **FUN_18024f9b0** sizer: fully decoded (1574 bytes) — rolls a candidate origin position,
  21x21 clear-space scan (every neighbor LEVEL >= 0x1fd), checkerboard-gated variant roll.
- **FUN_1804e9240** density formula: fully decoded (567 bytes) — 2% large-feature / 2%
  small-cluster / 96% nothing, gated by cell-type eligibility.
- **FUN_18023a9d0** probe: mostly decoded (1590 bytes) — not a generic visited-marker, it's a
  doorway-position optimizer minimizing deviation from boundary scans (`FUN_18023edb0`, still
  unread) and a weighted midpoint.
- **29 entirely new, previously-undocumented functions** were found by walking the real call
  graph outward from `FUN_18022f2d0` and `FUN_180236130`. The graph converges at CRT leaves
  (`powf`, `_hypotf`, `memcpy`, `memset`) and one shared, fully-decoded primitive,
  `FUN_18024a530` — a "is this 3x3 cell neighborhood entirely clear" room-placement validator
  called from 4+ of the new functions — confirming the cluster is room/geometry support
  infrastructure for the finalizer and the POI placer's winner-stamping walk.

**RESOLVED 2026-12-01 (second pass):** `FUN_1802390b0` (a weighted terrain blend over the 9-slot
3x3 neighbourhood with a feature-density height bump, `powf`-reshaped — independently and more
exhaustively re-derived as `sampleFeatureField` in `cwo-tgen-poiplacer-spec.md` §2.3, which
matches this description in spirit), `FUN_1802394a0`/`FUN_180239f70` (genuinely inline the
proven simplex-noise core directly rather than calling it — **re-confirmed 2026-12-01 same-day
follow-up** via a fresh decompile now persisted at `re/tgen-decompile/fn/FUN_1802394a0.condensed.c`
and `re/tgen-decompile/fn/FUN_180239f70.condensed.c`, see item 3's note above for the full
resolution of an apparent gap between passes), `FUN_18023edb0` (finds the nearest wall-ring cell
in a 7-wide scan band — the exact dependency `FUN_18023a9d0`'s door optimizer needed),
`FUN_180268960` (the one real callee of `FUN_18025a810` — rolls a random extent via the same
golden-ratio hash `FUN_18025a040` uses and marks cells the same way), and the fixture-slot writer
(`FUN_18023bfa0` + its dispatch table `FUN_18023f690`, see above). **Correction (2026-12-01
same-day follow-up):** `FUN_180201fe0` does **not** belong in the "inlines the noise core"
group above — its own fresh re-decompile (`re/tgen-decompile/fn/FUN_180201fe0.condensed.c`)
shows it calls `FUN_1800e2850` directly, twice, as an ordinary subroutine; it remains accurate
to call it "a clean 2D position-warp sampler" (two output doubles, each `baseCoord +
noise(...) * DAT_1804fcad8`), just not an inliner.

Two parallel, symmetric flood fills are now confirmed: room-discovery (`FUN_18023b2b0`,
over type==1 cells) and corridor-discovery
(`FUN_18023b790`, over probe-kind 0xa cells, computing a hash-rolled shape variant and smoothing
budget per connected component). `FUN_180255be0` (13,921 bytes — much bigger than its earlier
"validity helper" label suggested) was decompiled AND its exact formula fully derived and
VERIFIED bit-exact against the real DLL (100% match, 20,480/20,480 real `fn(x,z,records)` calls
across 5 independent map regions — see
`.opencode-findings/cwo-tgen-fun180255be0-and-fixture-survey-2026-12-01.md`):

```
FUN_180255be0(x, z, records):       # toroidal 22x22 footprint gate, anchored (x-1..x+20, z-1..z+20)
    maxLevel = 0; minLevel = 100000; typeSum = 0
    for dz in -1..20:               # 22 rows
        zz = (z + dz) & 63
        for dx in -1..20:           # 22 cols
            xx = (x + dx) & 63
            rec = records[zz*64 + xx]
            maxLevel = max(maxLevel, rec.level)   # u16 @ +6
            minLevel = min(minLevel, rec.level)
            typeSum += rec.type                   # u8 @ +0x12
    return (maxLevel - minLevel < 0x29) and (typeSum < 0x974)   # flat (<41) AND low-obstruction (<2420 over 484 cells)
```

This is a flatness + obstruction-budget gate over a 484-cell window offset forward from the
anchor (not centered) — consistent with testing footprint space for a large structure placed
with its origin corner at `(x,z)` extending toward `+x`/`+z`.

**The 12 individual fixture-type placement functions were all individually decompiled and read**
(plus 2 more previously only spot-checked: `FUN_180243760`, `FUN_180249370`) — full per-function
notes in the findings file above. All 14 share the same hash family
(`x*0x165667b1 + z*0x27d4eb2f + salt`, mix `(s>>13^s)*0x4bf19f61; (s>>16^s)`), the same
occupied-flag check (`+0x1b == 0`), the same forbidden-ring-tag mask check (`+0xd` against
bitmask `0x3ec`, i.e. the already-documented ring-bits field), the same type-must-be-clear check
(`+0x12 == 0`), and — independently confirming the dispatch table's catalog-ID mapping — every
one of them stamps its own dispatch-case ID into `+0x1b` as the final write. BUT the original
one-example inference ("they all follow `FUN_1802446c0`'s template") undersold the real
diversity: the roll→check→stamp idea is realized through at least five distinct control-flow
shapes, not one uniform shape:
  - single-candidate nested-if rectangular chain (`FUN_1802446c0`, `FUN_180240020`,
    `FUN_180241470`, `FUN_180246890`, `FUN_180246cb0`, `FUN_180245be0`, `FUN_180249370` — the last
    is the 5-way SACK/FURNACE/ANVIL/SAW/WORKBENCH placer, taking an extra `char` sub-type
    selector parameter that branches to a per-subtype cell shape and stamp tag);
  - batch/dedup multi-post placement, collecting up to 5 deduplicated candidates before stamping
    them as a set (`FUN_180243270`, and its AVX2-vectorized, caller-supplied-stamp-tag sibling
    `FUN_180243760` which is shared across cases 0xa/0xb exactly as the dispatch table implied);
  - radial/falloff placement using a geometry-distance helper (`FUN_18024be30`) for a circular
    (squared-distance) footprint with smooth distance-weighted TYPE blending rather than a flat
    stamp (`FUN_180247680`, `FUN_180248100`);
  - exhaustive-scan-then-random-pick: no hash-rolled candidate position at all — instead scans
    the entire area exhaustively for every valid cell, collects them all, and picks one with the
    separately-documented cgen-style hash (`(x>>16^x^0x3d)*9; (x>>4^x)*0x27d4eb2d; x>>15^x`)
    (`FUN_1802441a0`);
  - delegates the single-cell clearance check to the already-verified shared helper
    `FUN_18024a530` instead of inlining a nested chain, then stamps a short run of cells
    (`FUN_180242e00`, `FUN_180246ea0`);
  - dynamic footprint size (looked up via `FUN_18024a810`) plus a local min-score/flatness
    pre-gate (combined LEVEL+TYPE score, reminiscent of but smaller than `FUN_180255be0`'s gate),
    then delegates the actual stamp to a shared helper `FUN_18024afd0` (`FUN_1802472a0`).

**Still genuinely not decoded** (updated 2026-12-01 against the four newest specs — the POI
placer, wall-layout resolver, orchestrator and builder-cluster items above close most of what
this line used to flag; what remains is carried forward from those same specs' own
UNRESOLVED/UNCERTAIN sections, not overclaimed beyond them):

- The pre-existing `FUN_1800df240`/fixture-population-provenance gaps noted elsewhere in this
  doc (an unrelated subsystem — the runtime fixture-instantiation dispatch, §3/§6 — not
  touched by this pass).
- `FUN_1802394a0` ("density") and `FUN_180239f70` ("feature scalar") — the POI placer's own
  lottery-modulus and rare-kind-variant dependencies (item 4) — **now have a real, corpus-
  persisted decompile** (`re/tgen-decompile/fn/FUN_1802394a0.condensed.c`,
  `FUN_180239f70.condensed.c`, added 2026-12-01 same-day follow-up; confirmed to inline simplex
  noise, see item 3's note), closing the earlier "no decompile anywhere" gap — but their exact
  per-term formula is still not transcribed into an exact portable JS formula, only structurally
  characterized (weighted per-class noise accumulation, `powf`-reshaped ratio). That narrower
  transcription is what remains open here.
- `FUN_1803686c0`/`FUN_180368d60` — the **entire** horizontal footprint/shape test for
  building kinds 8/11 and 9 respectively (item 12) — likewise have no decompile anywhere in
  the corpus (`cwo-tgen-builders36-spec.md` §1c/UNRESOLVED #3); this file set cannot
  determine those two kinds' true silhouette.
- `FUN_1801b3e10`'s Phase E primary-corner/tower branch, edge-paint sweep, 4-way chamfer
  carve, and Phases F/G/H (item 8) are specified exhaustively in prose with cited constants
  and field writes, but **not** reduced to runnable code (`cwo-tgen-wallapplier-spec.md`
  UNRESOLVED #1-3) — the single biggest remaining gap for a byte-exact wall-layout port.
- `FUN_18022f2d0` Phase 5's independent small-feature roll (kind=11, odds 1-in-{9,5,3}, item
  4) has an **uncertain** relationship to the regular lottery's own, differently-rolled
  kind-11 case — not established whether this is one mechanism rendered twice or two
  genuinely distinct ones (`cwo-tgen-poiplacer-spec.md` UNRESOLVED #3).
- The orchestrator `FUN_1804d3ab0` itself (item 1) has **no caller anywhere in the current
  corpus** (`cwo-tgen-orchestrator-spec.md` UNRESOLVED #1), and ~45 of its ~72 direct callees
  have no standalone decompile at all — their roles above are argument-shape inferences, not
  reads (same spec, §7 #4).

---

## 14. The settlement/wall/building column-painter chain — decompiled from the 0.2.1 build; 0.2.5 re-anchoring in progress (2026-12-02; **CORRECTED 2026-12-03**)

> **ERRATUM (2026-12-03) — read this before trusting any address in this section.** This section
> was originally published as "independently re-verified against the real 0.2.5 binary". That was
> wrong. The Ghidra project used for these decompiles (`re\cwo-v1143`) was later proven — via
> Ghidra's own `getExecutableSHA256()` — to contain `re\v021\cubeworld-avx2.dll`
> (SHA256 `bc312b1943554c991ac81ae1f4b54b15a734c7ca5295562e2046fddc07b5a3d4`), the **0.2.1**
> build. So every address below in the `0x18035xxxx`/`0x18036xxxx`/`0x18037xxxx`/`0x18038xxxx`
> range is a **0.2.1 address**, and those functions **do not exist at those addresses in 0.2.5**
> (`getFunctionAt(0x1803539b0) == null` in the real 0.2.5 project). The *logic* documented here
> (salts, masks, formulas, call structure) is genuinely decompiled from a real Omega binary and
> `cubeworld3`'s oracle tests exercise it against that same 0.2.1 DLL — so it is sound as
> **0.2.1 fact** and the starting point for re-anchoring — but it is **not yet 0.2.5-verified**.
> The addresses in the `0x1800exxxx`/`0x1800fxxxx`/`0x18010xxxx`/`0x18011xxxx` range (the noise
> core, palette and building-painter helpers) sit in a region whose layout is stable between the
> two builds, but they too were read from the 0.2.1 image and must be re-confirmed. The genuine
> 0.2.5 project is `re\ghidra-proj\cwo025` (SHA256 `574fe21b…`); see §16 for the corrected
> re-anchored results as they land, and the project-level note in `CWO\AGENTS.md`.

### Why this section exists

A sibling reverse-engineering project, `cubeworld3`
(`C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\cubeworld3\`, described by its own
README as "Omega content and rules on the Alpha engine", self-rated "~95% validated"), had
already recovered — from the real binary, via disassembly and direct `ctypes` calls, not
guesswork — a complete settlement/wall/building generation system covering ground this project's
own `docs/TERRAIN_DECOMP.md`/`§13` above had not yet reached (house/village/wall placement and
the masonry column painter). Two of this project's own existing JS files,
`web/js/omegawalls.js` and `web/js/building-emitters-025.js`, already cited `cubeworld3` source
in their header comments (confirmed genuinely real, not fabricated, this session). This section
records an **independent** re-verification of that material against a real Omega binary —
**but, per the erratum above, the 0.2.1 binary, not 0.2.5 as originally stated**
(`cubeworld-avx2.dll` 0.2.1, SHA256 `bc312b19…`, image base `0x180000000`, Ghidra 11.4.3
project `cwo-v1143`), per this project's standing rule that only independently-checked facts
count as verified. `cubeworld3`'s settlement/room recovery (the `.inc` files, `OmegaHouseSites.cpp`,
`OmegaVillage.cpp`) targets Omega **0.2.1** as well, so this section's re-verification confirms
`cubeworld3`'s claims against the same build they were derived from — a useful consistency check,
not an independent 0.2.5 confirmation. Every 0.2.1 address below must be re-anchored to 0.2.5
before it can be called 0.2.5 fact; that work is tracked in §16.

### The confirmed end-to-end chain

```
FUN_18035bb20 (areaPass, 7605 B) — the real settlement area-pass dispatcher, called per 1024-voxel area
 ├── FUN_1801ef5b0 + FUN_180353b60     biome/noise pass (FUN_180353b60 is ALSO an Instance-A duplicate-
 │                                      compiled twin of the POI placer FUN_18022f2d0 — see "Instance A/B" below)
 ├── FUN_180374650 (primarySite)       candidate position (2 salts: 0xf935f0a2/0x52e81374) + suitability
 │    └── FUN_18037a850                independent 22x22 height/elevation-offset survey (not yet independently
 │                                      decompiled on its own this pass — queued)
 ├── branch on primarySite's returned `kind`:
 │    ├── kind==1 (village) → FUN_18034da40 (writeVillageLots)   22,816 B, confirmed the STRONGEST match
 │    │                                                           of the whole session (exact 6-param
 │    │                                                           signature, salts, per-quadrant literal
 │    │                                                           offsets, table-modulo selection)
 │    ├── kind==5 → a 15x15 "feature band" writer (+0x1b=5)
 │    └── kind==2 → an averaging/field pass
 ├── FUN_18035a9c0 (finalizeArea / "3x3 reserve square")   4225 B — unconditionally invoked; dispatches,
 │    │                                                     by 3 independent salted-hash gates (courtyard
 │    │                                                     32%, 2 wall passes 26% each):
 │    ├── FUN_180360c50 (construction scheduler)           gated call immediately before the dispatch
 │    ├── FUN_180361770 (courtyard layout)                 interior tag 0x20; ALSO (undocumented in
 │    │                                                     cubeworld3/omegawalls.js) a real ~42-entry
 │    │                                                     neighbour-doorway cross-reference system — a
 │    │                                                     genuine, flagged gap, not yet ported
 │    └── FUN_1803628c0 (addPlan)  x2 (one per wall pass)   candidate-rectangle search (26% gate, 128
 │                                                          attempts, dry-minimum 510, relief<19), stamp,
 │                                                          tower selection (cornerRoll<=59, salt
 │                                                          0x63a9b619), 4th "extra tile" placement —
 │                                                          EVERY constant in `OmegaWallLayout.cpp`'s
 │                                                          `addPlan` confirmed verbatim
 │         ├── FUN_1803710d0 (gate-select pre-pass)         cardinal wall + clear interior neighbour, nearest centre
 │         ├── FUN_1803727a0 (Plan::faces)                  exposed cardinal faces
 │         └── FUN_180371340 (Plan::direction)               + closes inside corners (constants 10/9/6/5)
 └── if suitable && village: FUN_1803791a0 (finish village records)   family-scoped scan, road-bit +
                                                                        elevation regrade ("connect roads")

Per-voxel colour, for a ruined wall/tower tile:
  FUN_1801149a0 (ruinLimit)       noise(7,17)*3 + noise(24,0)*64 - 18, floor — EXACT formula match
  FUN_1800e6af0 (wallStoneRGB + wall/tower piece builder)   masonry-base fragment confirmed exact; the
                                   function is actually a much larger piece-geometry builder that also
                                   calls FUN_1800e7850/FUN_1800e8030/FUN_1800e85c0 — THE SAME roof/
                                   battlement helpers buildPrimaryColumn uses (confirmed real cross-
                                   subsystem code sharing, not a citation conflict)
  FUN_180114e20 case 5 (brick highlight)   bx/by/h%5==0/max(0,roll%80-40) formula confirmed exact

Per-tile masonry/roof/floor column, for every `isPrimaryBuilding` kind (1,3,6,7,8,9,14,15,16,20,21,
22,23,24,28 — confirmed real dispatch table, `omega_structure_samples.py`'s `BUILDERS` dict):
  FUN_1800f4c60 (buildPrimaryColumn)   21,843 B — the umbrella entry, confirmed by its own direct calls
    to 6 of the other 8 addresses below, plus inlined chimney() (salt 0x4fef216e found inline) and
    inlined exterior() (a 4-call loop to FUN_1800eaf90 found inline) — NOT "roleSign" as an earlier
    task description in this project's own working notes mislabeled it
  ├── FUN_18010d0d0   "write once, stop on solid" — confirmed, but really a general masonry-rectangle
  │                     writer SHARED with the wall system (also calls ruinLimit/brick-highlight above)
  ├── FUN_1800e7850   per-storey interior air-fill loop — confirmed exact, Frame::floorZ algebra proven
  ├── FUN_1800fb8a0   pitched-roof fill — confirmed exact (style-7/9 eave gate, connected-neighbour mask 0x11f9c7ea)
  ├── FUN_1800e8030   single covering roof course — confirmed exact (eaves[] table, mode-select, seed+0x26ad)
  ├── FUN_1800e85c0   battlements — confirmed exact (style gate, 0x11f9c7ea reused, delegates to the
  │                     shared rectangle writer)
  └── FUN_1800fb0d0 + FUN_180108660   inter-room passage — confirmed exact on the two-pass/4-side shape
                        and the 0xe3830/0x7ca bitmasks; ONE precisely-located open discrepancy in a
                        castle-equivalence test (not yet resolved — see "still open" below)
```

### Completing the building-dispatch family: palette helpers + 6 new minor-tile-kind builders

A follow-up pass independently decompiled the 12 remaining addresses `OmegaBuilding.cpp`'s own
internal (non-RVA-cited) helper functions and `omega_structure_samples.py`'s `BUILDERS` dict imply
exist. **All 5 palette/descriptor helpers confirmed**: `roof_palette` (exhaustive match, every
style/variant branch), `trim_palette` (fuses the separate `style==2` post-hoc override into one
function), `floor_material` (really a fused "compute `frame.floor` color + `buildFloorColumn`'s
`mode`/`seed` locals" helper, not a plain palette fetch), `floors` (the batched-rectangle form of
`buildFloorColumn`). `descriptor` (the real native form of `describe()`) matches every computed
value exactly — traced by hand through load-bearing comma-operator side effects to confirm it
reproduces every `styleFor()` case `OmegaBuilding.cpp` claims — but has a legitimately broader,
fused real scope (it does its own tile-record and area-kind lookup rather than requiring a
pre-resolved caller, and carries extra per-neighbour-direction cache fields with no `Frame`
counterpart), plus two previously-undocumented fixed style values (**7** for kinds 17/18/19,
**12** for kind 10) that `styleFor()` never claims since neither kind is `isPrimaryBuilding`.

**`0x18037a850` is conclusively resolved**: an exact `0x29`(41)/`0x974`(2420) constant match
confirms it is the AVX2-vectorized form of `primarySite()`'s own `maximum-minimum<41 &&
extra<2420` tail suitability check, reading the same survey grid the caller already has (not an
independent re-sampling, settling that open question from earlier this pass).

**Six new tile-kind builders documented** (kinds 4, 5, 10, 11-13, 17-19, 29-31 — none have a
cubeworld3 counterpart, since none are `isPrimaryBuilding` kinds, so these are new ground truth
rather than comparisons):
- **Kind 4**: minimal box fill + 4-side passage cuts, fixed near-white colour (150.0f), no
  floor/roof/stair logic — a simple scenery/furniture-class tile.
- **Kind 5**: the most elaborate — foundation+ledge fill, a fixture-table write, full gable+cover
  roof, floor paint, conditional window/door carve-outs, 4-side passages, an extra fixture call.
  Its fixture-table write **independently confirms, from the binary side, a zone/fixture record
  layout `omega_structure_samples.py` had only inferred from the Python side** (fixture count at
  `zone+0x80048`, 64-byte-stride records at `zone+0x48+i*64`).
- **Kind 10**: a thin two-call shim delegating all real construction to an unexamined function.
- **Kinds 11/12/13**: 2-3 small decorative/functional object placements per kind (object IDs
  0x15/0x16/0x17/0x18/0x19/0x1a/0x70 — concrete meaning not yet resolved).
- **Kinds 17/18/19**: floor-paint only; kind 19 alone additionally gets a full pitched roof.
- **Kinds 29/30/31 are NOT a building painter at all** — independently confirmed to be a
  Worley/cellular-noise ground-decoration placer (rocks/scatter/vegetation-class objects),
  reusing the already-confirmed terrain noise tables and the `FUN_18010f140` height-gather
  helper, sharing only the area/world memory layout with the building families. A genuinely
  different *kind* of system from everything else in this cluster.

This extends the earlier "shared low-level primitive layer" finding (building §14 above) from two
to **at least three** independent top-level dispatch families — the primary-building family, the
wall/tower family, and now these six minor-kind builders all reuse the same masonry-rectangle/
passage/roof primitives (`0x18010d0d0`, `0x180108660`, `0x1800fb8a0`, `0x1800e8030`). Full detail:
`.opencode-findings/cwo-tgen-building-dispatch-completion-2026-12-02.md`.

### The Instance A / Instance B duplicate-compiled cluster (new architectural fact)

The 0.2.5 binary contains **at least two complete, independently-compiled copies** of the entire
noise-core → tile-evaluator → POI-placer cluster, each with its own private per-thread
gradient/permutation-table state (proven, not assumed, by reading both instances' TLS lazy-init
blocks and confirming neither instance ever calls into the other's functions). "Instance A" is
the cluster `cubeworld3` happened to cite (`FUN_1800e2760`/`FUN_1801122c0`/`FUN_180353b60`/
`FUN_180110110`/`FUN_1800e09a0`/`FUN_1800e1ca0`); "Instance B" is this project's own,
already-529/529-live-DLL-verified pipeline (`FUN_1800e2850`/`FUN_180114f70`/`FUN_18022f2d0`/
`FUN_1800e0a90`/`FUN_1800e1d90`/`FUN_180112d90`). This retroactively explains why
`docs/TERRAIN_PIPELINE.md` already found the identical 256-byte permutation table at **15**
separate `.rdata` locations — confirmed now to be systemic duplication, not a fluke, extending
all the way up through the POI placer (`FUN_180353b60` is an exact 28,084-byte size match to
`FUN_18022f2d0`, sharing the unique salt `0xc4dffe0a` at the same Phase-6→7 hinge). Practical
upshot for `docs/TERRAIN_DECOMP.md` §11 gap note 4: `FUN_1800e0a90`/`FUN_1800e1d90`/
`FUN_180112d90` ("macro/ridged variants, role not traced") are now strongly evidenced — via
exact parameter-signature matches to `cubeworld3`'s public `OmegaTerrain.h` API — to be this
project's own Instance-B grass/earth/rock colour functions, not generic noise variants; not
100%-settled since their actual callers weren't traced this pass.

### Loose ends — all resolved (2026-12-02 same-day follow-up)

Every open item below was independently chased down the same day; all six resolved to a
definitive verdict (five positively, one negatively) — `.opencode-findings/cwo-tgen-partial-resolution-2026-12-02.md`.

1. **`wallStoneRGB`'s full RGB pack**: the chain is `0x1800e6af0` → `0x1800e5b40` → `0x18010d7d0`
   (calls `0x180114e20`, then applies `×0.5`/clamp-255/byte-pack — both scale constants
   independently read straight out of `.rdata`) — an exact match to the formula, including the
   `/2`, resolving the item flagged in the wall-layout section above.
2. **The inter-room passage castle-mask discrepancy** (building-dispatch section above) is
   **corrected, not just resolved**: the earlier finding's own citation of the `0x1041c000`
   tower-mask bit set (`{14,15,16,21,28}`) contained a transcription slip (21 instead of 22). With
   the corrected mask (`{14,15,16,22,28}`), there is **no divergence at kind 14** as previously
   claimed — the one real, narrow divergence is at **kind 28** only (the independent round keep),
   which the native binary's tower-test excludes from suppression while `OmegaBuilding.cpp`'s
   isolated `castle()` lambda does not.
3. **`roleSign`'s real address**: found inlined inside `buildPrimaryColumn` (`0x1800f4c60`) at a
   precisely located block — confirmed by four independent exact matches (kind gate, a packed
   64-bit object-ID lookup table, the Z-offset, a rotation literal) plus a direct corroborating
   `cubeworld3` source comment.
4. **`FUN_180370f50`'s semantic label**: has exactly one caller in the entire binary
   (`FUN_180360c50`), whose gating logic (always/40%-coin-flip/never, by return value) directly
   confirms the "house-site FIRST-choice" framing.
5. **The earth/rock colour "open tension"**: resolved in favour of the colour framing —
   new direct callers consume both functions' outputs unambiguously as RGB triples. This means
   `docs/TERRAIN_PIPELINE.md`'s older "landscape sampler"/"cave detail layer" framing for these
   specific compiled bodies is outdated and should be read as superseded by `terrainEarthColor`/
   `terrainRockColor` (not yet edited in that file as of this writing).
6. **`FUN_1802390b0`'s function boundary — resolved negatively**: a forced, read-only re-split
   (confirmed nothing persisted to the shared project) proves this address is pure
   `vkUpdateDescriptorSets` Vulkan graphics code with zero terrain content, **actively refuting**
   the claimed box-filter/twin relationship with `0x18035d940` rather than merely failing to
   confirm it. Where (if anywhere) the real box-filter function lives in 0.2.5 is a new, separate,
   not-yet-chased question.

**Courtyard doorway system** (`FUN_180361770`'s ~42-entry neighbour cross-reference) remains the
one genuinely open item, now mostly (not fully) closed: it has zero JS/cpp equivalent — courtyards
currently render as leveled-but-gateless ground. The system's "finalize a byte" step is fully
decompiled — it calls `courtBuilding` (`0x1803609e0`, confirmed, not circumstantial), a reusable
helper that stamps the resolved neighbour's level/variant across a 3×3 footprint with
caller-supplied type tags. Two further functions, `courtyardRoads` (`0x1803717e0`, a BFS
pathfinder confined to one `Plan`'s own grid, reusing `Plan::direction`) and `courtDetails`
(`0x180372050`, an area-wide BFS from gate points to the nearest wall-ring neighbour), are strong,
well-evidenced hypothesis candidates for carving an actual walkable path to the resolved doorway —
but their call edge from `0x180361770` itself was not independently observed, only inferred from
shared data shapes; a follow-up re-decompile of `0x180361770` specifically would close this
completely. Detail: `.opencode-findings/cwo-tgen-road-network-decompile-2026-12-02.md`.
2. **`wallStoneRGB`'s final 3-lane `/2` RGB pack** was not traced end-to-end through
   `FUN_18010ebd0`/`FUN_1800e92b0`.
3. **`roleSign`'s real native address is unidentified** — `0x1800f4c60` is confirmed to be
   `buildPrimaryColumn`, not `roleSign`.
4. **`FUN_180370f50`'s "house-site FIRST-choice" label** rests only on a 0.2.1 prose citation, not
   a `cubeworld3` source function — its callers were not traced to confirm the semantic role.
5. **The earth/rock colour "open tension"**: conflicting prior framings ("per-tile heights"/
   "cave/detail layer" vs. "colour selector") for `FUN_1800e09a0`/`FUN_1800e1ca0` and their
   Instance-B twins — not settled without tracing actual callers.
6. **`FUN_1802390b0`'s current function boundary** is absorbed into an unrelated Vulkan-descriptor
   function in the `cwo-v1143` project, blocking independent confirmation of its claimed twin
   relationship with `FUN_18035d940`.

### The settlement road/link network (new, 2026-12-02)

Alongside the per-kind room family above, a full "settlement road/link network" module was
independently decompiled and documented (20 functions, `0x18035f680`-`0x18038fc60`): road
tracing/splicing (`routeFromRoad`/`routeBlocked`/`reserveRoute`/`connectRoute`/`traceRoad`),
road-group styling (`connectRoadGroups`), area-to-area link topology
(`neighborLinks`/`drawNeighborLinks`), a shared corridor-validation toolkit
(`nextLink`/`linkDirections`/`linkPath`/`chooseLinkEnd`), and a generic "blend a structure
smoothly into surrounding terrain" pair (`localGroundHeight`/`structureSurface`, a separate
instance of the same smoothstep technique as the already-documented POI-halo `relax()`). **One
exact validation worth highlighting**: `regionStyle` (`0x1801141b0`) is a case-for-case match of
`omegawalls.js`'s already-shipped `styleFor()` — independent confirmation, zero changes needed.
None of this road/link module is yet ported into `web/js/`. Full detail:
`.opencode-findings/cwo-tgen-road-network-decompile-2026-12-02.md`.

A follow-up pass (decompiling the remaining building-dispatch addresses, the room/road/link
family above, and specifically targeting the loose ends from Batches 1-4) was launched the same
day this section was written; check `.opencode-findings/` for a dated follow-up before assuming
any "still open" item above is current.

### The per-kind room/POI construction family — `constructFamily`, a second finer-grained dispatcher

Below `areaPass`'s coarse `kind ∈ {0,1,2,5}` routing (the chain above), a **second dispatcher**,
`constructFamily` (`0x180364340`, 390 bytes, a fully-resolved literal `switch`), takes a specific
per-tile `PoiKind025` number and routes it to one of 17 named placement functions — independently
confirmed this session by reading the switch's own Ghidra-recovered case numbers, which turned
out to be **exactly** the §1 catalog's selector values, not an inference:

| Kind # | §1 name | Placement function | Behaviour |
|---|---|---|---|
| 7 | CLEARING | `FUN_180364cd0` | 128-attempt hash-retry single-cell stamp |
| 8 | PLATEAU | `FUN_180366120` | same, wider neighbourhood validity chain |
| 9 | ROCK | `FUN_180367ab0` | 3-cell row + 35%-odds companion rock |
| 10 | RIVERBANK | `FUN_180367f20` | searches for an existing linear/road feature to sit beside |
| 11 / 12 | CURRENT / SPRING | `FUN_180368410` (shared, mode flag) | AVX2 4-lane hash pre-check; writes kind at an anomalous `+0x14..+0x16` field, not `+0x1b` (open question) |
| 13 | CAVE | `FUN_180368e50` | whole-grid scan, 8-cell cluster stamp |
| 14 | TREE | `FUN_180369370` | same retry skeleton as 7/8 |
| 15 | TOWER | `FUN_18036b540` (largeTower) | 2×2 cell cluster |
| 16 | WATCHTOWER | `FUN_18036b960` (smallTower) | single cell (smaller than Tower) |
| 17 | CRYPT/TOMB/MAUSOLEUM | `FUN_18036bb50` (singleHouse) | single cell via `freeSquare` |
| 18 | HILL | `FUN_18036c330` | **sculpts terrain height** via `siteDistance` noise before stamping — not just tagging |
| 19 | POND | `FUN_18036cdb0` | 11-cell cluster via `siteDistance` disc search |
| 20-24 | RUINED CHAPEL/MAUSOLEUM/OUTPOST/STONE CIRCLE/RUINED ARCHIVE | `FUN_18036e020` (shared, kind forwarded as a parameter) | kind 23 (STONE CIRCLE) gets a literal 9-cell contiguous ring search; 20/24 share identical code (grammar-only distinction) |
| 32 | GRAVEYARD | `FUN_180361770` (= the already-confirmed `courtyard`) | reused, not a dedicated function |
| 33 / 34 | FORT / RUINED FORT | `FUN_1803628c0` (= the already-confirmed `enclosure`/`addPlan`) | reused, mode flag |
| 35 | MAGE TOWER | `FUN_18036a890` (squareKeep) | 15-cell contiguous rectangular foundation |
| 36 | GNOLL SETTLEMENT | `FUN_18036bf50` (site36) → `makePlan36`→`applyPlan36`→`cellPlan36` | the only true multi-building generator: 2-6 huts in a shared W×H lot, BFS-pathfinded footpaths to perimeter gates |

Kinds 25-31 (the village sub-buildings and both dungeon kinds) are **explicitly excluded**
(`default: return 0`) — built by the already-confirmed `writeVillageLots`/`writeTown` and
`undergroundTemple` systems instead, not this family.

**Two cross-cutting mechanisms discovered, confirmed from fresh decompile (not inferred):**
1. A near-universal convention: **write the literal kind number at tile offset `+0x1b`, with a
   salted variant byte at `+0x1c`** — confirmed by direct literal writes in 14 of the 15
   kind-dispatch functions. The one exception, `site11or12` (kinds 11/12), writes its kind byte at
   a different field (`+0x14`/`+0x15`/`+0x16`) instead — flagged as an open question, not resolved.
2. A per-area **`Area.header[4]` "dominant kind already decided" mutual-exclusion gate**: HILL
   (18) refuses to form when the area's dominant kind is already CLEARING/PLATEAU/ROCK/
   RIVERBANK/CURRENT (7/8/9/10/11); POND (19) refuses when the area is already CLEARING (7). The
   same mechanism was already known for CAVE (13) from earlier work (`primarySite`/`finalizeArea`
   both special-case `kind==13`) — this pass shows it is a deliberate, general area-level
   exclusion system between competing natural-feature kinds, not a one-off.
3. `freeSquare` (`0x18036f1e0`) is the shared, pure (zero RNG) clearance-check predicate reused
   across most of this family: a cell is valid when no kind is already stamped (`+0x1b==0`), its
   height-class is outside a forbidden band, and two other occupancy flags are clear.

Full per-function evidence: `.opencode-findings/cwo-tgen-room-family-decompile-2026-12-02.md`.

### Source findings (full citations, line-level evidence)

`.opencode-findings/cwo-tgen-full-port-roadmap-2026-12-02.md` (overall roadmap + synthesis),
`cwo-tgen-wall-rva-verification-2026-12-02.md` (10 addresses), `cwo-tgen-building-rva-verification-2026-12-02.md`
(9 addresses), `cwo-tgen-settlement-rva-verification-2026-12-02.md` (6 addresses),
`cwo-tgen-terrain-feeder-rva-verification-2026-12-02.md` (13 addresses),
`cwo-tgen-room-family-decompile-2026-12-02.md` (21 addresses, the per-kind construction family).

---

## 15. A real, working village generator — ported, wired, and shown beside the real capture (2026-12-02)

### Why this section exists

§14 verified the decompiled chain but left `writeVillageLots` and `buildPrimaryColumn` as cited
C++ source, not running JS. Two full ports closed that gap:

- `web/js/omegavillage.js` — a complete, line-for-line port of all 3652 lines of
  `OmegaVillageLots.inc`'s `writeVillageLots` (RVA `0x18034da40`) plus `OmegaVillage.cpp`'s
  `TownLanes` SIMD-emulation helpers and the `writeTown` bounds-checked entry point. Lot-table
  candidate selection, reservation stamping, footprint leveling, the road-direction cascade, the
  full per-cell "kind" stamping pass, and the 64x64-grid-boundary record propagation are all
  ported and verified (three editing rounds; 650,000+ cumulative test calls; three real bugs
  found and fixed in the source material's own translation — an infinite loop, missing dispatcher
  states, a variable collision, and a comma-expression side-effect gate — full detail in
  `.opencode-findings/cwo-tgen-omegavillage-port-2026-12-02.md`).
- `web/js/omegabuilding.js` — a complete port of `OmegaBuilding.cpp`'s building-column painter
  (shell, pitched roof, floor, inter-room joins, stair flights, windows/doors, timber framing,
  chimneys, the independent round-keep dispatch), delegating `styleFor`/the palette functions to
  the already-verified `omegawalls.js` rather than duplicating them. Smoke-tested against all 15
  `isPrimaryBuilding` kinds (597/597 checks). Full detail in
  `.opencode-findings/cwo-tgen-omegabuilding-port-2026-12-02.md`.

Both ports target Omega **0.2.1** (cubeworld3's own disclosed version gap, see §14's own note) —
re-verified against this project's canonical 0.2.5 binary only at the granularity §14 already
covers (dispatch addresses, constants, formulas), not re-proven byte-for-byte for this specific
combination of the two.

### The wiring: `web/js/village-generator.js` (new integration glue, NOT a decompiled port)

Neither ported file decides how to call the other. `village-generator.js` is original code
written this session that: picks a deterministic `(areaX, areaY, anchorX, anchorY, siteByte)`
from a seed (no real terrain site backs this — same role as `structure-builder.js`'s own
`mulberry32` placeholder seeding); calls `writeTown` once into a fresh `Area`; scans all 4096
tiles for `isPrimaryBuilding(tileKind(tile))`; and for each hit, builds a 3x3 tile neighbourhood,
calls `describe()` for a `Frame`, and calls `buildPrimaryColumn` once per world (x,y) column
across that tile's extended -4..19 footprint (eaves/battlements paint slightly outside a tile's
own 16x16) and its full `baseZ-10 .. maxWrittenZ()` height range. Tiles are visited in row-major
order; where two tiles' calls paint the same voxel, the later one wins (plain overwrite) — a
reasonable, deterministic choice, not a verified replication of the real engine's own
accumulation order (no single native "driver" loop doing exactly this was captured this
session).

Two more integration-level (not independently re-verified) decisions, made honestly rather than
left silently implicit:
- **Color doubling.** `OmegaBuilding.h` itself calls the packed voxel's low 3 bytes
  "half-intensity RGB, material in the high byte". This file doubles them back out (clamped to
  255) for a normal-brightness render — the common "store at half precision, double at render
  time" pattern — but that has not been cross-checked against the real engine's own renderer.
- **Sentinel literals.** Three magic constants appear as direct column writes in
  `omegabuilding.js` (never produced by `paintedVoxel`/`masonryVoxel`, so an exact-value test
  cannot collide with a real painted color): `0x00016400` and `0x00036400` are used exclusively
  as the "not solid" branch everywhere they appear (interior air, window/door apertures, stair
  headroom, keep crenellations) and are treated as air here. `0x01096400`
  (`OmegaBuilding.cpp`'s own comment: "the type-21 door object... is not an empty aperture") is
  treated as a solid object marker with no real captured color, surfaced as a `fixture` label
  ("Door/window") instead of an invented RGB value.

### Where it's wired in, and where it isn't

- `web/js/structure-builder.js`'s `buildSettlement()` Village (kind 1) case now calls
  `VillageGenerator.generate(seed)` first, falling back to the old fixed `wallBox`-loop shape
  only if the generator throws or the three `Omega*` scripts aren't loaded. This is the actual
  honest-fallback code path §3a/§4 describe — it is no longer a placeholder for Village
  specifically.
- The gallery (`structures.html`/`structures-app.js`) gained a **"VIEW: CAPTURE" / "VIEW:
  PROCEDURAL" toggle** (plus a "RE-ROLL LAYOUT" button in procedural mode) for the VILLAGE POI
  card, deliberately **not** a silent replacement — see "Why a toggle, not a replacement" below.
- **Not wired**: the live terrain viewer (`index.html`/`app.js`). `app.js` never called
  `StructureBuilder.build` at all (confirmed by project-wide grep — it uses `realCellRecords`
  capture data and `World2019.buildCellStructure`'s own, separate 2019-engine-zone system
  instead); wiring a whole-village-at-once generator into that per-16-voxel-cell-at-a-time
  pipeline is a larger, structurally different task, not attempted this pass. The three new
  scripts are loaded in `index.html` for forward availability but nothing calls them there yet.

### Why a toggle, not a replacement: what the real capture actually is

The Village gallery view's first-priority source, `window.VILLAGE_VOXELS`
(`web/js/village-voxels.bin.js`, 176,074 voxels), is not a placeholder at all — §12 already
documents it as output literally captured by running the 0.2.5 DLL's own offline section
generator against one real surveyed village (69 separate buildings, five multi-storey keeps).
Investigating the "looks like a uniform grid of identical houses" complaint that motivated this
whole section turned up a real, checkable explanation rather than a bug: analyzing the capture's
own per-column roof data shows height varies continuously across a genuine 52-unit range (not
flat), but **89% of all 12,825 roof columns share one exact RGB value**. That traces directly to
`omegawalls.js`'s already-verified `styleFor(ax, ay, areaKind, tile)`: its style hash is keyed
mostly on `ax,ay` — the 1024-unit **area** coordinate, constant across one whole captured
village — with only the per-tile `variant` byte varying underneath it, so one real village
legitimately tends toward one shared masonry/roof palette in the native algorithm too. The
captured village's monotony is thus substantially a real, algorithm-level property of this one
surveyed site, not fabricated or buggy — which is why this section adds the new generator as an
**additional, clearly-labelled view** rather than overwriting or demoting real captured ground
truth. Toggling to "VIEW: PROCEDURAL" and using "RE-ROLL LAYOUT" a few times shows markedly more
per-building size/shape/roof-style variety than the one captured site (expected: each reroll
samples a different `areaX,areaY`, so a different style hash, rather than being pinned to one
site's single value) — screenshots and voxel/color-variety counts for several seeds are in
`.opencode-findings/cwo-tgen-village-generator-wiring-2026-12-02.md`.

### Honest residual caveats

- No byte-exact comparison of the WIRED OUTPUT against the live DLL has been performed (§14's
  own per-function verification stands; this section's contribution is the glue connecting
  already-verified functions, which is new code).
- The per-tile paint order/overlap resolution, the color-doubling, and the air/door sentinel
  interpretation (above) are this integration's own reasonable choices, flagged as such in both
  this doc and `village-generator.js`'s own header comment — not re-derived from a decompiled
  driver.
- A single `generate()` call can legitimately return no buildable tile for some seeds (an empty
  lot-table roll) — surfaced honestly in the gallery UI ("this seed rolled an empty lot... try
  RE-ROLL") rather than silently substituting unrelated placeholder content.

Full detail: `.opencode-findings/cwo-tgen-village-generator-wiring-2026-12-02.md`.

---

## 16. Re-verification on the real 0.2.5 build — pipeline topology and closed gaps (2026-12-03)

This section records what was re-established **after** the §14 erratum, using only the genuine 0.2.5
project (`re\ghidra-proj\cwo025`, program SHA256 `574fe21b…`, confirmed with
`currentProgram.getExecutableSHA256()`). Raw-call evidence: `.opencode-findings/cwo-tgen-025-callgraph-2026-12-03.md`
and `cwo-tgen-025-pipeline-topology-2026-12-03.md` (direct `E8/E9` call sites scanned from the real
`.text`; function bounds from `.pdata`).

### 16.1 Who actually drives structure placement in 0.2.5

```
callers of FUN_18022f120 (per-tile dispatcher)                              6 direct sites
   FUN_1804d3ab0 ×2     the section generator — the ONE terrain engine (§13)
   FUN_1804a1ce0 ×2     the WORLD-MAP tile baker, filling the POI cache on a miss (mode 0; see 16.2)
   sub_180159ee0 ×1, sub_18039ce30 ×1   game-loop / console-command handlers (the in-game `seed` path)
callers of FUN_1804d3ab0 (section generator)                                2 direct sites
   both are standalone MSVC lambda-invoke THUNKS (not inside any named function):
   0x180376163 = `e9 48 d9 15 00` and 0x180376243 = `e9 68 d8 15 00` — tail `jmp FUN_1804d3ab0`,
   each preceded by `mov rdx,[rcx+..]; mov rcx,rax`. No .pdata owner, no static reference to either
   thunk anywhere in the image → reached through runtime-initialised function pointers (thread-pool
   task pair capturing World*, sector cache*, chunk_x, chunk_y). An earlier version of this line
   said "inside FUN_1803768c0 (drawNeighborLinks)" — WRONG: that function begins 2,381 / 2,157 bytes
   later and its decompile never references the orchestrator.
FUN_18022f120 ──► FUN_180114f70 (base evaluator), FUN_1802012e0 ×2 (3×3 region context),
                  FUN_18022f2d0 ×2 (POI placer), FUN_180236130 (finalizer), FUN_180237280 (ordinary filler)
FUN_180237280 ──► FUN_18024f9b0 (sizer), FUN_1802517f0 (plan recorder), FUN_18025a040 (stamp),
                  FUN_180254500 (paths), FUN_1801b3e10 (wall-layout applier — its ONLY caller)
```

Two earlier claims are corrected by this: the orchestrator spec's "no caller for `FUN_1804d3ab0`
exists anywhere" (two anonymous task thunks call it — see above), and every "zero callers" result for the
Instance-B functions (those were obtained from the 0.2.1 project, which does not contain them).
`FUN_180114f70` has **53** direct call sites across 21 functions and `FUN_1800e2850` has **86** across 17.

### 16.2 `FUN_1804a1ce0` is the world-map tile baker, not a second terrain engine

A 57,839-byte function with a pipeline-shaped callee list (base evaluator ×12, coverage ×3, both
class-accumulation twins, the POI placer, the finalizer, the per-tile dispatcher ×2, both
landmark-shape predicates) sits alongside the section generator. It is **`plasma::world_map`**: it
renders one world-map tile into a 1369×80×3-byte RGB relief image plus up to 64 icon sprites and
uploads the mesh. Proof: RTTI
`.?AV?$_Func_impl_no_alloc@…draw@world_map@plasma@@…map_tile@world_map@plasma@@…`, caller log
strings `"[WorldMap] event=mesh_recovered tile_x=%u tile_y=%u zoom=%u failed_attempts=%u"`,
`"initial"` / `"refresh"`, console labels `world_map_voxels_generating` etc., and the fact that the
function contains **no voxel-writer call at all** — it only reads the section cache (`0xc0b8` stride)
and POI cache (`0x180c0` stride) that the section generator fills. Its pipeline-shaped calls are
**cache-miss fill**: when the map needs a section that is not generated yet, it generates that
section with the same inlined code (9 evaluator calls at decompile lines 8296-8304 →
`FUN_18022f2d0(…,0)` → `FUN_180236130(…,0)`), repacks the result into the 12-byte section-cache cell
plane, sets the slot state to 2 and wakes waiters. It always passes mode 0 and never calls the
ordinary filler `FUN_180237280`. Practical consequence: **the world map's POI icons are an independent
read-out of the same cell-kind bytes that place structures** — the map's Phase E reads record byte
`+0xe` (cell kind 0..0x24), maps it to an icon id through `DAT_180531a8c`, and checks the structure's
coverage with `FUN_1804ce920(…,0x100,…)`. Full phase table, parameter meanings (`param_5` = zoom, in
blocks per map pixel; `param_6` = 64×64 "explored" bit-mask) and payload layout:
`.opencode-findings/cwo-tgen-engine2-fun1804a1ce0-2026-12-03.md`.

The heavy helpers exist as **two compiled copies each** — one used by the section generator and the
builders, one used only by the map baker — which is why `tools/tgen_reanchor.py` reported two
ambiguous hits:

| 0.2.1 function | copy used by engine + builders | copy used by the map baker |
|---|---|---|
| class accumulation (`0x4b3fd0`) | `FUN_18011a360` — 43 call sites | `FUN_1804cc390` — 1 site |
| combine / weight map (`0x4b3560`) | `FUN_180111db0` — 31 sites | `FUN_1804cb910` — 11 sites |

The copies are byte-diffed to differ **only** in RIP-relative data displacements (982 vs 981 B, 2653 vs
2652 B), i.e. the same algorithm referencing the same constants at different addresses. Three 0.2.1
functions have **no byte-level match at all** in 0.2.5 — "voxel colours" (`0x48ba90`), "spawn pass"
(`0xfe0b0`) and the 0.2.1 "orchestrator" (`0x14fdd0`) — they were rewritten or removed, and the RVAs
`docs/TERRAIN_PIPELINE.md` quotes for them must not be read as 0.2.5 addresses.

### 16.3 The landmark-shape predicates — §12's "biggest structural gap" is closed

`FUN_180368d60` and `FUN_1803686c0` exist at those addresses in the real 0.2.5 build, and both are
now decompiled (`re\decomp\FUN_180368d60.condensed.c`, `FUN_1803686c0.condensed.c`). Each is a
**noise-eroded unit-ball silhouette test**, not a box or cylinder:

- signature `(p1…p9)`: `p7, p8, p9` must be strictly positive box dimensions; `p1…p6` are the query
  point and the box centre. The normalised offsets used are `(p1−p4)/p7` and `(p2−p5)/p8`.
- **three simplex samples** through the proven `FUN_1800e2850`, at frequencies `0.075` and `0.085`
  (`DAT_180513250`, `DAT_1805271f0`; ≈13-18 block period) with per-axis domain offsets
  9898 / 4374 / 7665 / 65465 / 3432.
- the samples perturb the normalised offset vector; the predicate returns `true` when
  `‖v‖² ≤ 1.0` (`DAT_1804fb290`). `FUN_180368d60` weights the three terms 0.5 / 0.35 / 0.35 and cubes
  then clamps the first term to [−1, 1]; `FUN_1803686c0` uses 0.5 / 0.25 / 0.25 without the cube.

Four direct callers on 0.2.5: the band builder `FUN_18036c220+0x890` and the capped-fill builder
`FUN_18036ae60+0x923`, which use the result as a **voxel-inclusion test** (this is the silhouette that
§12 could not determine), and two sites in the map baker, which use it only to shade a map pixel so
the icon matches the built landmark.

**Kind → predicate mapping (settled 2026-12-03 by the consumer's loop bounds; all twelve `.rdata`
constants re-read from the DLL):**
- `FUN_1803686c0` → **kinds 8/11** (called only from `FUN_18036ae60`, the band builder):
  `((y−baseY)/ry + 0.5·n1)² + ((x−cx)/rx + 0.25·n3)² + ((z−cz)/rz + 0.25·n2)² ≤ 1` — a
  **3-D noise-perturbed ellipsoid**; three domain-warped simplex samples at frequency `0.075`.
- `FUN_180368d60` → **kind 9** (called only from `FUN_18036c220`, the capped-fill builder):
  `max(0, clamp(dy + 0.5·n1, −1, 1)³)² + (dx + 0.35·n3)² + (dz + 0.35·n2)² ≤ 1` — the cubed and
  clamped vertical term makes it **flat-bottomed with a domed top**, which is the "capped fill";
  frequency `0.085`.
- The consumer iterates the full bounding box `cx±rx, cz±rz, baseY±2·ry`, keeps the cells that
  pass, and subtracts the terrain height before stamping (shape ∩ terrain).
- Constants: `DAT_1804fb290`=1.0, `DAT_1804fb6e8`=0.5, `DAT_1804fe530`=0.25, `DAT_1804fe9c4`=0.35,
  `DAT_1804fb3c0`=−1.0, `DAT_180513250`=0.075, `DAT_1805271f0`=0.085, domain offsets 4374 / 9898 /
  7665 / 3432 / 65465.

This closes the gap for the **orchestrator's** three landmark builders only. It does **not** apply to
`constructFamily`'s site builders, which are different functions: the site builder for kinds 11/12
(`FUN_180243760`) contains the two interior blocks `0x180243a10` / `0x1802440b0` that a masked-pattern
re-anchor produced for the 0.2.1 predicate addresses. Those blocks are *not* function entries (no
padding, no `.pdata` range, zero callers) and they stamp a 2-5-cell cluster rather than test a
silhouette — an earlier re-anchoring note that called them "the real predicates" is withdrawn.

### 16.4 The 0.2.1 → 0.2.5 re-anchoring table (§14's addresses, resolved)

Every "Instance-A" address in §14 has now been mapped to its 0.2.5 function by masked-instruction
pattern matching (24 of 26 unique at the strictest 16-instruction window). The two naming layers —
`cubeworld3`'s role names from 0.2.1 and this project's behaviour names from 0.2.5 — are the **same
functions**:

| §14 / cubeworld3 name (0.2.1 addr) | 0.2.5 function | this project's older label |
|---|---|---|
| areaPass (`0x35bb20`) | `FUN_180237280` | "ordinary tile filler" |
| naturalSurvey (`0x353b60`) | `FUN_18022f2d0` | "the POI placer" |
| finalizeArea (`0x35a9c0`) | `FUN_180236130` | "finalizer" |
| primarySite (`0x374650`) | `FUN_18024f9b0` | "ordinary-structure sizer" |
| heightSurvey (`0x37a850`) | `FUN_180255be0` | flatness + emptiness validator (21×21: `maxLEVEL − minLEVEL < 41`, `Σ TYPE < 2420`) |
| undergroundTemple (`0x375440`) | `FUN_1802507a0` | "detail wrapper" |
| constructFamily (`0x364340`) | `FUN_18023f690` | kind dispatcher (literal `switch` on POI kind) |
| scheduleConstruction (`0x360c50`) | `FUN_18023bfa0` | settlement planner (calls `constructFamily` from 12 sites) |
| courtyard (`0x361770`) | `FUN_18023cac0` | kind-`0x20` room stamper |
| enclosure / addPlan (`0x3628c0`) | `FUN_18023dc10` | kinds `0x21`/`0x22` room stamper |
| freeSquare (`0x36f1e0`) | `FUN_18024a530` | 3×3-clear validator |
| detailSupport (`0x372bf0`) | `FUN_18024df50` | site validator |
| siteDistance (`0x370ae0`) | `FUN_18024be30` | simplex caller |
| warpedTile (`0x374c80`) | `FUN_18024ffe0` | — |
| assignVillageRoles (`0x3791a0`) | `FUN_180254500` | "path strokes + corridors" — a misnomer: see below |
| assignRole (`0x38fc60`) | `FUN_18026aff0` | street-end direction stamp |
| roleNeighbors (`0x38f890`) | `FUN_18026ac20` | — |
| **writeVillageLots** (`0x34da40`) | **`FUN_1801b3e10`** | "wall-layout resolver, 27 KB, biggest remaining body" |
| buildPrimaryColumn (`0x0f4c60`) | `FUN_1800f5a10` | — |
| sampleRegion (`0x1122c0`) | `FUN_180114f70` | base tile evaluator (matches `tgen.js`) |
| regionStyle (`0x1141b0`) | `FUN_180116e60` | door-keeper (ported in `world2019.js`) |
| beginSurvey (`0x1ef5b0`) | `FUN_1802012e0` | 3×3 region context |

The delta is block-dependent (`0x35xxxx-0x38xxxx` → −0x124890…−0x124cb0; `0x0exxxx-0x11xxxx` →
+0xdb0…+0x2cb0), so each function must be re-anchored individually. Evidence:
`.opencode-findings/cwo-tgen-reanchor-unification-2026-12-03.md`,
`cwo-tgen-settlement-temple-decompile-2026-12-03.md`, `cwo-tgen-writevillagelots-twin-2026-12-03.md`.

Two results deserve emphasis:

- **`FUN_1801b3e10` is `writeVillageLots`.** It was identified by its two signature salts
  (`0x2f72b049`, `0x9edcbf47`) appearing together in exactly four functions, and by the 17-entry lot
  table found byte-identical at four `.rdata` addresses (`0x1805104b0`, `0x18052b8e0`, `0x180531960`,
  `0x180533760`) — the same array `web/js/omegavillage.js` hard-codes. It has exactly one caller,
  `FUN_180237280` (areaPass), as `OmegaTempleRooms.cpp`'s `runAreaPasses → townLots` on `kind==1`
  predicts. So the village generator of §15 is confirmed present in 0.2.5 by salts, table and caller
  topology (a line-level diff of the 27 KB body against the 0.2.1-derived port is still outstanding).
  The three extra copies (`FUN_18039ef00`, `FUN_1804c3a70`, `FUN_1804ddc90`) have no direct callers.
- **`assignVillageRoles` is a misnomer.** `FUN_180254500` never writes the kind byte; it lays out
  **streets**: it finds this village's lot cells (`+0x1b==1 && +0x1c==villageId`), stamps a ring road
  on the bounding-box rim, and lays up to two streets more than 5 cells apart, then stamps a
  direction at each street end. The name is inherited from the 0.2.1 transcript.

### 16.5 Still open after this pass

- **Where village lot cells get their building kinds** (shops/inn = kinds 5-9, houses/towers = 20-24)
  is still unlocated. Every `+0x1b` stamper read so far targets *free* cells or already-stamped lot
  cells and is gated on the area kind, not on village membership; neither `FUN_180254500` nor
  `writeVillageLots`' known writes do it. The likeliest home is a pass after `FUN_180254500` on the
  village branch of `FUN_180237280`. This is the real remaining question behind "why do villages look
  the way they do".
- A line-level diff of `omegavillage.js` against the 0.2.5 body of `FUN_1801b3e10`.
- The kind-8 site builder `FUN_180241470` has 28 stamps against a 42-cell footprint gate — unreconciled.
- The map baker's ~6,100-line relief bake was sampled, not read linearly, and its mesh-upload callees
  (`FUN_1804b1b80`, `FUN_1802997b0`, `FUN_18027dec0`) were not opened.
- About 25 of the section generator's largest prop emitters were decompiled but read only at
  call-graph level, and the *meaning* of the per-cell class bytes is still inferred from usage.
  (**Transcribed 2026-12-03, later the same day:** the full formulas — kernel
  `w = ((ovX·ovZ)/2⁴⁰)²`, `k = 8` rule, `baseH`, water rescale `t = min(1, wf·0.16 + s)`, zone pick
  `h = baseH + (ramp·0.75 + 0.25)·(zoneH/zoneW)`, and `waterFactor` `wf = r²·(3−2r)`,
  `r = 1 − √(dx²+dz²)/8` — are in `docs/TERRAIN_DECOMP.md` §13.3, read from the twin `FUN_1804cb910`
  with every constant re-verified.)

---

## 17. How a structure's footprint is actually stamped (2026-12-03, real 0.2.5 build)

§16.1 shows *who calls whom*. This section is the *what*: the record bytes each stage writes. All
addresses are genuine 0.2.5 entries in `re\ghidra-proj\cwo025`; every claim was read from a 0.2.5
decompile in `re\decomp\`. Verified summaries with line citations:
`.opencode-findings/cwo-tgen-poi-stamping-batch-verified-2026-12-03.md`,
`cwo-tgen-settlement-batch-verified-2026-12-03.md`, `cwo-tgen-village-roles-batch-verified-2026-12-03.md`,
`cwo-tgen-reanchor-unification-2026-12-03.md`, `cwo-tgen-writevillagelots-twin-2026-12-03.md`.

### 17.1 One system, two naming layers (the re-anchoring table)

The 0.2.1 addresses `cubeworld3` named by *role* and the 0.2.5 functions this project named by
*behaviour* are the same code. Masked-instruction re-anchoring (unique 16-instruction hits for 24 of 26)
joins the two layers:

| role (cubeworld3, 0.2.1 addr) | **0.2.5 address** | what §0-§13 above called it |
|---|---|---|
| areaPass (`0x35bb20`) | `FUN_180237280` | "ordinary tile filler" (§7a) |
| naturalSurvey / POI placer (`0x353b60`) | `FUN_18022f2d0` | "THE POI placer" (§7) |
| finalizeArea (`0x35a9c0`) | `FUN_180236130` | "finalizer" |
| primarySite (`0x374650`) | `FUN_18024f9b0` | "ordinary-structure sizer" |
| heightSurvey (`0x37a850`) | `FUN_180255be0` | "validity helper — never read" |
| undergroundTemple (`0x375440`) | `FUN_1802507a0` | "detail wrapper" |
| constructFamily (`0x364340`) | `FUN_18023f690` | unnamed "390 B leaf" |
| scheduleConstruction (`0x360c50`) | `FUN_18023bfa0` | unnamed "2846 B" fn |
| courtyard (`0x361770`) | `FUN_18023cac0` | unnamed "4378 B" fn |
| enclosure / addPlan (`0x3628c0`) | `FUN_18023dc10` | unnamed "3344 B" fn |
| finishVillageRecords (`0x3791a0`) | `FUN_180254500` | "path strokes + corridors" |
| assignRole (`0x38fc60`) | `FUN_18026aff0` | (resolved by instruction similarity) |
| roleNeighbors (`0x38f890`) | `FUN_18026ac20` | "nextLink" |
| freeSquare (`0x36f1e0`) | `FUN_18024a530` | "3×3-clear validator" |
| **writeVillageLots** (`0x34da40`) | **`FUN_1801b3e10`** | **"27 KB wall-layout resolver — biggest remaining body"** |
| buildPrimaryColumn (`0x0f4c60`) | `FUN_1800f5a10` | (23 KB emitter, §16.1e) |

**`writeVillageLots` is `FUN_1801b3e10`.** Found by its constants, not by pattern (its prologue was
re-scheduled between builds): it is one of only four functions containing both signature salts
`0x9edcbf47` and `0x2f72b049`, it has 10 RIP-relative references into the lot table at `0x1805104f0`,
and the full 17-entry `lotTable` exists verbatim in 0.2.5 `.rdata` (at `0x1805104b0`, plus three more
copies). Its only caller is areaPass `FUN_180237280`, matching the `kind==1` branch. So
`web/js/omegavillage.js` (translated from the 0.2.1 `.inc`) ports a function whose logic is confirmed
present in 0.2.5. Three further compiled copies of the function exist (`0x18039ef00`, `0x1804c3a70`,
`0x1804ddc90`) with **no direct callers** (indirect references not checked).

### 17.2 Stage 1 — the POI placer writes two bytes, no footprint

`FUN_18022f2d0` runs a per-cell lottery over all 4096 cells. A grep of all assignments in its 0.2.5
decompile finds **zero** writes to `+0x1b/+0x1c/+0x1d`; the only record writes are `+0x14` (POI kind)
and `+0x0e` (variant). Validity per cell: `LEVEL > 500` (`> 512` if the area's class byte is `0x0f`),
flag `+0x13 ∈ {1,4}`, `+0x14 == 0`. Density gate: `FUN_1802394a0 > 0.25` forces modulus 20 and a
forced kind 9 when `|noise| < FUN_180239f70`. Lottery `mixGR(counter) % {100,400,20} == 0` → kind
`{7,8,9,11}`. **The footprint is not computed here.**

### 17.3 Stage 2 — the room stampers under the finalizer

`FUN_180236130` → planner `FUN_18023bfa0` → kind dispatcher `FUN_18023f690`, a literal `switch` on
the POI kind byte. Each case is a stamper that writes a *footprint* of stamped cells:

| kinds | 0.2.5 stamper | footprint | writes |
|---|---|---|---|
| 7, 8, 9, 0xa, 0xd, 0xf, 0x10, 0x11, 0x12, 0x13, 0x23, 0x24 | own builders (`FUN_180240020`, `180241470`, `180242e00`, `180243270`, `1802441a0`, `180246890`, `180246cb0`, `180246ea0`, `180247680`, `180248100`, `180245be0`, `1802472a0`) | see below for 8 / 9 | `+0x1b` = kind, `+0x1c` = `(dx&7)\|((dz&7)<<3)\|(hash&0xc0)` |
| 0xb / 0xc | `FUN_180243760` | 2-5 cells: lowest-hash seed + flood fill | road-surface/variant fields (`+0x14..0x16`) |
| 0xe | `FUN_1802446c0` | fixed ~20-cell polyomino | `+0x1b = 0xe` |
| 0x14-0x18 | `FUN_180249370` | 4×2+tail or 2×3 block | `+0x1b = kind`; 8 decorative prop cells (`+0x14 = 8`, `+0x0e` = kinds 6-10) |
| 0x20 (GRAVEYARD) | `FUN_18023cac0` = courtyard | `(w,h)` from `roll('PLAN')%5`, else 7×7; ≤128 attempts | wall cells `+0x15 = 0x20`, interior re-levelled, door, corridor |
| 0x21 / 0x22 | `FUN_18023dc10` = enclosure | same skeleton | `+0x15 = 0x21/0x22`; "secret room" roll (kind 0x1a) |
| kind 8 (PLATEAU) | `FUN_180241470` | 6-column × 7-row gate rectangle (28 stamps) | `+0x1b = 8`; area kind must be 6, 15 or 19; height spread ≤ 7 |
| kind 9 (ROCK) | `FUN_180242e00` | 3-cell L | `+0x1b = 9`; 1-in-2 coins add a tree |
| kind 6 | `FUN_18023f820` = smallCluster | 2×3 block | `+0x1b = 6`; hashed feature props; the scheduler's kind-6 filler |

Planner `FUN_18023bfa0`: skips class `0x0d`; picks 1-2 target rooms; ≤256 attempts; one try per kind
via a used-kinds bitmask (kind 0xe needs a 35% roll, kind 9 a 65% roll); calls `constructFamily` from
exactly **12** sites and `smallCluster` ×9; then a "special building" roll from
{0x24, 0x06, 0x11, 0x14..0x18, 0x0f}. ASCII salts `'PLAN' 'TURN' 'COUR' 'TOWX' 'TOWY' 'FLOR'` are literal
`mixGR` seeds. Rectangular rooms validate a `(w+2)×(h+2)` clearance box
(`maxLEVEL − minLEVEL < 19`, `minLEVEL > 510`) and an independent flatness test in `FUN_180255be0`:
`(maxLEVEL − minLEVEL < 41) && (Σ TYPE < 2420)` over a 21×21 block. The courtyard's
"~42-entry neighbour-doorway cross-reference" (flagged in the wall batch) is really a **2049-iteration
whole-grid uniqueness scan** that allocates a per-area-unique door (kind, variant) id from four
candidate variants. Door/corridor primitives: `FUN_18024c420` (door position per side), `FUN_18024c690`
(wall-code classifier), `FUN_18024cb40` (BFS corridor carver), `FUN_18024d3b0` (71%-gated randomised
carver), `FUN_18023edb0` (wall-segment tracer, 2233 B — not a 25 KB function; that was a 0.2.1 artifact).

### 17.4 Stage 3 — village streets, and the one placement gap still open

`assignVillageRoles` (`0x3791a0` → `FUN_180254500`) is **not a role selector**. It never writes the kind
byte `+0x15`; it reads it only as a gate. It is a **street-layout pass**: bounding box of this village's
lot cells (`+0x1b == 1 && +0x1c == villageId`), ring road on the rim (`+0x13 ← 2/3`), up to **two**
cross streets (>5 cells apart, chosen by `roleNeighbors`), laid with `+0x1d |= 2` (horizontal) or
`|= 1` (vertical), `+0x1a &= 0xe4`, `+8 ← max terrain height of the 3-wide band`, and `assignRole`
at each street end. Its helpers `assignRole`/`roleNeighbors` assign direction + link stamps only.

**Still open — the real remaining gap for "why villages look the way they do":** *where lot cells get
their building kinds* (5-9 shops/inn, 20-24 houses/towers) is **unlocated**. Every `+0x1b` stamper read
so far targets free cells or already-stamped lot cells and is gated on the *area* kind, not village
membership. The likeliest home is a pass after `FUN_180254500` inside areaPass `FUN_180237280`.
(`web/js/omegavillage.js` therefore reproduces the lot *layout*; per-building role selection is not
yet reproduced from 0.2.5.)

### 17.5 Footprint shapes of the orchestrator's large landmarks (closes §12)

`FUN_1803686c0` (kinds 8/11) and `FUN_180368d60` (kind 9) are **noise-perturbed ellipsoids**, used as
boolean inside-tests over the builder's bounding box `cx±rx, cz±rz, baseY±2·ry` (the shape is then
intersected with the terrain):

- kinds 8/11: `((y−baseY)/ry + 0.5·n1)² + ((x−cx)/rx + 0.25·n3)² + ((z−cz)/rz + 0.25·n2)² ≤ 1`, three
  domain-warped simplex samples at frequency 0.075;
- kind 9: `max(0, clamp(dy + 0.5·n1, −1, 1)³)² + (dx + 0.35·n3)² + (dz + 0.35·n2)² ≤ 1` — **flat bottom,
  domed top** ("capped fill"); frequency 0.085.

Full algebra and the twelve `.rdata` constants (all re-read from the DLL): `TERRAIN_DECOMP.md` §13.6 and
`cwo-tgen-village-roles-batch-verified-2026-12-03.md`. Which builder kind selects which predicate is
settled by the section generator's own dispatcher (`FUN_1804d3ab0.condensed.c:2333-2454`), read this pass:

- `case 7` → `FUN_180369460` (ellipse-shell builder; half-sizes `hash%6+5`).
- **`default`** (every kind other than 7, 9 and the skipped 10 — i.e. 8 and 11) → `FUN_18036ae60`
  (band builder) → `FUN_1803686c0`. Radius `r = hash%7+5`, then **`r·3/4` when the kind byte is `0xb`
  (PLATEAU's partner, kind 11), else `r`** (`:2399-2403`) — so kind 11 gets a three-quarter-size
  footprint. The band's vertical centre is the weight-aggregate height `FUN_180111db0` (`:2396`).
- `case 9` (ROCK) → `FUN_18036c220` (capped-fill builder) → `FUN_180368d60`, radius `hash%7+8`.

Each builder is first gated by the solid-fraction sampler `FUN_1804e5010` and the water-average
sampler `FUN_18036d650` (a candidate is dropped when either exceeds `fVar56`), then seeded with a
warp-pair position. (The map baker also calls both predicates, only to shade its icon — §16.3.)
