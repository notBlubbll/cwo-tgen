# Terrain Generation Pipeline — Cube World Omega 0.2.5

**AUTHORITATIVE 2026-11-30: the tile evaluator + classes + gates are now FULLY
DECOMPILED and ported — see `docs/TERRAIN_DECOMP.md` (FUN_180114f70 and the
whole chain). This document remains as the historical stage-by-stage record;
formulas marked "old model" below are superseded by TERRAIN_DECOMP.md where
they conflict (notably the macro-height band model and the class thresholds).**

Ground truth: `cubeworld-avx2.dll` (SHA256 `c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2`),
cross-referenced against an older 0.2.1 build (`3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79`)
whose decompile had already been carried further by prior sessions in this project.
Re-anchored and byte-verified 2026-11-30 (see `docs/VALIDATION.md`).

Live port: `web/js/tgen.js`. Every function below cites the RVA it was decoded from and,
where re-anchored in this pass, its exact 0.2.5 address.

## Stage 0 — the random tables
Two (really: one shared, 15-instance-duplicated) noise-table structs, each = 12 gradient
doubles (cuboctahedron set, `(±1,±1,0),(±1,0,±1),(0,±1,±1)`) + a 256-byte permutation
table + a derived `perm % 12` lookup. **Byte-verified 2026-11-30**: the exact 256-byte
permutation table is present at **15 RVAs** in the 0.2.5 `.rdata` (`0x4fdf90, 0x501430,
0x50d8a0, 0x525630, 0x526328, 0x526a98, 0x5270c8, 0x527770, 0x5295a0, 0x52b7b8, 0x52ebe8,
0x52fa10, 0x530220, 0x531630, 0x533d08`), confirming it is a single hardcoded constant,
not per-world. F2/G2 skew constants at RVA `0x4ff020`/`0x4ff028`.

**PORTED** as `TGen` internal `STOCK_A18`/`makeNoise`.

## Stage 1 — 2D simplex noise core
0.2.1 `FUN_1800e2760` (577 B) → re-anchored 0.2.5 RVA **`0x0E2850`** (masked-instruction
match, single unique hit, `+0xf0` delta from 0.2.1).
```
u = (x*0.7 - y*0.7) * 0.32
v = (x*0.41 + y*0.41) * 0.32
F2 = 0.3660254037844386, G2 = 0.21132486540518713, K = 70.0
```
Classic Gustavson 2D simplex from there (skew → corner offsets → `(0.5-r²)^4·dot(grad,d)`
per corner, summed, `*70`). **PORTED** as `TGen.noise70`.

## Stage 2 — macro relief
0.2.1 `FUN_18010fbb0` (971 B) → re-anchored 0.2.5 RVA **`0x112830`** (`+0x2c80`).
```
macroA = 5 * noise70(x*0.07, z*0.05 + 12333.0)
macroB = 5 * noise70(z*0.07, x*0.05 + 3984.0)
```
**PORTED** inside `TGen.elevNode`'s continent/hill/detail octave stack.

## Stage 3 — the landscape sampler (per-tile heights)
0.2.1 `FUN_1800e09a0` (4857 B) → re-anchored 0.2.5 RVA **`0x0E0A90`** (`+0xf0`).
4 corner heights of a 16-unit tile:
- site1 `noise70(x*0.015+1883, z*0.015+98984)` → `lanes = v*50 + (260,120,0,0)`, `top=10`
- site2 `noise70(x*0.01+431, z*0.01+873)` → `s2 = n*30 + 30`, added to all lanes/top
  (**CORRECTED 2026-12-03**: the amplitude is `DAT_1804fe558` = 30.0, not "×508+508"; read
  from the real 0.2.5 `.rdata`. Also note Stage 3's old "landscape sampler / per-tile heights"
  framing for this function is superseded: `FUN_1800e0a90` is an **RGB earth-colour mixer**
  (writes 3 floats) with beach→sand and rock blends — see `TERRAIN_DECOMP.md` §13.)
- site3 (`ctx<600`): `noise70(x*0.03+212312, z*0.03+7674544)` → blended in by a
  `1-((ctx-500)/100)²` factor
