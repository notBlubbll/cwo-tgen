# WORLD_AND_COORDINATES.md — Real arena/world size, coordinate system, height regime

Status: every number below is **0.2.5-verified** — from decompiled functions
(`docs/TERRAIN_DECOMP.md`), the offset-verified CWO+ mod headers
(`creature_map_tiles025.h`, `creature_terrain025.h`, `matdebug025.h`,
`map_reveal025.h`), the client tele­port analyser (`CwoTpAnalyzer.cs`), or
wire captures quoted in the CWO+ source. Sources cited per clause.

## 1. The coordinate-domain pyramid

```
domain            size of one unit      how it appears in the binary
----------------  --------------------  --------------------------------------
world unit        1 voxel footprint     positions are DOUBLES in the arena;
                                        sub-unit precision travels as 1/65536
                                        fractions (matdebug025.h: feet =
                                        z + fraction/65536.0 - body_height*0.5)
tile (terraingen) 16 world units        FUN_180114f70 domain; site bounds
                                        l*16..r*16 (extractor projection())
chunk             576 world units       TGen.CS = 576 (= 36 x 16-tile)
                  (= 36 tiles)
site/POI cell     1024 world units      extractor survey cells (cx, cy)
discovery cell    256 world units       fog-of-war mask bit granularity (>>8)
minimap sample    LOD*1 world units     bake grid 37x37 at LOD stride,
                                        mesh crop 32x32 at (2,2) storage (4,4)
```

All horizontal positions are **UNSIGNED 32-bit** with the played realm
anchored at **`0x80000000` (2^31)**:

- `creature_terrain025.h`: `#define CT_ORIGIN 0x80000000u` — the creature-test
  world/arena is built starting at exactly this coordinate.
- The stock-site survey's village witness sits at
  `2147485305, 2147486482` = `0x80000679, 0x80000BD2` (origin + 1657/+ 2834).
- Client tools therefore see "two huge int32 components" for player x/z —
  unsigned realm coords read as signed 32-bit.
- CONSEQUENCE (bit-exactness): every terrain hash multiplies tile ids near
  2^31, so u32 wraparound (`Math.imul` in JS) is MANDATORY — plain float
  multiplication loses the low bits (bug found and fixed in `tgen.js`,
  `docs/VALIDATION.md` §0).

## 2. World size constraints

| constraint | value | source |
|------------|-------|--------|
| world span (horizontal) | **`0x1000000` = 16,777,216 world units** | char-card replication field `16777216` (wire capture, Ladder018.Create01111.cs); minimap origin clamp `0x1000000 - 64` (`map_reveal025.h`) |
| as tiles (16u) | 1,048,576 tiles across | derived |
| as discovery cells (256u) | 65,536 across | derived; matches the 24-bit fields of the minimap cache revision `(1 << 62) \| (origin_y << 24) \| origin_x` |
| minimap sliding window | 64 rows (y & 63) x bit planes; <= 57 cells span at max LOD; origin rounded `& ~7`, clamped to `0x1000000 - 64` | `map_reveal025.h` (asserted vs the live DLL) |
| minimap tile grid | 37 x 37 samples, depth 80 LOD layers, relief clamp 254 (byte-sized vertex Z) | `MAP_GRID025/MAP_DEPTH025`, `max_height <= 254` (`creature_map_tiles025.h`) |
| fog buffer | 0x208B = 64 x u64 rows + origin pair | `map_exploration025` (sizeof-asserted) |

The world has NO hardcoded centre barrier in the terrain code itself —
`FUN_180114f70` is a pure function of u32 tile coords — but the PLAYABLE
realm and all shipped content sit around `0x80000000`, and the minimap
clamps origins to the 0x1000000 span.

## 3. Height regime (vertical axis, raw world units)

From the decompiled `FUN_180114f70` (authoritative, `docs/TERRAIN_DECOMP.md`):

| quantity | value | source |
|----------|-------|--------|
| sea level | **500** | `DAT_1804fe708` (macro add + water gate `h < 525` margin) |
| macro ceiling | **800** exactly | `h = max(v^3 * 300, -300) + 500`, v ∈ [-1,1] |
| water floor / clamp | 400 | `min(h, 400)` on the water path |
| shore reset / lake | 575 / 590 | `0x440fc000` / `DAT_180502350` |
| feature raise | +100 (land max ~= 940) | class `0xe` bump `DAT_1804fe704` |
| hill raise | +40 | class 6 `DAT_1804fe55c` |

Live/baked constraints:

- `CREATURE_TEST_PLAIN = 600` — the creature-gallery world's plain floor.
- `g_pm_ztop` — the live world's Z top (runtime-resolved; matdebug treats
  `z == floor || z == g_pm_ztop || z == g_pm_ztop + 1` as the native-terrain
  band and `MD_PLAIN_VOXEL 0x063d3d3b` (opaque stock stone) as the pre-solve
  filler).
- Body-height sanity: `body_height > 0 && body_height < 128` before feet
  solve; sub-unit fraction resolution **1/65536**.
- Minimap vertical: depth 80 layers, per-column height in LOD cells,
  relief clamped to 254 so the byte-sized mesh vertex Z stays in range.

## 4. The arena (world voxel storage) and positions

- The world's live voxel storage ("the arena") hangs off a module-global
  POINTER (not adjacent to anything); the client resolves it by probing
  `mov reg,[rip+global]` candidates against the live process using the
  game's own signature: **flag byte at POS-4 == 1**, plausible doubles at
  POS, and **mirror == value * 2^32** (`CwoTpAnalyzer.cs`).
- Positions live INSIDE the arena as a **triple of doubles** (POS). The game
  maintains an **int64 mirror per component**: `trunc(double * 2^32)` —
  compiled shape `vmovsd K(=4294967296.0); vmulsd; vcvttsd2si; mov [MIR]`.
  CWOL's teleport feature reads/writes exactly these two offsets (POS, MIR).
- Teleport writes the POS triple through the CLIENT-SIDE arena-write path
  (`/tp` parity — the emulator needs no changes).
- Diagnostics: the `arenadump.txt` gate dumps fixed windows of the arena
  mapping to `run-mitm/arena-{tag}-{pid}-*.bin` (`tag` = seed|stock)
  ~20 s after entering the world; the position heuristic treats
  displacements `<= 0x100000` from an arena base as "deep inside the arena".

## 5. Consequences for tools and mods

1. `cwo-tgen` viewers re-anchor at the surveyed village
   `(2147485305, 2147486482)` and must keep tile ids as `>>> 0` u32s.
2. Site/footprint math (`STRUCTURES.md` §2) operates in tiles (16u) and
   projects centers as `[(l+r)*8, (t+b)*8]` — half-voxel alignment included.
3. The fog mask (`map_exploration025`) is SERVER-REPLICATED player state:
   read freely, never write; tile pipelines keep private copies (§ MINIMAP).
4. The world-span constant 0x1000000 rides the wire inside the 0000
   char-card record — new hosts must echo it unchanged.
5. Hash arithmetic near 2^31: ALWAYS u32 (JS `Math.imul`), never float.
