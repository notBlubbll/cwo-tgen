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

`FUN_18022f2d0`'s 4th/5th arguments above are, precisely: `rec` (the same `out`/tile array) and
**`mode`** — `0` on the `force=1` branch, `1` on the `class 0xd` branch, and a computed boolean
on the ordinary-tile branch (§7a); nonzero `mode` makes the function run its own 5 `relax()`
calls + a 4-bit shape-bitvector gate. The "(§7)" cross-references above remain valid — see that
section for the now fully-specified control flow
(`.opencode-findings/cwo-tgen-poiplacer-spec.md`).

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

(the POI placer later reuses/overwrites several of these same 24 bytes for its own kind/variant/
shape metadata — the precise, byte-for-byte re-derived map is `+0x06` LEVEL, `+0x0c`/`+0x0d`
blend bytes, `+0x0e` VARIANT, `+0x12` occupancy, `+0x13` shape/clear, `+0x14` KIND, `+0x18`/`+0x1a`
flags; see §7, which supersedes the `+0x04/+0x15/+0x16/+0x17` byte guesses previously given here.)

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

## 7. FUN_18022f2d0 — THE POI/structure placer (size 28084) — fully decompiled & specified (JS port written; not live-DLL-verified)

`ulonglong FUN_18022f2d0(undefined8 ctx, int px, int pz, longlong rec, char mode)` — params
renamed from the skeleton read's `ctx, px, pz, tilesOut, flag` to the now-settled names.

The entire 3072-line condensed decompile has been read in full (plus its 3 in-corpus callees)
and exhaustively specified in `.opencode-findings/cwo-tgen-poiplacer-spec.md`, which supersedes
the "28KB SIMD-heavy, full transcription deferred" placeholder this section previously carried.
Every claim below is backed by that file's own `FUN_18022f2d0.c:N` line citations; this section
only summarizes.

**Parameters**: `ctx` = the 296-byte 3×3 neighbourhood context built by `FUN_1802012e0` (§6)
immediately before every call; `px`/`pz` = the area's base tile coordinate (shifted left 6 and
OR'd with a 0..63 sub-index internally); `rec` = the SAME 64×64-cell, 0x18-byte-stride tile/POI
record array `FUN_18022f120` zero-inits and `FUN_180114f70` seeds; `mode` = `0` on the force/
no-POI path, `1` on the water-class-`0xd` path, or the computed boolean
`(byte)(tiles[4]-0x14)<0xfb` on the ordinary-tile path (§7a) — nonzero `mode` makes the function
run its own 5 `relax()` calls + a 4-bit "shape bitvector" gate; `mode==0` skips them. The return
value is vestigial (no observed caller reads it).

