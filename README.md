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
- **Structures**: zero material from the 2019 `Infinite-Cubes` predecessor — every structure
  shown is a **real, recorded 0.2.5 site** (`docs/STRUCTURES.md`), one of 267 witnesses
  produced by literally calling the live binary's own terrain generator and name formatter
  through `ctypes` and decoding their real output (RVAs `0x22F120`/`0x2E69E0`), cross-checked
  to agree between the AVX2 and baseline builds. The full **37-selector native POI catalog**
  (village, castle, crypt, dungeon, mage tower, gnoll settlement, and more — with their real
  procedural naming grammars) is documented in full. Real name, real footprint, real position —
  rendered as an actual multi-block voxel reconstruction (walls, roofs, towers, battlements,
  fences, standing-stone rings, gravestone fields) built only from confirmed/cited materials,
  with billboard labels naming the real small-fixture props that would furnish the spot
  (`web/js/structure-builder.js`) — honestly labelled a reconstruction, not the still-undecoded
  real building geometry (`docs/STRUCTURES.md` §3/§4). Outside the ~11,000-voxel surveyed
  window the viewer honestly shows nothing rather than fabricate a structure.
- **Materials**: every voxel MATERIAL byte (0-31) documented in `docs/MATERIALS.md`, with
  exact colours independently re-verified this session via raw byte-pattern scans against
  our own canonical binary (bark, water-fill, grass-tuft all confirmed) and every
  unconfirmed/disputed value honestly labelled rather than guessed.
- **Seeding**: thoroughly documented in `docs/SEEDING.md` — terrain and structures have
  **no seed parameter** at all (unlike creatures' explicit `body_seed`/`detail_seed`).
  World position itself is the seed: the same coordinates always regenerate the exact same
  terrain, biome, and buildings, forever, in every build of the game. `docs/SEEDING.md` §0
  also disambiguates the three different things this project calls "seed" (world seed, the
  real per-site name seed, and the emulator-only "custom seed" feature).

## Three viewers

- **`web/index.html`** — the live terrain + structure-overlay viewer described above.
- **`web/structures.html`** — a dedicated per-kind gallery: browse all 35 named POI kinds in
  isolation, one at a time, with real naming grammars, sprite/artwork, placement status, and
  every real recorded example from the survey.
- **`web/materials.html`** — a dedicated per-material gallery: every voxel material ID
  rendered as a cube with its best-known real colour and an honest EXACT/CITED/DISPUTED/
  UNVERIFIED status badge.

## Live viewer controls

- **CHUNK X / CHUNK Z** steppers (right panel) — move between real generated chunks, the
  terrain equivalent of `cwo-cgen`'s Body/Detail seed steppers.
- Drag to orbit, right-drag to pan, scroll to zoom, arrow keys to move chunks.
- Minimap (right panel) — click anywhere to jump; biome-coloured, with real recorded sites
  plotted at their true position, colour-coded by family (settlement/military/dungeon/
  ancient/nature).
- **STRUCTURES IN VIEW** (right panel) — click an entry to focus the camera on it.
- Toolbar: RESET / ROTATE / WIRE / GRID / STRUCTURES (toggle) / LIGHT (studio·day·dark) / SHOT.

## Repo layout

```
web/              the live viewer (Three.js, Cube World pixel GUI — same toolkit as cwo-cgen)
  index.html       terrain + structure-overlay viewer
  structures.html  per-POI-kind gallery (docs/STRUCTURES.md §4a)
  materials.html   per-material gallery (docs/MATERIALS.md §5)
  js/tgen.js       noise + height + biome + colour pipeline (docs/TERRAIN_PIPELINE.md)
  js/structures.js real 0.2.5 POI catalog + 267-site survey data (docs/STRUCTURES.md)
  js/structure-builder.js  representative multi-block structure reconstruction (docs/STRUCTURES.md §4)
  js/structures-app.js  the structures.html gallery app
  js/materials-data.js  the 32-material catalog (docs/MATERIALS.md)
  js/materials-app.js   the materials.html gallery app
  js/app.js        the index.html 3D viewer app
tools/
  tgen_reanchor.py 0.2.1 -> 0.2.5 RVA re-anchoring tool (see docs/VALIDATION.md)
docs/
  TERRAIN_PIPELINE.md   historical 15-stage record (superseded by TERRAIN_DECOMP.md)
  TERRAIN_DECOMP.md     AUTHORITATIVE: FUN_180114f70 chain + structure-detail chain, fully decompiled
  MINIMAP.md            minimap tiles (map_tile025), fog-of-war, icons <-> structure sprite table
  WORLD_AND_COORDINATES.md  real world size (0x1000000), coordinate domains, height regime, arena/POS
  MASTERSEED.md         the full master-seed/child-seed system: derivation, patch tiers, mod workflow, meaning
  STRUCTURES.md         real 37-kind POI catalog, naming grammars, exact placement math, RVAs
  MATERIALS.md          every voxel material ID, confirmed/cited/disputed/unverified colours
  SEEDING.md            seed terminology: world seed vs name seed vs custom seed, viewer policy
  BIOMES.md             tile CLASS byte, surface colour rules (0.2.5-verified only)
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
