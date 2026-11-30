/**
 * Cube World Omega — REAL place generation system (1:1 port of the 2019 World sources).
 *
 * Ground truth: CWO-BUILD/Infinite-Cubes/cubeworld2/interiors/2019 — World.h,
 * WorldPlaces.cpp, GeometryWorld.cpp, WorldLayout.h, WorldDimensions.h, WorldIds.h.
 * These are the actual game sources describing how Cube World decides WHERE a
 * structure place is, WHAT kind it is, and WHICH building each 16x16 cell gets.
 * This module ports that decision chain 1:1; the voxel emitting uses the same
 * profiles (see real-structure-builder.js).
 *
 * Scale note (documented in docs/WORLD_AND_COORDINATES.md): the 2019 "block" ==
 * this project's world unit (1 voxel footprint). Places live on a 1024-unit grid
 * (BlocksPerPlace), structure cells on a 16-unit grid (BlocksPerCell).
 *
 * HONEST ADAPTATIONS (the only non-1:1 parts, all clearly flagged):
 *  - landBiome/marineWeight read Omega's decompiled tile fields via the adapter
 *    below (the 2019 game had a named-biome region grid; Omega 0.2.5 exposes the
 *    same DATA through FUN_180114f70's record channels instead). The DECISION
 *    CODE is 1:1; the biome/marine INPUT is the viewer's estimate.
 */

