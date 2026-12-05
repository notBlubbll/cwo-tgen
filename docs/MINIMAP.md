# MINIMAP.md — Minimap tiles, icons and structure linkage (0.2.5, decompiled)

Status: **decoded from Ghidra decompiles of `cubeworld-avx2.dll` 0.2.5** (image
base `0x180000000`) + the CWO+ companion mod's offset-verified headers
(`CWO/tools/creature_map_tiles025.h`, `map_reveal025.h`, whose
`_Static_assert(offsetof(...))` checks passed against the live DLL). Condensed
decompiles ship in `re/decomp/`: `FUN_1804a1ce0` (bake), `FUN_1804b0ae0`
(mesh), `FUN_1804b3fe0` (draw), `FUN_18049dde0` (open-map draw),
`FUN_18048b970` (commit), `FUN_180484000/484a60/484f70` (region palettes).

## 0. The three-stage pipeline

```
BAKE  FUN_1804a1ce0 (57.8KB)  fills a map_tile025 for one (x, y, lod) request
 │    job call sites: 0x4c1fc8 (initial) + 0x4c24dd (refresh), both -> bake
 ├─ regenerates the area's terrain THROUGH THE REAL WORLDGEN CHAIN:
 │    FUN_180114f70 (3x3 base-tile context), FUN_18022f2d0 (POI placer!)
 │    + FUN_180236130 (post pass), FUN_18022f120 (full tile+POI twice)
 │  => the minimap shows THE SAME site records the world uses
 ├─ discovery bounds := ((x - 0x100) >> 8) ... ((x + lod*0x22 + 0x100) >> 8)
 ├─ copies the exploration mask (memcpy tile+0x52390 <- param_6, 0x208)
 ├─ clears rgb/height (memset tile+0x14, 0x518d4), resets icons/regions
 ├─ integrates top-most colour per LOD sample into rgb[80][37][37][3]
 └─ sets staged-ready flag (byte tile+0x53250 |= 1) under mutex tile+0x53258

MESH  FUN_1804b0ae0 (4222B)  turns rgb+height into the tile mesh
 └─ crops 32x32 at offset (2,2), reading storage index (4,4); no icon refs

DRAW  FUN_1804b3fe0 (36.2KB)  = world_map::draw, 25-param ABI (mod-verified:
 │    call site 0x181067 -> 0x4b3fe0). Sibling FUN_18049dde0 (24-param,
 │    open-map variant) shares the same inline commit.
 ├─ fetches tiles via FUN_1804a7d70(cellX * stride + ..., lod)
 ├─ COMMITS stale staging (below) inline: staged -> live under the mutex
 ├─ renders terrain from live rgb/height
 ├─ consumes REGIONS (stride 0x24 = 36B) at tile+0x51f08 for overlays
 └─ draws overlays: inventory, party, accounts (other players), entities
      (creatures), the map PIN (icon/marked/mark_x/mark_y params)
```

## 1. `map_tile025` — the minimap tile (offset-verified)

From `creature_map_tiles025.h` (asserts passed vs the live DLL); base+0x14
onward is cleared wholesale by the bake (`memset(tile+0x14, 0, 0x518d4)`):

| offset | field | meaning |
|--------|-------|---------|
| +0x00  | `worker_state[0x10]`, `int mesh` | job bookkeeping; live mesh id at +0x10 |
| +0x14  | `rgb[80][37][37][3]` | integrated top colour per LOD sample; **zero RGB = air** (80 depth layers) |
| +0x50384 | `height[37][37]` | layer-0 column height in LOD cells |
| +0x518e8 | `base_z`, `max_height` | mesh Z base / relief clamp (<= 254) |
| +0x518f0 | `discovery_left/right/top/bottom` | discovery-cell bounds, from `(x -+ 0x100) >> 8` |
| +0x51900 | `terrain_icons[64][24]` | **up to 64 minimap ICON records per tile** |
| +0x51f00 | `terrain_icon_count` (u64) | |
| +0x51f08 | `regions[32][36]` | **up to 32 region-label records** |
| +0x52388 | `region_count` (u64) | |
| +0x52390 | `explored` (`map_exploration025`, 0x208) | fog-of-war mask |
| +0x525a0..+0x53248 | STAGING SHADOW | staged `base_z/max_height` pair (+0x525a0), discovery bounds (+0x525a8/0x525b0), **staged icons 0x608** (+0x525b8), staged regions 0x488 (+0x52bc0), staged explored 0x208 (+0x53048) |
| +0x53250 | ready flag (byte, bit0) | staged data pending |
| +0x53258 | mutex | guards the commit |

