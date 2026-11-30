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

## 0. Three different things this project calls "seed" — read this first

The word "seed" gets overloaded across this project's data and tooling. Keeping the three
apart matters, because confusing them leads to wrong conclusions about what changing one
would actually do:

| | **World seed** | **Name seed** | **Custom seed** |
|---|---|---|---|
| What it is | A value that would select *which world* gets generated | A per-site `uint32` that picks *which name string* a specific real POI gets | A *third-party emulator* feature (`cwo+`), not a native engine concept |
| Exists in the stock 0.2.5 client? | **No** (§1) | **Yes**, confirmed, `docs/STRUCTURES.md` §2 | **No** — it's the emulator's own injected mechanism |
| Where it lives in this project | N/A — there is nothing to set | `web/js/structures.js`'s `SITES` table, field 6 (`nameSeed`), and `Structures.mix()` | The `cwo+` `seedpatch` injector; visible in the research corpus as e.g. `"seed": 2027` rows in `PointOfInterestSites025.json` |
| Changes terrain shape? | N/A | No — only which name string a kind/position combination resolves to | **Yes** — it rekeys the 256-byte permutation table in memory, which changes *everything downstream* (height, biome, which tiles become POIs, their kinds) |
| Used by this viewer? | N/A | Yes — every real site's stored `nameSeed` is the literal value the name formatter (RVA `0x2E69E0`) was called with | **No, deliberately** — `web/js/structures.js` only embeds `seed: null` (stock) rows; the 11 `seed: 2027` rows in the source JSON describe a *different, custom* world and are excluded so terrain and structures in this viewer always describe the same (stock) world |

In short: **this project's terrain and structures are the stock, seedless world.** The only
"seed" that is a real, confirmed, native 0.2.5 concept is the per-site **name seed** (§2a
below) — and it only ever picks a name string, never a world layout. "Custom seed" (e.g.
`2027`) is purely an emulator/community feature layered on top by `cwo+`, described fully in
§1 below so a reader who encounters it elsewhere in the research corpus understands what it
actually does.

---

## 1. Omega 0.2.5 terrain (`cubeworld-avx2.dll`, our `web/js/tgen.js` port)

- **No master/world seed exists in the shipped engine.** Every noise layer reads a
  **hardcoded** 256-byte permutation table (`a18`) plus hardcoded per-layer float offsets
  (e.g. the 0.2.5-decoded `8982.0/10074.0/5663.0/60293.0` warp pair, `76363.0/53354.0`
  height pair, `12333.0/3984.0` blend pair — full table in `docs/TERRAIN_DECOMP.md`) baked
  into `.rdata`/`.text`. There is no code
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
  convenience, not a feature of the real Omega client — **the full master-seed/child-seed
  system (derivation, patch tiers, mod workflow, alternatives, meaning) is documented in
  `docs/MASTERSEED.md`**.
- **So what *is* the real "seed" in `cwo-tgen`?** World position. The viewer's `CHUNK X` /
  `CHUNK Z` steppers are the terrain equivalent of `cwo-cgen`'s `BODY`/`DETAIL` seed
  steppers — every chunk coordinate deterministically reproduces its own terrain forever.

### 1a. How a "custom seed" (e.g. `2027`) works, in full — and why this viewer ignores it

Because the stock engine has no seed parameter at all, "giving a world a seed" is entirely
the `cwo+` emulator's own invention, not something the real Cube World Omega client supports.
Mechanically (**full derivation, patch-tier map and mod workflow in `docs/MASTERSEED.md` §1-2**):

1. The emulator's injector (`plus.c`) takes one user-supplied `u32` ("the panel's terrain
   seed") and runs it through `seed_av(master ^ (slot+1) * 0x9e3779b9)` — the *same*
   avalanche shape as §1's coordinate hash — once per each of 55 internal slots
   (`slot = 0..54`), golden-ratio-salted so every slot gets an unrelated-looking derived
   value from the one input number.
2. Those 55 derived values are used to **overwrite the stock engine's own hardcoded
   constants in memory** at process start: the primary/climate/region-field scalars (mostly
   proven *inert* for world shape by an earlier TLS A/B test — patching them produces a
   byte-identical world), and — the one lever that actually matters — a **position-keyed
   keystream XORed byte-for-byte into all 15 in-memory copies of the 256-byte permutation
   table** this document's §1 already locates at 15 real `.rdata` RVAs.
3. Because every noise call in the entire pipeline (terrain height, biome, and — per
   `docs/STRUCTURES.md` §2b — the POI kind-assignment that happens to live inside the same
   terrain generator) reads that one shared table, rekeying it changes the *entire* world:
   different heights, different biomes, different tiles becoming POIs, different kinds at
   different places. This is why "seed 2027" in the research corpus describes a visibly
   different Irawen-Village-sized village at different coordinates, not just different names.

