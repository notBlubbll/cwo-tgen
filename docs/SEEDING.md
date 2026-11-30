# Seeding — Terrain & Structures

**Short answer to "do terrain and structures have seeding like the creatures?":**
Yes — but the mechanism is different from `cwo-cgen`'s explicit `body_seed`/`detail_seed`
parameters. Terrain and structures have **no seed parameter at all**. Instead, **world
position itself is the seed**: every value (a column's height, its biome, a place-cell's
building type, a building's style/colour/size) is a deterministic hash of the integer
world coordinates alone. Re-visiting the same coordinates in the same binary always
regenerates byte-identical results — there is no "reroll" short of moving to different
coordinates.

This document consolidates (and revalidates, 2026-11-30) everything this project has
established about both generations' seeding model.

---

## 1. Omega 0.2.5 terrain (`cubeworld-avx2.dll`, our `web/js/tgen.js` port)

- **No master/world seed exists in the shipped engine.** Every noise layer reads a
  **hardcoded** 256-byte permutation table (`a18`) plus hardcoded per-layer float offsets
  (e.g. `8411122.0`, `884646.0`, `12333.0`) baked into `.rdata`/`.text`. There is no code
  path that XORs a player- or server-supplied seed into these tables.
- **Revalidated 2026-11-30**: the exact 256-byte permutation table used by the already-shipped
  `voxelworld.html` terrain explorer (`STOCK_A18` in `web/js/tgen.js`) was re-extracted directly
  from the **current 0.2.5 binary** (SHA256 `c5c08b24...`) and found at **15 separate `.rdata`
  offsets**, byte-identical every time (`0x4fdf90, 0x501430, 0x50d8a0, 0x525630, 0x526328,
  0x526a98, 0x5270c8, 0x527770, 0x5295a0, 0x52b7b8, 0x52ebe8, 0x52fa10, 0x530220, 0x531630,
  0x533d08`). The classic simplex skew constants F2/G2 (`0.3660254037844386` /
  `0.21132486540518713`) were independently located at RVA `0x4ff020`/`0x4ff028`. This
  confirms the table is **not per-world** — it is a single compiled-in constant shared by
  every noise instance in the binary.
- **What *does* vary a generated world today**: the `cwo+` emulator's own `seedpatch`
  injector (a THIRD-PARTY tool in this project, not game logic) rekeys those 15 `.rdata`
  copies in-memory per launch from one user-supplied `u32`. That is an emulator-side
  convenience, not a feature of the real Omega client — see `CWO-OMEGA-SEEDING.md` in the
  main `CWO` research tree for the full writeup (re-confirmed consistent in this pass, no
  contradictions found).
- **So what *is* the real "seed" in `cwo-tgen`?** World position. The viewer's `CHUNK X` /
  `CHUNK Z` steppers are the terrain equivalent of `cwo-cgen`'s `BODY`/`DETAIL` seed
  steppers — every chunk coordinate deterministically reproduces its own terrain forever.

### The universal coordinate hash (terrain)

```
h = coord1 * 0x165667b1 + coord2 * 0x27d4eb2f + SALT
h = (h >> 0xd ^ h) * 0x4bf19f61
h = (h >> 0x10 ^ h)
```
`0x165667b1` / `0x27d4eb2f` / `0x4bf19f61` are engine-wide mixers (hundreds of call sites);
only `SALT` varies per decision (tile class, feature type, zone spawn draw, etc).

---

## 2. Structures & buildings (2019 Tier-A reference, `Infinite-Cubes`)

The structure/building system (ground-truth cited in `docs/STRUCTURES.md`) uses **two
completely separate, simpler hash primitives**, both ported verbatim into
`web/js/structures.js` and numerically verified against a hand-computed C reference
(2026-11-30):

### 2a. `random(x, y)` — libnoise `IntValueNoise2D`, `World.h:45-50`
```cpp
static inline unsigned int random(int x, int y) {
    int n = x + y * 57;
    n = (n << 13) ^ n;
    return 100000 - ((n * (n * n * 60493 + 19990303) + 1376312589) & 0x7fffffff) / 21474;
}
```
Two plain integers in, **no seed parameter anywhere in the signature or any caller found
in this pass**. Used for: `isLargePlace`, `isLargePlaceAlways`, `placeCenter`,
`locationType` (which `PlaceType` spawns in a 1024-block cell), `mortalRealm`.

### 2b. `hash(x)` — xorshift(13,17,5), `Noise.h:44-51`
```cpp
inline unsigned int hash(unsigned int x) {
    unsigned int a = x;
    a ^= a << 13; a ^= a >> 17; a ^= a << 5;
    return a;
}
```
One integer in. Used for every **per-realm building variant roll**: `hash(realm + SALT)`
picks house style, battlements, roof, tower radius, and every colour channel — see
`docs/STRUCTURES.md` §2 for the full salt table (12003, 9063, 8983, 80981, 3413, 98133,
3434, 708, 5323, 123, 223, ...).

### 2c. Where `rand()`/`srand()` fits in (LandmarkBuilder/StructureBuilder geometry)
The actual voxel-drawing recipes (trees, branch counts, leaf clumps, brick jitter) call
the classic CRT `rand()`. This is made reproducible by **re-seeding `srand()` from a
position hash immediately before drawing**, confirmed at many call sites, e.g.:
```cpp
// Zone.cpp:1715
srand(fastRandomInline(placeX + 0x20d2d, placeY));
// Missions.cpp:1144
srand(random(placeX + 39441, placeY));
```
So even the "random-looking" tree branch angles and leaf clump counts are 100%
reproducible per world position — `srand()` is always re-armed from `random()`/
`fastRandomInline()` (itself position-only) right before the recipe runs.

### 2d. Net result
**Structure type, variant (house style/tower radius/colours/battlements/roof), and
procedural geometry are all fully deterministic functions of world position alone** — no
world seed, no session RNG, no save-file state consulted anywhere in the files read for
this project. The same place-cell always produces the exact same building in the exact
same style forever, exactly as verified end-to-end by `web/js/structures.js`'s port.

---

## 3. Side-by-side with `cwo-cgen` (creatures)

| | Creatures (`cwo-cgen`) | Terrain (`cwo-tgen`) | Structures (`cwo-tgen`) |
|---|---|---|---|
| Seed parameter | explicit `body_seed`/`detail_seed` (u32 each) | **world position** (no parameter) | **world position** (no parameter) |
| Core hash | `(x>>16^x^0x3d)*9; (h>>4^h)*0x27d4eb2d; ...` | `coord*0x165667b1+coord*0x27d4eb2f+SALT` avalanche | libnoise `random(x,y)` **and** xorshift `hash(x)` (two separate primitives) |
| Reproducible? | Yes — same seed pair ⇒ same creature | Yes — same (x,z) ⇒ same height/biome/colour | Yes — same place-cell ⇒ same type/style/geometry |
| "Reroll" UI | Body/Detail seed steppers | Chunk X/Z steppers | (same steppers — structures move with the chunk) |

---

## 4. Known gaps (honesty section)

1. **Tier A (2019 structures) and Tier B (Omega 0.2.5 terrain) are not a unified pipeline
   in this viewer.** `cwo-tgen` overlays Tier A's exact `locationType`/`mortalRealm`
   placement math on top of Tier B's exact terrain height/colour math because the two are
   the best-documented ground truth available for each half of the problem — but they come
   from different Cube World code lineages, so a "forest" place-type can legitimately land
   on an "ocean" terrain tile in this viewer (and does — see the chunk (50,-30) example in
   `docs/VALIDATION.md`). This is flagged in the UI (`biomeGuess` in `structures.js`) and is
   not a bug in either formula individually.
2. **Land voxel colour gradient** (sand→grass→rock→snow banding) in Omega's own binary is
   still not fully decoded — `web/js/tgen.js`'s `landCol` is the same tuned placeholder used
   by the prior validated `voxelworld.html` explorer, not a byte-verified palette.
3. **Omega's own 0.2.5 structure-dispatch internals** (`FUN_1800ad9d0`, 134 cases) have not
   been decompiled case-by-case against the Tier A `BuildingType` enum — see
   `docs/STRUCTURES.md` §5-6 for the exact RVAs known today.