Double-buffer commit = `FUN_18048b970` (149B, also INLINED in both draws):
under the mutex, if ready bit0 set, swap staged->live
(`+0x525a0/0x525a8/0x525b0` u64 pairs; `memcpy +0x51900 <- +0x525b8, 0x608`;
`memcpy +0x51f08 <- +0x52bc0, 0x488`; `memcpy +0x52390 <- +0x53048, 0x208`),
mesh-id swap (+0x10 <-> +0x5259c, old released via pool `DAT_180712b68`),
then clear both ready flags.

## 2. Exploration / fog-of-war — AND how the minimap "reveals" (0.208-byte mask)

**RTTI-confirmed real names** (baseline-build RTTI scan, prior session):
`plasma::replicated::area_exploration_buffer_const`,
`plasma::world_map::draw`, `plasma::world_map::map_tile`,
`plasma::sprite_manager::get_icon_sprite` — the game's UI library is
"plasma"; the mod's identifications below are the REAL symbols, not guesses.

### 2a. The stock reveal data path (how exploring paints the map)

```
character's replicated::area_exploration_buffer   (0x208B, server-replicated)
  = { u64 rows[64]; u32 origin_x, origin_y; }
  · a DISCOVERY CELL spans 256 world units (>>8); rows[y & 63] holds the x bits
  · crossing into a new 256x256 cell marks that cell's bit (setter lives in
    the replicated-state update path; not yet decompiled)
        ↓ the map tile JOB COPIES the entire argument (AVX2 32B copies, 0x4b637e)
bake FUN_1804a1ce0  →  memcpy(tile + 0x52390, mask_param, 0x208)
        ↓
draw FUN_1804b3fe0 masks the freshly-baked terrain by the stored explored
bits (1 = revealed) and consumes the CACHE REVISION
  revision = (1 << 62) | (origin_y << 24) | origin_x
  · the revision changes with the DISPLAYED WINDOW, not every frame
    (panning within a window never invalidates the baked tiles)
        ↓
REFRESH: when the revision changes, the stock refresh compares discovery
cells and re-bakes only affected tiles (refresh job call site 0x4c24dd).
The tile keeps a PRIVATE comparison copy of the mask and marks processed
cells with  rows[cy & 63] &= ~(1ULL << (cx & 63))  — change-tracking on the
copy; the PLAYER's replicated mask is never touched by the tile pipeline.
```

