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
- site2 `noise70(x*0.01+431, z*0.01+873)` → `s2 = n*508+508`, added to all lanes/top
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
`TGen`'s `waterFactor`/`zoneEdgeCov`. 0.2.1 `FUN_1804b9780`'s sibling `FUN_1804b3fd0`
(class accumulation) → 0.2.5 **unresolved in this pass** (two ambiguous candidates,
`0x11a360`/`0x4cc390`; needs a larger disambiguating window — tracked as a follow-up).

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
0.2.1 `FUN_1804bb2b0` → 0.2.5 RVA **`0x4D3AB0`** (`+0x18800`) — **cross-validated two
independent ways**: directly by masked-instruction matching from the function start, and
independently via `tools/zone_hunt.py`'s inline-constant backtrace (the same address was
found as the enclosing function of the `zone7` seed constant via a completely different
method). 0.2.1 `FUN_18045b110` (column height blend, 3×3-tile window) → 0.2.5 RVA
**`0x471020`** (`+0x15f10`); `FUN_1804606f0` (water pushdown) → **`0x476600`**;
`FUN_18045e470` (macro coverage) → **`0x474380`**. All three **PORTED exact** as
`TGen`'s `b110`/`waterFactor`/`waterCov`.

## Stage 13 — the in-game voxel column builder
0.2.1 `FUN_180433560` (37×37 columns × 80 layers × 3B RGB) → 0.2.5 RVA **`0x449470`**
(`+0x15f10`). This is the function a real client calls per rendered chunk; `tgen.js`'s
`buildChunkMesh`-feeding sampler (37×37 grid at 16-unit pitch, `SAMPLE0=-32`) mirrors its
sampling footprint exactly (adjacent blocks share edge samples, giving a seamless mesh).

## Stage 14 — structures / features (see `docs/STRUCTURES.md`)
0.2.1 `FUN_1804cd290` (feature builder: places a feature with hashed rotation
`(hash>>0xf ^ hash) % 360`) → 0.2.5 RVA **`0x4E6B20`** (`+0x19890`). This is Omega's own
(0.2.5-native) structure/feature placement entry point — its internal tile-kind assignment
has not been decompiled far enough to reproduce from scratch (see `docs/STRUCTURES.md`
"What is not modeled"). `cwo-tgen`'s viewer instead overlays a **real, recorded survey** of
267 site witnesses captured by directly calling the live 0.2.5 terrain generator and name
formatter (RVAs `0x22F120`/`0x2E69E0`) through `ctypes` — see `docs/STRUCTURES.md` for the
full data provenance. This project no longer carries any 2019 `Infinite-Cubes` ("Tier A")
placement math — see `docs/STRUCTURES.md` "Why no Tier-A content".

## Stage 15 — the meshes
0.2.1 `FUN_1800ad9d0` (88.8 KB, the largest function in the binary — also independently
identified in 0.2.5 as **the structure dispatch, 134 cases**, `docs/STRUCTURES.md` §5) =
the zone mesh builder; 0.2.1 `FUN_18030d4b0` → 0.2.5 RVA **`0x35E2A0`** (`+0x50df0`) = the
zone-mesh allocator; 0.2.1 `FUN_18049dde0` → 0.2.5 RVA **`0x4B3FE0`** (`+0x16200`) = a
chunk-mesh pass. **IDENTIFIED**, not decoded line-by-line in this pass.

---

## Re-anchoring methodology (how the 0.2.5 RVAs above were obtained)

All 0.2.5 RVAs quoted above (except Stage 0's table offsets, found by direct byte-pattern
search) were obtained with `tools/tgen_reanchor.py`: for each 0.2.1 function, disassemble
a window of N instructions from its entry point, mask out relocatable operands (`call`/
`jmp` targets, RIP-relative displacements), and search the 0.2.5 `.text` section for a
byte-for-byte match of the resulting pattern. **28 of 33 attempted functions resolved to a
single, unambiguous match** on the first pass (window sizes 8-32 instructions); the
remaining 5 (`orchestrator`, `classaccum`, `combineweightmap`, `voxelcolors`/world-map
path, `spawnpass`) are not required by the live terrain/structure pipeline implemented in
`web/js/`, and are left as open follow-ups (see `docs/VALIDATION.md`).
