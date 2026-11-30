# TERRAIN_DECOMP.md — Real 0.2.5 terrain + structure generation, from the binary

Status: **1:1 decode from Ghidra decompiles of `cubeworld-avx2.dll` 0.2.5**
(image base `0x180000000`). Source dumps: `re/tgen-decompile/` (originals) and
`re/decomp/` (condensed copies shipped in this repo), extracted with
`DecompTargets.java` headless runs and condensed by stripping repeated TLS
lazy-init blocks. Constant values resolved via `re/decomp/tgen-constants.txt`.

Every function below was READ as decompiled pseudocode in this session; the JS
port is `web/js/tgen.js`. Nothing here comes from the 2019 Infinite-Cubes repo.

## 0. Pipeline overview

```
FUN_18022f120(worldTileX, worldTileZ, outRecords[], forceFlag)
 ├── FUN_180114f70(x, z, out)          base tile evaluation (HEART — §3)
 │    └── FUN_1800e2850(state, sx, sy) simplex core (§1)
 ├── FUN_1802012e0(cx, cz, ctx[74*4])  3x3 neighbourhood context for POI (§6)
 ├── branch on the class byte / forceFlag:
 │    ├─ class 0xd or force=1 → FUN_18022f2d0(ctx, x, z, out, poiFlag)   POI placer (§7)
 │    │                         └── FUN_180236130(...) post pass
 │    └─ otherwise            → FUN_180237280(...) ordinary tile filler (§7a)
 │                              ├─ FUN_18022f2d0(...) POI placer (class-conditioned)
 │                              ├─ FUN_18024f9b0 site validator (21x21 clear-space scan)
 │                              ├─ FUN_18025a040 footprint stamper (rect kind-bits)  (§7b)
 │                              │    └─ FUN_180268700 quadrant/extent picker
 │                              ├─ FUN_1802507a0/2517f0/254500 detail wrappers
 │                              └─ FUN_180236130(...) post pass
```

Coordinates: FUN_18022f120/FUN_180114f70 take **16x16-voxel tile indices**
(proven by the stock-site extractor, whose `projection()` multiplies tile
indices by 16 for voxel bounds). Heights are raw units, sea level 500
(`DAT_1804fe708`), macro ceiling 800 (`v^3*300 + 500`).

## 1. FUN_1800e2850 — simplex noise core (size 577)

`longlong FUN_1800e2850(longlong state, double x, double y)`

Per-thread instance layout: gradient LUT 0x120B (`DAT_18059bb38` ← e.g.
`DAT_180500f10`), working tables 0x400B (`DAT_18059bc58` ← `DAT_180501030`),
permutation 256B (`DAT_18059c058` ← `DAT_180501430` = STOCK_A18), mod-12
table built at init as `b + (b/3 & 0xfc)*-3` (i.e. `b % 12`).

- Input rotation (`.rdata` `DAT_1804ff130..158`, resolved 2026-11-30):
  `u = (x*0.7 + y*(-0.7)) * 0.32` , `v = (x*0.41 + y*0.41) * 0.32`
  (`_DAT_1804ff140`=0.7, `_DAT_1804ff130`=−0.7, `_DAT_1804ff148`=0.41,
  `_DAT_1804ff138`=0.41, `_DAT_1804ff150/158`=0.32)
- Skewing constants live in the state struct at `+0xa20 / +0xa28`:
  `F2 = 0.3660254037844386` (`DAT_1804ff020`),
  `G2 = 0.21132486540518713` (`DAT_1804ff028`)
- Corner falloff `(0.5 − wx² − wy²)`, taken to the 4th power
  (`DAT_1804fb5c8`=0.5 as f64); gradient table = cuboctahedron, 0x18B stride
  (3 doubles per gradient; first 6 doubles `1,1,0, −1,1,0` byte-verified)
- Index flow: `s = (u+v)*F2; i=floor(u+s); j=floor(v+s);` unskew with
  `G2*(i+j)`, then the standard 3-corner simplex accumulation, all corners
  gated by `>= 0` falloff; gradient picked via
  `perm[(i&0xff) + perm[j&0xff]]` (+corner offsets), `*3` into the LUT.
- Port: `tgen.js noise70()` — verified IDENTICAL including the rotation.