Window math (`revealed_origin`, from the mod's offset-verified reimplementation):
the renderer rounds the view coordinate to a `32*LOD` tile and requests
offsets -3..+3 around it; the HUD adds HALF a tile before rounding, the open
map does not. Maximum span at LOD 64 is 57 discovery cells, so rounding the
left edge down by up to 7 cells still fits all 64 rows and reduces cache
invalidations while panning. Origin clamps to `0x1000000 - 64` (the world is
0x1000000 world units = 65536 discovery cells across; see
`docs/WORLD_AND_COORDINATES.md` for the full coordinate-system breakdown).

### 2b. The CWO+ reveal hook (what WE built on this, working 2026-11)

`map_reveal025.h` (companion mod) turns the mechanics above into the
`CWO_MAP_REVEAL=1` full-reveal feature:

- Launched via env var (`GameService.cs`: `psi.Environment["CWO_MAP_REVEAL"] =
  PlusAllowedMode(launchMode) ? "1" : "0"`).
- `draw_revealed_map` (patched in front of `world_map::draw`) builds a local
  `map_exploration025 visible`, memsets ALL rows to 0xff (everything
  revealed), recomputes plausible origins with `revealed_origin(view_x/
  view_y, tile_scale, fullscreen)`, substitutes the pointer, and bumps the
  revision to `(1 << 62) | (origin_y << 24) | origin_x` so every displayed
  window still gets exactly one cache generation (mode hooks XOR higher bits:
  `1<<61` creature-test, `1<<60` + matdebug revision mul for the material
  gallery).
- Attachment is build-checked and offset-verified: call site `0x181067`
  must be an `e8` rel32 whose target equals `0x4b3fe0`; PE checks
  TimeDateStamp `0x6afa22ab` and SizeOfImage `0x751000` (baseline:
  `0x16662b` → `0x482220`, `0x6afa22aa`, `0x71f000`); the trampoline is
  allocated NEAR the module (pm_alloc_near) and the original
  `stock_map_draw` kept for passthrough.
- Same relay pattern for tiles: initial job `0x4c1fc8` + refresh job
  `0x4c24dd` both → bake `0x4a1ce0`, mesher call `0x4af83c` → `0x4b0ae0`;
  the substituted surface stages into `map_tile025` immediately before the
  native mesh submission (crop 32x32 at (2,2), storage index (4,4)).

Polarity recap: in the buffer, **bit set = revealed**; the tile-private copy
inverts this as "processed" markers; the mod's 0xff fill = reveal everything.

## 3. Minimap ICONS — `terrain_icons[64][24]`

- Up to **64 icons per baked tile**, each a **24-byte (0x18) record** — the
  SAME record shape as the world's site/POI records (bytes +0x15/+0x16 =
  kind/sub selector, +0x11 sub-position nibbles, +0x0F class, +0x04 footprint
  size bits, +0x17 bit6 flags — see STRUCTURES.md §2 and the extractor).
- The bake INITIALISES each record before refill (decompile-verified reset
  loop at `tile+0x51916`, stride 0x18):
  `u16@+0x00 = 0x7f (127)`, `byte@+0x02 = 0`, `bytes +0x04..+0x13 = 0`,
  `u16@+0x14 = 1`, `byte@+0x16 = 0`, then `terrain_icon_count = 0`.
- **What they point at**: the bake regenerates terrain through the REAL
  pipeline (`FUN_18022f2d0` POI placer + `FUN_18022f120`), so every icon
  corresponds to a real site record placed by the same code that builds the
  world — kind/sub selector bytes index the icon-sprite table (§5), and the
  position is the site's projected center
  `[(l+r)*8, (t+b)*8]` from bounds `l*16..r*16` (extractor `projection()`,
  267-stock-site-verified).
- Overlay icons are NOT tile records: party members, other accounts'
  players, entities (creatures) and the map PIN are drawn by
  `world_map::draw` from the live arguments (`inventory/party/accounts/
  entities/option/icon/marked/mark_x/mark_y`), on top of baked terrain.
- Resolution-independent rendering: "a distant LOD sample covers a square of
  voxels (including partial edges), so a narrow structure cannot flicker
  in/out with the sampling phase" (integral-based colour sums, mod header).

## 4. Regions — `regions[32][36]` and the colour palettes

Region labels are 36-byte records; `world_map::draw` walks them at 0x24
stride from `tile+0x51f08` and paints terrain by region. The palettes are
generated by three fully decompiled functions (xorshift hash
`(x>>16 ^ x ^ 0x3d) * 9 >>4 * 0x27d4eb2d >>15` over per-region seed ids,
lane salts +0..+8):

- **`FUN_180484f70`** — land colour PAIR (shade + highlight):
  defaults `DAT_18052fb30 = (0.0, 180.0)` / `DAT_18052fb40 = (255.0, 320.0)`
  (+z 100.0); ocean-floor override `param < 0.30` (`DAT_1804fe5fc`) forces
  both to `DAT_1804ff0a0 = (220.0, 235.0)` with z=320.0; moisture blend
  (`> 0.01`, `DAT_1804fe604`) lerps toward `%0x50+140` greens / `%0x1e+60`
  blues; snow blend (`> 0.30`) toward `%0x37+200` grays.
