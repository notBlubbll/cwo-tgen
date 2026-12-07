/**
 * Cube World Omega — REAL 2019 surface material + colour decider family.
 *
 * Port target: CWO-BUILD/Infinite-Cubes/release/src/cube/World.cpp (+ Zone.cpp,
 * StructureBuilder.cpp). This is the family world2019.js never ran (GAP #1,
 * .opencode-findings/cwo-2019-generators-source-truth-2026-12-06.md:111):
 * the analytic chain (heights, biomes, channels) was ported, but the actual
 * per-column BlockType decision + palette colours were substituted by the
 * 0.2.5 stage-11 palette. This module restores the real thing:
 *
 *   surfaceBlock    World.cpp:6468-6528   priority: lava > poison > buried/
 *                                          sand/path/beach(columnBlock) >
 *                                          coverBlock + steep-slope blend
 *   coverBlock      World.cpp:1581-1617   grass palette, humidity shift,
 *                                          undead grey-blue, violet enclave,
 *                                          firelands -> rockColor/BlockRock
 *   columnBlock     World.cpp:1453-1461   cliffs > 0.5 -> rockColor +
 *                                          BlockBuilding(!), else earthColor
 *                                          + BlockGround
 *   earthColor      World.cpp:2474-2520   orange-brown + noise shades, sand
 *                                          blend (z < 100, dry < 0.3), cold
 *                                          rocky tint, undead/enclave/firelands
 *   rockColor       World.cpp:5245-5283   grey 210 +/- noise, hot-rock browner
 *                                          (temp > 0.6), undead darkening,
 *                                          fireland veins
 *   harvestGrass    World.cpp:3223-3234   two noises over a hand-authored
 *                     Color               dark/light grass pair
 *   sandColor       World.cpp:5302-5309   (340, 250, 100) + noise shade <= 70
 *   snowColor       World.cpp:5347-5351   constant (200, 280, 400)
 *   lavaColor       World.cpp:4087-4091   red 255, green 50 +/- 20, blue 20
 *   muckColor       World.cpp:4706-4709   dark green (30, 120 +/- 20, 40)
 *   groundColor     StructureBuilder.cpp:374-404  earthColor at the point's own
 *                                          climate (used for BlockWet under
 *                                          flooded columns, Zone.cpp:2044)
 *   hasLyingSnow    World.cpp:3258-3270   temp < 0.3 on level ground (< 2 step)
 *   villageHeight   World.cpp:6743-6762   place flattening target (flooded
 *                                          river tops, Zone.cpp:2046)
 *   locationWater   World.cpp:4330-4335   biomeElevation(place centre, type, 1)
 *     Weight
 *   biomeElevation  World.cpp:891-927     base elevation curve (needed by
 *                                          villageHeight; NOT exported by
 *                                          world2019.js — ported here)
 *
 * Column assembly order per Zone::generate (Zone.cpp:2005-2096):
 *   flooded (valleyWater > ChannelThreshold && height > -5, Zone.cpp:2040):
 *     BlockWet(groundColor, ground-1) + white BlockWater up to
 *     floor(villageHeight)-1; NO surfaceBlock call in this branch.
 *   dry (Zone.cpp:2052-2064): surfaceBlock(x, y, floor(height), height, four
 *     neighbour heights, cliffs, temp, hum, sand, fade=0, streetAmount,
 *     firelands, undead, enchantedForest, lavaChannels, poisonChannels).
 *   snow cap (Zone.cpp:2065-2074): sand <= 0.5 && street <= 0.5 && height > 0
 *     && hasLyingSnow(...) -> BlockSnow(snowColor) at (int)height + 1.
 *
 * Inputs consumed from window.World2019: surfaceInfo (level/street/cliffs/
 * cave/sand/river/lavaRiver/poisonRiver/temp/hum/mountains/firelands/undead/
 * desert/biome/areaType/areaInfluence), height (neighbour heights, plain mode-0
 * chain exactly like Zone.cpp:2053-2056), biomeSample (for the ported
 * biomeElevation), isBeach (World.cpp:3679-3688, already ported there).
 * Missing from the port and recomputed HERE from the same source functions
 * (each tagged): enchantedForest (World.cpp:2522-2528, trivial from areaType),
 * biomeElevation + villageHeight + locationWaterWeight (not exported by
 * world2019.js — verbatim ports below), sand-shade noise offsets (see INFERRED
 * below).
 *
 * COLOUR CONTRACT: rgb is FULL-intensity pre-pack albedo, same convention as
 * terrain-material.js:26-30 ("earth R starts at 260 ... These functions do NOT
 * halve and do NOT clamp — caller decides"). The engine writer FUN_1800e05e0
 * stores min(255, max(0, 0.5*c)) per byte (terrain-material.js:27;
 * app.js packs with *0.5 into a Uint8ClampedArray, which reproduces exactly
 * that clamp). Values may exceed 255 — do not clamp here.
 *
 * Requires: tgen.js (noise70), places2019.js, world2019.js — load in that order.
 */