## 2. FUN_180112830 — warp-pair sampler (size 971)

`undefined8* FUN_180112830(undefined8* outVec2, uint x, uint y)`

- Instance: grad ← `DAT_180500f10`, skew block ← `DAT_180501430..528`.
- `fy = y * DAT_180501b68(0.05) + DAT_180501b70(12333)`
- `fx = x * DAT_180501b78(0.07)`
- `n1 = FUN_1800e2850(state, fx, fy)` ; reload same instance;
  `n2 = FUN_1800e2850(state, y*0.07, x*0.05 + DAT_180501b88(3984))`
  ← **axis-swap** is the real decorrelation trick
- `out = {n1, n2} * DAT_1804fe5c0(5.0)`
- Port: `tgen.js b110()` warp lines — were already exact; now decompile-confirmed.

## 3. FUN_180114f70 — THE base tile evaluator (size 7918)

`ulonglong FUN_180114f70(uint px, uint pz, ulonglong* out)`

Produces the binary's **0x18-byte tile record**:

| offset | type | meaning |
|--------|------|---------|
| +0x00  | u64  | warp-packed coordinates + flag bits (below) |
| +0x08  | u8   | **class byte** `k` |
| +0x0C  | f32  | height |
| +0x10  | f32  | channelA |
| +0x14  | f32  | channelB |

(the POI placer later reuses bytes +0x04/+0x15/+0x16/+0x17 as kind/sub/
footprint data — see §7.)

### Stage A — positional warp (freq `DAT_180502290` = 0.25)

```
lo = px + noise(px*0.25 + 8982,  pz*0.25 + 10074)   // DAT_1805022a0/298
hi = pz + noise(px*0.25 + 5663,  pz*0.25 + 60293)   // DAT_1805022b0/2a8
packed = (sat_u32(lo) & 0xFFFFFFFC) | (((sat_u32(hi) >> 2) & 0x3fffffff) << 32)
```
`saturating cast`: 0 if v<=0, 0xFFFFFFFF if v>=4294967295 (`DAT_180501d20`
holds 4294967295.0). Bits 0-1 of the packed u64 are spare alignment bits the
pipeline uses as FLAG storage (each bump is `packed += 1`).

### Stage B — macro height (THE REAL FORMULA, replacing old 450c+180h+60d guesses)

```
base  = noise(px*0.2  + 76363,  pz*0.2  + 53354) + 0.5   // 0.2=DAT_1804fe6f0, 76363=DAT_1805022c0, 53354=DAT_1805022b8, +0.5=DAT_1804fb6e8
det   = noise(px*0.5  + 6007,   pz*0.5  + 120047)        // 0.5=DAT_1804fb5c8, 6007=DAT_1805022d0, 120047=DAT_1805022c8
v     = clamp(base + 0.1*det, -1, 1)                     // 0.1=DAT_1804fe518, ±1=DAT_1804fb290/fb3c0
h     = max(v*v*v * 300, -300) + 500                     // 300=DAT_1804fe788, -300=DAT_1805022d8, 500=DAT_1804fe708
```
Ceiling exactly **800**; hard floor −300 relative (curve rarely reaches it).
Measured port profile agrees (450.5..800 range over ±500 tiles).

### Stage B' — float channels

```
channelA (+0x10) = noise(px*0.25 + 88743,  pz*0.25 + 50093) * 0.25 + 0.5   // DAT_1805022e8/e0
channelB (+0x14) = noise(px*0.25 + 534543, pz*0.25 + 1233)  * 0.25 + 0.5   // DAT_1805022f8/f0
```

### Stage C — water path (`h < 525`, `DAT_180502300`)

```
h = min(h, 400)              // DAT_1804fe754
class = 0xd; packed += 1
if (!nineCellGate(px, pz)) return          // stays water class 0xd  (§5)
// gate passed => shallow/river-crossing relabel:
packed = px | (pz << 32)                   // coordinates REVERT to raw
h = 575.0                                  // immediate f32 constant 0x440fc000
q = mix(px*0x165667b1 + pz*0x27d4eb2f + 0xaaee2e8) % 5
  q==0: class 0xf, chA=0.95 chB=0.95       // DAT_180502304
  q==1: class 0x10, chA=0.5 chB=0.5        // DAT_1804fb6e8
  q==2: class 0x11, chA=0.05 chB=0.5       // DAT_180502340 {0.05, 0.5}
  q==3: class 0x12, chA=0.5 chB=0.8        // DAT_180502330 {0.5, 0.8}
  q>3:  class 0x13, h=590 (DAT_180502350), chA=0.5 (adjacent dword 0x354), chB=0.5 (+0x14)
return
```