- cave/detail layer (0.2.1 `FUN_1800e1ca0`, 2740 B → 0.2.5 RVA **`0x0E1D90`**, `+0xf0`):
  two extra sites gated by `param_5 < 0.2`

**PARTIALLY PORTED** inside `TGen`'s `elevAt`/`tileRec` (sites 1-2 + the macro octaves used
by the shipped, previously-validated `voxelworld.html` explorer this module's math is
carried from; the cave/detail gate is not yet wired into `tgen.js`'s height path).

## Stage 4 — the biome/class recipe
0.2.1 `FUN_180110110` → re-anchored 0.2.5 RVA **`0x112D90`** (`+0x2c80`).
```
rampA = ((noise70(x*0.005+343, z*0.005+9233)+1)*0.5)^2
hSea  = h - 512 + rampA
rampB = (0.5-h) + (noise70(x*0.02+6654, z*0.02+778)+1)*0.5
rampC = (noise70(x*0.01+244, z*0.01+8938)+1)*0.5*30
out0  = (hSea*-100+220)*rampB + (hSea*-60+80)*(1-rampB) + rampC
out1  = rampB*30 + (hSea*80+40)*(1-rampB) + rampC
```

## Stage 5 — the region/structure-gate lattice (which tiles are "special")
0.2.1 `FUN_180114570` (per-tile test) → 0.2.5 RVA **`0x117220`** (`+0x2cb0`):
```
f = noise70(x*0.2+76363, z*0.2+53354) + 0.5
g = noise70(x*0.5+6007, z*0.5+120047)*0.1 + f
b = clamp(g,-1,1); t = max(b*b*b*300,-300) + 500
member iff t < 523.0
```
0.2.1 `FUN_1801142e0` (the selector) → 0.2.5 RVA **`0x116F90`** (`+0x2cb0`):
```
hash mix: (v>>0xd ^ v)*0x4bf19f61, (v>>0x10 ^ v)
gate: ((v*0xB6DB6DB7)>>2 | v*0xC0000000) < 0x924924A   // density exactly 1/28
```
A tile is a lattice member iff its own gate passes **and all 8 neighbours fail** — a
sparse, never-adjacent lattice (295 isolated members observed in a 192×192 test map in
prior sessions).

## Stage 6 — the area sample (class byte)
0.2.1 `FUN_1801122c0` (7918 B) → 0.2.5 RVA **`0x114F70`** (`+0x2cb0`). Packs tile coords,
the sampled class byte, and three type hashes (`%5` → class bytes `0xf..0x12`, `%0x14`,
`&7`).

## Stage 7 — the chunk orchestrator
0.2.1 `FUN_1803539b0` → 0.2.5 RVA **`0x22F120`** (`-0x124890`). 64×64 tile-grid template
(class default `0xd`) → area sample → dispatch: `0xd` → noise-state init (0.2.1
`FUN_1801ef5b0` → 0.2.5 **`0x2012E0`**) + biome pass (0.2.1 `FUN_180353b60` → 0.2.5
**`0x22F2D0`**); default → terrain-top pass (0.2.1 `FUN_18035bb20` → 0.2.5 **`0x237280`**)
→ tile fill (0.2.1 `FUN_18035a9c0` → 0.2.5 **`0x236130`**).

## Stage 8 — the class passes
Biome pass (`0x22F2D0`) writes the tile record (`+0`=height i16, `+0xc`/`+0xd`=blend
bytes, `+0x10`|=0x40/0x80 flags) via a detail sampler (0.2.1 `FUN_18035d940` → 0.2.5
**`0x2390B0`**). Terrain-top pass additionally calls the feature placer (0.2.1
`FUN_180374650` → 0.2.5 **`0x24F9B0`**) and runs the per-zone structure/decoration spawn
loop (draw hash `((c>>16)^c^0x3d)*9; (h>>4^h)*0x27d4eb2d`).

