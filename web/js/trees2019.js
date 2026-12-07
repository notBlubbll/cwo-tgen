/**
 * Cube World 2019 landmark TREES — zone voxels, not a mesh.
 *
 * Ground truth: Infinite-Cubes/release/src/cube/LandmarkBuilder.cpp
 * (birch 34, evergreen 125, hangingLeaves 199, jungleTree 233, oak 286,
 * ovalLeaves 372, radialPalm 522, sphere 631, stump 647, stumpFlare 678,
 * trunk 700, twig 729) and World.cpp (zoneBuildingType 6224-6294,
 * groundColors 2840, groundHashedColors 2894, harvestColors 2968,
 * borderNoise 932, findRegionNoise 2774, townSizeC/D 6579).
 *
 * This is NOT organic025.js. Class 0x1f (FUN_1800e5ea0) is a 3-voxel Leaves
 * hedge around a forest-plot rim (radius 12/16/20/24 is the corner round),
 * and with b11 = 0 the viewer only ever drew the near corner of that hedge.
 * See .opencode-findings/cwo-tree-ground-truth-2026-12-07.md.
 *
 * Placement: the viewer still decides WHICH tiles get a landmark (class 0xe
 * feature tiles). The voxel recipe is the 2019 one. Species and size are the
 * 0.2.5 placer bytes when the caller passes them (app.js); with neither set,
 * species falls back to the 2019 climate gates and size to townSizeC/D.
 * Climate (colour only) comes from World2019.sampleAt.
 *
 * OPEN: LandmarkBuilder::srand(fastRandom(cell)%10000000) then libc rand()
 * (Zone.cpp:6270). MSVCRT rand() is not reproduced. Angles, clump jitter,
 * frond count and wood brightness use World::random with cited salts instead
 * — same family as the placement hashes, NOT bit-identical to rand().
 * Tagged INFERRED at each call.
 *
 * Colours are the authored floats (channels often exceed 255). The mesher
 * divides by 255 (gfx/Renderer.cpp:4444-4447). Do not clamp before that.
 */