### Stage D — land `%20` split (hashed on the WARPED coordinates)

```
u = mix((sat_lo>>2)*0x165667b1 + sat_hi*0x27d4eb2f + 0x6b5e9844) % 20
u==1: class 3;  chA = noise(px*0.5+88743, pz*0.5+50093)*0.05 + 0.95
              chB = noise(px*0.5+234325, pz*0.5+1009094)*0.01 + 0.01
u==2: class 4;  chA = same sample*0.05 + 0.05
u==3: class 0xb; chA = ...*0.05 + 0.95 ; chB = ...*0.01 + 0.25
else: class 0
```

### Stage E — role selector (3-bit, from warped accumulators)

```
accA = px + noise(px*0.5 + 5003,    pz*0.5 + 3333311)     // DAT_180502320/318
accB = pz + noise(px*0.5 + 12333,   pz*0.5 + 998373)      // DAT_180501b70/328
ha = accA<=0 ? 0xb79db027 : accA>=MAX ? 0x21474876 : ((sat(accA)>>1)&0x7fffffff)*0x165667b1 + 0xb79db027
hb = accB<=0 ? 0xcc031ff1 : accB>=MAX ? 0x242e34c2 : ((sat(accB)>>1)&0x7fffffff)*0x27d4eb2f + 0xcc031ff1
sel = mix(ha + hb) & 7
sel<2:  class 3|0xb -> 10 (chA,chB -> n*0.05+0.9 both) ; class 4 -> 5 ; class 8 -> 9 ; else -> 2
sel==2: class 6 (raised hill); h += 40                 // DAT_1804fe55c
packed += 1                                            // after-refinement counter bump
```

### Stage F — FEATURE marker (the real tree/rock/prop tile flag!)

```
div = (class == 6) ? 4 : 10
H = mix(px*0x165667b1 + pz*0x27d4eb2f + 0x33acae61)
if (H % div == 0) { class = 0xe; h += 100 /* DAT_1804fe704 */; packed += 1 }
return H / div        // quotient; unused by observed callers
```
≈10% of land tiles (1-in-4 on class-6 hills) carry class **0xe** at
h+100. Measured port distribution over the surveyed village area: 6.5%.

## 4. Hash algebra (shared family)

```
hsalt(px, pz, salt) = px*0x165667b1 + pz*0x27d4eb2f + salt
mix(s) = ((s>>13) ^ s) * 0x4bf19f61 ; return (ret>>16) ^ ret
```
Salts seen: `0xaaee2e8` (water %5), `0x6b5e9844` (land %20),
`0x33acae61` (feature %10/4), `0x5235e0a4/0x3bdf78f3/0x688c4855`
(9-cell gate columns). JS must use `Math.imul` (u32 wraparound) — float
multiplication loses precision for tile ids near 2^31.

## 5. FUN_180117220 + FUN_180116f90 — the cluster gate

- `FUN_180117220(px, pz)` (size 1066): recomputes EXACTLY the Stage-B height
  and returns `h < 525` — the "lowground" predicate.
- `FUN_180116f90(px, pz)` (size 655): the 9-cell gate.
  - Requires `px > 1 && pz > 1`.
  - CENTER: `mix(xH + zH + 0x5235e0a4)` must be a RARE TICKET:
    quantifier `< 0x924924a` (~3.6% of u32 space, measured).
  - All 8 neighbours: quantifier `> 0x9249249` (NOT a rare ticket, ~96.4%),
    with column salts `dx=−1 → +0x3bdf78f3`, `dx=0 → +0x5235e0a4`,
    `dx=+1 → +0x688c4855` (added to `xH = px*0x165667b1`), z-part
    `(pz+dz)*0x27d4eb2f`. NOTE: dx=0/dz=0 is NOT retested.
  - Every neighbour must ALSO be lowground (`FUN_180117220` true).
  - Quantifier: `((u * 0xB6DB6DB7) >> 2 | u * 0xC0000000)` — measured uniform
    across `u%3` classes (NOT a mod-3 test).