## Stage 9 — the tile record (0x18 bytes)
```
+0x00  coords(u32)/height(i16 post-biome-pass)
+0x01  CLASS byte (0xd default, 0xf-0x13 type hash, 4 shallow, 5 feature, 7 cascade, 0x17/0x18 water)
+0x0c  biome blend byte
+0x0d  biome blend byte (also 8-slot class-weight index source)
+0x10  flags (0x40/0x80)
+0x12  u16 weight-class index
+0x14  subtype (1-6 spawn band, 7-9 feature band)
+0x1b  feature class (5)
+0x1c  feature subtype
```
See `docs/BIOMES.md` for the full consolidated class-byte table and the caveat that this
is one of (at least) three distinct byte-namespaces in the pipeline.

## Stage 10 — coverage weights (the 8-class blend)
0.2.1 `FUN_1804b6390` (overlap² weight) → 0.2.5 RVA **`0x4CE920`** (`+0x18590`). 0.2.1
`FUN_1804b9780` (the combine: 4-corner water check + smoothstep falloff) matches
`TGen`'s `waterFactor`/`zoneEdgeCov`. **RESOLVED 2026-12-03**: the "class accumulation"
function (0.2.1 `FUN_1804b3fd0`) is **BOTH** `0x18011a360` (982 B, 6-wide record grid) and
`0x1804cc390` (981 B, `0x800`-wide grid) in 0.2.5 — two compiles of the same body (identical
line-for-line; they differ only in record addressing, grid header offset and which water-boost
helper they call). Algorithm: per covered cell `w = (ovX·ovZ / 2⁴⁰)²`, accumulated into a
**10-slot class histogram** (`classByte·4`), normalised by the total, then the two water slots
are rescaled against the rest by `min(1, f·0.16 + w)/(1−w)`. The 0.2.1 address `0x4b3fd0`
was an interior point inside what is now the minimap sampler `FUN_1804b3fe0`'s range — that
was the source of the earlier "two ambiguous candidates" confusion. The real `waterFactor`
(0.2.1 `FUN_1804b9780`) is 0.2.5 **`FUN_1804d1d10`** (genuine entry, byte-verified; called by
`FUN_1804cc390` and `FUN_1804cb910`).

## Stage 11 — voxel colors (water, EXACT; land, tuned placeholder)
```
d = min(1, (500-h)/100)                      (skipped when h >= 500)
r = clamp(2(1-s) + s(1-d)*50, 0, 255)
g = clamp(2(1-s) + s(1-d)*80, 0, 255)
b = clamp(2(1-s) + s*200,     0, 255)
s = smoothstep(smoothstep(w)) * 0.75 + 0.25  (w = the coverage weight)
```
**PORTED exact** as `TGen.waterCol`. Land colouring (`TGen.landCol`) is a height-banded
tuned placeholder carried from the previously-validated `voxelworld.html` explorer — the
real per-layer gradient dispatch (0.2.1 `~0x180437570`) is not yet decoded; flagged in
`docs/SEEDING.md` §4 and `docs/VALIDATION.md`.

## Stage 12 — the zone builder (scanline assembly)
> **ERRATUM (2026-12-03) — the three "PORTED exact" claims below were wrong and are withdrawn.**
> `0x471020`, `0x476600` and `0x474380` are **not function entries in 0.2.5** (byte-verified: each
> address starts mid-instruction, with no `ret`/`int3` padding before it) and the functions that
> contain them — `FUN_180470790` (8254 B), `FUN_180475b40` (8201 B), `FUN_180473ae0` (8141 B) —
> are **procedural colour-table generators**, not height samplers: they take a hash seed and write
> RGB *bytes* into a 16 KB table, and call no noise function and read no height field. The 0.2.1
> source addresses (`0x45b110`, `0x4606f0`, `0x45e470`) were themselves interior points in 0.2.1,
> so the masked-byte matcher faithfully matched interior→interior. The real 0.2.5 per-column
> height/water/coverage blend lives in the terrain sampler `FUN_1804a1ce0` (57,839 B — see
> `TERRAIN_DECOMP.md` §13), and the real `waterFactor` is `FUN_1804d1d10` (a genuine entry,
> byte-verified). `tgen.js`'s `b110`/`waterFactor`/`zoneEdgeCov`/`waterCov` therefore remain
> **unverified against 0.2.5** until that sampler is read; their formulas are carried from the
> older explorer only. Evidence: `.opencode-findings/cwo-tgen-terrain-batch-verified-2026-12-03.md`.

