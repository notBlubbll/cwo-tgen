# Structures & Points of Interest — Full Catalog (0.2.5-verified, 2026-11-30)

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
- **Fixture-slot provenance is still open**: both (separately known) mesh builders read
  object-record ids from app-state fixture slots (`app+0x134, +0x138, +0x13c, +0x140, +0x3f4,
  +0x718`, default fallback `app+0xc0`), but the function that *writes* those slots has not been
  identified (candidate `FUN_1800a9d70`) — plausibly the zone-instance stream deserializer,
  which would be consistent with creature spawns also being server-pushed onto a client-fixed
  cell grid.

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
hypothesis: partially CONFIRMED — the per-tile markers (`0xe`) and the POI
route (`0xd` → `FUN_18022f2d0`) are decompiled; the remaining unknown is now
sharper: `FUN_18022f2d0`'s interior (28KB, placement arithmetic + kind-choice
chain + record writes via `FUN_1801b3ae0`) and `FUN_180237280` (ordinary tile
filler, likely consuming classes 0xe/6/10 into real prop/vegetation voxels).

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
   at all" — but **which exact fixture each of the 90 paths places, and where the wall/floor/roof
   voxel shell is actually decided, remain open** (the evidence points away from this function
   being that, toward it being fixture/prop placement instead — see §3a's hypothesis about the
   ordinary terrain/column generator). The main and gallery viewers draw an honestly-labelled
   representative reconstruction (§4, `web/js/structure-builder.js`), not real decompiled
   layouts, because of this remaining gap.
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

## 12. The real building-kind voxel emitters (decoded 2026-11-30)

The structure CONTENTS question (doc tail item 4) is now settled for the geometry: the client
generates the building voxels itself, offline, as part of the section generator.

