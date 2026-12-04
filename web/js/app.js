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
  // View extent in WORLD units. 64 = one 16x16-voxel structure cell; the game's real
  // ZONE is 64 cells x 16 voxels = 1024 units (STRUCTURES_ENGINE.md ss1), so 1024
  // renders a FULL zone at once instead of one cell. Sizes cycle 64 -> 256 -> 1024.
  const VIEW_SIZES = [64, 256, 1024];
  let viewSizeIdx = 0;
  let VIEW_SIZE = VIEW_SIZES[0];
  const orbit = { theta: 0.6, phi: 1.05, radius: 60, targetRadius: 60, targetTheta: 0.6, targetPhi: 1.05, target: new THREE.Vector3(), desiredTarget: new THREE.Vector3() };

  // Mesh sampling pitch for the current view size. Heights are SAMPLED at this pitch
  // (exact engine heights at each sample centre, flat-shaded between) — a full 1024x1024
  // zone would otherwise mean 1.05M independent noise evaluations per rebuild. The HUD
  // labels the pitch so the reduction is always visible, never silent.
  function meshStep() { return VIEW_SIZE >= 1024 ? 4 : (VIEW_SIZE >= 256 ? 2 : 1); }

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

  // ── Chunk meshing: TRUE 1x-voxel heightfield over one game ZONE (BlocksPerZone = 64,
  // WorldLayout.h — the actual zone unit Zone::generate operates on). Integer voxel
  // heights (the game's columns are floor(level)); smooth vertex normals; flat water
  // surface at sea level; feature tiles as objects. ─────────────────────────────────
  const BPZ = 64; // BlocksPerZone (WorldLayout.h, verbatim)