(function (global) {
  "use strict";

  const W = global.World2019;
  const P = global.Places2019;
  const noise = global.TGen && global.TGen.noise70;
  if (!W || !P || typeof noise !== "function") {
    throw new Error("SurfaceBlock2019 requires tgen.js, places2019.js and world2019.js loaded first.");
  }

  // ---- BlockIds.h (include/cube/BlockIds.h:7-40, verbatim ids) -------------------
  const BLOCK = {
    AIR: 0, WATER: 2, WET: 3, GRASS: 4, GROUND: 5, BUILDING: 6, SAND: 9,
    SNOW: 10, PATH: 13, ROCK: 14, LAVA: 17, POISON: 19,
  };
  const BLOCK_NAME = {};
  for (const k in BLOCK) BLOCK_NAME[BLOCK[k]] = k;

  // ---- math helpers ---------------------------------------------------------------
  // smoothStep / signedSmoothStep: the plasma polynomials, verbatim as used by
  // World.cpp:912/916/924 and world2019.js:56-57 (same lineage).
  function smoothStep(t) { return 3 * t * t - 2 * t * t * t; }
  function signedSmoothStep(t) { return t < 0 ? -smoothStep(-t) : smoothStep(t); }
  // floorToInt (World.cpp:307-313): truncation toward zero for >= 0, floor for
  // negative non-integers == Math.floor for every float input.
  const floorToInt = Math.floor;

  // ================================================================================
  // PALETTES (hand-authored constants, verbatim)
  // ================================================================================

  // harvestGrassColor (World.cpp:3223-3234): two noises (0.005, offsets 343/9233;
  // 0.02, offsets 6654/778) blend a dark/light grass pair. The trailing
  // "+ Vector(0,0,0)" (World.cpp:3232) is a no-op and omitted.
  function harvestGrassColor(x, y) {
    let gpw = (noise(x * 0.005 + 343.0, y * 0.005 + 9233.0) + 1.0) * 0.5;
    gpw = gpw * gpw;
    const ld = (noise(x * 0.02 + 6654.0, y * 0.02 + 778.0) + 1.0) * 0.5;
    const dark = [80.0 - gpw * 60.0, 200.0 - gpw * 50.0, gpw * 80.0 + 40.0];
    const light = [220.0 - gpw * 100.0, 260.0, 30.0];
    return [
      light[0] * ld + dark[0] * (1.0 - ld),
      light[1] * ld + dark[1] * (1.0 - ld),
      light[2] * ld + dark[2] * (1.0 - ld),
    ];
  }

  // Sand shade offsets: the source initialises m_sandShadeOffset[i] = rand() %
  // SeedRange per WORLD at init (World.cpp:7731-7732), so exact values are
  // world-instance-dependent and unreproducible. INFERRED: fixed to (0, 0),
  // following this port suite's stated convention for world-random member
  // offsets (world2019.js:30-31: "m_regionNoiseOffset defaults to (0, 0) ...
  // the stock world uses the zero offset").
  const SAND_SHADE_OFFSET = [0.0, 0.0];

  // sandColor (World.cpp:5302-5309): (340, 250, 100) shaded up to 70 by noise
  // at 0.03.
  function sandColor(x, y) {
    const shadeRaw = noise(x * 0.03 + SAND_SHADE_OFFSET[0], y * 0.03 + SAND_SHADE_OFFSET[1]);
    const shade = (shadeRaw + 1.0) * 0.5 * 70.0;
    return [340.0 + shade, 250.0 + shade, 100.0 + shade];
  }

  // rockColor (World.cpp:5245-5283). NOTE: `humidity` is a parameter in the
  // source signature but unused in its body (read and dropped — faithful).
  function rockColor(x, y, z, temperature, humidity, firelands, undead) {
    const scaledZ = z * 0.4;
    const scaledY = y * 0.1;
    const scaledX = x * 0.1;
    let shade = noise(scaledY + 98984.0, scaledZ);
    shade += noise(x * 0.1, scaledZ);
    let blue = 210.0, red = 210.0, green = 210.0;
    shade = (shade * 0.5 + 1.0) * 0.5;
    if (temperature >= 0.5) {
      if (temperature > 0.6) {
        const t = Math.min(1.0, (temperature - 0.6) / 0.3);
        blue = t * -130.0 + 210.0;
        red = t * 110.0 + 210.0;
        green = t * 10.0 + 210.0;
      }
    }
    // color = base + base * (shade * 0.3)
    let r = red * (1.0 + shade * 0.3);
    let g = green * (1.0 + shade * 0.3);
    let b = blue * (1.0 + shade * 0.3);
    if (undead > 0.001) {
      r *= 1.0 - undead * 0.25;
      g *= 1.0 - undead * 0.25;
      b *= 1.0 - undead * 0.25;
      r *= 1.0 - undead * 0.15;   // extra red darkening (World.cpp:5269)
      g *= 1.0 - undead * 0.25;   // extra green darkening (World.cpp:5270)
    }
    if (firelands > 0.001) {
      let vein = noise(x * 0.04 + 8773.0, y * 0.04 + 99808.0) * 0.5;
      vein += noise(x * 0.02, y * 0.02);
      vein = 1.0 - Math.abs(Math.min(1.0, vein));   // fabs(min(1, vein)), World.cpp:5275
      r *= 1.0 - firelands; g *= 1.0 - firelands; b *= 1.0 - firelands;
      vein = vein * vein * vein * vein;              // vein^4, World.cpp:5277
      const spot = noise(scaledX, scaledY);
      r += (vein * 300.0 + 30.0) * firelands;
      g += ((spot + 1.0) * vein * 50.0 + 30.0) * firelands;
      b += 30.0 * firelands;
    }
    return [r, g, b];
  }

  // earthColor (World.cpp:2474-2520): orange-brown base + two noise shades,
  // sand-blend below z = 100 and where dry = min(1-temp, hum) < 0.3, cold
  // rocky tint (temp < 0.2), undead / enchanted-forest / firelands blends.
  function earthColor(x, y, z, temperature, humidity, firelands, undead, enchantedForest) {
    const shade = (noise(x * 0.015 + 1883.0, y * 0.015 + 98984.0) + 1.0) * 0.5;
    let r = 260.0 + 150.0 * shade;
    let g = 160.0 + 150.0 * shade;
    let b = 10.0;
    const scaledX = x * 0.01;
    const scaledY = y * 0.01;
    const light = noise(scaledX + 431.0, scaledY + 873.0) * 30.0 + 30.0;
    r += light; g += light; b += light;
    if (z < 100) {
      let depth = Math.max(0.0, z / 100.0);
      depth = depth * depth;
      const sand = sandColor(x, y);
      r += (sand[0] - r) * (1.0 - depth);
      g += (sand[1] - g) * (1.0 - depth);
      b += (sand[2] - b) * (1.0 - depth);
    }
    const dry = Math.min(1.0 - temperature, humidity);
    if (dry < 0.3) {
      const keep = Math.min(1.0, dry / 0.3);
      const sand = sandColor(x, y);
      r = r * keep + sand[0] * (1.0 - keep);
      g = g * keep + sand[1] * (1.0 - keep);
      b = b * keep + sand[2] * (1.0 - keep);
    }
    if (temperature < 0.2) {
      const rocky = Math.max(0.0, 1.0 - temperature * 5.0);
      r *= 1.0 - rocky; g *= 1.0 - rocky; b *= 1.0 - rocky;
      const rock = rockColor(x, y, z, temperature, humidity, firelands, undead);
      r += (rock[0] + 200.0) * (rocky * 0.5);
      g += (rock[1] + 280.0) * (rocky * 0.5);
      b += (rock[2] + 400.0) * (rocky * 0.5);
    }
    if (undead > 0.001) {
      const first = (noise(scaledX, scaledY) + 1.0) * 20.0;
      const second = (noise(x * 0.006 + 4343.0, y * 0.006 + 983.0) + 1.0) * 20.0;
      r = (first * 0.5 + 128.0 - second * 0.5) * undead + r * (1.0 - undead);
      g = (128.0 - second * 0.5) * undead + g * (1.0 - undead);
      b = (first + 128.0 + second) * undead + b * (1.0 - undead);
    }
    if (enchantedForest > 0.001) {
      const first = (noise(scaledX, scaledY) + 1.0) * 100.0;
      const second = (noise(x * 0.006 + 4343.0, y * 0.006 + 983.0) + 1.0) * 50.0;
      r = (first + 128.0 - second * 0.5) * enchantedForest + r * (1.0 - enchantedForest);
      g = 128.0 * enchantedForest + g * (1.0 - enchantedForest);
      b = (first * 0.5 + 128.0 + second) * enchantedForest + b * (1.0 - enchantedForest);
    }
    if (firelands > 0.001) {
      const rock = rockColor(x, y, z, temperature, humidity, firelands, undead);
      r = r * (1.0 - firelands) + rock[0] * firelands;
      g = g * (1.0 - firelands) + rock[1] * firelands;
      b = b * (1.0 - firelands) + rock[2] * firelands;
    }
    return [r, g, b];
  }

  // snowColor (World.cpp:5347-5351): constant; the source ignores the position.
  function snowColor() { return [200.0, 280.0, 400.0]; }

  // lavaColor (World.cpp:4087-4091): red 255, green 50 +/- 20 by two noises
  // (0.1, 0.05), blue 20.
  function lavaColor(x, y) {
    return [255.0, (noise(x * 0.1, y * 0.1) + noise(x * 0.05, y * 0.05)) * 50.0 + 50.0, 20.0];
  }

  // muckColor (World.cpp:4706-4709): dark green (30, 120 +/- 20, 40) by noise 0.06.
  function muckColor(x, y) {
    return [30.0, noise(x * 0.06, y * 0.06) * 20.0 + 120.0, 40.0];
  }

  // groundColor (StructureBuilder.cpp:374-404): earthColor at the point's own
  // climate/place values. The source re-derives locationType/influence itself
  // (StructureBuilder.cpp:378-397); here the SAME values arrive precomputed in
  // World2019.surfaceInfo (same fillAreaInfo chain), with enchantedForest
  // resolved from areaType exactly like BiomeSample::enclave
  // (World.cpp:2522-2528: PlaceEnchantedForest -> influence, else 0).
  function groundColor(x, y, z, climate) {
    return earthColor(x, y, z, climate.temp, climate.hum, climate.firelands,
      climate.undead, climate.enchantedForest);
  }

  // ================================================================================
  // DECIDERS
  // ================================================================================

  // columnBlock (World.cpp:1453-1461). Source quirk, kept faithful: cliff
  // exposure (> 0.5) is typed BlockBuilding (6) carrying rockColor — NOT
  // BlockRock; BlockRock (14) only appears via coverBlock's firelands path.
  function columnBlock(x, y, z, cliffs, temperature, humidity, firelands, undead, enchantedForest) {
    if (cliffs > 0.5) {
      return { type: "BUILDING", id: BLOCK.BUILDING,
        rgb: rockColor(x, y, z, temperature, humidity, firelands, undead) };
    }
    return { type: "GROUND", id: BLOCK.GROUND,
      rgb: earthColor(x, y, z, temperature, humidity, firelands, undead, enchantedForest) };
  }

  // coverBlock (World.cpp:1581-1617): harvest-grass base shifted by humidity
  // ((0.5 - humidity) * 80 on red; blue gets -shift above humidity 0.5), blended
  // to grey-blue undead tones (noises 0.01/0.006, offsets 4343/983, amplitudes
  // 30), violet enclave tones (amplitudes 20/100, green pinned 60), and to
  // rockColor in the firelands (> 0.5 retypes BlockRock). The height/sand/fade/
  // path parameters are unused in the source body (kept for signature parity).
  function coverBlock(x, y, z, height, temperature, humidity, sand, fade, path,
                      firelands, undead, enchantedForest) {
    let type = "GRASS", id = BLOCK.GRASS;
    let c = harvestGrassColor(x, y);
    const shift = (0.5 - humidity) * 80.0;
    c[0] += shift;
    if (humidity > 0.5) c[2] -= shift;
    if (undead > 0.001) {
      const uns = (noise(x * 0.01, y * 0.01) + 1.0) * 30.0;
      const unt = (noise(x * 0.006 + 4343.0, y * 0.006 + 983.0) + 1.0) * 30.0;
      const ur = uns + 128.0 - unt, ub = Math.max(unt, uns) + 128.0;
      c = [ur * undead + c[0] * (1.0 - undead),
           128.0 * undead + c[1] * (1.0 - undead),
           ub * undead + c[2] * (1.0 - undead)];
    }
    if (enchantedForest > 0.001) {
      const uns = (noise(x * 0.01, y * 0.01) + 1.0) * 20.0;
      const unt = (noise(x * 0.006 + 4343.0, y * 0.006 + 983.0) + 1.0) * 100.0;
      const er = uns + 128.0 - unt * 0.5, eb = uns * 0.5 + 128.0 + unt;
      c = [er * enchantedForest + c[0] * (1.0 - enchantedForest),
           60.0 * enchantedForest + c[1] * (1.0 - enchantedForest),
           eb * enchantedForest + c[2] * (1.0 - enchantedForest)];
    }
    if (firelands > 0.001) {
      const rock = rockColor(x, y, z, temperature, humidity, firelands, undead);
      c = [rock[0] * firelands + c[0] * (1.0 - firelands),
           rock[1] * firelands + c[1] * (1.0 - firelands),
           rock[2] * firelands + c[2] * (1.0 - firelands)];
      if (firelands > 0.5) { type = "ROCK"; id = BLOCK.ROCK; }
    }
    return { type, id, rgb: c };
  }

  // surfaceBlock (World.cpp:6468-6528), verbatim structure:
  //  1. lava > 0.5   -> BlockLava(lavaColor), lightLevel 255   (World.cpp:6473-6477)
  //  2. poison > 0.5 -> BlockPoison(muckColor), lightLevel 255 (World.cpp:6478-6482)
  //  3. buried || sand > 0.5 || path > 0.5 || isBeach -> columnBlock, faded to
  //     grey 128 by `fade`, retyped BlockPath when path > 0.5 (colour stays the
  //     columnBlock colour — the source does NOT recolour paths, World.cpp:6490-6498)
  //  4. else coverBlock, then the steepness blend: neighbour rise > 1 / fall < -1
  //     blends toward columnBlock by clamp((steepness-1)*3, 0, 1) and flips the
  //     type when blend > 0.5 (World.cpp:6500-6526).
  // Zone::generate passes z = floor(terrainHeight), fade = 0.0f
  // (Zone.cpp:2057-2063); the map bake additionally calls it for sub-top layers
  // (WorldMap.cpp:990-996), where the buried clause lives.
  function surfaceBlock(x, y, z, height, heightWest, heightEast, heightSouth, heightNorth,
                        cliffs, temperature, humidity, sand, fade, path,
                        firelands, undead, enchantedForest, lava, poison) {
    if (lava > 0.5) {
      return { type: "LAVA", id: BLOCK.LAVA, rgb: lavaColor(x, y), light: 255 };
    }
    if (poison > 0.5) {
      return { type: "POISON", id: BLOCK.POISON, rgb: muckColor(x, y), light: 255 };
    }
    const riseWest = heightWest - height;
    const riseEast = heightEast - height;
    const riseSouth = heightSouth - height;
    const riseNorth = heightNorth - height;
    if ((z < floorToInt(height) && z < floorToInt(heightWest) && z < floorToInt(heightEast) &&
         z < floorToInt(heightSouth) && z < floorToInt(heightNorth)) ||
        sand > 0.5 || path > 0.5 || W.isBeach(x, y, height)) {
      const block = columnBlock(x, y, z, cliffs, temperature, humidity, firelands, undead, enchantedForest);
      if (fade > 0.0) {
        block.rgb = [block.rgb[0] + (128.0 - block.rgb[0]) * fade,
                     block.rgb[1] + (128.0 - block.rgb[1]) * fade,
                     block.rgb[2] + (128.0 - block.rgb[2]) * fade];
      }
      if (path > 0.5) { block.type = "PATH"; block.id = BLOCK.PATH; }
      return block;
    }
    let lowest = Math.min(riseWest, 0.0);
    let highest = Math.max(riseWest, 0.0);
    lowest = Math.min(riseEast, lowest);
    highest = Math.max(riseEast, highest);
    lowest = Math.min(riseSouth, lowest);
    highest = Math.max(riseSouth, highest);
    lowest = Math.min(riseNorth, lowest);
    highest = Math.max(riseNorth, highest);
    const block = coverBlock(x, y, z, height, temperature, humidity, sand, fade, path,
                             firelands, undead, enchantedForest);
    if ((z < floorToInt(height) && lowest < -1.0) || highest > 1.0) {
      let steepness;
      if (z < floorToInt(height) && lowest < -1.0) steepness = -lowest;
      else steepness = highest;
      let blend = Math.min(1.0, (steepness - 1.0) * 3.0);
      blend = Math.max(0.0, blend);
      const ground = columnBlock(x, y, z, cliffs, temperature, humidity, firelands, undead, enchantedForest);
      block.rgb = [ground.rgb[0] * blend + block.rgb[0] * (1.0 - blend),
                   ground.rgb[1] * blend + block.rgb[1] * (1.0 - blend),
                   ground.rgb[2] * blend + block.rgb[2] * (1.0 - blend)];
      if (blend > 0.5) { block.type = ground.type; block.id = ground.id; }
    }
    return block;
  }

  // hasLyingSnow (World.cpp:3258-3270): snow lies below temperature 0.3 on
  // level ground (|W-E| < 2 and |S-N| < 2): always below 0.1, else where
  // noise(0.05; offsets 8411122, 884646) * 0.05 + 0.2 exceeds the temperature.
  function hasLyingSnow(x, y, temperature, heightWest, heightEast, heightSouth, heightNorth) {
    if (temperature < 0.3 && Math.abs(heightWest - heightEast) < 2.0 &&
        Math.abs(heightSouth - heightNorth) < 2.0 &&
        (temperature < 0.1 || noise(x * 0.05 + 8411122.0, y * 0.05 + 884646.0) * 0.05 + 0.2 > temperature)) {
      return 1.0;
    }
    return 0.0;
  }

  // ================================================================================
  // ELEVATION HELPERS (not exported by world2019.js — verbatim ports; needed by
  // the flooded-column water top, Zone.cpp:2046)
  // ================================================================================

  // BiomeSample::biomeElevation (World.cpp:891-927): 100 blocks inland, falling
  // towards the ocean within a land's span (signedSmoothStep of 3 - 4t),
  // mountains add up to 200 (noise 0.0015, offsets 6667/33322) fading at 0.0003
  // per block squared, detail noise up to 20 (0.001; offsets 247412/8128321),
  // canyon/hill place modifiers +/- 50 * influence, and a lift towards 1 for
  // other places when the base is under 1. Operates on the exported
  // World2019.biomeSample object ({x, y, biomes, squaredDistances,
  // nearestSquaredDistance}).
  function biomeElevation(sample, areaType, areaInfluence) {
    const B = W.B;
    let oceanD = -1.0, mtnD = -1.0;
    for (let i = 0; i < 3; i++) for (let j = 0; j < 3; j++) {
      if (sample.biomes[i][j] === B.OCEAN) {
        if (oceanD < 0.0 || oceanD > sample.squaredDistances[i][j]) oceanD = sample.squaredDistances[i][j];
      } else if (sample.biomes[i][j] === B.MOUNTAINS) {
        if (mtnD < 0.0 || mtnD > sample.squaredDistances[i][j]) mtnD = sample.squaredDistances[i][j];
      }
    }
    let result = 100.0;
    if (oceanD >= 0.0 && oceanD >= sample.nearestSquaredDistance) {
      const t = Math.max(1.0 - (oceanD - sample.nearestSquaredDistance) / (8192 * 8192), 0.0);
      result = signedSmoothStep(Math.min(3.0 - t * 4.0, 1.0)) * 100.0;
    }
    if (mtnD >= 0.0 && mtnD >= sample.nearestSquaredDistance) {
      const t = Math.max(1.0 - (mtnD - sample.nearestSquaredDistance) * 0.0003 * 0.0003, 0.0);
      result += (noise(sample.x * 0.0015 + 6667.0, sample.y * 0.0015 + 33322.0) + 1.0) * (smoothStep(t) * 100.0);
    }
    result += noise(sample.x * 0.001 + 247412.0, sample.y * 0.001 + 8128321.0) * 20.0;
    if (areaType === P.PLACE.CANYON) {
      result -= areaInfluence * 50.0;
    } else if (areaType === P.PLACE.HILL) {
      result += areaInfluence * 50.0;
    } else if (areaType !== P.PLACE.NONE && areaInfluence > 0.0 && result < 1.0) {
      result += smoothStep(Math.min(areaInfluence + areaInfluence, 1.0)) * (1.0 - result);
    }
    return result;
  }

  // locationWaterWeight (World.cpp:4330-4335): biomeElevation at the place's
  // centre with full influence. Centre resolution mirrors StructureBuilder.cpp:
  // 378-384 (cell -> isLargePlace -> placeCenter).
  function locationWaterWeight(x, y, areaType) {
    const cellX = P.floorDivide(x, P.BLOCKS_PER_PLACE);
    const cellY = P.floorDivide(y, P.BLOCKS_PER_PLACE);
    const large = P.isLargePlace(cellX, cellY);
    const center = P.placeCenter(cellX, cellY, large);
    const s = W.biomeSample(center.x, center.y);
    return biomeElevation(s, areaType, 1.0);
  }

  // villageHeight (World.cpp:6743-6762): a place flattens its columns towards
  // max(10, locationWaterWeight) by the (possibly smoothed/doubled) influence;
  // PlaceNone and the six raw-nature types pass the height through untouched.
  function villageHeight(x, y, height, areaType, areaInfluence) {
    const PL = P.PLACE;
    if (areaType === PL.NONE || areaType === PL.MOUNTAIN || areaType === PL.MANA_PUMP ||
        areaType === PL.VOLCANO || areaType === PL.ROCK || areaType === PL.CANYON ||
        areaType === PL.BEACH) {
      return height;
    }
    let influence = areaInfluence;
    if (areaType === PL.CASTLE || areaType === PL.LAKE || areaType === PL.LAVA_LAKE) {
      const t = Math.max(0.0, influence * 2.0);
      influence = smoothStep(Math.min(1.0, t));
    }
    if (influence > 0.0001) {
      height += (Math.max(10.0, locationWaterWeight(x, y, areaType)) - height) * influence;
    }
    return height;
  }

  // ================================================================================
  // PUBLIC ENTRY
  // ================================================================================

  // Resilient surfaceInfo getter. world2019.js has an eviction corner: when
  // SURF_CACHE passes 400000 entries it is cleared wholesale (world2019.js:591)
  // while HT_CACHE keeps its old keys; a later heightImpl for such a key then
  // takes the cache-hit early return (world2019.js:548-549) WITHOUT repopulating
  // SURF_CACHE, so surfaceInfo() hands back undefined (world2019.js:596-600).
  // Detected live on page load 2026-12-06 (TypeError reading 'level'). Fix
  // without touching world2019.js: on a miss, force a full cache reset through
  // the module's own clearCaches() (world2019.js:1277) and recompute this
  // column's envelope from scratch. Fires at most once per eviction event.
  function surfaceInfoResilient(x, z) {
    let info = W.surfaceInfo(x, z);
    if (info) return info;
    W.clearCaches();                 // drops LC/LB/HT/SURF (cheap hashes + recompute-on-demand)
    W.height(x, z, 0);               // full recompute -> repopulates HT + SURF consistently
    info = W.surfaceInfo(x, z);
    if (!info) throw new Error("SurfaceBlock2019: surfaceInfo unavailable at (" + x + ", " + z + ") even after cache reset");
    return info;
  }

  /**
   * decide(x, z) — the REAL per-column surface decision at world point (x, z)
   * (viewer world coords ARE 2019 block coords: tgen.js:525-527 feeds them
   * straight into World2019.height). Returns:
   *   { type, id, rgb:[r,g,b],          // BlockIds name/id + full-intensity albedo
   *     light?,                        // 255 on lava/poison (World.cpp:6475/6480)
   *     alpha?,                        // 0.62 viewer-water convention on WATER
   *     waterTop?, submerged?, flags? } // extras, see below
   *
   * `type` is the BlockIds name of the block the ENGINE would place as the
   * column's visible surface (Zone.cpp:2040-2074 logic collapsed onto one
   * voxel — the flat-map analogue of "top of column"):
   *   WATER  flooded river column with water above the bed (white BlockWater,
   *          Zone.cpp:2048-2050; alpha carries the viewer's water opacity)
   *   WET    flooded column whose village-flattened top fell at/below the bed:
   *          the BlockWet groundColor block is the last solid (Zone.cpp:2044)
   *   LAVA / POISON  channel surfaces (surfaceBlock branches 1-2)
   *   SNOW   snow-cap column (cap gate Zone.cpp:2065-2067)
   *   PATH   street column (path > 0.5; colour stays columnBlock's — the source
   *          only retypes, World.cpp:6495-6497)
   *   GRASS / GROUND / BUILDING / ROCK  the surfaceBlock/coverBlock/columnBlock
   *          outcomes incl. the steep-slope blend flip (World.cpp:6510-6526)
   * Extras: `waterTop` = z of the topmost water block (floor(villageHeight)-2,
   * the loop Zone.cpp:2047 runs while z < floor(vH)-1); `submerged` = level <= 0
   * (sea-plane overlay territory downstream, Zone.cpp:1188-1189); `flags` = 1
   * (BlockFlagDestructible) on snow caps (Zone.cpp:2069).
   */
  // decide() is a pure function of (x, z): every input is a pure height/noise
  // sample. The source runs it per column (Zone.cpp:2040 reads the column and
  // its four neighbours — frequencies are per-block, not per 16² tile), so the
  // result cannot be shared across a tile. Memoising the column is safe and is
  // what a VIEW-size change re-reads; the first bake still computes each column
  // once. Cap matches the height cache (one zone plus the neighbour ring).
  const DEC_CACHE = new Map();
  let DEC_N = 0;
  function decide(x, z) {
    let row = DEC_CACHE.get(x);
    if (row !== undefined) {
      const hit = row.get(z);
      if (hit !== undefined) return hit;
    }
    const result = decideUncached(x, z);
    if (DEC_N > 1200000) { DEC_CACHE.clear(); DEC_N = 0; row = undefined; }
    if (row === undefined) { row = new Map(); DEC_CACHE.set(x, row); }
    row.set(z, result);
    DEC_N++;
    return result;
  }
  function decideUncached(x, z) {
    const info = surfaceInfoResilient(x, z);   // eviction-corner resilient (see above)
    const level = info.level;
    const ground = floorToInt(level);            // int ground = floor(terrainHeight), Zone.cpp:2057
    // enchantedForest: BiomeSample::enclave (World.cpp:2522-2528) — the place
    // influence when the place IS an enchanted forest, else 0. Not stored in
    // surfaceInfo; derived from the same areaType/areaInfluence it came from.
    const enchantedForest = info.areaType === P.PLACE.ENCHANTED_FOREST ? info.areaInfluence : 0.0;
    const climate = {
      temp: info.temp, hum: info.hum, firelands: info.firelands,
      undead: info.undead, enchantedForest,
    };

    // Neighbour heights: the plain convenience chain m_world->height(x±1, y, 0)
    // (Zone.cpp:2053-2056) — mode 0, same domain as the column's own height.
    const hW = W.height(x - 1, z, 0);
    const hE = W.height(x + 1, z, 0);
    const hS = W.height(x, z - 1, 0);
    const hN = W.height(x, z + 1, 0);

    // ---- flooded column (Zone.cpp:2040-2051): wet ground + water to the
    // village-flattened level; NO surfaceBlock in this branch.
    if (info.river > 0.5 && level > -5.0) {     // ChannelThreshold 0.5, WorldLayout.h:34
      const sample = W.biomeSample(x, z);
      // elevation = sample.biomeElevation(info.type, info.influence) (Zone.cpp:2014)
      const elevation = biomeElevation(sample, info.areaType, info.areaInfluence);
      const vTop = floorToInt(villageHeight(x, z, elevation, info.areaType, info.areaInfluence)) - 1;
      if (ground < vTop) {
        // water blocks occupy z in [ground, vTop); topmost visible = water.
        return { type: "WATER", id: BLOCK.WATER, rgb: [255.0, 255.0, 255.0], // stored white, Zone.cpp:2049
          alpha: 0.62,                                   // viewer water-opacity convention (app.js sea plane)
          waterTop: vTop - 1, submerged: level <= 0 };
      }
      // No water above the bed: the BlockWet ground block is the top solid.
      return { type: "WET", id: BLOCK.WET, rgb: groundColor(x, z, ground - 1, climate), submerged: level <= 0 };
    }

    // ---- dry column: surfaceBlock at z = ground, fade 0 (Zone.cpp:2058-2064).
    const b = surfaceBlock(x, z, ground, level, hW, hE, hS, hN,
      info.cliffs, info.temp, info.hum, info.sand, 0.0, info.street,
      info.firelands, info.undead, enchantedForest, info.lavaRiver, info.poisonRiver);

    // ---- snow cap (Zone.cpp:2065-2074): gate sand <= 0.5 && street <= 0.5 &&
    // height > 0; the cap block sits at (int)height + 1. Viewer collapse: the
    // flat per-column model shows the cap AS the column colour (INFERRED —
    // adding a layer above the mesh top is a mesher change; the map bake adds
    // it as an extra voxel, WorldMap.cpp:1049-1054).
    if (info.sand <= 0.5 && info.street <= 0.5 && level > 0.0 &&
        hasLyingSnow(x, z, info.temp, hW, hE, hS, hN) !== 0.0) {
      return { type: "SNOW", id: BLOCK.SNOW, rgb: snowColor(x, z), flags: 1, submerged: false };
    }

    b.submerged = level <= 0.0;   // informational: sea plane overlays level <= 0
    return b;
  }

  global.SurfaceBlock2019 = {
    decide,
    // exposed for tests/tools:
    surfaceBlock, coverBlock, columnBlock,
    earthColor, rockColor, harvestGrassColor, sandColor, snowColor, lavaColor,
    muckColor, groundColor, hasLyingSnow, biomeElevation, villageHeight,
    locationWaterWeight,
    BLOCK, BLOCK_NAME,
  };
})(window);