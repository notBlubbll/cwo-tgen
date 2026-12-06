# STRUCTURES_ENGINE.md — Cube World Omega 0.2.5: the structures engine, its voxel generators, placement rules and materials

**Status (2026-12-03): consolidated from decompiles of the real 0.2.5 build**
(`cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`,
image base `0x180000000`, Ghidra project `re\ghidra-proj\cwo025`). This document replaces the
scattered, partly-superseded structure notes as the single reference for *how structures are decided,
stamped, painted and materialised*. It does not repeat the POI catalog, naming grammars, site survey or
fixture list — those stay in `STRUCTURES.md` §1, §2 and §4, which remain authoritative.

**Confidence convention used throughout** (same as the rest of this project):

| tag | meaning |
|---|---|
| **EXACT** | read from a decompile of the real 0.2.5 binary; a function address and a line cite are given |
| **CITED** | taken from an external source (`cubeworld3` 0.2.1-derived C++, or the 2019 `BlockIds.h` enum) and **not** independently re-read in 0.2.5 — never presented as Omega fact without the tag |
| **INFERRED** | a *name* derived from how the engine uses a value (the binary ships no string table for these) |
| **OPEN** | not yet established |

Every address below is a genuine 0.2.5 entry unless marked otherwise. Line cites are into
`re\decomp\*.condensed.c` (or the named corpus file). Per-topic evidence with full quotes:
`.opencode-findings/cwo-tgen-{025-callgraph,terrain-batch-verified,poi-stamping-batch-verified,
orchestrator-batch-verified,settlement-batch-verified,village-roles-batch-verified,writevillagelots-twin,
reanchor-unification}-2026-12-03.md`.

---

## 0. The one-page picture

```
                 ┌──────────────────────────────────────────────────────────────────┐
   WHO RUNS IT   │  two anonymous MSVC task thunks (0x180376163 / 0x180376243)        │
                 │      tail-jmp FUN_1804d3ab0  =  THE SECTION GENERATOR (33,645 B)  │
                 └──────────────────────────────┬───────────────────────────────────┘
                                                │  per 32×32-block section
   ┌────────────────────────────────────────────┼───────────────────────────────────────────┐
   │ DECIDE (per 16×16-voxel tile)              │                                          │
   │  FUN_18022f120  dispatcher ──► FUN_180114f70  base tile evaluator (class, level) │
   │     ├─ POI branch:  FUN_18022f2d0  POI PLACER ─► writes +0x14 kind, +0x0e variant │
   │     │                              └─► FUN_1801b3ae0 ×5  relax heights           │
   │     └─ ordinary:     FUN_180237280  areaPass                                 │
   │          ├─ FUN_18024f9b0 sizer ─► FUN_180255be0 flat/empty 21×21 test           │
   │          ├─ FUN_1801b3e10 = writeVillageLots (27 KB; kind==1 branch)             │
   │          ├─ FUN_180254500 village streets ─► FUN_18026aff0 / 18026ac20          │
   │          └─ FUN_180236130 finalizer ─► FUN_18023bfa0 planner                     │
   │                 └─► FUN_18023f690 kind dispatcher (switch on POI kind)            │
   │                        └─► per-kind FOOTPRINT STAMPERS  (§4)                       │
   └────────────────────────────────────────────┼───────────────────────────────────────────┘
                                                │
   ┌────────────────────────────────────────────┼───────────────────────────────────────────┐
   │ EMIT VOXELS (FUN_1804d3ab0, after Phase A-D)│                                          │
   │  Phase C/D  heightmap → per-column terrain BlockType ({3,5,6,9}, air 0, sea fill 10)       │
   │  Phase E    large landmarks:  7 → FUN_180369460, default(8,11) → FUN_18036ae60,   │
   │             9 → FUN_18036c220   (shapes = noise-perturbed ellipsoids, §5)          │
   │  Phase F    per-sector switch on cell[0xf] → ~16 prop/structure emitters,        │
   │             incl. FUN_1800f5a10 = buildPrimaryColumn (23 KB), then 9 finishing passes │
   │  Phase H    clutter/detail scatter (≤30 per column)                               │
   │  all writes:  FUN_1801143a0 (gate) → FUN_180114510 (writer; materialises 32³ on   │
   │               first touch)   all reads: FUN_1800e0420 (synthesising reader)      │
   └──────────────────────────────────────────────────────────────────────────────────┘
```

A second consumer exists but is **not** an engine: `FUN_1804a1ce0` (57,839 B) is the world-map tile
baker (`plasma::world_map`). It reads the section/POI caches to draw map tiles and, on a cache miss,
re-runs the same inlined placement code. It contains **no voxel writer** (EXACT — 0 calls to
`FUN_1801143a0`/`FUN_180114510`/`FUN_1800e0420` in its 9,017-line decompile).

---

## 1. Data model — the records every stage reads and writes

### 1.1 The voxel (EXACT)

A voxel is one 32-bit word `0xMMRRGGBB`: **material byte in the top byte, 8-bit R, G, B below**
(`re\decomp\FUN_1800e05e0.condensed.c:73-76` writes the three colour bytes then
`param_2[3] = material`). The generator stores each channel as `min(255, 0.5·colourFloat)` where the
colour floats are 0…~510 (`DAT_1804fb6e8` = 0.5, `DAT_1804fef74` = 255.0) — i.e. the stored bytes are
half-intensity, doubled again by the renderer. Subchunk store index:
`((y&31)<<10 | (z&31)<<5 | (x&31) | subchunk<<15) * 4` (`re\decomp\FUN_1800e0420.condensed.c:45-48`).