0.2.1 `FUN_1804bb2b0` → 0.2.5 RVA **`0x4D3AB0`** (`+0x18800`) — **cross-validated two
independent ways**: directly by masked-instruction matching from the function start, and
independently via `tools/zone_hunt.py`'s inline-constant backtrace (the same address was
found as the enclosing function of the `zone7` seed constant via a completely different
method). ~~0.2.1 `FUN_18045b110` (column height blend, 3×3-tile window) → 0.2.5 RVA
**`0x471020`** (`+0x15f10`); `FUN_1804606f0` (water pushdown) → **`0x476600`**;
`FUN_18045e470` (macro coverage) → **`0x474380`**. All three **PORTED exact** as `TGen`'s
`b110`/`waterFactor`/`waterCov`.~~ (withdrawn — see erratum)

## Stage 13 — the in-game voxel column builder
> **ERRATUM (2026-12-03).** `0x449470` is not a function entry either; it is interior to
> `FUN_180448700` (29,794 B), another colour-table generator with the signature
> `void (undefined8 *param_1, uint param_2, undefined8 *param_3)` and no 37×37 grid and no
> 80-layer loop. ~~The function a real client calls to turn tile records into terrain voxels is
> the terrain sampler `FUN_1804a1ce0`.~~
>
> **CORRECTED 2026-12-05:** `FUN_1804a1ce0` is the **world-map tile baker** (`plasma::world_map`,
> 57,839 B — renders one map tile as RGB, 37×37 × 80 layers; `TERRAIN_DECOMP.md` §13.1/§13.7) —
> it is the MINIMAP path, not the terrain voxel writer. The real terrain voxel write path is
> `FUN_180114510` (735 B): the first write into an untouched 32³ subchunk materialises **all**
> its voxels through the on-demand generator `FUN_1800e05e0`, then overwrites the one voxel
> (`TERRAIN_DECOMP.md` §13.5). Voxel reads synthesise cave/water air (`FUN_1800e0420`: below
> y=501, air or sentinel-20 returns fake `0xa0000ff` = material 10). **The per-voxel strata and
> colours therefore come from `FUN_1800e05e0`, which the viewer has NOT ported** — it substitutes
> per-column `surfaceColour`. (`FUN_1801143a0` is only a gate + change counter.)

~~0.2.1 `FUN_180433560` (37×37 columns × 80 layers × 3B RGB) → 0.2.5 RVA **`0x449470`**
(`+0x15f10`).~~ (withdrawn — see erratum)

## Stage 14 — structures / features (see `docs/STRUCTURES.md`)
> **CORRECTED 2026-12-03.** `FUN_1804e6b20` (0.2.5 RVA **`0x4E6B20`**, 2200 B) is **not** a feature
> builder and has no kind→object dispatch. Decompiled from the real 0.2.5 build, it is a
> **two-stage simplex-noise tile classifier**: stage A `noise(z·0.01+8437, x·0.01+9843)`, `≤ −0.1` →
> kind from `FUN_1804e88b0` (a position-hash classifier), else stage B `noise(z·0.01+234234,
> x·0.01+34234)` → kind 1 or 2; a `0x88f` land-mask admits kinds {0,1,2,3,7}; a ≈1.5% roll promotes
> the cell and writes `+0x12 = mixGR(seed+1) % 0x168` — a **rotation angle in degrees (0-359)**.
>
> The actual placement logic is: the **POI placer `FUN_18022f2d0`** runs a per-cell lottery over all
> 4096 cells and, per winner, writes only **two bytes** — `+0x14` POI kind and `+0x0e` variant — and
> **never a footprint rectangle** (verified: zero writes to `+0x1b/+0x1c/+0x1d` in its decompile).
> Footprint geometry is then stamped by the room-stamper cluster under the finalizer
> `FUN_180236130` → planner `FUN_18023bfa0` → kind dispatcher `FUN_18023f690` (a literal `switch`
> on POI kind: 7…0x24 → per-kind stampers). See `docs/STRUCTURES.md` §16 and
> `.opencode-findings/cwo-tgen-poi-stamping-batch-verified-2026-12-03.md`.

