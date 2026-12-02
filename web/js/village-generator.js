/**
 * Cube World Omega — village generator WIRING (integration glue, not a decompiled port).
 *
 * This file is NOT a port of any single native function. It combines two already-verified,
 * independently-ported pieces into one usable generator:
 *   - web/js/omegavillage.js  (writeVillageLots, RVA 0x18034da40): decides, per 16x16-voxel
 *     "tile" across a 64x64 tile Area, whether it's a building/road/yard/reservation and
 *     writes its elevation/foundation/kind bytes.
 *   - web/js/omegabuilding.js (buildPrimaryColumn, OmegaBuilding.cpp): given one building
 *     tile's own record plus its 8 neighbours, paints the real shell/roof/floor/stair/
 *     chimney/window/door voxels for that tile, one world (x,y) column at a time.
 *
 * Neither file decides HOW to call the other, or in what order to walk a village's tiles,
 * or how many world-voxel columns around each tile to visit for roof overhangs -- that
 * orchestration is genuinely new code written this session. The per-tile iteration order
 * (row-major ty,ty then tx) and the -4..19 extended footprint (to catch roof/eave overhang
 * painted slightly outside a tile's own 16x16) are reasonable, deterministic choices, not a
 * decompiled driver loop -- no single native function doing exactly this was captured this
 * session. Where two tiles' calls paint the same world (x,y,z), later tiles in iteration
 * order win (plain overwrite) -- also not independently verified against the real engine's
 * own accumulation order.
 *
 * Two more integration-level (not independently re-verified) decisions, documented for
 * honesty:
 *   1. Voxel color doubling: OmegaBuilding.h's own comment calls the packed low 3 bytes
 *      "half-intensity RGB, material in the high byte" -- this file doubles them back out
 *      (clamped to 255) for a normal-brightness render, matching the common "store at half
 *      precision, double at render time" pattern, but this has not been cross-checked
 *      against the real engine's own renderer.
 *   2. Three magic constants appear as literal column writes (not via paintedVoxel/
 *      masonryVoxel) throughout omegabuilding.js: 0x00016400 and 0x00036400 (used
 *      exclusively as the "not solid"/clearance/gap branch everywhere they appear --
 *      interior air, window/door apertures, stair headroom, keep crenellations) are treated
 *      here as air (skipped, no voxel emitted). 0x01096400 (OmegaBuilding.cpp's own comment:
 *      "the type-21 door object... is not an empty aperture") is treated as a solid object
 *      marker with no real captured color, surfaced as a `fixture` label ("Door/window"),
 *      matching this project's existing fixture-marker convention (structure-builder.js)
 *      rather than inventing an RGB color for it.
 *
 * Output coordinate convention matches structures-app.js's existing {x,y,z,c} voxel rows
 * (x,z horizontal, y vertical -- see addVoxReal/VILLAGE_VOXELS/buildCellStructure call
 * sites), footprint centred at (0,0) in x/z and floored at y=0, same as those paths.
 */