**Dispatch (verified):** the section generator FUN_1804d3ab0 (byte-pattern reanchored
+0x18800 from 0.2.1's section-gen 0x4BB2B0, image base 0x180000000) runs a per-structure-cell
switch in its second pass over 0x18-stride cell records (ushort LEVEL at +0, RGBA ushorts at
+6, flag byte at +0x14: bit 0x20 solid, bit 0x40 water-shadow):

- cell type **7** -> FUN_180369460: the ellipse-shell building emitter (material 6 = BlockBuilding)
- cell types **8/11** -> FUN_18036ae60; **9** -> FUN_18036c220; **10** -> skipped
- the earlier vegetation pass handles kinds 1/3/4/5/6 (the tree emitters scenery025.js already ports)

**Shell mechanics (FUN_180369460):** world-space x/z walk bounded by the cell's center and
extents; FOUR inline copies of the proven simplex core FUN_1800e2850 (our noise70, 529/529)
at exact scaled inputs noise70(x*0.07, z*0.05+12333), noise70(z*0.07, x*0.05+3984)x5.0,
noise70(x*0.025+4394, z*0.025+8974) (DAT_180501b78/b68/b88/b70/b5271f8/527200/5271d0/
527208/527210, all runtime-verified bytes in tests/emitter-constants-runtime.json);
displaced top = floor(noise x 10 (DAT_1804fe550)) + cell LEVEL + band bits (0.25/0.75 edges
DAT_1804fe530/fe5a0); ellipse gate fz^2 + fx^2 <= 1.0 (DAT_1804fb290); shell voxels colored
by the shared RGBA coder FUN_1800e1d90 (fully ported 1:1 in
web/js/building-emitters-025.js) then saturated min(255, c*0.5); interiors material 3;
every voxel written through the chunk-lock buffer using address form
((y&31)<<10)|((x&31)<<5)|(z&31) | chunkIdx<<15 — the same u32-per-voxel store the capture reads.

**Ground truth:** the whole offline output was extracted by literally RUNNING the 0.2.5 DLL's
own section generation (tests/voxel_columns025.py -> tests/village-buildings-voxels.json):
176,074 BlockBuilding voxels around the surveyed village = 69 separate buildings (five
multi-storey keeps of 31k-35k voxels). The gallery VILLAGE view renders that captured store
verbatim (web/js/village-voxels.bin.js).

**Port status (honest):** web/js/building-emitters-025.js implements FUN_180369460's walk,
the FUN_1800e1d90 color coder (1:1 from its complete decompile), FUN_1802693b0/FUN_180268700
(state machine + extent picker) and the FUN_1804e5010 solid sampler. Verified: materials,
address form, saturation, span scale (~52-70, matching the capture). Flagged UNCERTAIN
inline: the exact four-sample composition order into the gate terms (modeled, labeled) and
DAT_1804fe4e4xDAT_180501d28 (sampler weight, not yet extracted). The captured store remains
the authoritative geometry; the procedural port is the mechanics reconstruction.

---

## 13. The complete generation pipeline (decoded 2026-12-01)

Full spec with line citations: .opencode-findings/cwo-tgen-structure-pipeline-complete.md.
Every structure is decided in a TWELVE-STAGE plan-then-emit pipeline, all offline:

1. **Orchestrator** FUN_1804d3ab0 (section generator, = 0.2.1's 0x4BB2B0 +0x18800):
   per-area caches stride 0xc060 (dual 64x64 cell/column records), lookup table
   0x180c00 keyed by the 64-bit hash (x^-0xae502812aa7333)(x^-0x3b314601e57a13ad)>>0x21.
2. **Tile dispatcher** FUN_18022f120: zero-inits TWO 64x64 cell planes (init dword
   0x10000f600007f7f, flag 0x400), evaluates proven macro tile FUN_180114f70, then
   routes: flag=1 or record type 0xd -> POI placer + finalizer; default -> ordinary filler.
3. **Biome region** FUN_1802012e0 (368-byte context; head only decoded).
4. **POI placer** FUN_18022f2d0: candidate lattice %0x3c(60)/%0x38(56)+4 with nine halo
   salts (0xf935f0a2, 0x52e81374, 0xe2df88f1, 0x3c91abc3, 0xf8c5853, 0x693e7b25,
   0xd1610573, 0x2b132845, 0x210adbd1, 0x7abcfea3); relaxation FUN_1801b3ae0 at five
   cells; 8-neighbor squared-distance yield tests (salts 0x599e952f/0x43af8784);
   4-lane shape-bitvector from DAT_1805131f0..fc.
5. **Ordinary filler** FUN_180237280: sizer FUN_18024f9b0, then FARM-FIELD STRIPS -
   variant 5 rows at +0xc0..+0x2c0 step 0x40: record +0x1b=5, +0x1c=level, kind-7/8/9
   cells cleared. Villages carry real field strips as type-5 cells.
6. **Plan recorder** FUN_1802517f0: 4 edge-neighbor validations (directional salts
   0x14cfc2cf/0x2b262a80/0x34395c85/0xc647156 pairs), macro eval, wall-CONNECTIVITY
   mask bits 1/2/4/8 at +3, variant buckets via %100 (salt 0x6e53a3cb, +0xc9021a60)
   with percentile thresholds (0x2c/0x4f/0x5c; 0x27/0x47/0x57; 0x1d/0x2c/0x4b/0x5d).
7. **Footprint stamper** FUN_18025a040: two quadrants via FUN_18025a810 + FUN_180268700,
   flags +0x16/+0x17 |= 1<<lane, occupancy u16 +0xa &= ~(0xf<<(quad<<2)) per quadrant.
8. **Wall-layout resolver** FUN_1801b3e10 (monolithic inline, NO calls): dimension table
   DAT_1805104b0/aux DAT_1805104f0 (9 entries), room sizes k*5+1 (THE 5-VOXEL MODULE),
   orientation 0-3 mirror ladders (+1/+6/+8/+0xb/+0xd/+0x10/+0x12/+0x13 offsets, axes
   swapped per orientation, difference-vs-raw flips by hash bits), height guards
   0x1f9/0x1fa; in-place writes: +0x1a &= 0xe0, level u16 assigned, types cleared,
   u16 +0x13 = 2 = THE WALL-RING TAG that every later consumer tests as (& 0xfe)==2.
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
12. **Emitters** (documented in section 12): kind 7/8/9/11 building shells via the four
    FUN_1800e2850 noise copies + ellipse gates + FUN_1800e1d90 color coder + FUN_1801143a0
    store writer; vegetation pass (kinds 1/3/4/5/6) with density probe FUN_1804e9240
    (near-255 check), radii r*2+3, identical lock-buffer plumbing.

**Cell record (0x18 stride, canonical map):** +0 u32 value | +6 u16 level | +8/+9 u8 plane
markers | +0xa u16 quadrant-occupancy nibbles | +0xc/+0xd corridor tag | +0xe/+0xf probes |
+0x10 u16 POI kind | +0x12 u8 type (1 room, 2 shaped, 4 door, 5 field, 7/8/9 building,
0xa probe) | +0x13 u8 flags (0x20 solid, 0x40 water-shadow, 1/2/4/8 wall directions) |
+0x14 u8 building kind | +0x16/+0x17 occupancy-or | +0x1b stamped type | +0x1c level-stamp |
+0x1d ring bits (2 wall-ring, 4 doorway).

**Still not decoded (explicit):** FUN_1802012e0 lane details, FUN_18025a810 (49KB) and
FUN_1802507a0 (28KB) bodies, FUN_18024f9b0 sizer, FUN_18023a9d0/FUN_1804e9240 probe
formulas, FUN_18022f2d0 winner-stamping walk after L389.