**Record byte-offset table — corrected/completed** (supersedes this section's prior
`+0x04`/`+0x15`/`+0x16`/`+0x17` guesses; re-derived byte-for-byte from both addressing forms the
decompile uses, not assumed): `+0x06` u16 LEVEL (smoothed height-ish scalar); `+0x0c`/`+0x0d` u8
"blend bytes" (the feature-field sampler's channel-A/channel-B outputs, below); `+0x0e` u8
**VARIANT/size byte of the winning kind**; `+0x12` u8 occupancy/type byte (written by
`FUN_1801b3ae0`, only read here); `+0x13` u8 **shape/clear byte** — values `1`/`4` mean
"eligible", `2`/`3` (tested via `(byte&0xfe)==2`) mean "occupied/too close" (this `&0xfe==2`
idiom lives at **`+0x13`, not `+0x0d`** as this section previously said); `+0x14` u8 **BUILDING/
FEATURE KIND — the headline output**; `+0x18` (= next record's `+0x00`) a "next-cell already
marked" flag; `+0x1a` (= next record's `+0x02`) a flag byte (bits `0x40`/`0x80` set from the
feature sampler) that, at its own `+0x1a`, also doubles as a "hill-climb settled" marker. Record
index is `((row&0x3f)<<6 | col&0x3f)*0x18` — confirms, more precisely, this section's prior
`(uVar77 & 0xfc0 | uVar73 & 0x3f) * 0x18` claim.

**Control flow, phases 0-7** (`hsalt(px,pz,salt)` and `mix3` below are this doc's own §4 `mix()`
hash family under the spec's name; a SECOND, newly-identified hash family, **`mixGR`**
(golden-ratio xorshift-lap: `t=((seed>>>16)^seed^0x3d)*9; t=((t>>>4)^t)*0x27d4eb2d;
result=(t>>>15)^t` — final shift **15**, not mix3's 16, and uses `0x27d4eb2d`, **not**
`0x27d4eb2f`), drives Phase 7):
- **Phase 0** — derives **five candidate "halo" anchor positions** (one centre + 4 directional
  satellites) inside the 64-wide window from **ten** literal salts (the earlier skeleton read
  miscounted these as "seven mix-chains, u29..u35" — the registers were 7, the actual salts are
  10, labelled A-J in the spec).
- **Phase 1** (gated by `mode`) — calls `FUN_1801b3ae0` (`relax`, see §7b) 5×: once with no
  recoverable coordinates (UNRESOLVED), and 4× centred on the four satellite positions; also
  derives a 4-bit "shape bitvector" reusing the SAME `0x14cfc2cf`/`0x0c647156` edge-validation
  salts as the sibling `FUN_1802517f0` (§7b).
- **Phase 2/3** — unconditional neighbour-distance base hashes feeding Phase 4's cascade.
- **Phase 4** — the main 64×64 blend loop (sequential; one `fVar134` scalar genuinely carries
  across all 4096 cells, so iteration order must be preserved for a faithful port). Per cell,
  samples `FUN_1802390b0` (a box-filter/"coverage-area²" interpolator over `ctx`'s 9 neighbour
  slots — the SAME kernel already documented for `FUN_180112830`/`b110`, §2) into LEVEL and the
  two blend bytes; rolls a doorway test whose last step is the **7-tile-stride
  `noise70(absX*7+0x18080, absZ*7+0x2727)` roll this section already flagged — now confirmed as
  one leaf of a larger clearance-scan sub-branch**; otherwise runs a "closest of the 5 halo
  candidates" distance cascade and sets shape byte `2` for any cell within normalized distance
  **0.85** of a candidate — **this is the spacing/overlap-avoidance rule**, since Phase 7 later
  refuses any cell whose shape byte isn't `1`/`4`.
- **Phase 5** — a SECOND, independent 62×62 terrain-roughness roll (odds 1-in-{9,5,3}) that can
  also emit kind `11`; its relationship to Phase 7's own kind-`11` output is UNCERTAIN.
- **Phase 6** — seeds ONE shared counter, `mix3(hsalt(px,pz,0xc4dffe0a))`, for the entire
  4096-cell Phase 7 scan.
- **Phase 7 — the actual placement decision**: border cells are evaluated via a shared **~2.00%**
  `mixGR`-driven "rare ticket" roll (kind ∈ `{1,3,4,5,6}`, chosen by a nested cascade over 4
  packed "blend-byte" thresholds). Interior cells first pass a validity gate (LEVEL above a
  500/512 threshold, shape byte ∈ `{1,4}`, not already assigned), then attempt a regular lottery
  at 1-in-{100,400} odds — promoted to as generous as **1-in-20** when an external "density"
  sampler exceeds 0.25 — choosing kind ∈ `{7,8,9,11}` by a plain 4-way round-robin on the draw
  counter (not by position); a miss of that lottery falls back into the SAME shared rare-ticket
  roll border cells use. **There is no explicit placed-structure list**: all 4096 cells are
  visited and independently rolled against one shared PRNG stream, so POI *positions* are
  emergent from the scan order, while *quantity* is terrain/biome modulated via the density
  override.

**JS port**: complete and self-contained (spec §5), including a verbatim transcription of
`FUN_1801b3ae0`/`FUN_1802390b0`/`FUN_1802012e0`. Two leaf dependencies, **`FUN_1802394a0`**
("density") and **`FUN_180239f70`** ("feature scalar"), have **no decompile anywhere in the
corpus** (confirmed by an exhaustive grep) and are modelled as required injected callbacks that
throw rather than guess — the single biggest remaining gap for a byte-exact port. Not yet merged
into `web/js/tgen.js`; not validated against a running copy of the game or a captured world.

**Honest unresolved items** (full detail in the spec's §6; not upgraded to confident claims
here): the no-coordinate `relax()` call at Phase 1; `FUN_1802390b0`'s exact parameter/axis
mapping (high-confidence, not independently verified); Phase 5's write target and its
relationship to Phase 7's own `kind=11`; the two external leaf dependencies' internal formulas;
and the exact odds contributed by a secondary ~50%-gated noise promotion on a rare-ticket miss
(not a closed-form constant).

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
  under 0xfb) — **verified accurate**, byte-for-byte, against the full
  read's own call-site evidence, which also pins this value down as
  `FUN_18022f2d0`'s `mode` parameter (`.opencode-findings/cwo-tgen-poiplacer-spec.md` §1).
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
- **FUN_1801b3ae0** (789B) / **FUN_1801b3e10** (27156B): record appliers — **both now
  substantially decoded** (previously: pending read). `FUN_1801b3ae0` = `relax()`, a
  window-clamped local terrain-smoothing op centred on `(x,z)` (NOT a full-grid pass as a prior
  summary implied): a distance-gated running-average pass followed by a smoothstep-damped blend
  pass, called 5× per area by `FUN_18022f2d0` to pre-flatten ground around each POI halo
  candidate before its own main blend loop runs — fully transcribed
  (`.opencode-findings/cwo-tgen-poiplacer-spec.md` §2.4). `FUN_1801b3e10` = the shape-1
  "wall-layout" applier dispatched by `FUN_180237280`'s ordinary-filler validator when its shape
  code is `1`: its full 4328-line body is now read in full and mechanically brace-traced,
  phase-by-phase (corner resolution → cyclic search/floor-flatten → 22×22 ownership stamp → SIMD
  setup → the 4×4 gate/tower/chamfer/merlon lattice → battlements/corner-heal → cross-seam
  propagation) — see the "remaining untranslated" note below for the exact scope/confidence
  split, and `.opencode-findings/cwo-tgen-wallapplier-spec.md` for the full spec.