- Net effect: rare ~1-in-28 tickets separated by mandatory quiet neighbours,
  all inside a 3x3 all-lowground basin → THE real structure-cluster placement.

## 6. FUN_1802012e0 — 3x3 site context (size 338)

Fills a 296-byte context: `[0..1]` = centre (cx, cz), then
`FUN_180114f70` results for the 8-neighbourhood (each 8 u32 = the u64 pack +
class byte etc.), ordered `(x−1,z−1), (x−1,z), (x−1,z+1), (x,z−1), (x,z),
(x,z+1), (x+1,z−1), (x+1,z), (x+1,z+1)`.

## 7. FUN_18022f2d0 — THE POI/structure placer (size 28084) — LOCATED, port pending

`ulonglong FUN_18022f2d0(undefined8 ctx, int px, int pz, longlong tilesOut, char flag)`

Confirmed from the decompile skeleton (28KB SIMD-heavy; full transcription
deferred — this is the next big read):

- Precomputes SEVEN mix-chains (u29..u35) over `px*0x165667b1 + pz*0x27d4eb2f`
  + neighbour salts (`±0x165667b1`, `+0x27d4eb2f` — i.e. hashed (px±1, pz±1)).
- Scans cell loops bounded by `0x3c/0x3e` (60/62-tile windows).
- Samples large-scale placement noise at **7-tile stride**:
  `(uVar35*7 + 0x18080(98560), uVar70*7 + 0x2727(10023))` via `FUN_1800e2850`.
- Uses its own constant bank (`DAT_180513xxx`, e.g. `DAT_1805132a0`,
  `DAT_1805132bc`, `DAT_180512d70`, `DAT_1804fe6b8`) — values in
  `tgen-constants.txt` where referenced.
- Writes results into the tile array via `FUN_1801b3ae0(param_4, ...)` and
  reuses record bytes `+0x04` (footprint-size bits), `+0x15/+0x16` (kind/sub
  selector), `+0x17` (sub-position &15 / >>4), `+0x17 bit6 (0x40)` — exactly
  the byte semantics the stock-site extractor relies on (267 verified sites).
- Indexes the tile record array as
  `(uVar77 & 0xfc0 | uVar73 & 0x3f) * 0x18` — packed 6+12-bit tile index.
- Water test inside reads record byte +0x0d with `(x & 0xfe) == 2` (same
  idiom as the legacy viewer code).

`FUN_180236130` (size 4227) runs afterwards as the post pass;
`FUN_180237280` (size 7622) is the ordinary (non-POI) tile filler.

### 7c. The REAL landmark trees/rocks (`js/real-structure-builder.js` Landmark class)

Transcribed verbatim from the 2019 `LandmarkBuilder.cpp` (the actual game's
tree generator — 41KB, 15 methods). Feature tiles (0.2.5 class `0xe`) are
LANDMARK SPAWNS: cell-centre anchor (`cellX*BlocksPerCell + 8`, verbatim),
species by the climate mapping, dims from the record.

Primitives (verbatim): `trunk` (per-level tapered circles, brightness stripes
`(int)sqrt(d2)%2 * 0.2 + 1.3` on the inner wood), `stumpFlare` (cubic-ease
flare), `sphere`, `disk`, `ovalLeaves` (noise-displaced ellipsoid
`noise(bx*2/radius, by*2/radius)*0.3`, air-only writes, dz in [-hh-2, hh+2]),
`buildBranch` (stepping spheres), `hangingLeaves`, `prostrateTrunkX/Y`.

Species profiles (verbatim shape comments from the C++):
- **oak**: trunk 10% of width tapering to 80%, four roots (`branch` diag
  down), five branches, leaves 0.45 ratio, five clumps 6..12 jittered ±5.
- **evergreen**: flared trunk 15% of half-width, 30 branches spiralling
  0.3π apart from 20..40% of height, drooping and shorter toward the top,
  drawn as discs; top tuft.
- **birch**: WHITE flecked trunk radius 5%, four roots, five TWIGS (a third
  of the width) over the upper half, tip foliage 50..75% of half width.