- **`FUN_180484a60`** — the elevated variant of the same pair
  (red toward 100.0, green `%0x50+140`, blue `%0x1e+60`), same snow blend.
- **`FUN_180484000`** — water/shore pair generator: rng seed
  `DAT_180501ac0 * id + DAT_18052fb10 {983, 43243}`; three branches:
  deep water (`rand%1000/1000 < (p + (-0.35)) * 0.5`, red `-20..0`,
  green `100..149`, blue `0..29` + shore +50..149), ice (`p < 0.5`:
  red `200..254`, green `0..149`, blue `0..49` + shore +60..159), or the
  normal dual-lake-palette branch seeded by `DAT_18052fb20 {180, 120}`;
  elevated/snow blends as above; `p < 0.30` forces both to (220, 235, 320).

## 5. Icon sprite table — selector -> sprite -> artwork (0.2.5-verified)

Extracted from the live binary into `PointOfInterestKinds025.json` (37
selectors). Sprites 363-441 are the map icon atlas entries; artwork names
are the `.cub` prop files. Selector 0 and 3 place no icon; DUNGEON (30/31)
shares the cave icon; GRAVEYARD (32) resolves actor Z natively.

| sel | sprite | artwork | structure |
|-----|--------|---------|-----------|
| 1   | 363 | icon-village.cub | VILLAGE |
| 2   | 364 | icon-castle.cub | CASTLE |
| 4   | 135 | icon-camp.cub | CAMP |
| 5   | 365 | icon-ancient-site.cub | RUINS |
| 6   | 366 | icon-ancient-shrine.cub | SHRINE |
| 7   | 367 | icon-clearance.cub | CLEARING |
| 8   | 368 | icon-plateau.cub | PLATEAU |
| 9   | 369 | icon-rock.cub | ROCK |
| 10  | 370 | icon-riverbank.cub | RIVERBANK |
| 11  | 371 | icon-current.cub | CURRENT |
| 12  | 372 | icon-source.cub | SPRING |
| 13  | 373 | icon-cave.cub | CAVE |
| 14  | 374 | icon-tree.cub | TREE |
| 15  | 375 | icon-tower.cub | TOWER |
| 16  | 376 | icon-watchtower.cub | WATCHTOWER |
| 17  | 377 | icon-crypt.cub | CRYPT |
| 18  | 378 | icon-hill.cub | HILL |
| 19  | 379 | icon-pond.cub | POND |
| 20  | 380 | icon-ruined-chapel.cub | RUINED CHAPEL |
| 21  | 381 | icon-mausoleum.cub | MAUSOLEUM |
| 22  | 382 | icon-outpost.cub | OUTPOST |
| 23  | 383 | icon-stone-circle.cub | STONE CIRCLE |
| 24  | 384 | icon-archive.cub | RUINED ARCHIVE |
| 25  | 385 | icon-roadside-inn.cub | ROADSIDE INN |
| 26  | 386 | icon-farmstead.cub | FARMSTEAD |
| 27  | 387 | icon-lumber-hut.cub | LUMBER HUT |
| 28  | 388 | icon-roadside-post.cub | ROADSIDE POST |
| 29  | 389 | icon-windmill.cub | WINDMILL |
| 30  | 373 | icon-cave.cub | DUNGEON (named, no separate footprint) |
| 31  | 373 | icon-cave.cub | DUNGEON |
| 32  | 412 | icon-gravesite.cub | GRAVEYARD |
| 33  | 413 | icon-fort.cub | FORT |
| 34  | 414 | icon-ruined-fort.cub | RUINED FORT |
| 35  | 441 | icon-mage-tower.cub | MAGE TOWER |
| 36  | 417 | icon-gnoll.cub | GNOLL SETTLEMENT |

HUD-only artwork (sprites 127-192, 66 entries: icon-inn.cub 127,
icon-artifact-socket.cub 157, icon-lever.cub 192, ...) belongs to the HUD
widget layer, not map icons — see STRUCTURES.md §1b.

## 6. Key RVAs (0.2.5, image base `0x180000000`)

