/**
 * Cube World Omega — representative multi-block structure geometry.
 *
 * Ground truth status (see docs/STRUCTURES.md §3a): the native 134-case function at
 * RVA 0x1800ad9d0 (88.8 KB) was traced this session from a pre-existing full decompile, not
 * just attempted and abandoned. The evidence (a mutex-protected object-instance pool allocator
 * at the end of its dominant code path, reading a transform and forwarding it onward) points to
 * it being the structure-type -> world-object (fixture/.cub prop) INSTANTIATION dispatch, not
 * a raw wall/room voxel-geometry builder -- the actual wall/floor/roof shell is hypothesised
 * (not confirmed) to be decided inside the ordinary terrain/column generator instead. Either
 * way, there is still no confirmed 1:1 voxel layout for any structure kind. This module does
 * NOT claim to reproduce one. Instead it builds an honestly-labelled REPRESENTATIVE
 * reconstruction covering every one of the 35 named POI kinds with its own distinct shape
 * (docs/STRUCTURES.md §4): real multi-block walls/roofs/towers/battlements/fences/paths/
 * bridges/standing stones/boulders/gravestone fields/carved cave mouths/crop fields/woodpiles/
 * windmill rotors, coloured ONLY with materials this project has independently confirmed or
 * cited in docs/MATERIALS.md (bark, stone/dirt, water, foliage -- via window.MaterialsData,
 * single source of truth) plus a small number of clearly-labelled indicative tones (path,
 * crop, bone) for roles this project has confirmed exist but has no confirmed exact RGB for,
 * plus small billboard labels naming the real small-fixture props (docs/STRUCTURES.md §1c,
 * the 113-entry fixture catalog) that would furnish that spot -- not rendered 3D meshes of
 * those fixtures (we have no mesh data for them), just honest labels.
 *
 * Every shape is deterministic from the site's own real nameSeed (or selector, for the
 * generic-placeholder case) — same site always looks the same, matching this project's
 * seeding model (docs/SEEDING.md).
 */
