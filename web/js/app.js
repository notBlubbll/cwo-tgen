/**
 * Cube World Omega — live Terrain & Structure viewer.
 * Renders one real, deterministic 576x576-world-unit chunk at a time (the same CS=576
 * "block" the validated voxelworld.html explorer streams), using the 1:1 noise/height/
 * colour pipeline in js/tgen.js, plus the real place-cell structure lattice in
 * js/structures.js overlaid on top.
 */
(function () {
  "use strict";

  const VOXEL_SCALE = 0.08; // world units -> scene units (576-unit chunk -> ~46 scene units)
  const DEG2RAD = Math.PI / 180;

  // ── Scene state ──────────────────────────────────────────────────────────
  let scene, camera, renderer, gridHelper, ambientLight, sunLight, fillLight, rimLight;
  let modelRoot = null;
  let chunkX = 0, chunkZ = 0;
  let wireframeMode = false, autoRotate = false, showGrid = true, showStructures = true;
  let lightingMode = "studio";
  const orbit = { theta: 0.6, phi: 1.05, radius: 60, targetRadius: 60, targetTheta: 0.6, targetPhi: 1.05, target: new THREE.Vector3(), desiredTarget: new THREE.Vector3() };

  const BIOME_COLORS = [
    [0x1c3f6e, "Ocean"], [0xc9b981, "Beach / Shallows"], [0x3f8a37, "Grassland"],
    [0x3a6b2d, "Forest"], [0x8a7a63, "Highland"], [0xe8ecf2, "Snowpeak"],
  ];

  function initScene() {
    const canvas = document.getElementById("viewer-canvas");
    scene = new THREE.Scene();
    scene.background = new THREE.Color(0x0b0e17);
    camera = new THREE.PerspectiveCamera(45, 1, 0.1, 4000);
    renderer = new THREE.WebGLRenderer({ canvas, antialias: true });
    renderer.setPixelRatio(Math.min(2, window.devicePixelRatio || 1));

    ambientLight = new THREE.AmbientLight(0xffffff, 0.58);
    scene.add(ambientLight);
    sunLight = new THREE.DirectionalLight(0xfff1d8, 0.85);
    sunLight.position.set(40, 60, 30);
    scene.add(sunLight);
    fillLight = new THREE.DirectionalLight(0xbcd4ff, 0.35);
    fillLight.position.set(-40, 20, -30);
    scene.add(fillLight);
    rimLight = new THREE.DirectionalLight(0xffffff, 0.22);
    rimLight.position.set(0, 10, -50);
    scene.add(rimLight);

    gridHelper = new THREE.GridHelper(80, 40, 0x3a4766, 0x232c42);
    scene.add(gridHelper);

    setLighting("studio");
    setupInput(canvas);
    window.addEventListener("resize", onResize);
    onResize();
    tick();
  }

  function onResize() {
    const vp = document.getElementById("viewport");
    const w = vp.clientWidth, h = vp.clientHeight;
    renderer.setSize(w, h, false);
    camera.aspect = w / Math.max(1, h);
    camera.updateProjectionMatrix();
  }

  function tick() {
    requestAnimationFrame(tick);
    if (autoRotate) orbit.targetTheta += 0.006;
    orbit.theta += (orbit.targetTheta - orbit.theta) * 0.14;
    orbit.phi += (orbit.targetPhi - orbit.phi) * 0.14;
    orbit.radius += (orbit.targetRadius - orbit.radius) * 0.14;
    orbit.target.lerp(orbit.desiredTarget, 0.14);
    const sinPhi = Math.sin(orbit.phi);
    camera.position.set(
      orbit.target.x + orbit.radius * sinPhi * Math.sin(orbit.theta),
      orbit.target.y + orbit.radius * Math.cos(orbit.phi),
      orbit.target.z + orbit.radius * sinPhi * Math.cos(orbit.theta)
    );
    camera.lookAt(orbit.target);
    renderer.render(scene, camera);
  }

  function setupInput(canvas) {
    let mode = null, lastX = 0, lastY = 0, pinchDist = 0;
    canvas.addEventListener("contextmenu", (e) => e.preventDefault());
    canvas.addEventListener("mousedown", (e) => {
      mode = (e.button === 2 || e.shiftKey) ? "pan" : "orbit";
      lastX = e.clientX; lastY = e.clientY;
    });
    window.addEventListener("mouseup", () => { mode = null; });
    window.addEventListener("mousemove", (e) => {
      if (!mode) return;
      const dx = e.clientX - lastX, dy = e.clientY - lastY;
      lastX = e.clientX; lastY = e.clientY;
      if (mode === "orbit") {
        orbit.targetTheta -= dx * 0.009;
        orbit.targetPhi = Math.max(0.12, Math.min(Math.PI - 0.12, orbit.targetPhi - dy * 0.009));
      } else {
        const panScale = orbit.radius * 0.0018;
        const right = new THREE.Vector3().setFromMatrixColumn(camera.matrix, 0);
        const up = new THREE.Vector3().setFromMatrixColumn(camera.matrix, 1);
        orbit.desiredTarget.addScaledVector(right, -dx * panScale);
        orbit.desiredTarget.addScaledVector(up, dy * panScale);
      }
    });
    canvas.addEventListener("wheel", (e) => {
      e.preventDefault();
      orbit.targetRadius = Math.max(8, Math.min(220, orbit.targetRadius * (e.deltaY > 0 ? 1.12 : 0.89)));
    }, { passive: false });
    canvas.addEventListener("touchstart", (e) => {
      if (e.touches.length === 1) { mode = "orbit"; lastX = e.touches[0].clientX; lastY = e.touches[0].clientY; }
      else if (e.touches.length === 2) {
        mode = "pinch";
        pinchDist = Math.hypot(e.touches[0].clientX - e.touches[1].clientX, e.touches[0].clientY - e.touches[1].clientY);
      }
    }, { passive: true });
    canvas.addEventListener("touchmove", (e) => {
      if (mode === "orbit" && e.touches.length === 1) {
        const dx = e.touches[0].clientX - lastX, dy = e.touches[0].clientY - lastY;
        lastX = e.touches[0].clientX; lastY = e.touches[0].clientY;
        orbit.targetTheta -= dx * 0.01;
        orbit.targetPhi = Math.max(0.12, Math.min(Math.PI - 0.12, orbit.targetPhi - dy * 0.01));
      } else if (mode === "pinch" && e.touches.length === 2) {
        const d = Math.hypot(e.touches[0].clientX - e.touches[1].clientX, e.touches[0].clientY - e.touches[1].clientY);
        if (pinchDist > 0) orbit.targetRadius = Math.max(8, Math.min(220, orbit.targetRadius * (pinchDist / d)));
        pinchDist = d;
      }
    }, { passive: true });
    canvas.addEventListener("touchend", () => { mode = null; });
  }

  function setLighting(preset) {
    lightingMode = preset;
    if (preset === "day") {
      scene.background.setHex(0x8bbbe8);
      ambientLight.intensity = 0.72; sunLight.intensity = 0.95; fillLight.intensity = 0.25; rimLight.intensity = 0.15;
    } else if (preset === "dark") {
      scene.background.setHex(0x06080f);
      ambientLight.intensity = 0.34; sunLight.intensity = 0.75; fillLight.intensity = 0.45; rimLight.intensity = 0.45;
    } else {
      scene.background.setHex(0x0b0e17);
      ambientLight.intensity = 0.58; sunLight.intensity = 0.85; fillLight.intensity = 0.35; rimLight.intensity = 0.22;
    }
  }

  function disposeModel() {
    if (!modelRoot) return;
    modelRoot.traverse((obj) => {
      if (obj.isMesh) { if (obj.geometry) obj.geometry.dispose(); if (obj.material) obj.material.dispose(); }
    });
    scene.remove(modelRoot);
    modelRoot = null;
  }

  // ── Chunk meshing: blocky flat-top-quad + step-wall style (matches the game's voxel
  // layer lattice, same approach as the validated voxelworld.html) ──────────────────
  function buildChunkMesh(cx, cz) {
    const T = window.TGen;
    const CS = T.CS, SAMPLE0 = T.SAMPLE0;
    const ox = cx * CS, oz = cz * CS;
    const N = 37;
    const H = new Float32Array(N * N), Q = new Int32Array(N * N), C = new Float32Array(N * N * 3);
    let minH = Infinity, maxH = -Infinity, landN = 0;
    for (let j = 0; j < N; j++) for (let i = 0; i < N; i++) {
      const wx = ox + SAMPLE0 + i * 16, wz = oz + SAMPLE0 + j * 16;
      const hq = T.hqOf(wx, wz);
      const q = j * N + i;
      H[q] = hq; Q[q] = T.quantY(hq);
      minH = Math.min(minH, hq); maxH = Math.max(maxH, hq);
      if (hq > T.SEA) landN++;
      const col = hq <= T.SEA ? T.waterCol(hq, T.waterCov(wx, wz)) : T.landCol(hq, wx, wz);
      C[q * 3] = col[0]; C[q * 3 + 1] = col[1]; C[q * 3 + 2] = col[2];
    }

    // Re-base Y to the chunk's own lowest quantized layer so the mesh sits near scene
    // y=0 regardless of the raw world height (400..1800) — purely a viewer convenience,
    // does not affect any generation math above.
    let baseY = Infinity;
    for (let q = 0; q < N * N; q++) baseY = Math.min(baseY, Q[q]);
    baseY = Math.floor(baseY / 16) * 16;

    const positions = [], normals = [], colors = [];
    const s = VOXEL_SCALE;
    const top = (x0, z0, x1, z1, y, r, g, b) => {
      positions.push(x0 * s, y * s, z0 * s, x0 * s, y * s, z1 * s, x1 * s, y * s, z1 * s, x1 * s, y * s, z0 * s);
      for (let k = 0; k < 4; k++) { normals.push(0, 1, 0); colors.push(r, g, b); }
    };
    const wallX = (x, z0, z1, lo, hi, r, g, b) => {
      const k = 0.55;
      positions.push(x * s, lo * s, z0 * s, x * s, hi * s, z0 * s, x * s, hi * s, z1 * s, x * s, lo * s, z1 * s);
      colors.push(r * k, g * k, b * k, r, g, b, r, g, b, r * k, g * k, b * k);
      for (let k2 = 0; k2 < 4; k2++) normals.push(1, 0, 0);
    };
    const wallZ = (z, x0, x1, lo, hi, r, g, b) => {
      const k = 0.55;
      positions.push(x0 * s, lo * s, z * s, x1 * s, lo * s, z * s, x1 * s, hi * s, z * s, x0 * s, hi * s, z * s);
      colors.push(r * k, g * k, b * k, r * k, g * k, b * k, r, g, b, r, g, b);
      for (let k2 = 0; k2 < 4; k2++) normals.push(0, 0, 1);
    };
    const indices = [];
    let vcount = 0;
    const pushQuad = () => { indices.push(vcount, vcount + 1, vcount + 2, vcount, vcount + 2, vcount + 3); vcount += 4; };

    const cx0 = SAMPLE0, cz0 = SAMPLE0;
    for (let j = 0; j < N - 1; j++) for (let i = 0; i < N - 1; i++) {
      const q = j * N + i, y = Q[q] - baseY;
      const r = C[q * 3], g = C[q * 3 + 1], b = C[q * 3 + 2];
      const x0 = cx0 + i * 16, z0 = cz0 + j * 16;
      top(x0, z0, x0 + 16, z0 + 16, y, r, g, b); pushQuad();
      const qr = Q[q + 1] - baseY;
      if (qr !== y) {
        const lo = Math.min(y, qr), hi = Math.max(y, qr);
        const c = (Q[q + 1] - baseY) > y ? q + 1 : q;
        wallX(x0 + 16, z0, z0 + 16, lo, hi, C[c * 3], C[c * 3 + 1], C[c * 3 + 2]); pushQuad();
      }
      const qd = Q[q + N] - baseY;
      if (qd !== y) {
        const lo = Math.min(y, qd), hi = Math.max(y, qd);
        const c = (Q[q + N] - baseY) > y ? q + N : q;
        wallZ(z0 + 16, x0, x0 + 16, lo, hi, C[c * 3], C[c * 3 + 1], C[c * 3 + 2]); pushQuad();
      }
    }

    const geom = new THREE.BufferGeometry();
    geom.setAttribute("position", new THREE.Float32BufferAttribute(positions, 3));
    geom.setAttribute("normal", new THREE.Float32BufferAttribute(normals, 3));
    geom.setAttribute("color", new THREE.Float32BufferAttribute(colors, 3));
    geom.setIndex(indices);
    const mat = new THREE.MeshLambertMaterial({ vertexColors: true, wireframe: wireframeMode });
    const mesh = new THREE.Mesh(geom, mat);

    // FEATURE OBJECTS (the real meaning of class 0xe): a feature tile's record
    // h marks the TOP of the occupying tree/rock, not ground. Render the feature
    // as an object: trunk to ~45% of the occupancy, canopy blob to the top.
    // Shared unit geometry; per-tile boxes (heuristic silhouette, real marker/
    // heights/positions; the 2019 PlantBuilder/BuildingOak voxel recipes remain
    // the documented next step for exact species silhouettes).
    const feats = new THREE.Group();
    const unit = new THREE.BoxGeometry(1, 1, 1);
    const trunkMat = new THREE.MeshLambertMaterial({ color: 0x6e553c });
    const leafMat = new THREE.MeshLambertMaterial({ color: 0x407a38 });
    const rockMat = new THREE.MeshLambertMaterial({ color: 0x7f7f7f });
    for (let tz = Math.floor((oz + SAMPLE0) / 16); tz <= Math.floor((oz + CS - SAMPLE0) / 16); tz++)
      for (let tx = Math.floor((ox + SAMPLE0) / 16); tx <= Math.floor((ox + CS - SAMPLE0) / 16); tx++) {
        const f = T.featureAt(tx * 16 + 8, tz * 16 + 8);
        if (!f) continue;
        const hgt = f.top - f.base;                       // occupancy height (real)
        const gx = (tx * 16 + 8 - ox) * s, gz = (tz * 16 + 8 - oz) * s;
        const gy = (f.base - baseY) * s;                  // ground under the feature
        if (f.kind === "tree") {
          const trunkH = Math.max(2, hgt * 0.45);
          const trunk = new THREE.Mesh(unit, trunkMat);
          trunk.scale.set(3 * s, trunkH * s, 3 * s);
          trunk.position.set(gx, gy + trunkH * s / 2, gz);
          feats.add(trunk);
          const canopyR = hgt * 0.38;
          const canopy = new THREE.Mesh(unit, leafMat);
          canopy.scale.set(canopyR * 2.4 * s, canopyR * 2 * s, canopyR * 2.4 * s);
          canopy.position.set(gx, gy + hgt * s - canopyR * s, gz);
          feats.add(canopy);
        } else {
          const rock = new THREE.Mesh(unit, rockMat);
          rock.scale.set(hgt * 0.9 * s, hgt * 0.75 * s, hgt * 0.9 * s);
          rock.position.set(gx, gy + hgt * 0.375 * s, gz);
          rock.rotation.y = (tx ^ tz) & 3;
          feats.add(rock);
        }
      }
    return { mesh, feats, triangles: indices.length / 3, cells: (N - 1) * (N - 1), minH, maxH, landFrac: landN / (N * N), baseY };
  }

  function markerSprite(color, label, small) {
    const canvas = document.createElement("canvas");
    const w = small ? 150 : 208, h = small ? 36 : 48;
    canvas.width = w; canvas.height = h;
    const ctx = canvas.getContext("2d");
    ctx.fillStyle = "#05060a"; ctx.fillRect(0, 0, w, h);
    ctx.fillStyle = color; ctx.fillRect(2, 2, w - 4, h - 4);
    ctx.fillStyle = "#000"; ctx.font = `bold ${small ? 11 : 15}px monospace`; ctx.textAlign = "center";
    ctx.fillText(label.toUpperCase().slice(0, small ? 18 : 22), w / 2, h / 2 + (small ? 4 : 6));
    const tex = new THREE.CanvasTexture(canvas);
    const mat = new THREE.SpriteMaterial({ map: tex, depthTest: false });
    const sprite = new THREE.Sprite(mat);
    sprite.scale.set(small ? 3.2 : 7.5, small ? 0.9 : 1.9, 1);
    return sprite;
  }

  // Builds a culled-face voxel mesh from structure-builder.js's flat [x,y,z,r,g,b] rows (r/g/b
  // already 0..1). `s` is the scene-units-per-block-unit scale.
  function addStructureVoxels(group, voxels, s) {
    const occ = new Set();
    for (const [x, y, z] of voxels) occ.add(x + "|" + y + "|" + z);
    const has = (x, y, z) => occ.has(x + "|" + y + "|" + z);
    const FACES = [
      [1, 0, 0, [[1, 0, 1], [1, 0, 0], [1, 1, 0], [1, 1, 1]]], [-1, 0, 0, [[0, 0, 0], [0, 0, 1], [0, 1, 1], [0, 1, 0]]],
      [0, 1, 0, [[0, 1, 1], [1, 1, 1], [1, 1, 0], [0, 1, 0]]], [0, -1, 0, [[0, 0, 0], [1, 0, 0], [1, 0, 1], [0, 0, 1]]],
      [0, 0, 1, [[0, 0, 1], [1, 0, 1], [1, 1, 1], [0, 1, 1]]], [0, 0, -1, [[1, 0, 0], [0, 0, 0], [0, 1, 0], [1, 1, 0]]],
    ];
    const positions = [], normals = [], colors = [], indices = [];
    let vcount = 0;
    for (const [x, y, z, r, g, bch] of voxels) {
      for (const [dx, dy, dz, verts] of FACES) {
        if (has(x + dx, y + dy, z + dz)) continue;
        for (const v of verts) positions.push((x + v[0]) * s, (y + v[1]) * s, (z + v[2]) * s);
        for (let k = 0; k < 4; k++) { normals.push(dx, dy, dz); colors.push(r, g, bch); }
        indices.push(vcount, vcount + 1, vcount + 2, vcount, vcount + 2, vcount + 3); vcount += 4;
      }
    }
    if (!positions.length) return;
    const geom = new THREE.BufferGeometry();
    geom.setAttribute("position", new THREE.Float32BufferAttribute(positions, 3));
    geom.setAttribute("normal", new THREE.Float32BufferAttribute(normals, 3));
    geom.setAttribute("color", new THREE.Float32BufferAttribute(colors, 3));
    geom.setIndex(indices);
    const mesh = new THREE.Mesh(geom, new THREE.MeshLambertMaterial({ vertexColors: true, wireframe: wireframeMode }));
    group.add(mesh);
  }

  function loadChunk(cx, cz) {
    chunkX = cx; chunkZ = cz;
    window.TGen.clearCaches();
    disposeModel();
    modelRoot = new THREE.Group();

    const T = window.TGen, S = window.Structures;
    const CS = T.CS;
    const ox = cx * CS, oz = cz * CS;
    // Real, recorded 0.2.5 site witnesses only (see structures.js header) -- not a generator.
    const sites = S.sitesInRect(ox, oz, ox + CS, oz + CS);
    // REAL placement behaviour: a site's rect is FLAT ground (the stamper marks the
    // rect and the mesh stage solves a flat base -- docs/TERRAIN_DECOMP.md ss7b /
    // MINIMAP.md). Register real rects BEFORE terrain sampling so heights honour them.
    T.setFlatSites(sites.map(p => ({
      x0: p.minX, z0: p.minZ, x1: p.maxX, z1: p.maxZ,
      h: T.tileRec(Math.floor(p.cx / 16), Math.floor(p.cz / 16)).h,
    })));
    const built = buildChunkMesh(cx, cz);
    modelRoot.add(built.mesh);
    modelRoot.add(built.feats);
    const structNodes = [];

    const STRUCT_SCALE = VOXEL_SCALE * 8; // structure-builder.js's "block unit" ~= 8 world voxels

    if (showStructures) {
      // LAYER 1 — REAL GENERATED PLACES (Places2019's 1:1 decision chain + the 2019
      // StructureBuilder profiles via RealStructures). Every place cell overlapping
      // the view contributes its real place (site, castle grid, tower, tree, ...).
      const P = window.Places2019, RS = window.RealStructures;
      const env = P.defaultEnv();
      const pc0x = Math.floor(ox / P.BLOCKS_PER_PLACE) - 1, pc1x = Math.floor((ox + CS) / P.BLOCKS_PER_PLACE) + 1;
      const pc0z = Math.floor(oz / P.BLOCKS_PER_PLACE) - 1, pc1z = Math.floor((oz + CS) / P.BLOCKS_PER_PLACE) + 1;
      let realCount = 0;
      for (let cyc = pc0z; cyc <= pc1z; cyc++) {
        for (let cxc = pc0x; cxc <= pc1x; cxc++) {
          const site = RS.siteFor(cxc, cyc, env);
          if (!site) continue;
          const vox = RS.emit(site, env);   // absolute world-unit coords, c 0..255
          if (!vox || !vox.length) continue;
          realCount++;
          // group anchored at the site centre; blocks in 8-unit units
          const cxw = site.center.x, czw = site.center.y;
          const groundHq = T.hqOf(cxw, czw);
          const groundY = (T.quantY(groundHq) - built.baseY) * VOXEL_SCALE;
          const group = new THREE.Group();
          group.position.set((cxw - ox) * VOXEL_SCALE, groundY, (czw - oz) * VOXEL_SCALE);
          const rows = [];
          let topZ = 1;
          for (const v of vox) {
            const bx = Math.round((v.x - cxw) / 8), by = Math.round((v.y - czw) / 8), bz = v.z;
            if (bz > topZ) topZ = bz;
            rows.push([bx, bz, by, v.c[0] / 255, v.c[1] / 255, v.c[2] / 255]);
          }
          addStructureVoxels(group, rows, STRUCT_SCALE);
          const tint = "#" + S.familyColor(site.type % 37).toString(16).padStart(6, "0");
          const sprite = markerSprite(tint, site.typeName + (site.envType ? "+" + site.envType : ""));
          sprite.position.y = (topZ + 2) * STRUCT_SCALE + 1.2;
          group.add(sprite);
          modelRoot.add(group);
          const info = { name: site.typeName, selector: site.type % 37, cx: cxw, cz: czw,
                         w: 0, d: 0, real: true, builtHeight: topZ * STRUCT_SCALE, builtGroundY: groundY };
          structNodes.push({ group, info });
        }
      }
      // LAYER 2 — SURVEY WITNESSES (267 recorded 0.2.5 site records): name plaque at
      // ground level, so real recorded sites stay visible alongside generated places.
      for (const p of sites) {
        const localX = (p.cx - ox) * VOXEL_SCALE, localZ = (p.cz - oz) * VOXEL_SCALE;
        const groundHq = T.hqOf(p.cx, p.cz);
        const groundY = (T.quantY(groundHq) - built.baseY) * VOXEL_SCALE;
        const colorHex = S.familyColor(p.selector);
        const sprite = markerSprite("#" + colorHex.toString(16).padStart(6, "0"), p.name, true);
        sprite.position.set(localX, groundY + 0.8, localZ);
        modelRoot.add(sprite);
      }
    }

    scene.add(modelRoot);
    gridHelper.visible = showGrid;

    const size = CS * VOXEL_SCALE;
    orbit.desiredTarget.set(size / 2, 2, size / 2);
    orbit.targetRadius = Math.max(30, size * 1.3);

    updateHUD(built, sites);
    renderStructList(sites);
    document.getElementById("coord-x").value = cx;
    document.getElementById("coord-z").value = cz;
    drawMinimap();
    history.replaceState(null, "", `#${cx},${cz}`);
  }

  function updateHUD(built, sites) {
    document.getElementById("hud-title").textContent = `CHUNK (${chunkX}, ${chunkZ})`;
    const T = window.TGen;
    const ox = chunkX * T.CS, oz = chunkZ * T.CS;
    document.getElementById("info-origin").textContent = `${ox}, ${oz}`;
    document.getElementById("info-landsea").textContent = `${Math.round(built.landFrac * 100)}% / ${Math.round((1 - built.landFrac) * 100)}%`;
    document.getElementById("info-height").textContent = `${built.minH} .. ${built.maxH}`;
    document.getElementById("info-cells").textContent = built.cells.toLocaleString();
    document.getElementById("info-tris").textContent = built.triangles.toLocaleString();
    document.getElementById("info-structs").textContent = sites.length + (sites.length ? " (real)" : "");

    const bandCounts = [0, 0, 0, 0, 0, 0];
    const N = 12;
    for (let j = 0; j < N; j++) for (let i = 0; i < N; i++) {
      const wx = ox + (i / N) * T.CS, wz = oz + (j / N) * T.CS;
      bandCounts[T.biomeAt(T.hqOf(wx, wz))]++;
    }
    let bestI = 0; for (let i = 1; i < 6; i++) if (bandCounts[i] > bandCounts[bestI]) bestI = i;
    document.getElementById("info-biome").textContent = T.BIOME_NAMES[bestI];
  }

  function renderStructList(sites) {
    const S = window.Structures;
    document.getElementById("struct-count").textContent = sites.length;
    const el = document.getElementById("struct-detail-list");
    el.innerHTML = "";
    if (!sites.length) {
      document.getElementById("struct-notes").textContent =
        "No recorded site here. This is a real 267-site survey window (see docs/STRUCTURES.md), not a live generator — empty just means we haven't captured a site at this exact spot, not that the real game has none.";
    } else {
      document.getElementById("struct-notes").textContent =
        "Real 0.2.5 site records — name, kind and footprint read live from the game binary. See docs/STRUCTURES.md.";
    }
    for (const p of sites) {
      const row = document.createElement("div");
      row.className = "struct-item";
      const kind = S.kindOf(p.selector);
      const kindLabel = (kind[1] && kind[1][0]) || ("KIND " + p.selector);
      row.innerHTML = `
        <div class="row1"><span>${p.name}</span><span class="tag">${kindLabel}</span></div>
        <div class="row2"><span>${Math.round(p.w)}×${Math.round(p.d)} vox</span><span>seed ${(p.nameSeed >>> 0).toString(16)}</span></div>`;
      row.addEventListener("click", () => {
        const h = p.builtHeight || 2, gy = p.builtGroundY || 0;
        orbit.desiredTarget.set((p.cx - chunkX * window.TGen.CS) * VOXEL_SCALE, gy + h * 0.5, (p.cz - chunkZ * window.TGen.CS) * VOXEL_SCALE);
        orbit.targetRadius = Math.max(12, h * 2.2);
      });
      el.appendChild(row);
    }
  }

  function renderBiomeLegend() {
    const el = document.getElementById("biome-legend");
    el.innerHTML = "";
    for (const [hex, name] of BIOME_COLORS) {
      const row = document.createElement("div");
      row.className = "legend-item";
      row.innerHTML = `<span class="legend-swatch" style="background:#${hex.toString(16).padStart(6, "0")}"></span><span>${name}</span>`;
      el.appendChild(row);
    }
  }

  function renderPlaceLegend() {
    const el = document.getElementById("struct-list");
    el.innerHTML = "";
    for (const k of window.Structures.KINDS) {
      const [selector, english] = k;
      if (!english.length) continue; // selectors 0 (none) and 3 (unnamed terrain) have no display name
      const row = document.createElement("div");
      row.className = "legend-item";
      row.style.fontSize = "12px";
      row.innerHTML = `<span class="legend-swatch" style="background:#${window.Structures.familyColor(selector).toString(16).padStart(6, "0")}"></span><span>${english[0]}</span>`;
      el.appendChild(row);
    }
  }

  // ── Minimap: biome-colored overview of the surrounding 11x11 chunk area, with every REAL
  // recorded site plotted at its true position (not one dot per chunk) ──────────────────────
  function drawMinimap() {
    const canvas = document.getElementById("minimap");
    const ctx = canvas.getContext("2d");
    const T = window.TGen, S = window.Structures;
    const W = canvas.width, H = canvas.height, R = 8; // +/- 8 chunks
    const img = ctx.createImageData(W, H);
    for (let py = 0; py < H; py++) for (let px = 0; px < W; px++) {
      const cxF = chunkX + (px / W - 0.5) * 2 * R;
      const czF = chunkZ + (py / H - 0.5) * 2 * R;
      const wx = cxF * T.CS, wz = czF * T.CS;
      const hq = T.hqOf(wx, wz);
      const b = T.biomeAt(hq);
      const hex = BIOME_COLORS[b][0];
      const i = (py * W + px) * 4;
      img.data[i] = (hex >> 16) & 255; img.data[i + 1] = (hex >> 8) & 255; img.data[i + 2] = hex & 255; img.data[i + 3] = 255;
    }
    ctx.putImageData(img, 0, 0);
    const spanWorld = 2 * R * T.CS;
    const ox0 = chunkX * T.CS - spanWorld / 2, oz0 = chunkZ * T.CS - spanWorld / 2;
    for (const s of S.sitesInRect(ox0, oz0, ox0 + spanWorld, oz0 + spanWorld)) {
      const px = Math.round(((s.cx - ox0) / spanWorld) * W);
      const py = Math.round(((s.cz - oz0) / spanWorld) * H);
      ctx.fillStyle = "#" + S.familyColor(s.selector).toString(16).padStart(6, "0");
      ctx.fillRect(px - 1, py - 1, 3, 3);
    }
    ctx.strokeStyle = "#fff"; ctx.lineWidth = 1;
    ctx.strokeRect(W / 2 - W / (2 * R) / 2, H / 2 - H / (2 * R) / 2, W / (2 * R), H / (2 * R));
  }

  function bindMinimapClick() {
    const canvas = document.getElementById("minimap");
    canvas.addEventListener("click", (e) => {
      const rect = canvas.getBoundingClientRect();
      const px = (e.clientX - rect.left) / rect.width, py = (e.clientY - rect.top) / rect.height;
      const R = 8;
      const cx = Math.round(chunkX + (px - 0.5) * 2 * R);
      const cz = Math.round(chunkZ + (py - 0.5) * 2 * R);
      loadChunk(cx, cz);
    });
  }

  function bindToolbar() {
    document.getElementById("btn-prev").addEventListener("click", () => loadChunk(chunkX - 1, chunkZ));
    document.getElementById("btn-next").addEventListener("click", () => loadChunk(chunkX + 1, chunkZ));
    document.getElementById("btn-reset").addEventListener("click", () => {
      orbit.theta = orbit.targetTheta = 0.6;
      orbit.phi = orbit.targetPhi = 1.05;
      wireframeMode = false; document.getElementById("btn-wireframe").classList.remove("active");
      showGrid = true; gridHelper.visible = true; document.getElementById("btn-grid").classList.add("active");
      showStructures = true; document.getElementById("btn-structures").classList.add("active");
      autoRotate = false; document.getElementById("btn-rotate").classList.remove("active");
      setLighting("studio"); document.getElementById("btn-light").textContent = "LIGHT: STUDIO";
      loadChunk(chunkX, chunkZ);
    });
    const rotBtn = document.getElementById("btn-rotate");
    rotBtn.addEventListener("click", () => { autoRotate = !autoRotate; rotBtn.classList.toggle("active", autoRotate); });
    const wireBtn = document.getElementById("btn-wireframe");
    wireBtn.addEventListener("click", () => {
      wireframeMode = !wireframeMode; wireBtn.classList.toggle("active", wireframeMode);
      loadChunk(chunkX, chunkZ);
    });
    const gridBtn = document.getElementById("btn-grid");
    gridBtn.classList.add("active");
    gridBtn.addEventListener("click", () => { showGrid = !showGrid; gridHelper.visible = showGrid; gridBtn.classList.toggle("active", showGrid); });
    const structBtn = document.getElementById("btn-structures");
    structBtn.classList.add("active");
    structBtn.addEventListener("click", () => { showStructures = !showStructures; structBtn.classList.toggle("active", showStructures); loadChunk(chunkX, chunkZ); });
    const lightBtn = document.getElementById("btn-light");
    lightBtn.addEventListener("click", () => {
      const order = ["studio", "day", "dark"];
      const next = order[(order.indexOf(lightingMode) + 1) % order.length];
      setLighting(next);
      lightBtn.textContent = "LIGHT: " + next.toUpperCase();
    });
    document.getElementById("btn-shot").addEventListener("click", () => {
      renderer.render(scene, camera);
      const a = document.createElement("a");
      a.download = `cwo-terrain-${chunkX}-${chunkZ}.png`;
      a.href = renderer.domElement.toDataURL("image/png");
      a.click();
    });
    document.getElementById("x-prev").addEventListener("click", () => loadChunk(chunkX - 1, chunkZ));
    document.getElementById("x-next").addEventListener("click", () => loadChunk(chunkX + 1, chunkZ));
    document.getElementById("z-prev").addEventListener("click", () => loadChunk(chunkX, chunkZ - 1));
    document.getElementById("z-next").addEventListener("click", () => loadChunk(chunkX, chunkZ + 1));
    document.getElementById("coord-x").addEventListener("change", (e) => {
      const v = parseInt(e.target.value, 10); if (Number.isFinite(v)) loadChunk(v, chunkZ);
    });
    document.getElementById("coord-z").addEventListener("change", (e) => {
      const v = parseInt(e.target.value, 10); if (Number.isFinite(v)) loadChunk(chunkX, v);
    });
    document.getElementById("btn-rand-pos").addEventListener("click", () => {
      // Biased near the real surveyed window (±9 chunks of the Irawen Village vicinity) so a
      // random jump usually still lands somewhere with real recorded sites nearby.
      const T = window.TGen, S = window.Structures;
      const [sx, sz] = S.SURVEY_CENTER;
      const homeX = Math.floor(sx / T.CS), homeZ = Math.floor(sz / T.CS);
      loadChunk(homeX + (((Math.random() * 18) | 0) - 9), homeZ + (((Math.random() * 18) | 0) - 9));
    });

    window.addEventListener("keydown", (e) => {
      const t = e.target;
      const isTextEdit = t && (t.tagName === "TEXTAREA" || (t.tagName === "INPUT" && !["checkbox", "radio", "range", "button", "submit"].includes(t.type)));
      if (isTextEdit) return;
      if (e.key === "ArrowRight") { e.preventDefault(); loadChunk(chunkX + 1, chunkZ); }
      else if (e.key === "ArrowLeft") { e.preventDefault(); loadChunk(chunkX - 1, chunkZ); }
      else if (e.key === "ArrowDown") { e.preventDefault(); loadChunk(chunkX, chunkZ + 1); }
      else if (e.key === "ArrowUp") { e.preventDefault(); loadChunk(chunkX, chunkZ - 1); }
    });
  }

  function init() {
    initScene();
    bindToolbar();
    bindMinimapClick();
    renderBiomeLegend();
    renderPlaceLegend();

    const T = window.TGen, S = window.Structures;
    const [sx, sz] = S.SURVEY_CENTER; // real surveyed Irawen Village vicinity — see structures.js
    let startX = Math.floor(sx / T.CS), startZ = Math.floor(sz / T.CS);
    const hash = (location.hash || "").replace("#", "");
    if (hash.includes(",")) {
      const [hx, hz] = hash.split(",").map((s) => parseInt(s, 10));
      if (Number.isFinite(hx) && Number.isFinite(hz)) { startX = hx; startZ = hz; }
    }
    loadChunk(startX, startZ);
    document.getElementById("loading").classList.add("hidden");
  }

  if (document.readyState === "loading") document.addEventListener("DOMContentLoaded", init);
  else init();
})();
