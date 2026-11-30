/**
 * Cube World Omega — Namespace C voxel MATERIAL byte catalog (see docs/MATERIALS.md).
 *
 * status:
 *  "exact"       — byte-level colour independently re-verified against OUR canonical 0.2.5
 *                  binary this session (raw byte-pattern scan, see docs/MATERIALS.md §3c).
 *  "cited"       — a specific colour is cited in prior research but not independently
 *                  re-verified by us; shown with that colour, clearly labelled.
 *  "disputed"    — the source research itself disagrees (mat 5: grass vs rock); shown
 *                  with a neutral placeholder, never implying either answer.
 *  "variable"    — the material has a confirmed ROLE but deliberately carries no single
 *                  fixed colour (plants are painted per-instance; air/feature are transparent).
 *  "unverified"  — no confirmed role or colour at all; flat placeholder only.
 */
(function (global) {
  "use strict";

  const MATERIALS = [
    { id: 0, name: "Air", rgb: [10, 10, 14], status: "variable", transparent: true,
      notes: "Transparent, non-blocking. Part of the confirmed {0,10,20} transparent set." },
    { id: 1, name: "Transparent feature material", rgb: [120, 110, 140], status: "variable", transparent: true,
      notes: "Non-blocking like air, but not air — \"rare colored voxels\" (role confirmed, colour varies per instance)." },
    { id: 2, name: "(unverified)", rgb: [60, 60, 66], status: "unverified",
      notes: "No confirmed role in the voxel-material system. Every candidate hit traced to an unrelated ID space and was retracted." },
    { id: 3, name: "Wood", rgb: [150, 112, 72], status: "cited",
      notes: "Placed/structure wood. Groups with {5,9,6} in placement logic; cited as the only surface the detail layer grows visible grass/flower sprites on. No single exact RGB tone has been cited for this ID — shown as a representative wood tone, not a confirmed byte value." },
    { id: 4, name: "Foliage", rgb: [4, 69, 48], status: "cited",
      notes: "Cited multiple times as \"the engine's own\" dark green. Our own byte-scan for the exact packed {R,G,B,MAT} constant found no hit this session — inconclusive (may be built from separate instructions), not a refutation." },
    { id: 5, name: "Grass", rgb: [110, 110, 96], status: "disputed", variantOf: null, variantBit: 9,
      notes: "CONTRADICTION in the source research: three independent, detailed, mechanistic citations say mat 5 = grass (bit-2 variant 9 = snow-grass). One separate summary table in the same research says \"5 = rock (grows no sprites)\". Not resolved — shown here as a neutral placeholder, not green, so the render doesn't silently pick a side. See docs/MATERIALS.md §3b." },
    { id: 6, name: "Stone / dirt (default)", rgb: [103, 103, 103], status: "cited",
      notes: "Observed grayscale range ~101-105 in unmodified gameplay; varies by per-voxel procedural noise around this base. The default material when nothing else applies." },
    { id: 7, name: "(unverified)", rgb: [60, 60, 66], status: "unverified",
      notes: "No confirmed role in the voxel-material system." },
    { id: 8, name: "Bark", rgb: [110, 85, 60], status: "exact",
      notes: "CONFIRMED this session: the exact packed {R,G,B,MAT} constant is present at 3 evenly-spaced sites (136 bytes apart) in our canonical binary's .text, matching \"three anchored stores, inlined builder band\". A competing cited value (131,88,31) got zero hits and is treated as superseded." },
    { id: 9, name: "Snow-grass", rgb: [110, 110, 96], status: "disputed", variantOf: 5,
      notes: "Bit-2 variant of mat 5 (mat = 5 + cond*4). Shares mat 5's unresolved grass/rock contradiction — see docs/MATERIALS.md §3b." },
    { id: 10, name: "Shallow / sea water", rgb: [127, 127, 127], status: "exact",
      notes: "CONFIRMED this session: the base-fill gray constant {127,127,127,MAT=10} is present as a single unique hit in our canonical binary. The engine then rewrites the stored blue byte (b=(b&0xF9)|4) to tint it — that mechanism is cited, not independently re-verified by us. This viewer's main terrain renderer (tgen.js) has its own fully byte-verified water colour ramp; see docs/TERRAIN_PIPELINE.md." },
    { id: 11, name: "Grass tuft (decoration)", rgb: [110, 117, 160], status: "exact",
      notes: "CONFIRMED this session: the exact packed constant 0x0BA0756E is present as a single unique hit in our canonical binary. A hardcoded decoration the chunk builder writes at column-top+1, unless the surface material is rock (17/21)." },
    { id: 12, name: "(unverified)", rgb: [60, 60, 66], status: "unverified", notes: "No confirmed role in the voxel-material system." },
    { id: 13, name: "(unverified)", rgb: [60, 60, 66], status: "unverified", notes: "No confirmed role in the voxel-material system." },
    { id: 14, name: "(unverified)", rgb: [60, 60, 66], status: "unverified", notes: "No confirmed role in the voxel-material system." },
    { id: 15, name: "(unverified)", rgb: [60, 60, 66], status: "unverified", notes: "No confirmed role in the voxel-material system." },
    { id: 16, name: "(unverified)", rgb: [60, 60, 66], status: "unverified", notes: "No confirmed role in the voxel-material system." },
    { id: 17, name: "Rock A", rgb: [118, 118, 124], status: "cited", variantBit: 21,
      notes: "Confirmed role: used for roads/rings in observed world-editing. No single exact RGB tone has been independently confirmed for this ID — shown as a representative stone-gray, not a confirmed byte value. Bit-2 variant: mat = 0x11 | (cond<<2) -> 17/21." },
    { id: 18, name: "(unverified)", rgb: [60, 60, 66], status: "unverified", notes: "No confirmed role in the voxel-material system." },
    { id: 19, name: "(unverified)", rgb: [60, 60, 66], status: "unverified", notes: "No confirmed role in the voxel-material system." },
    { id: 20, name: "Deep water", rgb: [100, 100, 100], status: "cited",
      notes: "Same water system as mat 10 (shallow water); distinguished by the footstep-sound gate (docs/MATERIALS.md §4) and the transparent-set test. No separate exact byte-level colour independently confirmed for this ID specifically." },
    { id: 21, name: "Rock B", rgb: [118, 118, 124], status: "cited", variantOf: 17,
      notes: "Bit-2 variant of mat 17 (Rock A). Shares its unconfirmed exact tone." },
    { id: 22, name: "Pickable plant (red)", rgb: [190, 70, 70], status: "variable",
      notes: "Mats 22-27: the harvest-interaction gate accepts exactly this range. Pickup colour is read straight from the stored voxel RGB -- i.e. plants have NO fixed palette, colour is whatever was painted at placement. Shown here as an indicative, non-canonical colour swatch, one per id for visual distinction only." },
    { id: 23, name: "Pickable plant", rgb: [90, 170, 230], status: "variable", notes: "See mat 22 — no fixed palette, indicative colour only." },
    { id: 24, name: "Pickable plant", rgb: [230, 190, 70], status: "variable", notes: "See mat 22 — no fixed palette, indicative colour only." },
    { id: 25, name: "Pickable plant", rgb: [170, 90, 220], status: "variable", notes: "See mat 22 — no fixed palette, indicative colour only." },
    { id: 26, name: "Pickable plant", rgb: [90, 220, 140], status: "variable", notes: "See mat 22 — no fixed palette, indicative colour only." },
    { id: 27, name: "Pickable plant", rgb: [230, 230, 230], status: "variable", notes: "See mat 22 — no fixed palette, indicative colour only." },
    { id: 28, name: "(unverified)", rgb: [60, 60, 66], status: "unverified", notes: "Outside the observed/cited ID range entirely." },
    { id: 29, name: "(unverified)", rgb: [60, 60, 66], status: "unverified", notes: "Outside the observed/cited ID range entirely." },
    { id: 30, name: "(unverified)", rgb: [60, 60, 66], status: "unverified", notes: "Outside the observed/cited ID range entirely." },
    { id: 31, name: "(unverified)", rgb: [60, 60, 66], status: "unverified", notes: "Outside the observed/cited ID range entirely." },
  ];

  const STATUS_LABEL = {
    exact: "EXACT (verified this session)", cited: "CITED (not independently re-verified)",
    disputed: "DISPUTED (source contradicts itself)", variable: "NO FIXED COLOUR (per-instance / transparent)",
    unverified: "UNVERIFIED (no confirmed role)",
  };
  const STATUS_COLOR = { exact: 0x57e36b, cited: 0xf2a33a, disputed: 0xee2d6b, variable: 0x47d4ff, unverified: 0x6b7186 };

  global.MaterialsData = { MATERIALS, STATUS_LABEL, STATUS_COLOR };
})(window);