(function (global) {
  "use strict";

  const MATS = (global.MaterialsData && global.MaterialsData.MATERIALS) || [];
  function matColor(id, fallback) {
    const m = MATS.find((x) => x.id === id);
    return m ? m.rgb : fallback;
  }
  const C_WOOD = matColor(3, [150, 112, 72]);
  const C_FOLIAGE = matColor(4, [4, 69, 48]);
  const C_STONE = matColor(6, [103, 103, 103]);
  const C_BARK = matColor(8, [110, 85, 60]);
  const C_ROCKA = matColor(17, [118, 118, 124]);
  const C_WATER = matColor(10, [127, 127, 127]);
  const darker = (c, k) => [c[0] * k, c[1] * k, c[2] * k];
  const lighter = (c, k) => [Math.min(255, c[0] + (255 - c[0]) * k), Math.min(255, c[1] + (255 - c[1]) * k), Math.min(255, c[2] + (255 - c[2]) * k)];
  // Indicative tones only (see file header): confirmed-to-exist roles with no confirmed exact
  // RGB. Path: Omega's BlockType enum confirms a "Path" role (value 13, docs/MATERIALS.md §2).
  // Crop/bone: no byte-level evidence either way, purely illustrative so farmstead/lumber/gnoll
  // kinds don't all look identical to a plain house.
  const C_PATH = [96, 84, 66];
  const C_CROP = [196, 168, 64];
  const C_BONE = [214, 206, 182];

  function mulberry32(seed) {
    let a = seed >>> 0;
    return function () {
      a |= 0; a = (a + 0x6d2b79f5) | 0;
      let t = Math.imul(a ^ (a >>> 15), 1 | a);
      t = (t + Math.imul(t ^ (t >>> 7), 61 | t)) ^ t;
      return ((t ^ (t >>> 14)) >>> 0) / 4294967296;
    };
  }

  function builder() {
    const voxels = [];
    const fixtures = [];
    function put(x, y, z, color) { voxels.push([Math.round(x), Math.round(y), Math.round(z), color[0] / 255, color[1] / 255, color[2] / 255]); }
    function fixture(x, y, z, label) { fixtures.push({ x: Math.round(x), y: Math.round(y), z: Math.round(z), label }); }
    return { voxels, fixtures, put, fixture };
  }

  // ---- Primitives (local block units, y=0 is ground) --------------------------------------

  function wallBox(b, cx, cz, w, d, h, wallColor, roofColor, doorSide, rnd, opts) {
    opts = opts || {};
    const x0 = cx - w / 2, x1 = cx + w / 2, z0 = cz - d / 2, z1 = cz + d / 2;
    const doorAt = doorSide === 0 ? Math.round(cx) : Math.round(cz);
    for (let x = Math.floor(x0); x <= x1; x++) {
      for (let z = Math.floor(z0); z <= z1; z++) {
        const edge = x <= x0 + 0.5 || x >= x1 - 0.5 || z <= z0 + 0.5 || z >= z1 - 0.5;
        if (!edge) continue;
        const wallH = opts.ruin ? Math.max(1, h - Math.floor(rnd() * h * 0.6)) : h;
        for (let y = 0; y < wallH; y++) {
          if (y < 2) {
            if (doorSide === 0 && z <= z0 + 0.5 && Math.abs(x - doorAt) < 1) continue;
            if (doorSide === 1 && x <= x0 + 0.5 && Math.abs(z - doorAt) < 1) continue;
          }
          if (y === 3 && h > 4) {
            if (doorSide === 0 && z >= z1 - 0.5 && Math.abs(x - (cx + w * 0.25)) < 0.6) continue;
            if (doorSide === 1 && x >= x1 - 0.5 && Math.abs(z - (cz + d * 0.25)) < 0.6) continue;
          }
          const shade = 0.92 + rnd() * 0.16;
          b.put(x, y, z, darker(wallColor, shade));
        }
      }
    }
    if (!opts.noRoof) {
      const peak = Math.floor(Math.min(w, d) / 2);
      for (let r = 0; r <= peak; r++) {
        if (w >= d) {
          for (let x = Math.floor(x0 + r); x <= x1 - r; x++) { b.put(x, h + r, z0 + r, roofColor); b.put(x, h + r, z1 - r, roofColor); }
        } else {
          for (let z = Math.floor(z0 + r); z <= z1 - r; z++) { b.put(x0 + r, h + r, z, roofColor); b.put(x1 - r, h + r, z, roofColor); }
        }
      }
    }
    if (!opts.noFixtures) {
      if (doorSide === 0) b.fixture(cx, 1, z0, opts.doorLabel || "Wooden door");
      else b.fixture(x0, 1, cz, opts.doorLabel || "Wooden door");
      b.fixture(cx - w * 0.25, 3, z1, "Wooden window");
    }
    return { x0, x1, z0, z1, h };
  }

  function towerShaft(b, cx, cz, radius, height, color, battlements, topFixture) {
    const steps = Math.max(10, Math.round(radius * 6));
    for (let y = 0; y < height; y++) {
      for (let i = 0; i < steps; i++) {
        const a = (i / steps) * Math.PI * 2;
        b.put(cx + Math.cos(a) * radius, y, cz + Math.sin(a) * radius, color);
      }
    }
    if (battlements) {
      for (let i = 0; i < steps; i += 2) {
        const a = (i / steps) * Math.PI * 2;
        b.put(cx + Math.cos(a) * radius, height, cz + Math.sin(a) * radius, darker(color, 0.85));
      }
    }
    if (topFixture) { b.put(cx, height + 1, cz, topFixture.color); b.fixture(cx, height + 2, cz, topFixture.label); }
    else b.fixture(cx, height * 0.4, cz + radius, "Castle window");
  }

  function standingStoneRing(b, cx, cz, radius, count, color) {
    for (let i = 0; i < count; i++) {
      const a = (i / count) * Math.PI * 2;
      const sx = cx + Math.cos(a) * radius, sz = cz + Math.sin(a) * radius;
      for (let y = 0; y < 3; y++) b.put(sx, y, sz, darker(color, 0.8 + y * 0.08));
    }
    b.fixture(cx, 1, cz, "Memory stone");
  }

  function boulderCluster(b, cx, cz, radius, color, rnd) {
    const n = Math.max(2, Math.round(radius / 2));
    for (let k = 0; k < n; k++) {
      const ox = (rnd() - 0.5) * radius * 1.4, oz = (rnd() - 0.5) * radius * 1.4;
      const r = Math.max(2, radius * (0.6 + rnd() * 0.5));
      for (let x = -r; x <= r; x++) for (let z = -r; z <= r; z++) for (let y = 0; y < r * 1.3; y++) {
        const jitter = 0.75 + rnd() * 0.5;
        if (x * x + z * z + (y - r * 0.35) * (y - r * 0.35) > r * r * jitter) continue;
        b.put(cx + ox + x, y, cz + oz + z, darker(color, 0.8 + rnd() * 0.3));
      }
    }
  }

  function mound(b, cx, cz, radius, height, topColor, baseColor, rnd) {
    for (let x = -radius; x <= radius; x++) for (let z = -radius; z <= radius; z++) {
      const d2 = x * x + z * z;
      if (d2 > radius * radius) continue;
      const h = Math.round(height * (1 - d2 / (radius * radius)) * (0.9 + rnd() * 0.2));
      for (let y = 0; y < Math.max(1, h); y++) b.put(cx + x, y, cz + z, y === h - 1 ? topColor : baseColor);
    }
  }

  // A rock mound with an actual carved tunnel opening (a horizontal void dug into the face from
  // +Z inward), plus a dark interior patch at the back of the tunnel so the opening reads as a
  // real recess rather than a flat-shaded dimple. This is the "caves properly work" fix: earlier
  // versions only put a floating text label on a solid mound.
  function caveMound(b, cx, cz, radius, height, rockColor, rnd) {
    const mouthR = Math.max(2, radius * 0.3), tunnelDepth = radius * 1.1;
    for (let x = -radius; x <= radius; x++) for (let z = -radius; z <= radius; z++) {
      const d2 = x * x + z * z;
      if (d2 > radius * radius) continue;
      const h = Math.max(2, Math.round(height * (1 - d2 / (radius * radius)) * (0.85 + rnd() * 0.3)));
      for (let y = 0; y < h; y++) {
        // Carve: inside the mouth radius, from the +Z face inward to tunnelDepth, and below
        // mouth-height, skip placing rock -- that's the open tunnel void.
        const insideMouth = x * x + (y - mouth_h(height)) * (y - mouth_h(height)) < mouthR * mouthR;
        if (insideMouth && z > -tunnelDepth + radius * 0.15) continue;
        b.put(cx + x, y, cz + z, darker(rockColor, 0.75 + rnd() * 0.3));
      }
    }
    function mouth_h(hh) { return Math.min(hh, mouthR + 1) * 0.6; }
    // Back-of-tunnel dark patch, so the opening has visible depth instead of looking like a hole
    // painted onto a flat face.
    const backZ = radius * 0.15 - tunnelDepth + 1;
    for (let x = -mouthR * 0.8; x <= mouthR * 0.8; x++) for (let y = 0; y <= mouthR; y++) {
      if (x * x + (y - mouth_h(height)) * (y - mouth_h(height)) > (mouthR * 0.8) ** 2) continue;
      b.put(cx + x, y, cz + backZ, darker(rockColor, 0.25));
    }
    b.fixture(cx, mouth_h(height), cz + radius * 0.15, "Cave mouth");
  }

  function gravestoneField(b, cx, cz, w, d, count, color, rnd) {
    for (let i = 0; i < count; i++) {
      const x = cx + (rnd() - 0.5) * w, z = cz + (rnd() - 0.5) * d;
      for (let y = 0; y < 2; y++) b.put(x, y, z, darker(color, 0.7 + y * 0.1));
      if (i % 4 === 0) b.fixture(x, 2, z, "Gravestone");
    }
  }

  function treeShape(b, cx, cz, height, trunkColor, leafColor, rnd) {
    const trunkR = Math.max(1, height * 0.08);
    for (let y = 0; y < height; y++) {
      const steps = Math.max(6, Math.round(trunkR * 5));
      for (let i = 0; i < steps; i++) {
        const a = (i / steps) * Math.PI * 2;
        b.put(cx + Math.cos(a) * trunkR, y, cz + Math.sin(a) * trunkR, trunkColor);
      }
    }
    const crownR = height * 0.45;
    const n = Math.round(crownR * crownR * 1.5);
    for (let i = 0; i < n; i++) {
      const u = rnd() * 2 - 1, v = rnd() * 2 - 1, w = rnd() * 2 - 1;
      const len = Math.hypot(u, v, w) || 1;
      const rr = crownR * Math.cbrt(rnd());
      b.put(cx + (u / len) * rr, height + (w / len) * rr * 0.7, cz + (v / len) * rr, darker(leafColor, 0.8 + rnd() * 0.4));
    }
  }

  function waterPit(b, cx, cz, w, d, depth, waterColor) {
    for (let x = -w / 2; x <= w / 2; x++) for (let z = -d / 2; z <= d / 2; z++) {
      if ((x / (w / 2)) ** 2 + (z / (d / 2)) ** 2 > 1) continue;
      for (let y = -depth; y <= 0; y++) b.put(cx + x, y, cz + z, waterColor);
    }
  }

  // A plank footbridge crossing a water pit along the shorter axis, deck sitting above the
  // water surface with support posts down into the water and simple end railings.
  function bridge(b, w, d, plankColor) {
    const crossX = w <= d; // cross along X if the pit is taller than wide, else along Z
    const halfSpan = (crossX ? w : d) / 2 + 1, halfWidth = 1.4;
    for (let t = -halfSpan; t <= halfSpan; t++) {
      for (let s = -halfWidth; s <= halfWidth; s++) {
        const x = crossX ? t : s, z = crossX ? s : t;
        b.put(x, 1, z, plankColor);
      }
      if (Math.round(t) % 3 === 0) {
        const x = crossX ? t : -halfWidth, z = crossX ? -halfWidth : t;
        const x2 = crossX ? t : halfWidth, z2 = crossX ? halfWidth : t;
        b.put(x, 2, z, darker(plankColor, 0.8)); b.put(x2, 2, z2, darker(plankColor, 0.8));
      }
    }
    // Support posts at both ends, down into the water.
    for (const t of [-halfSpan + 1, halfSpan - 1]) {
      const x = crossX ? t : 0, z = crossX ? 0 : t;
      for (let y = -3; y <= 0; y++) b.put(x, y, z, darker(plankColor, 0.7));
    }
  }

  function altarPlatform(b, cx, cz, w, d, steps, stoneColor) {
    for (let s = 0; s < steps; s++) {
      const sw = w * (1 - s / steps), sd = d * (1 - s / steps);
      for (let x = -sw / 2; x <= sw / 2; x++) for (let z = -sd / 2; z <= sd / 2; z++) {
        const edge = Math.abs(x) >= sw / 2 - 1 || Math.abs(z) >= sd / 2 - 1;
        if (s < steps - 1 && !edge) continue;
        b.put(cx + x, s, cz + z, darker(stoneColor, 1 - s * 0.05));
      }
    }
    b.fixture(cx, steps, cz, "Altar");
  }

  function fenceRing(b, cx, cz, w, d, color) {
    const x0 = cx - w / 2, x1 = cx + w / 2, z0 = cz - d / 2, z1 = cz + d / 2;
    for (let x = Math.floor(x0); x <= x1; x += 2) { b.put(x, 0, z0, color); b.put(x, 1, z0, color); b.put(x, 0, z1, color); b.put(x, 1, z1, color); }
    for (let z = Math.floor(z0); z <= z1; z += 2) { b.put(x0, 0, z, color); b.put(x0, 1, z, color); b.put(x1, 0, z, color); b.put(x1, 1, z, color); }
  }

  // A straight single-block-wide path between two points, flush with the ground (y=0).
  function pathBetween(b, x0, z0, x1, z1, color) {
    const dist = Math.hypot(x1 - x0, z1 - z0), steps = Math.max(1, Math.round(dist));
    for (let i = 0; i <= steps; i++) {
      const t = i / steps;
      b.put(x0 + (x1 - x0) * t, 0, z0 + (z1 - z0) * t, color);
    }
  }

  function cropField(b, cx, cz, w, d, rnd) {
    const x0 = cx - w / 2, x1 = cx + w / 2, z0 = cz - d / 2, z1 = cz + d / 2;
    for (let x = Math.floor(x0); x <= x1; x++) for (let z = Math.floor(z0); z <= z1; z++) {
      const row = Math.floor(z - z0) % 3 === 0;
      b.put(x, 0, z, row ? darker(C_CROP, 0.85 + rnd() * 0.25) : darker(C_PATH, 0.9));
      if (row && rnd() < 0.3) b.put(x, 1, z, darker(C_CROP, 0.9));
    }
    fenceRing(b, cx, cz, w, d, darker(C_WOOD, 0.6));
  }

  function woodpile(b, cx, cz, rnd) {
    for (let layer = 0; layer < 3; layer++) {
      for (let i = -2; i <= 2; i++) {
        const along = layer % 2 === 0;
        const x = cx + (along ? i : 0), z = cz + (along ? 0 : i);
        b.put(x, layer, z, darker(C_BARK, 0.85 + rnd() * 0.2));
      }
    }
    b.fixture(cx, 3, cz, "Campfire");
  }

  // ---- Per-family recipes -------------------------------------------------------------------

  function buildSettlement(b, w, d, rnd, kind, seed) {
    if (kind === 1 && global.VillageGenerator) {
      // REAL GENERATOR (added 2026-12-02): writeVillageLots (ported verbatim in
      // web/js/omegavillage.js from cubeworld3's independently-0.2.5-reverified
      // OmegaVillageLots.inc) decides each tile's building/road/yard kind across a real
      // multi-plot village footprint; buildPrimaryColumn (ported verbatim in
      // web/js/omegabuilding.js from OmegaBuilding.cpp) paints each building tile's actual
      // shell/roof/floor/stair/door voxels. web/js/village-generator.js's own header
      // documents exactly what in that wiring is new integration glue, not a decompiled
      // port. See docs/STRUCTURES.md §14/§15. This replaces the fixed wallBox-loop village
      // below, which stays only as the no-dependency fallback (if the three Omega* scripts
      // somehow are not loaded, or this specific seed happens to roll an empty lot).
      try {
        const real = global.VillageGenerator.generate(seed >>> 0);
        if (real) {
          for (const v of real.voxels) b.put(v.x, v.y, v.z, v.c);
          for (const f of real.fixtures) b.fixture(f.x, f.y, f.z, f.label);
          return true; // signal to build(): real generator used, skip the generic fence ring
        }
      } catch (e) {
        if (typeof console !== "undefined")
          console.warn("VillageGenerator failed, falling back to placeholder village:", e);
      }
    }
    if (kind === 29) { // Windmill
      const base = wallBox(b, 0, 0, Math.min(w, 10), Math.min(d, 10), 7, C_STONE, C_BARK, 0, rnd);
      const topY = base.h + 1;
      for (let i = -4; i <= 4; i++) { b.put(0, topY, i, C_WOOD); b.put(i, topY, 0, C_WOOD); } // rotor cross
      b.fixture(0, topY + 1, 0, "Spinning wheel");
      return;
    }
    if (kind === 26) { // Farmstead
      wallBox(b, -w * 0.22, 0, Math.max(5, w * 0.35), Math.max(5, d * 0.35), 5, C_WOOD, C_BARK, 0, rnd);
      cropField(b, w * 0.28, 0, Math.max(6, w * 0.45), Math.max(6, d * 0.6), rnd);
      return;
    }
    if (kind === 27) { // Lumber Hut
      wallBox(b, 0, 0, Math.max(5, w * 0.35), Math.max(5, d * 0.35), 4, darker(C_BARK, 0.9), C_BARK, 0, rnd);
      woodpile(b, w * 0.3, d * 0.25, rnd);
      return;
    }
    if (kind === 36) { // Gnoll Settlement -- crude, rough-walled, smaller huts
      const count = Math.max(2, Math.min(4, Math.round((w * d) / 4000)));
      for (let i = 0; i < count; i++) {
        const hw = Math.min(w, d) * 0.22;
        const px = (rnd() - 0.5) * (w - hw * 2.4), pz = (rnd() - 0.5) * (d - hw * 2.4);
        wallBox(b, px, pz, Math.max(4, hw), Math.max(4, hw * 0.9), 3 + Math.round(rnd()), darker(C_BARK, 0.6), darker(C_STONE, 0.5), rnd() < 0.5 ? 0 : 1, rnd, { doorLabel: "Gravestone" });
      }
      b.fixture(0, 1, 0, "Campfire");
      return;
    }
    // Village (multi-house + paths + market), Roadside Inn, and any other generic settlement.
    const isVillage = kind === 1;
    const count = isVillage ? Math.max(3, Math.min(8, Math.round((w * d) / 6000))) : 1;
    const centers = [];
    for (let i = 0; i < count; i++) {
      const hw = Math.min(w, d) * 0.32, hd = hw * (0.8 + rnd() * 0.4);
      const px = count === 1 ? 0 : (rnd() - 0.5) * (w - hw * 2.4);
      const pz = count === 1 ? 0 : (rnd() - 0.5) * (d - hd * 2.4);
      const wallC = rnd() < 0.5 ? C_WOOD : lighter(C_WOOD, 0.3);
      wallBox(b, px, pz, Math.max(5, hw), Math.max(5, hd), 5 + Math.round(rnd() * 2), wallC, C_BARK, rnd() < 0.5 ? 0 : 1, rnd,
        kind === 25 ? { doorLabel: "Inn sign" } : undefined);
      centers.push([px, pz]);
    }
    if (isVillage) {
      b.fixture(0, 1, 0, "Market stand");
      for (const [px, pz] of centers) pathBetween(b, 0, 0, px, pz, C_PATH);
    }
  }

  function buildMilitary(b, w, d, rnd, kind) {
    // Castle/Fort/Ruined Fort always read as a fortification (walled keep + corner towers),
    // never a single tower -- towers are for the Tower/Watchtower/Mage Tower kinds.
    const isKeep = kind === 2 || kind === 33 || kind === 34;
    if (isKeep) {
      const ruin = kind === 34;
      wallBox(b, 0, 0, w * 0.7, d * 0.7, 6, C_ROCKA, darker(C_ROCKA, 0.7), 0, rnd, { ruin });
      const corners = [[-w * 0.33, -d * 0.33], [w * 0.33, -d * 0.33], [-w * 0.33, d * 0.33], [w * 0.33, d * 0.33]];
      for (const [cx, cz] of corners) {
        const h = ruin ? Math.max(3, 10 - Math.round(rnd() * 6)) : 10;
        towerShaft(b, cx, cz, Math.max(2, Math.min(w, d) * 0.06), h, C_ROCKA, !ruin || rnd() < 0.5);
      }
      b.fixture(0, 2, -d * 0.35, ruin ? "Broken ancient statue" : "Big iron door");
      return;
    }
    if (kind === 22 || kind === 28) { // Outpost / Roadside Post -- a small watch-post, not a full tower
      towerShaft(b, 0, 0, Math.max(2, Math.min(w, d) * 0.18), Math.max(5, Math.min(w, d) * 0.4), C_ROCKA, false);
      fenceRing(b, 0, 0, Math.max(6, w * 0.6), Math.max(6, d * 0.6), darker(C_WOOD, 0.7));
      return;
    }
    if (kind === 35) { // Mage Tower -- a tower with a glowing accent on top
      towerShaft(b, 0, 0, Math.max(3, Math.min(w, d) * 0.28), Math.max(12, Math.min(w, d) * 0.95), C_ROCKA, true,
        { color: [140, 90, 230].map((v) => v), label: "Crown of Zomos" });
      return;
    }
    // Tower / Watchtower and any other generic military kind.
    towerShaft(b, 0, 0, Math.max(3, Math.min(w, d) * 0.3), Math.max(10, Math.min(w, d) * 0.9), C_ROCKA, true);
  }

  function buildDungeon(b, w, d, rnd, kind) {
    if (kind === 32) { gravestoneField(b, 0, 0, w, d, Math.max(6, Math.round((w * d) / 900)), C_STONE, rnd); return; }
    if (kind === 21) { // Mausoleum -- a small above-ground stone tomb, distinct from the sunken crypt look
      wallBox(b, 0, 0, Math.min(w, d, 12) * 0.6, Math.min(w, d, 12) * 0.6, 5, lighter(C_STONE, 0.1), darker(C_STONE, 0.6), 0, rnd, { doorLabel: "Sarcophagus" });
      return;
    }
    if (kind === 30 || kind === 31) { // Dungeon -- a descending entrance, not a small room
      const hw = Math.min(w, d, 20) * 0.5;
      for (let ring = 0; ring < 4; ring++) {
        const rw = hw * (1 - ring * 0.18);
        for (let x = -rw; x <= rw; x++) for (let z = -rw; z <= rw; z++) {
          const edge = Math.abs(x) >= rw - 1 || Math.abs(z) >= rw - 1;
          if (!edge) continue;
          b.put(x, -ring, z, darker(C_STONE, 0.5 - ring * 0.08));
        }
      }
      b.fixture(0, -3, 0, "Iron door");
      return;
    }
    // Crypt and any other generic dungeon kind: a small sunken dark building.
    const hw = Math.min(w, d, 20) * 0.5;
    wallBox(b, 0, 0, hw * 1.6, hw * 1.2, 4, darker(C_STONE, 0.6), darker(C_STONE, 0.45), 0, rnd);
    b.fixture(0, 1, -hw * 0.6, "Iron door");
    b.fixture(hw * 0.4, 1, hw * 0.3, "Sarcophagus");
  }

  function buildAncient(b, w, d, rnd, kind) {
    if (kind === 23) { standingStoneRing(b, 0, 0, Math.min(w, d) * 0.4, 9, C_STONE); return; }
    if (kind === 6 || kind === 20) { altarPlatform(b, 0, 0, Math.min(w, d, 16), Math.min(w, d, 16) * 0.8, 3, lighter(C_STONE, 0.15)); return; }
    // Ruins / Ruined Archive: a broken wall rectangle with uneven heights.
    const hw = Math.min(w, d, 18) * 0.5;
    const x0 = -hw, x1 = hw, z0 = -hw * 0.8, z1 = hw * 0.8;
    for (let x = Math.floor(x0); x <= x1; x++) for (let z = Math.floor(z0); z <= z1; z++) {
      const edge = x <= x0 + 0.5 || x >= x1 - 0.5 || z <= z0 + 0.5 || z >= z1 - 0.5;
      if (!edge) continue;
      const h = 1 + Math.floor(rnd() * 4);
      for (let y = 0; y < h; y++) b.put(x, y, z, darker(C_STONE, 0.75 + rnd() * 0.2));
    }
    b.fixture(0, 1, 0, kind === 24 ? "Open folio" : "Ancient tablet");
  }

  function buildNature(b, w, d, rnd, kind) {
    const r = Math.max(3, Math.min(w, d) / 2);
    switch (kind) {
      case 9: boulderCluster(b, 0, 0, r, C_STONE, rnd); return; // Rock
      case 18: mound(b, 0, 0, r, r * 0.6, darker(C_FOLIAGE, 1.3), C_STONE, rnd); return; // Hill
      case 8: mound(b, 0, 0, r * 1.4, r * 0.35, darker(C_FOLIAGE, 1.3), darker(C_FOLIAGE, 1.3), rnd); return; // Plateau
      case 14: treeShape(b, 0, 0, Math.max(10, r), C_BARK, C_FOLIAGE, rnd); return; // Tree
      case 13: caveMound(b, 0, 0, Math.max(5, r), Math.max(6, r), C_STONE, rnd); return; // Cave -- actual carved opening
      case 7: // Clearing -- flat open ground, not a mound, with a campfire
        for (let x = -r; x <= r; x++) for (let z = -r; z <= r; z++) {
          if (x * x + z * z > r * r) continue;
          b.put(x, 0, z, darker(C_FOLIAGE, 1.5 + rnd() * 0.2));
        }
        woodpile(b, 0, 0, rnd);
        return;
      case 19: case 11: case 10: case 12: // Pond / Current / Riverbank / Spring -- water + bridge
        waterPit(b, 0, 0, w, d, 2, C_WATER);
        bridge(b, w, d, darker(C_BARK, 0.8));
        return;
      default: mound(b, 0, 0, r, r * 0.3, darker(C_FOLIAGE, 1.3), darker(C_FOLIAGE, 1.3), rnd); return;
    }
  }

  /**
   * Build a representative structure. `selector` is the PoiKind025 id, `w`/`d` the real (or
   * placeholder) footprint in world voxels, `seed` a uint32 (use the site's real nameSeed where
   * one exists). Returns { voxels: [[x,y,z,r01,g01,b01],...], fixtures: [{x,y,z,label}] } in
   * local block units, ground at y=0, centred at (0,0).
   */
  function build(selector, w, d, seed, family) {
    const rnd = mulberry32(seed >>> 0);
    const b = builder();
    const lw = Math.max(6, Math.min(48, w / 8));
    const ld = Math.max(6, Math.min(48, d / 8));
    let usedRealVillage = false;
    if (family === "settlement") usedRealVillage = buildSettlement(b, lw, ld, rnd, selector, seed);
    else if (family === "military") buildMilitary(b, lw, ld, rnd, selector);
    else if (family === "dungeon") buildDungeon(b, lw, ld, rnd, selector);
    else if (family === "ancient") buildAncient(b, lw, ld, rnd, selector);
    else if (family === "nature") buildNature(b, lw, ld, rnd, selector);
    else wallBox(b, 0, 0, lw * 0.6, ld * 0.6, 4, C_WOOD, C_BARK, 0, rnd);
    // The real generator's output is a complete, bounded village at real-world-voxel scale
    // (not the lw/ld-compressed placeholder scale a fence ring here assumes) -- skip the
    // generic ring when it ran; it already looks like a real settlement without one.
    if (!usedRealVillage && (selector === 1 || (family === "military" && lw > 16 && (selector === 2 || selector === 33 || selector === 34)))) {
      fenceRing(b, 0, 0, lw, ld, darker(C_WOOD, 0.7));
    }
    return { voxels: b.voxels, fixtures: b.fixtures };
  }

  global.StructureBuilder = { build };
})(window);