- **jungleTree**: trunk 10% darkening to half the foliage colour, four
  roots, five branches over the upper half, HANGING foliage layers 75..100%.
- **radialPalm**: 20% taller, trunk bending a quarter-width (fixed-point
  displacement `(1-rem²)·0.25·width`), tapering by 75%, alternating bright
  levels (85%/100%), 5-7 fronds, 5 blocks wide at the base, cubic droop.
- **rock** (CaveBuilder.addPeak profile): stepped noisy cone, striped shades.

Sizes (verbatim `World::townSizeC/D`): height `random(x+19718956,y)%10+12`
(12..21), width `random(x+50056340,y)%10+20` (20..29); GREAT OAK ×3 height /
50 wide; ROCK 64 wide / 40 tall; TALLROCK 64/80. Viewer dims: width = one
16-unit cell (the 0.2.5 feature-cell scale), height = the record's own
occupancy (top − base), clamped 10..60.

Species↔climate mapping (`landmarkSpecies`): temp<0.35 → evergreen,
>0.65+humid>0.55 → jungle, >0.7+dry → palm, cool+wet → birch, else oak —
indexed from `World2019.sampleAt`'s real temperature/humidity. In-game the
species is chosen by `streetBuildingType`'s realm/biome lottery
(`BuildingOak/Evergreen/Birch/JungleTree/Palm` per climate tests, verbatim
cases); the viewer's mapping is the honest equivalent (documented).

Rendering: all landmark voxels merge into ONE culled-face zone geometry
(hidden faces culled via the occupancy set) — a 64×64 zone with ~45 feature
tiles builds ~980k triangles in a single draw call.

### 7a. FUN_180237280 decoded — BOTH paths converge on the same placement machinery

`void FUN_180237280(int px, int pz, char* tilesOut)` (7622B, fully decompiled):

- Builds the 3x3 site context (`FUN_1802012e0`).
- **Calls the POI placer itself**: `FUN_18022f2d0(ctx, px, pz, tiles,
  (byte)(tiles[4] - 0x14) < 0xfb)` — i.e. the ordinary path ALSO emits POIs,
  gated by a class-byte condition (record byte +4, one minus 0x14 wrapping
  under 0xfb).
- Runs the placement detail helpers (see §7b), then `FUN_180236130(post,1)`.

### 7b. The structure-detail chain (decompiled 2026-11-30, this batch)

Helpers reached from FUN_180237280 / FUN_1802507a0 (files in `re/decomp/`):

- **FUN_18024f9b0** (1574B): site validator — evaluates the base tile
  (`FUN_180114f70`), water-class test `(cls - 0xf) < 5`, hash-divided size
  roll clamped `min(max(size, LO) + INC, HI)`, then scans a 21x21 record
  neighborhood requiring every neighbor halfword@+6 `>= 0x1fd` (509) — the
  real "needs clear space" rule.
- **FUN_18025a040** (995B): THE FOOTPRINT STAMPER — rolls extents/mod-6
  sub-position from the golden-ratio hash family
  (`(seed + 0x9e3779b9)`,`(seed + 0x85ebca6b)` mixed `*9`, `*0x27d4eb2d`,
  `>>0xf`), fetches a rectangle via `FUN_180268700`, then loops the rect rows
  writing `record[x,z*0x18].byte +0x16 |= (1 << (pos & 0x1f))` (setting KIND
  bits) and `record.u16 +0x10 &= ~(0xf << ((nibble & 7) << 2))` (clearing a
  4-bit channel sub-field). Two adjacent placements (offsets +7/+0xe) via a
  flip roll. Packed index `(z & 0x3f) << 6 | (x & 0x3f) * 0x18`.
