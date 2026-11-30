/**
 * Cube World Omega — structure/building placement + representative geometry.
 *
 * Ground truth: the 2019 Steam-release decompile ("Tier A", repo coremaze/Infinite-Cubes,
 * `CWO-BUILD/Infinite-Cubes/release/src/cube/World*.cpp`, `World/BuildingTypes.cpp`,
 * `StructureBuilder.cpp`, `LandmarkBuilder.cpp`). See docs/STRUCTURES.md for the full
 * catalog (100 BuildingType values / 47 PlaceType site kinds / 12 BuildingKind families)
 * and the Tier-A/Tier-B (0.2.5 Omega) cross-reference.
 *
 * Every formula below is a literal, cited port — not an approximation of the *selection*
 * logic. The one deliberate approximation is biome: Tier A's `landBiome`/`findNearestRegion`
 * needs the full region/land-cell system (not ported here), so biome-gated branches use
 * this module's own position-based `biomeGuess` as a stand-in, clearly flagged below.
 */
(function (global) {
  "use strict";

  // ---- Primitive hash #1: libnoise IntValueNoise2D, World.h:45-50 — used for place-cell
  // selection (isLargePlace / placeCenter / locationType / mortalRealm). Two integer
  // coordinates in, no seed parameter anywhere in the call chain (verified: neither this
  // function nor any of its 2019 callers below thread a "world seed" through). ----
  function random2(x, y) {
    let n = (x + y * 57) | 0;
    n = (n << 13) ^ n;
    const nn = Math.imul(n, n);
    const nn60493 = Math.imul(nn, 60493);
    const innerSum = (nn60493 + 19990303) | 0;
    const nTimesSum = Math.imul(n, innerSum);
    const total = (nTimesSum + 1376312589) | 0;
    const masked = total & 0x7fffffff;
    return (100000 - Math.trunc(masked / 21474)) >>> 0;
  }

  // ---- Primitive hash #2: xorshift(13,17,5), Noise.h:44-51 — used for per-realm building
  // style/colour/size VARIANT rolls (hash(realm + salt)). ----
  function hash1(x) {
    let a = x | 0;
    a ^= a << 13; a |= 0;
    a ^= a >>> 17;
    a ^= a << 5; a |= 0;
    return a >>> 0;
  }

  const BlocksPerCell = 16, BlocksPerPlace = 1024;
  const SmallPlaceRadius = 250, LargePlaceRadius = 500, PlaceBorderNoiseReach = 32;

  function floorDiv(a, b) { return Math.floor(a / b); }

  // World.cpp:4581-4609 — deterministic from (regionX, regionY, large) alone; no seed term.
  function mortalRealm(regionX, regionY, large) {
    if (large) { regionX = floorDiv(regionX, 2) * 2; regionY = floorDiv(regionY, 2) * 2; }
    const x = floorDiv(regionX, BlocksPerCell), y = floorDiv(regionY, BlocksPerCell);
    const sw = random2(regionX + 5209343, regionY) % 30;
    switch (sw) {
      case 1: return random2(x - 1 + 31737378, y);
      case 2: return random2(x + 1 + 31737378, y);
      case 3: return random2(x + 31737378, y - 1);
      case 4: return random2(x + 31737378, y + 1);
      case 5: return random2(x - 1 + 31737378, y - 1);
      case 6: return random2(x + 1 + 31737378, y - 1);
      case 7: return random2(x - 1 + 31737378, y + 1);
      case 8: return random2(x + 1 + 31737378, y + 1);
      default: return random2(x + 31737378, y);
    }
  }

  // WorldPlaces.cpp:60-73 — exact.
  function isLargePlaceAlways(x, y) {
    return (((floorDiv(x, 2) + floorDiv(y, 2) * 5) % 7) + 7) % 7 === 1;
  }
  function isLargePlace(x, y) {
    return (random2(floorDiv(x, 2) + 3776829, floorDiv(y, 2)) & 1) === 0 || isLargePlaceAlways(x, y);
  }

  // World.h:442-457 — exact.
  function placeCenter(x, y, large) {
    if (x === 0 && y === 0) return [BlocksPerPlace / 2, BlocksPerPlace / 2];
    if (large) {
      x = floorDiv(x, 2) * 2; y = floorDiv(y, 2) * 2;
      return [
        (random2(x + 502572, y) % 984) + 532 + x * BlocksPerPlace,
        (random2(x + 2561335, y) % 984) + 532 + y * BlocksPerPlace,
      ];
    }
    return [
      (random2(x + 502572, y) % 460) + 282 + x * BlocksPerPlace,
      (random2(x + 2561335, y) % 460) + 282 + y * BlocksPerPlace,
    ];
  }

  // World.h:694-707 — exact.
  function placeInfluence(type, large, squaredDistance) {
    if (type === 0) return 0;
    const radius = large ? LargePlaceRadius : SmallPlaceRadius;
    const r2 = radius * radius;
    if (squaredDistance >= r2) return 0;
    const t = 1 - squaredDistance / r2;
    return t * t;
  }

  // ---- Biome stand-in: a position-based guess (NOT a port of landBiome/findNearestRegion;
  // see docs/STRUCTURES.md "Tier A/B scope note"). Reuses this viewer's own terrain height
  // band as a rough proxy so biome-gated branches below produce *something* contextually
  // plausible rather than nothing. ----
  const BIOME_WOODLANDS = 3, BIOME_JUNGLE = 4, BIOME_DARK_WOODS = 5, BIOME_SNOW_FOREST = 6,
    BIOME_MOUNTAINS = 7, BIOME_DESERT = 9, BIOME_SAVANNAH = 10, BIOME_DEADLANDS = 12, BIOME_FIRELANDS = 13;
  function biomeGuess(wx, wz) {
    const h = global.TGen ? global.TGen.hqOf(wx, wz) : 600;
    const n = global.TGen ? global.TGen.noise70(wx * 0.0007 + 4821, wz * 0.0007 + 1178) : 0;
    if (h > 1150) return BIOME_MOUNTAINS;
    if (n > 0.55) return BIOME_DESERT;
    if (n < -0.55) return BIOME_SNOW_FOREST;
    if (n > 0.25) return BIOME_SAVANNAH;
    if (n < -0.25) return BIOME_DARK_WOODS;
    return BIOME_WOODLANDS;
  }
  function coastType(marine, inland, coast) { return marine < 0 ? coast : inland; } // World.cpp coastType shape

  // ---- World::locationType, World.cpp:4154-4328 — exact branch structure/case numbers;
  // the few branches that depend on `marineWeight`/`findNearestRegion`+`landBiome` use
  // `biomeGuess` above instead (flagged inline). ----
  const PT = {
    None: 0, House: 1, Farm: 2, Inn: 3, Crypt: 4, Village: 5, Place6: 6, Tower: 7, Castle: 8,
    Graveyard: 9, Mountain: 10, Place11: 11, Cave: 12, Lake: 13, LavaLake: 14, AncientRuins: 15,
    CircleOfPower: 16, ManaPump: 17, Crater: 18, Volcano: 19, Tree: 20, Rock: 21, OldHut: 22,
    Island: 23, Arena: 24, Forest: 25, DarkForest: 26, EnchantedForest: 27, Canyon: 28, Rocks: 29,
    Plain: 30, Hill: 31, Grove: 32, Glade: 33, Camp: 34, BanditCamp: 35, Beach: 36, Altar: 37,
    Sanctuary: 38, Menhir: 39, Catacombs: 40, Sewers: 41, Mines: 42, Shrine: 43, Grotto: 44,
    Pyramid: 45, Temple: 46, Vault: 47,
  };
  const PT_NAME = Object.fromEntries(Object.entries(PT).map(([k, v]) => [v, k]));

  function locationType(x, y, large) {
    if (x === 0 && y === 0) return PT.House;
    if (large) {
      x = floorDiv(x, 2) * 2; y = floorDiv(y, 2) * 2;
      if ((((floorDiv(x, 2) + floorDiv(y, 2) * 5) % 7) + 7) % 7 === 1) return PT.Village;
      const center = placeCenter(x, y, true);
      const biome = biomeGuess(center[0], center[1]);
      switch (Math.trunc(random2(x + 2805729, y) % 19)) {
        case 0: return PT.Mountain;
        case 1:
          if (biome === BIOME_JUNGLE || biome === BIOME_SAVANNAH) return PT.Temple;
          if (biome === BIOME_DESERT) return PT.Pyramid;
          return PT.Castle;
        case 2: return PT.Arena;
        case 3: return PT.AncientRuins;
        case 4: return PT.Mines;
        case 5: return PT.Grotto;
        case 6: return PT.Vault;
        case 7: return PT.Volcano;
        case 8: return PT.Rock;
        case 9: return PT.LavaLake;
        case 10: return PT.Lake;
        case 11: return PT.Graveyard;
        case 12:
          if (biome >= BIOME_WOODLANDS && biome <= BIOME_SNOW_FOREST) return PT.Glade;
          return PT.Forest;
        case 13: return PT.Canyon;
        case 14: return PT.Rocks;
        case 15: return PT.Plain;
        case 16: return PT.Hill;
        case 17: return PT.DarkForest;
        case 18: return PT.EnchantedForest;
      }
      return PT.None;
    }
    let h = Math.trunc(random2(x + 2805729, y));
    if (h % 4 === 0) return PT.None;
    h = Math.trunc(h / 4);
    switch (Math.trunc((h / 2) % 24)) {
      case 0: return PT.Tower;
      case 1: return PT.ManaPump;
      case 2: return PT.Tree;
      case 3: return PT.Rock;
      case 4: return PT.OldHut;
      case 5: return PT.House;
      case 6: case 20: return PT.Graveyard;
      case 7: return PT.Crater;
      case 8: return PT.Lake;
      case 9: return PT.LavaLake;
      case 10: return PT.Farm;
      case 11: return PT.CircleOfPower;
      case 12: return PT.Rocks;
      case 13: return PT.Crypt;
      case 14: return PT.Plain;
      case 15: {
        const center = placeCenter(x, y, false);
        const biome = biomeGuess(center[0], center[1]);
        if (biome < BIOME_WOODLANDS || biome > BIOME_SNOW_FOREST || biome === BIOME_JUNGLE) return PT.Grove;
        return PT.Glade;
      }
      case 16: return PT.Grove;
      case 17: return PT.Hill;
      case 18: return PT.Camp;
      case 19: return PT.AncientRuins;
      case 21: return PT.Sanctuary;
      case 22: return PT.Altar;
      case 23: return PT.Menhir;
    }
    return PT.None;
  }

  // ---- Public: enumerate every place cell whose influence reaches into a world-space
  // rectangle (matches World::fillAreaInfo's per-cell dispatch, World.h:644-680). ----
  function placesInRect(x0, z0, x1, z1) {
    const c0x = floorDiv(x0, BlocksPerPlace) - 1, c1x = floorDiv(x1, BlocksPerPlace) + 1;
    const c0z = floorDiv(z0, BlocksPerPlace) - 1, c1z = floorDiv(z1, BlocksPerPlace) + 1;
    const out = [];
    for (let cx = c0x; cx <= c1x; cx++) {
      for (let cz = c0z; cz <= c1z; cz++) {
        const large = isLargePlace(cx, cz);
        const type = locationType(cx, cz, large);
        if (type === PT.None) continue;
        const center = placeCenter(cx, cz, large);
        const radius = large ? LargePlaceRadius : SmallPlaceRadius;
        if (center[0] + radius < x0 || center[0] - radius > x1 || center[1] + radius < z0 || center[1] - radius > z1) continue;
        const realm = mortalRealm(cx, cz, large);
        out.push({ cellX: cx, cellZ: cz, large, type, typeName: PT_NAME[type] || ("Place" + type), center, radius, realm });
      }
    }
    return out;
  }

  // ======================================================================================
  // Representative procedural geometry — real hash(realm+salt) variant rolls, StructureBuilder/
  // LandmarkBuilder recipes simplified to their defining shapes (full recipes draw columns one
  // block at a time with Sleep(0) yields for the zone worker thread; this port keeps every
  // SIZE/COLOR/STYLE formula but emits the finished voxel set directly, no yielding needed in JS).
  // ======================================================================================

  function clamp255(v) { return Math.max(0, Math.min(255, v)) / 255; }

  // StructureBuilder.cpp:139-151 (brickColor) + WorldPlaces-style per-brick noise jitter.
  function brickShade(base, x, y, z, noiseFn) {
    const n = noiseFn ? noiseFn(((z + x) >> 1) * 154 + z * 53, ((z + y) >> 1) * 154 + z * 53) : 0;
    if (n > 0.7) { const k = (n - 0.7) / 0.3 * 0.1 + 1.0; return [base[0] * k, base[1] * k, base[2] * k]; }
    return base;
  }

  // BuildingTypes.cpp: realmTowerRadius (141-145) + buildingColor's BuildingTower case (660-665)
  // + hasBattlements/hasRoof (15-28). A cylindrical watchtower, radius/colour/battlements/roof
  // all genuinely hash(realm+salt)-seeded the same way the real game rolls them.
  function generateTower(realm, baseX, baseY, baseZ) {
    const radius = (hash1(realm + 98133) % 13) + 20;          // 20..32 blocks, BuildingTypes.cpp:144
    const height = 60;                                         // buildingHeight(BuildingTower), BuildingTypes.cpp
    const shade = (hash1(realm + 708) % 150) + 100;
    const color = [
      clamp255(shade + (hash1(realm + 5323) % 50)),
      clamp255(shade + (hash1(realm + 123) % 50)),
      clamp255(shade + (hash1(realm + 223) % 50)),
    ];
    const battlements = (hash1(realm + 12003) & 1) === 0;       // BuildingTypes.cpp:17-18
    const roofed = (hash1(realm + 9063) & 1) !== 0;             // BuildingTypes.cpp:27-28
    const r = Math.max(4, Math.round(radius * 0.22));          // scaled down for the viewport (real towers are 20-32 BLOCKS wide)
    const voxels = [];
    // Cylinder shaft (StructureBuilder::cylinderShaft idiom): ring wall only, hollow core.
    for (let y = 0; y < height * 0.22; y++) {
      const steps = Math.max(8, r * 6);
      for (let i = 0; i < steps; i++) {
        const a = (i / steps) * Math.PI * 2;
        const vx = Math.round(Math.cos(a) * r), vz = Math.round(Math.sin(a) * r);
        voxels.push([baseX + vx, baseY + y, baseZ + vz, color]);
      }
    }
    if (battlements) {
      const steps = Math.max(8, r * 6);
      for (let i = 0; i < steps; i += 2) {
        const a = (i / steps) * Math.PI * 2;
        const vx = Math.round(Math.cos(a) * r), vz = Math.round(Math.sin(a) * r);
        voxels.push([baseX + vx, baseY + height * 0.22, baseZ + vz, color]);
      }
    }
    if (roofed) {
      const roofH = Math.max(3, Math.round(r * 0.6));
      for (let y = 0; y < roofH; y++) {
        const rr = r * (1 - y / roofH);
        const steps = Math.max(8, Math.round(rr * 6));
        for (let i = 0; i < steps; i++) {
          const a = (i / steps) * Math.PI * 2;
          const vx = Math.round(Math.cos(a) * rr), vz = Math.round(Math.sin(a) * rr);
          voxels.push([baseX + vx, baseY + height * 0.22 + y, baseZ + vz, [0.55, 0.22, 0.2]]);
        }
      }
    }
    return { voxels, radius, height, battlements, roofed, color };
  }

  // BuildingTypes.cpp:57-90 (houseStyle) + the painted-timber per-3x3-patch variation
  // (BuildingTypes.cpp:712-721) + a plain StructureBuilder::box shell.
  const HOUSE_STYLE_NAME = ["PlainFrame", "PaintedTimber", "MountainSlabRoof", "Timber", "DesertFlatRoof", "DarkSteepRoof", "SavannahLowRoof"];
  function houseStyle(realm, biome) {
    switch (biome) {
      case BIOME_DESERT: return 4;
      case BIOME_JUNGLE: return (hash1(realm + 8983) & 1) ? 6 : 4;
      case BIOME_SAVANNAH: return 6;
      case BIOME_DARK_WOODS: case BIOME_DEADLANDS: return 5;
      case BIOME_MOUNTAINS: return 2;
      case BIOME_WOODLANDS: case BIOME_SNOW_FOREST: return (hash1(realm + 8983) & 1) ? 1 : 3;
      default: switch (hash1(realm + 8983) & 3) { case 1: return 1; case 2: return 2; case 3: return 3; default: return 0; }
    }
  }
  function generateHouse(realm, biome, baseX, baseY, baseZ) {
    const style = houseStyle(realm, biome);
    const sizeX = 8 + (hash1(realm + 441) % 5), sizeZ = 8 + (hash1(realm + 991) % 5), sizeY = 6;
    const wallColor = style === 4 ? [0.85, 0.78, 0.55] : style === 5 ? [0.3, 0.26, 0.28] : style === 6 ? [0.8, 0.62, 0.35] : [0.72, 0.6, 0.42];
    const roofColor = style === 4 ? [0.78, 0.6, 0.35] : [0.45, 0.18, 0.15];
    const voxels = [];
    for (let x = 0; x < sizeX; x++) for (let z = 0; z < sizeZ; z++) {
      const edge = x === 0 || x === sizeX - 1 || z === 0 || z === sizeZ - 1;
      if (!edge) continue;
      const c = brickShade(wallColor, x, z, 0, random2 ? (a, b) => (random2(a, b) / 100000) * 2 - 1 : null);
      for (let y = 0; y < sizeY; y++) voxels.push([baseX + x, baseY + y, baseZ + z, c]);
    }
    if (style !== 4) { // flat-roof styles skip the peaked roof
      const peak = Math.floor(Math.min(sizeX, sizeZ) / 2);
      for (let r = 0; r <= peak; r++) {
        for (let x = r; x < sizeX - r; x++) for (let z of [r, sizeZ - 1 - r]) {
          voxels.push([baseX + x, baseY + sizeY + r, baseZ + z, roofColor]);
        }
        for (let z = r; z < sizeZ - r; z++) for (let x of [r, sizeX - 1 - r]) {
          voxels.push([baseX + x, baseY + sizeY + r, baseZ + z, roofColor]);
        }
      }
    } else {
      for (let x = 0; x < sizeX; x++) for (let z = 0; z < sizeZ; z++) voxels.push([baseX + x, baseY + sizeY, baseZ + z, roofColor]);
    }
    return { voxels, style, styleName: HOUSE_STYLE_NAME[style], sizeX, sizeY, sizeZ };
  }

  // LandmarkBuilder.cpp:286-345 (oak): trunk tapering 10%->8% of width, 4 roots, 5-10 branches,
  // leaf clumps. Simplified to a straight tapered trunk + spherical crown (full branch/root
  // recursion omitted for viewport budget) but every SIZE roll below is the real rand()-seeded
  // formula (srand() is re-seeded by the caller from a position hash before building, so this
  // is reproducible per placement exactly like the real game — see docs/STRUCTURES.md §3).
  function generateOak(seed, baseX, baseY, baseZ) {
    let s = seed >>> 0;
    const rnd = () => { s = (Math.imul(s, 1103515245) + 12345) >>> 0; return (s >>> 16) / 32768; };
    const width = 20 + Math.floor(rnd() * 20);   // 20..40
    const height = 24 + Math.floor(rnd() * 30);  // 24..54
    const trunkWood = [0.35 + rnd() * 0.15, 0.22 + rnd() * 0.1, 0.12];
    const leafGreen = [0.18 + rnd() * 0.08, 0.42 + rnd() * 0.12, 0.14];
    const radius = Math.max(1, width * 0.1);
    const voxels = [];
    for (let y = 0; y < height; y++) {
      const t = y / height, r = Math.max(1, radius * (1 - t * 0.2));
      const steps = Math.max(6, Math.round(r * 5));
      for (let i = 0; i < steps; i++) {
        const a = (i / steps) * Math.PI * 2;
        voxels.push([baseX + Math.round(Math.cos(a) * r), baseY + y, baseZ + Math.round(Math.sin(a) * r), trunkWood]);
      }
    }
    const crownR = width * 0.5 * 0.75;
    const crownSteps = Math.max(10, Math.round(crownR));
    for (let i = 0; i < crownSteps * crownSteps; i++) {
      const u = rnd() * 2 - 1, v = rnd() * 2 - 1, w = rnd() * 2 - 1;
      const len = Math.hypot(u, v, w) || 1;
      const rr = crownR * Math.cbrt(rnd());
      voxels.push([
        baseX + Math.round((u / len) * rr),
        baseY + height + Math.round((w / len) * rr * 0.6),
        baseZ + Math.round((v / len) * rr),
        leafGreen,
      ]);
    }
    return { voxels, width, height };
  }

  global.Structures = {
    random2, hash1, mortalRealm, isLargePlace, isLargePlaceAlways, placeCenter, placeInfluence,
    locationType, placesInRect, PT, PT_NAME, biomeGuess,
    generateTower, generateHouse, generateOak, houseStyle, HOUSE_STYLE_NAME,
    BlocksPerPlace, SmallPlaceRadius, LargePlaceRadius,
  };
})(window);
