# cwo-tgen — Cube World Omega Terrain & Structure Generator

**Live:** https://notblubbll.github.io/cwo-tgen/

A real-time, 1:1 decompiled terrain + structure viewer for **Cube World Omega 0.2.5**,
built as a companion project to [`cwo-cgen`](https://github.com/notBlubbll/cwo-cgen) (the
creature viewer). Renders one real, deterministic 576×576-world-unit chunk at a time,
sampled live from a faithful JavaScript port of the game's own noise/height/colour
pipeline, with the real place-cell structure lattice overlaid on top.

![viewer](docs/screenshot.jpg)

## What's real here

- **Terrain**: the exact 2D simplex noise core (classic Gustavson algorithm, rotation
  baked in), macro relief, per-tile landscape sampler, biome recipe, and the 3×3-tile
  coverage-weight height blend — all ported from, and re-verified against, the live 0.2.5
  `cubeworld-avx2.dll` (`docs/TERRAIN_PIPELINE.md`, `docs/VALIDATION.md`). The 256-byte
  permutation table and skew constants were re-extracted directly from the current binary
  this session and found byte-identical at 15 separate `.rdata` locations.
- **Structures**: the real 2019 Tier-A `World::locationType`/`World::mortalRealm`/
  `World::placeCenter`/`World::isLargePlace` formulas, ported verbatim (`docs/STRUCTURES.md`),
  deciding which of **47 place types** spawns in every 1024-block world cell — village,
  castle, crypt, mine, vault, pyramid, temple, bandit camp, and more. A few representative
  structure types (Tower, House, Oak tree) are rendered with their **real** hash-seeded
  size/colour/style formulas (`hash(realm+salt)`), the same primitive the real game uses.
- **Seeding**: thoroughly documented in `docs/SEEDING.md` — terrain and structures have
  **no seed parameter** at all (unlike creatures' explicit `body_seed`/`detail_seed`).
  World position itself is the seed: the same coordinates always regenerate the exact same
  terrain, biome, and buildings, forever, in every build of the game.

## Live viewer controls

- **CHUNK X / CHUNK Z** steppers (right panel) — move between real generated chunks, the
  terrain equivalent of `cwo-cgen`'s Body/Detail seed steppers.
- Drag to orbit, right-drag to pan, scroll to zoom, arrow keys to move chunks.
- Minimap (right panel) — click anywhere to jump; biome-coloured, with structure dots.
- **STRUCTURES IN VIEW** (right panel) — click an entry to focus the camera on it.
- Toolbar: RESET / ROTATE / WIRE / GRID / STRUCTURES (toggle) / LIGHT (studio·day·dark) / SHOT.

## Repo layout

```
web/              the live viewer (Three.js, Cube World pixel GUI — same toolkit as cwo-cgen)
  js/tgen.js       noise + height + biome + colour pipeline (docs/TERRAIN_PIPELINE.md)
  js/structures.js place-cell lattice + representative structure geometry (docs/STRUCTURES.md)
  js/app.js        the 3D viewer app
tools/
  tgen_reanchor.py 0.2.1 -> 0.2.5 RVA re-anchoring tool (see docs/VALIDATION.md)
docs/
  TERRAIN_PIPELINE.md   15-stage pipeline, every formula + RVA
  STRUCTURES.md         full BuildingType/PlaceType/PlotType catalog + variant formulas
  SEEDING.md            how terrain/structure "seeding" actually works (no seed — position is the seed)
  BIOMES.md             14-biome catalog, tile CLASS byte, surface colour rules
  VALIDATION.md         what was independently re-checked in this pass, and how
```

## Local preview

```
python -m http.server 8788 --directory web
```
then open `http://127.0.0.1:8788/`.

## Relationship to `cwo-cgen`

Same project family, same binary (`cubeworld-avx2.dll` 0.2.5, SHA256
`c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2`), same rigor standard
(cite the exact RVA/line for every formula, verify against the real binary wherever
feasible, mark anything uncertain explicitly) — just applied to terrain and structures
instead of creatures. See `docs/VALIDATION.md` for exactly what was re-verified versus
carried forward from prior research.