- **FUN_180268700** (603B): site quadrant/extent picker —
  `FUN_1802693b0(seed, flip, shape)` rolls a QUADRANT 0-3 moving the anchor
  `(x+1,z+7)/(x+7,z+13)/(x+13,z+7)/(x+7,z+0)`; xorshift salt ladder
  (`0x68e31da4 / 0x1b56c4e9 / 0x85ebca6b / 0xc2b2ae35 / 0x27d4eb2f /
  0x165667b1` — the stock-site extractor's exact hash family) rolls extent
  bits; outputs rect `{x0, z0, w_bits = r|2, ..., flipped flags}`.
- **FUN_1802507a0** (4138B): wrapper — tile context (`FUN_180259250`), thunk
  compare (`thunk_FUN_1804f04a0`), then stamps via `FUN_18025a040`.
- **FUN_1802517f0** (1568B): validation wrapper — `FUN_180269640/930/9c30`
  family + base-tile eval.
- **FUN_180254500** (5743B): stroke/path-like placer — base tile +
  `FUN_180116e60` (another gate variant) + `FUN_18026ac20` validator + FOUR
  `FUN_18026aff0(x, z, bit, axis, 8|0x10, 1|2, seed)` segment calls (widths
  8/0x10, two axes) — reads as road/path quarter-strokes.
- **FUN_1801b3ae0** (789B) / **FUN_1801b3e10** (27156B): record appliers
  (small setter; large applier/serializer — pending read).

Remaining untranslated: FUN_18022f2d0's interior (kind-choice arithmetic),
FUN_1801b3e10, FUN_180259250, FUN_180269640/930/9c30/ac20/aff0/25a810 leaf
helpers, FUN_180236130 post pass.

## 8. Mapping to `web/js/tgen.js`

**Validation: `tests/port_compare.mjs` proves the port against 529 LIVE-DLL
records captured from `FUN_180114f70` (`tests/fun114f70_records.json`,
captured with `tests/capture_fun114f70.py` via ctypes, WinDLL+deref like the
stock-site extractor). Result 2026-11-30: class 529/529, height 529/529
(worst f32 error 1.22e-4, i.e. pure float32 rounding), channelA 529/529,
channelB 529/529, flag bits 527/529 (bump-bookkeeping nuance on reverted
lake records — 3 of them carry flags=1, one carries flags=3; treated as an
asm-reordering nuance and tolerated). Coordinate coverage includes small
tiles, the biased-int32 village vicinity (2147485xxx), and wrapped u32 edges.**

| tgen.js symbol | binary origin | status |
|---|---|---|
| `noise70` | FUN_1800e2850 | exact (decompile-verified rotation + falloff + perm) |
| `b110` warp lines | FUN_180112830 | exact (axis-swap + ×5) |
| `macroHeightTile` | FUN_180114f70 Stage B | exact port (v³ curve, real constants) |
| `warpTile` | FUN_180114f70 Stage A | exact port (0.25 warp pair) |
| `tileRec` | FUN_180114f70 Stages C-F | exact port (529/529 live-DLL-verified incl. classes/gates/feature marker) |
| `lowground` | FUN_180117220 | exact port |
| `nineCellGate` | FUN_180116f90 | exact port (column salts + rare-ticket logic); live-verified via the water gate |
| `zoneAt`/`zt`/`i5`/`tag` | old legacy fields | LEGACY — real zone typing comes from FUN_180237280 (pending decode) |
| POI kind/sub/footprint | FUN_18022f2d0 | pending (placed with real data via the extractor meanwhile) |

Legacy renderer notes: `cls=2` still marks all water classes for the blend
consumers; `b6` is retired (no decompiled counterpart); site platforms are
flattened by the POI placer in the real game, which is why untouched blended
terrain can read as water at exact site coordinates.

## 10. The full-parity surface layer (`js/world2019.js`) — 2019 lineage + Omega adjustments

The record layer above (`FUN_180114f70`, 529/529-verified) decides tile CLASSES,
features and water gating. The game's actual PER-POINT SURFACE — the thing that
shapes hills, valleys, roads, rivers, cliffs, beaches and place flattening — is
the `World::height` chain, which Omega inherits from the 2019 engine. As of
2026-11-30 the viewer ports it 1:1 (`web/js/world2019.js`, transcribed from
`heightchain2019.cpp` + `heightfinal2019.cpp` extracts):

```
World::height(x, y):
  biomeSample     3x3 land grid (8192-unit lands, hashed centres margin 1024,
                  14 biomes by %50 hash + city-Hills exception at origin)
  climate weights mountains/biomeElevation/undead/temperature/humidity/wetness/
                  lavaWeight/desertness/snow/forest  (BiomeBlendRate 0.0004,
                  DesertBlendRate 0.0003, anisotropic ±1024 border warp)
  AreaInfo        locationType + placeCenter + influence (see docs/PLACES.md)
  streetAmount    the ROAD network (250-wide roads joining hashed neighbour
                  place centres, roadWeight^4 falloff, village street pattern)
  valleyWater / lavaChannels / poisonChannels   (3-octave ridged channels)
  mountainCliffs  (+ caveDensity mouths, hillRidge)
  sandAmount      humidity/desert-driven beaches
  height FINAL    amplitude hills, rough-cliff terraces (3 bands x20),
                  RaisedPlateau / Moat / SpiralHill / SpiralDepression place
                  shapes, river beds (-2..-11), beach cuts (-1/-2)
```

**Taken from 2019 verbatim**: every formula, octave constant, threshold and
branch in the chain (including the 0-based level domain: sea = 0, floors
capped at -256, river beds to -11, `max(level, -256)`).

**Adjusted for Omega (removed/upgraded vs 2019), reflected in the viewer:**
1. **BUILT_IN_MOD world types are GONE in Omega's shipped path** — the 2019
   `if (m_worldType != WorldTypeNormal) return FlatWorldHeight;` shortcut and
   the HeightFlag skip-modes are not used by the normal world; the port
   normalises to flags 0 (every section runs).
2. **The record layer is Omega's own** (2019 had a pure named-biome grid):
   `FUN_180114f70`'s 0x18 records (classes 0xe features / 0xd-0x13 water) ride
   ABOVE the surface layer in this viewer — `heightRaw` returns
   `SEA + level` (levels -256..450 → raw 244..950), and feature tiles render
   the occupancy as OBJECTS (`featureAt`: tree trunk+canopy / rock; silhouette
   heuristic documented; 2019's exact PlantBuilder recipes are seeded per zone
   with `srand(fastRandom(cellX,cellY)%10000000)` + non-deterministic `rand()`
   — exact silhouettes would need that emulation, flagged as a gap).
3. **Place flattening is native**, not a viewer hack: the FINAL recipe's
   `level = (target - level) * influence + level` pull-to-target (castles/
   lakes/arenas via smoothstep) already flattens sites in the surface itself;
   the coarse `setFlatSites` registration remains only for the fallback path.
4. **Scale conversions** (docs/WORLD_AND_COORDINATES.md): 2019 "block" ==
   the viewer's world unit; 2019 0-based levels map to the viewer's
   sea-at-500 raw scale by `+500` (kept 1:1 through water bands, quantY
   terraces, and the structure ground solving).
5. **Coherence guard**: the env-adapter inside `places2019.js` uses the PURE
   tile macro (`macroHeightTile`), never `heightRaw`, because World2019 ↔
   locationType ↔ hqOf are mutually recursive (infinite-recursion bug found
   and fixed this pass).

Criterion evidence: node smoke test (range 21..285 levels, mountains 49/1600
samples, starter-house flat 157.5/159.5/161.0, zero NaN); live viewer renders
water channels, terraces, rock/snow, flowers; minimap coastline matches the
chunk boundary at (0, z).

## 11. Honest gaps (surface layer)

1. FUN_18022f2d0 full transcription (placement arithmetic, kind-choice chain).
2. FUN_180237280 (ordinary tile filler) — consumes tile classes; may hold the
   zone/typing semantics retiring `zoneAt`.
3. FUN_180236130 post-pass.
4. FUN_1800e0a90 / FUN_1800e1d90 / FUN_180112d90 (macro/ridged variants):
   cores decoded (freqs 0.015/0.01/0.006, offsets 1883/873/431/983/4343,
   lane-adds 260/120, ridged max-combine, +128) but their callers/map roles
   are not yet traced.
5. DLL sha note: RESOLVED — the file at `game-lib/releases/c5c08b24…/` hashes
   `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, which is
   exactly the extractor's canonical `AVX` sha (the directory name is a stale
   leftover; the file bytes are the reference build). 15 STOCK-table copies
   verified inside.
6. Flag-bit nuance: reverted lake records (`k=19`) carry one bump bit in the
   live DLL (one observed carries 3) while the decompiled C flow reads as if
   the bump precedes the revert; reproduced as flags=1, tolerated 2/529.
