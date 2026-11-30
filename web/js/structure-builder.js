/**
 * Cube World Omega — representative multi-block structure geometry.
 *
 * Ground truth status (see docs/STRUCTURES.md "What is not modeled"): the native 134-case
 * structure-geometry dispatch (RVA 0x1800ad9d0, 88.8 KB) has not been decompiled case-by-case,
 * so there is no confirmed 1:1 voxel layout for any structure kind yet. This module does NOT
 * claim to reproduce it. Instead it builds an honestly-labelled REPRESENTATIVE reconstruction:
 * real multi-block shapes (walls, roofs, towers, battlements, standing stones, boulders,
 * gravestone fields) coloured ONLY with materials this project has independently confirmed or
 * cited in docs/MATERIALS.md (bark, stone/dirt, water, foliage — via window.MaterialsData,
 * single source of truth), plus small billboard labels naming the real small-fixture props
 * (docs/STRUCTURES.md §1c, the 113-entry fixture catalog) that would furnish that spot — not
 * rendered 3D meshes of those fixtures (we have no mesh data for them), just honest labels.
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
  const darker = (c, k) => [c[0] * k, c[1] * k, c[2] * k];
  const lighter = (c, k) => [Math.min(255, c[0] + (255 - c[0]) * k), Math.min(255, c[1] + (255 - c[1]) * k), Math.min(255, c[2] + (255 - c[2]) * k)];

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

  function wallBox(b, cx, cz, w, d, h, wallColor, roofColor, doorSide, rnd) {
    const x0 = cx - w / 2, x1 = cx + w / 2, z0 = cz - d / 2, z1 = cz + d / 2;
    const doorAt = doorSide === 0 ? Math.round(cx) : Math.round(cz); // which coordinate the door gap sits on
    for (let x = Math.floor(x0); x <= x1; x++) {
      for (let z = Math.floor(z0); z <= z1; z++) {
        const edge = x <= x0 + 0.5 || x >= x1 - 0.5 || z <= z0 + 0.5 || z >= z1 - 0.5;
        if (!edge) continue;
        for (let y = 0; y < h; y++) {
          // Door gap: a 1-wide, 2-tall opening centred on one wall.
          if (y < 2) {
            if (doorSide === 0 && z <= z0 + 0.5 && Math.abs(x - doorAt) < 1) continue;
            if (doorSide === 1 && x <= x0 + 0.5 && Math.abs(z - doorAt) < 1) continue;
          }
          // Window gaps on the opposite wall, one block high, off-centre.
          if (y === 3 && h > 4) {
            if (doorSide === 0 && z >= z1 - 0.5 && Math.abs(x - (cx + w * 0.25)) < 0.6) continue;
            if (doorSide === 1 && x >= x1 - 0.5 && Math.abs(z - (cz + d * 0.25)) < 0.6) continue;
          }
          const shade = 0.92 + rnd() * 0.16;
          b.put(x, y, z, darker(wallColor, shade));
        }
      }
    }
    // Peaked roof, rising from the wall-top to a ridge line along the short axis.
    const peak = Math.floor(Math.min(w, d) / 2);
    for (let r = 0; r <= peak; r++) {
      if (w >= d) {
        for (let x = Math.floor(x0 + r); x <= x1 - r; x++) {
          b.put(x, h + r, z0 + r, roofColor); b.put(x, h + r, z1 - r, roofColor);
        }
      } else {
        for (let z = Math.floor(z0 + r); z <= z1 - r; z++) {
          b.put(x0 + r, h + r, z, roofColor); b.put(x1 - r, h + r, z, roofColor);
        }
      }
    }
    if (doorSide === 0) b.fixture(cx, 1, z0, "Wooden door");
    else b.fixture(x0, 1, cz, "Wooden door");
    b.fixture(cx - w * 0.25, 3, z1, "Wooden window");
  }

  function towerShaft(b, cx, cz, radius, height, color, battlements) {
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
    b.fixture(cx, height * 0.4, cz + radius, "Castle window");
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
        const jitter = 0.75 + rnd() * 0.5; // break up the silhouette so it reads as rock, not a cube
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

  // ---- Per-family recipes -------------------------------------------------------------------

  function buildSettlement(b, w, d, rnd, isVillage) {
    const count = isVillage ? Math.max(3, Math.min(8, Math.round((w * d) / 6000))) : 1;
    for (let i = 0; i < count; i++) {
      const hw = Math.min(w, d) * 0.32, hd = hw * (0.8 + rnd() * 0.4);
      const px = count === 1 ? 0 : (rnd() - 0.5) * (w - hw * 2.4);
      const pz = count === 1 ? 0 : (rnd() - 0.5) * (d - hd * 2.4);
      const wallC = rnd() < 0.5 ? C_WOOD : lighter(C_WOOD, 0.3);
      wallBox(b, px, pz, Math.max(5, hw), Math.max(5, hd), 5 + Math.round(rnd() * 2), wallC, C_BARK, rnd() < 0.5 ? 0 : 1, rnd);
    }
    if (isVillage) b.fixture(0, 1, 0, "Market stand");
  }

  function buildMilitary(b, w, d, rnd, kind) {
    const isKeep = w > 20 && d > 20;
    if (isKeep) {
      wallBox(b, 0, 0, w * 0.7, d * 0.7, 6, C_ROCKA, darker(C_ROCKA, 0.7), 0, rnd);
      const corners = [[-w * 0.33, -d * 0.33], [w * 0.33, -d * 0.33], [-w * 0.33, d * 0.33], [w * 0.33, d * 0.33]];
      for (const [cx, cz] of corners) towerShaft(b, cx, cz, Math.max(2, Math.min(w, d) * 0.06), 10, C_ROCKA, true);
      b.fixture(0, 2, -d * 0.35, "Big iron door");
    } else {
      towerShaft(b, 0, 0, Math.max(3, Math.min(w, d) * 0.3), Math.max(10, Math.min(w, d) * 0.9), C_ROCKA, true);
    }
  }

  function buildDungeon(b, w, d, rnd, kind) {
    if (kind === 32) { gravestoneField(b, 0, 0, w, d, Math.max(6, Math.round((w * d) / 900)), C_STONE, rnd); return; }
    const hw = Math.min(w, d, 20) * 0.5;
    wallBox(b, 0, 0, hw * 1.6, hw * 1.2, 4, darker(C_STONE, 0.6), darker(C_STONE, 0.45), 0, rnd);
    b.fixture(0, 1, -hw * 0.6, "Iron door");
    b.fixture(hw * 0.4, 1, hw * 0.3, "Sarcophagus");
  }

  function buildAncient(b, w, d, rnd, kind) {
    if (kind === 23) { standingStoneRing(b, 0, 0, Math.min(w, d) * 0.4, 9, C_STONE); return; }
    if (kind === 6 || kind === 20) { altarPlatform(b, 0, 0, Math.min(w, d, 16), Math.min(w, d, 16) * 0.8, 3, lighter(C_STONE, 0.15)); return; }
    // Ruins / archive: a broken wall rectangle with uneven heights.
    const hw = Math.min(w, d, 18) * 0.5;
    const x0 = -hw, x1 = hw, z0 = -hw * 0.8, z1 = hw * 0.8;
    for (let x = Math.floor(x0); x <= x1; x++) for (let z = Math.floor(z0); z <= z1; z++) {
      const edge = x <= x0 + 0.5 || x >= x1 - 0.5 || z <= z0 + 0.5 || z >= z1 - 0.5;
      if (!edge) continue;
      const h = 1 + Math.floor(rnd() * 4);
      for (let y = 0; y < h; y++) b.put(x, y, z, darker(C_STONE, 0.75 + rnd() * 0.2));
    }
    b.fixture(0, 1, 0, "Ancient tablet");
  }

  function buildNature(b, w, d, rnd, kind) {
    const r = Math.max(3, Math.min(w, d) / 2);
    switch (kind) {
      case 9: boulderCluster(b, 0, 0, r, C_STONE, rnd); return; // Rock
      case 18: mound(b, 0, 0, r, r * 0.6, darker(C_FOLIAGE, 1.3), C_STONE, rnd); return; // Hill
      case 8: mound(b, 0, 0, r * 1.4, r * 0.35, darker(C_FOLIAGE, 1.3), darker(C_FOLIAGE, 1.3), rnd); return; // Plateau
      case 14: treeShape(b, 0, 0, Math.max(10, r), C_BARK, C_FOLIAGE, rnd); return; // Tree
      case 13: mound(b, 0, 0, r, r * 0.5, C_STONE, C_STONE, rnd); b.fixture(0, 1, r * 0.5, "Cave mouth"); return; // Cave
      case 19: case 11: case 10: case 12: waterPit(b, 0, 0, w, d, 2, matColor(10, [127, 127, 127]).map((v) => v / 255 * 255)); return; // Pond/Current/Riverbank/Spring
      default: mound(b, 0, 0, r, r * 0.3, darker(C_FOLIAGE, 1.3), darker(C_FOLIAGE, 1.3), rnd); return; // Clearing and similar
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
    if (family === "settlement") buildSettlement(b, lw, ld, rnd, selector === 1);
    else if (family === "military") buildMilitary(b, lw, ld, rnd, selector);
    else if (family === "dungeon") buildDungeon(b, lw, ld, rnd, selector);
    else if (family === "ancient") buildAncient(b, lw, ld, rnd, selector);
    else if (family === "nature") buildNature(b, lw, ld, rnd, selector);
    else wallBox(b, 0, 0, lw * 0.6, ld * 0.6, 4, C_WOOD, C_BARK, 0, rnd);
    if (selector === 1 || family === "military" && lw > 16) fenceRing(b, 0, 0, lw, ld, darker(C_WOOD, 0.7));
    return { voxels: b.voxels, fixtures: b.fixtures };
  }

  global.StructureBuilder = { build };
})(window);