| RVA | role |
|-----|------|
| 0x4a1ce0 | map bake (fills map_tile025, calls the real worldgen chain) |
| 0x4b0ae0 | map mesher (rgb+height -> tile mesh, crops 32x32 @(2,2)) |
| 0x4b3fe0 | `world_map::draw` (25-param; patched call site 0x181067) |
| 0x49dde0 | sibling draw (24-param, open-map; same inline commit) |
| 0x48b970 | standalone staged->live commit (also inlined in both draws) |
| 0x484000 / 0x484a60 / 0x484f70 | region water / elevated / land colour pairs |
| 0x4c1fc8 / 0x4c24dd | bake job call sites (initial + refresh) |
| 0x4af83c | mesher call site |
| 0x181067 | `world_map::draw` call site (e8 rel32 -> 0x4b3fe0; mod patch point) |
| 0x4b637e | tile-job's 32B AVX2 copy of the exploration argument |

Bake job struct (queue): 0xc00-byte stride entries, sentinel 0x7fffffff at
+0xc06c, status=2 completion signal + `_Cnd_broadcast`.

## 8. The LOD system (how one bake serves every zoom)

The minimap is the game's LOD showcase — one `map_tile025` per screen
quarter, regenerated whenever the zoom level (LOD) changes:

- **LOD = the tile_scale draw argument**, clamped 1..64
  (`lod < 1 ? 1 : lod > 64 ? 64 : lod`). LOD is "world units per minimap
  SAMPLE", so LOD 1 = finest (one sample per voxel), LOD 64 = coarsest.
- **One sample covers a LOD x LOD square of voxels, including PARTIAL edges**
  (`gallery_map_sample` / the stock bake): the sample's colour is the AREA
  INTEGRAL of the physical top RGB over that square (prefix sums
  `sum[bottom][right] - sum[bottom][left] - sum[top][right] + sum[top][left]`,
  divided by `lod*lod`, rounded `+area/2`), and the height is the volume
  integral `sum / (lod*lod*lod)`. This is why "a narrow structure or stand
  cannot flicker in/out with the sampling phase" — partial coverage carries
  fractional weight instead of popping.
- **Grid vs crop**: the bake fills a 37x37 grid at LOD stride
  (`MAP_GRID025`), but the native mesher CROPS 32x32 at offset (2,2)
  (storage index (4,4)) — the extra ring absorbs the -3..+3 tile request
  window and LOD rounding slack.
- **Vertical**: depth 80 layers of rgb (`MAP_DEPTH025`), `base_z =
  plain + 1 - lod` (the native top face sits one LOD unit above the layer
  height), per-column height in LOD cells, relief clamped to **254** so the
  byte-sized mesh vertex Z stays in range even for extreme ledges
  (`high-low < 255 ? high-low : 254`).
- **Zoom change = rebake**: LOD feeds `revealed_origin`'s `32*LOD` span
  rounding and the discovery-window math; changing zoom changes the cache
  revision window and re-bakes affected tiles (refresh job 0x4c24dd).
- **Sliding-window economy**: origins are rounded DOWN to a multiple of 8
  cells (`first & ~7u`) so panning by less than 8 discovery cells reuses the
  same baked window; the clamp `0x1000000 - 64` keeps the 64-row mask
  covering every reachable origin.
- Main 3D world meshes are separate: terrain chunks build from 16-unit tile
  records at full resolution (the 576-unit chunk = 36 x 36 tiles), with the
  intratile shaping in the chunk orchestrator. LOD (the minimap's
  area-integral) is a minimap-specific sampling regime — the viewer's
  `minimap.html` demonstrates it 1:1 with an LOD slider.

## 9. Honest gaps

