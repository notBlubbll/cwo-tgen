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
    return { mesh, triangles: indices.length / 3, cells: (N - 1) * (N - 1), minH, maxH, landFrac: landN / (N * N), baseY };
  }

  function addStructureVoxels(group, voxels, s) {
    const positions = [], normals = [], colors = [];
    const occ = new Set();
    for (const [x, y, z] of voxels) occ.add(x + "|" + y + "|" + z);
    const has = (x, y, z) => occ.has(x + "|" + y + "|" + z);
    const FACES = [
      [1, 0, 0, [[1, 0, 1], [1, 0, 0], [1, 1, 0], [1, 1, 1]]], [-1, 0, 0, [[0, 0, 0], [0, 0, 1], [0, 1, 1], [0, 1, 0]]],
      [0, 1, 0, [[0, 1, 1], [1, 1, 1], [1, 1, 0], [0, 1, 0]]], [0, -1, 0, [[0, 0, 0], [1, 0, 0], [1, 0, 1], [0, 0, 1]]],
      [0, 0, 1, [[0, 0, 1], [1, 0, 1], [1, 1, 1], [0, 1, 1]]], [0, 0, -1, [[1, 0, 0], [0, 0, 0], [0, 1, 0], [1, 1, 0]]],
    ];
    let vcount = 0; const indices = [];
    for (const [x, y, z, col] of voxels) {
      for (const [dx, dy, dz, verts] of FACES) {
        if (has(x + dx, y + dy, z + dz)) continue;
        for (const v of verts) positions.push((x + v[0]) * s, (y + v[1]) * s, (z + v[2]) * s);
        for (let k = 0; k < 4; k++) { normals.push(dx, dy, dz); colors.push(col[0], col[1], col[2]); }
        indices.push(vcount, vcount + 1, vcount + 2, vcount, vcount + 2, vcount + 3); vcount += 4;
      }
    }
    if (!positions.length) return 0;
    const geom = new THREE.BufferGeometry();
    geom.setAttribute("position", new THREE.Float32BufferAttribute(positions, 3));
    geom.setAttribute("normal", new THREE.Float32BufferAttribute(normals, 3));
    geom.setAttribute("color", new THREE.Float32BufferAttribute(colors, 3));
    geom.setIndex(indices);
    const mesh = new THREE.Mesh(geom, new THREE.MeshLambertMaterial({ vertexColors: true, wireframe: wireframeMode }));
    group.add(mesh);
    return voxels.length;
  }

  function markerSprite(color, label) {
    const canvas = document.createElement("canvas");
    canvas.width = 128; canvas.height = 48;
    const ctx = canvas.getContext("2d");
    ctx.fillStyle = "#05060a"; ctx.fillRect(0, 0, 128, 48);
    ctx.fillStyle = color; ctx.fillRect(2, 2, 124, 44);
    ctx.fillStyle = "#000"; ctx.font = "bold 16px monospace"; ctx.textAlign = "center";
    ctx.fillText(label.toUpperCase().slice(0, 14), 64, 30);
    const tex = new THREE.CanvasTexture(canvas);
    const mat = new THREE.SpriteMaterial({ map: tex, depthTest: false });
    const sprite = new THREE.Sprite(mat);
    sprite.scale.set(5, 1.9, 1);
    return sprite;
  }

  const DETAILED_TYPES = new Set([window.Structures.PT.Tower, window.Structures.PT.House, window.Structures.PT.OldHut]);

  function loadChunk(cx, cz) {
    chunkX = cx; chunkZ = cz;
    window.TGen.clearCaches();
    disposeModel();
    modelRoot = new THREE.Group();

    const built = buildChunkMesh(cx, cz);
    modelRoot.add(built.mesh);

    const T = window.TGen, S = window.Structures;
    const CS = T.CS;
    const ox = cx * CS, oz = cz * CS;
    const places = S.placesInRect(ox, oz, ox + CS, oz + CS);
    let structVoxelCount = 0;
    const structNodes = [];

    if (showStructures) {
      for (const p of places) {
        const localX = (p.center[0] - ox) * VOXEL_SCALE, localZ = (p.center[1] - oz) * VOXEL_SCALE;
        const groundHq = T.hqOf(p.center[0], p.center[1]);
        const groundY = (T.quantY(groundHq) - built.baseY) * VOXEL_SCALE;
        const group = new THREE.Group();
        group.position.set(localX, groundY, localZ);
        let detail = null;
        if (p.type === S.PT.Tower) detail = S.generateTower(p.realm, 0, 0, 0);
        else if (p.type === S.PT.House || p.type === S.PT.OldHut) detail = S.generateHouse(p.realm, S.biomeGuess(p.center[0], p.center[1]), -4, 0, -4);
        else if (p.type === S.PT.Tree || p.type === S.PT.Forest || p.type === S.PT.Grove) detail = S.generateOak(p.realm >>> 0, 0, 0, 0);
        if (detail && detail.voxels.length) {
          structVoxelCount += addStructureVoxels(group, detail.voxels, VOXEL_SCALE * 3.2);
        } else {
          const box = new THREE.Mesh(
            new THREE.BoxGeometry(1.2, 1.6, 1.2),
            new THREE.MeshLambertMaterial({ color: p.large ? 0xa98bff : 0x47d4ff })
          );
          box.position.y = 0.8;
          group.add(box);
        }
        const sprite = markerSprite(p.large ? "#d9b8ff" : "#8fe0ff", p.typeName);
        sprite.position.y = 3.2;
        group.add(sprite);
        modelRoot.add(group);
        structNodes.push({ group, info: p });
      }
    }

    scene.add(modelRoot);
    gridHelper.visible = showGrid;

    const size = CS * VOXEL_SCALE;
    orbit.desiredTarget.set(size / 2, 2, size / 2);
    orbit.targetRadius = Math.max(30, size * 1.3);

    updateHUD(built, places, structVoxelCount);
    renderStructList(places);
    document.getElementById("coord-x").value = cx;
    document.getElementById("coord-z").value = cz;
    drawMinimap();
    history.replaceState(null, "", `#${cx},${cz}`);
  }

  function updateHUD(built, places, structVoxelCount) {
    document.getElementById("hud-title").textContent = `CHUNK (${chunkX}, ${chunkZ})`;
    const T = window.TGen;
    const ox = chunkX * T.CS, oz = chunkZ * T.CS;
    document.getElementById("info-origin").textContent = `${ox}, ${oz}`;
    document.getElementById("info-landsea").textContent = `${Math.round(built.landFrac * 100)}% / ${Math.round((1 - built.landFrac) * 100)}%`;
    document.getElementById("info-height").textContent = `${built.minH} .. ${built.maxH}`;
    document.getElementById("info-cells").textContent = built.cells.toLocaleString();
    document.getElementById("info-tris").textContent = built.triangles.toLocaleString();
    document.getElementById("info-structs").textContent = places.length + (structVoxelCount ? ` (${structVoxelCount} vox)` : "");

    const bandCounts = [0, 0, 0, 0, 0, 0];
    const N = 12;
    for (let j = 0; j < N; j++) for (let i = 0; i < N; i++) {
      const wx = ox + (i / N) * T.CS, wz = oz + (j / N) * T.CS;
      bandCounts[T.biomeAt(T.hqOf(wx, wz))]++;
    }
    let bestI = 0; for (let i = 1; i < 6; i++) if (bandCounts[i] > bandCounts[bestI]) bestI = i;
    document.getElementById("info-biome").textContent = T.BIOME_NAMES[bestI];
  }

  function renderStructList(places) {
    document.getElementById("struct-count").textContent = places.length;
    const el = document.getElementById("struct-detail-list");
    el.innerHTML = "";
    if (!places.length) {
      document.getElementById("struct-notes").textContent = "No place-cells reach this chunk.";
    } else {
      document.getElementById("struct-notes").textContent =
        "Deterministic from world position via Tier A's locationType/mortalRealm hash — no session RNG. See docs/SEEDING.md.";
    }
    for (const p of places) {
      const row = document.createElement("div");
      row.className = "struct-item";
      row.innerHTML = `
        <div class="row1"><span>${p.typeName}</span><span class="${p.large ? "tag large" : "tag"}">${p.large ? "LARGE" : "small"}</span></div>
        <div class="row2"><span>cell ${p.cellX},${p.cellZ}</span><span>realm ${(p.realm >>> 0).toString(16)}</span></div>`;
      row.addEventListener("click", () => {
        orbit.desiredTarget.set((p.center[0] - chunkX * window.TGen.CS) * VOXEL_SCALE, 3, (p.center[1] - chunkZ * window.TGen.CS) * VOXEL_SCALE);
        orbit.targetRadius = 14;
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
    const names = Object.keys(window.Structures.PT).filter((k) => k !== "None");
    for (const n of names) {
      const row = document.createElement("div");
      row.className = "legend-item";
      row.style.fontSize = "12px";
      row.textContent = n.replace(/([a-z])([A-Z])/g, "$1 $2");
      el.appendChild(row);
    }
  }

  // ── Minimap: biome-colored overview of the surrounding 11x11 chunk area ──────────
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
    // structure dots
    ctx.fillStyle = "#ffe08a";
    for (let dx = -R; dx <= R; dx++) for (let dz = -R; dz <= R; dz++) {
      const cx = chunkX + dx, cz = chunkZ + dz;
      const ox = cx * T.CS, oz = cz * T.CS;
      const places = S.placesInRect(ox, oz, ox + T.CS, oz + T.CS);
      if (places.length) {
        const px = Math.round(((cx - chunkX) / (2 * R) + 0.5) * W);
        const py = Math.round(((cz - chunkZ) / (2 * R) + 0.5) * H);
        ctx.fillRect(px - 1, py - 1, 2, 2);
      }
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
      loadChunk(((Math.random() * 4000) | 0) - 2000, ((Math.random() * 4000) | 0) - 2000);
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

    const hash = (location.hash || "").replace("#", "");
    let startX = 12, startZ = -8; // a representative mixed land/water default view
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
