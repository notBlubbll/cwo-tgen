# Materials & Voxel Block Types — Full Catalog (0.2.5)

> **SUPERSEDED IN PART (2026-12-04) — see `docs/STRUCTURES_ENGINE.md` §6 for the authoritative
> material table.** That table derives each material from *where the real 0.2.5 generator writes it*.
> Key corrections to this document:
> - The voxel's material byte **is** the 2019 `BlockType` enum of §2 (same numbering) — so §3's separate
>   "Namespace C" table should be read against that enum, not as a third scheme. §3b's names for 5 and 6
>   were swapped: **6 = Building** (lit landmark voxels and the slope blend), **5 = Ground** (the deep layer),
>   **9 = Sand** (beach rule), **3 = Wet** (shoreline), **1 = Solid** (walls, and the ground cleared under
>   every placed object). The "mat-5 grass/rock contradiction" (§6 item 1) is thereby closed.
> - **Poison (19)** is placed by `FUN_1800fd5b0` (4×4×4 pools, no light level); **LightSource (20)** by
>   seven lamp/post/window builders. **Lava (17), Cave (18) and Path (13) have no writer in 0.2.5**, and
>   **ice, slippery ice and mud do not exist** (no id, flag or string) — the nearest is Wet (3).
> - `FUN_1801b3e10` is `writeVillageLots` (the village lot layout), not a "wall-layout resolver".

**UPDATE 2026-11-30 (shader-decoded colours)**: the exact RGB constants the
scenery generators bake into every tree/rock/leaf voxel are now decoded
verbatim from `OmegaScenery.cpp` (cubeworld3 — the 0.2.5-accurate source;
port shipped in `web/js/scenery025.js`):

| material | generator | the real colours (0..320 RGB floats) |
|----------|-----------|--------------------------------------|
| BlockTree bark (broadleaf) | `broadleaf` wood palette | base `260+b*40, 160+roll%20+b*40, 60+b*30` (b, t = unit(seed+1/2) draws); gradient low→high over the trunk; inner wood brightness `1.3+0.2*(int(sqrt(dist))&1)`; **halved at write** |
| BlockTree bark (spruce) | `spruce` flared disks | same bark formula; disks shrink `s = 1-(1-t)^3` cubic; needles from `sprucePigment`: `roll%10, roll%50+100, roll%80+50` |
| BlockTree bark (birch) | `birch` | wood `(255, 300, 300)` flat + **flecks** `roll(x+1234+roll(y+roll(z)))&7` → `(50,50,50)`; radius 5% of width |
| BlockLeaves (broadleaf) | `broadleafPigment` | warm/dry: `draw(20)+shift*80, draw(60)+100, draw(30)` (+light `draw(100)+50`); humid: purple/pink `r+shade, shade, b+shade` or `(180+draw(50), 120+draw(50), 240+draw(50))`; **temp<0.3 → white (220,235,320)**; crown dz-range `[-2-v, v+2]` with noise wobble 0.3 |
| BlockLeaves (spruce) | `spruce` whorls | `sprucePigment(palette)` / `+3` at 30 spiralling positions, droop 0.3+frac*0.2 |
| BlockLeaves (birch) | `birch` crowns | snow `(0,180,100)-(255,320,0)` gradient; leafCol white-blue in cold |
| BlockRock (mesas) | `mesa` | body `(127,127,127)` halved; **top-grass cap** `(96,150,66)` unless dry (temp>0.75 && min(1-temp,hum)<0.25); shape test `dx²+dy²≤1` with rockWarp (Mesa .05/.3, offsets 0/9898+2337) |
| courtyard pieces | `wallStoneRGB` (0x1800e6af0 + 0x180114e20) | base `90+roll(seed+708)%70`; **mortar bump** `h%5==0 → base+max(0, roll(h)%80-40)`; lane highlights `(base+roll(seed+salt)%25)/2`, salts 5323/123/223 |
| building pieces | `OmegaWallPieces.inc` RGBA (cooked 0.2.1) | walls `(86,84,81)`, brick stripes (32 shades via the inner-wood shader), white window/door markers (alpha 255); NOTE: **0/28 piece streams found in the 0.2.5 DLL** — 0.2.5 builds shells procedurally (`FUN_1801b3e10` = the wall-layout resolver, quarter turns + 0x1f9/0x1fa thresholds) |