**Why `web/js/structures.js` only ships `seed: null` (stock) data, never a custom seed's
data**: this viewer's terrain (`web/js/tgen.js`) uses the engine's own unmodified, stock
permutation table — it has no code path to apply a `cwo+`-style rekey. If the structure
overlay mixed in sites surveyed from a *rekeyed* world, the structures would not correspond
to the terrain this viewer actually renders underneath them. Keeping both to the stock world
is what makes "terrain and structures share real ground truth" (`README.md`) literally true,
rather than a coincidence of overlapping two unrelated worlds.

### The universal coordinate hash (terrain)

```
h = coord1 * 0x165667b1 + coord2 * 0x27d4eb2f + SALT
h = (h >> 0xd ^ h) * 0x4bf19f61
h = (h >> 0x10 ^ h)
```
`0x165667b1` / `0x27d4eb2f` / `0x4bf19f61` are engine-wide mixers (hundreds of call sites);
only `SALT` varies per decision (tile class, feature type, zone spawn draw, etc).

---

## 2. Structures & points of interest (0.2.5-verified, `web/js/structures.js`)

The structure/POI system (full catalog in `docs/STRUCTURES.md`) is also 100% deterministic
from world position, but the mechanism is Omega's own, not a ported formula:

### 2a. `mix(value)` — the native map-builder's uint32 avalanche

```js
function mix(value) {
  value = value >>> 0;
  value = Math.imul(value ^ (value >>> 13), 0x4bf19f61) >>> 0;
  return (value ^ (value >>> 16)) >>> 0;
}
```
Confirmed byte-identical between `CWO/tools/extract_points_of_interest025.py` (Python) and
`WollayEmu.Game/PointOfInterest025.cs` (C#) — both independently re-implement the native map
builder at RVA `0x4A3A75`..`0x4A3F2B`. Given a tile's cell coordinates, kind and sub-id, it
derives the exact uint32 name seed the real game uses to pick a name out of that kind's
grammar bank (`docs/STRUCTURES.md` §1a/§2). No seed parameter, no session RNG.

### 2b. Where the "kind"/"sub-id" bytes themselves come from

Those two bytes are written by the terrain generator itself (RVA `0x22F120`) as part of its
normal per-tile output — i.e. **whether a given tile is a POI, and which kind, is decided by
the same deterministic, position-only noise pipeline that decides terrain height and biome**
(`docs/TERRAIN_PIPELINE.md`). This project has not decompiled that internal kind-assignment
logic far enough to reproduce it from scratch (see `docs/STRUCTURES.md` §3/§6) — which is why
`web/js/structures.js` ships a **real recorded survey** of 267 site witnesses rather than a
live from-scratch generator (`docs/STRUCTURES.md` §4).

### 2c. Net result
Every recorded site's kind, exact footprint and generated name are **fully deterministic
functions of world position alone** — re-running the exact same cell through the exact same
binary reproduces byte-identical output, confirmed by the AVX2/baseline cross-check in
`extract_points_of_interest025.py`. What's still open is *reproducing the kind-assignment step
itself* outside the surveyed window (§6 above), not whether it is deterministic.

---

## 3. Side-by-side with `cwo-cgen` (creatures)

| | Creatures (`cwo-cgen`) | Terrain (`cwo-tgen`) | Structures (`cwo-tgen`) |
|---|---|---|---|
| Seed parameter | explicit `body_seed`/`detail_seed` (u32 each) | **world position** (no parameter) | **world position** (no parameter) |
| Core hash | `(x>>16^x^0x3d)*9; (h>>4^h)*0x27d4eb2d; ...` | `coord*0x165667b1+coord*0x27d4eb2f+SALT` avalanche | the same `mix()` avalanche, keyed on cell/kind/sub-id (§2a) |
| Reproducible? | Yes — same seed pair ⇒ same creature | Yes — same (x,z) ⇒ same height/biome/colour | Yes — same tile ⇒ same kind/footprint/name |
| "Reroll" UI | Body/Detail seed steppers | Chunk X/Z steppers | (same steppers — structures move with the chunk) |

---

## 4. Known gaps (honesty section)

1. **Structures are a real recorded survey, not a from-scratch generator.** This viewer ships
   267 real site witnesses captured by calling the live binary directly (`docs/STRUCTURES.md`
   §4); outside that ~11,000-voxel window it correctly shows nothing, because the internal
   terrain-generator logic that assigns a tile's POI kind has not been decompiled far enough to
   reproduce from scratch (`docs/STRUCTURES.md` §3/§6).
2. **Land voxel colour gradient** (sand→grass→rock→snow banding) in Omega's own binary is
   still not fully decoded — `web/js/tgen.js`'s `landCol` is the same tuned placeholder used
   by the prior validated `voxelworld.html` explorer, not a byte-verified palette.
3. **Omega's own 0.2.5 structure-dispatch internals** (`0x1800ad9d0`, 134 cases) have not
   been decompiled case-by-case — see `docs/STRUCTURES.md` §5-6 for the exact RVAs known
   today. Until that's done, no voxel-accurate building/room geometry can be rendered, only
   real-footprint markers.