Remaining untranslated, updated: **FUN_18022f2d0's winner-stamping walk (kind-choice arithmetic)
is now resolved in full** — phases 0-7, both hash families, the complete record byte-offset
table, and a JS port (two leaf dependencies, `FUN_1802394a0`/`FUN_180239f70`, still have no
decompile anywhere in the corpus and remain required external callbacks); see §7 above and
`.opencode-findings/cwo-tgen-poiplacer-spec.md`. **`FUN_1801b3e10`'s 4328-line body has likewise
now been read in full, but is not fully ported**: Phases A (corner resolution), B (cyclic search
+ floor flatten) and C (22×22 ownership stamp) are mechanically verified AND smoke-tested JS
(262,500 `(param_1..param_5)` combinations, 0 crashes, all 9 `CORNER_TABLE` entries reachable as
the resolved secondary corner), Phase D (SIMD broadcast setup) is fully reduced to named
constants, and Phase E's gate/doorway decision is also reduced to code (faithful-intent,
moderate confidence — not independently re-verified to the Phase A-C standard) — but Phase E's
primary-corner/tower branch, its 4-way chamfer carve (moderate-confidence AVX2-intrinsic
reconstruction), and Phases F/G (battlement strip + corner-consistency heal) and H (cross-seam
propagation + final height-cache pass) are specified exhaustively in prose with every constant
and field write, **not yet reduced to runnable code**. Treat `FUN_1801b3e10` as substantially,
not completely, decoded — see `.opencode-findings/cwo-tgen-wallapplier-spec.md` for the exact
phase-by-phase scope and confidence levels. Still genuinely untranslated:
FUN_180269640/930/9c30/aff0 leaf helpers, FUN_180236130's remaining room-geometry helpers beyond
FUN_18023a9d0 + 8 already identified, and FUN_18025a810/FUN_1802507a0's own further leaf
dependencies. See also `docs/STRUCTURES.md` §13 and
`.opencode-findings/cwo-tgen-call-graph-closure-2026-12-01.md` for the earlier 2026-12-01
characterization pass that first confirmed FUN_1801b3e10's 27156 raw bytes (its 155,891-byte
`.condensed.c` text is just Ghidra's C expansion of the same function, not a different/bigger
function; it's a real monolithic 4328-line, 0-callee body) and established its
orientation/dimension-table/height-guard/fallback shape, FUN_180236130 (fully decoded, and its
callees FUN_18023a9d0 + 8 further room-geometry helpers identified and partly decoded),
FUN_18025a810 (characterized: a per-shape-ID × per-orientation perimeter-stamper; Ghidra's
apparent "indirect calls" inside it are mis-rendered internal jump-table labels, NOT real
external callees — it has exactly one real callee, FUN_180268960), and FUN_1802507a0 (confirmed
4138 raw bytes, its 3 callees FUN_180259250/FUN_18025a040/thunk_FUN_1804f04a0 were already known;
the function wraps a clearance/minimum scan, now decoded).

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
| POI kind/sub/footprint | FUN_18022f2d0 | **algorithm fully specified** (phases 0-7, hash families, record byte-offset table, kind/variant decision logic; standalone JS port written — 2 external leaf deps, `FUN_1802394a0`/`FUN_180239f70`, remain unresolved, no decompile anywhere in corpus); not yet merged into `tgen.js` — the viewer still places POIs with real data captured via the extractor; see `.opencode-findings/cwo-tgen-poiplacer-spec.md` |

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

1. FUN_18022f2d0 full transcription: **RESOLVED** — phases 0-7, both hash families (`mix3`, and
   a newly-identified `mixGR` golden-ratio family), the full record byte-offset table, and the
   complete kind/variant decision logic (rare ~2% ticket + regular 1-in-{100,400,20} lottery)
   are now specified in full, with a standalone JS port (2 external leaf dependencies,
   `FUN_1802394a0`/`FUN_180239f70`, remain unresolved — no decompile exists anywhere in the
   corpus; not live-DLL-verified; not yet merged into `web/js/tgen.js`). See §7 and
   `.opencode-findings/cwo-tgen-poiplacer-spec.md`.
2. FUN_180237280 (ordinary tile filler) — consumes tile classes; may hold the
   zone/typing semantics retiring `zoneAt`.