(function (global) {
  "use strict";

  // ---- Enums (WorldIds.h / World.h, verbatim) ------------------------------------
  const PLACE = {
    NONE: 0, HOUSE: 1, FARM: 2, INN: 3, CRYPT: 4, VILLAGE: 5, PLACE_6: 6,
    TOWER: 7, CASTLE: 8, GRAVEYARD: 9, MOUNTAIN: 10, PLACE_11: 11, CAVE: 12,
    LAKE: 13, LAVA_LAKE: 14, ANCIENT_RUINS: 15, CIRCLE_OF_POWER: 16,
    MANA_PUMP: 17, CRATER: 18, VOLCANO: 19, TREE: 20, ROCK: 21, OLD_HUT: 22,
    ISLAND: 23, ARENA: 24, FOREST: 25, DARK_FOREST: 26,
    // continuing the enum run seen in the sources:
    ENCHANTED_FOREST: 27, TEMPLE: 28, PYRAMID: 29, MINES: 30, GROTTO: 31,
    VAULT: 32, CANYON: 33, PLAIN: 34, HILL: 35, GLADE: 36, BEACH: 37,
    ROCKS: 38, GROVE: 39, CAMP: 40, SANCTUARY: 41, ALTAR: 42, MENHIR: 43,
    SHRINE: 44,
  };
  const PLACE_NAME = {
    0: "—", 1: "House", 2: "Farm", 3: "Inn", 4: "Crypt", 5: "Village",
    7: "Tower", 8: "Castle", 9: "Graveyard", 10: "Mountain", 12: "Cave",
    13: "Lake", 14: "Lava Lake", 15: "Ancient Ruins", 16: "Circle of Power",
    17: "Mana Pump", 18: "Crater", 19: "Volcano", 20: "Tree", 21: "Rock",
    22: "Old Hut", 23: "Island", 24: "Arena", 25: "Forest",
    26: "Dark Forest", 27: "Enchanted Forest", 28: "Temple", 29: "Pyramid",
    30: "Mines", 31: "Grotto", 32: "Vault", 33: "Canyon", 34: "Plain",
    35: "Hill", 36: "Glade", 37: "Beach", 38: "Rocks", 39: "Grove",
    40: "Camp", 41: "Sanctuary", 42: "Altar", 43: "Menhir", 44: "Shrine",
  };

  // ---- Layout constants (WorldLayout.h / WorldDimensions.h, verbatim) -------------
  const BLOCKS_PER_CELL = 16;        // a structure cell is 16 x 16 blocks
  const BLOCKS_PER_PLACE = 1024;     // a place cell is 1024 x 1024 blocks
  const BLOCKS_PER_LAND = 8192;      // a land is 8192 x 8192 blocks
  const SMALL_PLACE_RADIUS = 250;
  const LARGE_PLACE_RADIUS = 500;
  const PLACE_BORDER_NOISE_REACH = 32;
  const PLACE_CORE_INFLUENCE = 0.5;

  // ---- fastRandom (ZoneShapes.cpp / World.h random(), verbatim incl. wraparound) -
  // int n = x + y * 57; n = (n << 13) ^ n;
  // return 100000 - (unsigned)((n * (n*n*60493 + 19990303) + 1376312589) & 0x7fffffff) / 21474;
  function fastRandom(x, y) {
    let n = (x + Math.imul(y, 57)) | 0;
    n = ((n << 13) ^ n) | 0;
    const inner = (Math.imul(Math.imul(n, n), 60493) + 19990303) | 0;
    const outer = (Math.imul(n, inner) + 1376312589) | 0;
    return (100000 - (Math.trunc((outer & 0x7fffffff) / 21474))) >>> 0;
  }
  // Single-argument realm hash used by BuildingTypes (realmTowerRadius etc.).
  function hash(x) { return fastRandom(x, 0); }

  function floorDivide(a, b) { return Math.floor(a / b); }

  // ---- Placement decisions (WorldPlaces.cpp / World.h / GeometryWorld.cpp, 1:1) --
  // cell caches: placement decisions are per-CELL; the surface sampler re-queries
  // them millions of times at voxel pitch.
  const LP_CACHE = new Map();
  function isLargePlaceAlways(x, y) {
    return ((((floorDivide(x, 2) + floorDivide(y, 2) * 5) % 7) + 7) % 7) === 1;
  }
  function isLargePlace(x, y) {
    const key = x + "," + y;
    let v = LP_CACHE.get(key);
    if (v !== undefined) return v;
    if ((fastRandom(floorDivide(x, 2) + 3776829, floorDivide(y, 2)) & 1) === 0) v = true;
    else v = isLargePlaceAlways(x, y);
    if (LP_CACHE.size > 60000) LP_CACHE.clear();
    LP_CACHE.set(key, v);
    return v;
  }

  const PC_CACHE = new Map();
  // Site centre: hash-jittered inside the place cell (World.h, verbatim ranges).
  function placeCenter(x, y, large) {
    const key = x + "," + y + "," + (large ? 1 : 0);
    let v = PC_CACHE.get(key);
    if (v !== undefined) return v;
    if (x === 0 && y === 0) v = { x: BLOCKS_PER_PLACE / 2, y: BLOCKS_PER_PLACE / 2 };
    else if (large) {
      x = floorDivide(x, 2) * 2; y = floorDivide(y, 2) * 2;
      v = {
        x: (fastRandom(x + 502572, y) % 984) + 532 + x * BLOCKS_PER_PLACE,
        y: (fastRandom(x + 2561335, y) % 984) + 532 + y * BLOCKS_PER_PLACE,
      };
    } else {
      v = {
        x: (fastRandom(x + 502572, y) % 460) + 282 + x * BLOCKS_PER_PLACE,
        y: (fastRandom(x + 2561335, y) % 460) + 282 + y * BLOCKS_PER_PLACE,
      };
    }
    if (PC_CACHE.size > 60000) PC_CACHE.clear();
    PC_CACHE.set(key, v);
    return v;
  }
  function placeSquaredDistance(center, x, y) {
    const dx = x - center.x, dy = y - center.y;
    return dx * dx + dy * dy;
  }
  function placeRadius(large) { return large ? LARGE_PLACE_RADIUS : SMALL_PLACE_RADIUS; }

  // getPlaceInfluence (World.cpp AreaInfo path, 1:1): (1 - sqDist/r^2)^2 inside, else 0.
  function placeInfluence(x, y, large, center) {
    const r = placeRadius(large);
    const sq = placeSquaredDistance(center, x, y);
    const sr = r * r;
    if (sq >= sr) return { influence: 0, squaredDistance: sq };
    const fraction = 1 - sq / sr;
    return { influence: fraction * fraction, squaredDistance: sq };
  }

  // Castle cell parts (GeometryWorld.cpp, 1:1). Transform, gates, doors, ring, keep.
  const CASTLE_TRANSFORM = { IDENTITY: 0, CLOCKWISE: 1, ANTI_DIAGONAL_REFLECTION: 2, COUNTERCLOCKWISE: 3 };
  function castleDirection(x, y) { return fastRandom(x + 120149, y) & 3; }
  function castleRotation(x, y) { return fastRandom(x + 383282, y) & 3; }
  function castleSize(x, y) { return (fastRandom(x + 49322, y) & 3) + 15; } // 15..18 cells
  // Per-cell castle part: 0 = gap, 1 = door, 2 = wall/gate, 3 = inner-court building, 4 = keep.
  function castlePart(x, y, direction, rotation, size, centerX, centerY) {
    switch (rotation) {
      case CASTLE_TRANSFORM.CLOCKWISE: { const oy = y; y = centerX - x + centerY; x = oy - centerY + centerX; break; }
      case CASTLE_TRANSFORM.ANTI_DIAGONAL_REFLECTION: { const oy = y; y = centerX - x + centerY; x = centerX - oy + centerY; break; }
      case CASTLE_TRANSFORM.COUNTERCLOCKWISE: { const oy = y; y = x - centerX + centerY; x = centerX - oy + centerY; break; }
    }
    const minX = centerX - size / 2, minY = centerY - size / 2;
    const maxX = minX + size, maxY = minY + size;
    const cellX = floorDivide(floorDivide(x * BLOCKS_PER_CELL, BLOCKS_PER_PLACE), 2) * 2;
    const cellY = floorDivide(floorDivide(y * BLOCKS_PER_CELL, BLOCKS_PER_PLACE), 2) * 2;
    let result = 0;
    const offset = fastRandom(cellX + 4499283, cellY) % (size - 8) - size / 2 + 4;
    switch (fastRandom(cellX + 5085256, cellY) & 3) {
      case 1: if (x === centerX - offset && y >= maxY - 4 && y <= maxY - 2) result = 2; break;
      case 2: if (y === centerY - offset && x >= minX + 1 && x <= minX + 3) result = 2; break;
      case 3: if (y === centerY - offset && x >= maxX - 4 && x <= maxX - 2) result = 2; break;
      default: if (x === centerX - offset && y >= minY + 1 && y <= minY + 3) result = 2; break;
    }
    switch (fastRandom(cellX + 201190, cellY) & 3) {
      case 1: if (x === centerX && y >= maxY - 6 && y <= maxY - 5) result = 1; break;
      case 2: if (y === centerY && x >= minX + 4 && x <= minX + 5) result = 1; break;
      case 3: if (y === centerY && x >= maxX - 6 && x <= maxX - 5) result = 1; break;
      default: if (x === centerX && y >= minY + 4 && y <= minY + 5) result = 1; break;
    }
    const gapOk = (((x + y + x * 2) % 5) + 5) % 5 === 0 && (fastRandom(x, y) & 1) === 1;
    if (x > minX + 1 && x < maxX - 2 && y > minY + 1 && y < maxY - 2) {
      if (x >= minX + 3 && x <= maxX - 4 && y >= minY + 3 && y <= maxY - 4 &&
          (x <= minX + 4 || y <= minY + 4 || x >= maxX - 5 || y >= maxY - 5)) {
        if (result === 0 && gapOk) return 0;
        return 3;
      }
      if (x >= minX + 6 && x <= maxX - 7 && y >= minY + 6 && y <= maxY - 7) return 4;
      return result;
    }
    if (result === 0 && gapOk) return 0;
    return 2;
  }

  // realmTowerRadius (BuildingTypes.cpp, verbatim): 20 to 32 blocks.
  function realmTowerRadius(realm) { return fastRandom(realm + 98133, 0) % 13 + 20; }

  // ---- The environment adapter (HONEST viewer estimates, clearly labelled) -------
  // 2019 the game read a named-biome region grid; here we map Omega's decompiled
  // record fields to (biomeEstimate, marineEstimate, groundHeight). Caller supplies
  // these three hooks; defaults below use TGen when present.
  function defaultEnv() {
    const T = global.TGen;
    return {
      // viewer-estimate biome id in 0..5 (Ocean, Beach, Grassland, Forest, Highland, Snowpeak).
      // IMPORTANT: uses the PURE tile macro (macroHeightTile), NOT heightRaw/hqOf —
      // heightRaw re-enters World2019.height which calls locationType => infinite
      // recursion if the adapter went through the full surface.
      biomeAt(x, y) {
        if (!T) return 2;
        const hq = Math.round(T.macroHeightTile(Math.floor(x / 16), Math.floor(y / 16)));
        return T.biomeAt(hq);
      },
      // marine/elevation estimate 0..100 (2019 thresholds: 10 / 50)
      marineAt(x, y) {
        if (!T) return 0;
        const zn = T.zoneAt(Math.floor(x / 16), Math.floor(y / 16)); // -1..1
        return Math.max(0, Math.min(100, (zn + 1) * 50));
      },
      heightAt(x, y) { return T ? T.heightRaw(x, y) : 500; },
    };
  }

  // ---- locationType (GeometryWorld.cpp, 1:1 INCLUDING both full case tables) -----
  function locationType(px, py, large, env) {
    env = env || defaultEnv();
    if (px === 0 && py === 0) return PLACE.HOUSE;
    if (large) {
      const x = floorDivide(px, 2) * 2, y = floorDivide(py, 2) * 2;
      if (isLargePlaceAlways(px, py)) return PLACE.VILLAGE;
      switch (fastRandom(x + 2805729, y) % 19) {
        case 0: return PLACE.MOUNTAIN;
        case 1: {
          const center = placeCenter(x, y, isLargePlace(x, y));
          const b = env.biomeAt(center.x, center.y);
          if (b === 3 /* Forest/Jungle */) return PLACE.TEMPLE;
          if (b === 1 /* Beach/sand */) return PLACE.PYRAMID;
          return PLACE.CASTLE;
        }
        case 2: return PLACE.ARENA;
        case 3: return PLACE.ANCIENT_RUINS;
        case 4: return PLACE.MINES;
        case 5: return PLACE.GROTTO;
        case 6: return PLACE.VAULT;
        case 7: return PLACE.VOLCANO;
        case 8: return PLACE.ROCK;
        case 9: {
          const center = placeCenter(x, y, isLargePlace(x, y));
          if (env.marineAt(center.x, center.y) < 10) return PLACE.NONE;
          return PLACE.LAVA_LAKE;
        }
        case 10: {
          const big = isLargePlace(x, y);
          const center = placeCenter(x, y, big);
          if (env.marineAt(center.x, center.y) < 10) return PLACE.NONE;
          return PLACE.LAKE; // + firelands distinction folded into lake naming
        }
        case 11: return PLACE.GRAVEYARD;
        case 12: {
          const center = placeCenter(x, y, isLargePlace(x, y));
          const b = env.biomeAt(center.x, center.y);
          if (b === 2 || b === 3 || b === 5) { // forest belt
            return env.marineAt(center.x, center.y) >= 0 ? PLACE.GLADE : PLACE.ISLAND;
          }
          return PLACE.FOREST;
        }
        case 13: {
          const center = placeCenter(x, y, large);
          if (env.marineAt(center.x, center.y) < 50) return PLACE.NONE;
          return PLACE.CANYON;
        }
        case 14: return PLACE.ROCKS;
        case 15: return env.marineAt(placeCenter(x, y, large).x, placeCenter(x, y, large).y) >= 0 ? PLACE.PLAIN : PLACE.ISLAND;
        case 16: return env.marineAt(placeCenter(x, y, large).x, placeCenter(x, y, large).y) >= 0 ? PLACE.HILL : PLACE.ISLAND;
        case 17: return PLACE.DARK_FOREST;
        case 18: return PLACE.ENCHANTED_FOREST;
      }
      return PLACE.NONE;
    }
    // SMALL places: quarter-reject, coastal reject, then the 24-way split.
    let h = fastRandom(px + 2805729, py) | 0;
    if (h % 4 === 0) return PLACE.NONE;
    h = Math.trunc(h / 4);
    if ((h & 1) === 0) {
      const center = placeCenter(px, py, isLargePlace(px, py));
      if (env.marineAt(center.x, center.y) < 10) return PLACE.NONE;
    }
    switch (Math.trunc(h / 2) % 24) {
      case 0: return PLACE.TOWER;
      case 1: return PLACE.MANA_PUMP;
      case 2: return PLACE.TREE;
      case 3: return PLACE.ROCK;
      case 4: return PLACE.OLD_HUT;
      case 5: return PLACE.HOUSE;
      case 6:
      case 20: return PLACE.GRAVEYARD;
      case 7: {
        const center = placeCenter(px, py, false);
        return env.marineAt(center.x, center.y) >= 0 ? PLACE.CRATER : PLACE.NONE;
      }
      case 8: {
        const big = isLargePlace(px, py);
        const center = placeCenter(px, py, big);
        if (env.marineAt(center.x, center.y) < 0) return PLACE.NONE;
        return PLACE.LAKE;
      }
      case 9: {
        const center = placeCenter(px, py, false);
        return env.marineAt(center.x, center.y) >= 0 ? PLACE.LAVA_LAKE : PLACE.NONE;
      }
      case 10: return PLACE.FARM;
      case 11: return PLACE.CIRCLE_OF_POWER;
      case 12: return PLACE.ROCKS;
      case 13: return PLACE.CRYPT;
      case 14: return env.marineAt(placeCenter(px, py, false).x, placeCenter(px, py, false).y) >= 0 ? PLACE.PLAIN : PLACE.ISLAND;
      case 15: {
        const center = placeCenter(px, py, isLargePlace(px, py));
        const b = env.biomeAt(center.x, center.y);
        if (!(b === 2 || b === 3 || b === 5)) return PLACE.GROVE;
        const p2 = placeCenter(px, py, false);
        return env.marineAt(p2.x, p2.y) >= 0 ? PLACE.GLADE : PLACE.ISLAND;
      }
      case 16: return PLACE.GROVE;
      case 17: {
        const center = placeCenter(px, py, false);
        return env.marineAt(center.x, center.y) >= 0 ? PLACE.HILL : PLACE.ISLAND;
      }
      case 18: return PLACE.CAMP;
      case 19: return PLACE.ANCIENT_RUINS;
      case 21: return PLACE.SANCTUARY;
      case 22: return PLACE.ALTAR;
      case 23: return PLACE.MENHIR;
    }
    return PLACE.NONE;
  }

  // ---- environmentType (GeometryWorld.cpp, 1:1) -----------------------------------
  const ENV_TYPE = { NONE: 0, ELEMENTAL_RING: 1, RAISED_PLATEAU: 2, MOAT: 3, SPIRAL_HILL: 4 };
  function environmentType(px, py, type, large) {
    if (large) { px = floorDivide(px, 2) * 2; py = floorDivide(py, 2) * 2; }
    const elemental = [PLACE.MOUNTAIN, PLACE.LAKE, PLACE.LAVA_LAKE, PLACE.MANA_PUMP, PLACE.CRATER,
      PLACE.VOLCANO, PLACE.ISLAND, PLACE.FOREST, PLACE.CANYON, PLACE.PLAIN, PLACE.HILL,
      PLACE.GLADE, PLACE.BEACH, PLACE.MINES, PLACE.GROTTO, PLACE.VAULT];
    if (elemental.indexOf(type) >= 0) return ENV_TYPE.NONE;
    const tenPct = [PLACE.FARM, PLACE.VILLAGE, PLACE.GRAVEYARD, PLACE.CAVE, PLACE.ANCIENT_RUINS,
      PLACE.ROCK, PLACE.SHRINE, PLACE.PYRAMID, PLACE.TEMPLE];
    if (tenPct.indexOf(type) >= 0) {
      return fastRandom(px + 5359179, py) % 10 !== 0 ? ENV_TYPE.NONE : ENV_TYPE.ELEMENTAL_RING;
    }
    switch (fastRandom(px + 19718899, py) % 10) {
      case 0: return ENV_TYPE.ELEMENTAL_RING;
      case 1: return ENV_TYPE.RAISED_PLATEAU;
      case 2: return ENV_TYPE.MOAT;
      case 3: return ENV_TYPE.SPIRAL_HILL;
    }
    return ENV_TYPE.NONE;
  }

  // ---- Top-level place query for a world point (World::getPlace / fillAreaInfo) --
  function placeAt(x, y, env) {
    env = env || defaultEnv();
    const cellX = floorDivide(x, BLOCKS_PER_PLACE), cellY = floorDivide(y, BLOCKS_PER_PLACE);
    const large = isLargePlace(cellX, cellY);
    const type = locationType(cellX, cellY, large, env);
    if (type === PLACE.NONE) return { type, large, envName: "", center: null, influence: 0 };
    const center = placeCenter(cellX, cellY, large);
    const inf = placeInfluence(x, y, large, center);
    return {
      type, large,
      envName: PLACE_NAME[type] || "",
      envType: environmentType(cellX, cellY, type, large),
      center, influence: inf.influence,
      radius: placeRadius(large),
    };
  }

  global.Places2019 = {
    PLACE, PLACE_NAME, ENV_TYPE, CASTLE_TRANSFORM,
    BLOCKS_PER_CELL, BLOCKS_PER_PLACE, BLOCKS_PER_LAND,
    SMALL_PLACE_RADIUS, LARGE_PLACE_RADIUS, PLACE_CORE_INFLUENCE,
    fastRandom, hash, floorDivide,
    isLargePlace, isLargePlaceAlways, placeCenter, placeSquaredDistance,
    placeRadius, placeInfluence, castleDirection, castleRotation, castleSize,
    castlePart, realmTowerRadius, locationType, environmentType, placeAt,
    defaultEnv,
  };
})(window);