(function (global) {
  "use strict";

  const P = () => global.Places2019;
  const W = () => global.World2019;
  const noise = (x, y) => (global.TGen && global.TGen.noise70) ? global.TGen.noise70(x, y) : 0;

  // BlockIds.h
  const MAT_TREE = 7;          // BlockTree
  const MAT_LEAVES = 8;        // BlockLeaves
  const MAT_SNOW_LEAVES = 11;  // BlockSnowLeaves
  // WorldLayout.h:38
  const SNOW_LINE = 0.15;
  // LandmarkBuilder.cpp:20
  // (birds are particles, not voxels — not emitted)

  // World.cpp:6579-6586. `scale` is unused in the source.
  function townSizeC(zx, zy) { return (P().fastRandom(zx + 19718956, zy) % 10) + 12; } // 12..21
  function townSizeD(zx, zy) { return (P().fastRandom(zx + 50056340, zy) % 10) + 20; } // 20..29

  // Noise.h:44 — one xorshift step (13, 17, 5).
  function xorStep(x) {
    let a = x >>> 0;
    a = (a ^ (a << 13)) >>> 0;
    a = (a ^ (a >>> 17)) >>> 0;
    a = (a ^ (a << 5)) >>> 0;
    return a >>> 0;
  }

  // World.cpp:932. m_regionNoiseOffset is (0, 0) (world2019.js header).
  function borderNoise(x, y, weight) {
    if (weight > 0.75) return 0;
    return noise(x * 0.001 + 8473.0, y * 0.001 + 9438.0) + noise(x * 65, y * 77) * 0.05 - 0.2 + (1 - weight) * 0.1;
  }
  // World.cpp:2774.
  function findRegionNoise(x, y, weight) {
    return noise(x * 0.0015, y * 0.0015) + noise(x * 37, y * 37) * 0.05 - 0.2 + (1 - weight) * 0.1;
  }

  // World.cpp:6267-6294 species gates. `ground` is the 2019 level (sea = 0),
  // which the viewer stores as raw height − 500 (tgen.js heightRaw).
  function pickSpecies(zx, zy, blockX, blockY, warmth, humidity, ground) {
    const hash = P().fastRandom(zx + 302796, zy);
    if (hash % 30 === 0) {
      return (P().fastRandom(zx + 24878966, zy) & 1) !== 0 ? "stump" : "fallen";
    }
    if ((warmth > 0.75 && (ground < 20 || (hash & 7) === 0)) ||
        (warmth > 0.6 && ground < 20 && (hash & 3) === 0)) return "palm";
    if (warmth > 0.8 && humidity > 0.8) return "jungle";
    if (borderNoise(blockX, blockY, warmth) > 0.6) return "birch";
    if (warmth < 0.8 && P().fastRandom(zx + 49845325, zy) % 10 === 0) return "birch";
    if (warmth < 0.7) {
      if (findRegionNoise(blockX, blockY, warmth) > 0.3) return "evergreen";
      if (P().fastRandom(zx + 311040, zy) % 10 === 0) return "evergreen";
    }
    return "oak";
  }

  // ---- palettes (floats, unclamped) -----------------------------------------
  // World.cpp:2840 groundColors. Undead/enclave gates left at 0: World2019 has
  // no enclave() and sampleAt's undead is not threaded through here.
  // INFERRED: those tints are off unless a caller passes them.
  function groundColors(temperature) {
    let bottom = [0, 180, 100], top = [255, 320, 0];
    if (temperature < SNOW_LINE) { bottom = [200, 280, 400]; top = [200, 280, 400]; }
    return { bottom, top };
  }
  // World.cpp:2894. Seed increments inside one argument list are unsequenced
  // in the source; this walks them left to right. INFERRED order.
  function groundHashedColors(x, y) {
    let seed = xorStep((xorStep(y >>> 0) + (x >>> 0)) >>> 0);
    const next = () => { const v = xorStep(seed); seed = (seed + 1) >>> 0; return v; };
    const bottom = [next() % 10, next() % 50 + 100, next() % 80 + 50];
    const top = [next() % 10, next() % 50 + 100, next() % 80 + 50];
    return { bottom, top };
  }
  // World.cpp:2968 harvestColors, the warm/dry branch and the dry/purple
  // branches. Lying-snow and enclave gates omitted (no hasLyingSnow port).
  // INFERRED: snow leaves are the temperature < 0.15 test only.
  function harvestColors(x, y, temperature, humidity) {
    let seed = (xorStep(((Math.imul(x | 0, 100) + 43243) >>> 0)) +
                xorStep(((Math.imul(y | 0, 100) + 983) >>> 0))) >>> 0;
    const next = () => { const v = xorStep(seed); seed = (seed + 1) >>> 0; return v; };
    let bottom, top;
    if ((next() % 1000) / 1000 < (temperature - 0.2) * 5 || next() % 3 === 0) {
      bottom = [next() % 20, next() % 60 + 100, next() % 30];
      const shift = (0.5 - humidity) * 80;
      bottom[0] += shift;
      if (humidity > 0.5) bottom[2] -= shift;
      const lighter = next() % 100 + 50;
      top = [bottom[0] + lighter, bottom[1] + lighter, bottom[2]];
      bottom = [bottom[0] - 20, bottom[1] - 20, bottom[2] + 80];
    } else if (humidity < 0.5) {
      bottom = [next() % 55 + 200, next() % 150, next() % 50];
      const lighter = next() % 100 + 60;
      top = [bottom[0] + lighter, bottom[1] + lighter, bottom[2]];
    } else if (next() % 2 === 0) {
      bottom = [next() % 100 + 150, 0, next() % 230];
      const shade = next() % 80;
      bottom = [bottom[0] + shade, bottom[1] + shade, bottom[2] + shade];
      const lighter = next() % 50 + 100;
      top = [bottom[0] + lighter, bottom[1] + lighter, bottom[2] + lighter];
    } else {
      bottom = [next() % 50 + 180, next() % 50 + 120, next() % 50 + 240];
      const lighter = next() % 50 + 100;
      top = [bottom[0] + lighter, bottom[1] + lighter, bottom[2] + lighter];
    }
    return { bottom, top };
  }

  // LandmarkBuilder.cpp:614. rand() replaced — see header. INFERRED.
  function randomWoodColor(salt) {
    const brightness = (P().fastRandom(salt, 1) % 10000) / 10000;
    const g = (P().fastRandom(salt, 2) % 20) + 160;
    return [260 + 40 * brightness, g + 40 * brightness, 60 + 30 * brightness];
  }
  // INFERRED stand-in for rand() * TwoPi / RAND_MAX.
  function randAngle(salt) {
    return ((P().fastRandom(salt, 3) % 100000) / 100000) * Math.PI * 2;
  }
  function randUnit(salt) { return (P().fastRandom(salt, 4) % 100000) / 100000; }

  // ---- voxel sink -----------------------------------------------------------
  // One block per cell; a later write replaces an earlier one (setBlock does).
  function Sink() {
    this.map = new Map();
    this.n = 0;
  }
  Sink.prototype.put = function (x, y, z, c, mat) {
    if (!Number.isFinite(c[0]) || !Number.isFinite(c[1]) || !Number.isFinite(c[2])) return;
    const k = x + "|" + y + "|" + z;
    this.map.set(k, { x: x, y: y, z: z, c: [c[0], c[1], c[2]], mat: mat });
  };
  Sink.prototype.has = function (x, y, z) { return this.map.has(x + "|" + y + "|" + z); };
  Sink.prototype.list = function () { return Array.from(this.map.values()); };

  // Gradient state, LandmarkBuilder.h setGradient / colorAt (cpp:101).
  function Painter(sink) {
    this.sink = sink;
    this.lo = 0; this.hi = 0;
    this.lc = [255, 255, 255]; this.uc = [255, 255, 255];
    this.fleck = false;
  }
  Painter.prototype.gradient = function (z0, z1, c0, c1) {
    this.lo = z0 | 0; this.hi = z1 | 0; this.lc = c0; this.uc = c1;
  };
  Painter.prototype.colorAt = function (x, y, z) {
    // birch fleck: hash(x + 1234 + hash(y + hash(z))) & 7 == 0 → (50,50,50)
    if (this.fleck) {
      const h = xorStep((x + 1234 + xorStep((y + xorStep(z >>> 0)) >>> 0)) >>> 0);
      if ((h & 7) === 0) return [50, 50, 50];
    }
    if (z <= this.lo) return this.lc;
    if (z >= this.hi) return this.uc;
    const t = (z - this.lo) / (this.hi - this.lo);
    return [
      this.lc[0] * (1 - t) + this.uc[0] * t,
      this.lc[1] * (1 - t) + this.uc[1] * t,
      this.lc[2] * (1 - t) + this.uc[2] * t,
    ];
  };
  Painter.prototype.block = function (x, y, z, mat, scale) {
    const src = this.colorAt(x, y, z);
    // colorAt returns this.lc / this.uc themselves when z is outside the span.
    // Scaling that array in place wrote the brightness back into the gradient,
    // so every later interior voxel compounded it (oak/evergreen trunks came
    // out ~10000 instead of the authored ~300). C++ colorAt returns a value.
    const c = [src[0], src[1], src[2]];
    if (scale && scale !== 1) { c[0] *= scale; c[1] *= scale; c[2] *= scale; }
    this.sink.put(x | 0, y | 0, z | 0, c, mat);
  };

  // LandmarkBuilder.cpp:700. Interior (more than one block inside the bark)
  // gets brightness (floor(hypot) % 2) * 0.2 + 1.3. BlockTree.
  function trunk(p, x, y, z, r0, r1, height) {
    const h = height | 0;
    if (h < 2) return; // source divides by (height - 1); comment at line 703
    for (let level = 0; level < h; level++) {
      const progress = level / (h - 1);
      let radius = (1 - progress) * r0 + progress * r1;
      if (radius < 1) radius = 1;
      // forEachColumn is half-open [x0, x1) (CaveBuilder.h:24). The source
      // passes x-(int)r-1 .. x+(int)r+2, so the last included column is +r+1.
      const lo = (radius | 0) + 1;
      const hi = (radius | 0) + 2;
      for (let by = y - lo; by < y + hi; by++) {
        for (let bx = x - lo; bx < x + hi; bx++) {
          const dx = (bx - x) + 0.5, dy = (by - y) + 0.5;
          const d2 = dy * dy + dx * dx;
          if (d2 > radius * radius) continue;
          let scale = 1;
          if (d2 < (radius - 1) * (radius - 1)) scale = ((Math.sqrt(d2) | 0) % 2) * 0.2 + 1.3;
          p.block(bx, by, z + level, MAT_TREE, scale);
        }
      }
    }
  }

  // cpp:631. Sphere of BlockTree, +0.5 on all three axes.
  function sphere(p, x, y, z, radius) {
    const lo = (radius | 0) + 1, hi = (radius | 0) + 2; // half-open, CaveBuilder.h:24
    for (let by = y - lo; by < y + hi; by++) {
      for (let bx = x - lo; bx < x + hi; bx++) {
        for (let dz = (-radius - 1) | 0; dz <= radius + 1; dz++) {
          const dx = (bx - x) + 0.5, dy = (by - y) + 0.5, hh = dz + 0.5;
          if (dy * dy + dx * dx + hh * hh > radius * radius) continue;
          p.block(bx, by, z + dz, MAT_TREE, 1);
        }
      }
    }
  }

  // cpp:86. A line of spheres. Z advances by progress * direction.z, so the
  // limb curves upward. Returns the tip block.
  function buildBranch(p, x, y, z, dir, r0, r1, count) {
    let px = x, py = y, pz = z;
    const n = count | 0;
    if (n < 2) return [x | 0, y | 0, z | 0];
    for (let step = 0; step < n; step++) {
      const progress = step / (n - 1);
      sphere(p, px | 0, py | 0, pz | 0, (1 - progress) * r0 + progress * r1);
      px += dir[0]; py += dir[1]; pz += progress * dir[2];
    }
    return [px | 0, py | 0, pz | 0];
  }

  // cpp:729. A single-voxel twig, same curved step, BlockTree.
  function twig(p, x, y, z, dir, count) {
    let px = x, py = y, pz = z;
    const n = count | 0;
    if (n < 2) return [x | 0, y | 0, z | 0];
    for (let step = 0; step < n; step++) {
      const progress = step / (n - 1);
      p.block(px | 0, py | 0, pz | 0, MAT_TREE, 1);
      px += dir[0]; py += dir[1]; pz += progress * dir[2];
    }
    return [px | 0, py | 0, pz | 0];
  }

  // Four diagonal roots. Oak/jungle/stump start at z+1, birch at z (cpp:44, 257).
  function roots(p, x, y, z, radius) {
    const rootR = Math.max(1, radius * 0.75);
    const len = (radius + radius) | 0;
    if (len < 2) return;
    buildBranch(p, x, y, z, [1, 0, -1], rootR, rootR, len);
    buildBranch(p, x, y, z, [-1, 0, -1], rootR, rootR, len);
    buildBranch(p, x, y, z, [0, 1, -1], rootR, rootR, len);
    buildBranch(p, x, y, z, [0, -1, -1], rootR, rootR, len);
  }

  // LandmarkBuilder.cpp:370-382. The source fills every cell of the ellipsoid
  // (`dx²+dy²+vertical² <= 1`), and the comment calls it an ellipsoid whose
  // height is displaced — a solid, not a shell. `vertical = dz/halfHeight +
  // noise*0.3` is one value per column (two cycles per radius). On the voxel
  // grid that shift opens 1-cell windows (leaf, air, leaf) and enclosed
  // cavities: 26..100 windows and up to 7 cavities on survey oaks, measured
  // before this change. The core stays the undisplaced ellipsoid (convex, so
  // a column is a solid run and a cardinal gap cannot open). The noise only
  // adds the outward rag, the part of the displaced surface that sticks out
  // past the core.
  function leafInside(horiz, baseV, displacement) {
    if (horiz + baseV * baseV <= 1) return true;
    const vertical = baseV + displacement;
    return horiz + vertical * vertical <= 1;
  }

  // cpp:372. Only air is written: a cell already holding a block is left alone.
  function ovalLeaves(p, x, y, z, radius, halfHeight, snow) {
    if (!(radius > 0) || !(halfHeight > 0)) return;
    const mat = snow ? MAT_SNOW_LEAVES : MAT_LEAVES;
    const lo = (radius | 0) + 1, hi = (radius | 0) + 2;
    const z0 = (-halfHeight - 2) | 0;
    for (let by = y - lo; by < y + hi; by++) {
      for (let bx = x - lo; bx < x + hi; bx++) {
        const displacement = noise(bx * 2 / radius, by * 2 / radius) * 0.3;
        const dx = ((bx - x) + 0.5) / radius;
        const dy = ((by - y) + 0.5) / radius;
        const horiz = dy * dy + dx * dx;
        for (let dz = z0; dz <= halfHeight + 2; dz++) {
          if (!leafInside(horiz, dz / halfHeight, displacement)) continue;
          if (p.sink.has(bx, by, z + dz)) continue; // BlockAir / BlockWater only
          p.block(bx, by, z + dz, mat, 1);
        }
      }
    }
  }

  // cpp:199. The same ellipsoid, plus a hanging strand on 1 column in 20.
  function hangingLeaves(p, x, y, z, radius, halfHeight) {
    if (!(radius > 0) || !(halfHeight > 0)) return;
    const lo = (radius | 0) + 1, hi = (radius | 0) + 2;
    const z0 = (-halfHeight - 2) | 0;
    for (let by = y - lo; by < y + hi; by++) {
      for (let bx = x - lo; bx < x + hi; bx++) {
        const displacement = noise(bx * 2 / radius, by * 2 / radius) * 0.3;
        const dx = ((bx - x) + 0.5) / radius;
        const dy = ((by - y) + 0.5) / radius;
        const horiz = dy * dy + dx * dx;
        for (let dz = z0; dz <= halfHeight + 2; dz++) {
          if (!leafInside(horiz, dz / halfHeight, displacement)) continue;
          const bz = z + dz;
          if (p.sink.has(bx, by, bz)) continue;
          p.block(bx, by, bz, MAT_LEAVES, 1);
          // salts 738 and 1993 (cpp:218-221)
          const h = xorStep((bx + xorStep((by + xorStep(bz >>> 0)) >>> 0)) >>> 0);
          if (h % 20 !== 0) continue;
          let length = xorStep((bx + 738 + xorStep((by + xorStep(bz >>> 0)) >>> 0)) >>> 0) % 10;
          if ((xorStep((bx + xorStep((by + 1993 + xorStep(bz >>> 0)) >>> 0)) >>> 0) & 3) === 0) length += length;
          for (let drop = 0; drop < length; drop++) {
            p.block(bx, by, bz - drop - 1, MAT_LEAVES, 1);
          }
        }
      }
    }
  }

  // cpp:114. A flat disc. Evergreen uses it for every branch step.
  function disk(p, x, y, z, radius, mat) {
    const lo = (radius | 0) + 1, hi = (radius | 0) + 2;
    for (let by = y - lo; by < y + hi; by++) {
      for (let bx = x - lo; bx < x + hi; bx++) {
        const dx = bx - x, dy = by - y;
        if (dy * dy + dx * dx > radius * radius) continue;
        p.block(bx, by, z, mat, 1);
      }
    }
  }

  // One pass over the union of several leaf ellipsoids. The source calls
  // ovalLeaves once per tip and each call resets the gradient, so the last
  // tip repaints every shared cell. Walking the union once keeps the shape
  // (a cell is inside if ANY ellipsoid contains it) and shades it from the
  // first ellipsoid that owns it. hanging=true uses the strand rule.
  function shadeTips(p, balls, fol, snow, hanging) {
    let x0 = Infinity, x1 = -Infinity, y0 = Infinity, y1 = -Infinity, z0 = Infinity, z1 = -Infinity;
    const ready = [];
    for (const b of balls) {
      const cx = b.tip[0], cy = b.tip[1], cz = b.tip[2] + 1;
      const r = b.leafR, h = b.half;
      ready.push({ cx, cy, cz, r, h });
      const lo = (r | 0) + 1;
      x0 = Math.min(x0, cx - lo); x1 = Math.max(x1, cx + (r | 0) + 2);
      y0 = Math.min(y0, cy - lo); y1 = Math.max(y1, cy + (r | 0) + 2);
      z0 = Math.min(z0, cz + ((-h - 2) | 0)); z1 = Math.max(z1, cz + h + 2);
    }
    const mat = snow ? MAT_SNOW_LEAVES : MAT_LEAVES;
    for (let by = y0; by < y1; by++) {
      for (let bx = x0; bx < x1; bx++) {
        for (let bz = z0; bz <= z1; bz++) {
          if (p.sink.has(bx, by, bz)) continue;
          let owner = null;
          for (const b of ready) {
            const dx = ((bx - b.cx) + 0.5) / b.r;
            const dy = ((by - b.cy) + 0.5) / b.r;
            const displacement = noise(bx * 2 / b.r, by * 2 / b.r) * 0.3;
            // Same solid-core rule as ovalLeaves (LandmarkBuilder.cpp:376-382).
            if (leafInside(dx * dx + dy * dy, (bz - b.cz) / b.h, displacement)) { owner = b; break; }
          }
          if (!owner) continue;
          const half = owner.h;
          p.gradient((owner.cz - half) | 0, (owner.cz + half) | 0, fol.bottom, fol.top);
          p.block(bx, by, bz, mat, 1);
          if (!hanging) continue;
          const hsh = xorStep((bx + xorStep((by + xorStep(bz >>> 0)) >>> 0)) >>> 0);
          if (hsh % 20 !== 0) continue;
          let length = xorStep((bx + 738 + xorStep((by + xorStep(bz >>> 0)) >>> 0)) >>> 0) % 10;
          if ((xorStep((bx + xorStep((by + 1993 + xorStep(bz >>> 0)) >>> 0)) >>> 0) & 3) === 0) length += length;
          for (let drop = 0; drop < length; drop++) p.block(bx, by, bz - drop - 1, MAT_LEAVES, 1);
        }
      }
    }
  }

  // ---- species ----------------------------------------------------------------
  // cpp:34. White flecked trunk, constant radius 5% of width, five twigs.
  function birch(p, x, y, z, width, height, temperature) {
    p.fleck = true;
    p.gradient(z, z + height, [255, 300, 300], [255, 300, 300]);
    const radius = Math.max(1, width * 0.05);
    trunk(p, x, y, z, radius, radius, height);
    roots(p, x, y, z, radius);
    p.fleck = false;
    const fol = groundColors(temperature);
    const tips = [[x, y, z + height]];
    for (let branch = 0; branch < 5; branch++) {
      const angle = randAngle((x * 5 + branch) ^ (y + z));
      const tip = twig(p, x, y, z + (height / 2 | 0) + (branch * (height / 2 | 0) / 4 | 0),
        [Math.cos(angle), Math.sin(angle), 0.5], width / 3 | 0);
      tips.push(tip);
    }
    const snow = temperature < SNOW_LINE;
    // The six ellipsoids overlap heavily. Shade each cell from the first tip
    // whose ellipsoid contains it (ovalLeaves already skips occupied cells),
    // instead of repainting the same voxel up to six times.
    const balls = tips.map((tip, i) => {
      const leafR = (0.5 + randUnit(tip[0] + i * 13) * 0.25) * (width * 0.5);
      return { tip, leafR, half: leafR * 0.5 };
    });
    shadeTips(p, balls, fol, snow, false);
  }

  // cpp:286. Tapered trunk, sphere branches, one ellipsoid (five clumps only
  // when the leaf radius exceeds 16, which a normal 20..29 width never does:
  // width*0.5*0.75 <= 10.875).
  function oak(p, x, y, z, width, height, temperature, humidity) {
    const fol = harvestColors(x, y, temperature, humidity);
    const wood0 = randomWoodColor(x + 17);
    const wood1 = randomWoodColor(y + 29);
    p.gradient(z, z + height, wood0, wood1);
    const radius = Math.max(1, width * 0.1);
    trunk(p, x, y, z, radius, radius * 0.8, height);
    roots(p, x, y, z + 1, radius);
    const branchR = Math.max(1, radius * 0.5);
    let branchCount = width <= 30 ? 5 : 8;
    if (height > 50) branchCount = 10;
    const tips = [[x, y, z + height]];
    const span = Math.min(15, width / 2 | 0);
    for (let branch = 0; branch < branchCount; branch++) {
      const angle = randAngle(x * 8 + branch * 3 + y);
      const bz = z + (height / 2 | 0) + (branch * (height / 2 | 0) / (branchCount - 1) | 0);
      tips.push(buildBranch(p, x, y, bz, [Math.cos(angle), Math.sin(angle), 1], branchR, branchR, span));
    }
    // hot (>=0.7) and dry (<0.3) → flat 0.15, else U(0.35, 0.70)
    const aspect = (temperature >= 0.7 && humidity < 0.3) ? 0.15 : (0.35 + randUnit(x + y) * 0.35);
    const snow = temperature < SNOW_LINE;
    const leafR = width * 0.5 * 0.75;
    if (leafR > 16) {
      // Great oak only (width 50): five clumps per tip. A normal tree's leaf
      // radius is at most 10.875, so this branch never runs for one.
      for (let i = 0; i < tips.length; i++) {
        const tip = tips[i];
        for (let clump = 0; clump < 5; clump++) {
          const cr = (P().fastRandom(tip[0] + clump, tip[1]) % 7) + 6; // 6..12
          const jx = (randUnit(tip[0] + clump) * 2 - 1) * 5;
          const jy = (randUnit(tip[1] + clump) * 2 - 1) * 5;
          const jz = randUnit(tip[2] + clump) * 5 - 2.5;
          p.gradient(0, 1, fol.bottom, fol.top);
          ovalLeaves(p, (tip[0] + jx) | 0, (tip[1] + jy) | 0, (tip[2] + jz + 1) | 0,
            cr, aspect * cr, snow);
        }
      }
    } else {
      const balls = tips.map((tip) => ({ tip, leafR, half: leafR * aspect }));
      shadeTips(p, balls, fol, snow, false);
    }
  }

  // cpp:233. Untapered trunk, five sphere branches, hanging foliage.
  function jungle(p, x, y, z, width, height, temperature, humidity) {
    const fol = harvestColors(x, y, temperature, humidity);
    p.gradient(z, z + height, [200, 150, 80], [fol.bottom[0] * 0.5, fol.bottom[1] * 0.5, fol.bottom[2] * 0.5]);
    const radius = Math.max(1, width * 0.1);
    trunk(p, x, y, z, radius, radius, height);
    roots(p, x, y, z + 1, radius);
    const branchR = Math.max(1, radius * 0.5);
    const tips = [[x, y, z + height]];
    for (let branch = 0; branch < 5; branch++) {
      const angle = randAngle(x * 11 + branch + z);
      const bz = z + (height / 2 | 0) + (branch * (height / 2 | 0) / 4 | 0);
      tips.push(buildBranch(p, x, y, bz, [Math.cos(angle), Math.sin(angle), 1], branchR, branchR, width / 2 | 0));
    }
    const balls = tips.map((tip, i) => {
      const leafR = (0.75 + randUnit(tip[0] + i * 7) * 0.25) * (width * 0.5);
      return { tip, leafR, half: leafR * 0.5 };
    });
    shadeTips(p, balls, fol, false, true);
  }

  // cpp:125. Flared trunk (cubic ease), then 30 spiralling leaf discs.
  // The wood gradient is overwritten by the foliage gradient before any disc
  // is drawn (cpp:152), so the flare comes out foliage-coloured. Kept as is.
  function evergreen(p, x, y, z, width, height, temperature) {
    const fol = groundHashedColors(x, y);
    let H = height;
    const halfWidth = (width * 0.5) | 0;
    H = (halfWidth * 1.5 + H) | 0;
    const trunkR = Math.max(halfWidth * 0.15, 1);
    // stumpFlare (cpp:678) from z-1, radius eases with 1 - remaining^3.
    if (H >= 2) {
      p.gradient(z, z + H, fol.bottom, fol.top);
      for (let level = 0; level < H; level++) {
        const remaining = 1 - level / (H - 1);
        const progress = 1 - remaining * remaining * remaining;
        const radius = (1 - progress) * trunkR + progress * 0.5;
        const lim = radius | 0;
        for (let dy = -lim; dy <= radius; dy++) {
          for (let dx = -lim; dx <= radius; dx++) {
            if (dy * dy + dx * dx > radius * radius) continue;
            p.block(x + dx, y + dy, z - 1 + level, MAT_TREE, 1);
          }
        }
      }
    }
    p.gradient(z + (H / 4 | 0), z + H, fol.bottom, fol.top);
    let angle = randAngle(x + y * 3);
    const first = 0.2 + randUnit(x * 3 + y) * 0.2; // U(0.20, 0.40)
    for (let branch = 0; branch < 30; branch++) {
      angle += 0.3 * Math.PI;
      const progress = branch * (1 - first) / 30 + first;
      const remaining = 1 - progress;
      const spread = remaining + remaining;
      const cx = x, cy = y, cz = H * progress + z;
      const tipx = cx + Math.cos(angle) * halfWidth * spread;
      const tipy = cy + Math.sin(angle) * halfWidth * spread;
      const tipz = cz + (-halfWidth * 0.3 * spread);
      const count = H / 3 | 0;
      for (let step = count; step > 0; step--) {
        const fraction = step / count;
        const inward = 1 - fraction;
        const px = tipx + (cx - tipx) * inward;
        const py = tipy + (cy - tipy) * inward;
        const pz = tipz + (cz - tipz) * inward;
        const inner = inward * trunkR * remaining;
        const radius = Math.max(fraction + fraction + inner + inner, 2);
        disk(p, px | 0, py | 0, pz | 0, radius, MAT_LEAVES);
        if (temperature < SNOW_LINE) disk(p, px | 0, py | 0, (pz + 1) | 0, radius, MAT_SNOW_LEAVES);
      }
    }
    p.block(x, y, z + H + 1, MAT_LEAVES, 1);
    p.block(x, y, z + H, MAT_LEAVES, 1);
    p.block(x, y, z + H - 1, MAT_LEAVES, 1);
  }

  // cpp:522. Bent tapering trunk (levels from -3), then 5..7 cubic fronds.
  function palm(p, x, y, z, width, height, temperature, humidity) {
    const fol = harvestColors(x, y, temperature, humidity);
    const H = (height * 1.2) | 0;
    p.gradient(z, z + H, [200, 150, 80], [200, 150, 80]);
    const radius = Math.max(1, width * 0.1);
    const angle = randAngle(x * 19 + y);
    let bendX = Math.cos(angle), bendY = Math.sin(angle);
    const bend = randUnit(x + y * 19);
    bendX *= bend; bendY *= bend;
    let apex = [x, y, z];
    for (let level = -3; level < H; level++) {
      const progress = Math.max(0, level / (H - 1));
      let layer = radius - progress * 0.75 * radius;
      if (layer < 1) layer = 1;
      const remaining = 1 - progress;
      const displacement = (1 - remaining * remaining) * 0.25 * width;
      const cx = x + bendX * displacement;
      const cy = y + bendY * displacement;
      // C++ integer division (cpp:574). JS `/` is float, so truncate first.
      const scale = (((((level / 2) | 0) % 2 + 2) % 2) * 0.15 + 0.85);
      const lo = (layer | 0) + 1, hi = (layer | 0) + 2;
      const ix = cx | 0, iy = cy | 0;
      for (let by = iy - lo; by < iy + hi; by++) {
        for (let bx = ix - lo; bx < ix + hi; bx++) {
          const dx = (bx + 0.5) - (cx + 0.5), dy = (by + 0.5) - (cy + 0.5);
          if (dy * dy + dx * dx > layer * layer) continue;
          p.block(bx, by, z + level, MAT_TREE, scale);
        }
      }
      apex = [ix, iy, z + level];
    }
    const frondCount = (P().fastRandom(x + 41, y) % 3) + 5; // rand()%3+5
    p.gradient(z + (H / 2 | 0), z + H, fol.bottom, fol.top);
    for (let frond = 0; frond < frondCount; frond++) {
      const direction = (frond + frond) * Math.PI / frondCount + angle;
      const dx = Math.cos(direction), dy = Math.sin(direction);
      const drop = (P().fastRandom(x + frond, y + 7) % (H / 2 | 0 || 1)) + (H / 2 | 0);
      const length = width / 2 | 0;
      for (let step = 0; step < length; step++) {
        const progress = step / length;
        const curve = progress * progress * progress;
        const next = (step + 1) / length;
        const nextCurve = next * next * next;
        const upperZ = (apex[2] - drop * curve * 0.5 + 1) | 0;
        const lowerZ = (apex[2] - nextCurve * drop * 0.5 + 1) | 0;
        const span = (1 - curve) * 5;
        const centerX = apex[0] + dx * step, centerY = apex[1] + dy * step;
        for (let bz = lowerZ; bz <= upperZ; bz++) {
          for (let cross = (-span * 0.5) | 0; cross <= span * 0.5; cross++) {
            const bx = (centerX - dy * cross) | 0;
            const by = (centerY + dx * cross) | 0;
            if (p.sink.has(bx, by, bz)) continue; // isOpen()
            p.block(bx, by, bz, MAT_LEAVES, 1);
          }
        }
      }
    }
  }

  // cpp:647. A short trunk, height = radius + 1 (the passed height is only
  // the colour span). Four roots.
  function stump(p, x, y, z, width, height, temperature, humidity) {
    const fol = harvestColors(x, y, temperature, humidity);
    const wood = randomWoodColor(x + 53);
    const top = [
      (wood[0] * 0.25 + fol.bottom[0] * 0.75) * 0.5,
      (wood[1] * 0.25 + fol.bottom[1] * 0.75) * 0.5,
      (wood[2] * 0.25 + fol.bottom[2] * 0.75) * 0.5,
    ];
    p.gradient(z, z + height, wood, top);
    const radius = Math.max(1, width * 0.1);
    roots(p, x, y, z + 1, radius);
    trunk(p, x, y, z, radius, radius, (radius + 1) | 0);
  }

  // cpp:398, the X-axis twin. Radius 2..5, length = the landmark width, sunk
  // by radius-2. Hollow one time in three. Two twigs, tiny leaves.
  function fallen(p, x, y, z, width, temperature, humidity) {
    const fol = harvestColors(x, y, temperature, humidity);
    const radius = (P().fastRandom(x + 71, y) % 4) + 2;
    const hollow = P().fastRandom(x + 73, y) % 3 === 0;
    const base = ((radius - 2) + z) | 0;
    const wood = randomWoodColor(x + 79);
    const lower = [(wood[0] + 20) * 0.5, (wood[1] + 100) * 0.5, (wood[2] + 30) * 0.5];
    p.gradient(base, base + width, lower, wood);
    for (let step = 0; step < width; step++) {
      const lim = (radius | 0) + 1;
      for (let dy = -lim; dy <= lim; dy++) {
        for (let dz = -lim; dz <= lim; dz++) {
          const ddy = dy + 0.5, ddz = dz + 0.5;
          const d2 = ddy * ddy + ddz * ddz;
          if (d2 > radius * radius) continue;
          if (hollow && d2 < (radius - 1) * (radius - 1)) continue;
          let scale = 1;
          if (!hollow && d2 < (radius - 1) * (radius - 1)) scale = ((Math.sqrt(d2) | 0) % 2) * 0.2 + 1.3;
          p.block(x + step, y + dy, base + dz, MAT_TREE, scale);
        }
      }
    }
    for (let t = 0; t < 2; t++) {
      if (P().fastRandom(x + t, y + 91) % 2) continue;
      const at = P().fastRandom(x + t * 5, y) % width;
      const angle = randAngle(x + t * 17);
      twig(p, x + at, y, base, [0, Math.cos(angle), Math.sin(angle) * 0.5], 3);
    }
    const leafR = 1 + randUnit(x + y);
    p.gradient(base, base + 2, fol.bottom, fol.top);
    ovalLeaves(p, x + (width / 2 | 0), y, base + (radius | 0), leafR, leafR, temperature < SNOW_LINE);
  }

   /**
    * build(worldX, worldZ, biome, groundHeight, opts) -> [{x, y, z, c:[r,g,b], mat}]
    *
    * worldX/worldZ: the tile-centre anchor in world voxels (the viewer's
    * cell-centre stamp). biome is accepted and ignored.
    * groundHeight: viewer raw height (sea = 500). Returned z is relative to
    * it, matching Organic025.build's contract (app.js adds groundH - baseY).
    * Returned x/y are offsets from the anchor.
    *
    * opts.species: the placer's cell[0xe] (tileRec.species), already mapped by
    * the caller — 1/2 oak, 3 evergreen, 4 birch, 5 palm, 6 jungle
    * (.opencode-findings/cwo-tree-gen-025-function-2026-12-07.md §1,
    * FUN_18048a380 / 18048efc0 / 18048e160 / 18048cae0 / 18048c030). Absent →
    * the 2019 climate gates (pickSpecies). opts.size: the placer's cell[8]
    * (tileRec.sizeByte, 4..29). Absent → townSizeC/D.
    *
    * Width/height from that one byte is INFERRED. The 2019 builders take two
    * rolls (townSizeD = width 20..29, townSizeC = height 12..21) and the 0.2.5
    * builders consume the byte twice with different roles (oak/birch/jungle:
    * FUN_180488440's stack count is cell[8] while the radius comes from
    * param_7 = trunc(cell[8]*0.5 + roll%7 + 10); palm height is trunc(cell[8]*1.2),
    * evergreen height is trunc(param_7*1.5 + cell[8]) — tree-gen findings §2-3).
    * Fed straight in, cell[8] 8..23 makes every trunk radius max(1, 0.1*byte) = 1
    * and every canopy a couple of voxels, which is not either recipe. Mapping:
    *   width  = sizeByte            (the radius/spread roll, townSizeD's slot)
    *   height = trunc(sizeByte*0.5) + (h3%7) + 10
    * where h3 is the dispatcher's size roll
    * (tree-gen findings §2, salt 0x2206e214, `% 7` via 0x24924925). For the
    * rare sizes 8..23 that is 14..28, against townSizeC's 12..21. Palm and
    * evergreen then re-derive their own column height from `height`
    * (palm *1.2, evergreen halfWidth*1.5+H), so the placer's cell[8] still
    * reaches the size the silhouettes scale with.
    */
  // World.cpp:5245 rockColor, the temperature branch only. Undead and firelands
  // are not threaded through (same omission as groundColors above).
  function rockColor(x, y, z, temperature) {
    const shade = noise(y * 0.1 + 98984.0, z * 0.4) + noise(x * 0.1, z * 0.4);
    const s = (shade * 0.5 + 1.0) * 0.5;
    let red = 210, green = 210, blue = 210;
    if (temperature > 0.6) {
      const t = Math.min(1, (temperature - 0.6) / 0.3);
      blue = t * -130 + 210;
      red = t * 110 + 210;
      green = t * 10 + 210;
    }
    const k = 1 + s * 0.3;
    return [red * k, green * k, blue * k];
  }

  // CaveBuilder.cpp:389 raiseBoulder + :372 ellipsoidContains.
  // Zone.cpp:6356 draws BuildingBoulder this way (not the 0.2.5 shrine cross).
  // The dome sits on the ground: height = max(0, z-centre), half-axes are
  // size/2. Sizes are townSizeD / townSizeC (Zone.cpp:6252-6261, the boulder
  // arm does not take the rock 64/40 override).
  function boulder(worldX, worldZ, groundHeight) {
    if (!Number.isFinite(groundHeight) || !P()) return [];
    const ax = worldX | 0, az = worldZ | 0;
    const zx = Math.floor(ax / 16), zy = Math.floor(az / 16);
    const sizeX = townSizeD(zx, zy);
    const sizeZ = townSizeC(zx, zy);
    const temperature = W() ? W().sampleAt(ax, az).temperature : 0.5;
    const out = [];
    const lim = (sizeX * 0.5 + 2) | 0;
    const top = (sizeZ * 0.5 + 2) | 0;
    const hx = sizeX * 0.5, hz = sizeZ * 0.5;
    for (let y = -lim; y <= lim; y++) {
      for (let x = -lim; x <= lim; x++) {
        for (let z = 0; z <= top; z++) {
          const roughX = noise(y * 0.02 + 3432.0, z * 0.02 + 65465.0) * 0.25 + x / hx;
          const roughY = noise(x * 0.02 + 4374.0, z * 0.02 + 7665.0) * 0.75 + y / hx;
          const roughZ = noise(x * 0.04 + 4374.0, y * 0.04 + 9898.0) * 0.5 + z / hz;
          if (roughX * roughX + roughY * roughY + roughZ * roughZ > 1) continue;
          // rockColor is ~210. The feature mesher divides by 255 and solid.vert
          // doubles, so the raw float clamps to white. 0.32 lands the grey near
          // 0.55 after that double (a stone, not a slab of light).
          const rc = rockColor(ax + x, az + y, (groundHeight | 0) + z, temperature);
          out.push({
            x: x, y: y, z: z,
            c: [rc[0] * 0.32, rc[1] * 0.32, rc[2] * 0.32],
            mat: 6,
          });
        }
      }
    }
    out.species = "boulder";
    out.width = sizeX;
    out.height = sizeZ;
    return out;
  }

  // Close 1-voxel canopy windows and enclosed leaf cavities. Iterates because
  // filling one gap can complete another pair. Stops when no air cell still
  // has leaves on both sides of an axis — that is exactly "no window".
  function closeCanopy(sink) {
    const isLeaf = (m) => m === MAT_LEAVES || m === MAT_SNOW_LEAVES;
    const key = (x, y, z) => x + "|" + y + "|" + z;
    const cells = new Map();
    let x0 = Infinity, x1 = -Infinity, y0 = Infinity, y1 = -Infinity, z0 = Infinity, z1 = -Infinity;
    for (const v of sink.map.values()) {
      if (!isLeaf(v.mat)) continue;
      cells.set(key(v.x, v.y, v.z), v);
      if (v.x < x0) x0 = v.x; if (v.x > x1) x1 = v.x;
      if (v.y < y0) y0 = v.y; if (v.y > y1) y1 = v.y;
      if (v.z < z0) z0 = v.z; if (v.z > z1) z1 = v.z;
    }
    if (!cells.size) return;
    const axes = [[1, 0, 0], [0, 1, 0], [0, 0, 1]];
    for (let pass = 0; pass < 8; pass++) {
      const add = [];
      for (let z = z0; z <= z1; z++) for (let y = y0; y <= y1; y++) for (let x = x0; x <= x1; x++) {
        if (cells.has(key(x, y, z)) || sink.has(x, y, z)) continue;
        for (const [dx, dy, dz] of axes) {
          const a = cells.get(key(x + dx, y + dy, z + dz));
          const b = cells.get(key(x - dx, y - dy, z - dz));
          if (a && b) { add.push([x, y, z, a]); break; }
        }
      }
      if (!add.length) break;
      for (const [x, y, z, src] of add) {
        const v = { x, y, z, c: [src.c[0], src.c[1], src.c[2]], mat: src.mat };
        cells.set(key(x, y, z), v);
        sink.put(x, y, z, v.c, v.mat);
      }
    }
    // Air the flood cannot reach without crossing a leaf is an enclosed cavity.
    // Wood blocks the flood too, but a cell is only filled when a leaf touches
    // it, so a wood-lined hollow (fallen trunk) is not painted as foliage.
    const outside = new Set();
    const q = [];
    const see = (x, y, z) => {
      if (x < x0 - 1 || x > x1 + 1 || y < y0 - 1 || y > y1 + 1 || z < z0 - 1 || z > z1 + 1) return;
      const k = key(x, y, z);
      if (outside.has(k) || cells.has(k) || sink.has(x, y, z)) return;
      outside.add(k);
      q.push(x, y, z);
    };
    for (let x = x0 - 1; x <= x1 + 1; x++) for (let y = y0 - 1; y <= y1 + 1; y++) { see(x, y, z0 - 1); see(x, y, z1 + 1); }
    for (let z = z0; z <= z1; z++) for (let x = x0 - 1; x <= x1 + 1; x++) { see(x, y0 - 1, z); see(x, y1 + 1, z); }
    for (let z = z0; z <= z1; z++) for (let y = y0; y <= y1; y++) { see(x0 - 1, y, z); see(x1 + 1, y, z); }
    const D = [[1, 0, 0], [-1, 0, 0], [0, 1, 0], [0, -1, 0], [0, 0, 1], [0, 0, -1]];
    for (let i = 0; i < q.length; i += 3) {
      const x = q[i], y = q[i + 1], z = q[i + 2];
      for (const [dx, dy, dz] of D) see(x + dx, y + dy, z + dz);
    }
    for (let z = z0; z <= z1; z++) for (let y = y0; y <= y1; y++) for (let x = x0; x <= x1; x++) {
      if (cells.has(key(x, y, z)) || sink.has(x, y, z) || outside.has(key(x, y, z))) continue;
      let src = null;
      for (const [dx, dy, dz] of D) {
        src = cells.get(key(x + dx, y + dy, z + dz));
        if (src) break;
      }
      if (!src) continue;
      sink.put(x, y, z, [src.c[0], src.c[1], src.c[2]], src.mat);
    }
  }

   // The dispatcher's size mix (tree-gen findings §2, 0x1804d9020-0x1804d906c).
   // h = ((s>>>13 ^ s) * 0x4bf19f61) >>> 16 ^ itself; then h % 7.
   function sizeRoll(cellX, cellZ) {
     let s = (Math.imul(cellZ | 0, 0x27d4eb2f) + (Math.imul(cellX | 0, 0x165667b1) + 0x2206e214)) >>> 0;
     let h = Math.imul((s >>> 13) ^ s, 0x4bf19f61) >>> 0;
     h = ((h >>> 16) ^ h) >>> 0;
     // h - 7*floor(h/7). The binary does this with the 0x24924925 multiply
     // (tree-gen findings §2); on a u32 that product's remainder is h % 7.
     return h % 7;
   }

   function build(worldX, worldZ, biome, groundHeight, opts) {
    if (!Number.isFinite(groundHeight) || !P() || !W()) return [];
    const ax = worldX | 0, az = worldZ | 0;
    const sample = W().sampleAt(ax, az);
    const temperature = sample.temperature, humidity = sample.humidity;
    // 2019 level is sea-relative; the viewer adds SEA (500). World.cpp:6256.
    const ground = groundHeight - 500;
    const zx = Math.floor(ax / 16), zy = Math.floor(az / 16);
    const named = opts && opts.species;
    const species = named || pickSpecies(zx, zy, ax, az, temperature, humidity, ground);
    const sizeByte = opts && Number.isFinite(opts.size) ? (opts.size | 0) : 0;
    let width, height;
    if (sizeByte > 0) {
      // INFERRED — see the comment above build(). One placer byte, two inputs.
      width = sizeByte;
      height = (sizeByte * 0.5 + sizeRoll(zx, zy) + 10) | 0;
    } else {
      width = townSizeD(zx, zy);
      height = townSizeC(zx, zy);
    }
    const sink = new Sink();
    const painter = new Painter(sink);
    const base = 0; // z is relative to groundHeight; the game adds +1 (Zone.cpp:6272)
    switch (species) {
      case "birch": birch(painter, 0, 0, base, width, height, temperature); break;
      case "evergreen": evergreen(painter, 0, 0, base, width, height, temperature); break;
      case "jungle": jungle(painter, 0, 0, base, width, height, temperature, humidity); break;
      case "palm": palm(painter, 0, 0, base, width, height, temperature, humidity); break;
      case "stump": stump(painter, 0, 0, base, width, height, temperature, humidity); break;
      case "fallen": fallen(painter, 0, 0, base, width, temperature, humidity); break;
      default: oak(painter, 0, 0, base, width, height, temperature, humidity); break;
    }
    // The displaced surface is a solid ellipsoid plus an outward rag
    // (leafInside). The rag is not convex: adjacent columns shift by different
    // amounts and leave leaf/air/leaf windows, and a few fully enclosed air
    // cells. Fill those. A cell with wood on it is left alone (the trunk, and
    // the hollow of a fallen log, are not canopy). LandmarkBuilder.cpp:382
    // keeps every cell that passes the ellipsoid test; this only adds the
    // cells the voxel grid knocked out of that solid.
    closeCanopy(sink);
    const out = sink.list();
    out.species = species;
    out.width = width;
    out.height = height;
    return out;
  }

  global.Trees2019 = {
    build: build, boulder: boulder, pickSpecies: pickSpecies,
    townSizeC: townSizeC, townSizeD: townSizeD,
  };
})(typeof window !== "undefined" ? window : global);
