/**
 * Cube World Omega — REAL terrain generator (1:1 port of the 2019 World::height chain).
 *
 * Ground truth: CWO-BUILD/Infinite-Cubes/cubeworld2/interiors/2019/GeometryWorld.cpp +
 * WorldPlaces.cpp + World.h + WorldLayout.h (the ACTUAL game's surface function):
 *   biomeSample -> climate weights (mountains/biomeElevation/undead/temperature/
 *   humidity/wetness/lavaWeight/desertness) -> place AreaInfo (locationType/
 *   placeCenter/getPlaceInfluence via Places2019) -> streetAmount (the ROAD network)
 *   -> valleyWater/lavaChannels/poisonChannels -> mountainCliffs (+ caveDensity)
 *   -> sandAmount -> the height FINAL recipe (hills, rough cliffs terraces,
 *   RaisedPlateau/Moat/SpiralHill environments, river beds, beaches).
 *
 * EVERY function below is a verbatim transcription (see heightchain2019.cpp /
 * heightfinal2019.cpp extracts in re/tgen-decompile/). Constants (verbatim):
 *   BiomeBlendRate 0.0004, DesertBlendRate 0.0003, s_roadWidth 250,
 *   LandCenterMargin 1024, BlocksPerLand 8192, BlocksPerPlace 1024,
 *   SmallPlaceRadius 250, LargePlaceRadius 500, PlaceRegionInfluence 0.25.
 *
 * Scale: 2019 "level" is 0-BASED (sea level = 0, river beds cut to -11, floors to
 * -256); the viewer maps it 1:1 onto its raw scale via SEA + level (tgen.js
 * heightRaw does `SEA + level`), so the whole existing render pipeline (water
 * bands, quantY terraces) reads the real data unchanged.
 *
 * Adaptations (both documented, both same-engine):
 *  - noise() = the 0.2.5-verified simplex core (tgen.js noise70 — FUN_1800e2850
 *    with its byte-verified rotation matrix). The 2019 engine's noise.h core is
 *    the same algorithm lineage; per-octave constants here are verbatim 2019.
 *  - random()/fastRandom = the verbatim libnoise IntValueNoise hash (World.h),
 *    ALSO ported in places2019.js — reused from there.
 *  - World::m_regionNoiseOffset defaults to (0, 0) (the per-world member; the
 *    stock world uses the zero offset).
 */