1. The exact per-field meaning INSIDE a filled `terrain_icons[24]` record
   beyond the reset defaults (the reset is decompiled; the REFILL path is
   spread across the bake's 57.8KB and not fully transcribed). Strong
   evidence says the site-record shape (kind/sub@+0x15/16 etc.).
2. `world_map::draw` (7896 condensed lines) not transcribed line-by-line;
   its region iteration (0x24 stride), commit and overlay params are
   confirmed, the icon-quad emission details are not.
3. Region LABEL/name bytes inside `regions[32][36]` (36B record) not decoded.
4. The discovery bit-SETTER (marking a cell as the player crosses into it)
   lives in the replicated-state update path and is not yet decompiled; its
   effect (buffer bits + revision-driven re-bake) is fully documented in §2a.
5. Build provenance: the CWO+ mod headers assert TimeDateStamp `0x6afa22ab` /
   SizeOfImage `0x751000` for the compatible AVX2 build; the current release
   file hashes `574fe21b…` (extractor-canonical `AVX`); stale directory
   names recorded as-is.

---

## 10. The map RENDER pass — journal + the 2019 bake (RE 2026-12-05,
`.opencode-findings/cwo-minimap-render-2026-12-05.md`, `cwo-2019-minimap-compare-2026-12-05.md`)

**Mechanism: a live 3D render, not a 2D composite.** The map tiles are baked on the CPU (worker
threads) into height/RGB voxel data, meshed on the CPU into the shared Vulkan mesh pool, and drawn
as **instanced tile geometry** through the dedicated **`journal.vert`/`journal.frag`** pipeline
(the engine's "book/journal" pipeline) — **not** through `solid.*`:

- `journal.vert` = `solid_main()` verbatim **plus** a book-space tail
  (`layout(std140) uniform JournalTransform { mat4 inverse_book; }`; `vec2 p = (inverse_book * outWorldPos).xy`).
- Camera: the **standard scene camera** (`gl_Position = (_55.proj * _55.view) * worldPos`) — a tilted
  perspective; the exact map-mode camera writer is OPEN.
- `journal.frag`: the full solid shading model (sun NdotL·color + Blinn spec 0.5/10, 5-cascade CSM,
  ambient add, the exponential fog curve, the luma remap and `sceneContrast`) **plus**:
  - **Rectangle clip** (`journal.frag:428-431`): `if (any(lessThan(inJournalBounds, vec4(0.0)))) { discard; }`.
  - **Dithered distance fade** (`journal.frag:62-75` `resolveDistanceFade()`): a negative per-instance
    `alpha` drives a Bayer-pattern `discard` — zoom-dependent detail popping is **dithered, not blended**.
- **Labels**: POI pins and all text labels are **procedurally-named string-sprite billboards** published
  through the engine's sprite/instance registrar; region/place names are **generated client-side from
  per-biome syllable tables** (hence no place-name table exists in the world data).
- The white frame + dark vignette are **NOT** part of the journal shaders (OPEN owner) — presentation-only.
- Hillshade = real sun/ambient shading of the meshed relief plus baked vertex colours.

**The 2019 bake** (the pipeline this evolved from; source on disk:
`CWO-BUILD\Infinite-Cubes\release\src\cube\WorldMap.cpp`) — per column it re-evaluates the live
analytic chain (`biomeSample → fillAreaInfo → biomeElevation → streetAmount → valleyWater /
lavaChannels / poisonChannels → mountainCliffs → sandAmount → World::height`, :754-772) and stores
**RGB-only `Vector<3,uchar>` voxels — no per-tile alpha anywhere** (`Sprite.h:122-124`), water whenever
`top<=0 || river>0.5` with an opaque `(0, 180 − shallow·100, 255)` tint (:951-968), relief as voxel
layers `top/scale` (:866-879), a `heightTint` post-pass on surface voxels where `top>0` (:169-188,
:1705) — and the terrain is **never discovery-gated**.

**Full-extractability: YES.** Every input the map needs (height field, surface colour, roads, labels,
alpha=RGB-only) is available or ported. The one gap: the 2019 `surfaceBlock` colour-decider family is
not ported — the viewer substitutes its own 0.2.5 material pipeline (`TerrainMaterial`), which is
newer and preferable anyway.

**Viewer port**: `web/js/maprender025.js` (bake + journal-faithful draw) wired through the MAP view in
`web/js/app.js`; the bake follows the 2019 sampling (RGB-only, no alpha, no discovery gate) and the
draw follows the journal spec (rect clip, dither fade, string-sprite labels).