`cwo-tgen`'s viewer overlays a **real, recorded survey** of
267 site witnesses captured by directly calling the live 0.2.5 terrain generator and name
formatter (RVAs `0x22F120`/`0x2E69E0`) through `ctypes` — see `docs/STRUCTURES.md` for the
full data provenance. This project no longer carries any 2019 `Infinite-Cubes` ("Tier A")
placement math — see `docs/STRUCTURES.md` "Why no Tier-A content".

## Stage 15 — the meshes (0.2.5-RE-ANCHORED 2026-12-05, `.opencode-findings/cwo-world-mesher-plasma-2026-12-05.md`)

> Supersedes the 2026-12-03 correction. "plasma" is the engine's **C++ namespace** (renderer class
> `plasma::graphics`, RTTI `.?AVgraphics@plasma@@` @ VA `0x180595B40`) — not a technique name.

- **Draw**: `FUN_18028cac0` — `vkCmdDrawIndexedIndirectCount`; one draw = one **32³ chunk** mesh slot
  (`indexChunkSize 0x12000`).
- **Mesher** (per-voxel face emission, `.opencode-findings/cwo-terrain-render-pipeline-2026-12-04.md`):
  quads are always 1×1 (**no greedy merge**); a face is emitted only when the cull test passes — current
  material in mask `0x100403` (bits 0,1,10,20) and the neighbour not the same material and not another
  opaque (air-like high bytes `0x00/0x01/0x0a/0x14` count as sky).
- **Vertex**: `uvec4 inPos` = uint8 x,y,z + **face id 0..5** (no stored normals — derive ±X/±Y/±Z from the
  face byte); colour = RGBA **half-intensity** (byte 127 = full; the shader doubles it) with **AO baked** by
  `FUN_180362240` (kernels half-width 3, lift `1.5 − 0.5·skyFraction`, scale to 0..127, luma mix
  0.299/0.587/0.114).
- **Pipelines**: material high byte `0xc`→1, `0x0a`(water)→4, `4`→1, else 0 (solid = `solid.vert/frag`).
- **Cull / LOD**: residency-meshed chunks only; per frame the compute gate is material-pass match ∧
  indexCount>0 ∧ **frustum sphere test** (bounds.w×scale vs 6 planes); detail passes additionally drop
  instances with `length(center.xy) − radius ≥ detail_view_distance`; shadow cascades add
  `radius ≥ 0.05·2^k`. **No coarse-voxel LOD exists anywhere** — overflow splits slots, and distance is
  handled by fog + the materialisation window.
- **Port**: `web/js/voxelmesher025.js` (per-voxel mesher, cull mask + AO + `visible()` gate), wired into
  `web/js/app.js`'s `buildChunkMesh` (2026-12-05) in place of the old heightfield approximation.

---

## Re-anchoring methodology (how the 0.2.5 RVAs above were obtained)
> **CAVEAT (2026-12-03).** A unique masked-byte match proves the *code at the target address*
> is the same as the code at the *source address* — it does **not** prove the source address was
> a function entry. Four of the "28 resolved" functions (Stages 12/13) were interior→interior
> matches that silently validated a wrong role. Always confirm a re-anchored address is a real
> entry (preceded by `ret` + `int3` padding, and listed in `.pdata`) before naming it.

All 0.2.5 RVAs quoted above (except Stage 0's table offsets, found by direct byte-pattern
search) were obtained with `tools/tgen_reanchor.py`: for each 0.2.1 function, disassemble
a window of N instructions from its entry point, mask out relocatable operands (`call`/
`jmp` targets, RIP-relative displacements), and search the 0.2.5 `.text` section for a
byte-for-byte match of the resulting pattern. **28 of 33 attempted functions resolved to a
single, unambiguous match** on the first pass (window sizes 8-32 instructions); the
remaining 5 (`orchestrator`, `classaccum`, `combineweightmap`, `voxelcolors`/world-map
path, `spawnpass`) are not required by the live terrain/structure pipeline implemented in
`web/js/`, and are left as open follow-ups (see `docs/VALIDATION.md`).