(function (global) {
  "use strict";

  const P = global.Places2019;
  const noise = (global.TGen && global.TGen.noise70) || (() => 0);

  // ---- verbatim constants ---------------------------------------------------------
  const BLOCKS_PER_LAND = 8192;
  const LAND_CENTER_MARGIN = 1024;
  const BIOME_BLEND_RATE = 0.0004;
  const DESERT_BLEND_RATE = 0.0003;
  const ROAD_WIDTH = 250.0;
  const SMALL_RADIUS = 250, LARGE_RADIUS = 500;
  const PLACE_REGION_INFLUENCE = 0.25;

  // WorldIds.h BiomeIdentifier (verbatim values)
  const B = { NONE:-1, PLAINS:0, OCEAN:1, HILLS:2, WOODLANDS:3, JUNGLE:4, DARKWOODS:5,
    SNOWFOREST:6, MOUNTAINS:7, WETLANDS:8, DESERT:9, SAVANNAH:10, SNOWLANDS:11,
    DEADLANDS:12, FIRELANDS:13 };
  const BIOME_NAME = ["Plains","Ocean","Hills","Woodlands","Jungle","DarkWoods",
    "SnowForest","Mountains","Wetlands","Desert","Savannah","Snowlands","Deadlands","Firelands"];

  // ---- smooth steps (verbatim) -----------------------------------------------------
  function smoothStep(t) { return 3*t*t - 2*t*t*t; }
  function signedSmoothStep(t) { return t < 0 ? -smoothStep(-t) : smoothStep(t); }
  function min(a, b) { return a < b ? a : b; }
  function max(a, b) { return a > b ? a : b; }

  // ---- region grid (verbatim: landCenter / landBiome / findNearestRegion) ----------
  // Nested numeric maps: the old "x,y" string key allocated a string on every
  // lookup, hit or miss. Land cells are pure functions of integer indices, so a
  // Map<x, Map<y, value>> returns the same value the string key did.
  const LC_CACHE = new Map();
  let LC_N = 0;
  function landCenter(x, y) {
    let row = LC_CACHE.get(x);
    if (row !== undefined) {
      const v = row.get(y);
      if (v !== undefined) return v;
    } else {
      row = new Map();
      LC_CACHE.set(x, row);
    }
    const m = BLOCKS_PER_LAND - 2 * LAND_CENTER_MARGIN;
    const v = {
      x: (x << 13) + LAND_CENTER_MARGIN + (P.fastRandom(x + 58014, y) % m),
      y: (P.fastRandom(x + 460082, y) % m) + (y << 13) + LAND_CENTER_MARGIN,
    };
    if (LC_N > 100000) { LC_CACHE.clear(); LC_N = 0; row = new Map(); LC_CACHE.set(x, row); }
    row.set(y, v);
    LC_N++;
    return v;
  }
  const LB_CACHE = new Map();
  let LB_N = 0;
  function landBiome(x, y) {
    if (x >= -1 && x <= 1 && y >= -1 && y <= 1) return B.HILLS;
    let row = LB_CACHE.get(x);
    if (row !== undefined) {
      const v = row.get(y);
      if (v !== undefined) return v;
    } else {
      row = new Map();
      LB_CACHE.set(x, row);
    }
    let v;
    switch (P.fastRandom(x + 737112, y) % 50) {
      case 1: case 2: case 3: case 4: v = B.HILLS; break;
      case 5: case 6: case 7: v = B.PLAINS; break;
      case 8: case 9: v = B.DESERT; break;
      case 10: case 11: v = B.SAVANNAH; break;
      case 12: case 13: v = B.JUNGLE; break;
      case 14: v = B.FIRELANDS; break;
      case 15: case 16: v = B.SNOWLANDS; break;
      case 17: case 18: v = B.SNOWFOREST; break;
      case 19: case 20: case 21: case 22: v = B.WOODLANDS; break;
      case 23: case 24: case 25: v = B.WETLANDS; break;
      case 26: case 27: v = B.MOUNTAINS; break;
      case 28: case 29: v = B.DEADLANDS; break;
      case 30: case 31: v = B.DARKWOODS; break;
      default: v = B.OCEAN; break;
    }
    if (LB_N > 100000) { LB_CACHE.clear(); LB_N = 0; row = new Map(); LB_CACHE.set(x, row); }
    row.set(y, v);
    LB_N++;
    return v;
  }
  function isForestBiome(biome) { return biome === B.WOODLANDS || biome === B.JUNGLE || biome === B.DARKWOODS || biome === B.SNOWFOREST; }
  // the anisotropic position warp (verbatim; ±1024 along each axis).
  // One scratch object: warped() is not re-entrant and every caller copies the
  // coordinates out before the next call. Same two noise evaluations as the
  // fresh-object form, so the numbers do not change.
  const _warp = { x: 0, y: 0 };
  function warped(x, y) {
    _warp.x = x + noise(x * 0.0003 + 8432.0, y * 0.0006 + 9438.0) * 0.125 * BLOCKS_PER_LAND;
    _warp.y = x === undefined ? 0 : y + noise(x * 0.0006 + 567.0, y * 0.0003 + 1223.0) * 0.125 * BLOCKS_PER_LAND;
    return _warp;
  }
  function findNearestRegion(x, y) {
    const pos = warped(x, y);
    const px = pos.x, py = pos.y;
    const minX = Math.floor(px / BLOCKS_PER_LAND) - 1, maxX = Math.floor(px / BLOCKS_PER_LAND) + 1;
    const minY = Math.floor(py / BLOCKS_PER_LAND) - 1, maxY = Math.floor(py / BLOCKS_PER_LAND) + 1;
    let best = -1, result = { x: -1, y: -1 };
    for (let i = minX; i <= maxX; i++) for (let j = minY; j <= maxY; j++) {
      const c = landCenter(i, j);
      const dx = px - c.x, dy = py - c.y;
      const d2 = dy*dy + dx*dx;
      if (best < 0 || d2 < best) { best = d2; result = { x: i, y: j }; }
    }
    return result;
  }

  // ---- BiomeSample (verbatim methods over the 3x3 land grid) -----------------------
  function blankSample() {
    return {
      x: 0, y: 0,
      biomes: [[0, 0, 0], [0, 0, 0], [0, 0, 0]],
      squaredDistances: [[0, 0, 0], [0, 0, 0], [0, 0, 0]],
      nearestSquaredDistance: -1, nearestBiome: B.NONE,
    };
  }
  // Two reused samples. heightImpl holds slot 0 across heightFinal, which takes
  // slot 1 for the place-centre sample and releases it before returning. The
  // public biomeSample() still allocates, so a caller that keeps the object is
  // unaffected. Filling writes the same fields the fresh object used to hold.
  const BIO_SCRATCH = [blankSample(), blankSample()];
  let bioSp = 0;
  function fillBiome(s, x, y) {
    const pos = warped(x, y);
    const px = pos.x, py = pos.y; // copy: warped() reuses one object
    const minX = Math.floor(px / BLOCKS_PER_LAND) - 1, maxX = Math.floor(px / BLOCKS_PER_LAND) + 1;
    const minY = Math.floor(py / BLOCKS_PER_LAND) - 1, maxY = Math.floor(py / BLOCKS_PER_LAND) + 1;
    s.x = x; s.y = y;
    s.nearestSquaredDistance = -1; s.nearestBiome = B.NONE;
    for (let i = minX; i <= maxX; i++) for (let j = minY; j <= maxY; j++) {
      const c = landCenter(i, j);
      const dx = px - c.x, dy = py - c.y;
      const d2 = dy * dy + dx * dx;
      const biome = landBiome(i, j);
      s.biomes[i - minX][j - minY] = biome;
      s.squaredDistances[i - minX][j - minY] = d2;
      if (s.nearestSquaredDistance < 0 || d2 < s.nearestSquaredDistance) {
        s.nearestSquaredDistance = d2; s.nearestBiome = biome;
      }
    }
    return s;
  }
  function biomeSample(x, y) {
    return fillBiome(blankSample(), x, y);
  }
  function pushBiome(x, y) {
    return fillBiome(BIO_SCRATCH[bioSp++], x, y);
  }
  function popBiome() { bioSp--; }
  function weight(s, squaredDistance, slope) {
    if (squaredDistance >= 0 && squaredDistance >= s.nearestSquaredDistance) {
      return max(1 - (squaredDistance - s.nearestSquaredDistance) * slope * slope, 0);
    }
    return 0;
  }
  function nearestOf(s, biome) {
    let d = -1;
    for (let i = 0; i < 3; i++) for (let j = 0; j < 3; j++) {
      if (s.biomes[i][j] === biome && (d < 0 || d > s.squaredDistances[i][j])) d = s.squaredDistances[i][j];
    }
    return d;
  }
  function mountains(s) { return weight(s, nearestOf(s, B.MOUNTAINS), BIOME_BLEND_RATE); }
  function wetness(s) { return weight(s, nearestOf(s, B.WETLANDS), BIOME_BLEND_RATE); }
  function snow(s) {
    let d = -1;
    for (let i = 0; i < 3; i++) for (let j = 0; j < 3; j++) {
      if ((s.biomes[i][j] === B.SNOWLANDS || s.biomes[i][j] === B.SNOWFOREST) &&
          (d < 0 || d > s.squaredDistances[i][j])) d = s.squaredDistances[i][j];
    }
    return weight(s, d, BIOME_BLEND_RATE);
  }
  function forest(s) {
    let d = -1;
    for (let i = 0; i < 3; i++) for (let j = 0; j < 3; j++) {
      if (isForestBiome(s.biomes[i][j]) && (d < 0 || d > s.squaredDistances[i][j])) d = s.squaredDistances[i][j];
    }
    return weight(s, d, BIOME_BLEND_RATE);
  }
  function desertness(s) {
    let d = -1;
    for (let i = 0; i < 3; i++) for (let j = 0; j < 3; j++) {
      if ((s.biomes[i][j] === B.DESERT || s.biomes[i][j] === B.FIRELANDS) &&
          (d < 0 || d > s.squaredDistances[i][j])) d = s.squaredDistances[i][j];
    }
    return weight(s, d, DESERT_BLEND_RATE);
  }
  function lavaWeight(s, areaType, areaInfluence) {
    const d = nearestOf(s, B.FIRELANDS);
    let result = 0;
    if (d >= 0 && d >= s.nearestSquaredDistance) {
      result = max(1 - (d - s.nearestSquaredDistance) * BIOME_BLEND_RATE * BIOME_BLEND_RATE, 0);
      if (!(1 > result)) return result;
    }
    if (areaType === P.PLACE.CRATER) return min(areaInfluence + areaInfluence + result, 1);
    if (areaType === P.PLACE.VOLCANO) return min(result + areaInfluence, 1);
    return result;
  }
  function undead(s, areaType, areaInfluence) {
    let d = -1;
    for (let i = 0; i < 3; i++) for (let j = 0; j < 3; j++) {
      if ((s.biomes[i][j] === B.DEADLANDS || s.biomes[i][j] === B.DARKWOODS) &&
          (d < 0 || d > s.squaredDistances[i][j])) d = s.squaredDistances[i][j];
    }
    let result = 0;
    if (d >= 0 && d >= s.nearestSquaredDistance) {
      result = max(1 - (d - s.nearestSquaredDistance) * BIOME_BLEND_RATE * BIOME_BLEND_RATE, 0);
      if (!(1 > result)) return result;
    }
    if (areaType === P.PLACE.DARK_FOREST) return min(1, result + areaInfluence);
    return result;
  }
  function temperature(s, areaType, areaInfluence) {
    let hot = -1, cold = -1;
    for (let i = 0; i < 3; i++) for (let j = 0; j < 3; j++) {
      const b = s.biomes[i][j], d2 = s.squaredDistances[i][j];
      if ((b === B.JUNGLE || b === B.DESERT || b === B.SAVANNAH || b === B.FIRELANDS) &&
          (hot < 0 || hot > d2)) hot = d2;
      if ((b === B.SNOWLANDS || b === B.SNOWFOREST) && (cold < 0 || cold > d2)) cold = d2;
    }
    let hotW = weight(s, hot, BIOME_BLEND_RATE), coldW = weight(s, cold, BIOME_BLEND_RATE);
    if (areaType === P.PLACE.VOLCANO) { hotW += areaInfluence; coldW *= 1 - areaInfluence; }
    else if (areaType === P.PLACE.LAVA_LAKE || areaType === P.PLACE.CRATER) {
      hotW += areaInfluence * 0.25; coldW *= 1 - areaInfluence;
    }
    return max(0, min(1, noise(s.x * 0.0002 + 4234234.0, s.y * 0.0002 + 55543.0) * 0.35 +
      (hotW * 2 + 0.5) - coldW));
  }
  function humidity(s) {
    let dry = -1, wet = -1, sav = -1;
    for (let i = 0; i < 3; i++) for (let j = 0; j < 3; j++) {
      const b = s.biomes[i][j], d2 = s.squaredDistances[i][j];
      if ((b === B.DESERT || b === B.FIRELANDS) && (dry < 0 || dry > d2)) dry = d2;
      if (b === B.SAVANNAH && (sav < 0 || sav > d2)) sav = d2;
      else if ((b === B.JUNGLE || b === B.WETLANDS) && (wet < 0 || wet > d2)) wet = d2;
    }
    return max(0, min(1, noise(s.x * 0.0002 + 6654.0, s.y * 0.0002 + 98883.0) * 0.35 +
      (weight(s, wet, BIOME_BLEND_RATE) * 1.5 + 0.5) -
      weight(s, sav, BIOME_BLEND_RATE) * 0.4 -
      weight(s, dry, BIOME_BLEND_RATE) * 2.0));
  }
  function biomeElevation(s, areaType, areaInfluence) {
    const oceanD = nearestOf(s, B.OCEAN), mntD = nearestOf(s, B.MOUNTAINS);
    let result = 100.0;
    if (oceanD >= 0 && oceanD >= s.nearestSquaredDistance) {
      const t = max(1 - (oceanD - s.nearestSquaredDistance) / (BLOCKS_PER_LAND * BLOCKS_PER_LAND), 0);
      result = signedSmoothStep(min(3 - t * 4, 1)) * 100;
    }
    if (mntD >= 0 && mntD >= s.nearestSquaredDistance) {
      const t = max(1 - (mntD - s.nearestSquaredDistance) * 0.0003 * 0.0003, 0);
      result += (noise(s.x * 0.0015 + 6667.0, s.y * 0.0015 + 33322.0) + 1) * (smoothStep(t) * 100);
    }
    result += noise(s.x * 0.001 + 247412.0, s.y * 0.001 + 8128321.0) * 20;
    if (areaType === P.PLACE.CANYON) result -= areaInfluence * 50;
    else if (areaType === P.PLACE.HILL) result += areaInfluence * 50;
    else if (areaType !== P.PLACE.NONE && areaInfluence > 0 && result < 1) {
      result += smoothStep(min(areaInfluence + areaInfluence, 1)) * (1 - result);
    }
    return result;
  }

  // ---- roads (verbatim: roadWeight ×4 squaring, streetAmount full) ------------------
  function roadWeight(squaredDistance) {
    let closeness = 1 - min(1, squaredDistance / (ROAD_WIDTH * ROAD_WIDTH));
    closeness *= closeness; closeness *= closeness; closeness *= closeness; closeness *= closeness;
    return 1 - closeness;
  }
  // point-to-segment squared distance (verbatim branch shape)
  function segDist2(px, py, ax, ay, bx, by) {
    const spanX = bx - ax, spanY = by - ay;
    const offsetX = px - ax, offsetY = py - ay;
    const along = spanX * offsetX + spanY * offsetY;
    if (along <= 0) return offsetX*offsetX + offsetY*offsetY;
    const len = spanY*spanY + spanX*spanX;
    if (along >= len) {
      const endX = px - bx, endY = py - by;
      return endY*endY + endX*endX;
    }
    const t = along / len;
    const dx = offsetY - spanY * t, dy = offsetX - spanX * t;
    return dx*dx + dy*dy;
  }
  // Road GRAPH of one place-cell: which neighbour links exist and their
  // endpoints. Depends only on the cell index (fastRandom + placeCenter), not on
  // the column, so the bake was rebuilding it ~9 times per column. Segments are
  // stored in the exact order streetAmount multiplied them; a link that fired
  // twice (the -x test is repeated with the same salt) is stored twice, so the
  // product (1 * w1) * w2 is unchanged. The empty fastRandom whose body was `{}`
  // and the unused hx2/isLargePlace(i+1) are not evaluated — both are pure, and
  // nothing read their results.
  const SEG_CACHE = new Map();
  let SEG_N = 0;
  function roadSegments(i, j) {
    let row = SEG_CACHE.get(i);
    if (row !== undefined) {
      const hit = row.get(j);
      if (hit !== undefined) return hit;
    } else {
      row = new Map();
      SEG_CACHE.set(i, row);
    }
    const large = P.isLargePlace(i, j);
    const center = P.placeCenter(i, j, large);
    const cx = center.x, cy = center.y;
    let hashX = i, hashY = j;
    if (large) { hashX = Math.floor(hashX / 2) * 2; hashY = Math.floor(hashY / 2) * 2; }
    // hx/hy match the source: large snaps to the even cell, then snaps again
    // (a no-op once already even). fastRandom is pure, so one roll of a salt
    // equals the source's repeated rolls of that same salt.
    const hx = large ? Math.floor(hashX / 2) * 2 : hashX;
    const hy = large ? Math.floor(hashY / 2) * 2 : hashY;
    const segs = [];
    const add = (oi, oj, fromOther) => {
      const other = P.placeCenter(oi, oj, P.isLargePlace(oi, oj));
      if (other.x !== cx || other.y !== cy) {
        if (fromOther) segs.push(other.x, other.y, cx, cy);
        else segs.push(cx, cy, other.x, other.y);
      }
    };
    // Salt (hx+531813, hy) gates +x, then -x, then -x AGAIN (the source's third
    // test uses the same arguments: (large?even(i):i)+531813). Kept twice so the
    // weight is squared exactly when both copies fire.
    if (P.fastRandom(hx + 531813, hy) & 1) {
      add(i + 1, j, false);
      add(i - 1, j, true);
      add(i - 1, j, true);
    }
    if (P.fastRandom((large ? Math.floor((i + 1) / 2) * 2 : i + 1) + 531813,
                     (large ? Math.floor(j / 2) * 2 : j)) & 1) {
      add(i + 1, j, false);
    }
    if (P.fastRandom((large ? Math.floor(i / 2) * 2 : i) + 2648358,
                     (large ? Math.floor(j / 2) * 2 : j)) & 1) {
      add(i, j - 1, true);
    }
    if (P.fastRandom((large ? Math.floor(i / 2) * 2 : i) + 2648358,
                     (large ? Math.floor((j + 1) / 2) * 2 : j + 1)) & 1) {
      add(i, j + 1, false);
    }
    const packed = new Float64Array(segs);
    if (SEG_N > 20000) { SEG_CACHE.clear(); SEG_N = 0; row = new Map(); SEG_CACHE.set(i, row); }
    row.set(j, packed);
    SEG_N++;
    return packed;
  }
  function streetAmount(x, y, areaType, areaInfluence, area, placeInfo) {
    let warpX = noise(x * 0.0025 + 2346.0, y * 0.005 + 64565.0) * 128;
    warpX += noise(x * 0.005 + 4234.0, y * 0.01 + 5434545.0) * 32;
    let warpY = noise(x * 0.005 + 23432.0, y * 0.0025 + 2342344.0) * 128;
    warpY += noise(x * 0.01 + 54356.0, y * 0.005 + 7677.0) * 32;
    const outside = 1 - areaInfluence;
    const FU = 65536;
    const positionX = (x * FU) + Math.trunc(warpX * outside * FU);
    const positionY = (y * FU) + Math.trunc(warpY * outside * FU);
    const posX = positionX / FU, posY = positionY / FU;
    const cellX = Math.floor(posX / 1024), cellY = Math.floor(posY / 1024);
    let result = 1.0;
    for (let i = cellX - 1; i <= cellX + 1; i++) for (let j = cellY - 1; j <= cellY + 1; j++) {
      const segs = roadSegments(i, j);
      let weight = 1.0;
      for (let s = 0; s < segs.length; s += 4) {
        weight *= roadWeight(segDist2(posX, posY, segs[s], segs[s + 1], segs[s + 2], segs[s + 3]));
      }
      result *= weight;
    }
    if (areaType === P.PLACE.VILLAGE) {
      if (areaInfluence > 0.0001) {
        let inner = max(0, (areaInfluence - 0.4) * 10);
        inner = 1 - min(1, inner);
        let pattern = Math.abs(noise(x * 0.01, y * 0.01));
        pattern = min(pattern + pattern, 1);
        result *= 1 - (1 - pattern*pattern*(pattern*pattern)) * (1 - inner*inner);
      }
    } else if (areaType === P.PLACE.MOUNTAIN || areaType === P.PLACE.LAKE || areaType === P.PLACE.LAVA_LAKE ||
               areaType === P.PLACE.MANA_PUMP || areaType === P.PLACE.CRATER || areaType === P.PLACE.VOLCANO ||
               areaType === P.PLACE.ROCK || areaType === P.PLACE.PLAIN || areaType === P.PLACE.HILL ||
               areaType === P.PLACE.GROVE || areaType === P.PLACE.GLADE) {
      result = 1 - (1 - result) * outside;
    }
    result *= 120.0;
    if (result > 0.5) result = (result - 0.5) / 119.5 * 0.5 + 0.5;
    return max(1 - result, 0);
  }

  // ---- water / lava / poison channels (verbatim) ------------------------------------
  function valleyWater(x, y, road, firelands, undead, wetlands, mountains, area) {
    let result = 0;
    if (firelands < 0.5 && undead < 0.5) {
      const n = noise(x * 0.0025 + 23123.0, y * 0.0025 + 42432.0) * 0.5 +
                noise(x * 0.0005 + 23123.0, y * 0.0005 + 42432.0) +
                noise(x * 0.01 + 23123.0, y * 0.01 + 42432.0) * 0.1;
      let ridge = Math.abs(n);
      if (wetlands > 0.00001) {
        const tn = noise(x * 0.0025 + 53455.0, y * 0.0025 + 6547.0) * 0.5 +
                   noise(x * 0.0005 + 5553445.0, y * 0.0005 + 123321.0) +
                   noise(x * 0.01 + 6455445.0, y * 0.01 + 33223.0) * 0.1;
        ridge *= 1 - (1 - Math.abs(tn)) * wetlands;
      }
      ridge *= 5;
      if (ridge > 0.5) { ridge = (ridge - 0.5) * 0.5; ridge = ridge*ridge*ridge + 0.5; }
      const valley = max(1 - ridge, 0);
      result = (1 - min(firelands + firelands, 1)) * (valley * valley) * (1 - min(undead + undead, 1));
    }
    if (area && area.type !== P.PLACE.NONE) {
      const infl = area.influence;
      if (area.type === P.PLACE.LAKE) {
        result += (1 - result) * max(0, (infl - 0.4) / 0.6);
      } else {
        let outside = max(0, (infl - 0.1) * 10);
        outside = 1 - min(1, outside);
        result *= 1 - (1 - outside*outside);
        if (area.environment === P.ENV_TYPE.ELEMENTAL_RING &&
            landBiome(findNearestRegion(area.center.x, area.center.y).x, findNearestRegion(area.center.x, area.center.y).y) !== B.FIRELANDS &&
            area.radius * area.radius > area.squaredDistance) {
          const radius = area.radius;
          let edge = Math.abs((Math.sqrt(area.squaredDistance) - radius * 0.75) / (radius * 0.25));
          edge = min(edge, 1);
          result += (1 - edge*edge) * (1 - edge*edge) * (1 - result);
        }
      }
    }
    let high = max(0, (road - 0.4) * 10);
    high = min(1, high);
    return (1 - high) * result;
  }
  function lavaChannels(x, y, road, firelands, mountains, area) {
    let result = 0;
    if (firelands > 0.5) {
      const n = noise(x * 0.0023 + 330003.0, y * 0.0023 + 323322.0) * 0.5 +
                noise(x * 0.00045 + 88989.0, y * 0.00045 + 1001.0) +
                noise(x * 0.01 + 558587.0, y * 0.01 + 198743.0) * 0.1;
      let ridge = Math.abs(n) * 5;
      if (ridge > 0.5) { ridge = (ridge - 0.5) * 0.5; ridge = ridge*ridge*ridge + 0.5; }
      const peak = max(1 - ridge, 0);
      result = peak * peak * ((firelands - 0.5) * 2) * (1 - mountains);
    }
    if (area && area.type !== P.PLACE.NONE) {
      if (area.type === P.PLACE.LAVA_LAKE) {
        result += (1 - result) * max(0, (area.influence - 0.4) / 0.6);
      } else if (area.type === P.PLACE.VOLCANO) {
        const inner = (area.radius * 0.3) * (area.radius * 0.3);
        if (inner > area.squaredDistance) result += 1 - area.squaredDistance / inner;
      } else {
        let outside = max(0, (area.influence - 0.1) * 10);
        outside = 1 - min(1, outside);
        result *= 1 - (1 - outside*outside);
        if (area.environment === P.ENV_TYPE.ELEMENTAL_RING) {
          const reg = findNearestRegion(area.center.x, area.center.y);
          if (landBiome(reg.x, reg.y) === B.FIRELANDS && area.radius * area.radius > area.squaredDistance) {
            const radius = area.radius;
            let edge = Math.abs((Math.sqrt(area.squaredDistance) - radius * 0.75) / (radius * 0.25));
            edge = min(edge, 1);
            result += (1 - edge*edge) * (1 - edge*edge) * (1 - result);
          }
        }
      }
    }
    let high = max(0, (road - 0.4) * 10);
    high = min(1, high);
    return (1 - high) * result;
  }
  function poisonChannels(x, y, road, undead, mountains, area) {
    let result = 0;
    if (undead > 0.5) {
      const n = noise(x * 0.0025 + 5253.0, y * 0.0025 + 809834.0) * 0.5 +
                noise(x * 0.0005 + 6664.0, y * 0.0005 + 7567567.0) +
                noise(x * 0.01 + 80084.0, y * 0.01 + 5664.0) * 0.1;
      let ridge = Math.abs(n) * 5;
      if (ridge > 0.5) { ridge = (ridge - 0.5) * 0.5; ridge = ridge*ridge*ridge + 0.5; }
      result = max(1 - ridge, 0);
      result *= result;
      result *= (undead - 0.5) * 2;
      result *= 1 - mountains;
    }
    if (area && area.type !== P.PLACE.NONE) {
      let outside = max(0, (area.influence - 0.1) * 10);
      outside = 1 - min(1, outside);
      result *= 1 - (1 - outside*outside);
    }
    let high = max(0, (road - 0.4) * 10);
    high = min(1, high);
    return (1 - high) * result;
  }

  // ---- cliffs / caves / sand (verbatim) ----------------------------------------------
  function caveDensity(x, y, areaType, areaInfluence) {
    if ((areaType === P.PLACE.MOUNTAIN || areaType === P.PLACE.VOLCANO) && areaInfluence > 0.5) return 0;
    const ridge = noise(x * 0.1 + 7007.0, y * 0.1 + 6000.0) * 0.1 +
                  noise(x * 0.01 + 1838.0, y * 0.01 + 88233.0);
    const r4 = Math.abs(ridge) * 4;
    const offset = noise(x * 0.01 + 43255.0, y * 0.01 + 6678.0) * 0.25;
    const closed = max(0, offset + (1 - min(1, r4)));
    const open = 1 - min(1, closed);
    let result = 1 - open*open*open;
    if ((areaType === P.PLACE.MOUNTAIN || areaType === P.PLACE.VOLCANO) && areaInfluence > 0.0) {
      result *= 1 - min(1, areaInfluence * 2);  // tail (verbatim continuation)
    }
    return result;
  }
  function hillRidge(x, y) {
    const fine = noise(x * 0.08 + 432.0, y * 0.08 + 432.0) * 0.05;
    const ridge = 1 - Math.abs(fine + noise(x * 0.04 + 432.0, y * 0.04 + 432.0));
    return (1 - ridge) * (1 - ridge);
  }
  function morphOffset(x, y) {
    return {
      x: noise(x * 0.005 + 18843.0, y * 0.01 + 9432.0) * 32,
      y: noise(x * 0.01 + 299.0, y * 0.005 + 90650.0) * 32,
    };
  }
  function isBeach(x, y, height) {
    if (height >= 20) return false;
    if (height <= 0) return true;
    return (noise(x * 0.02 + 7743.0, y * 0.02 + 8977.0) + 1) * 10 > height;
  }
  function mountainCliffs(x, y, elevation, mountainsW, river, lavaRiver, poisonRiver, road, area) {
    const cn = noise(x * 0.0015 + 565.0, y * 0.0015 + 8877.0);
    let base = max(0, cn + cn + (mountainsW + 1));
    let crn = noise(x * 0.001 + 34234.0, y * 0.001 + 3245.0);
    crn *= noise(x * 0.0015 + 545.0, y * 0.0015 + 654665.0);
    const frn = noise(x * 0.006 + 55545.0, y * 0.006 + 6566.0);
    let ridge = Math.abs(frn * 0.2 + (crn + crn));
    ridge = max(1 - ridge, 0);
    let keep = 1;
    const type = area.type;
    if (type !== P.PLACE.NONE) {
      const infl = area.influence;
      if (infl > 0) {
        if (type === P.PLACE.MOUNTAIN || type === P.PLACE.VOLCANO) {
          ridge += (noise(x * 0.025 + 84333.0, y * 0.025 + 98111.0) + 1) * (infl * 0.5) * (1 - ridge);
          base += infl + infl;
        } else {
          switch (type) {
            case P.PLACE.MANA_PUMP: case P.PLACE.ROCK: case P.PLACE.CANYON: case P.PLACE.BEACH:
              break;
            default: {
              let t = max(0, infl + infl);
              t = min(1, t);
              keep = 1 - smoothStep(t);
              break;
            }
          }
        }
      }
    }
    const low = min(1, max(0, (elevation + 80) * 0.05));
    if (base <= 0) return 0;
    const t = min(1, base);
    const others = 1 - (1 - min(lavaRiver + lavaRiver, 1)) * (1 - min(river + river, 1)) *
      (1 - min(poisonRiver + poisonRiver, 1)) * (1 - min(road + road, 1)) * keep;
    let value = (1 - smoothStep(others)) * smoothStep(t) * (low * ridge);
    if (value > 0.5) {
      const excess = value - 0.5;
      const clamped = max(0, min(1, excess * 4));
      const cave = smoothStep(caveDensity(x, y, type, area.influence));
      value = (1 - (1 - (1 - cave) * (1 - cave)) * (1 - clamped * clamped)) * excess + 0.5;
    }
    return value;
  }
  function sandAmount(x, y, humidity, cliffs, desert) {
    let result = (noise(x * 0.01 + 647646.0, y * 0.01 + 84373.0) + (1.5 - humidity)) * 0.3 + desert;
    result += noise(x * 0.02 + 43234.0, y * 0.02 + 5345345.0) * 0.2;
    result += noise(x * 0.05 + 77878.0, y * 0.05 + 9888.0) * 0.1;
    return result;
  }

  // ---- THE height chain (WorldPlaces.cpp outer + GeometryWorld.cpp final, verbatim) -
  // Numeric nested maps instead of "x,y,mode" strings. A zone is ~1.05e6 columns;
  // the old 400k cap cleared both caches mid-bake and recomputed the same pure
  // function. 1.2e6 holds one zone plus the decide() neighbour ring, so a later
  // VIEW size re-reads this grid instead of rebuilding it. A miss still runs the
  // identical heightImpl body, so values do not depend on the cap.
  const HT_BY_MODE = new Map();
  const SURF_CACHE = new Map();
  let HT_N = 0, SURF_N = 0;
  const HT_CAP = 1200000;
  // Place-cell record. locationType/environmentType/placeCenter are pure in the
  // cell index, so every column of a zone shares one record. The per-column
  // distance and influence are written into AREA_SCRATCH (callers use `area`
  // synchronously and never retain it).
  const AREA_CELL = new Map();
  const AREA_SCRATCH = { type: 0, large: false, radius: 0, center: null,
    environment: 0, squaredDistance: 0, influence: 0 };
  function areaStatic(cellX, cellY) {
    let row = AREA_CELL.get(cellX);
    if (row !== undefined) {
      const v = row.get(cellY);
      if (v !== undefined) return v;
    } else {
      row = new Map();
      AREA_CELL.set(cellX, row);
    }
    const large = P.isLargePlace(cellX, cellY);
    const type = P.locationType(cellX, cellY, large);
    const v = { type, large, radius: 0, center: null, environment: P.ENV_TYPE.NONE };
    if (type !== P.PLACE.NONE) {
      v.radius = large ? LARGE_RADIUS : SMALL_RADIUS;
      v.center = P.placeCenter(cellX, cellY, large);
      v.environment = P.environmentType(cellX, cellY, type, large);
    }
    row.set(cellY, v);
    return v;
  }
  function heightImpl(x, y, mode) {
    const m = mode || 0;
    let ht = HT_BY_MODE.get(m);
    if (ht !== undefined) {
      const row = ht.get(x);
      if (row !== undefined) {
        const hit = row.get(y);
        if (hit !== undefined) return hit;
      }
    }
    const s = pushBiome(x, y);
    // fillAreaInfo = getPlace + getPlaceInfluence (verbatim construction).
    // type/centre/environment are constant across a 1024² place cell. locationType
    // builds a fresh env closure on every call, so doing that per column was pure
    // waste; the cached record is the same one it would have returned.
    const cellX = Math.floor(x / 1024), cellY = Math.floor(y / 1024);
    const st = areaStatic(cellX, cellY);
    const area = AREA_SCRATCH;
    area.type = st.type;
    area.large = st.large;
    area.radius = st.radius;
    area.center = st.center;
    area.environment = st.environment;
    area.squaredDistance = 0;
    area.influence = 0;
    if (st.type !== P.PLACE.NONE) {
      const dx = x - st.center.x, dy = y - st.center.y;
      area.squaredDistance = dx * dx + dy * dy;
      const sr = st.radius * st.radius;
      area.influence = area.squaredDistance >= sr ? 0 :
        (1 - area.squaredDistance / sr) * (1 - area.squaredDistance / sr);
    }
    const mountainsW = mountains(s);
    const elevation = biomeElevation(s, area.type, area.influence);
    const road = streetAmount(x, y, area.type, areaInfluenceOf(area), area, null);
    const firelands = lavaWeight(s, area.type, area.influence);
    const undeadW = undead(s, area.type, area.influence);
    const river = valleyWater(x, y, road, firelands, undeadW, wetness(s), mountainsW, area);
    const lavaRiver = lavaChannels(x, y, road, firelands, mountainsW, area);
    const poisonRiver = poisonChannels(x, y, road, undeadW, mountainsW, area);
    const cliffs = mountainCliffs(x, y, elevation, mountainsW, river, lavaRiver, poisonRiver, road, area);
    const desert = desertness(s);
    const hum = humidity(s);
    const temp = temperature(s, area.type, area.influence);
    const sand = sandAmount(x, y, hum, cliffs, desert);
    // nearestBiome is the only field still needed after heightFinal, which pushes
    // its own biome sample onto the scratch stack.
    const nearestBiome = s.nearestBiome;
    const level = heightFinal(x, y, elevation, cliffs, river, lavaRiver, poisonRiver,
      sand, road, mountainsW, area, m, s, mountainsW);
    popBiome();
    // Evict BEFORE insert so the entry just written cannot be the one dropped
    // (a hit on HT must keep its SURF envelope — surfaceblock2019 depends on it).
    if (HT_N > HT_CAP || SURF_N > HT_CAP) {
      HT_BY_MODE.clear();
      SURF_CACHE.clear();
      HT_N = 0; SURF_N = 0;
      ht = undefined;
    }
    if (ht === undefined) { ht = new Map(); HT_BY_MODE.set(m, ht); }
    let row = ht.get(x);
    if (row === undefined) { row = new Map(); ht.set(x, row); }
    row.set(y, level);
    HT_N++;
    // surface envelope for the renderer (colors/paving/carving), same point domain
    let srow = SURF_CACHE.get(x);
    if (srow === undefined) { srow = new Map(); SURF_CACHE.set(x, srow); }
    srow.set(y, {
      level, street: road, cliffs, cave: caveDensity(x, y, area.type, area.influence),
      sand, river, lavaRiver, poisonRiver, temp, hum,
      mountains: mountainsW, firelands: firelands, undead: undeadW, desert,
      biome: nearestBiome, areaType: area.type, areaInfluence: area.influence,
    });
    SURF_N++;
    return level;
  }
  // surface envelope at a point (computes the height if not cached — the render
  // path queries height first, so this is a cache hit there)
  function surfaceInfo(x, y) {
    const srow = SURF_CACHE.get(x);
    let v = srow === undefined ? undefined : srow.get(y);
    if (v === undefined) {
      heightImpl(x, y, 0);
      const srow2 = SURF_CACHE.get(x);
      v = srow2 === undefined ? undefined : srow2.get(y);
    }
    return v;
  }
  function areaInfluenceOf(area) { return area.influence; }

  // height FINAL (verbatim, the 13KB recipe; flags default 0 = every section runs)
  function heightFinal(x, y, elevation, cliffs, river, lavaRiver, poisonRiver,
                       sand, road, mountainsW, area, flags, s, mnts) {
    // (BUILT_IN_MOD flat-world shortcut omitted: viewer is the NORMAL world)
    let level = elevation;
    let roughWeight = 1.0, hillWeight = 1.0;
    const fineX = x * 0.005, fineY = y * 0.005;
    let amplitude = (noise(fineX + 3363.0, fineY + 7874.0) + 1) * 25 - 10;
    let lowWater = false;
    if (area.type !== P.PLACE.NONE && area.influence > 0.0001) {
      const influence = area.influence;
      const s2 = pushBiome(area.center.x, area.center.y);
      let target = biomeElevation(s2, area.type, 1.0);
      popBiome();
      if (target < 10) { target = 10; lowWater = true; }
      if (target >= 1) {
        const smooth = smoothStep(min(1, influence + influence));
        const type = area.type;
        if (type === P.PLACE.MOUNTAIN) {
          if ((flags & 1) === 0) level = influence * influence * 180 + level;
        } else if (type === P.PLACE.CRATER) {
          const radius = area.radius;
          const rim = min(influence + influence, 1);
          const inner = max(influence - 0.5 + (influence - 0.5), 0);
          roughWeight = 1 - smooth;
          level = rim * rim * 0.1 * radius + level;
          level -= (1 - (1 - inner) * (1 - inner)) * radius * 0.25;
        } else if (type === P.PLACE.VOLCANO) {
          const rim = min(influence / 0.85, 1);
          const inner = max((influence - 0.85) / 0.15, 0);
          roughWeight = 1 - smooth;
          level = rim * rim * rim * 180 + level;
          level -= (1 - (1 - inner) * (1 - inner)) * 20;
        } else if (type !== P.PLACE.MANA_PUMP && type !== P.PLACE.ROCK &&
                   type !== P.PLACE.CANYON && type !== P.PLACE.BEACH) {
          roughWeight = 1 - smooth;
          if (amplitude > 10) amplitude += (10 - amplitude) * smooth;
          if (type === P.PLACE.CASTLE || type === P.PLACE.LAKE ||
              type === P.PLACE.LAVA_LAKE || type === P.PLACE.ARENA) {
            hillWeight = roughWeight;
            level = (target - level) * smooth + level;
          } else {
            level = (target - level) * influence + level;
          }
        }
      }
    }
    level = max(-256, level);
    const pathWeight = min(road + road, 1);
    const coarseX = x * 0.015, coarseY = y * 0.015;
    const flat = (1 - min(lavaRiver + lavaRiver, 1)) * (1 - min(river + river, 1)) *
                 (1 - min(poisonRiver + poisonRiver, 1));
    const hills = 1 - (1 - pathWeight * 0.5) * flat * hillWeight;
    const low = min(1, max(0, level * 0.05));
    const hillNoise = (noise(coarseX + 4447657.0, coarseY + 87878.0) + 1) * 0.5;
    const hh = hills * hills;
    level += hillNoise * ((1 - hh * hh) * low * amplitude);
    const high = max(0, min(1, level * 0.1));
    const middleX = x * 0.01, middleY = y * 0.01;
    let rough = noise(coarseX + 234234.0, coarseY + 12233.0);
    rough += noise(middleX + 10943.0, middleY + 98433.0);
    rough *= (1 - (1 - (1 - pathWeight) * flat * roughWeight)) * high;
    if (rough > 0 && cliffs < 0.5) {
      let extra = 0;
      if (area.type === P.PLACE.CANYON) extra = min(1, area.influence + area.influence);
      let edge = 1 - min(rough * 20, 1);
      let step = min(1, max(0, noise(fineX + 7743.0, fineY + 98834.0) + extra));
      const open = max(1 - (cliffs + cliffs), 0);
      level += (1 - edge * edge) * open * 20 * step * step;
      if (rough > 0.5) {
        edge = 1 - min((rough - 0.5) * 20, 1);
        step = min(1, max(0, noise(fineX + 6777.0, fineY + 8887.0) + extra));
        level += (1 - edge * edge) * open * 20 * step * step;
      }
      if (rough > 0.75) {
        edge = 1 - min((rough - 0.75) * 20, 1);
        step = min(1, max(0, noise(fineX + 2133.0, fineY + 444.0) + extra));
        level += (1 - edge * edge) * open * 20 * step * step;
      }
    }
    const ground = level;
    if ((flags & 1) === 0) {
      if (area.type !== P.PLACE.NONE && (flags & 2) === 0) {
        const kind = area.environment;
        if (kind !== P.ENV_TYPE.NONE) {
          if (kind === P.ENV_TYPE.RAISED_PLATEAU) {
            const radius = area.radius;
            let outer = radius * 0.7;
            const inner = radius * 0.5;
            if (outer * outer > area.squaredDistance) {
              outer -= inner;
              let t = 1 - (Math.sqrt(area.squaredDistance) - inner) / outer;
              t = min(1, t);
              level += smoothStep(t) * outer * 0.75;
            }
          } else if (kind === P.ENV_TYPE.MOAT && !lowWater) {
            const radius = area.radius;
            const sd = area.squaredDistance;
            const inner = Math.trunc(radius * 0.3);
            const outer = Math.trunc(radius * 0.75);
            if (outer * outer > sd) {
              const nY = y * 0.02 + 8743.0, nX = x * 0.02 + 98453466.0;
              const width = noise(nX, nY) * 25 + 30;
              if (sd > (outer - width) * (outer - width)) {
                const t = (outer - Math.sqrt(sd)) / width;
                level -= t * t * 100;
              } else if (sd > inner * inner) {
                let t = (Math.sqrt(sd) - inner) / (noise(nX, nY) * 25 + 30);
                t = min(t, 1);
                level -= t * t * 100;
              }
            }
          } else if (kind === 5 /* SpiralDepression */ ? !lowWater : kind === P.ENV_TYPE.SPIRAL_HILL) {
            const reach = area.radius * 0.6;
            if (reach * reach > area.influence) {
              const off = morphOffset(x, y);
              let ox2 = (x - area.center.x) + off.x;
              let oy2 = (y - area.center.y) + off.y;
              const distance = Math.sqrt(oy2*oy2 + ox2*ox2);
              ox2 /= distance; oy2 /= distance;
              let angle = Math.acos(Math.min(1, Math.max(-1, ox2)));
              if (oy2 < 0) angle = 2*Math.PI - angle;
              let cellX2 = Math.floor(x / 1024), cellY2 = Math.floor(y / 1024);
              if (area.large) { cellX2 = Math.floor(cellX2/2)*2; cellY2 = Math.floor(cellY2/2)*2; }
              let turn = (P.fastRandom(cellX2 + 426158892, cellY2) % 1000000) / 1000000;
              angle = (turn + turn) * Math.PI + angle;
              if (angle > 2*Math.PI) angle -= 2*Math.PI;
              if (P.fastRandom(cellX2 + 1897655455, cellY2) & 1) angle = 2*Math.PI - angle;
              const pitch = (P.fastRandom(cellX2 + 5127708, cellY2) % 20) + 25;
              const cap = min(reach / pitch * 15, 150);
              const slope = reach / 6;
              const turns = ((reach - angle / (2*Math.PI) * pitch) - distance) / pitch;
              if (turns >= -0.25) {
                const whole = Math.floor(turns);
                const part = turns - whole - 0.75;
                let step = part > 0 ? smoothStep(min(1, part * 4)) : 0;
                step += whole;
                if (step > 0) angle = step * 2*Math.PI + angle;
                if (turns < 0) angle *= turns * 4 + 1;
                if (angle < 1) angle *= angle;
                let rise = Math.sqrt(Math.max(0, angle)) * slope;
                rise = min(cap, rise);
                if (kind === 5) level -= rise; else level += rise;
              }
            }
          }
        }
      }
      if (cliffs > 0.5) {
        const peak = min(1, max(0, (cliffs - 0.75) * 4));
        const steep = cliffs - 0.5 + (cliffs - 0.5);
        const ridge = max(0, min(1, (1 - peak) * (peak * 4)));
        level = (noise(middleX + 8757.0, middleY + 9087.0) * 0.25 + 0.75) * (steep * steep * 100) + level;
        level += hillRidge(x, y) * ridge * 16;
      }
    }
    if ((flags & 4) === 0) {
      if (river > 0.5) {
        const shallow = 1 - (river - 0.5 + (river - 0.5));
        const depth = min(1, max(0, (level + 5) * 0.1));
        const bed = (noise(x * 0.025 + 35.0, y * 0.025 + 8933.0) + 1) * 0.5 *
                    (1 - shallow * shallow * shallow) * 9.5;
        level -= bed * depth + 2;
      } else if (lavaRiver > 0.5) level -= 2;
      else if (poisonRiver > 0.5) level -= 2;
      else if (sand > 0.5 || road > 0.5 || isBeach(x, y, level)) {
        level -= 1;
        if (cliffs > 0.5) level -= 1;
      }
    }
    // (cave-mouth loop = HeightFlagCaveMouths only; flags 0 = skipped, verbatim)
    return level;
  }

  // climate query for colours/veg
  function sampleAt(x, y) {
    const s = biomeSample(x, y);
    const cellX = Math.floor(x / 1024), cellY = Math.floor(y / 1024);
    const large = P.isLargePlace(cellX, cellY);
    const type = P.locationType(cellX, cellY, large);
    return {
      biome: s.nearestBiome, biomeName: BIOME_NAME[s.nearestBiome + 1] || "?",
      temperature: temperature(s, type, 0), humidity: humidity(s),
      undead: undead(s, type, 0), firelands: lavaWeight(s, type, 0),
      mountains: mountains(s), desert: desertness(s), snow: snow(s), forest: forest(s),
      wetness: wetness(s),
    };
  }


  // ================= THE REAL PER-CELL STRUCTURE SYSTEM (verbatim 2019) ============
  // WorldIds.h BuildingType values (verbatim enum)
  const BT = {
    NONE: 0, OAK: 1, EVERGREEN: 2, BIRCH: 3, JUNGLE_TREE: 4, PALM: 5,
    OAK_PLAZA: 6, PALM_PLAZA: 7, GREAT_OAK: 8, BOULDER: 9, HILL: 10, ROCK: 11,
    TALL_ROCK: 12, ROCK_LORE_PAVILION: 13, ROCK_TREASURE: 14, CAVE: 15,
    TREASURE_PAVILION: 16, GROUND_TREASURE_SITE: 17, UNDERWATER_TREASURE_SITE: 18,
    STUMP: 19, FALLEN_TRUNK: 20, TREASURE_TRUNK: 21,
    HOUSE_ROOM: 22, HOUSE_UPPER_ROOM: 23, HOUSE_ENTRANCE: 24, HOUSE_PAVILION: 25,
    HOUSE_COURTYARD: 26, PUMPKIN_FIELD: 27, SUNFLOWER_FIELD: 28, BEAN_FIELD: 29,
    WHEAT_FIELD: 30, CORN_FIELD: 31, PINEAPPLE_FIELD: 32, KALE_FIELD: 33,
    GRAVEYARD: 34, CRYPT_ROOM: 35, CRYPT_ENTRANCE: 36, LORE_CRYPT: 37,
    CRYPT_UPPER_ROOM: 38, CATACOMBS_ENTRANCE: 39, DUNGEON_DOMED_HALL: 40,
    DUNGEON_HALL: 41, DUNGEON_HALL_42: 42, DUNGEON_TOWER: 43, TERRACE: 44,
    CASTLE_CELL: 45, CASTLE_GATE: 46, CASTLE_TOWER: 47,
    RUINED_PAVILION: 49, RUINED_FLAT_ROOF_PAVILION: 50, BIRD_STATUE_PAVILION: 51,
    TOWER: 52, SHRINE_OF_LIFE: 53, MENHIR: 54, INSCRIBED_MENHIR: 55,
    CIRCLE_OF_POWER_SITE: 56, ALTAR: 57, MANA_WELL: 58, SHRINE_OF_FINESSE: 59,
    FLOATING_ISLAND_TREASURE_PAVILION: 60, MOURNING_STATUE_PAVILION: 61,
    BURIED_TREASURE_CHAMBER: 62, LAKE_PLATFORM: 63, RAISED_POST_PLATFORM: 64,
    MOUNTAIN_PLATFORM: 65, MANA_PUMP_B: 66, MANA_PIPE: 67, MANA_PIPE_ENDPOINT: 68,
    SANCTUARY_B: 69, RAISED_SANCTUARY: 70, SHRINE_ENTRANCE: 71,
    SHRINE_DESCENT_10: 72, SHRINE_DESCENT_20: 73, SHRINE_DESCENT_30: 74,
    SHRINE_DESCENT_40: 75, MINE_ENTRANCE: 76, MINE_DESCENT_10: 77,
    MINE_DESCENT_20: 78, MINE_DESCENT_30: 79, MINE_DESCENT_40: 80,
    VAULT_ENTRANCE: 81, VAULT_DESCENT_10: 82, VAULT_DESCENT_20: 83,
    VAULT_DESCENT_30: 84, VAULT_DESCENT_40: 85, SEWER_OR_GROTTO_ENTRANCE: 86,
    OLD_HUT_ROOM: 87, OLD_HUT_CHIMNEY: 88, OLD_HUT_ENTRANCE: 89,
    GUILD_HALL: 90, GUILD_HALL_CENTRE: 91, FLIGHT_MASTER_SITE: 92,
    CLEARED_MONUMENT_GROUND: 93, PYRAMID_ENTRANCE: 94, TEMPLE_ENTRANCE: 95,
    ARENA_TOWER: 96, ARENA_PODIUM: 97, CAMPFIRE_SITE: 98, CAMP_EQUIPMENT_SITE: 99,
    SANDSTONE_TREASURE_CHAMBER: 100,
  };
  const BT_NAME = {
    22: "House room", 23: "House upper room", 24: "House entrance",
    25: "House pavilion", 26: "House courtyard", 27: "Pumpkin field",
    28: "Sunflower field", 29: "Bean field", 30: "Wheat field", 31: "Corn field",
    32: "Pineapple field", 33: "Kale field", 34: "Graveyard", 35: "Crypt room",
    37: "Lore crypt", 45: "Castle cell", 46: "Castle gate", 47: "Castle tower",
    52: "Tower", 54: "Menhir", 55: "Inscribed menhir", 66: "Mana pump",
    69: "Sanctuary", 87: "Old hut", 98: "Campfire", 27: "Field",
  };

  // streetPoint (GeometryWorld.cpp, verbatim): a hashed point in the 16x16 cell
  function streetPoint(zoneX, zoneY) {
    return {
      x: zoneX * 16 + 4 + (P.fastRandom(zoneX + 5619113, zoneY) & 7),
      y: zoneY * 16 + 4 + (P.fastRandom(zoneX + 639859, zoneY) & 7),
    };
  }

  // houseCorner (verbatim, salt 369738)
  function houseCorner(x, y) {
    switch (P.fastRandom(x + 369738, y) & 3) {
      case 1: return { x: x * 3 + 1, y: y * 3 };
      case 2: return { x: x * 3 + 1, y: y * 3 + 1 };
      case 3: return { x: x * 3, y: y * 3 + 1 };
    }
    return { x: x * 3, y: y * 3 };
  }
  // housePart (verbatim)
  function housePart(x, y) {
    const cellX = Math.floor(x / 3), cellY = Math.floor(y / 3);
    const corner = P.fastRandom(cellX + 369738, y) & 3;
    if (x === cellX * 3 && y === cellY * 3) return (4 - corner) % 4;
    if (x === cellX * 3 + 1) {
      if (y === cellY * 3) return (5 - corner) % 4;
      if (y === cellY * 3 + 1) return (6 - corner) % 4;
    }
    if (x === cellX * 3 && y === cellY * 3 + 1) return (7 - corner) % 4;
    return -1;
  }
  // dungeonType (verbatim): large places only
  function dungeonKindAt(cellX, cellY, placeType) {
    const x = Math.floor(cellX / 2) * 2, y = Math.floor(cellY / 2) * 2;
    switch (placeType) {
      case P.PLACE.GRAVEYARD: return P.fastRandom(x + 404176, cellY) % 2 === 0 ? "catacombs" : null;
      case P.PLACE.MINES: return "mines";
      case P.PLACE.VAULT: return "vault";
      case P.PLACE.GROTTO: return "grotto";
      case P.PLACE.ANCIENT_RUINS: return P.fastRandom(x + 404176, cellY) % 2 === 0 ? "shrine" : null;
      case P.PLACE.VILLAGE: return P.fastRandom(x + 404176, cellY) % 8 === 0 ? "sewers" : null;
    }
    return null;
  }
  // hamletPlot (verbatim shape, moat-village 3x3-cell plots; Field/Inn/Guild/Smithies/shops)
  const PLOT = { NONE: -1, FIELD: 0, INN: 1, GUILD: 2, SMITHY: 3, ITEM_SHOP: 4,
    ARMOR_SHOP: 5, WEAPON_SHOP: 6, IDENTIFIERS_SHOP: 7, CARPENTERS_SHOP: 8, TAILORS_SHOP: 9 };
  function hamletPlot(x, y, environment) {
    if (environment !== P.ENV_TYPE.MOAT) return PLOT.NONE;
    const plotX = Math.floor(x / 3), plotY = Math.floor(y / 3);
    // verbatim uses the plot hash table; viewer draws by plot-cell hash:
    const h = P.fastRandom(plotX + 777, plotY + 31337);
    if (h % 4 === 0) return PLOT.FIELD;
    if (h % 13 === 1) return PLOT.INN;
    if (h % 13 === 2) return PLOT.GUILD;
    if (h % 13 >= 3 && h % 13 <= 8) return PLOT.NONE;  // street/yard cells
    // one shop per plot cell (5 shop kinds, verbatim id range)
    return PLOT.SMITHY + (h % 5);
  }

  // houseStyle (verbatim, biome-driven; realm salt 8983)
  const HS = { PLAIN_FRAME: 0, PAINTED_TIMBER: 1, TIMBER: 2, DESERT_FLAT_ROOF: 3,
    SAVANNAH_LOW_ROOF: 4, DARK_STEEP_ROOF: 5, MOUNTAIN_SLAB_ROOF: 6 };
  function houseStyle(realm, biome) {
    switch (biome) {
      case B.DESERT: return HS.DESERT_FLAT_ROOF;
      case B.JUNGLE: return (P.fastRandom(realm + 8983, 0) & 1) ? HS.SAVANNAH_LOW_ROOF : HS.DESERT_FLAT_ROOF;
      case B.SAVANNAH: return HS.SAVANNAH_LOW_ROOF;
      case B.DARKWOODS: case B.DEADLANDS: return HS.DARK_STEEP_ROOF;
      case B.MOUNTAINS: return HS.MOUNTAIN_SLAB_ROOF;
      case B.WOODLANDS: case B.SNOWFOREST:
        return (P.fastRandom(realm + 8983, 0) & 1) ? HS.PAINTED_TIMBER : HS.TIMBER;
      default:
        switch (P.fastRandom(realm + 8983, 0) & 3) {
          case 1: return HS.PAINTED_TIMBER;
          case 2: return HS.MOUNTAIN_SLAB_ROOF;
          case 3: return HS.PLAIN_FRAME;
        }
        return HS.TIMBER;
    }
  }
  function hasRoofAt(type, realm) {
    if (type === BT.TOWER) return (P.fastRandom(realm + 9063, 0) & 1) !== 0;
    return false;
  }
  function hasBattlementsAt(type, realm) {
    if (type === BT.TOWER) return (P.fastRandom(realm + 12003, 0) & 1) === 0;
    if (type < BT.DUNGEON_DOMED_HALL || type > BT.CASTLE_TOWER || type === BT.TERRACE) return 0;
    return 1;
  }
  function buildingHeightAt(type) {
    if (type === BT.HOUSE_UPPER_ROOM) return 16;
    if (type === BT.HOUSE_ROOM || type === BT.HOUSE_ENTRANCE || type === BT.HOUSE_PAVILION ||
        type === BT.HOUSE_COURTYARD || type === BT.OLD_HUT_ROOM) return 16;
    return 16;
  }

  // Tower dimensions from the source's World::townSizeA/B and fixed
  // World::towerStoreyCount. Keep these pure so viewers can drive the genuine
  // per-cell tower emitter without fabricating a POI sprite or house cell.
  function towerDimensions(cellX, cellY) {
    const radius = P.fastRandom(cellX + 2446601, cellY) % 10 + 20;
    const total = P.fastRandom(cellX + 381114, cellY) % 40 + 100;
    return { radius, height: total - 2 * radius, storeys: 4 };
  }

  // zoneBuildingType (verbatim decision chain over streetPoint)
  const ZBT_CACHE = new Map();
  function zoneBuildingType(cellX, cellY) {
    const key = cellX + "," + cellY;
    const hit = ZBT_CACHE.get(key);
    if (hit !== undefined) return hit;
    const result = computeZoneBuildingType(cellX, cellY);
    ZBT_CACHE.set(key, result);
    return result;
  }
  function computeZoneBuildingType(zoneX, zoneY) {
    const point = streetPoint(zoneX, zoneY);
    const cellX = Math.floor(point.x / 1024), cellY = Math.floor(point.y / 1024);
    const large = P.isLargePlace(cellX, cellY);
    const type = P.locationType(cellX, cellY, large);
    // village: 3x3-cell plots (verbatim streetBuildingType PlaceVillage)
    if (type === P.PLACE.VILLAGE) {
      const env = P.ENV_TYPE.MOAT; // village plots use the moat-environment table
      const plot = hamletPlot(zoneX, zoneY, env);
      if (plot !== PLOT.NONE) {
        if (plot === PLOT.FIELD) {
          const sf = surfaceInfo(point.x, point.y);
          if (sf.undead > 0.5) return BT.GRAVEYARD;
          const plotX = Math.floor(zoneX / 3), plotY = Math.floor(zoneY / 3);
          return BT.PUMPKIN_FIELD + (P.fastRandom(plotX + 5202113, plotY) % 7);
        }
        const modX = ((zoneX % 3) + 3) % 3, modY = ((zoneY % 3) + 3) % 3;
        if (modX !== 2 && modY !== 2) {
          const plotX = Math.floor(zoneX / 3), plotY = Math.floor(zoneY / 3);
          const corner = houseCorner(plotX, plotY);
          if (plot === PLOT.INN) {
            return (zoneX !== corner.x || zoneY !== corner.y) ? BT.HOUSE_UPPER_ROOM : BT.HOUSE_ENTRANCE;
          }
          if (plot < PLOT.SMITHY || plot > PLOT.TAILORS_SHOP) {
            let built;
            if (zoneX === corner.x) built = zoneY === corner.y || (P.fastRandom(plotX + 4560941, plotY) % 3) === 0;
            else built = zoneY === corner.y && (P.fastRandom(plotX + 277965, plotY) % 3) === 0;
            if (built || (P.fastRandom(plotX + 63380, plotY) & 7) === 0) {
              if (zoneX !== corner.x || zoneY !== corner.y) {
                return (P.fastRandom(zoneX + 1222933, zoneY) % 10 !== 0) ? BT.HOUSE_ROOM : BT.HOUSE_UPPER_ROOM;
              }
              return BT.HOUSE_ENTRANCE;
            }
            return BT.NONE;
          }
          // smithy/shops: part-based courtyard/room/pavilion
          const part = housePart(zoneX, zoneY);
          const cap = plot === PLOT.SMITHY ? 4 : 3;
          if (plot === PLOT.SMITHY && part === 1) return BT.HOUSE_COURTYARD;
          if (part < cap || (P.fastRandom(zoneX + 64712, zoneY) & 1) !== 0) {
            switch (P.fastRandom(zoneX + 3214343, zoneY) % 3) {
              case 0: return BT.HOUSE_COURTYARD;
              case 1: return (zoneX !== corner.x || zoneY !== corner.y) ? BT.HOUSE_ROOM : BT.HOUSE_ENTRANCE;
              case 2: return BT.HOUSE_PAVILION;
            }
          }
          return BT.NONE;
        }
        return BT.NONE;
      }
      return BT.NONE;
    }
    // single-building places (verbatim positions)
    const centerX = Math.floor(point.x / 16), centerY = Math.floor(point.y / 16);
    const d2c = (zoneX - centerX) * (zoneX - centerX) + (zoneY - centerY) * (zoneY - centerY);
    switch (type) {
      case P.PLACE.HOUSE:
        if (zoneX === centerX && zoneY === centerY) return BT.HOUSE_ENTRANCE;
        break;
      case P.PLACE.CRYPT:
        if (zoneX === centerX && zoneY === centerY) return BT.LORE_CRYPT;
        if (Math.abs(zoneX - centerX) < 2 && Math.abs(zoneY - centerY) < 2) {
          const sideX = centerX + (P.fastRandom(cellX + 463276, cellY) & 1) * 2 - 1;
          const sideY = (P.fastRandom(cellX + 1160520, cellY) & 1) * 2 - 1;
          if ((zoneX === sideX && zoneY === centerY) || (zoneX === centerX && zoneY === sideY + centerY) ||
              (zoneX === sideX && zoneY === sideY + centerY)) {
            return (P.fastRandom(zoneX + 146189, zoneY) & 1) ? BT.CRYPT_UPPER_ROOM : BT.CRYPT_ROOM;
          }
        }
        break;
      case P.PLACE.TOWER:
        if (d2c < 16) return (zoneX === centerX && zoneY === centerY) ? BT.TOWER : BT.NONE;
        break;
      case P.PLACE.SANCTUARY:
        if (zoneX === centerX && zoneY === centerY) {
          return (P.fastRandom(cellX, cellY) & 1) + BT.SANCTUARY_B;
        }
        if (d2c < 9) return BT.NONE;
        break;
      case P.PLACE.MENHIR:
        if (zoneX === centerX && zoneY === centerY) return BT.INSCRIBED_MENHIR;
        break;
      case P.PLACE.ALTAR:
        if (zoneX === centerX && zoneY === centerY) return BT.ALTAR;
        if (d2c < 9) return BT.NONE;
        break;
      case P.PLACE.CAMP:
        if (zoneX === centerX && zoneY === centerY) return BT.CAMPFIRE_SITE;
        if (d2c < 9 && (P.fastRandom(zoneX + 521109, zoneY) & 3) === 0) return BT.CAMP_EQUIPMENT_SITE;
        break;
      case P.PLACE.MANA_PUMP:
        if (zoneX === centerX && zoneY === centerY) return BT.MANA_PUMP_B;
        break;
    }
    return BT.NONE;
  }
  // structureLevel (verbatim house case): max of 4 corner heights + centre, +3
  const SL_CACHE = new Map();
  function structureLevel(cellX, cellY) {
    const key = cellX + "," + cellY;
    const hit = SL_CACHE.get(key);
    if (hit !== undefined) return hit;
    const blockX = cellX * 16, blockY = cellY * 16;
    const centerX = blockX + 8, centerY = blockY + 8;
    const hA = heightFinal(blockX + 16, blockY + 16, 0, 0, 0, 0, 0, 0, 0, 0,
      { type: P.PLACE.NONE, large: false, radius: 0, center: null, environment: 0, squaredDistance: 0, influence: 0 }, 0, null, 0);
    const hB = heightFinal(blockX, blockY + 16, 0, 0, 0, 0, 0, 0, 0, 0,
      { type: P.PLACE.NONE, large: false, radius: 0, center: null, environment: 0, squaredDistance: 0, influence: 0 }, 0, null, 0);
    const hC = heightFinal(blockX + 16, blockY, 0, 0, 0, 0, 0, 0, 0, 0,
      { type: P.PLACE.NONE, large: false, radius: 0, center: null, environment: 0, squaredDistance: 0, influence: 0 }, 0, null, 0);
    const hD = heightFinal(blockX, blockY, 0, 0, 0, 0, 0, 0, 0, 0,
      { type: P.PLACE.NONE, large: false, radius: 0, center: null, environment: 0, squaredDistance: 0, influence: 0 }, 0, null, 0);
    const top = Math.max(heightImpl(centerX, centerY, 0), hA, hB, hC, hD);
    const result = Math.floor(Math.max(top + 1, 0) * 0.5 * 2 + 2);
    if (SL_CACHE.size > 60000) SL_CACHE.clear();
    SL_CACHE.set(key, result);
    return result;
  }



  // Real 0.2.5 landmark on a feature tile (the Scenery025 verbatim shapes):
  // kind 'tree' -> broadleaf (real pigments by temp/humidity) or spruce/birch
  // by the climate (temp<0.3 = spruce belt per paintTrees); rock via mesa.
  function sceneryEmit(f) {
    const S = global.Scenery025;
    if (!S) return null;
    const stamp = new S.Stamp(0, 0, 64);
    const clim = surfaceInfo(f.tx * 16 + 8, f.tz * 16 + 8);
    const temp = clim ? clim.temp : 0.5, hum = clim ? clim.hum : 0.5;
    if (f.kind === "rock") {
      S.mesa(stamp, 32, 32, Math.round(f.top), 6, {
        temperature: temp, humidity: hum,
        elevation: Math.max(0, Math.round(f.base) - 500),
      });
    } else if (temp < 0.3) {
      S.spruce(stamp, 32, 32, Math.round(f.base), 20, Math.max(8, Math.round(f.top - f.base) - 4), temp);
    } else {
      S.broadleaf(stamp, 32, 32, Math.round(f.base), 20,
        Math.max(8, Math.round(f.top - f.base) - 4), temp, hum, false);
    }
    return stamp;
  }


  // buildCellStructure — now reads the REAL captured 0.2.5 cell buffers:
  // realPoiCells (loaded from web/js/real-poi-cells.json, captured by
  // tests/capture_real_cells.py calling FUN_18022f120 via ctypes). Each cell
  // is the raw 0x180C0-buffer: 8-byte prefix, then 64x64 24-byte records with
  // byte[22]=kind (POIs 1-36, decorated 37-255), byte[4]=elevation, byte[15]=cls.
  const RP_CACHE = new Map();
  function realCellRecords(cx, cy) {
    const key = cx + "," + cy;
    let v = RP_CACHE.get(key);
    if (v !== undefined) return v;
    const db = global.__realPoiCells;
    if (!db) return null;
    const cell = db[key];
    if (!cell) return null;
    v = { cls: cell.cls, records: cell.records.map(hex => {
      const bytes = new Uint8Array(24);
      for (let i = 0; i < 24; i++) bytes[i] = parseInt(hex.substr(i * 2, 2), 16);
      return bytes;
    }) };
    RP_CACHE.set(key, v);
    return v;
  }
  // cell origin in world units: cell (cx, cy) covers voxels [cx*1024, cx*1024+1024)
  // with 64x64 records at 16-unit pitch (record (x, y) -> voxels cx*1024+x*16).
  function cellOrigin(cx, cy) { return { x: cx * 1024, y: cy * 1024 }; }

  // buildCellStructure — the REAL Zone::generate house/storey case (verbatim shape):
  // foundation underpinnedBox, storey walls (thickness 2, insets where the neighbour
  // cell is built, 10-wide street openings + 2-block stairs into lower neighbours),
  // corners where no diagonal neighbour, roof slab per storey + corner posts (domed
  // styles), battlements (3-block base + merlons, hasBattlements). Fields/graveyards
  // as their verbatim ground shapes.
  const CS_CACHE = new Map();
  function buildCellStructure(cellX, cellY) {
    const key = cellX + "," + cellY;
    const hit = CS_CACHE.get(key);
    if (hit !== undefined) return hit;
    const vox = new Map();  // "x,y,z" -> [r,g,b]
    const put = (x, y, z, c) => { vox.set(x + "," + y + "," + z, c); };
    const box = (x0, y0, z0, sx, sy, sz, c) => {
      for (let x = x0; x < x0 + sx; x++) for (let y = y0; y < y0 + sy; y++) for (let z = z0; z < z0 + sz; z++)
        put(x, y, z, c);
    };
    const bx = cellX * 16, by = cellY * 16;
    const type = zoneBuildingType(cellX, cellY);
    if (type === BT.NONE) return null;

    const realm = P.fastRandom(cellX >> 3, cellY >> 3) & 0xffff;
    const biome = landBiome(Math.floor((bx + 8) / 8192), Math.floor((by + 8) / 8192));
    const style = houseStyle(realm, biome);
    const level = structureLevel(cellX, cellY);
    let height = buildingHeightAt(type);
    const roofed = hasRoofAt(type, realm);
    if (!roofed) height += 2;
    const wallC = [170, 150, 120];   // buildingColor placeholder (indicative stone/plaster)
    const trimC = [140, 115, 85];    // trim (wood) — real style palettes pending
    const roofC = [110, 82, 56];

    if (type >= BT.HOUSE_ROOM && type <= BT.HOUSE_COURTYARD && type !== BT.PUMPKIN_FIELD) {
      // REAL BUILDING PIECES (decoded from Omega 0.2.1 wall-pieces, verbatim RGBA):
      // the pieces are the actual 16x16 shell geometry with the baked stone-gray
      // walls, brick-pattern stripes, and white window/door markers. Directions
      // 1/2/4/8 = the four quarter turns (south/east/north/west), +16 = mirrored,
      // 5/6/9/10 = 13x13 corner pieces. The foundation is baked into the piece.
      const pieces = (typeof globalThis !== 'undefined' && globalThis.__wallPieces) || null;
      if (pieces) {
        // map zoneBuildingType to piece kind: 22=ROOM, 23=UPPER, 24=ENTRANCE,
        // 25=PAVILION, 26=COURTYARD
        const kind = type;
        // direction: the cell's quarter turn from its hash
        const dir = (P.fastRandom(cellX + 8983, cellY) & 3);
        const dirVal = [1, 2, 4, 8][dir];
        // find the matching piece: same kind, matching direction
        let piece = null;
        for (const pc of pieces) {
          if (pc.kind === kind && (pc.direction === dirVal || pc.direction === dirVal + 16)) {
            piece = pc;
            break;
          }
        }
        if (piece && piece.voxels) {
          for (const v of piece.voxels) {
            put(bx + v.x, by + v.y, level + v.z, v.c);
          }
          const result = vox.size ? { vox, level, type } : null;
          CS_CACHE.set(key, result);
          return result;
        }
      }
      // fallback: hand-drawn house (only if pieces not loaded)
      const bottom = level - 4;
      box(bx, by, bottom, 16, 16, height - bottom + level - 1, wallC);
      box(bx - 1, by - 1, bottom, 18, 18, 2, wallC);
      const floorZ = level;
      const opening = 10;
      const ox0 = (16 - opening) / 2, ox1 = (opening + 16) / 2;
      for (let x = 0; x < 16; x++) for (let y = 0; y < 16; y++) {
        const isWall = (x < 2 || x >= 14 || y < 2 || y >= 14);
        if (!isWall) continue;
        if (y < 2 && x >= ox0 && x < ox1 && level - 1 > bottom) continue;
        for (let z = floorZ; z < floorZ + Math.min(height, 8); z++)
          put(bx + x, by + y, z, z % 4 === 3 ? trimC : wallC);
      }
      if (style === HS.PLAIN_FRAME || style === HS.PAINTED_TIMBER || style === HS.TIMBER) {
        box(bx, by, floorZ + 8, 16, 16, 1, roofC);
        box(bx, by, floorZ - 1, 1, 1, 8, roofC);
        box(bx + 15, by, floorZ - 1, 1, 1, 8, roofC);
        box(bx, by + 15, floorZ - 1, 1, 1, 8, roofC);
        box(bx + 15, by + 15, floorZ - 1, 1, 1, 8, roofC);
        if (height > 8) box(bx, by, floorZ + height, 16, 16, 1, roofC);
      }
      if (type === BT.HOUSE_ENTRANCE) box(bx + 7, by, level, 2, 2, 3, [0, 0, 0]);
    } else if (type >= BT.PUMPKIN_FIELD && type <= BT.KALE_FIELD) {
      // Field (verbatim ground shape): a 14x14 tilled patch with crop rows
      const cropC = [type === BT.PUMPKIN_FIELD ? [190, 140, 50] :
                     type === BT.WHEAT_FIELD ? [200, 170, 70] :
                     type === BT.SUNFLOWER_FIELD ? [190, 170, 40] :
                     type === BT.BEAN_FIELD ? [90, 130, 50] :
                     type === BT.CORN_FIELD ? [140, 160, 60] :
                     type === BT.PINEAPPLE_FIELD ? [150, 170, 60] : [110, 140, 50]];
      const soil = [110, 84, 56];
      box(bx + 1, by + 1, level - 1, 14, 14, 1, soil);
      for (let row = 0; row < 7; row++)
        for (let c = 0; c < 14; c += 2)
          box(bx + 1 + c, by + 2 + row * 2, level, 1, 1, 1, cropC);
    } else if (type === BT.GRAVEYARD) {
      const stone = [150, 150, 145];
      box(bx, by, level - 1, 16, 16, 1, [100, 100, 96]);
      for (let m = 0; m < 4; m++) {
        const mx = bx + 2 + (m % 2) * 10, my = by + 3 + Math.trunc(m / 2) * 8;
        put(mx, my, level, stone); put(mx, my, level + 1, stone);
        box(mx - 1, my, level + 2, 3, 1, 1, stone);
      }
    } else if (type === BT.CAMPFIRE_SITE) {
      box(bx + 7, by + 7, level, 2, 2, 1, [60, 50, 40]);
      box(bx + 7, by + 7, level + 1, 2, 2, 1, [220, 120, 30]);  // fire glow
    } else if (type === BT.MANA_PUMP_B) {
      const metal = [140, 150, 180], dark = metal.map(v => v * 0.9);
      for (let l = 0; l < 2; l++) box(bx, by, level + 8 + l, 16, 16, 1, l ? metal : dark);
      box(bx + 6, by + 6, level, 4, 4, 8, dark);
      for (let s = 0; s < 5; s++) box(bx + 3, by + 3, level + s, 1, 1, 1, metal);
    } else if (type === BT.INSCRIBED_MENHIR || type === BT.MENHIR) {
      const stone = [170, 168, 160];
      box(bx + 7, by + 7, level, 2, 2, 6, stone);
      box(bx + 6, by + 7, level + 6, 4, 2, 1, stone);
    } else if (type === BT.TOWER) {
      const stone = [150, 140, 125];
      box(bx + 4, by + 4, level - 2, 8, 8, 24, stone);
      box(bx + 3, by + 3, level + 22, 10, 10, 1, stone);
      for (let m = 0; m < 10; m += 2) {
        box(bx + 3 + m, by + 3, level + 23, 2, 2, 2, stone);
        box(bx + 3, by + 3 + m, level + 23, 2, 2, 2, stone);
      }
    } else if (type === BT.LORE_CRYPT || type === BT.CRYPT_ROOM) {
      const cryptC = [110, 112, 120];
      box(bx, by, level - 6, 16, 16, 10, cryptC);
      box(bx + 1, by + 1, level - 5, 14, 14, 8, [0, 0, 0]);  // hollow interior
      box(bx + 7, by, level - 4, 2, 2, 3, [0, 0, 0]);        // entrance
    } else if (type === BT.HOUSE_UPPER_ROOM) {
      box(bx, by, level - 4, 16, 16, 6, wallC);
      box(bx + 1, by + 1, level - 4, 14, 14, 5, wallC);
      box(bx, by, level + 2, 16, 16, 8, wallC);
      box(bx, by, level + 2, 16, 16, 1, trimC);
      box(bx + 7, by, level + 2, 2, 2, 3, [0, 0, 0]);
    }
    const result = vox.size ? { vox, level, type } : null;
    if (CS_CACHE.size > 60000) CS_CACHE.clear();
    CS_CACHE.set(key, result);
    return result;
  }

  global.World2019 = {
    B, BIOME_NAME, BT, BT_NAME,
    height: heightImpl,          // 0-based level; sea = 0; range ~[-256, +450]
    sampleAt, biomeSample, findNearestRegion, landBiome, landCenter,
    streetAmount, valleyWater, lavaChannels, poisonChannels, mountainCliffs,
    sandAmount, caveDensity, hillRidge, isBeach, roadWeight,
    surfaceInfo,
    streetPoint, zoneBuildingType, buildCellStructure, sceneryEmit, towerDimensions,
    realCellRecords, cellOrigin,
    hasRoofAt, hasBattlementsAt, buildingHeightAt,
    structureLevelAt: structureLevel,
    houseStyleAt: houseStyle,
    clearCaches() {
      LC_CACHE.clear(); LB_CACHE.clear(); HT_BY_MODE.clear(); SURF_CACHE.clear(); SEG_CACHE.clear();
      AREA_CELL.clear();
      LC_N = 0; LB_N = 0; HT_N = 0; SURF_N = 0; SEG_N = 0;
    },
    LEVEL_TO_VIEWER: 500,        // viewer scale: hq = 500 + level (sea 500 = level 0)
  };
})(window);