Cube World Omega's terrain is, at the lowest level, a grid of stored voxels of the exact
shape `{R, G, B, MATERIAL}` — one byte each for red, green, blue, and a **material ID**
(confirmed: `mixed-world-flatpatch.md`, independent live-game hook research against the
engine's own chunk-mesh/physics/minimap/world-map code, 7 call sites sharing one wrapper
function). The material ID does **not** fix a single colour — "ALL materials accept RGB as
their in-world base colour; the material id only selects the render behaviour (procedural
noise pattern, transparency, sprite-growth eligibility, physics)". What *is* fixed and
confirmed is the specific RGB the **world generator itself** hardcodes when it creates a
voxel of a given material naturally (foliage, bark, water, tufts) — that is what this
document, and the materials gallery (`web/materials.html`), render.

**Policy note** (see `docs/STRUCTURES.md` "Why no Tier-A content"): everything below is
0.2.5-native. The material *ID numbers* and the live-hook mechanics come from this project's
own "plotme" world-editing-mod research (which hooks and observes the **unmodified, running
game's own code** — not a 2019 port). Three of the exact colour constants below were
**independently re-verified this session** directly against our canonical binary by raw
byte-pattern scan (see §3) — the same methodology already used to verify the terrain noise
table.

---

## 1. Three separate byte namespaces (do not conflate — full detail in `docs/BIOMES.md` §1)

- **Namespace A — worldgen tile CLASS byte** (pre-voxelization, 64-tile cell records):
  `0xd` default, `0xf-0x12`/`0x13`+nested-`%20` type hash, `4`=shallow water, `5`=feature,
  `7`=cascade, `0x17/0x18`=water. See `docs/BIOMES.md` §1 and `docs/TERRAIN_PIPELINE.md`
  Stage 9.
- **Namespace B — the in-memory `BlockType` enum** (post-voxelization, `getBlock()`): see §2.
- **Namespace C — the stored per-voxel MATERIAL byte** (what a voxel's 4th byte actually is,
  `{R,G,B,MAT}`): the main subject of this document, §3-§5.

These are not reconciled with each other by any evidence found so far (e.g. grass is 4 in
Namespace B but 5 in Namespace C) — treat them as three genuinely different numbering
schemes used at three different pipeline stages, not a bug in any one report.

---

## 2. Namespace B — the `BlockType` enum (confirmed in Omega's own compiled code)

Unlike the structure system, this enum's **numeric values are independently confirmed inside
Omega's own decompiled functions** — not assumed by analogy to the 2019 source. The evidence
is a full hand-decode of Omega's own terrain classifier (a 1,009-byte function, the only
caller of its own `getBlock`), plus 11 further Omega functions where multiple of these exact
byte constants co-occur in ways that only make sense under one consistent enum (e.g. a single
58 KB Omega zone/worldgen function uses grass=4, ground=5, tree=7, water=2, sand=9, snow=10,
rock=14, lava=0x11, lightsource=0x14, **and** a storey-floor check at value 0x1e, all at once).
The **English names** below are inferred from each value's confirmed functional role in
Omega's own code (lava → `lightLevel=255` + the lava-family flag; lightsource → "has its own
light, opens sky"; storey values → the exact floor/ceiling range-check family), not from any
embedded string table (Omega ships none for this enum) — so treat the numbers as fully
0.2.5-verified and the names as strongly-evidenced inferences, not literal strings.