Two sentinels the generator returns without storing (EXACT, `FUN_1800e05e0.condensed.c:36-41`):
- `0x000000ff` → **type 0, Air** — any voxel at/above the surface with `y ≥ 501`.
- `0x0affffff` → **type byte `0x0a` (10), R=G=B=255** — any voxel at/above the surface with `y < 501`:
  the **sea fill**. Note the type byte is 10, which the 2019 enum calls *Snow*, while 2019 stores open water
  as type 2 — so whether Omega types its open sea as Snow or as its own water is **unresolved**; the value
  is reported exactly as read. (The renderer's water tint is CITED, not re-read.)

A third, synthetic word is returned by the *reader* for underground cavities (EXACT,
`FUN_1800e0420.condensed.c:52-61`): below `y=501`, a stored air (0) or sentinel-20 voxel is reported as
**`0x0a0000ff` = material 10, R=255** — a synthesised "cave air" marker, so material-bitmask tests in the
orchestrator also match it.

### 1.2 The tile record (0x18 bytes, both 64×64 planes) — EXACT

Written by the base evaluator, the POI placer and the stampers; consumed by the emitters.

| offset | type | meaning |
|---|---|---|
| `+0x00` | u16 | LEVEL (smoothed height) |
| `+0x02` | u32 | aux / zeroed by stampers |
| `+0x06` | u16 | level (alt copy) |
| `+0x08` | u16 | street/link height stamp |
| `+0x0a` | u16 | 4-bit quadrant occupancy nibbles |
| `+0x0c`,`+0x0d` | u8 | corridor / **wall-ring tag** (`(&0xfe)==2` = ring) |
| `+0x0e` | u8 | **variant** (POI placer) / prop kind (stamper) |
| `+0x0f` | u8 | metric / door kind |
| `+0x10` | u16 | POI kind (macro tile) |
| `+0x12` | u8 | TYPE (terrain class-ish byte) |
| `+0x13` | u8 | flags: bit `0x20` solid, `0x40` water-shadow, low bits direction |
| `+0x14` | u8 | **POI kind** (placer) / road class / prop kind |
| `+0x15` | u8 | stamped **structure kind** (room stampers, `assignVillageRoles` gate) |
| `+0x16` | u8 | lane bits / open-storey bits / running counter |
| `+0x17` | u8 | stair bits / marker |
| `+0x18` | u8 | next-cell-marked / road-present |
| `+0x1a` | u8 | flag byte (bit 2 = visited-ring, bit 4 = corner) |
| `+0x1b` | u8 | **stamped type** (1 = village lot, 5 = field strip, 6..9, 0xe, …) |
| `+0x1c` | u8 | level/variant stamp; **village id** for lot cells |
| `+0x1d` | u8 | ring/corridor bits (bit 0 vertical street, bit 1 horizontal, bit 2 wall ring) |

### 1.3 Per-cell property layers in the World object (EXACT, `FUN_1800e05e0.condensed.c:46-61`)

Six parallel float arrays per block column, base pointers at World `+0xf8, +0x110, +0x128, +0x140,
+0x158, +0x170` (row strides at `+0x100 … +0x178`). The **sixth** (`+0x170`) holds the column's
surface-relative value that becomes the *depth* argument of the terrain material decision (§6.1); it is
filled in Phase D (`re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:859-864`).

---

## 2. Stage 1 — deciding *which* tiles carry a structure

### 2.1 Base tile evaluator `FUN_180114f70` (7,918 B) — EXACT, ported (`web/js/tgen.js`, 529/529 vs live DLL)

Computes each tile's class byte, macro height and POI kind from the simplex core
`FUN_1800e2850` + warp pair `FUN_180112830` (`{5·noise(x·0.07, z·0.05+12333), 5·noise(z·0.07, x·0.05+3984)}`).
Full formula: `TERRAIN_DECOMP.md` §3.

### 2.2 The POI placer `FUN_18022f2d0` (28,084 B) — EXACT

A per-cell lottery over all 4096 cells. It writes **exactly two bytes per winning cell and no footprint**:
`+0x14` = POI kind and `+0x0e` = variant (a grep of all assignments in its 0.2.5 decompile finds zero
writes to `+0x1b/+0x1c/+0x1d`). Per cell, in order:

1. **Skip** if the next cell is already marked (`+0x18 == 1`) or this cell's flag is `(+0x13 & 0xfe) == 2`.
2. **Basin walk** (optional): if TYPE `> 0xc` and `mix3(0x7ee1e9c0) & 7 == 0`, hill-climb to a basin cell
   and OR `0x20` onto its `+0x1a`.
3. **Validity**: `LEVEL > 500` (`> 512` when the area's class byte `rec+4 == 0x0f`), `+0x13 ∈ {1, 4}`,
   and `+0x14 == 0`.
4. **Density gate**: `FUN_1802394a0(ctx, x, z) > 0.25` forces modulus **20**, and when
   `|noise| < FUN_180239f70(ctx, x, z)` the cell gets a **forced kind 9** (variant
   `(mix3(local*0x27d4eb2f + i) % 18) + 2`).
5. **Lottery**: interior hits use `mixGR(counter) % {100, 400, 20} == 0`; border cells and misses share
   the rare-ticket path. A hit writes kind `{7, 8, 9, 11}` from `counter & 3` and variant
   `mix3(hsalt(x, z, 0x1acd3def)) % {20, 13, 6} + {10, 8, 4}`.

The counter is ONE shared stream per area, seeded `mix3(px·0x165667b1 + pz·0x27d4eb2f + 0xc4dffe0a)`,
so placement depends on scan order.

**The two density leaves (EXACT, fully specified):**
- `FUN_1802394a0` density `= 2·min(1, feat/tot)³ + hill/tot` over a 3×3 tile window, weight
  `((ovX·ovZ)/4096)²`, at a ±16-voxel noise-warped position (`noise(x/16+70843, z/16+68984)`,
  `noise(x/16+48083, z/16+666444)`). Class weights: hill (6) = 1.0, reverted-lake (0x13) = 0.65,
  plain land (1) = 0.1; FEATURE (0xe) feeds `feat`.
- `FUN_180239f70` feature scalar `= clamp01(1.5·(gateHits/tot) − 0.3)`, gate classes
  `{2, 5, 9, 0xa, 0xf, 0x12}` (mask `0x48624`).
- `FUN_1802390b0` detail sampler: `LEVEL = baseH + 100·(m³ − m)` — **lowers** height near FEATURE tiles
  (max ≈ 38 at m ≈ 0.577), i.e. features sit in shallow depressions.

### 2.3 Site validity (EXACT)

- `FUN_18024f9b0` (sizer): every cell of a 21×21 window must have `LEVEL ≥ 509`; rolls an origin and a
  variant (`0x54f5c5f1`, `%100`, checkerboard-gated).
- `FUN_180255be0` (13,921 B): independent flatness + emptiness test on the 21×21 block at `(x−1, z−1)`:
  `valid = (maxLEVEL − minLEVEL < 41) && (Σ TYPE(+0x12) < 2420)` — average TYPE < 5.48 rejects steep or
  cluttered ground.
- Rectangular rooms also require a `(w+2)×(h+2)` clearance box: `maxLEVEL − minLEVEL < 19`,
  `minLEVEL > 510`, all cells free (`+0x1b == 0`, `+0x15 == 0`, `+0x12 == 0`, ring tag not a wall).
- `FUN_18024a530` (freeSquare): the shared "3×3 entirely clear" spiral test used by most stampers.

---

## 3. Stage 2 — villages

### 3.1 Lot layout: `writeVillageLots` = `FUN_1801b3e10` (27,156 B) — EXACT

Formerly mislabelled "the unread wall-layout resolver". Identified by its constants: it is one of only
four functions containing both signature salts `0x9edcbf47` and `0x2f72b049`, it holds 10 RIP-relative
references into the 17-entry `lotTable` (`.rdata 0x1805104f0`, table itself at `0x1805104b0`), and its
single caller is areaPass `FUN_180237280` on the `kind == 1` branch. It stamps lot cells with
`+0x1b = 1` and a per-village id in `+0x1c`, lays out reservations, levels footprints and orients roads.
A complete port (from the 0.2.1 `.inc`, logic confirmed present in 0.2.5 by the salt/table/caller
evidence) is `web/js/omegavillage.js`. Three further compiled copies exist
(`0x18039ef00`, `0x1804c3a70`, `0x1804ddc90`) with **no direct callers** (indirect refs unchecked).

### 3.2 Streets: `assignVillageRoles` = `FUN_180254500` (5,743 B) — EXACT

**Not a role selector.** It never writes the kind byte `+0x15`. It finds the bounding box of this
village's lot cells (`+0x1b == 1 && +0x1c == villageId`), stamps a ring road on the rim
(`+0x13 ← 2/3`), resets rim lot cells, tags up to four approach cells (`+0x14 |= 4`), picks up to **two**
cross streets (lowest salted score, > 5 cells Manhattan apart, validated by `roleNeighbors`
`FUN_18026ac20`), and lays them: `+0x1d |= 2` (horizontal) / `|= 1` (vertical), `+0x1a &= 0xe4`,
`+8 ← max terrain height of the 3-wide band`; `assignRole` (`FUN_18026aff0`) fires at each street end
with direction bytes `0x10/2` or `8/1` and height-gates links at Δ ≤ 4.

### 3.3 Building kinds — chosen inside `writeVillageLots` (RESOLVED 2026-12-04)

An earlier version of this section said the writer that gives lot cells their building kinds was
"unlocated". That was wrong: it is **inside `FUN_1801b3e10` itself** — the function had never been read
line-by-line in 0.2.5. Fresh decompile (`re\decomp\FUN_1801b3e10.condensed.c`, 4,284 lines). Every store
into the structure-kind byte `+0x15` uses the variable `uVar123`, which takes these values:

| line | kind | guard (the lot's edge-neighbour flags, each 0..3) |
|---|---|---|
| `:1402` | **9** | `uVar69 == 0 && uVar117 == 1` |
| `:1439` | **8** | `uVar108 == 1 && uVar103 == 0` |
| `:1491` | **12** | `uVar103 == 0 && uVar108 == 3` |
| `:1709` | **13** | `uVar108 == 1 && uVar117 == 1` |
| `:3098/3156/3214` | **15** | Section 4 (water-avoidance / road connection), on dry cells — written to record **`+0xf`** (the metric/door-kind byte), NOT the kind byte `+0x15` |
| `:3088/3146/3204` | 0 | same blocks, when the neighbour byte **`+0x15 == 3`** (water-class) |

**Offset correction (2026-12-05, `.opencode-findings/cwo-roads-seeding-decompile-2026-12-04.md` §2.3):** an
earlier reading had the two offsets **swapped** for these Section-4 rows. Evidence: at `:3085` the test is
`*(char *)(lVar115 + 0xf) == 3` with `lVar115 = (param_6+6)+rec*0x18`, i.e. it reads record byte **`+0x15`**
(the structure-kind byte); at `:3102` the write is `*(lVar115 + 9) = uVar123`, i.e. record byte **`+0xf`**. So
kinds 15/0 are written to `+0xf` and the water-class test reads `+0x15 == 3`. Consequence: `+0xf = 0xf` is
exactly the Phase-F class byte the emitter switch tests.

(The two other assignments, `:640` `uVar123 = uVar72` and `:780` `uVar123 = uVar95`, are 0/1 **reservation
lane broadcasts**, not kinds.)

**Rule:** a lot receives at most one *anchor* building, stamped on a single cell — the lot's anchor
mirrored into its own quadrant (`switch(uVar96)` over quadrants 0..3 plus the two mirror bits, the same
position logic as the lot-selection cascade). Its kind is decided by which sides of the lot face open
ground. The stamp also writes `+0x14 = 0` and the u16 at `+0xe` `= 0x800`. Per-lot building kinds in 0.2.5
are therefore **{8, 9, 12, 13, 15}** (plus 0 = cleared). Kinds 5–7 and 20–24 are **not** written here; the
other kind bytes seen on village cells (3, 4, 5, 6, 7, 11, 27) come from `constructFamily`, `smallCluster`
and the field-strip passes running on the same record array.

`web/js/omegavillage.js` already contains this cascade verbatim (ported from the 0.2.1 `.inc`), so the port
reproduces anchor-building kind selection; what it does not model is the later emitters' rendering.

`areaPass`'s three previously unexplained callees are also settled (0.2.5 decompiles): `FUN_18024ffe0`
(1,972 B) = the **warpedTile sampler** (calls the simplex core; no kind writes) and `FUN_180251e10`
(9,905 B) = a helper with no kind writes.

---

## 4. Stage 3 — footprint stampers (`constructFamily` = `FUN_18023f690`, a literal `switch` on POI kind)

All EXACT (0.2.5 decompiles, line-cited in `cwo-tgen-poi-stamping-batch-verified-2026-12-03.md`).
Common stamp bytes: `+0x1b = kind`, `+0x1c = (dx&7) | ((dz&7)<<3) | (hash & 0xc0)`, with
`+8 = +0xe = +0x14 = +0x18 = 0` and `+0x1a &= 0xc0` unless noted.

| POI kinds | stamper | footprint | extra writes / gates |
|---|---|---|---|
| 7 (CLEARING) | `FUN_180240020` | own builder | — |
| 8 (PLATEAU) | `FUN_180241470` | **26 cells: 6 on row 0 (cols 0–5), 5 on each of rows 1, 2, 4, 5 (cols 1–5); row 3 is never stamped** — two slabs with a gap (RESOLVED 2026-12-04; the "42-cell" figure was the clearance test's extent) | area kind must be 6, 15 or 19 (mask `0x84040`); height spread ≤ 7; flat top, height copied from one cell |
| 9 (ROCK) | `FUN_180242e00` | 3-cell L: `(x,z)`, `(x,z+1)`, `(x+2,z)` | 1-in-2 coins add a tree: `+0x14 = 7`, `+0xe = 8 + hash%11`, `+0x11 = variant+2` |
| 0xa (TREE) | `FUN_180243270` | own builder | — |
| 0xb / 0xc (CURRENT / SPRING) | `FUN_180243760` | 2–5 cells: lowest-hash seed, flood fill | writes the road-surface/variant fields `+0x14 &= 0xc0`, `+0x15 = kind`, `+0x16 = (x&7)+((z&7)<<3) \| (hash&0xc0)` |
| 0xd (CAVE) | `FUN_1802441a0` | own builder | — |
| 0xe (FEATURE) | `FUN_1802446c0` | fixed ~20-cell polyomino | deep nested clear-check |
| 0xf, 0x10, 0x11, 0x12, 0x13 | `FUN_180246890`, `180246cb0`, `180246ea0`, `180247680`, `180248100` | own builders | — |
| 0x14–0x18 | `FUN_180249370` | 4×2-plus-tail, or 2×3 via freeSquare | 8 decorative prop cells: `+0x14 = 8`, `+0x0e = kinds 6..10`, counter `+0x11` |
| 0x20 (GRAVEYARD) | `FUN_18023cac0` = courtyard | `(w,h)` from `roll('PLAN') % 5`, else 7×7; ≤ 128 attempts | wall cells `+0x15 = 0x20`, interior re-levelled, door, corridor, 65% courtyard feature |
| 0x21 / 0x22 | `FUN_18023dc10` = enclosure | same skeleton | `+0x15 = 0x21 / 0x22`; "secret room" roll stamps kind `0x1a` |
| 0x23, 0x24 | `FUN_180245be0`, `FUN_1802472a0` | own builders | — |
| 6 (SHRINE) | `FUN_18023f820` = smallCluster | 2×3 block | the scheduler's kind-6 filler; feature props `+0xe ∈ {0x1100, 0x1200, 0x1300, 0x1400}` |
| kinds 25–31 | — | `default: return 0` | built by `writeVillageLots` / the temple system instead |

**Planner `FUN_18023bfa0` (settlement planner):** skips class `0x0d`; target 1–2 rooms; ≤ 256 attempts;
one try per kind via a used-kinds bitmask (kind 0xe needs a 35% roll, kind 9 a 65% roll); calls
`constructFamily` from exactly **12** sites and `smallCluster` ×9; then rolls a "special building" from
`{0x24, 0x06, 0x11, 0x14..0x18, 0x0f}`. The ASCII-looking salts `'PLAN' 'TURN' 'COUR' 'TOWX' 'TOWY' 'FLOR'`
are literal `mixGR` seeds.

**Courtyard doors:** the formerly mysterious "~42-entry neighbour-doorway cross-reference" is a
2049-iteration whole-grid uniqueness scan (step `0x30` = two records) that allocates a per-area-unique
door (kind, variant) id from four candidate variants (`+0x40`, `+0x80`, `−0x40`).

**Door / corridor primitives:** `FUN_18024c420` door position per side bit `{1,2,4,8}` (nearest the room
centre), `FUN_18024c690` wall-code classifier (0 interior, 2..10 walls, orientation via `(x,y)→(6−y,x)`),
`FUN_18024cb40` BFS corridor carver (writes `+0x13` along the parent chain), `FUN_18024d3b0` 71%-gated
randomised carver (depth ≤ 24, LEVEL Δ < 5, stops at a wall ring > 3 cells from the door), `FUN_18023edb0`
wall-segment tracer (2,233 B — 19 rows × 7 lateral offsets, nearest cell with `(+0x13 & 0xfe) == 2`).

**The finalizer's closing sequence (RESOLVED 2026-12-04).** `FUN_18023e950` (the 2×4 small-room stamper) had
"no caller" in the decompiled set because its one caller is the **finalizer itself**, outside the planner's
loop (`re\tgen-decompile\fn\FUN_180236130.condensed.c:589-603`): after the planner and rooms, the finalizer
runs enclosure walls twice with different salts — `mix(area + 0x20267e08) % 100 < 26 → FUN_18023dc10(…, 0)`
and `mix(area + 0x445d4a5a) % 100 < 26 → FUN_18023dc10(…, 1)` — then **unconditionally** stamps one 2×4
small room via `FUN_18023e950`.

**Instance header builder `FUN_18010ed80` (4,019 B, 14 callers):** reads the stamped centre tile and its
8 neighbours from the 6-wide record table at `ctx+0x360` and derives the structure instance's type
(kinds 0x17/0x18 → 11 or 8+3·roll; 10 → 12; 0x15 → 9; 0x20 → 1; else style-indexed), storey count
`ceil(height / pitch)` with pitch 15 / 12 / 8, style pair and per-neighbour context.

---

## 5. Stage 4 — the voxel generators

### 5.1 Voxel store primitives (EXACT)

- **Writer `FUN_180114510`** (735 B): bounds-check, subchunk lookup; if the subchunk is unallocated it
  pops a free index and **materialises all 32×32×32 voxels by calling `FUN_1800e05e0` per voxel**, then
  overwrites the one requested voxel. `FUN_1801143a0` (365 B) is only the gate + Zone change counter.
- **Reader `FUN_1800e0420`** (436 B): synthesising read (§1.1).
- **Generator `FUN_1800e05e0`** (535 B): builds the terrain descriptor via `FUN_1800e0800` from the six
  per-column layers, packs RGB = `min(255, 0.5·c)` + material byte.
- **Max-surface resolver `FUN_1804e5430`** (1,514 B): walks down ≤ 31 blocks per column for the topmost
  voxel whose material ∉ {0, 0x14}, treating material 11 as transparent.

### 5.2 Terrain material decision `FUN_1800e0800` (650 B) — EXACT formula; parameter meanings partly OPEN

Inputs: the six per-column property floats (§1.3). Full logic (`re\decomp\FUN_1800e0800.condensed.c:27-75`),
with the constants re-read from `.rdata`:

```
mask = (param_7 < 0.5) && (param_6 < 0.1)        // DAT_1804fb6e8 = 0.5, DAT_1804fe518 = 0.1
th   = mask ? 10.0 : 0.0                          // DAT_1804fe550
base = mask ? 9 : 5                               // 5 Ground, 9 Sand  (cVar4 = mask*4 + 5)
if (param_10 <= th)                 → earth colour (FUN_1800e0a90), type = base
else if (param_10 < (mask ? 0.05 : 20.0))  → lerp lit (FUN_1800e1d90) ↔ earth,
                                             type = 6 (Building) when the lerp ≥ 0.5, else base
else                                → lit colour (FUN_1800e1d90), type 6
```

**What is certain (EXACT):** this function can only ever output **types 5, 6 and 9** — it is the 2019
*beach / slope-blend* step, not a lava/poison/path decider. `param_6` and `param_7` are two of the smoothed
tile-record layers (the "sand" and "steepness" weights in the 2019 reading).

**What is unresolved:** what `param_10` measures. The generator feeds it from the **sixth per-column layer**
(`World+0x170`, the water-average sampler `FUN_18036d650` — `re\decomp\FUN_1800e05e0.condensed.c:61`), not
from world `y`; so "depth" and "y" are both provisional labels. The column fill then **overrides** this
function's type in two places (Wet on the shoreline branch, Sand on the beach rule — see §6.1), so the
procedural terrain types are {3, 5, 6, 9}, not only what this function emits.

### 5.3 Phase E landmarks — the ellipsoid builders (EXACT)

The section generator's dispatch (`re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:2333-2454`):

| case | builder | half-sizes | shape predicate |
|---|---|---|---|
| `7` | `FUN_180369460` ellipse-shell | `hash%6+5` | inline simplex noise-displaced top; ellipse gate `fx²+fy² ≤ 1` |
| `default` (8, 11) | `FUN_18036ae60` band | `r = hash%7+5`, **× 3/4 when kind == 0xb** | `FUN_1803686c0` |
| `9` | `FUN_18036c220` capped fill | `hash%7+8` | `FUN_180368d60` |

Each candidate is first gated by the solid-fraction sampler `FUN_1804e5010` and the water-average sampler
`FUN_18036d650` (dropped when either exceeds the threshold), then seeded at a warp-pair position.

**Shape predicates** (three domain-warped simplex samples each; every constant re-read from `.rdata`):
- `FUN_1803686c0` (kinds 8/11): `((y−baseY)/ry + 0.5·n1)² + ((x−cx)/rx + 0.25·n3)² + ((z−cz)/rz + 0.25·n2)² ≤ 1`
  — a **noise-perturbed ellipsoid**; frequency 0.075; offsets 4374 / 9898 / 7665 / 65465 / 3432.
- `FUN_180368d60` (kind 9): `max(0, clamp(dy + 0.5·n1, −1, 1)³)² + (dx + 0.35·n3)² + (dz + 0.35·n2)² ≤ 1`
  — the cubed, clamped vertical term makes it **flat-bottomed with a domed top** ("capped fill"); frequency 0.085.

The consumer iterates `cx±rx, cz±rz, baseY±2·ry`, keeps passing cells and subtracts the terrain height
before stamping (shape ∩ terrain). The ellipse-shell builder paints with **material 6** (lit colour) and,
on wet low ground (class histogram water share > 0.5 after `FUN_18011a360`), with **material 3** using the
grass colour `FUN_180112d90` (`re\struct-decomp2\fn3\FUN_180369460.condensed.c:752-769`).

### 5.4 Phase F — the per-sector prop/structure emitters (line-level read 2026-12-04; front-B findings
`.opencode-findings/cwo-tgen-emitters-B-2026-12-04.md`)

A 9-way switch on `cell[0xf]` (`re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:2898`) plus flag-gated extras
dispatches to the emitters below. All share one skeleton: the shared structure header `FUN_18010ed80`
(a 0xf0-byte record: base heights, storey count, palette seeds and the 8 neighbours' heights/classes) →
sector centre `(sx·16+8, sy·16+8)` → warp pair → biome height → probe the ground voxel → write.

| `cell[0xf]` | emitter | what it builds (plain English) | variation |
|---|---|---|---|
| 1, 3, 6, 7, 8, 9, 0xe, 0xf, 0x10, 0x14–0x18, 0x1c, 0x20 | `FUN_1800f5a10` | **the building builder** (`buildPrimaryColumn` family: round keep, foundation, storey floors, windows/doors, timber framing, lanterns, signs) — all voxels Building(6) with hash-derived colours | header hash from `cell[0xb]`, `cell[0x16]`, position; salts `+0x2c4`, `+0xdf`, `+0x1bfb`, `+0x110e`, `+0x291`, `+0x20b3`, `+0x2508`, `+0x552eaa91` |
| 4 | `FUN_1800fc580` | a standing lamp / torch post: air-filled 16×16 footprint, a footing box 10 below base, one 2×2 LightSource(20) column 6 tall | none of its own |
| 5 | `FUN_1800fcea0` | a street-lamp post: 16×16 patterned slab, a 2×2 LightSource plinth, a Solid(1) base, up to four LightSource "lanterns", a light record `0x51`, an optional wall bracket | parity gate on the light record; **the four lantern gates read uninitialised stack** (see note) |
| 0xb, 0xc, 0xd | `FUN_1800fbc60` | a 2×2 prop plinth: 0xb → objects `0x15`,`0x16`,`0x70`; 0xc → `0x17`,`0x18`; 0xd → `0x1a`,`0x19` | the class byte alone picks the prop set |
| 0x11, 0x12, 0x13 | `FUN_1800fc820` | a lamp footing; **only 0x13 adds a LightSource(20) lamp column** (height `max(2, palette[1]) − 1`) | lit variant is 0x13 only |
| 0x19, 0x1a | `FUN_1800e6c10` | a rock ruin shell with lit window slits: a Rock(14) mass (0x1a) or Rock slabs/piers (0x19), Rock window frames, LightSource slits in a diamond band | own hash; size rolls `%0x46+0x5a`, `%0x19`; which faces are lit from `cell[0x11]` bits |
| 10 | `FUN_1800fb4c0` → `FUN_1800e9c00` | a **multi-storey house**: foundation 5 below base, stepped storeys (each `(16−2k)²`, `pitch` tall, Building(6)), interior carve, floors, a stepped roof, a roof-centre record, walls/windows/doors, brackets | storeys `hdr[0x19]`; per-storey gates on `cell[0x10]`/`cell[0x11]` bits |
| 0x1b | `FUN_1800fb520` | water-side plant on snow: a 3×3 Leaves(8) patch `0x083c556e` on a Snow(10) surface + object record `0x5c` | variant `mix & 3` |
| 0x1d, 0x1e, 0x1f | `FUN_1800e5ea0` | a voxel-by-voxel organic builder: 0x1f a **tree** (trunk ring of width 2.5 at a radius from `cell u16@+4` bits 6-7), 0x1e a **ruin/shrine cross**, 0x1d a **bush/canopy disc** — writes Leaves(8) and Cave(18) blocks | per-voxel shape test `FUN_1801108b0`, per-voxel colour `FUN_180110d90`, simplex-warped base height |

**A second, separate switch** dispatches one more emitter: `switch((byte)puVar40[7])` with `puVar40` a
`ushort*` (so the key is **`cell[0xe]`**), `case 10` → `FUN_1800fd5b0` (`:2753`, `:2807`). This is the
**road / bridge footprint builder** (§6.1, Poison posts) — it is *not* the `cell[0xf] == 10` house.

**Note — a latent quirk:** in `FUN_1800fcea0` the four lantern columns are gated on four stack slots
(`rsp+0x130..0x13c`) that a capstone pass over the whole function found only ever **read**, never written, and
no callee writes them either — so which lanterns appear on a street lamp is decided by stale stack data, not a
designed roll. (Whether an earlier inlined path writes them on a path the disassembly did not attribute is
still open.)

**Flag-gated extras** (front-D writers verified in §5.4b; front-C emitter internals resolved in §5.4c):
`FUN_1800ed3d0` (`cell[10]&4`),
`FUN_1800ed010` (`cell[0x15]==0x20`), `FUN_1800ebc50` (`cell[0x17]&3`), `FUN_1800ec6f0`
(`cell[0x17]&4`), `FUN_1800ed5e0` (`cell[10]&3`), `FUN_1800ee410` (`cell[10]&0x18`).

### 5.4b The flag bits — writer → condition → meaning (verified 2026-12-04; front-D findings
`.opencode-findings/cwo-tgen-emitters-D-open-resolved-2026-12-04.md`)

The front-D emitters read a stack plane of 0x18-stride records that `FUN_1804d3ab0` fills by calling the
per-tile dispatcher `FUN_18022f120` and then copying each cell **1:1, 24 bytes at the same offsets** (capstone
at `0x1804d44b4-0x1804d44cf`: a 16-byte `vmovdqu` plus an 8-byte `mov`) — so a writer's byte offset is
exactly the reader's byte offset. (`puVar40` is a `ushort*`, so `puVar40[10]` is byte `+0x14` — the same
byte the callees test as `cell[0x14]`.)

| flag | writer (file:line) | condition | meaning |
|---|---|---|---|
| `cell[0x14] & 4` | `FUN_180376ab0:717` `& 0xe0 \| 4` (also `FUN_180254500:342` `& 0xf8 \| 4`) | the neighbour cell is empty (`+0x15 == 0`, `+0xe == 0`, `+0x12 == 0`) and `cell[0xd] ∉ {2,3,5,6,7,8,9}` | **reserved for one small prop** → `FUN_1800ed3d0` places it |
| `cell[0x14] & 1`, `& 2` | `FUN_180376ab0:739` `\| bVar65`, with `bVar65 = (local_54 == 0) + 1` (`:730`); `| 3` at `:973-1015` | same empty-cell gate, and the cell is not already prop-reserved | **road axis flags**: 1 = one axis, 2 = the other, 3 = a crossroads (bit 1 → z-row, bit 2 → x-row, from the reader `FUN_1800ed5e0:81/:216`) |
| `cell[0x14] & 8`, `& 0x10` | `FUN_18023cac0:305-309` (cousin `FUN_180361770:307-311`) | lawn cells only: `& 8` ← hash bits 0-1, `& 0x10` ← hash bits 2-3, independently | **two hedge-row orientation bits** on lawn cells |
| `cell[0x15] == 0x20` | `FUN_18023cac0:301-302` | the lot-interior test (an edge ring of width 2–3); the same stamp writes `+0xd = 1` | **a lawn / yard cell of a town lot** (empty interior; carries the salt byte the scatter pass uses) |
| `cell[0x17] & 3`, `& 4` | writers exist only in the **building / storey** context: `FUN_180376ab0:319` `+0x17 = 1`; `:414-415` a storey-progress mask | none found that sets bits 2 or 4 in the shore-bench / prop-edge sense the readers use | **still INFERRED** — a multi-purpose byte; on building cells it is the storey-progress mask |

**The `cell[0xd]` tag — correction to earlier docs.** A whole-corpus scan shows record byte `+0xd` is written
by **structure-placement code only**: `writeVillageLots` (`FUN_1801b3e10`, eight sites `= 2` — the walk origin
and the Section-4 water/road blocks), the neighbour-link drawer `FUN_180376ab0:570` `= 2` (building anchor),
the corridor stampers (`FUN_1803601b0`, `FUN_18024d3b0`, `FUN_180372050`) `= 2` or `= 4`, and the courtyard
`FUN_18023cac0:304` `= 1` (lawn interior). The base tile evaluator never writes it. Readers then hard-block
`(cell[0xd] & 0xfe) == 2` from roads, props and scatter. So **value 2 means "claimed by a structure / lot
border", not "water"** — the earlier "water tile" reading of this byte is withdrawn. (The same byte also
carries a continuous 0–255 **blend** value in unstamped cells: the POI placer writes one at
`FUN_18022f2d0:462` from a blended float — so the byte has two roles depending on whether a stamper has
touched the cell. This is why the weight-aggregate code can use `(&0xd & 0xfe) == 2` as its "water-class"
test: in the terrain path that tag is what suppresses height near claimed cells; the plain-English "water
share" label in §5.5 and `tgen.js` should be read as "claimed/lowland share".)

**A residual caution:** the exact z-vs-x assignment of road bits 1 and 2 beyond the reader quotes, and any
writer of `cell[0x17]` bits 2/4 outside the building context, were not checked.

### 5.4a The fixed finishing passes and the record lists they fill (line-level read 2026-12-04; front-A
findings `.opencode-findings/cwo-tgen-emitters-A-2026-12-04.md`)

Three passes run unconditionally, once per 32×32 section, after the per-tile loop
(`re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:3265-3268`): `FUN_1800f08c0` → `FUN_1800e4cc0` →
`FUN_1800ff3c0` → `FUN_1800f2540`.

**Three record lists live in a zone**, and the emitters differ mainly in which they write:

| list | location | record | capacity | written through |
|---|---|---|---|---|
| objects | `zone+0x88058`, count `zone+0x8b058` | 0x60 bytes | 128 (`"too many OBJECTS"`) | only `FUN_1800e46d0` |
| lights | `zone+0x48`, count `zone+0x80048` | 0x40 bytes: `+0x00 u16 type`, `+0x08 x` (32.32), `+0x10 z`, `+0x18 y<<32`, `+0x20 f32 radius`, `+0x24 colour`, `+0x28` RGBA, `+0x38 flag` | 8192 | the finishing passes and the lamp emitters |
| anchors | `zone+0x90c58`, count `zone+0x90d18` | 0x18 bytes | 8 | only `FUN_1800f5a10` (purpose INFERRED — a door/entry anchor list; its consumer is not yet located) |

- **`FUN_1800ff3c0` (25.8 KB) writes NO voxels** — only objects and light records. It walks a 4×4 tile block
  around the section and, per tile, lays out lamp clusters, fence posts, timber beams, corner posts, roof
  objects and wall lamps. **Two tiles are routed differently:** a tile whose stamped kind byte
  `cell[0x15] == 0x22` skips every feature, and `cell[0x15] == 0x24` leads to a lamp cluster
  (`re\decomp\FUN_1800ff3c0.condensed.c:421-426`). Per-tile seed from the tile coordinates with salts
  `+1`, `+0x12`, `+0x1f`, `+0x29`, `+0x47`, `+0x51`, `+0x11`, `+0x35` and moduli 3, 7, 10, 11, 100, 120, 150.
  Light-record type bytes used: `'Q' 0x51`, `'R' 0x52`, `'S' 0x53`, `'T'..'W'` 0x54–0x57, `0x1c..0x1f`.
- **`FUN_1800f08c0`** writes light records only: for every 2×2 tile quad it picks one corner of a building
  and adds one record of type `'S'` (0x53); 1-in-4 quad gate, salts `+0x1f7`, `+0x2b`, `+0x3b`, `+0x43`.
- **`FUN_1800f2540`** scatters green (Wet, type 3) plant voxels over building surfaces where a 2-D noise
  field exceeds a threshold (0.18; weights 0.75 / 0.25), for `cell[0xf] ∈ {0x17, 0x18}` only — 1-in-4 tile
  gate, `%3`, `%6`, `%7` — plus a few light records near the roof line.

**Follow-up pass (front-A-open-resolved, `.opencode-findings/cwo-tgen-emitters-A-open-resolved-2026-12-04.md`) —
8/9 resolved:** the `FUN_1800ff3c0` storey-loop locals are **header aliases** — `local_3ec` = header+0x64
(floor count = `ceil(cell[9]/floorHeight)`), `local_3e8` = +0x68 (`cell[0x10]` side mask), `local_3e6` = +0x6a
(`cell[0xf]` class); classes 0x1c/0x1a override them after the header call. The nearest-`'S'` scan converts
32.32 deltas by 2⁻³² and **skips a new record when an existing `'S'` light lies within 2.0 voxel-units**
(squared distance < 4.0). The `'r'` upgrade gate = `storey < ceil(cell[9]/15)` AND `(mix1 % 3) != 0` AND an
exact **4/5-probability** hash test on `M = (mix2·0xCCCCCCCD) mod 2³²` (passes iff NOT (M ≡ 3 mod 4 AND
M>>2 ≥ 0x0CCCCCCD); measured 0.800 over 2²² values). `FUN_1800f5a10`'s stack aliases all map into the
0xf0-byte header (+0x6a class, +0x28 roof class, +0x2c variant byte, +0x64 floor count, +0x68 side mask,
+0x24 the neighbour-is-foundation byte mask −X/+X/−Z/+Z from `FUN_180118720`, +0xe0..+0xe3 and diagonals
neighbour class bytes). Mask `0x111f9c7ea` is a **class-value mask** (admitted neighbour classes), not a
neighbour-position mask — the shift operand is the neighbour's class byte. `FUN_1800f2540`'s two inlined
fields are classic 2-D simplex at `(x·0.1+1234, z·0.1+4567)` and `(x·0.24+8917, z·0.24+2311)`, combined
`0.75A + 0.25B > 0.18`. The anchor list has **two consumers** — `FUN_18039b640`/`FUN_18039c410` ("pick one
random building anchor inside a 16-voxel tile"; settlement-region callers) — and a **second** anchor list
exists at `zone+0x90ad0` (stride 0x18, cap 16, written by `FUN_180162890`). `FUN_1800f08c0`'s dominance
winner rule = **max popcount of the corner side-mask, earliest index wins ties**; mask-0 corners never win.
**Still open from this front:** none — both named gaps resolved 2026-12-04
(`.opencode-findings/cwo-tgen-fixture-names-2026-12-04.md`). **The type-byte → fixture-name mapping:**
`FUN_1803a9cd0` is a **registrar, not a switch** (60,338 B, 9061 instructions, 0 indirect jumps; it writes
hardcoded `.cub` names into 327 sprite slots `app[K]`, stride 0x640c0 — the prior "selects names" reading is
corrected). The real mapping is the switch at `0x180377570`: `index = type − 1`, bound `0x72`, rel32 table
at `0x180527e7c` (**115 entries**: 88 fixed `mov ax, imm16; ret` subscripts, 27 dynamic for type `0x41..0x5b`
which read the subscript from `object+0x30`; default `0x31` = street-light.cub). Consumer `FUN_18036de30`
applies `slot = app[subscript]` (second-level fallback slot `0x30` = gray-cube.cub). **Light records** (same
consumer, different lookup): `FUN_18036de30` walks `zone+0x48` stride 0x40 and uses the u16 type DIRECTLY as
the registrar subscript — `'Q'`→lantern.cub, `'R'`→wall-lantern.cub, `'S'`→wall-torch.cub, `'T'`→inn-sign.cub,
`'U'`→item-shop-sign.cub, `'V'`→armor-shop-sign.cub, `'W'`→weapon-shop-sign.cub, `0x1c..0x1f`→wall-ivy1..4.cub.
Emitter object bytes all map: `0x15`→furnace, `0x16`→anvil, `0x70`→customization-bench, `0x17`→saw,
`0x18`→workbench, `0x19`→spinning-wheel, `0x1a`→loom, `0x1b`→campfire, `0x1e`→big-iron-door, `'q'`→wood-mat,
`'d'`→counter, `'c'`→bed, `'o'`→bedtable, `'r'`→book-shelf, `0x5f`→table, `0x20`→stool1, `0x5c`→sitting-eagle.
**Remaining unmapped:** object types `0x41..0x5b` (per-record dynamic sprite id), and the type bytes for
`icon-outpost.cub` / `sprites/light-chest.cub` (real strings, not referenced by the registrar).

- `cell[0xf] ∈ {1,3,6,7,8,9,0xe,0xf,0x10,0x14..0x18,0x1c,0x20}` → **`FUN_1800f5a10` = `buildPrimaryColumn`**
  (23,066 B): the building painter — shell, pitched roof, floors, stairs, windows/doors, timber framing,
  chimneys, round keeps. Ported from the 0.2.1-derived `OmegaBuilding.cpp` in `web/js/omegabuilding.js`
  (CITED logic; its sub-functions' addresses and constants were re-read in 0.2.5 at
  `0x1800e7850/0e8030/0e85c0/0fb8a0/0fb0d0/108660`, and the palette helpers at
  `0x18010e420/115260/1157a0/0e5b40`).
- other codes → `FUN_1800fc580` (4), `FUN_1800fcea0` (5), `FUN_1800fb4c0` (10, thin wrapper →
  `FUN_18010ed80` + `FUN_1800e9c00`), `FUN_1800fbc60` ({0xb,0xc,0xd}), `FUN_1800fc820` ({0x11,0x12,0x13}),
  `FUN_1800e6c10` ({0x19,0x1a}), `FUN_1800fb520` (0x1b), `FUN_1800e5ea0` ({0x1d,0x1e,0x1f});
  flag extras `FUN_1800ed3d0` (`cell[10]&4`), `FUN_1800ed010` (`cell[0x15]==0x20`),
  `FUN_1800ebc50` (`cell[0x17]&3`), `FUN_1800ec6f0` (`cell[0x17]&4`), `FUN_1800ed5e0`
  (`cell[10]&3`), `FUN_1800ee410` (`cell[10]&0x18`).
- `FUN_1800fb520` (1,814 B, fully read): **water-side emitter** — requires the top voxel to be material 10
  (water), then writes a 3-wide strip of `0x083c556e` (**material 8**, RGB 110,85,60) at the water surface
  and appends a record of type `0x5c` with variant `(hash>>16 ^ hash) & 3`.
- Decoration chooser `FUN_1804e9240`: gate `cell[0xe] ∈ {1,3,4,5,6}`, `cell[0x15] != 0xe`,
  `cell[0x17] == 0`, `cell[0xf] == 0`; `hash(salt 0x3b0b357e) % 100`: `< 2` → type 1 (size
  `max(1, 0.1·(cell[8]·0.5 + h%7+10))`), `< 4` → type 2/3 (size 2–5, 50% flag), else none.
- `FUN_1800e6b20` (2,200 B): two-stage simplex **tile classifier** for detail records (stage A
  `noise(z·0.01+8437, x·0.01+9843) ≤ −0.1` → `FUN_1804e88b0`; stage B `noise(z·0.01+234234, x·0.01+34234)`
  → variant 1/2; land-mask `0x88f`; `+0x12 = mixGR(seed+1) % 360` = a rotation angle in degrees). It is
  **not** a "feature builder".
- **`FUN_1800e46d0` (1,477 B) — object-record appender + voxel clear (EXACT):** validates that every voxel
  of the object's AABB has material in mask `0x100003` = **{0, 1, 20}** (air, cleared ground, deep water)
  and is ≤ 0x14; pass 2 rewrites those voxels to **material 1** (RGB masked `& 0xf7ffff`, i.e. bit 19
  cleared) — for record types in mask `0x5000000e` it sets bit 19 (the tinted variant); appends a 0x60-byte
  record at `zone+0x88058` (cap 128, overflow message `"too many OBJECTS"`).
- Nine fixed finishing passes per section, in order: `FUN_1800e2b60`, `FUN_1800f4be0`, `FUN_1800e3cc0`,
  `FUN_1800efd80`, `FUN_1800f08c0`, `FUN_1800e4cc0`, `FUN_1800ff3c0` (25.8 KB), `FUN_1800f2540`,
  `FUN_1804e5a40`.

### 5.4c Front C — decoration palettes, the grid loop and the chunk lists (open questions resolved
2026-12-04; `.opencode-findings/cwo-tgen-emitters-C-open-resolved-2026-12-04.md`)

1. **Arm colours are EXACT** (`FUN_1804875c0` builds one 9-dword palette ctx shared by both calls). Low pair
   (ctx[1..3]) = `lerp(260 + 40·u1, 150, p14)`, `lerp(160 + h2%20 + 40·u1, 100, p14)`,
   `lerp(30·u1 + 60, 200, p14)` with `u1 = roll(h+1)%10⁶/10⁶`, `h = hash(param_4·0x165667b1 + param_5·0x27d4eb2f + 0x554d99fd)`;
   high pair = `(0.75·paletteA + 0.25·low)·0.5`; written colour = `lerp(low, high, yfrac)·0.5` (§7.1 helper math).
2. **The type-2/3 "grid loop" (0x1804d912c–0x1804d98cf) is a neighbour-decoration check + sub-chunk
   materialiser, not a per-cell emitter walk.** Rectangle half-extents `a = (out[8]>>1) + floor(size) + 3`,
   `b = 2·floor(size) + 3` (type 2: X=a/Z=b; type 3 swapped); tiles map onto 1024-voxel sectors (64×64 tiles
   × 16 voxels), sector key hashed with murmur3 fmix64 into a 64-slot probe table at `sector+0x301800`,
   indexing 0x180c0-stride sector records whose tile grid sits at `rec+0x1c` stride 0x18 — the same records
   `FUN_18036d260` averages. The scan **stops early** at the first tile whose record shows decoration state
   (`byte+0x1d != 0`, `byte+0x1c == 0xa`, or `dword+0x22 & 0x1b`); only on full completion does the single
   type-2/3 thunk run, with the tile's own coordinates. Early stop → the per-`cell[0xe]` fallback switch runs
   instead (the thunk is skipped).
3. **`FUN_18048e160` pads (`param_7 < 3`) carry no angular offset:** six 0xc-byte waypoints
   `(x = tileX, z = tileZ, y = base + shifted copies of the two height dwords)`; the five sinf/cosf pairs in
   that path are **dead code** (sinf result discarded before cosf, no store consumes either). Only the
   `param_7 ≥ 3` walk applies the sin/cos yaw offset.
4. **Branch W of `FUN_180484000` is `%50` with offsets, NOT mod 7** (correction to the parent read): W2 gives
   `A = (roll(s+3)%50 + 180, roll(s+4)%50 + 120, roll(s+5)%50 + 240)`, `B = A + (roll(s+6)%50 + 100)`; W1
   unchanged (`A = (roll%100 + u + 150, u, roll%230 + u)`, `B = A + (roll%50 + 100)`). `FUN_180484a60` base
   `A/B = (roll%10, roll%50+100, roll%80+50)` with the documented blend overrides; `FUN_180484f70` base
   `A = (0, 180, 100)`, `B = (255, 320, 0)`, snow override `(220, 235, 320)` when `param_5 < 0.3`.
5. **Sparse mode (ctx[8] = 1) is reachable — exactly one caller sets it:** `FUN_18048e160` (`cell[0xe] == 4`)
   for its leaf arms + central blob (1-in-8 voxel skip + 50-grey path, §1.5). Every other caller stores 0.
6. **`[rbp+0x16d8]/[dc]/[e4]` = lanes 0/1/3 of `FUN_18036d260`'s 4-float result** — area-weighted averages of
   the sector tile-record ushorts (weight `(overlap²·2⁻³²·2⁻⁸)²`, lanes 1–3 ÷255, lane 0 raw), sampled at a
   jittered position (`%6` jitter from the hash). The palette selector receives `t = c = lane0`, `p = lane1`,
   `b = lane3`; the `record+0x14` bit-6 fraction accumulator is separate. Lane *semantics* stay INFERRED —
   what writes those ushorts was not traced.
7. **chunk+0x8b8f8 / +0x8c900 are consumed by `FUN_18031d040`** (frame-subsystem spawner): list 1 (128×0x20
   `{bool,x,z,y}`, ±5-tile 32-voxel window around the view, dist² ≤ 128², spawn gate `% N` with N = 100 or a
   per-type table when bool < 3) appends object records of types 110/112/114/116 into `world+0x270f68`
   (cap 256); list 2 (64×0x28, ±3-tile window, dist² ≤ 64², 1-in-16 gate) calls `FUN_180328390` placements
   (max 8 spawns/call, 64 total). List 1's bool is `FUN_18048be90`'s `0.5 < param_9` — i.e. Q6's lane1 — so
   the spawn-type table is picked by "average lane1 > 0.5". Both lists are zeroed on section reset
   (`FUN_1804e8ca0`).

### 5.5 Phase C/D guards (EXACT)

Height is rejected (`terrain_generation_rejected`, `invalid_height`) when outside **[−256, 66048]**
(`DAT_18053400c / 534008`) or `|x| > 0x7f7fffff`. Phase D slope: `500.0` is the rounded-slope bound;
the per-axis blend threshold is **2.5** (`DAT_1804fe700`), bias −2.0. Biome aggregates feeding the
columns: `FUN_180111db0` (5-float weight aggregate; kernel weight `(overlap²)·(2⁻³²·1/256)`,
dominant-class height offset `min(1,(w−0.5)·10)·(0.75·min(1,x·0.1)+0.25)·(classH/classW)` — **corrected
2026-12-05:** no inner `min(1,x·0.1)` term exists; see `.opencode-findings/cwo-terrain-gen-decompile-2026-12-04.md`),
`FUN_18011a750` (5-channel histogram on `cell+0x12`), `FUN_18011a360` (7-channel on `cell+0xd` + water-edge
blend `(f·(−0.125)+1)²·(3−2f)`, `f = √(dx²+dy²)`, **guard is `d² < 64`, i.e. `d < 8`** — the earlier "f < 64"
reading conflated squared distance with distance). **Port divergence (2026-12-05):** `tgen.js`'s `b110` still
runs its height/width terms on the ported stand-in fields (`i5={4,16,48,112}`, `b6≡0`, `typ≡0`,
noise-derived `zt`/`b13`) where the real `FUN_180111db0` consumes live record bytes (`+0x00` LEVEL, `+0x0a` s8,
`+0x0c`, `+0xd`/`+0xf` kind gate incl. the `{1,0x1c}` mask set, `+0x12` class switch, `+0x13` flag) — the
viewer's aggregate stays a stand-in until the per-cell property records are ported (same case-(b) gap as
`columnLayers`). **Fixed 2026-12-05** (`8d9880c`, smoke-verified): `waterFactor`/`zoneEdgeCov` parity
(stripes → the binary's diagonal checkerboard) and distance (anchor corner → nearer);
`b110`'s warp axis-swap restored — so that part of the divergence is closed; the stand-in fields above
remain, and `b110` still has no JS caller (`heightRaw` goes through `world2019.height`), which the
terrain-gen RE confirmed is **pure 2019 lineage** (0/17 characteristic constants differ).

**The placer blend — decoded 2026-12-06** (`.opencode-findings/cwo-placer-layer-blend-2026-12-06.md`; three
independent runs agree on the blend, differ on how far the record bytes alone carry it): per cell the POI
placer rewrites `LEVEL′ (+0) = (avgH + 100(m³−m) < 65535) ? trunc(carry + max(0, avgH + 100(m³−m))) : 0xFFFF`
(plus chained additive river/noise refinements L1/L2), `byte(+0x0c) = (avgB ≤ 1) ? trunc(carry +
255·max(0,·)) : 0xFF` (the real p10), `+0x0d` same shape on ch3 with waterway `→2` / score-gate `→4`
overrides, `+0x06 = clamp(score·50+10+old, 0, 255)` with waterway arms `min(10, 100·fVar72)` (the real p5
source), `+0x05 = −max(0, L − 506)`, and `+0x14` OR-sticky bits (bit7 ⇔ ch3n > 0.1, bit6 ⇔ ch5_raw > 0.1;
the reader-side proof `FUN_18036d260.condensed.c:212-213` pins the record base). ch1/ch2/ch3/ch5 come from
detail sampler `FUN_1802390b0`'s Σw² accumulations over **runtime feature tables** at `param_1−0x54…`
(`100·(feat³−feat)` correction) — so real p5/p7/p8/p10 stay blocked on M1 (who fills the placer-context
feature tables), M2 (river sampler `FUN_1802394a0`), M3 (score inputs); one run reads p5/p6 as computable
formula-wise from the LEVEL′ bytes ÷255 means. The viewer's stand-in `columnLayers` remains until M1-M3 are
ported or the 2019 source decider family replaces the path (see `surfaceblock2019.js`).

---

## 6. Materials — what is placed where, and what each ID is

This section supersedes the material table in `MATERIALS.md` §3b where they differ.

**The voxel's top byte is the `BlockType`** — and its numbering **is** the 2019 `BlockType` enum
(`release/include/cube/BlockIds.h`). That was proven by earlier research (multi-constant co-occurrence in
Omega's own classifier) and re-confirmed here: the reader tests `>> 0x18 != 0x14 && != 0` (LightSource, Air).
*(An earlier edition of this section said the two numberings differed; that was wrong — the apparent
"5/6 swap" came from reading 6 as "surface" when it is in fact **Building**, used for lit landmark voxels.)*
The enum carries **no ice, slippery-ice or mud entry**, and none exists in 0.2.5 (§6.2).

**How a voxel gets its type.** Three writer paths exist:
1. *Procedural* — the section generator's column fill calls the decider `FUN_1800e0800` and writes a
   fully composed word through the gate writer `FUN_1801143a0` (28 direct sites). The type is a **variable**
   there, so an "immediates" census does not see it.
2. *Typed primitives* — `FUN_180111840` (column) and `FUN_180110440` (fill box) take the type as their 10th
   argument and OR it into the top byte (`re\decomp\FUN_180111840.condensed.c:60`). Every immediate passed at
   their call sites is in `{0,1,2,3,4,5,10,14,19,20}`.
3. *Object records* — trees, props and fixtures are placed as `.cub` records via `FUN_1800e46d0`, which
   first clears the ground beneath them to **Solid (1)**.

### 6.1 The material table (0.2.5, generator-side)

| id | name | placed by — where | confidence |
|---|---|---|---|
| **0** | **Air** | the generator returns `0xff` for every surface-or-above voxel with `y ≥ 501`; clear-to-air emitters (`FUN_1800e9500`, `FUN_1800f03e0`) | EXACT |
| **1** | **Solid** | 13 structure builders (walls/floors/frames, e.g. `FUN_1800e7e10`, `FUN_18010b4e0`); `FUN_1800e46d0` rewrites the ground under every placed object to Solid (RGB bit 19 cleared; set for tinted record types) | EXACT |
| **2** | **Water** | fill-box emitters: `FUN_1800e3cc0`, `FUN_1800e87a0`, `FUN_1800ee410`, `FUN_1800ebc50`, `FUN_1800f5a10`, `FUN_18010ec00` | EXACT |
| **3** | **Wet** | the column fill's shoreline branch (`FUN_1804d3ab0.condensed.c:1188` `cVar13 = '\x03'`); `FUN_1800ebc50` ×9 (pool rims); `FUN_180109680`, `FUN_180109880`, `FUN_1800f5a10`; the ellipse-shell builder paints Wet with the grass colour on low wet ground | EXACT |
| **4** | **Grass** | `FUN_1800ea210`, `FUN_1800eaef0`, `FUN_1800f4be0`, `FUN_180108e90` (caps and lawns) | EXACT |
| **5** | **Ground** | the decider's deep layer (`y ≤ depth0`, earth colour `FUN_1800e0a90`); `FUN_1800ea210` ×4 | EXACT |
| **6** | **Building** | the decider's surface and slope blend (`t ≥ 0.5`, lit colour `FUN_1800e1d90`); `FUN_18010fd40` frames; the landmark builders' lit voxels (`uStack_1a5 = 6`) | EXACT |
| **7** | **Tree** | no typed-voxel writer found; trees are placed as object records (path 3) | OPEN |
| **8** | **Leaves** | the organic builder `FUN_1800e5ea0` (per-sector emitters for `cell[0xf] ∈ {0x1d,0x1e,0x1f}`): every non-zero shape voxel is written as type 8 with a per-voxel colour from `FUN_180110d90` (`re\decomp\FUN_1800e5ea0.condensed.c:493`); shapes: 0x1f a tree ring, 0x1e a ruin cross, 0x1d a canopy disc. Also `FUN_1800fb520`: a 3×3 Leaves patch `0x083c556e` on the water surface | EXACT |
| **9** | **Sand** | the decider (`p7 < 0.5 && p6 < 0.1`, replacing Ground); **and** the column fill's beach rule (`:1453` `cVar13 = '\t'`), guarded by a neighbouring cell's **byte `+0 == 0x24`** in the generator's own 6×6 window (`acStack_737[... * 0x18]`, no `+0x15` offset — `re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:1417-1419`), coverage `> 0.75`, a histogram lane `< 0.1`, and the type not in `{0x11, 0x13}`. What byte `+0 == 0x24` denotes is OPEN. (Do not confuse it with the **kind byte `+0x15`**: the biggest finishing pass gates props on that *different* byte — `+0x15 == 0x22` suppresses all props for a tile, `== 0x24` enables the lamp cluster, `re\decomp\FUN_1800ff3c0.condensed.c:421-426`.) | EXACT rule / byte meaning OPEN |
| **10** | **Snow** | `FUN_1800f5a10` (×1); **and** the sea fill `0x0affffff` (top byte `0x0a`, white) written for surface-or-above voxels below y=501 — as read; whether Omega types its open sea as Snow is unresolved | EXACT value / name OPEN |
| 11 | SnowLeaves | no writer found | OPEN |
| 12 | Undergrowth | no writer found | OPEN |
| 13 | Path | no writer found (the `0xd` in `FUN_180114f70` is a water *tile class*, not a block type) | OPEN |
| **14** | **Rock** | `FUN_1800e6c10` (×6, rock frames) and `FUN_1800fcea0` (lamp posts) | EXACT |
| 15 | — | no writer found | OPEN |
| 16 | Ladder | no writer found | OPEN |
| **17** | **Lava** | **no writer found in 0.2.5** — no function passes `0x11` as a block type; `LAVALANDS` exists only as a zone name | NOT FOUND |
| **18** | **Cave** | written by the organic builder `FUN_1800e5ea0` for shape voxels of kind 3 (`re\decomp\FUN_1800e5ea0.condensed.c:495` `uVar16 = 0x12;`) — i.e. the ruin-cross / canopy builder uses type 18 for its solid "structural" voxels. **Corrected 2026-12-04** (previously listed as "no writer found"). Its *name* ("Cave") is the 2019 enum's; what this shape-3 voxel represents in-game is INFERRED | EXACT write / name INFERRED |
| **19** | **Poison** | `FUN_1800fd5b0` — **not pools** (corrected 2026-12-04): this emitter is a **road / bridge footprint builder**, dispatched on `cell[0xe] == 10` (`switch((byte)puVar40[7])`, `gen:2753/2807`). It lays a sloped Solid(1) roadway with a per-voxel colour ramp, Solid 6×6 piers, and **Poison posts**: two **4×4** posts at the roadway's ends, from ramp-bottom up to `surface − 20` (`:371`, `:420`), or — on a 1-in-2 roll — two **2×2** Poison posts (`:501-534`). It also places torch light-records of type `0x30`. Colour `noise·0.75 + (30,20,45)`; **no light level** on the poison itself. | EXACT |
| **20** | **LightSource** | 7 builders: `FUN_1800fc820` (lamp on tile class `0x13`), `FUN_1800fcea0` (post tops ×5), `FUN_1800f5a10`, `FUN_1800e6c10` (window light, gated on record `+0x11 & 3` / `& 0xc` with `& 0x10`), and via `FUN_18010b0a0` (`local_1bd = 0x14`); **no light byte** | EXACT |
| 21, 22 | — | no writer found | OPEN |
| 23–30 | Storey0–7Floor | no writer found (`storey + 23` is absent; only reader-side `cmp …, 0x1e` checks exist) | OPEN |
| — | **Ice / slippery ice** | **do not exist** — no id, no flag bit, no string anywhere in the binary (every `ice` string is `device`/`service`/`sprite`; `ICE` hits are Vulkan strings, the zone name `ICEFIELDS`, and the items `ICE CREAM` / `WATER ICE`) | NOT FOUND |
| — | **Mud** | **does not exist**; the nearest real material is **Wet (3)**, a shoreline / underwater ground type, not a slippery surface | NOT FOUND |

### 6.2 The decider `FUN_1800e0800` — the only terrain-type formula

```
mask = (p7 < 0.5) && (p6 < 0.1)              // p7 = steepness weight (layer 3), p6 = sand weight (layer 2)
y ≤ (mask ? 10 : 0)        → Ground (5)     [Sand (9) when mask]   earth colour
y <  (mask ? 0.05 : 20)    → blend lit ↔ earth; type 6 when blend ≥ 0.5, else as above
otherwise                  → Building (6)   lit colour
```
It cannot produce lava, poison, path or rock. Its inputs are smoothed tile-record fields (LEVEL bytes, a
`+0x0c` byte, a hard-wired 0, and the water average from `FUN_18036d650`) — **none is a lava or poison
channel**, which is why 0.2.5 has no procedural lava or poison terrain.

### 6.3 Material-set masks the engine tests (EXACT — each found by literal search of the 0.2.5 decompiles)

- `0x100401` = {0, 10, 20}: **transparent** — air, Snow/sea, LightSource. 15 uses of the idiom
  `(mat>>24) < 0x15 || (0x100401 >> (mat & 0x1f) & 1) == 0` (e.g. `FUN_1800fb520.condensed.c:83,99`,
  `FUN_1800f2540:423`, `FUN_1800fd5b0:704`, `FUN_18010d0d0:161`).
- `0x100003` = {0, 1, 20}: **clearable** — an object may be placed only where every voxel of its box is in
  this set (`FUN_1800e46d0.condensed.c:121`; also `FUN_1800e5d80:401`, `FUN_1800e5ea0:522`,
  `FUN_18010ebd0:60`, `FUN_1804dcf70:286`).
- The constants `0x100001` and `0x268` do **not** occur in any 0.2.5 decompile; an earlier report's
  "plantable mask 0x268" was never verified and is withdrawn.

### 6.4 Caveat on "no writer found"

The census covers the two typed primitives' call sites, every immediate store into their type slot, and a
read of the main column fill. A type computed in a register from data, or written via a path not yet
decompiled (the ~25 large Phase F emitters and the `FUN_18048xxxx` decoration emitters), would not appear
as an immediate. The **string** and **flag** negatives — no slip/mud/ice block, no flag bit — are
independent of this and stand on their own. Full evidence:
`.opencode-findings/cwo-tgen-material-ids-verified-2026-12-04.md`.

---

## 7. Palette and colour rules used by the generators (EXACT unless marked CITED)

- **Simplex core** `FUN_1800e2850` (577 B): input rotation `u = (0.7x − 0.7y)·0.32`, `v = (0.41x + 0.41y)·0.32`,
  F2 = 0.3660254037844386, G2 = 0.21132486540518713, falloff `(0.5 − r²)⁴`, ×70. Ported 529/529.
- **Earth colour** `FUN_1800e0a90` (4,857 B): site-1 `noise(x·0.015+1883, z·0.015+98984)` →
  `{R,G,B} = a·50 + {260,120,0}`; site-2 `noise(x·0.01+431, z·0.01+873)` with amplitude `n·30+30`;
  beach→sand blend below h=600 (`t = ((h−500)/100)²`, sand `{300,250,0}`); rock blend when `param_5 < 0.2`.
- **Grass colour** `FUN_180112d90` (2,720 B): `rampA = ((n+1)·0.5)²` at `(x·0.005+343, z·0.005+9233)`;
  `rampB = (0.5−h)+(n+1)·0.5` at `(x·0.02+6654, z·0.02+778)`; `rampC = (n+1)·15` at `(x·0.01+244, z·0.01+8938)`;
  R uses `−50 − 60·hSea`.
- **Rock colour** `FUN_1800e1d90` (2,740 B): the shared lit-RGBA coder; blends into both the terrain
  surface and the building painter.
- **Terrain colour port erratum (2026-12-04):** the ported authority is `web/js/terrain-material.js`
  (smoke-tested, read from the same decompiles). Corrections to the summaries above: earth site-1 stored
  B = `DAT_1804fe550` = 10 (constant, not `v`); beach blend = `col·t² + sand·(1−t²)` (sand at LOW height)
  with sand = `{300+b, 250+b, 100+b}`; earth stage-E rock blend = `out·(1−r) + (r·0.5)·(rock+{220,235,320})`;
  grass R lane = the `(hSea + rampA)` product against the DLL lane vectors (not the collapsed summary);
rock second octave freq = 0.04 (not 0.02) with the quintic `(sum > 1 ? 0 : 1−|sum|)⁵` and the `p8` tint
   also multiplied by the shdup lane. `materialDecision` matches the decompile ternary exactly (mask true:
   threshold 10 / blend while `p10 < 20`, `t = (p10−10)/10`; mask false: threshold 0 / blend while
   `p10 < 0.05`). **Ported 2026-12-04** — `web/js/terrain-material.js` smoke-tested: `columnLayers`
   implements case (b) as INFERRED channels (p5 = water/beach-band sand share over the weighted ±16-voxel
   window, p6 = 1−p5, p7/p8/p9/p10 = 0 with tags) because the real per-cell bytes are rewritten by the POI
   placer (`FUN_18022f2d0:441-468`) and are not in `tgen.js`; full mapping + smoke in
   `.opencode-findings/cwo-tgen-column-layers-2026-12-04.md`. The viewer renders the engine's half-intensity
   voxel byte (`0.5·c`, writer `FUN_1800e05e0`).
- **Building palettes** (CITED from `OmegaBuilding.cpp`, addresses re-read in 0.2.5): `wallPalette`
  `FUN_18010e420` — 12 styles (0: base 225 span 25; 1: `100+roll%100`; 2: hue-ish
  `120+0.5v, 120+0.5(50+r), 120+0.5(255−v)`; 3: `130+50, 100+30, 50+30`; 4: `40+40`; 5: `260+30, 220+30,
  140+30`; 6: wood `150+50, 120+30, 90+30`; 7/8: `(238,238,226)`; 9: `base+58/60/63`; default
  `90+70 span 25`); `roofPalette` `FUN_180115260`, `trimPalette` `FUN_1801157a0`, `floorMaterial`
  `FUN_1800e5b40`. `styleFor` (region style `FUN_180116e60`) picks the style from the tile kind and the
  area coordinate. Packed building voxels: `0x06000000 \| halfByte(R) \| halfByte(G)<<8 \| halfByte(B)<<16`
  (material 6, half-intensity RGB); interior air `0x00016400`, keep/crenel gaps `0x00036400` and the
  door-object marker `0x01096400` (material 1) are sentinel words the painter writes directly.
- **Masonry stone** `wallStoneRGB` (`0x1800e6af0` + `0x180114e20`, re-read in 0.2.1 and 0.2.5-stable
  region): base `90 + roll(seed+708)%70`, mortar bump on `h%5==0`, lane highlights `(base+roll(seed+salt)%25)/2`
  with salts 5323 / 123 / 223.
- **Scenery** (trees/rocks, `web/js/scenery025.js`, CITED from `OmegaScenery.cpp`): bark
  `260+40b, 160+roll%20+40b, 60+30b` (halved at write); broadleaf needles/leaf pigments by climate; mesa
  body `(127,127,127)` with a top-grass cap `(96,150,66)` unless dry.
- **Decoration palettes** (front-C resolved, details + store sites in §5.4c): `FUN_1804875c0` arm colours —
  low pair = three `lerp(...,·, p14)` values off one hash roll, high pair = `(0.75A + 0.25·low)·0.5`;
  `FUN_180484000` branch W = vector `%50` with offsets (180, 120)/(240)/(100) — **not mod 7**;
  `FUN_180484a60`/`FUN_180484f70` base palettes incl. the snow override `(220, 235, 320)`.

---

## 8. What is still OPEN (honest list)

1. **Second-order helpers** (~55 callees of the Phase F emitters, `FUN_1804891b0`, …) are still read only at
   call-graph level — the main emitters themselves got line-level reads 2026-12-04 (fronts A–D, §5.4–§5.4c).
   Named gaps remain: fixed names for object types `0x41..0x5b` (dynamic — the sprite id is a per-record
   `object+0x30` field, no constant in the switch), the type bytes for `icon-outpost.cub` /
   `sprites/light-chest.cub`, and any writer of `cell[0x17]` bits 2/4 outside the building context (§5.4b).
   (The fixture-name mapping and the light-record consumer were resolved 2026-12-04 — §5.4a.)
2. **Material IDs** — see §6: the generator writes 0, 1, 3, 5, 6, 8, 9, 10 (and 15/20 by test); the
   placement of lava, poison, path, rock, sand and light-source blocks is being traced against the
   2019 `surfaceBlock` reference (separate pass).
3. **Enum meaning of per-cell class bytes** (`cell[0xd]`, `cell[0x12]`, `cell[0x15]`, …): values are
   known, names are inferred from usage.
4. The two task thunks that drive the section generator have **no static referencers** (runtime-initialised
   function pointers); their owning class is not recoverable statically.
5. The three extra `writeVillageLots` copies were checked for **direct** callers only (none found);
   indirect references are unchecked.
6. **Lot edge-flag geometry** — the four 0..3 flags that select an anchor building's kind (§3.3) are
   known by their guard combinations, but which side of the lot each flag describes was not decoded.
7. Ports: `tgen.js`'s `b110`/`waterFactor` are confirmed at algorithm level but not yet diffed
   line-by-line against `FUN_180111db0` / `FUN_1804cb910`; the earth/grass/rock colour chain is now ported
   (`web/js/terrain-material.js`, §9) but its per-column layer inputs are still inferred; coverage and
   class-accumulation are decompile-verified but not yet re-ported.

**Closed since the first edition of this document:** village building-kind selection (§3.3 — it is in
`writeVillageLots`), the kind-8 footprint (26 cells, row 3 absent), the three unexplained `areaPass`
callees, and the caller of the 2×4 small-room stamper (the finalizer's closing sequence, §4). Also closed
2026-12-04: the front-A/C/D follow-up question sets (§5.4a, §5.4b, §5.4c) — all but `FUN_1803a9cd0`'s name
tables; the branch-W `%50` correction; sparse-mode reachability (`FUN_18048e160`); both chunk-list consumers
(`FUN_18031d040`); the `cell[0xd]` = "claimed by structure" correction (§5.4b). Also closed 2026-12-04
(later passes): the type-byte → fixture-name mapping (`FUN_1803a9cd0` = registrar + the `0x180377570`
switch, §5.4a) and the light-record consumer (`FUN_18036de30`).

---

## 9. Port status of the generators in this repo

| generator / rule | file | status |
|---|---|---|
| simplex core, warp pair, base tile evaluator | `web/js/tgen.js` | 529/529 verified against the live DLL |
| POI placer phases | `web/js/tgen.js` (partial) + spec | decompile-verified; the two density leaves now specified, not yet merged |
| village lot layout (`writeVillageLots`) | `web/js/omegavillage.js` | complete port of the 0.2.1 `.inc`; logic confirmed present in 0.2.5 |
| building column painter (`buildPrimaryColumn`) | `web/js/omegabuilding.js` | complete port of `OmegaBuilding.cpp`; sub-function constants re-read in 0.2.5 |
| wall/tower/courtyard layout + palettes | `web/js/omegawalls.js` | ported; `styleFor` = `FUN_180116e60` confirmed |
| scenery (trees, rocks) | `web/js/scenery025.js` | ported from `OmegaScenery.cpp` |
| landmark emitters (ellipse/band/capped fill) | `web/js/building-emitters-025.js` | kind-7 walk + colour coder ported; kinds 8/11 and 9 specified, not merged |
| village wiring | `web/js/village-generator.js` | integration glue (lot layout → painter); not a decompiled port |
| terrain material decision, earth/grass/rock RGB | `web/js/terrain-material.js` | ported + smoke-tested 2026-12-04 (see the §7 erratum); per-column layer aggregates (`FUN_18036d260`) not yet ported — `columnLayers` returns zeros |
| coverage, class accumulation (`FUN_180111db0`/`FUN_18011a750`/`FUN_18011a360`) | — | decompile-verified (§5.5), **not yet ported** |