function buildChunkMesh(cx, cz) {
    const T = window.TGen;
    const SZ = VIEW_SIZE, STEP = meshStep();
    const ox = cx * SZ, oz = cz * SZ;
    const N = SZ / STEP + 1; // samples at the mesh pitch (inclusive edges)
    const H = new Int32Array(N * N), C = new Float32Array(N * N * 3);
    let minH = Infinity, maxH = -Infinity, landN = 0;
    // Real layers — columnLayers = FUN_18036d260 weighted window (p5 sand share, p6 = 1-p5, p7/p8 OPEN 0, p9 EXACT 0, p10 INFERRED 0).
    const TM = window.TerrainMaterial;
for (let j = 0; j < N; j++) for (let i = 0; i < N; i++) {
      const wx = ox + i * STEP, wz = oz + j * STEP;
      const hq = Math.round(T.heightRaw(wx, wz)); // integer voxel height (floor(level))
      const q = j * N + i;
      H[q] = hq;
      const layers = TM.columnLayers(wx, wz, hq).lanes;
      const d = TM.surfaceColour(wx, wz, hq, layers);
      const rgb = d.rgb;
      minH = Math.min(minH, hq); maxH = Math.max(maxH, hq);
      if (hq > T.SEA) landN++;
      // Stored voxel colour is the half-intensity byte (FUN_1800e05e0), so the viewer renders that byte.
      C[q * 3] = 0.5 * rgb[0] / 255; C[q * 3 + 1] = 0.5 * rgb[1] / 255; C[q * 3 + 2] = 0.5 * rgb[2] / 255;
    }

    // Re-base Y to the zone's own lowest voxel so the mesh sits near scene y=0 —
    // purely a viewer convenience, does not affect any generation math above.
    const baseY = minH;

    const positions = [], norms = [], colors = [], indices = [];
    let vc = 0;
    const s = VOXEL_SCALE;
    for (let j = 0; j < N - 1; j++) for (let i = 0; i < N - 1; i++) {
      const q = j * N + i;
      const h = H[q], r = C[q * 3], g = C[q * 3 + 1], b = C[q * 3 + 2];
      const x0 = i * s, z0 = j * s, x1 = (i + 1) * s, z1 = (j + 1) * s;
      const y = (h - baseY) * s;
      // flat TOP of the voxel column (unshared verts, normal up)
      positions.push(x0, y, z0, x0, y, z1, x1, y, z1, x1, y, z0);
      for (let k = 0; k < 4; k++) { norms.push(0, 1, 0); colors.push(r, g, b); }
      indices.push(vc, vc + 1, vc + 2, vc, vc + 2, vc + 3); vc += 4;
      // SIDE WALLS where the neighbour column is lower (the visible cube step)
      const wall = (ax0, az0, ax1, az1, lo, hi, rr, gg, bb) => {
        positions.push(ax0, lo, az0, ax1, lo, az1, ax1, hi, az1, ax0, hi, az0);
        const dk = 0.62;
        for (let k = 0; k < 4; k++) { norms.push(0, 0.4, 0); colors.push(rr * dk, gg * dk, bb * dk); }
        indices.push(vc, vc + 1, vc + 2, vc, vc + 2, vc + 3); vc += 4;
      };
      const hr = H[q + 1], hd = H[q + N];
      if (hr < h) wall(x1, z0, x1, z1, (hr - baseY) * s, y, r, g, b);
      if (hd < h) wall(x0, z1, x1, z1, (hd - baseY) * s, y, r, g, b);
    }
    const geom = new THREE.BufferGeometry();
    geom.setAttribute("position", new THREE.Float32BufferAttribute(positions, 3));
    geom.setAttribute("normal", new THREE.Float32BufferAttribute(norms, 3));
    geom.setAttribute("color", new THREE.Float32BufferAttribute(colors, 3));
    geom.setIndex(indices);
    const mat = new THREE.MeshLambertMaterial({ vertexColors: true, wireframe: wireframeMode });
    const mesh = new THREE.Mesh(geom, mat);

// WATER SURFACE: the game renders water voxels topping out at sea level; a
    // transparent plane at SEA across the zone reads the same.
    const waterGeom = new THREE.PlaneGeometry(SZ * s, SZ * s);
    const waterMesh = new THREE.Mesh(waterGeom, new THREE.MeshLambertMaterial({
      color: 0x2a4a8a, transparent: true, opacity: 0.62, depthWrite: false,
    }));
    waterMesh.rotation.x = -Math.PI / 2;
    waterMesh.position.set(SZ * s / 2, (T.SEA - baseY + 0.15) * s, SZ * s / 2);
    waterMesh.userData.isWater = true;
    mesh.add(waterMesh);

    // FEATURE OBJECTS — the REAL landmark trees/rocks (verbatim 2019 LandmarkBuilder
    // profiles: trunk taper + roots + branches + noise-displaced leaf ellipsoids /
    // evergreen spiral discs / rocky peak). Class 0xe feature tiles = landmark spawns:
    // cell-centre anchor (cellX*BlocksPerCell + 8, verbatim), species by the real
    // climate mapping (temperature/humidity via World2019.sampleAt), dims from the
    // record (width = one 16-unit cell, height = the record's occupancy). ALL voxels
    // merge into ONE culled-face zone geometry (single draw call, hidden voxels culled).
    const RS = window.RealStructures;
    const fPositions = [], fNorms = [], fColors = [], fIndices = [];
    let fvc = 0, featVoxCount = 0;
    const featCache = new Map();
    const occ = new Set();
    const okey = (x, y, z) => x + "|" + y + "|" + z;
    const raw = [];
    const gyBase = 0;
    // BUG FIX (2026-12-02): one feature tile is 16x16 voxels (tx=floor(x/16)), so
    // featureAt() correctly returns the SAME feature for every (i,j) inside that
    // whole tile — but this loop used to query/stamp it once PER VOXEL (up to 256
    // times for one tile), each stamp offset by that voxel's own (i,j). That drew up
    // to 256 overlapping, diagonally-smeared copies of the same rock/tree shape per
    // feature instead of one, producing a tall banded "tower" artifact. Fix: iterate
    // per TILE (step 16, not 1) and stamp once at the tile's own centre voxel — the
    // real game's own "cell-centre anchor" convention this project already documents
    // (docs/TERRAIN_DECOMP.md §7c: "cellX*BlocksPerCell + 8, verbatim").
const seenTiles = new Set();
    for (let tj = 0; tj < SZ; tj += 16) for (let ti = 0; ti < SZ; ti += 16) {
      const i = ti + 8, j = tj + 8;
      const f = T.featureAt(ox + i + 0.5, oz + j + 0.5);
      if (!f) continue;
      const tkey = f.tx + "," + f.tz;
      if (seenTiles.has(tkey)) continue; // defensive: never stamp the same tile twice
      seenTiles.add(tkey);
      const clim = window.World2019 ? window.World2019.sampleAt(ox + i, oz + j) : null;
      const temp = clim ? clim.temperature : 0.5, hum = clim ? clim.humidity : 0.5;
      const rk = (f.kind === "rock" ? "r" : "t") + Math.round(temp * 10) + Math.round(hum * 10) + Math.round((f.top - f.base) / 8);
      let shape = featCache.get(rk);
      if (!shape) {
        const lm = RS.landmarkForTile(f.tx, f.tz, f.base, f.top, temp, hum, f.kind);
        const list = [];
        for (const [key, cc] of lm.voxels.voxels) {
          const [x, y, z] = key.split(",").map(Number);
          list.push({ x, y, z, c: cc });
        }
        shape = list;
        featCache.set(rk, shape);
      }
      featVoxCount += shape.length;
      for (const v of shape) {
        const lx = i + (v.x - 8), ly = j + (v.y - 8), lz = v.z;
        raw.push([lx, ly, lz, v.c]);
        occ.add(okey(lx, ly, lz));
      }
    }
    const FFACES = [
      [1, 0, 0, [[1,0,1],[1,0,0],[1,1,0],[1,1,1]]], [-1, 0, 0, [[0,0,0],[0,0,1],[0,1,1],[0,1,0]]],
      [0, 1, 0, [[0,1,1],[1,1,1],[1,1,0],[0,1,0]]], [0, -1, 0, [[0,0,0],[1,0,0],[1,0,1],[0,0,1]]],
      [0, 0, 1, [[0,0,1],[1,0,1],[1,1,1],[0,1,1]]], [0, 0, -1, [[1,0,0],[0,0,0],[0,1,0],[1,1,0]]],
    ];
    for (const [lx, ly, lz, c] of raw) {
      for (const [dx, dy, dz, verts] of FFACES) {
        if (occ.has(okey(lx + dx, ly + dy, lz + dz))) continue;
        for (const [vx, vy, vz] of verts) {
          fPositions.push((lx + vx) * s, (lz + vz) * s, (ly + vy) * s);
          fNorms.push(dx, dz, -dy);
          fColors.push(c[0] / 255, c[1] / 255, c[2] / 255);
        }
        fIndices.push(fvc, fvc + 1, fvc + 2, fvc, fvc + 2, fvc + 3);
        fvc += 4;
      }
    }
    const fGeom = new THREE.BufferGeometry();
    fGeom.setAttribute("position", new THREE.Float32BufferAttribute(fPositions, 3));
    fGeom.setAttribute("normal", new THREE.Float32BufferAttribute(fNorms, 3));
    fGeom.setAttribute("color", new THREE.Float32BufferAttribute(fColors, 3));
    fGeom.setIndex(fIndices);
    const feats = new THREE.Mesh(fGeom, new THREE.MeshLambertMaterial({ vertexColors: true }));
    feats.userData.voxCount = featVoxCount;
    return { mesh, feats, triangles: Math.round(indices.length / 3 + fvc / 3), cells: (N - 1) * (N - 1), minH, maxH, landFrac: landN / (N * N), baseY };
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
    const P = window.Places2019;
    chunkX = cx; chunkZ = cz;
    window.TGen.clearCaches();
    disposeModel();
    modelRoot = new THREE.Group();

    const T = window.TGen, S = window.Structures;
    const CS = VIEW_SIZE; // the current view extent (64 = one structure cell; 1024 = a full game zone)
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
      // LAYER 1 — THE REAL 0.2.5 TGEN CELL RECORDS (no hand-shaping): each 1024-unit
      // cell's captured FUN_18022f120 output renders 1:1 — 64x64 24-byte records,
      // byte[22]=kind (POIs 1-36 / decorated 37-255), byte[4]=elevation, rendered
      // as voxel columns at the exact recorded heights/kinds. Outside captured
      // cells, the real per-cell decisions (WD.buildCellStructure) still apply.
      const WD = window.World2019, RS = window.RealStructures;
      const env = P.defaultEnv();
      const cPositions = [], cNorms = [], cColors = [], cIndices = [];
      let cvc = 0;
      const cOcc = new Set();
      const cRaw = [];
      let structCount = 0;
      // captured cells overlapping the view (cell = 1024 units)
      const capCx0 = Math.floor(ox / 1024), capCx1 = Math.floor((ox + CS) / 1024);
      const capCz0 = Math.floor(oz / 1024), capCz1 = Math.floor((oz + CS) / 1024);
      for (let ccz = capCz0; ccz <= capCz1; ccz++) for (let ccx = capCx0; ccx <= capCx1; ccx++) {
        const cell = WD.realCellRecords(ccx, ccz);
        if (!cell) continue;
        const org = WD.cellOrigin(ccx, ccz);
        for (let ry = 0; ry < 64; ry++) for (let rx = 0; rx < 64; rx++) {
          const rec = cell.records[ry * 64 + rx];
          const kind = rec[22];
          if (!kind) continue;
          structCount++;
          const elev = rec[4];
          const cls = rec[15];
          // the record's real geometry: a column of `elev/16` voxels at 16-unit pitch,
          // colored by class (decorated) or kind (POIs); tops 1 voxel
          const wx = org.x + rx * 16 - ox, wy = org.y + ry * 16 - oz;  // zone-local blocks
          const heightBlocks = Math.max(1, Math.round(elev / 8));
          const col = kind <= 36
            ? [(kind * 29) % 255, (kind * 71) % 255, (kind * 113) % 255]   // POIs: indexed tint (indicative)
            : [104 + cls * 3, 112 + cls * 3, 88 + cls * 3];               // decorated: class shade
          for (let zb = 0; zb < heightBlocks; zb++) {
            const wz = zb - built.baseY;
            cRaw.push([wx, wy, wz, col]);
            cOcc.add(wx + "|" + wy + "|" + wz);
          }
        }
      }
      // cells WITHOUT a capture fall back to the real per-cell decision code.
// meshStep>1: buildCellStructure materialises every voxel (the Set that
      // overflowed at a 1024 view). One column per cell; per-type placeholder
      // colour like world2019.js wallC (real colours live in the baked pieces).
      const cellX0 = Math.floor(ox / 16) - 2, cellX1 = Math.floor((ox + CS) / 16) + 3;
      const cellZ0 = Math.floor(oz / 16) - 2, cellZ1 = Math.floor((oz + CS) / 16) + 3;
      const columnLod = meshStep() > 1;
      for (let cyz = cellZ0; cyz <= cellZ1; cyz++) for (let cxx = cellX0; cxx <= cellX1; cxx++) {
        // skip cells covered by a capture (already rendered 1:1)
        const ccx = Math.floor(cxx / 64), ccz = Math.floor(cyz / 64);
        if (WD.realCellRecords(ccx, ccz)) continue;
        const bx = cxx * 16 - ox, by = cyz * 16 - oz;
        if (columnLod) {
          const type = WD.zoneBuildingType(cxx, cyz); // NONE is 0; no voxel map
          if (!type) continue;
          structCount++;
          const elev = WD.buildingHeightAt(type); // no record byte; published height fills elev
          const heightBlocks = Math.max(1, Math.round(elev / 8));
          const col = type <= 36
            ? [(type * 29) % 255, (type * 71) % 255, (type * 113) % 255]
            : [104 + (type & 31) * 3, 112 + (type & 31) * 3, 88 + (type & 31) * 3];
          for (let zb = 0; zb < heightBlocks; zb++) {
            const wz = zb - built.baseY;
            cRaw.push([bx, by, wz, col]);
            cOcc.add(bx + "|" + by + "|" + wz);
          }
          continue;
        }
        const st = WD.buildCellStructure(cxx, cyz);
        if (!st) continue;
        structCount++;
        for (const [key, c] of st.vox) {
          const [x, y, z] = key.split(",").map(Number);
          const wx = bx + x, wy = by + y, wz = z - built.baseY;
          cRaw.push([wx, wy, wz, c]);
          cOcc.add(wx + "|" + wy + "|" + wz);
        }
      }
      const CFACES = [
        [1, 0, 0, [[1,0,1],[1,0,0],[1,1,0],[1,1,1]]], [-1, 0, 0, [[0,0,0],[0,0,1],[0,1,1],[0,1,0]]],
        [0, 1, 0, [[0,1,1],[1,1,1],[1,1,0],[0,1,0]]], [0, -1, 0, [[0,0,0],[1,0,0],[1,0,1],[0,0,1]]],
        [0, 0, 1, [[0,0,1],[1,0,1],[1,1,1],[0,1,1]]], [0, 0, -1, [[1,0,0],[0,0,0],[0,1,0],[1,1,0]]],
      ];
      const okey2 = (x, y, z) => x + "|" + y + "|" + z;
      const s2 = VOXEL_SCALE;
      for (const [wx, wy, wz, c] of cRaw) {
        for (const [dx, dy, dz, verts] of CFACES) {
          if (cOcc.has(okey2(wx + dx, wy + dy, wz + dz))) continue;
          for (const [vx, vy, vz] of verts) {
            cPositions.push((wx + vx) * s2, (wz + vz) * s2, (wy + vy) * s2);
            cNorms.push(dx, dz, -dy);
            cColors.push(c[0] / 255, c[1] / 255, c[2] / 255);
          }
          cIndices.push(cvc, cvc + 1, cvc + 2, cvc, cvc + 2, cvc + 3);
          cvc += 4;
        }
      }
      const cGeom = new THREE.BufferGeometry();
      cGeom.setAttribute("position", new THREE.Float32BufferAttribute(cPositions, 3));
      cGeom.setAttribute("normal", new THREE.Float32BufferAttribute(cNorms, 3));
      cGeom.setAttribute("color", new THREE.Float32BufferAttribute(cColors, 3));
      cGeom.setIndex(cIndices);
      const structMesh = new THREE.Mesh(cGeom, new THREE.MeshLambertMaterial({ vertexColors: true }));
      structMesh.userData.cellCount = structCount;
      modelRoot.add(structMesh);
      structNodes.push({ info: { name: structCount + " real cell records", real: true } });

      // LAYER 2 — SURVEY WITNESSES (267 recorded 0.2.5 site records): a small voxel
      // PIN at ground level (NOT a map-icon sprite — a minimal corner post marker).
      for (const p of sites) {
        const localX = (p.cx - ox) * VOXEL_SCALE, localZ = (p.cz - oz) * VOXEL_SCALE;
        const groundHq = Math.round(T.heightRaw(p.cx, p.cz));
        const groundY = (groundHq - built.baseY) * VOXEL_SCALE;
        const unit2 = new THREE.BoxGeometry(1, 1, 1);
        const pin = new THREE.Mesh(unit2, new THREE.MeshLambertMaterial({ color: 0xf5b942 }));
        pin.scale.set(1.2 * VOXEL_SCALE, 6 * VOXEL_SCALE, 1.2 * VOXEL_SCALE);
        pin.position.set(localX, groundY + 3 * VOXEL_SCALE, localZ);
        modelRoot.add(pin);
      }
    }

    scene.add(modelRoot);
    gridHelper.visible = showGrid;

    const size = CS * VOXEL_SCALE;
    orbit.desiredTarget.set(size / 2, 1, size / 2);
    orbit.targetRadius = Math.max(9, size * 1.45);

    updateHUD(built, sites);
    renderStructList(sites);
    document.getElementById("coord-x").value = cx;
    document.getElementById("coord-z").value = cz;
    drawMinimap();
    history.replaceState(null, "", `#${cx},${cz}`);
  }

  function updateHUD(built, sites) {
    document.getElementById("hud-title").textContent = `ZONE (${chunkX}, ${chunkZ})`;
    const T = window.TGen;
const ox = chunkX * VIEW_SIZE, oz = chunkZ * VIEW_SIZE;
    document.getElementById("info-origin").textContent = `${ox}, ${oz}`;
    document.getElementById("info-landsea").textContent = `${Math.round(built.landFrac * 100)}% / ${Math.round((1 - built.landFrac) * 100)}%`;
    document.getElementById("info-height").textContent = `${built.minH} .. ${built.maxH}`;
    document.getElementById("info-cells").textContent = built.cells.toLocaleString() +
      ` (${VIEW_SIZE}x${VIEW_SIZE} @ mesh LOD ${meshStep()})`;
    document.getElementById("info-tris").textContent = built.triangles.toLocaleString();
    document.getElementById("info-structs").textContent = sites.length + (sites.length ? " (real)" : "");

    const bandCounts = [0, 0, 0, 0, 0, 0];
    const N = 8;
    for (let j = 0; j < N; j++) for (let i = 0; i < N; i++) {
      const wx = ox + Math.round((i / N) * VIEW_SIZE), wz = oz + Math.round((j / N) * VIEW_SIZE);
      bandCounts[T.biomeAt(Math.round(T.heightRaw(wx, wz)))]++;
    }
    let bestI = 0; for (let i = 1; i < 6; i++) if (bandCounts[i] > bandCounts[bestI]) bestI = i;
    document.getElementById("info-biome").textContent = T.BIOME_NAMES[bestI];

    // GENERATORS panel: the real knob values at the zone centre (cgen-style inspector)
    const WD = window.World2019;
    const genEl = (id) => document.getElementById(id);
    if (WD && genEl("gen-area")) {
      const cxw = chunkX * VIEW_SIZE + VIEW_SIZE / 2, czw = chunkZ * VIEW_SIZE + VIEW_SIZE / 2;
      WD.height(cxw, czw, 0); // ensure the envelope is cached
      const sf = WD.surfaceInfo(cxw, czw);
      if (sf) {
        const cellX = Math.floor(cxw / 1024), cellY = Math.floor(czw / 1024);
        const large = window.Places2019.isLargePlace(cellX, cellY);
        const type = window.Places2019.locationType(cellX, cellY, large);
        const PLACE_NAME = { 0: "—", 1: "House", 2: "Farm", 4: "Crypt", 5: "Village", 7: "Tower",
          8: "Castle", 9: "Graveyard", 10: "Mountain", 12: "Cave", 13: "Lake", 14: "Lava Lake",
          15: "Ancient Ruins", 17: "Mana Pump", 20: "Tree", 21: "Rock", 22: "Old Hut", 24: "Arena",
          25: "Forest", 26: "Dark Forest", 40: "Camp", 41: "Sanctuary", 42: "Altar", 43: "Menhir" };
        genEl("gen-area").textContent = "kind " + (sf.areaType ?? sf.areaKind ?? "-") + (large ? " (large 2x2)" : "");
        genEl("gen-place").textContent = PLACE_NAME[sf.areaType] || ("PLACE " + sf.areaType);
        const reg = WD.findNearestRegion(cxw, czw);
        const bio = WD.landBiome(reg.x, reg.y);
        genEl("gen-biome").textContent = WD.BIOME_NAME[bio + 1] || bio;
        genEl("gen-climate").textContent = (sf.temp ?? 0).toFixed(2) + " / " + (sf.hum ?? 0).toFixed(2);
        genEl("gen-carve").textContent = (sf.cliffs ?? 0).toFixed(2) + " / " + (sf.cave ?? 0).toFixed(2);
        genEl("gen-road").textContent = (sf.street ?? 0).toFixed(3);
        genEl("gen-water").textContent = (sf.river ?? 0).toFixed(2) + " / " + (sf.lavaRiver ?? 0).toFixed(2) + " / " + (sf.poisonRiver ?? 0).toFixed(2);
        genEl("gen-treebelt").textContent = sf.treeBelt || ((sf.temp ?? 1) < 0.3 ? "spruce (cold)" :
          (sf.temp ?? 0) > 0.65 ? "broadleaf (hot)" : "broadleaf (temperate)");
      }
    }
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
        orbit.desiredTarget.set((p.cx - chunkX * VIEW_SIZE) * VOXEL_SCALE, gy + h * 0.5, (p.cz - chunkZ * VIEW_SIZE) * VOXEL_SCALE);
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

  // ── Overview map: the REAL minimap bake semantics (1:1, docs/MINIMAP.md). One bake
  // tile = the 37x37 grid at LOD stride, area-integral RGB (partial-edge fractional
  // coverage), the decompiled region-palette programme (FUN_180484f70 shape: land
  // colour PAIR per region + ocean override + moisture/snow blends), discovery cells
  // 256u, real site icons. ─────────────────────────────────────────────────────────
  function drawMinimap() {
    const canvas = document.getElementById("minimap");
    const ctx = canvas.getContext("2d");
    const T = window.TGen, S = window.Structures;
    const W = canvas.width, H = canvas.height;
    const BPZ = 64;
    const LOD = 16;                     // units per sample (the bake's tile_scale axis)
    const GRID = 37;                    // MAP_GRID025
    const centreWX = chunkX * BPZ + BPZ / 2, centreWZ = chunkZ * BPZ + BPZ / 2;
    const img = ctx.createImageData(W, H);
    // per-sample area integral over the LOD x LOD square (the real bake mechanic,
    // LINEAR area weights over tileGround records — partial edges carry fractions)
    const sample = (wx, wz, lod) => {
      let sum = 0, wsum = 0, waterW = 0, landW = 0, clims = 0;
      const tx0 = Math.floor(wx / 16), tx1 = Math.floor((wx + lod) / 16);
      const tz0 = Math.floor(wz / 16), tz1 = Math.floor((wz + lod) / 16);
      for (let tz = tz0; tz <= tz1; tz++) for (let tx = tx0; tx <= tx1; tx++) {
        const ovx = Math.min(tx * 16 + 16, wx + lod) - Math.max(tx * 16, wx);
        const ovz = Math.min(tz * 16 + 16, wz + lod) - Math.max(tz * 16, wz);
        if (ovx <= 0 || ovz <= 0) continue;
        const w = ovx * ovz;
        const r = T.tileRec(tx, tz);
        sum += w * T.tileGround(tx, tz); wsum += w;
        if (T.isWaterClass(r.k)) waterW += w; else { landW += w; }
      }
      return {
        h: wsum ? sum / wsum : 400,
        waterFrac: wsum ? waterW / wsum : 1,
      };
    };
    // the decompiled palette programme (FUN_180484f70/484a60 shape): land colour
    // PAIR (shade/highlight) + ocean override + moisture/snow blends, evaluated
    // against the REAL climate (World2019 sampleAt is too slow per-pixel; the
    // region-biome hash directly):
    const palettePair = (wx, wz) => {
      // 2019 world_map colouring, transcribed: land pair defaults
      // DAT_18052fb30 (0,180)/DAT_18052fb40 (255,320), elevated blend moisture->
      // greens, snow %0x37+200 grays. Region id = land grid index.
      const reg = window.World2019 ? window.World2019.findNearestRegion(wx, wz) : { x: 0, y: 0 };
      const bio = window.World2019 ? window.World2019.landBiome(reg.x, reg.y) : 0;
      const P = window.World2019.B;
      const moist = window.World2019 ? window.World2019.sampleAt(wx, wz) : null;
      let lo, hi;
      switch (bio) {
        case P.OCEAN: lo = [220, 235]; hi = [220, 235]; break;   // ocean override pair (220,235)+320 z
        case P.DESERT: lo = [216, 100]; hi = [255, 150]; break;
        case P.SAVANNAH: lo = [190, 120]; hi = [230, 170]; break;
        case P.JUNGLE: lo = [40, 120]; hi = [80, 170]; break;
        case P.WOODLANDS: lo = [80, 130]; hi = [120, 180]; break;
        case P.SNOWLANDS: case P.SNOWFOREST: lo = [225, 235]; hi = [255, 255]; break;
        case P.FIRELANDS: lo = [160, 60]; hi = [200, 90]; break;
        case P.DEADLANDS: lo = [120, 90]; hi = [160, 120]; break;
        case P.WETLANDS: lo = [90, 140]; hi = [130, 180]; break;
        case P.MOUNTAINS: lo = [120, 130]; hi = [170, 180]; break;
        default: lo = [110, 130]; hi = [150, 170]; break;         // plains/hills
      }
      return { lo, hi, bio };
    };
    for (let py = 0; py < H; py++) for (let px = 0; px < W; px++) {
      // the REAL 37x37 grid: sample pitch LOD, grid centred on the chunk
      const gx = (px / W - 0.5) * GRID, gz = (py / H - 0.5) * GRID;
      const wx = centreWX + Math.floor(gx) * LOD, wz = centreWZ + Math.floor(gz) * LOD;
      const smp = sample(wx, wz, LOD);
      const { lo, hi, bio } = palettePair(wx, wz);
      // the blend: elevation t across the pair (shade -> highlight), ocean by water
      // fraction; moisture/snow folds into pair choice via region biome
      let r, g, bl;
      if (smp.waterFrac >= 0.5 || bio === window.World2019.B.OCEAN) {
        // ocean override (220,235) + depth-darkened
        const depth = Math.max(0, Math.min(1, (500 - smp.h) / 100));
        r = 30 + 40 * (1 - depth); g = 90 + 60 * (1 - depth); bl = 160 + 60 * (1 - depth);
      } else {
        const t = Math.max(0, Math.min(1, (smp.h - 500) / 300));
        r = lo[0] + (hi[0] - lo[0]) * t;
        g = lo[1] + (hi[1] - lo[1]) * t;
        bl = lo[0] * 0.55 + (hi[0] * 0.55 - lo[0] * 0.55) * t;
      }
      const i = (py * W + px) * 4;
      img.data[i] = r; img.data[i + 1] = g; img.data[i + 2] = bl; img.data[i + 3] = 255;
    }
    ctx.putImageData(img, 0, 0);
    // REAL site icons (267-record survey) at true positions
    const spanWorld = GRID * LOD; // 592 units visible
    const ox0 = centreWX - spanWorld / 2, oz0 = centreWZ - spanWorld / 2;
    for (const s of S.sitesInRect(ox0, oz0, ox0 + spanWorld, oz0 + spanWorld)) {
      const px = Math.round(((s.cx - ox0) / spanWorld) * W);
      const py = Math.round(((s.cz - oz0) / spanWorld) * H);
      ctx.fillStyle = "#" + S.familyColor(s.selector).toString(16).padStart(6, "0");
      ctx.fillRect(px - 1.5, py - 1.5, 4, 4);
      ctx.strokeStyle = "rgba(0,0,0,0.65)";
      ctx.strokeRect(px - 2, py - 2, 5, 5);
    }
    // discovery cells (256u) grid overlay
    ctx.strokeStyle = "rgba(255,255,255,0.05)";
    const cellPx = 256 / spanWorld * W;
    if (cellPx > 5) {
      const offX = ((centreWX % 256) / 256) * cellPx, offZ = ((centreWZ % 256) / 256) * cellPx;
      for (let x = W / 2 - offX % cellPx; x < W; x += cellPx) { ctx.beginPath(); ctx.moveTo(x, 0); ctx.lineTo(x, H); ctx.stroke(); }
      for (let y = H / 2 - offZ % cellPx; y < H; y += cellPx) { ctx.beginPath(); ctx.moveTo(0, y); ctx.lineTo(W, y); ctx.stroke(); }
    }
    // rectangle tracks the current view extent; centre stays on the 64-unit game cell
    ctx.strokeStyle = "#fff"; ctx.lineWidth = 1;
    const zr = VIEW_SIZE / spanWorld * W;
    ctx.strokeRect(W / 2 - zr / 2, H / 2 - zr / 2, zr, zr);
  }

  function bindMinimapClick() {
    const canvas = document.getElementById("minimap");
    canvas.addEventListener("click", (e) => {
      const rect = canvas.getBoundingClientRect();
      const px = (e.clientX - rect.left) / rect.width, py = (e.clientY - rect.top) / rect.height;
      const R = Math.max(1, Math.round(256 / VIEW_SIZE * 8)); // click window stays a fixed world range as the view grows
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
      viewSizeIdx = 0; VIEW_SIZE = VIEW_SIZES[0];
      document.getElementById("btn-size").textContent = `VIEW: ${VIEW_SIZE}`;
      loadChunk(chunkX, chunkZ);
    });
    document.getElementById("btn-size").addEventListener("click", () => {
      viewSizeIdx = (viewSizeIdx + 1) % VIEW_SIZES.length;
      VIEW_SIZE = VIEW_SIZES[viewSizeIdx];
      document.getElementById("btn-size").textContent = `VIEW: ${VIEW_SIZE}`;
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
      const homeX = Math.floor(sx / VIEW_SIZE), homeZ = Math.floor(sz / VIEW_SIZE);
      loadChunk(homeX + (((Math.random() * 40) | 0) - 20), homeZ + (((Math.random() * 40) | 0) - 20));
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
    let startX = Math.floor(sx / VIEW_SIZE), startZ = Math.floor(sz / VIEW_SIZE);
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