| Value | Name | Confirmed Omega-side role |
|---|---|---|
| 0 | Air | transparent; `isSolid()`-equivalent false; "continue" case in the classifier |
| 2 | Water | the in-water physics flag loop (7 occurrences in one 962 B swim-loop function); consecutive with Wet |
| 3 | Wet | confirmed as the *other half* of the `&0xfe==2` {Water,Wet} pair in the swim-surface finder |
| 4 | Grass | co-occurs with ground/tree/water/sand/snow/rock/lava/lightsource/storey in the same Omega functions |
| 5 | Ground | ditto |
| 7 | Tree | ditto |
| 8 | Leaves | co-occurs with grass/lightsource/sand/snow/tree/water |
| 9 | Sand | ditto |
| 10 | Snow | classifier: `type==10 → result \|= 4\|8`; also the bit-set {0,10,20}=Air/Snow/Lightsource path |
| 11-13 | SnowLeaves / Undergrowth (12) / Path | classifier: `type-0xb < 2 → result \|= 0x400` |
| 13-16 | Path/Rock/(15)/Ladder (16) | classifier: `type-0xd < 3 → result \|= LUT[type]`, flag LUT at `.rdata` (`type16->0` — contributes no flag bits in *this* classifier) |
| 14 | Rock | LUT entry, bit 22 |
| 17 | Lava | classifier: `(type & ~4)==0x11 → result \|= 0x800` (type ∈ {17, 21}) |
| 18 | Cave | co-occurs with poison/lava/lightsource/snow/grass/sand/tree/water in a 29 KB Omega function |
| 19 | Poison | ditto |
| 20 | LightSource | classifier: `type==0x14 → continue` (own light, doesn't get cleared); special-cased in the bit-set test |
| 23-30 | Storey0Floor..Storey7Floor | confirmed twice: a storey-builder write (`m_fillType = storey + 23`) and an independent range-check (`type >= 23 && <= 30`); `pbVar21[-8]==0x1e` (30, Storey7Floor) is the literal ceiling case |

**2026-12-01 update — names for 12/15/16/21/22, sourced from the actual 2019 release (not yet
independently re-confirmed against Omega's own spawn code):** `Infinite-Cubes/release` is a
from-scratch reimplementation of the real shipped `cubeworld.exe` 1.0.0-1 x64 (distinct from
`cubeworld2`, which is 2019 content on the older Alpha engine — do not conflate the two). Its
`include/cube/BlockIds.h` is the same reference this project's `matdebug025.h` QA room already
cites by name ("Names now match the 2019 BlockType enum (from BlockIds.h)"); reading the actual
usage sites in that source tree resolves three of this document's four previously-blank IDs:

- **12 = Undergrowth** (dark grass/plant ground cover): `Zone.cpp` spawns a `Plant` with
  `scale=0.075f`, `flags=PlantFlagNeedsSupport|PlantFlagSway`, type chosen between
  `PlantGrassDark1/2` and `PlantDarkPlant1/2` (models `grass-dark1/2.cub`, `dark-plant1/2.cub`)
  on every cell of this type. Independently, `World.cpp` groups it with `BlockLeaves` for
  `CreatureFlagOnFoliage` and `World.h`'s `cubeLight` groups it with `BlockSnow`/`BlockPoison` as
  a "see-through decorative layer" the light calculation steps up through — three convergent,
  independent citations in the same source tree, all consistent with a non-solid decorative
  ground-cover plant.
- **16 = Ladder**: `StructureBuilder::ladder(x,y,z,width,height)` stamps exactly this material
  for every rung, with an alternating-shade pattern (`shade=(k%2)*0.1f+0.9f`) for the banded
  rung look. Independently, `World.cpp`'s `touchWall` sets `CreatureFlagAtSpecialWall` (instead
  of the ordinary wall flag) specifically when `block.type == BlockType_16` — i.e. touching a
  ladder as a "wall" triggers special (climbing) handling, not ordinary collision.
- **15, 21, 22 = confirmed dead code, not merely unobserved**: grepped across the *entire* 2019
  release source tree (headers + all of `src/`), each of these three appears **only** in the
  `BlockIds.h` enum declaration itself and nowhere else — never produced by any generator, never
  consumed by any classifier/physics/render code. This is a meaningfully stronger claim than
  "not found in our own zone surveys" (`matdebug025.h`'s prior "Synthetic... not found in
  surveys" framing) — it means the real, shipped 2019 game never uses them either.

**Caveat (matches this document's existing confirmed/cited discipline):** the enum *values*
being identical between Omega and 2019 is already 0.2.5-native confirmed (the classifier decode
above). The specific *semantic roles* for 12 and 16 (undergrowth plant / ladder) are cited from
the 2019 release source only — nobody has yet independently found Omega's own equivalent of
`Zone.cpp`'s dark-plant scatter loop or `StructureBuilder::ladder` in the live 0.2.5 binary to
confirm Omega *uses* these two IDs the same way. Treat as a strongly-evidenced hypothesis, not
a confirmed Omega-side fact, until that independent check is done.

**Flag bits** (same classifier): `Destructible=1, Protected=2, PassableBarrier=4,
NotTerrain=8, Bombable=16, Dungeon=32, Barrier=64, SpiritPassable=128`.

---

## 3. Namespace C — the stored per-voxel MATERIAL byte (what this project renders)

### 3a. Structural rules (confirmed, multiple independent hook sites)

- **Transparent set**: `{0, 10, 20}` (test: `cmp mat,0x14; ja; bt mat,0x100401`, ~66 call
  sites) — air, shallow water, and deep water never block the mesher.
  `{0, 1, 10, 20}` is a slightly wider "non-blocking **feature**" set (adds the transparent
  feature material, mat 1).
- **Bit 2 (value 4) is a runtime *variant* bit, not a biome name**, confirmed at two
  independent sites with the exact same shape:
  - `mat = 5 + cond*4` → **5 (grass) ↔ 9 (snow-grass)**, `cond` from a threshold + two float
    compares in the surface decider.
  - `mat = 0x11 | (cond << 2)` → **17 (rock A) ↔ 21 (rock B)**, same idiom in the chunk
    builder.
- **Materials 22-27 are pickable plants/flowers**: the harvest-interaction gate accepts
  *exactly* that range (`add al,0xEA; cmp al,5`, bound `cmp mat,0x1B; jbe`). Their pickup
  colour is read straight from the stored voxel's RGB bytes — i.e. **plants have no fixed
  palette**, their colour is whatever was painted at placement time.
- **Every material accepts RGB as its in-world base colour**, confirmed three independent
  ways: the mesher's per-material procedural-noise tint reads the stored RGB; the water
  colour is applied by directly rewriting the stored blue byte (`b = (b & 0xF9) | 4`) on
  mat-10 voxels after the base fill, not via a separate "water colour" system; and plant
  pickup reads the stored RGB for the item's colour.
- IDs **2, 7, 12-16, 18-19, 28-31** have no confirmed role in the voxel-material system —
  every earlier candidate hit for these was traced to an unrelated ID space (LCG hash bytes,
  struct-init constants, item/object DWORD IDs, GUID tags) and retracted. Marked UNVERIFIED,
  not assumed absent.

### 3b. The full material table

| ID | Name | Colour (0-255) | Status | Notes |
|---|---|---|---|---|
| 0 | Air | *(transparent)* | confirmed | non-blocking, sky-clear |
| 1 | Transparent feature | *(varies)* | confirmed (role only) | "rare colored voxels" — non-blocking but not air |
| 2 | — | — | **unverified** | no confirmed role found |
| 3 | Wood | *(varies, no fixed tone confirmed)* | confirmed (role only) | placed/structure wood; groups with {5,9,6} in placement logic; the only surface the detail layer grows *visible* grass/flower sprites on (one citation) |
| 4 | Foliage | **≈ (4, 69, 48)**, dark green | cited, not independently re-verified | multiple citations call this "the engine's own" default; our own byte-scan for the exact packed tuple found no hit this session — plausibly stored as separate instructions rather than one packed constant |
| 5 | Grass | *(varies; see §3a variant bit)* | confirmed (role), **contradiction flagged** | three independent, detailed, mechanistic citations say mat 5 = grass (variant 9 = snow-grass via the bit-2 flip); one summary table in the same research elsewhere says "5 = rock (grows no sprites)" — **this project has not resolved that contradiction**; the mechanistic evidence is weighted higher here but both are recorded honestly |
| 6 | Stone/dirt (default) | observed grayscale **≈ 101-105** | cited, range not exact tone | varies by per-voxel procedural noise around an unconfirmed base; this is the default when no other material applies |
| 7 | — | — | **unverified** | no confirmed role found |
| 8 | Bark | **(110, 85, 60)** | **confirmed this session** | independently found in our own canonical 0.2.5 binary: the exact packed `{R,G,B,MAT}` constant appears at 3 evenly-spaced sites (136 bytes apart, `.text`), matching the "three anchored stores, inlined builder band" structure in the source research. A competing cited value, (131, 88, 31), was searched for and got **zero hits** — treated as superseded/incorrect |
| 9 | Snow-grass | *(varies; variant of 5)* | confirmed (role only) | bit-2 variant of grass |
| 10 | Shallow/sea water | base fill **(127, 127, 127)**, then blue-tinted | **base colour confirmed this session** | the exact packed constant for the gray base fill is independently present in our canonical binary as a single unique hit; the subsequent blue-channel rewrite (`b = (b & 0xF9) \| 4`) is cited mechanism, not independently re-verified by us this session |
| 11 | Grass tuft (decoration) | **(110, 117, 160)** | **confirmed this session** | the exact packed `{R,G,B,MAT}` constant (`0x0BA0756E`) is independently present as a single unique hit in our canonical binary — a hardcoded decoration the chunk builder writes at column-top+1 unless the surface material is rock (17/21) |
| 12-16 | — | — | **unverified** | no confirmed role found |
| 17 | Rock A | *(varies; see §3a variant bit)* | confirmed (role only) | roads/rings in observed world-editing use; no single fixed tone independently confirmed |
| 18-19 | — | — | **unverified** | no confirmed role found |
| 20 | Deep water | *(same water system as 10)* | confirmed (role only) | distinguished from shallow water (10) by the footstep-sound gate (§4) and the transparent-set test |
| 21 | Rock B | *(varies; variant of 17)* | confirmed (role only) | bit-2 variant of Rock A |
| 22-27 | Pickable plants/flowers | *(no fixed palette — per-instance)* | confirmed (role) | harvest gate accepts exactly this range; colour is read from the stored voxel, not a material constant |
| 28-31 | — | — | **unverified** | outside the observed/cited ID range entirely |

### 3c. What "confirmed this session" actually means

Three colours above (bark, water-fill gray, grass-tuft) were **independently re-verified by
us** against our own canonical `cubeworld-avx2.dll` (SHA256
`c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2`), separately from the
prior research that first identified them (which was done against a different, older build).
Method: pack the cited `{R, G, B, MAT}` byte tuple as a little-endian 32-bit constant and
raw-byte-scan the executable section for it — exactly the method already used earlier in
this project to verify the terrain noise permutation table. Results: tuft → exactly 1 hit;
water-fill gray → exactly 1 hit; bark → exactly 3 hits, evenly spaced 136 bytes apart
(structurally matching "three anchored stores, inlined builder band"); the competing bark
value (131, 88, 31) → 0 hits. A 0-hit result for foliage (4, 69, 48) is inconclusive, not a
refutation — it may be built from separate instructions rather than one packed 32-bit
constant.

---

## 4. A secondary view: the footstep-sound material mapping

A completely independent classification exists purely for footstep audio (inlined in the
animation-update function, `cmp mat,0xa` / `cmp mat,0x14` / bitmask `0x100003` special-casing
mats 0 and 20): step-sound IDs run `grass 0x21-0x24, gravel 0x25-0x28, snow 0x29-0x2c, stone
0x2d-0x30, water 0x31-0x33` (4 variations each, except water's 3) — confirming mat 10
("shallow water", hard-cased) and mat 20 ("deep water", bitmask-cased) are both water
surfaces for sound purposes too, independent corroboration of §3's water classification.

---

## 5. What this viewer renders, and what it doesn't

`web/materials.html` renders one voxel cube per material ID 0-31, using the **exact
confirmed colour** where one exists (bark, water, grass tuft), a **cited-but-unverified
representative tone** for roles with a described colour but no independently-confirmed exact
byte value (foliage, stone/dirt), and a **flat neutral placeholder** (clearly labelled, not
claimed as real) for every ID marked unverified above. Every entry's status badge
(`EXACT` / `CITED` / `UNVERIFIED`) is shown directly in the gallery, matching the table in
§3b — nothing is presented with more confidence than the evidence supports.

## 6. What remains unknown

1. **The mat-5 grass/rock contradiction** (§3b) is not resolved.
2. **Foliage's exact byte-level colour constant** was not found by this session's byte scan —
   plausibly stored differently (split instructions, or computed) rather than wrong.
3. **IDs 2, 7, 12-16, 18-19, 28-31** (Namespace C) have no confirmed role at all — note this is
   the *separate* Namespace C material-byte space; §2's Namespace B update above (12=Undergrowth,
   16=Ladder) does not resolve this Namespace C gap, which remains fully open.
4. **The water blue-tint rewrite** (`b = (b & 0xF9) \| 4`) is cited mechanism only, not
   independently re-verified against our canonical binary this session.
5. **Namespace A/B/C cross-mapping** (if any) remains unestablished (see `docs/BIOMES.md` §1).
6. **Namespace B IDs 12 and 16**: names and likely usage are now known from the 2019 release
   source (§2 update, 2026-12-01), but Omega's *own* spawn-site code for either (an undergrowth-
   plant scatter loop, a ladder-building routine) has not yet been independently located in the
   live 0.2.5 binary — see §2's caveat.