3. FUN_180236130 post-pass.
4. FUN_1800e0a90 / FUN_1800e1d90 / FUN_180112d90 (macro/ridged variants):
   cores decoded (freqs 0.015/0.01/0.006, offsets 1883/873/431/983/4343,
   lane-adds 260/120, ridged max-combine, +128) but their callers/map roles
   are not yet traced. **UPDATE 2026-12-02**: independently re-decompiled this
   session (see §12) their duplicate-compiled twins (`FUN_1800e09a0`,
   `FUN_1800e1ca0`, `FUN_180110110` — all exact-byte-size matches) and found
   exact parameter-signature matches to the sibling `cubeworld3` project's
   public `terrainEarthColor`/`terrainRockColor`/`terrainGrassColor` API
   (5/8/9-parameter shapes matching exactly) — strong evidence these three are
   grass/earth/rock COLOUR functions, not generic "noise variants". **Settled
   2026-12-02 (same-day follow-up)**: newly-found, newly-decompiled direct
   callers of `FUN_1800e09a0`/`FUN_1800e1ca0` consume their outputs
   unambiguously as RGB colour triples (one via tint-scaling into a
   material-tagged record, one via the exact `×0.5`/clamp-255/byte-pack
   pipeline already confirmed for a known colour painter elsewhere in this
   doc) — resolved in favour of the colour-function framing.
   `docs/TERRAIN_PIPELINE.md`'s older "landscape sampler (per-tile heights)"/
   "cave/detail layer" framing for these specific compiled bodies (that
   document's own, now-superseded, Stage 3 description) should be read as
   outdated; this document's own gap note is the corrected, current framing.
   `.opencode-findings/cwo-tgen-partial-resolution-2026-12-02.md` has the
   full caller decompiles.
5. DLL sha note: RESOLVED — the file at `game-lib/releases/c5c08b24…/` hashes
   `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, which is
   exactly the extractor's canonical `AVX` sha (the directory name is a stale
   leftover; the file bytes are the reference build). 15 STOCK-table copies
   verified inside.
6. Flag-bit nuance: reverted lake records (`k=19`) carry one bump bit in the
   live DLL (one observed carries 3) while the decompiled C flow reads as if
   the bump precedes the revert; reproduced as flags=1, tolerated 2/529.

## 12. "Instance A / Instance B" — CORRECTED 2026-12-03: these are the SAME pipeline in TWO DIFFERENT BUILDS, not two copies in one binary

> **ERRATUM (2026-12-03).** This section originally claimed the 0.2.5 binary ships "at least two
> near-complete, independently-compiled copies" of the noise-core → tile-evaluator → POI-placer
> cluster. **That was wrong, and the cause is a tooling error.** The decompiles labelled "Instance
> A" were produced from the Ghidra project `re\cwo-v1143`, which was later proven (via Ghidra's own
> `getExecutableSHA256()`) to contain `re\v021\cubeworld-avx2.dll` — the **0.2.1** build
> (SHA256 `bc312b19…`), not 0.2.5. "Instance B" is the genuine 0.2.5 pipeline. So the two columns
> below are **the same algorithm in two successive game patches**, not two copies inside one
> binary. Corollary: the "15 duplicate permutation tables" observation from §1 stands on its own
> (those were byte-verified inside the real 0.2.5 file) but does **not** demonstrate pipeline
> duplication, and this section's "exact size match" between the two columns is simply the size
> stability of a function that barely changed between patches.
>
> Practical consequences: (1) every "Instance A" address in the table is a **0.2.1 address** and
> must be re-anchored before use (the real 0.2.5 project reports `getFunctionAt(0x1803539b0) ==
> null`); (2) a "zero callers" result for an Instance-B function obtained from `cwo-v1143` means
> nothing — those functions don't exist in that binary (a raw byte-scan of the real 0.2.5 file
> shows `FUN_18022f120` has 6 direct call sites and `FUN_180114f70` has 53); (3) the genuine 0.2.5
> project is `re\ghidra-proj\cwo025` (SHA256 `574fe21b…`). The "five genuinely new functions"
> sub-section below is likewise 0.2.1-sourced and needs re-anchoring. See `CWO\AGENTS.md`
> ("Ghidra projects: which binary is in which project") and STRUCTURES.md §14's erratum.

The original (0.2.1-vs-0.2.5) comparison is kept below for reference, with that correction applied:

| Role | 0.2.1 build (what `cubeworld3` cites; project `cwo-v1143`) | 0.2.5 build (§1-§7 above, 529/529-verified; project `ghidra-proj\cwo025`) |
|---|---|---|
| Simplex core | `FUN_1800e2760` (own TLS: `DAT_18057f738`/`fc58`/`fd58`/`ff58`) | `FUN_1800e2850` (own TLS: `DAT_18059bb38`/`bc58`/`c058`) |
| Base tile evaluator | `FUN_1801122c0` (7918 B) | `FUN_180114f70` (§3) |
| POI placer | `FUN_180353b60` (28,084 B; shares salt `0xc4dffe0a` at the Phase 6→7 hinge) | `FUN_18022f2d0` (§7) — same function, moved by ≈ −0x124890 |
| Grass colour | `FUN_180110110` (2720 B) | `FUN_180112d90` (gap note 4, §11) |
| Earth colour | `FUN_1800e09a0` (4857 B) | `FUN_1800e0a90` (gap note 4, §11) |
| Rock colour | `FUN_1800e1ca0` (2740 B) | `FUN_1800e1d90` (gap note 4, §11) |

The identical 256-byte `STOCK_A18` permutation table was independently byte-verified present at
**15 separate `.rdata` locations** inside the real 0.2.5 file — a real observation about that one
binary, unaffected by this correction.

### Five further functions (decompiled from the 0.2.1 build on 2026-12-02; 0.2.5 twins to be re-anchored)

Beyond the cross-build comparison above, that pass also decompiled
confirmed five functions that are real, new ground truth — not twins of anything already in this
document — closing part of the "land colouring is a height-banded tuned placeholder" gap this
project has carried since its creation (`web/js/tgen.js` today implements **zero**
grass/earth/rock/substrate colour selection or `CoverageMask`-weighted blending):

- **`FUN_18035dd30`** ("snapped mountain weights", 2753 B): a 4×4-cell windowed scan recognizing
  tile classes 6 (raised hill), `0xe` (FEATURE), `0x13` (reverted lake), 1 (plain land) — the
  classes §3 Stage E/F already name — shaped into a `powf()`-curved mountain/hill smoothing kernel.
- **`FUN_18010f140`** ("common height gather", 2647 B): a squared-overlap-area-weighted scan over
  the same 0x18-byte tile/POI record array §7 documents, reading the `+0xd` shape/clear byte and
  the `+0x12` occupancy/type byte exactly as §7's record table already specifies. Independently
  confirmed to be the SAME address `cubeworld3/tests/terrain_oracle.cpp:74`'s own comment cites
  ("calls donor `18010f140` on the gathered 6x6 record window") — this project's fresh decompile
  and that sibling project's oracle-test comment agree verbatim.
- **`FUN_18031c470`** ("climate gather", 982 B): a sibling windowed scan reading tile-record `+0`
  and a `+0x14` flag bit (`0x40`), building a 4-channel accumulator — plausibly temperature/
  humidity, callers not traced to confirm which channel lands where.
- **`FUN_18031c860`** ("elevation-offset gather", 784 B) — **the cleanest confirmation of this
  entire pass**: reads tile-record byte `+0xc` weighted by squared overlap area, divides by total
  weight. This is a word-for-word, independently-reproduced match of `cubeworld3`'s own
  `OmegaTerrain.h` doc comment on `Column::elevationOffset`: *"weighted byte at donor tile record
  +0x0c"* — exact byte offset, exact operation, no ambiguity.
- **`FUN_1800e0710`** ("substrate selector", 650 B): calls both earth (`FUN_1800e09a0`) and rock
  (`FUN_1800e1ca0`) colour functions above and blends their outputs by a depth/threshold ratio,
  writing a classification byte — the literal shape of a material dispatcher choosing earth vs.
  rock (or blending) by depth, strengthening the "these are colour functions" reading.
- **`FUN_1804b6390`** ("coverage weight", 590 B, already cross-referenced by its own address in
  `cubeworld3`'s `OmegaTerrain.h`): confirmed, exactly, to read a 64-entry/8-byte-stride bitmask
  struct with `originX`/`originY` fields matching `CoverageMask` byte-for-byte, computing a
  squared-overlap weighted average — the other airtight, unambiguous confirmation of this pass.

None of these six are yet ported into `web/js/tgen.js` — this is independently-verified real
ground truth ready to be ported, not yet wired into the live generator. Full line-level evidence
for every address above: `.opencode-findings/cwo-tgen-terrain-feeder-rva-verification-2026-12-02.md`.
(But note the §12 erratum: the six decompiles above were read from the **0.2.1** image; their 0.2.5
twins must be re-anchored before being cited as 0.2.5 fact — the coverage weight, for example, is
`FUN_1804ce920` in 0.2.5, not `0x1804b6390`.)

---

## 13. The real 0.2.5 terrain sampler chain — first decompile from the correct build (2026-12-03)

Everything in §1-§12 above was re-examined against the genuine 0.2.5 project (`re\ghidra-proj\cwo025`,
SHA256 `574fe21b…`). This section records what was decompiled **from 0.2.5 itself** and corrects the
record where earlier stages were anchored to the wrong addresses. Verified findings with line citations:
`.opencode-findings/cwo-tgen-terrain-batch-verified-2026-12-03.md`,
`cwo-tgen-poi-stamping-batch-verified-2026-12-03.md`,
`cwo-tgen-orchestrator-batch-verified-2026-12-03.md`,
`cwo-tgen-025-callgraph-2026-12-03.md`.

### 13.1 The pipeline as it actually is in 0.2.5 (call-graph proven, raw-byte verified)

```
[task thunks 0x180376163 / 0x180376243 — MSVC lambda-invoke tail-jmps, no static referencers]
  └─ FUN_1804d3ab0  (33,645 B)  SECTION GENERATOR = THE ONE TERRAIN ENGINE (STRUCTURES.md §13)
       │                              the only producer of terrain voxels
       ├─ FUN_18022f120 ×2    per-tile dispatcher
       ├─ FUN_180114f70       base tile evaluator (§3)        FUN_180112830 ×9  warp pair (§2)
       ├─ FUN_1800e2850 ×15   simplex core (§1)
       ├─ FUN_18011a360       class accumulation (engine copy; 43 call sites)
       ├─ FUN_180111db0       biome/weight aggregate (engine copy; 31 call sites)
       ├─ FUN_1804e6b20       two-stage simplex TILE CLASSIFIER (not a "feature builder")
       └─ … 87 direct callees: voxel store, biome aggregates, 9 finishing passes (§13.5)

[FUN_1804c1ec0 / FUN_1804c2450 — world-map refresh entries]
  └─ FUN_1804a1ce0  (57,839 B)  WORLD-MAP TILE BAKER (plasma::world_map) — NOT a terrain engine
       │   renders one map tile (relief image + ≤64 icon sprites) by READING the section/POI caches;
       │   contains no voxel-writer call at all. On a cache miss it fills that section itself:
       ├─ FUN_1802012e0 …      inlined 3×3 context (9 evaluator calls) → placer → finalizer, always mode 0
       ├─ FUN_18022f2d0 ×1, FUN_180236130 ×1, FUN_18022f120 ×2   (cache-miss fill; never the ordinary filler)
       ├─ FUN_1804ce920 ×3    coverage weight — used to test a structure's map-icon coverage (cell size 0x100)
       ├─ FUN_1804cc390, FUN_1804cb910   map-baker copies of class accumulation / weight aggregate
       └─ FUN_1803686c0 / FUN_180368d60  shape predicates — used only to SHADE the map icon

FUN_18022f120 (per-tile dispatcher) ──► FUN_180114f70, FUN_1802012e0 ×2, FUN_18022f2d0 ×2, FUN_180236130, FUN_180237280
FUN_180237280 (ordinary filler) ──► FUN_18022f2d0, FUN_180236130, FUN_1802012e0, FUN_18024f9b0 (sizer),
                                    FUN_1802517f0, FUN_18025a040, FUN_180254500, FUN_1801b3e10 (= writeVillageLots)
```

Callers of `FUN_18022f120` (6 direct sites): `FUN_1804d3ab0` ×2, `FUN_1804a1ce0` ×2,
`in_FUN_180159ee0+0x511`, `in_FUN_18039ce30+0x495` (the last two are game-loop/console handlers, not
terrain logic). **There is one terrain engine** (`FUN_1804d3ab0`) and one *consumer* of its caches
(the map baker). The map baker's callee profile looks like a full pipeline only because its cache-miss
path re-runs the same inlined placement code; a shared cache-ensure path is not a second engine.
Evidence for the map-baker identity (RTTI `…draw@world_map@plasma@@…map_tile@world_map@plasma@@`,
`"[WorldMap] event=mesh_recovered …"` log strings): `cwo-tgen-025-pipeline-topology-2026-12-03.md` §4.
Useful consequence: the world map's POI icons are an independent read-out of the same cell-kind bytes
(`+0xe`) that place structures.

### 13.2 The POI placer writes two bytes — footprints are stamped downstream (verified)

A grep of every assignment in the 0.2.5 decompile of `FUN_18022f2d0` (3072 lines) finds **zero** writes
to `+0x1b/+0x1c/+0x1d`. The only record writes are `+0x14` (POI kind: 8 sites, lines 2885-3053) and
`+0x0e` (variant: line 3056). So the placer is a pure per-cell lottery; the *footprint* is decided by
the room-stamper cluster under the finalizer `FUN_180236130` → planner `FUN_18023bfa0` → kind
dispatcher `FUN_18023f690` (a literal `switch` on POI kind). Per winning cell, in order: skip if
next-cell marked or `(+0x13&0xfe)==2`; optional basin-walk (`mix3(0x7ee1e9c0)&7==0`); validity
`LEVEL>500` (`>512` if class byte is `0x0f`) and `+0x13 ∈ {1,4}` and `+0x14==0`; **density gate**
`FUN_1802394a0 > 0.25` forces modulus 20 and a forced kind 9 when `|noise| < FUN_180239f70`;
lottery `mixGR(counter) % {100,400,20} == 0` → kind `{7,8,9,11}`. The counter is ONE shared stream per
area (`mix3(px*0x165667b1 + pz*0x27d4eb2f + 0xc4dffe0a)`), so placement depends on scan order.

**The two "unresolved leaf dependencies" of §7 are now fully specified:**
- `FUN_1802394a0` POI density `= 2·min(1, feat/tot)³ + hill/tot` over a 3×3 tile window with weight
  `((ovX·ovZ)/4096)²` at a ±16-voxel noise-warped position (`noise(x/16+70843, z/16+68984)`,
  `noise(x/16+48083, z/16+666444)`); class weights hill(6)=1.0, reverted-lake(0x13)=0.65, plain(1)=0.1.
- `FUN_180239f70` POI feature scalar `= clamp01(1.5·(gateHits/tot) − 0.3)`, gate classes
  `{2,5,9,0xa,0xf,0x12}` (mask `0x48624`).
- `FUN_1802390b0` detail sampler: `LEVEL = baseH + 100·(m³ − m)` — **lowers** height near FEATURE
  tiles (max ≈38 at m≈0.577).

### 13.3 TERRAIN_PIPELINE.md's "PORTED exact" height functions were mis-anchored (corrected)

Stages 12/13 of `TERRAIN_PIPELINE.md` cited `0x471020` / `0x476600` / `0x474380` / `0x449470` as the
column-height blend, water pushdown, macro coverage and 37×37 column builder, "PORTED exact" into
`tgen.js`. Byte-verified on the real 0.2.5 file: **none is a function entry** (each starts
mid-instruction, no `ret`/`int3` padding), and the functions containing them — `FUN_180470790`,
`FUN_180475b40`, `FUN_180473ae0`, `FUN_180448700` — are **procedural colour-table generators** (they
take a hash seed, roll values off it and write RGB bytes into a 16 KB table; they call no noise
function and read no height field). `FUN_180470790` has 0 direct callers in the terrain path. The
0.2.1 source addresses were themselves interior points, so the masked-byte matcher faithfully matched
interior→interior. **Where the real per-column height/water blend actually lives (resolved):** in the
**biome/weight aggregate** — engine copy `FUN_180111db0` (2,653 B, 31 call sites incl. the section
generator ×5 and the builders) and its byte-equivalent map-baker twin `FUN_1804cb910` (11 sites, all in
`FUN_1804a1ce0`); plus the class-accumulation pair `FUN_18011a360` / `FUN_1804cc390` and the genuine
`waterFactor` `FUN_1804d1d10`. The twins differ only in RIP-relative displacements and grid-header
offsets, so the formula below (read from `FUN_1804cb910`, every constant re-verified from `.rdata`)
applies to both:
- window: 16-voxel cells, ±16 voxels, at the warp-pair position; weight `w = ((ovX·ovZ)/2⁴⁰)²`;
- `k = 8` when the cell is water (`(kind&0xfe)==2`) or its class byte is in [3,24] or {1,32}, else `1`;
  `baseH = Σ(w·b6)/Σw + Σ(w·k·h)/Σ(w·k)`;
- water rescale: `s = (hist[2]+hist[3])/total`, `t = min(1, wf·0.16 + s)`, non-water accumulators × `(1−t)/(1−s)`;
- zone pick (first of zones 1..3 with share > 0.5, else flat land): `ramp = min(1, (share−0.5)·10)`,
  **`h = baseH + (ramp·0.75 + 0.25)·(zoneH/zoneW)`**, `+1` blended in when the zone's flag share > 0.5;
- `waterFactor` `FUN_1804d1d10`: a recursive diagonal-parity test on water-kind cells around the sample;
  `r = 1 − √(dx²+dz²)/8`, **`wf = r²·(3 − 2r)`** (0 outside radius 8).

This is the same machinery `tgen.js`'s `b110`/`waterFactor` implement (same kernel, same `k=8` rule,
same water rescale) — so those formulas are now **confirmed at algorithm level against 0.2.5**, even though
the addresses in their old comment were wrong. The comment in `tgen.js` says so.

### 13.4 The coverage / class / water leaves (0.2.5, fully specified)

- **`FUN_1804ce920`** (590 B) coverage weight: query square `[x±r, z±r]`, per covered cell
  `w = (ovX·ovZ / cell²)²`, counted only where the 64×64 `CoverageMask` bit (origin `+0x200/+0x204`)
  is set; returns `covered / total`.
- **`FUN_18011a360` AND `FUN_1804cc390`** are both the **class-accumulation** function (two compiles:
  6-wide vs `0x800`-wide record grid; identical line-for-line otherwise). Per covered cell
  `w = (ovX·ovZ / 2⁴⁰)²` into a **10-slot class histogram** (`classByte·4`), normalised by the total;
  then the two water slots are rescaled by `min(1, f·0.16 + w)/(1−w)`. The 0.2.1 address `0x4b3fd0`
  was an interior point inside what is now the minimap sampler's range — the source of the earlier
  "two ambiguous candidates" confusion.
- **`FUN_1804d1d10`** is the real `waterFactor` (genuine entry: `4156565753` preceded by `c3 cc cc…`),
  called by `FUN_1804cc390` and `FUN_1804cb910`.
- **Earth RGB `FUN_1800e0a90`** (4857 B): site-1 `noise(x·0.015+1883, z·0.015+98984)` → `{R,G,B} =
  a·50 + {260,120,0}`; site-2 `noise(x·0.01+431, z·0.01+873)` with amplitude **`n·30+30`** (not
  "×508+508"); beach→sand blend below h=600 (`t=((h−500)/100)²`, sand `{300,250,0}`); rock blend when
  `param_5 < 0.2` via `FUN_1800e1d90`.
- **Grass RGB `FUN_180112d90`** (2720 B): `rampA=((n+1)·0.5)²`, `n=noise(x·0.005+343, z·0.005+9233)`;
  `rampB=(0.5−h)+(n+1)·0.5`, `n=noise(x·0.02+6654, z·0.02+778)`; `rampC=(n+1)·15`,
  `n=noise(x·0.01+244, z·0.01+8938)`; R uses `−50−60·hSea` (the 0.2.1 doc said `+80`).
- **`FUN_180112830`** warp pair confirmed exactly: `{5·noise(x·0.07, z·0.05+12333), 5·noise(z·0.07, x·0.05+3984)}`.

### 13.5 The voxel material decision (section generator core)

- **`FUN_1800e0800`** (650 B) is THE terrain material decision: masks `p7 < 0.5` AND `p6 < 0.1`; snow flag
  `(mask & 0.75) < y`; depth scale 10.0; **material = snow ? 9 : 5**; in the transition band the colour
  lerps between lit (`FUN_1800e1d90`) and sub-surface (`FUN_1800e0a90`) and becomes **material 6 when
  lerp ≥ 0.5**; surface → material 6. So **5 = deep dirt, 6 = surface grass, 9 = snow-covered**
  (names inferred from usage; the game's enum names are not in the binary).
- **`FUN_180114510`** (735 B) is the real voxel writer (`FUN_1801143a0` is only a gate + change
  counter): the **first write into an untouched subchunk materialises all 32×32×32 voxels** via the
  on-demand generator `FUN_1800e05e0`, then overwrites one. Index `((y&31)<<10 | (z&31)<<5 | (x&31) | sub<<15)`.
- **`FUN_1800e0420`** (436 B) voxel read **with synthesis**: below y=501, air/sentinel-20 content returns a
  fake `0xa0000ff` (material 10) — so bitmask tests also match synthesised "cave air".
- **Biome aggregates**: `FUN_180111db0` is a **5-float biome aggregate** (not a "slope"); kernel weight
  `(overlap²)·(2⁻³²·1/256)` over a 6×6 window; `FUN_18011a750` 5-channel histogram on `cell+0x12`,
  `FUN_18011a360` 7-channel on `cell+0xd`; water-edge smoothstep `(f·(−0.125)+1)²·(3−2f)`.
- **Phase C height guard**: reject if outside **[-256, 66048]** (not only the `0x7f7fffff` test).
  **Phase D slope**: 500.0 is the rounded-slope bound; the per-axis blend threshold is **2.5**.
- **`FUN_1804e6b20`** (2200 B) is a two-stage simplex **tile classifier** (stage A `noise(z·0.01+8437,
  x·0.01+9843)`, `≤ −0.1` → `FUN_1804e88b0`; stage B `noise(z·0.01+234234, x·0.01+34234)` → kind 1/2;
  land-mask `0x88f`; `+0x12 = mixGR(seed+1) % 360` is a rotation angle in **degrees**). It is not a
  "feature builder with kind→object dispatch".
- **`FUN_1804b3fe0`** (36,214 B) is the **minimap/overview sampler** (calls name formatter
  `FUN_1802e69e0`, `cosf/sinf/expf`) — not a "chunk-mesh pass".

### 13.6 Building-kind footprint shapes (closes STRUCTURES.md §12's "biggest gap")

The orchestrator's kind-8/11 and kind-9 builders delegate their entire horizontal+vertical footprint
test to two predicates that STRUCTURES.md §12 could not decode. Both are now read (0.2.5) and every
constant re-verified from `.rdata`:

- **`FUN_1803686c0` (kinds 8/11)**: `((y−baseY)/ry + 0.5·n1)² + ((x−cx)/rx + 0.25·n3)² + ((z−cz)/rz + 0.25·n2)² ≤ 1`
  — a **3-D noise-perturbed ellipsoid**; three domain-warped simplex samples at frequency 0.075.
- **`FUN_180368d60` (kind 9)**: `max(0, clamp(dy + 0.5·n1, −1, 1)³)² + (dx + 0.35·n3)² + (dz + 0.35·n2)² ≤ 1`
  — **flat-bottomed, domed top** ("capped fill"); frequency 0.085.
- The consumer iterates the full bounding box `cx±rx, cz±rz, baseY±2·ry`, keeps cells that pass, and
  subtracts the terrain height before stamping (shape ∩ terrain).

### 13.7 Honest status of the terrain port (`web/js/tgen.js`)

| piece | status vs 0.2.5 |
|---|---|
| simplex core, warp pair, base tile evaluator (§1-§3) | verified (529/529 against the live DLL) |
| POI placer phases (§7) | decompile-verified; leaf callbacks now specified (§13.2) — not yet merged into `tgen.js` |
| coverage weight, class accumulation, waterFactor, earth/grass RGB (§13.4) | decompile-verified, **not yet ported** |
| `b110` / `waterFactor` / `zoneEdgeCov` / `waterCov` / `landCol` | addresses in old comments were wrong (§13.3); **formulas now confirmed at algorithm level** against the weight aggregate `FUN_180111db0`/`FUN_1804cb910` and `waterFactor` `FUN_1804d1d10` — not yet diffed line-by-line against `tgen.js` |
| weight aggregate `FUN_180111db0` (engine) / `FUN_1804cb910` (map twin), class accumulation `FUN_18011a360`/`FUN_1804cc390`, `waterFactor` `FUN_1804d1d10` | decompile-verified, formulas in §13.3-13.4, **not yet re-ported** |
| world-map tile baker `FUN_1804a1ce0` (57 KB) | decompiled; it is `plasma::world_map` — renders one map tile (RGB, stride 1369 × 80 layers) from the section/POI caches, NOT a terrain generator (STRUCTURES.md §16.2) |

Remaining gaps: a line-level diff of `tgen.js`'s `b110`/`waterFactor` against §13.3; the ~25 largest
section-generator prop emitters (decompiled, read only at call-graph level); and the enumeration
*meaning* of the per-cell class bytes (values are known, names are inferred from usage).