(function (global) {
  "use strict";

  // "Not solid" sentinels -- see header note 2. Only used as direct literal column writes,
  // never produced by paintedVoxel()/masonryVoxel() (those always set bit 0x06000000 or
  // OR in 0x08000000 on top of a real paintedVoxel() result -- never equal to either literal
  // below), so this exact-value test cannot collide with a genuine painted color.
  const AIR_SENTINELS = new Set([0x00016400, 0x00036400]);
  const DOOR_SENTINEL = 0x01096400;

  function unpackColor(packed) {
    const r = packed & 0xff, g = (packed >>> 8) & 0xff, b = (packed >>> 16) & 0xff;
    return [Math.min(255, r * 2), Math.min(255, g * 2), Math.min(255, b * 2)];
  }

  /**
   * Generate one real village's voxels from a deterministic seed.
   * opts (all optional, for testing/reproduction): areaX, areaY, anchorX, anchorY (tile
   * coords, [1,42] — writeTown's own valid range), siteByte (0-255), areaKind (PoiKind025
   * selector fed to styleFor; defaults to 1 = Village).
   * Returns { voxels: [{x,y,z,c:[r,g,b]}], fixtures: [{x,y,z,label}], tileCount, areaX,
   * areaY, anchorX, anchorY, siteByte } or null if the layout produced no buildable tile
   * (can legitimately happen for some seeds -- writeVillageLots does not guarantee a
   * non-empty result for every anchor/siteByte combination).
   */
  function generate(seed, opts) {
    opts = opts || {};
    const OV = global.OmegaVillage, OB = global.OmegaBuilding;
    if (!OV || !OB)
      throw new Error("VillageGenerator requires omegavillage.js and omegabuilding.js to be loaded first.");

    // Deterministic small PRNG derived from the seed, purely to pick a representative
    // anchor/siteByte/area for a preview -- there is no real terrain site backing this
    // (same role as structure-builder.js's own mulberry32 for its placeholder shapes).
    let s = seed >>> 0;
    function rnd() {
      s = (s + 0x6d2b79f5) | 0;
      let t = Math.imul(s ^ (s >>> 15), 1 | s);
      t = (t + Math.imul(t ^ (t >>> 7), 61 | t)) ^ t;
      return ((t ^ (t >>> 14)) >>> 0) / 4294967296;
    }

    const areaX = opts.areaX ?? ((rnd() * 4096) | 0);
    const areaY = opts.areaY ?? ((rnd() * 4096) | 0);
    // [10,32]: comfortably inside writeTown's sanctioned [1,42] range in every direction,
    // regardless of which of the 4 lot-table quadrants a given seed happens to roll.
    const anchorX = opts.anchorX ?? (10 + ((rnd() * 23) | 0));
    const anchorY = opts.anchorY ?? (10 + ((rnd() * 23) | 0));
    const siteByte = opts.siteByte ?? ((rnd() * 256) | 0);
    const areaKind = opts.areaKind ?? 1;

    const area = OV.makeArea();
    OV.writeTown(area, areaX, areaY, anchorX, anchorY, siteByte);

    const tiles = [];
    for (let ty = 0; ty < 64; ty++)
      for (let tx = 0; tx < 64; tx++)
        if (OB.isPrimaryBuilding(OB.tileKind(OV.cellBytes(area, tx, ty)))) tiles.push([tx, ty]);

    if (!tiles.length) return null;

    const voxelMap = new Map();   // "x,wz,y" -> [r,g,b]
    const fixtureMap = new Map(); // "x,wz,y" -> label

    for (const [tx, ty] of tiles) {
      const gtx = areaX * 64 + tx, gty = areaY * 64 + ty;
      const tile = OV.cellBytes(area, tx, ty);
      const n = OB.makeNeighborhood();
      for (let dny = -1; dny <= 1; dny++)
        for (let dnx = -1; dnx <= 1; dnx++)
          n[(dny + 1) * 3 + (dnx + 1)] = OV.cellBytes(area, tx + dnx, ty + dny);

      const f = OB.describe(gtx, gty, areaKind, tile);
      const lowZ = f.baseZ - 10;
      const size = f.maxWrittenZ() - lowZ + 1;
      const column = new Array(size);

      // -4..19: buildRoofColumn/exterior/joinRooms all paint slightly outside the tile's
      // own 16x16 (eaves, battlements, inter-room passages) -- see each function's own
      // dx/dy bounds checks in omegabuilding.js.
      for (let ddy = -4; ddy < 20; ddy++) {
        for (let ddx = -4; ddx < 20; ddx++) {
          column.fill(0);
          // GLOBAL tile coords here, matching f.tileX/f.tileY (= gtx/gty, set by
          // describe(gtx,gty,...) above) -- every sub-function computes
          // dx = x - f.tileX*16, so x/y and f.tileX/f.tileY must share the same
          // (global, not area-local) coordinate frame or every bounds check fails.
          const x = gtx * 16 + ddx, y = gty * 16 + ddy;
          OB.buildPrimaryColumn(f, n, x, y, lowZ, size, column);
          for (let i = 0; i < size; i++) {
            const packed = column[i];
            if (!packed || AIR_SENTINELS.has(packed)) continue;
            const key = x + "," + (lowZ + i) + "," + y;
            if (packed === DOOR_SENTINEL) { fixtureMap.set(key, "Door/window"); continue; }
            voxelMap.set(key, unpackColor(packed));
          }
        }
      }
    }

    if (!voxelMap.size) return null;

    let minX = Infinity, maxX = -Infinity, minY = Infinity, minZ = Infinity, maxZ = -Infinity;
    for (const key of voxelMap.keys()) {
      const [x, wz, y] = key.split(",").map(Number);
      if (x < minX) minX = x; if (x > maxX) maxX = x;
      if (wz < minY) minY = wz;
      if (y < minZ) minZ = y; if (y > maxZ) maxZ = y;
    }
    const cx = Math.round((minX + maxX) / 2), cz = Math.round((minZ + maxZ) / 2);

    const voxels = [];
    for (const [key, c] of voxelMap) {
      const [x, wz, y] = key.split(",").map(Number);
      voxels.push({ x: x - cx, y: wz - minY, z: y - cz, c });
    }
    const fixtures = [];
    for (const [key, label] of fixtureMap) {
      const [x, wz, y] = key.split(",").map(Number);
      fixtures.push({ x: x - cx, y: wz - minY, z: y - cz, label });
    }

    return { voxels, fixtures, tileCount: tiles.length, areaX, areaY, anchorX, anchorY, siteByte };
  }

  global.VillageGenerator = { generate };
})(window);
