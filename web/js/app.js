/**
 * Cube World Omega — live Terrain & Structure viewer.
 * Renders one real, deterministic 576x576-world-unit chunk at a time (the same CS=576
 * "block" the validated voxelworld.html explorer streams), using the 1:1 noise/height/
 * colour pipeline in js/tgen.js, plus the real place-cell structure lattice in
 * js/structures.js overlaid on top.
 */
(function () {
  "use strict";

  // Dev diagnostic trap (read-only): record uncaught errors for live verification.
  window.__errs = [];
  window.addEventListener("error", function (e) {
    window.__errs.push((e.message || "?") + " @" + (e.filename || "?").split("/").pop() + ":" + e.lineno);
  });

  const VOXEL_SCALE = 0.08; // world units -> scene units (576-unit chunk -> ~46 scene units)
  const DEG2RAD = Math.PI / 180;

// ── Scene state ──────────────────────────────────────────────────────────
  let scene, camera, renderer, gridHelper, ambientLight, sunLight, fillLight, rimLight;
  let modelRoot = null;
  let chunkX = 0, chunkZ = 0;
  let wireframeMode = false, autoRotate = false, showGrid = true, showStructures = true;
  let mapMode = false;      // MAP view active: the 3D scene is frozen, not disposed
  let mapRT = null;         // MapRender025 build of the current zone (live 3D journal render)
  let postchain = null;     // traced 0.2.5 post chain (js/postchain025.js); null if module absent
  let postOn = true;        // POST toggle: off -> full chain (encode+TAA+bloom+tonemap+sRGB present)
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

  // ── Game map view (MAP button) ───────────────────────────────────────────────
  const MAP_SPAN = 1024;   // one game ZONE (WorldLayout.h BlocksPerZone*16)

  function initScene() {
    const canvas = document.getElementById("viewer-canvas");
    scene = new THREE.Scene();
    scene.background = new THREE.Color(0x0b0e17);
    camera = new THREE.PerspectiveCamera(45, 1, 0.1, 4000);
    renderer = new THREE.WebGLRenderer({ canvas, antialias: true });
    renderer.setPixelRatio(Math.min(2, window.devicePixelRatio || 1));

    // Traced post chain: scene→HDR RT → /2 encode → TAA → bloom @¼-res → blur
    // H/V → compose+shoulder tonemap → present(sRGB). Created once with the
    // renderer — nothing in this viewer disposes/recreates the renderer (a VIEW_SIZE
    // change only rebuilds chunk meshes), so a single attach covers every path.
    if (window.PostChain025) {
      postchain = window.PostChain025.attach(renderer, scene, camera);
    } else {
      console.warn("[post] PostChain025 missing — direct rendering only");
    }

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
    if (postchain) { // post RTs track the DRAWING BUFFER size (pixel-ratio aware)
      const dbs = new THREE.Vector2();
      renderer.getDrawingBufferSize(dbs);
      postchain.resize(dbs.x, dbs.y);
    }
    if (mapMode) drawMapView(); // the map tracks the panel, not a fixed canvas
  }

  // Single 3D render entry point: traced chain when enabled, direct otherwise.
  // MAP mode keeps its own path in tick() and is untouched here.
  function renderFrame() {
    if (postOn && postchain) postchain.render();
    else renderer.render(scene, camera);
  }

  // ── Post-chain frame-time probe (OPT-IN) ────────────────────────────────
  // Set window.__postProbe.enabled = true to measure. Wall ms per render call,
  // with gl.finish() so GPU work lands inside the measurement (serializes the
  // pipeline — that's why it is off by default). Buckets 60-frame averages per
  // mode into __postProbe.results["post-on"|"post-off"].
  const __postProbe = { enabled: false, _sum: 0, _n: 0, results: {} };
  function __postProbeMark(ms, mode) {
    __postProbe._sum += ms; __postProbe._n++;
    if (__postProbe._n >= 60) {
      const avg = __postProbe._sum / __postProbe._n;
      (__postProbe.results[mode] = __postProbe.results[mode] || []).push(+avg.toFixed(3));
      __postProbe._sum = 0; __postProbe._n = 0;
    }
  }
  window.__postProbe = __postProbe;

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
    if (mapMode) {
      // MAP owns the panel and never calls renderFrame(), so the post chain's
      // last setRenderTarget (rtScene, postchain025.js render()) would still be
      // bound and the journal render would land off-screen. Null restores the
      // canvas. The chain rebinds its own targets on the next 3D frame.
      if (mapRT) { renderer.setRenderTarget(null); renderer.render(mapRT.scene, mapRT.camera); }
      return;
    }
    if (waterMat) waterMat.uniforms.uTime.value = (performance.now() - waterT0) / 1000;
    if (terrainGates.length) updateTerrainGates(); // per-frame draw.comp-style gate chain (plasma:351-367)
    if (__postProbe.enabled) {
      const gl = renderer.getContext();
      const t0 = performance.now();
      renderFrame();
      gl.finish(); // serialize GPU work into the wall-time measurement
      __postProbeMark(performance.now() - t0, postOn ? "post-on" : "post-off");
    } else {
      renderFrame();
    }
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
    // Direct children only: zone-cached bakes (userData.cachedBake) are re-parented
    // into the NEXT modelRoot and must survive — only per-load content (structure
    // mesh, site pins) is freed here. Cached GPU buffers die on LRU eviction
    // (evictBakeCache) or a VIEW_SIZE change (resetBakeCache) instead.
    for (const child of modelRoot.children) {
      if (child.userData && child.userData.cachedBake) continue;
      child.traverse((obj) => {
        if (obj.isMesh) { if (obj.geometry) obj.geometry.dispose(); if (obj.material) obj.material.dispose(); }
      });
    }
    scene.remove(modelRoot);
    modelRoot = null;
    terrainGates = []; // gates reference disposed meshes; tick() must not touch them
  }

  // ── Chunk meshing: REAL per-voxel 0.2.5 voxel engine — js/voxelmesher025.js
  // (VoxelMesher025.buildChunk) — replacing the old heightfield quad generator.
  // One 32^3 chunk mesh per (chunkX, chunkZ[, vertical segment]): per-voxel face
  // emission, cull masks 0x100403/0x1412/0x100001, AO kernel 1 baked at HALF
  // intensity (byte 127 = full; solid.vert doubles: outColor = inColor*2,
  // terrain:191), NO greedy merge (quad always 1x1, plasma:243), NO coarse LOD
  // (plasma:372-374). Authority: .opencode-findings/cwo-world-mesher-plasma-
  // 2026-12-05.md ("plasma:NNN" cites) + cwo-terrain-render-pipeline-2026-12-04
  // .md (vertex/colour format, terrain:NNN cites).
  //
  // Vertical extent: the standalone mesher carries ONE 32-voxel slab per chunk
  // column and no chunkY anchor (plasma:423 OPEN — vertical emit-window
  // anchoring INFERRED), so columns taller than 32 units STACK as extra
  // 32-voxel segments — the game's own per-column 32^3 segment volumes
  // (plasma §3.1) — each placed by integer Y shift (instance transform +
  // shiftX/Y/Z, plasma §6 item 6). Seam caps between stacked segments are
  // interior to solid rock (never visible from outside); their AO reads the
  // neighbouring segment as air/water (no anchor) — possible thin bright rim
  // every 32 units on steep cliffs. Measured zone relief is <=32 (probe
  // 2026-12-05), so K=1 is the typical case.
  const BPZ = 64; // BlocksPerZone (WorldLayout.h, verbatim)
  const SEG = 32;           // vertical segment = mesher chunk height (plasma:61)
  const TERRAIN_MAT = 0x15; // first fully-opaque material class: every solid is
                            // cull-table equivalent (plasma:229-232). NOT 20 —
                            // material 20 is an early-skip air-like center
                            // (mask 0x100003, plasma:163-175) and emits nothing.
  // detail_view_distance stand-in (Constants.detail_view_distance, plasma:349):
  // fog saturates by fog_distance — immediates 1024/2048, ported solid.frag
  // uses 1400 (terrain-shader.js:61; pipeline finding, Constants UBO row 464).
  // The engine applies the XY drop ONLY on detail passes (plasma:362-363);
  // distant solid terrain is held by the residency/materialisation window
  // instead (plasma:343 "window_chunks=/materialized_chunks=", plasma:374).
  // That window must cover every resident chunk from any reachable camera
  // (max orbit radius 220 scene-u ~= 2750 world-u + zone half-diag 724 u), so
  // 4096 world units (327.7 scene-u) drops NOTHING resident — same invariant,
  // no holes. Rule shape itself: VoxelMesher025.visible (plasma:362-368).
  const DETAIL_VIEW_DISTANCE_W = 4096;
  // Per-frame visibility gates (draw.comp gate chain, plasma:351-367): filled
  // at the end of loadChunk, toggled in tick(). Material-pass match = this
  // single solid family; indexCount>0 enforced at build time (empty chunks are
  // skipped outright, plasma:356); frustum sphere test + detail-distance drop
  // happen here every frame.
  let terrainGates = [];
  // One water material for every baked sheet. uTime is a global clock
  // (water.vert height() reads Constants.time, not a per-chunk phase —
  // waterrender025.js:217-219), so one uniform drives every mesh. Created
  // lazily: buildChunkMesh can run before the first frame.
  let waterMat = null;
  const waterT0 = performance.now();
  function waterMaterial() {
    if (waterMat) return waterMat;
    waterMat = window.WaterRender025.material({
      worldScale: VOXEL_SCALE,
      // Fog reads view-space Z in scene units (waterrender025.js fragment,
      // no /uWorldScale). 200 is the same noon distance the terrain port
      // uses in that space (terrain-shader.js:69), so water fogs with the
      // land. detailViewDistance IS in voxels: the vertex shader divides
      // the scene distance by uWorldScale first.
      fogDistance: 200,
      detailViewDistance: DETAIL_VIEW_DISTANCE_W,
    });
    return waterMat;
  }
  const _frustum = new THREE.Frustum();
  const _projView = new THREE.Matrix4();
  const _planeBuf = new Float32Array(24); // six world-space planes [nx,ny,nz,d]
  const _gateOpts = { planes: _planeBuf };
  const _camPos = [0, 0, 0];

  function updateTerrainGates() {
    camera.updateMatrixWorld();
    camera.matrixWorldInverse.copy(camera.matrixWorld).invert();
    _projView.multiplyMatrices(camera.projectionMatrix, camera.matrixWorldInverse);
    _frustum.setFromProjectionMatrix(_projView);
    const ps = _frustum.planes;
    for (let i = 0; i < 6; i++) {
      const p = ps[i];
      _planeBuf[i * 4] = p.normal.x; _planeBuf[i * 4 + 1] = p.normal.y;
      _planeBuf[i * 4 + 2] = p.normal.z; _planeBuf[i * 4 + 3] = p.constant;
    }
    _camPos[0] = camera.position.x; _camPos[1] = camera.position.y; _camPos[2] = camera.position.z;
    const dvd = DETAIL_VIEW_DISTANCE_W * VOXEL_SCALE; // world units -> scene units
    for (let i = 0; i < terrainGates.length; i++) {
      const g = terrainGates[i];
      g.mesh.visible = VoxelMesher025.visible(g.center, g.radius, _camPos, dvd, _gateOpts);
    }
  }

  // ── Per-ZONE terrain bake cache ──────────────────────────────────────────────
  // buildChunkMesh(cx,cz) is a pure function of (cx, cz, VIEW_SIZE): every input
  // (heights via World2019.height, colours via SurfaceBlock2019.decide, cave carving,
  // organic features, road posts/stamps, water plane) derives from world coords
  // alone — setFlatSites only feeds TGen's World2019-less fallback, and every
  // module cache (TGen TRC/HC/WC/ZC, World2019 HT/SURF, RoadNet025 stamps,
  // TerrainMaterial layers) is deterministic memoisation. So each chunk's bake is
  // built ONCE, bucketed under its GAME ZONE (1024 world units per axis,
  // floor(w/1024)) and re-parented into later modelRoots: panning inside a zone
  // reuses geometry instead of re-paying the ~70 s full-res bake. Eviction keeps
  // the zones on screen plus MAX_CACHED_ZONES spare (LRU) and disposes the
  // evicted GPU buffers, so crossing many zones cannot balloon memory.
  const ZONE_UNITS = 1024;         // one game zone = BlocksPerZone * 16 voxels (BPZ)
  const MAX_CACHED_ZONES = 2;      // spare zones retained beyond the displayed ones
  const _bakeCache = new Map();    // "zx,zz" -> { chunks: Map("cx,cz" -> built), use }
  let _bakeClock = 0;              // LRU stamp
  let _cacheViewSize = VIEW_SIZE;  // VIEW_SIZE cycle invalidates every baked geometry
  let _bakeHits = 0, _bakeMisses = 0, _bakeFreshMs = 0, _bakeFreshGridMs = 0, _bakeFreshMeshMs = 0;
  let _zoneBakeGen = 0; // bumped on every loadChunk; a sliced zone bake aborts when it changes
  // One shared scene-Y origin per GAME ZONE. Each chunk bake rebases to its OWN
  // baseY (minH-1, buildChunkMesh) so its 32-voxel segments stay valid, which
  // puts a column's top at scene y = (hAt - baseY) * s. Neighbouring chunks of
  // one zone have different baseY (zone (110,30) spans ~100 voxels), so equal
  // heights landed (baseY_a - baseY_b) * s apart and the terrain broke into
  // the black wedges between tiles. zoneYRef is a single reference for the
  // whole zone; placeBake shifts every bake by (baseY - zoneYRef) * s so a
  // column's top is (hAt - zoneYRef) * s everywhere and the tiles meet.
  const _zoneYRef = new Map(); // zoneKeyOf(cx,cz) -> reference voxel height

  function zoneKeyOf(cx, cz) {
    return Math.floor((cx * VIEW_SIZE) / ZONE_UNITS) + "," +
           Math.floor((cz * VIEW_SIZE) / ZONE_UNITS);
  }

  function disposeBake(b) {
    // Free an evicted bake's GPU buffers. Materials are per-bake (every
    // buildChunkMesh call creates its own ShaderMaterial/Lambert instances), so
    // disposing here cannot touch anything the live scene still uses. Shared
    // materials within one bake may be disposed several times — harmless in
    // three.js (dispose just dispatches once effectively).
    for (const root of [b.mesh, b.feats, b.roads]) {
      root.traverse((o) => {
        if (o.geometry) o.geometry.dispose();
        // The water sheet shares one ShaderMaterial across every bake
        // (waterMaterial). Disposing it here would kill the live sheets.
        if (o.material && o.material !== waterMat) o.material.dispose();
      });
    }
  }

  function resetBakeCache() {
    for (const z of _bakeCache.values()) for (const b of z.chunks.values()) disposeBake(b);
    _bakeCache.clear();
    _zoneYRef.clear();
    _cacheViewSize = VIEW_SIZE;
  }

  // Stable per-zone scene-Y reference: the lowest coarse sample of the zone,
  // minus one (the same -1 the per-chunk baseY uses, so the lowest ground sits
  // just above y=0 instead of being skipped as a height-0 column). Coarse on
  // purpose — only the absolute offset depends on it; tile alignment is exact
  // for ANY shared reference. Cached for the zone's lifetime, so panning inside
  // a zone never re-anchors the scene.
  function zoneYRef(cx, cz) {
    const zk = zoneKeyOf(cx, cz);
    const cached = _zoneYRef.get(zk);
    if (cached !== undefined) return cached;
    const T = window.TGen;
    const zx = Math.floor((cx * VIEW_SIZE) / ZONE_UNITS);
    const zz = Math.floor((cz * VIEW_SIZE) / ZONE_UNITS);
    const x0 = zx * ZONE_UNITS, z0 = zz * ZONE_UNITS;
    const STEP = 64;
    let m = Infinity;
    for (let j = 0; j <= ZONE_UNITS; j += STEP) {
      for (let i = 0; i <= ZONE_UNITS; i += STEP) {
        const h = T.heightRaw(x0 + i, z0 + j);
        if (h < m) m = h;
      }
    }
    const ref = Math.round(m) - 1;
    _zoneYRef.set(zk, ref);
    return ref;
  }

  function chunkIsCached(cx, cz) {
    if (VIEW_SIZE !== _cacheViewSize) return false;
    const z = _bakeCache.get(zoneKeyOf(cx, cz));
    return !!(z && z.chunks.has(cx + "," + cz));
  }

  function bakedChunk(cx, cz) {
    if (VIEW_SIZE !== _cacheViewSize) resetBakeCache(); // view extent changed -> all bakes stale
    const zkey = zoneKeyOf(cx, cz);
    let z = _bakeCache.get(zkey);
    if (!z) { z = { chunks: new Map(), use: 0 }; _bakeCache.set(zkey, z); }
    z.use = ++_bakeClock;
    const ckey = cx + "," + cz;
    let b = z.chunks.get(ckey);
    if (b) { _bakeHits++; return b; }
    const t0 = performance.now();
    b = buildChunkMesh(cx, cz);   // the full-res bake — paid ONCE per chunk per VIEW_SIZE
    _bakeMisses++;
    _bakeFreshMs += performance.now() - t0;
    _bakeFreshGridMs += b.msGrid;
    _bakeFreshMeshMs += b.msMesh;
    // Marker: disposeModel() must NOT free these — they belong to the cache and
    // are only released by eviction (disposeBake) or a VIEW_SIZE change (reset).
    b.mesh.userData.cachedBake = true;
    b.feats.userData.cachedBake = true;
    b.roads.userData.cachedBake = true;
    z.chunks.set(ckey, b);
    return b;
  }

  function placeBake(b, offX, offZ, yRef) {
    // Re-parent bookkeeping: positions are reset on EVERY add (an entry moves
    // between focus-corner and neighbour-offset roles across loads), and the
    // bake's terrain material re-syncs the wireframe toggle (buildChunkMesh only
    // bakes it at build time; feats/roads/water never take wireframe — parity).
    // yRef is the zone's shared scene-Y origin (zoneYRef); shifting by the
    // bake's own baseY puts every chunk, its trees, roads and water on one
    // height scale: scene y = (height - yRef) * s. See _zoneYRef above.
    const yOff = (b.baseY - yRef) * VOXEL_SCALE;
    b.mesh.position.set(offX, yOff, offZ);
    b.feats.position.set(offX, yOff, offZ);
    b.roads.position.set(offX, yOff, offZ);
    b.mat.wireframe = wireframeMode;
  }

  function evictBakeCache(liveZones) {
    // Keep every zone the current scene displays (liveZones) plus the
    // MAX_CACHED_ZONES most recently used others; dispose the rest.
    const extras = [];
    for (const [k, z] of _bakeCache) if (!liveZones.has(k)) extras.push([k, z]);
    if (extras.length <= MAX_CACHED_ZONES) return;
    extras.sort((a, b) => a[1].use - b[1].use);
    for (let i = 0; i < extras.length - MAX_CACHED_ZONES; i++) {
      for (const b of extras[i][1].chunks.values()) disposeBake(b);
      _bakeCache.delete(extras[i][0]);
    }
  }

function buildChunkMesh(cx, cz) {
    const t0 = performance.now();
    const T = window.TGen, TM = window.TerrainMaterial, SB = window.SurfaceBlock2019;
    const SZ = VIEW_SIZE, s = VOXEL_SCALE;
    const ox = cx * SZ, oz = cz * SZ;
    const N = SZ; // FULL-RES column grid, pitch 1 — true per-voxel geometry, no
                  // sampling LOD (the mesher walks real columns; meshStep() now
                  // only serves the structure-placeholder LOD in loadChunk).
    const H = new Int32Array(N * N);
    const RGB = new Uint8ClampedArray(N * N * 3);
    // Flooded-column mask from the SAME decide() pass below: 1 where the 2019
    // generator floods the column (valleyWater > ChannelThreshold && height > -5,
    // Zone.cpp:2040-2051 — BlockWet ground + white BlockWater up to
    // floor(villageHeight)-1; decide() returns WATER/WET exactly for that branch).
    // Consumed by the roads wiring so no road surface/post is stamped into a
    // flooded channel (the 2019 flooded branch places no road and no surface
    // block at all). See the Roads025 gate below.
    const floodMask = new Uint8Array(N * N);
    let minH = Infinity, maxH = -Infinity, landN = 0;
    // Colour authority: SurfaceBlock2019.decide (the 2019 World.cpp decider family —
    // see the per-column comment below). TerrainMaterial.columnLayers/surfaceColour
    // (FUN_18036d260 weighted window; p5 sand share, p6 = 1-p5, p7/p8 OPEN 0, p9 EXACT
    // 0, p10 INFERRED 0) remain only as the no-2019-module fallback.
    // Roads: NO LONGER a continuous streetAmount colour blend (world2019's field is
    // an approximation the 2026-12-04 roads RE disproved — F-divergence D1,
    // .opencode-findings/cwo-roads-seeding-decompile-2026-12-04.md:341). The road
    // source is now the discrete stamped-cell net in roadnet025.js, rendered as
    // surface voxels on the `roads` mesh below (FUN_1800ed5e0 strip rules). NOTE:
    // decide() still ports the SOURCE BlockPath rule (streetAmount > 0.5 retypes the
    // surface to BlockPath, World.cpp:6495-6497) faithfully — the 0.2.5-era road MESH
    // draws over the same columns, so both representations coexist by design.
    // Caves (caves025.js = the FUN_1804d3ab0 column carver): a carved column
    // shows the cave floor colour instead of the surface.
    for (let j = 0; j < N; j++) for (let i = 0; i < N; i++) {
      const wx = ox + i, wz = oz + j;
      const hq = Math.round(T.heightRaw(wx, wz)); // integer voxel height (floor(level))
      const q = j * N + i;
      H[q] = hq;
      // Colour: the REAL 2019 surface decider family (surfaceblock2019.js — World.cpp
      // surfaceBlock/coverBlock/columnBlock + earth/rock/grass/sand palettes, steep-slope
      // rock blends, BlockPath streets, snow caps, river floods). decide() returns
      // FULL-intensity plasma rgb (components may exceed 255); the pack below halves it
      // into the engine's voxel bytes (FUN_1800e05e0: min(255, max(0, 0.5*c)), shader
      // doubles back). TerrainMaterial (0.2.5 stage-11 palette) stays as the fallback
      // when the 2019 module is absent. Roads remain the discrete stamped-cell net in
      // roadnet025.js rendered as surface voxels on the `roads` mesh (the F-divergence
      // D1 finding stands); caves carve below (caves025.js).
      let sr, sg, sb;
      if (SB) {
        const dec = SB.decide(wx, wz);
        sr = dec.rgb[0]; sg = dec.rgb[1]; sb = dec.rgb[2];
        // WATER columns keep decide()'s own colour. The old remap to the
        // sea-plane tint (42,74,138) was a display substitute for the flat
        // overlay; the per-column water sheet (WaterRender025, below) now
        // draws the surface, so the bed no longer needs a stand-in.
        // Flooded-column bookkeeping for the roads wiring (see floodMask decl).
        // WATER = water above the bed, WET = flooded column whose
        // village-flattened top fell at/below the bed (Zone.cpp:2040-2051);
        // both are flooded ground in the 2019 generator.
        if (dec.type === "WATER" || dec.type === "WET") floodMask[q] = 1;
        // Snow caps are snowColor (200, 280, 400) — surfaceblock2019.js:240,
        // World.cpp:5347; the >255 channels are a brighten (World.cpp:5346),
        // not a cyan albedo. The pack below stores 0.5·c and solid.vert
        // restores c/255, so G and B exceed 1 and clip while R stays at
        // 200/255. The post tonemap keeps that hue and the cap presents as
        // ~(170, 230, 229): light-cyan puddles on dry grass beside the path
        // terraces. Live at zone (133,85), 2026-12-07 — raycast of the
        // patches hit decide() type SNOW (temp 0.24, river 0, no water
        // quad on those columns); the focused 64² chunk has 0 WATER/WET.
        // Equalise to the peak so every restored channel clears 1 and the
        // cap lands on white. Placement stays hasLyingSnow's; this is pack
        // only.
        if (dec.type === "SNOW") {
          const peak = Math.max(sr, sg, sb);
          sr = peak; sg = peak; sb = peak;
        }
      } else {
        const layers = TM.columnLayers(wx, wz, hq).lanes;
        const d = TM.surfaceColour(wx, wz, hq, layers);
        sr = d.rgb[0]; sg = d.rgb[1]; sb = d.rgb[2];
      }
      // Provider colour = FULL-intensity albedo (mesher doc contract: "[r,g,b]
      // 0..255 albedo"). The engine's raw stored voxel byte is half-intensity,
      // but feeding THAT made the sky-modulated output ~half brightness and the
      // ported solid.frag contrast curve crushed it to near-black; full albedo
      // reproduces the viewer's previous brightness while the mesher's AO still
      // darkens occluded faces (the baked-AO feature).
      // Caves (caves025.js = the FUN_1804d3ab0 column carver): NOT consumed here.
      // The carver's voids are never meshed (this viewer has no cave interior —
      // app.js only ever sampled voxels[0].c), and its floor bytes are a tagged
      // OPEN placeholder at HALF intensity (caves025.js:155-169). Painting them
      // onto the SURFACE recoloured every opened column near-black: the stand-in
      // density/caveHeight samplers (caves025.js:61-66) open ~37% of surface
      // columns in open terrain, and the override then double-halved (here +
      // the pack below + one shader doubling = quarter intensity). Those patches
      // were the black slabs/ribbons/seams at zone (110,30), verified live
      // 2026-12-06 by hide-one-layer bisection (terrain-only) + carve-plan map.
      // The module stays loaded for a future interior pass; the surface colour
      // authority is SurfaceBlock2019.decide() alone.
      minH = Math.min(minH, hq); maxH = Math.max(maxH, hq);
      if (hq > T.SEA) landN++;
      // Voxel words store HALF-intensity bytes (FUN_1800e05e0:112-126 —
      // min(255, max(0, 0.5·c))); solid.vert doubles them back (inColor*2).
      RGB[q * 3] = sr * 0.5; RGB[q * 3 + 1] = sg * 0.5; RGB[q * 3 + 2] = sb * 0.5;
    }
    const msGrid = performance.now() - t0;

    // The mesher reads a 4-voxel skirt (voxelmesher025.js:138-143) and clamps a
    // neighbour taller than 32 to a full segment, so the SHORT side of a cliff
    // emits no riser. The tall side only emits the riser for voxels that exist
    // in its own bake. Each bake rebases to its own minH, so when that floor
    // sits above the neighbour's surface the riser voxels are in neither mesh
    // (synthetic border 130→140: 216 missing wall faces; a shared floor: 0).
    // Drop the floor to the skirt. placeBake still shifts by (baseY - yRef),
    // so column tops stay on the shared scene height.
    const APRON = 4;
    for (let j = -APRON; j < N + APRON; j++) {
      for (let i = -APRON; i < N + APRON; i++) {
        if (i >= 0 && i < N && j >= 0 && j < N) continue;
        const sh = Math.round(T.heightRaw(ox + i, oz + j));
        if (sh < minH) minH = sh;
      }
    }

    // Re-base Y to the zone's own lowest voxel so the mesh sits near scene y=0 —
    // purely a viewer convenience, does not affect any generation math above.
    // MINUS ONE (2026-12-06 fidelity fix): the provider height is
    // hAt - baseY - yBase (below), and voxelmesher025.js skips height-0 columns
    // entirely (early-skip {0,1,20}, voxelmesher025.js:177-178; height 0 =
    // absent, :116-118). With baseY = minH every column AT the zone's lowest
    // contour had provider height 0 -> no top face -> holes in the terrain.
    // Those holes showed through as flat sheets (pre-fix: the unconditional
    // roads025 band tops; post-gate: the per-bake sea plane at
    // (T.SEA - baseY + 0.15)) — the "light-cyan slab" over the plain. Rebasing
    // one voxel lower gives every column height >= 1 and seals the holes; the
    // water plane moves with baseY and stays 0.15 above sea-bed tops.
    const baseY = minH - 1;
    // Exact per-voxel column sampler for the provider. Inside this chunk the
    // baked grid is authoritative. The mesher also reads a 4-voxel skirt past
    // every 32-chunk (gx,gz in -4..35, voxelmesher025.js:138-141) so it can emit
    // the step wall against the neighbour column. Nearest-extending THIS chunk's
    // edge made both sides of a chunk border believe the neighbour matched them,
    // so that wall was never built and slopes opened into black wedges. The skirt
    // therefore samples the real column — the same round(heightRaw) the neighbour
    // chunk bakes into its own grid.
    const hAt = (wx, wz) => {
      const i = wx - ox, j = wz - oz;
      if (i >= 0 && i < N && j >= 0 && j < N) return H[j * N + i];
      return Math.round(T.heightRaw(wx, wz));
    };

    // ---- per-voxel chunk meshes: VoxelMesher025.buildChunk ----------------------
    const VM = window.VoxelMesher025;
    const SX = SZ / VM.CHUNK;                 // chunks per axis (SZ is a multiple of 32)
    const K = Math.max(1, Math.ceil((maxH - baseY) / SEG)); // vertical segments
    // Per-chunk tallest column: a segment k can only touch chunks whose
    // (maxH_chunk - baseY) > 32k — inactive chunk-segments are skipped outright
    // (faithful work reduction; the engine's analogue is the segment-table
    // adjacency gate, plasma:146 — unreachable volumes are never meshed).
    const chunkMaxH = new Int32Array(SX * SX);
    for (let cj = 0; cj < SX; cj++) for (let ci = 0; ci < SX; ci++) {
      let m = -Infinity;
      for (let j = cj * SEG; j < cj * SEG + SEG; j++)
        for (let i = ci * SEG; i < ci * SEG + SEG; i++)
          if (H[j * N + i] > m) m = H[j * N + i];
      chunkMaxH[cj * SX + ci] = m;
    }
    // Real 0.2.5 terrain shading (solid.vert/frag.spv, terrain-shader.js):
    // consumes vertexColors + normals; the mesher emits half-intensity colours
    // the shader doubles (terrain:191). ONE material shared by all chunks.
    const mat = window.TerrainShader.terrainMaterial();
    mat.wireframe = wireframeMode;
    const mesh = new THREE.Group();
    mesh.name = "terrain-voxel-chunks";
    const chunks = [];                        // gate metas {mesh, lx, ly, lz}
    let triCount = 0, vertCount = 0, quadTotal = 0, chunkBuilt = 0;
    const _col = [0, 0, 0];                   // colour scratch (mesher copies at once)
    const tMesh0 = performance.now();
    for (let k = 0; k < K; k++) {
      const yBase = k * SEG;                  // segment bottom, relative to baseY
      const provider = {
        // slab-local height: chunk-local y=0 IS the slab bottom (world-relative
        // baseY + yBase), so subtract BOTH the zone rebase and the segment bottom.
        // (Mesher clamps to 0..32; negative = absent/air — voxelmesher025.js:116-118,141-143)
        height: (wx, wz) => hAt(wx, wz) - baseY - yBase,
        material: () => TERRAIN_MAT,
        colour: (wx, wz) => {
          let i = wx - ox, j = wz - oz;
          if (i < 0) i = 0; else if (i >= N) i = N - 1;
          if (j < 0) j = 0; else if (j >= N) j = N - 1;
          const q = (j * N + i) * 3;
          _col[0] = RGB[q]; _col[1] = RGB[q + 1]; _col[2] = RGB[q + 2];
          return _col;
        },
        // waterHeight deliberately OMITTED: the flat sea-level plane below stays
        // the water representation (unchanged overlay); sea beds render air-topped.
      };
      for (let cj = 0; cj < SX; cj++) for (let ci = 0; ci < SX; ci++) {
        if (chunkMaxH[cj * SX + ci] - baseY <= yBase) continue; // segment can't touch this chunk
        const chunk = VM.buildChunk(ox / SEG + ci, oz / SEG + cj, provider);
        if (!chunk.quadCount) continue;       // GPU gate: indexCount>0 (plasma:356)
        const geom = new THREE.BufferGeometry();
        // mesher typed arrays adopted ZERO-COPY (Float32 pos/norm/col, Uint32 idx)
        geom.setAttribute("position", new THREE.BufferAttribute(chunk.positions, 3));
        geom.setAttribute("normal", new THREE.BufferAttribute(chunk.normals, 3));
        geom.setAttribute("color", new THREE.BufferAttribute(chunk.colors, 3));
        geom.setIndex(new THREE.BufferAttribute(chunk.indices, 1));
        geom.computeBoundingSphere();
        const cm = new THREE.Mesh(geom, mat);
        // placement = matrix + integer shift (engine instance transform, plasma §6 item 6).
        // The mesher emits VOXEL-unit geometry (0..32); the scene-unit scale lives in
        // the transform (never baked), exactly like the engine's per-instance matrix.
        // Y = yBase * s, NOT (yBase - baseY) * s (2026-12-06 fidelity fix): the
        // provider height already subtracts the zone rebase AND the segment bottom
        // (above), so world y of a column top = pos.y + (hAt - baseY - yBase) * s.
        // With pos.y = (yBase - baseY) * s that double-subtracts baseY and sinks the
        // whole slab baseY * s (~48 scene units) below the zone-base convention every
        // other object uses — feats trees (groundH - baseY), road caps (v.y - baseY),
        // the sea plane (T.SEA - baseY): terrain rendered as a void with floating
        // trees, masked only by the roads025 curtain and the stray water planes.
        cm.position.set(ci * SEG * s, yBase * s, cj * SEG * s);
        cm.scale.setScalar(s);
        mesh.add(cm);
        chunks.push({ mesh: cm, lx: cm.position.x + 16 * s, ly: cm.position.y + 16 * s, lz: cm.position.z + 16 * s });
        triCount += chunk.indices.length / 3;
        vertCount += chunk.positions.length / 3;
        quadTotal += chunk.quadCount;
        chunkBuilt++;
      }
    }
    const msMesh = performance.now() - tMesh0;

    // WATER SURFACE: one top quad per flooded column (WaterRender025). The
    // module emits zone-local X/Z and ABSOLUTE viewer-Y — columnSurface.y is
    // TGen.SEA + native surface (waterrender025.js:201-204), the same scale as
    // heightRaw. Terrain does not sit at that Y: each chunk rebases to its own
    // baseY and placeBake then lifts the group by (baseY - zoneYRef) * s, so a
    // column top lands at scene y = (hAt - zoneYRef) * s (app.js placeBake).
    // The water group is parented under the same `mesh` (so it inherits that
    // lift) and its local Y is -(baseY) * s: after the lift, scene y of a
    // water quad is (c.y - zoneYRef) * s, which matches the terrain top of the
    // same absolute height. Scale is the viewer's VOXEL_SCALE; the shader's
    // uWorldScale must be the same number or the wave/thickness/detail terms
    // read scene units as voxels. A dry bake (no sea, no flood) builds nothing.
    let waterMeta = null;
    const WR = window.WaterRender025;
    if (WR) {
      const wdata = WR.build(ox, oz, SZ);
      waterMeta = wdata.meta;
      if (wdata.meta.quads) {
        const wgeom = new THREE.BufferGeometry();
        WR.bindGeometry(wgeom, wdata);
        const wm = new THREE.Mesh(wgeom, waterMaterial());
        wm.position.y = -baseY * s;
        wm.scale.setScalar(s);
        wm.renderOrder = 1;
        wm.userData.isWater = true;
        mesh.add(wm);
      }
    }

    // FEATURE OBJECTS. Class 0xe feature tiles are the spawn markers; the anchor
    // is the tile centre. Species and size come from the POI placer's bytes on
    // that tile (tileRec.species = cell[0xe], tileRec.sizeByte = cell[8]), not
    // from the 2019 climate guess. A tile the placer did not stamp keeps the
    // climate fallback inside Trees2019.build. Rocks are the 0.2.5 dome
    // (rocks025.js = FUN_18036c220), not the 2019 boulder.
    // organic025.js stays loaded but is NOT called here. Its class 0x1f
    // (FUN_1800e5ea0) is a 3-voxel-thick Leaves hedge around a forest-plot rim,
    // and with b11 = 0 it only drew the hedge's near corner — the "trees" that
    // were not trees. See .opencode-findings/cwo-tree-ground-truth-2026-12-07.md.
    const RS = window.RealStructures;
    const fPositions = [], fNorms = [], fColors = [], fIndices = [];
    let fvc = 0, featVoxCount = 0;
const occ = new Set();
    const okey = (x, y, z) => x + "|" + y + "|" + z;
    const raw = [];
      const gyBase = 0;
    // One feature per 16-voxel tile, stamped once at the tile centre (the game's
    // cell-centre anchor, docs/TERRAIN_DECOMP.md §7c).
    const seenTiles = new Set();
    for (let tj = 0; tj < SZ; tj += 16) for (let ti = 0; ti < SZ; ti += 16) {
      const i = ti + 8, j = tj + 8;
      const f = T.featureAt(ox + i + 0.5, oz + j + 0.5);
      if (!f) continue;
      const tkey = f.tx + "," + f.tz;
      if (seenTiles.has(tkey)) continue; // defensive: never stamp the same tile twice
      seenTiles.add(tkey);
      // Trees: 2019 LandmarkBuilder shapes (trees2019.js), fed the placer's
      // species byte. Rocks: the 0.2.5 flat-bottom dome (rocks025.js =
      // FUN_18036c220, material 6), not CaveBuilder::raiseBoulder and not the
      // class-0x1e shrine cross. featureAt's "rock" is still the viewer cA
      // split (tgen.js) — the placer's own rock kinds are 8/9/11, which the
      // section generator draws through the same walker.
      const gi = Math.min(N - 1, ti + 8), gj = Math.min(N - 1, tj + 8); // exact tile centre, pitch-1 grid
      const groundH = H[gj * N + gi];
      // 2019 zoneBuildingType will not grow a landmark here (World.cpp:6256-6265,
      // the same three tests on the boulder arm at World.cpp:6211-6218):
      //   ground < 1, street > 0.5 (BlockPath), valleyWater > 0.5 (the flooded
      //   column, Zone.cpp:2040 ChannelThreshold — decide() WATER/WET).
      // PlaceBeach only scales density by 0.6 (World.cpp:6247-6248); it is not
      // a ban, so a dry beach still gets a tree. The class-0xe stamp does not
      // apply any of these, which is how a trunk was standing in the river.
      if (window.World2019) {
        const info = window.World2019.surfaceInfo(ox + i, oz + j);
        if (info && (info.level < 1 || info.street > 0.5 || info.river > 0.5)) continue;
      }
      // cell[0xe] → species (cwo-tree-gen-025-function-2026-12-07.md §1):
      //   1, 2 → oak (FUN_18048a380)   3 → evergreen (FUN_18048efc0)
      //   4 → birch (FUN_18048e160)    5 → palm (FUN_18048cae0)
      //   6 → jungle (FUN_18048c030)
      // cell[8] (tileRec.sizeByte, 4..29) feeds the width/height rolls. The
      // two-roll mapping inside Trees2019.build is tagged INFERRED there.
      // A 0xe tile the placer left unstamped (species 0) keeps the climate
      // fallback, so a feature marker never draws nothing.
      const SPECIES = { 1: "oak", 2: "oak", 3: "evergreen", 4: "birch", 5: "palm", 6: "jungle" };
      const rec = T.tileRec(f.tx, f.tz);
      const treeOpts = rec.species ? { species: SPECIES[rec.species], size: rec.sizeByte } : null;
      // Kind 9 (the cA<"rock" split's target). Rocks025.place recomputes the
      // variant byte itself — mix(hsalt(cell, 0x1acd3def)) % 13 + 8, the lottery
      // hit's own formula (rocks025.js place(), umod(hV, 13) + 8) — so the cell's sizeByte is not
      // passed. INFERRED: a density-forced kind 9 uses (mix % 18) + 2 instead
      // (poi-placer findings, forced kind 9), which this does not reproduce.
      let shape;
      if (f.kind === "rock") {
        shape = window.Rocks025
          ? window.Rocks025.build(f.tx, f.tz, 9, groundH)
          : (window.Trees2019 ? window.Trees2019.boulder(ox + i, oz + j, groundH) : []);
      } else {
        shape = window.Trees2019 ? window.Trees2019.build(ox + i, oz + j, f.kind, groundH, treeOpts) : [];
      }
      featVoxCount += shape.length;
      for (const v of shape) {
        // Both Trees2019 builders return offsets from the tile CENTRE.
        const lx = i + v.x;
        const ly = j + v.y;
        const lz = (groundH - baseY) + v.z;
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
          // Scene Y carries the voxel HEIGHT axis (z): the face normal must map
          // dy -> scene Y. The old (dx, dz, -dy) sent top faces' normals
          // horizontal and side faces' normals vertical, so features lit as
          // under-lit shells (worst under the near-overhead sun of solid.vert).
          // Lighting only. Feature shapes are Trees2019 (trees and boulders).
          fNorms.push(dx, dz, dy);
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
    const feats = new THREE.Mesh(fGeom, window.TerrainShader.terrainMaterial());
    feats.userData.voxCount = featVoxCount;

    // REAL road posts (roads025.js = FUN_1800fd5b0): one column of posts per
    // 16-cell, grounded on the terrain surface like the features above.
    // GATE (2026-12-06 fidelity fix): FUN_1800fd5b0 only runs for cells the
    // road stamp net actually carries (roadnet025.js = FUN_180254500 stamps;
    // the port's missing gate byte "cell[8]" is exactly the non-road-cell
    // suppression, roads025.js:123-126 OPEN note). Calling build() for EVERY
    // cell made each 16-cell emit its unconditional full-cell road-surface
    // band (roads025.js:155-175), which sits exactly coplanar with the terrain
    // top over flat low ground and won the depth test as one contiguous
    // grey-green sheet — the "light-cyan slab" over zone (24,20)'s plain.
    // Stamped cells only + flooded-column suppression (Zone.cpp:2040-2051
    // floods place no road). build(cell, cell, 0) returns y relative to a
    // ground of 0: the deck course is y = -1 (roads025.js:170-174) and the
    // pier/post stacks run down to y = -20 (roads025.js:128-152). The slope
    // wedge that would raise the deck toward a neighbour cell is OPEN and
    // flat (roads025.js:160-164), so anchoring every voxel to the cell-CENTRE
    // height left the deck floating over lower terraces and the piers hanging
    // in the air as table legs (zone (108,54), roads-only). Draw the deck
    // course only, on each column's own top.
    const roadCells = window.RoadNet025 ? window.RoadNet025.cells(ox, oz, ox + SZ, oz + SZ) : [];
    const roadCellSet = new Set(roadCells.map((rc) => rc.cx + "," + rc.cz));
    const rPositions = [], rColors = [], rNormals = [], rIndices = [];
    let rvc = 0;
    if (window.Roads025) {
      for (let ctz = Math.floor(oz / 16); ctz < Math.floor((oz + SZ) / 16); ctz++) {
        for (let ctx = Math.floor(ox / 16); ctx < Math.floor((ox + SZ) / 16); ctx++) {
          if (!roadCellSet.has(ctx + "," + ctz)) continue; // no road stamp -> no road emitter
          const posts = window.Roads025.build(ctx, ctz, 0);
          if (!posts.length) continue;
          for (const v of posts) {
            if (v.y !== -1) continue;                       // deck course only; piers are the legs
            const vxi = ctx * 16 + v.x - ox, vzi = ctz * 16 + v.z - oz;
            if (vxi < 0 || vxi >= N || vzi < 0 || vzi >= N) continue;
            if (floodMask[vzi * N + vxi]) continue;        // flooded column: no road
            const x0 = vxi * s, z0 = vzi * s;
            // groundHeight was 0, so v.y = -1 is one below the surface.
            // +1 puts the deck on this column's top. +0.02 wins the depth
            // test against that top face.
            const y0 = (H[vzi * N + vxi] - baseY + v.y + 1) * s + 0.02;
            rPositions.push(x0, y0, z0, x0, y0, z0 + s, x0 + s, y0, z0 + s, x0 + s, y0, z0);
            // Up-normals: solid.vert does normalize(normalMatrix*normal); with the
            // attribute absent the generic (0,0,0) makes lighting NaN/black (the
            // whole roads sheet rendered as a black slab, observed 2026-12-05).
            for (let k = 0; k < 4; k++) { rNormals.push(0, 1, 0); rColors.push(v.c[0] / 255, v.c[1] / 255, v.c[2] / 255); }
            rIndices.push(rvc, rvc + 1, rvc + 2, rvc, rvc + 2, rvc + 3); rvc += 4;
          }
        }
      }
    }
    // REAL discrete road cells (roadnet025.js): village ring/cross-street stamps
    // (FUN_180254500 stores, F:135-157) + seam corridors (FUN_180376ab0 axis bits,
    // F:202-214) consumed by the FUN_1800ed5e0 strip rules (D:81-349). The
    // emitter's product is the object-record props (types 5-8) on the strip
    // centre lines — not a per-cell paving sheet. The deck is the Roads025
    // course above.
    let roadCellCount = 0;
    if (window.RoadNet025) {
      const RN = window.RoadNet025;
      // Prop heights snap to this mesh's column grid (meshStep is 1 at view 64)
      // so the strip markers sit on the same tops as the deck.
      const STEP = meshStep();
      const heightAtMesh = (wx, wz) => {
        const gi = Math.min(N - 1, Math.max(0, Math.round((wx - ox) / STEP)));
        const gj = Math.min(N - 1, Math.max(0, Math.round((wz - oz) / STEP)));
        // Flooded columns read as sea-level (-1): roadnet025.js:601 turns
        // h < sea into a suppressed column, so no paving cap or prop is stamped
        // into a flooded channel (2019 flooded branch, Zone.cpp:2040-2051,
        // places wet ground + water and no road). The flood lives at terrain
        // height (~600 here), far above T.SEA=500, so the sea stand-in alone
        // never catches it.
        if (floodMask[gj * N + gi]) return -1;
        return H[gj * N + gi];
      };
      roadCellCount = roadCells.length;
      for (const rc of roadCells) {
        const vox = RN.surface(rc.cx, rc.cz, { heightAt: heightAtMesh, sea: T.SEA });
        for (const v of vox) {
          const x0 = (v.x - ox) * s, z0 = (v.z - oz) * s;
          // Props are stored one voxel above the column (roadnet025 y = h+1).
          // +0.02 keeps that marker off the deck's depth.
          const y0 = (v.y - baseY) * s + 0.02;
          rPositions.push(x0, y0, z0, x0, y0, z0 + s, x0 + s, y0, z0 + s, x0 + s, y0, z0);
          for (let k = 0; k < 4; k++) { rNormals.push(0, 1, 0); rColors.push(v.c[0] / 255, v.c[1] / 255, v.c[2] / 255); }
          rIndices.push(rvc, rvc + 1, rvc + 2, rvc, rvc + 2, rvc + 3); rvc += 4;
        }
      }
    }
    const roads = new THREE.Mesh(
      (() => { const g = new THREE.BufferGeometry();
        g.setAttribute("position", new THREE.Float32BufferAttribute(rPositions, 3));
        g.setAttribute("color", new THREE.Float32BufferAttribute(rColors, 3));
        g.setAttribute("normal", new THREE.Float32BufferAttribute(rNormals, 3));
        g.setIndex(rIndices); return g; })(),
      window.TerrainShader.terrainMaterial());

    return { mesh, feats, roads, mat, triangles: Math.round(triCount + fvc / 3 + rvc / 3), cells: N * N, minH, maxH, landFrac: landN / (N * N), baseY, heights: H, pitch: 1, samples: N, roadCells: roadCellCount, chunks, segs: K, quads: quadTotal, verts: vertCount, chunksBuilt: chunkBuilt, msGrid, msMesh, water: waterMeta };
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
    // No TGen.clearCaches() here: those caches are pure memoisation (deterministic fns
    // of world position, rows self-capped in tgen.js), so clearing them per load only
    // forced recomputation — the zone bake cache below is what makes repeat loads cheap.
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
    // (Only consulted by TGen's World2019-less heightRaw fallback — kept for parity.)
    T.setFlatSites(sites.map(p => ({
      x0: p.minX, z0: p.minZ, x1: p.maxX, z1: p.maxZ,
      h: T.tileRec(Math.floor(p.cx / 16), Math.floor(p.cz / 16)).h,
    })));
    const __bakeT0 = performance.now();
    _bakeHits = 0; _bakeMisses = 0; _bakeFreshMs = 0; _bakeFreshGridMs = 0; _bakeFreshMeshMs = 0;
    const bakeGen = ++_zoneBakeGen; // cancels any zone bake still slicing from the previous load
    const liveZones = new Set(); // zones this scene displays — never evicted below
    const grab = (bx, bz) => {
      const b = bakedChunk(bx, bz);
      liveZones.add(zoneKeyOf(bx, bz));
      return b;
    };
    const yRef = zoneYRef(cx, cz); // shared scene-Y origin for every chunk of this zone
    const built = grab(cx, cz);
    placeBake(built, 0, 0, yRef);
    modelRoot.add(built.mesh);
    modelRoot.add(built.feats);
    modelRoot.add(built.roads);
    // A zone is 1024 voxels = 16x16 chunks of VIEW 64. The neighbours are the
    // rest of that window (features included; structures stay on the focused
    // cell). A COLD window is ~1e6 height columns (~2 min, measured) and used
    // to run as one synchronous loop, so the first jump off the cached survey
    // zone — e.g. (33554457, 20), same cost as (0,0), NOT a precision blow-up —
    // froze the page with no paint. Cached chunks still attach inline (a warm
    // zone, including the survey home, stays instant). Misses are baked one
    // chunk per turn so the event loop can paint and accept the next move.
    const zoneOff = [];
    const pending = [];
    if (CS < 1024) {
      const R = Math.round(ZONE_UNITS / CS);
      for (let dz = 0; dz < R; dz++) for (let dx = 0; dx < R; dx++) {
        if (dx === 0 && dz === 0) continue;
        liveZones.add(zoneKeyOf(cx + dx, cz + dz));
        if (chunkIsCached(cx + dx, cz + dz)) {
          const nb = grab(cx + dx, cz + dz);
          const offX = dx * CS * VOXEL_SCALE, offZ = dz * CS * VOXEL_SCALE;
          placeBake(nb, offX, offZ, yRef);
          modelRoot.add(nb.mesh);
          modelRoot.add(nb.feats);
          modelRoot.add(nb.roads);
          nb.gateOffX = offX;
          nb.gateOffZ = offZ;
          zoneOff.push(nb);
        } else {
          pending.push([dx, dz]);
        }
      }
    }
    // Per-frame visible() gates (draw.comp chain, plasma:351-367): one entry
    // per resident chunk mesh; centres are FINAL scene-space centres (neighbour
    // groups carry their own offset). Radius = the mesher's chunk bounding
    // sphere 16*sqrt(3) (voxelmesher025.js:238-239; Mesh.bounds, plasma:213).
    terrainGates = [];
    const R_GATE = 16 * Math.sqrt(3) * VOXEL_SCALE;
    const addGates = (b, offX, offZ) => {
      // Chunk centres are baked relative to the chunk's own baseY; placeBake
      // lifts the group by (baseY - yRef) * s, and the gate sphere is only
      // ~2 scene units, so the lift has to be in the centre or the frustum
      // test drops the mesh (a hole) once the camera frames the shared origin.
      const offY = (b.baseY - yRef) * VOXEL_SCALE;
      for (const c of b.chunks) terrainGates.push({ mesh: c.mesh, center: [c.lx + offX, c.ly + offY, c.lz + offZ], radius: R_GATE });
    };
    addGates(built, 0, 0);
    for (const nb of zoneOff) addGates(nb, nb.gateOffX, nb.gateOffZ);
    // Bake telemetry (live-verification hook): window.__voxelBake + console.
    // gridMs/mesherMs count ONLY freshly baked chunks — cache hits skip the bake;
    // fresh/cached report this load's hit split. While a cold zone is still
    // slicing, phase is "baking" and syncMs is the time until the page was
    // given back (focused chunk + cache hits); totalMs updates as slices land.
    const planned = 1 + zoneOff.length + pending.length;
    let syncMs = 0;
    const publishBake = (phase) => {
      let qTot = 0, vTot = 0, cTot = 0;
      for (const b of [built].concat(zoneOff)) { qTot += b.quads; vTot += b.verts; cTot += b.chunksBuilt; }
      const totalMs = Math.round(performance.now() - __bakeT0);
      if (!syncMs) syncMs = totalMs;
      const placed = 1 + zoneOff.length;
      window.__voxelBake = { view: CS, zones: placed, planned: planned, phase: phase,
        chunks: cTot, quads: qTot, verts: vTot,
        segs: built.segs, gridMs: Math.round(_bakeFreshGridMs), mesherMs: Math.round(_bakeFreshMeshMs),
        fresh: _bakeMisses, cached: _bakeHits, freshMs: Math.round(_bakeFreshMs),
        syncMs: syncMs, totalMs: totalMs };
      if (phase !== "baking" || placed % 32 === 0) {
        console.info("[voxel-bake] " + phase + " view=" + CS + " placed=" + placed + "/" + planned +
          " chunks=" + cTot + " quads=" + qTot + " verts=" + vTot + " segs=" + built.segs +
          " grid=" + Math.round(_bakeFreshGridMs) + "ms mesher=" + Math.round(_bakeFreshMeshMs) + "ms" +
          " fresh=" + _bakeMisses + " cached=" + _bakeHits +
          " sync=" + syncMs + "ms total=" + totalMs + "ms");
      }
    };
    const HUD_SUB_3D = "REAL 0.2.5 TERRAIN · 1 ZONE = 64×64 UNITS (1x VOXELS)";
    const setBakeStatus = (text) => {
      const el = document.getElementById("hud-sub");
      if (!el || mapMode) return;
      el.textContent = text || HUD_SUB_3D;
    };
    const root = modelRoot;
    const finishSlice = () => {
      if (bakeGen !== _zoneBakeGen || modelRoot !== root) return;
      const zoneSize = (CS < 1024 ? 1024 : CS) * VOXEL_SCALE;
      orbit.desiredTarget.set(zoneSize / 2, ((built.minH + built.maxH) * 0.5 - yRef) * VOXEL_SCALE, zoneSize / 2);
      orbit.targetRadius = Math.max(9, zoneSize * 1.45);
      publishBake("done");
      setBakeStatus("");
      if (gridHelper) gridHelper.visible = showGrid;
      const zoneCells = zoneOff.reduce((n, b) => n + b.cells, built.cells);
      const zoneTris = zoneOff.reduce((n, b) => n + b.triangles, built.triangles);
      updateHUD(built, sites, { cells: zoneCells, tris: zoneTris, tiles: (CS < 1024 ? 1024 / CS : 1) });
    };
    const bakeNext = () => {
      if (bakeGen !== _zoneBakeGen || modelRoot !== root) return;
      const item = pending.shift();
      if (!item) { finishSlice(); return; }
      const dx = item[0], dz = item[1];
      try {
        const nb = grab(cx + dx, cz + dz);
        const offX = dx * CS * VOXEL_SCALE, offZ = dz * CS * VOXEL_SCALE;
        placeBake(nb, offX, offZ, yRef);
        root.add(nb.mesh);
        root.add(nb.feats);
        root.add(nb.roads);
        nb.gateOffX = offX;
        nb.gateOffZ = offZ;
        zoneOff.push(nb);
        addGates(nb, offX, offZ);
      } catch (err) {
        console.error("[loadChunk] neighbour bake failed at +" + dx + ",+" + dz + ":", err);
      }
      const placed = 1 + zoneOff.length;
      setBakeStatus("BAKING ZONE " + placed + "/" + planned + " · (" + cx + ", " + cz + ")");
      publishBake("baking");
      if (pending.length) setTimeout(bakeNext, 0);
      else finishSlice();
    };
    if (pending.length) {
      setBakeStatus("BAKING ZONE " + (1 + zoneOff.length) + "/" + planned + " · (" + cx + ", " + cz + ")");
      publishBake("sync");
      setTimeout(bakeNext, 0);
    } else {
      publishBake("done");
      setBakeStatus("");
    }
    const structNodes = [];

    const STRUCT_SCALE = VOXEL_SCALE * 8; // structure-builder.js's "block unit" ~= 8 world voxels

    if (showStructures) {
      // WHY: the structure layers read captured records + generator caches whose failure
      // must not blank the scene — isolate them so terrain/features/roads still re-scene.
      try {
      // LAYER 1 — per-cell structures. Captured FUN_18022f120 records are planner
      // metadata (byte[22] kind, byte[4] elevation), not a solid column: extruding
      // them drew the pole forest. Outside captured cells, view 64 still runs
      // WD.buildCellStructure. The meshStep>1 column stand-in is not drawn.
      const WD = window.World2019, RS = window.RealStructures;
      const env = P.defaultEnv();
      const cPositions = [], cNorms = [], cColors = [], cIndices = [];
      let cvc = 0;
      const cOcc = new Set();
      const cRaw = [];
      let structCount = 0;
      // Captured FUN_18022f120 records are NOT solid columns. At the survey
      // cell, 4095 of 4096 records have a non-zero byte[22] and byte[4] is an
      // elevation (~120), so extruding round(elev/8) voxels painted every tile
      // as a same-height pole: class shade [104,112,88] (light green once the
      // shader doubles it) plus the kind<=36 index tint (kind 36 is blue
      // [24,6,243]). The section generator only meshes a volume the decider
      // made solid (STRUCTURES_ENGINE.md §5.4); a planner byte is not that.
      // Same for the meshStep>1 column stand-in (zoneBuildingType → a thin
      // placeholder box). Neither is drawn. Captured cells are skipped below
      // so the per-cell fallback does not repaint them.
      // cells WITHOUT a capture fall back to the real per-cell decision code.
      const cellX0 = Math.floor(ox / 16) - 2, cellX1 = Math.floor((ox + CS) / 16) + 3;
      const cellZ0 = Math.floor(oz / 16) - 2, cellZ1 = Math.floor((oz + CS) / 16) + 3;
      for (let cyz = cellZ0; cyz <= cellZ1; cyz++) for (let cxx = cellX0; cxx <= cellX1; cxx++) {
        // skip cells covered by a capture (the column stand-in is not its geometry)
        const ccx = Math.floor(cxx / 64), ccz = Math.floor(cyz / 64);
        if (WD.realCellRecords(ccx, ccz)) continue;
        if (meshStep() > 1) continue; // no placeholder column; full voxels overflow a 1024 view
        const st = WD.buildCellStructure(cxx, cyz);
        if (!st) continue;
        structCount++;
        // buildCellStructure already stores absolute world voxels: x/y are
        // cell*16 + local (world2019.js put/box) and z is the 0-based
        // structure level (World2019.height, sea = 0). heightRaw is that
        // level + LEVEL_TO_VIEWER (500). Adding the cell origin and the
        // terrain height on top of that parked the mesh hundreds of scene
        // units away and one terrain-height too high (off-screen blocks at
        // zone (108,54)). Scene y matches the terrain convention
        // (heightRaw - yRef) * s.
        const structSea = (WD.LEVEL_TO_VIEWER != null) ? WD.LEVEL_TO_VIEWER : 500;
        for (const [key, c] of st.vox) {
          const [x, y, z] = key.split(",").map(Number);
          const wx = x - ox, wy = y - oz, wz = z + structSea - yRef;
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
            // scene Y = voxel z (height): normal maps dy -> scene Y (same fix
            // as the feature meshes above; was (dx, dz, -dy)).
            cNorms.push(dx, dz, dy);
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
      const structMesh = new THREE.Mesh(cGeom, window.TerrainShader.terrainMaterial());
      structMesh.userData.cellCount = structCount;
      modelRoot.add(structMesh);
      structNodes.push({ info: { name: structCount + " real cell records", real: true } });

      // LAYER 2 — SURVEY WITNESSES (267 recorded 0.2.5 site records): a small voxel
      // PIN at ground level (NOT a map-icon sprite — a minimal corner post marker).
      for (const p of sites) {
        const localX = (p.cx - ox) * VOXEL_SCALE, localZ = (p.cz - oz) * VOXEL_SCALE;
        const groundHq = Math.round(T.heightRaw(p.cx, p.cz));
        const groundY = (groundHq - yRef) * VOXEL_SCALE;
        const unit2 = new THREE.BoxGeometry(1, 1, 1);
        const pin = new THREE.Mesh(unit2, new THREE.MeshLambertMaterial({ color: 0xf5b942 }));
        pin.scale.set(1.2 * VOXEL_SCALE, 6 * VOXEL_SCALE, 1.2 * VOXEL_SCALE);
        pin.position.set(localX, groundY + 3 * VOXEL_SCALE, localZ);
        modelRoot.add(pin);
      }
      } catch (err) {
        // Surface, never swallow: a structure-layer throw degrades this rebuild to
        // terrain + features + roads (still re-scened below) instead of aborting it.
        console.error("[loadChunk] STRUCTURES layer failed; rebuilt terrain + features + roads only:", err);
      }
    }

    scene.add(modelRoot);
    // The blue GridHelper reads as a floor while neighbour tiles are still
    // missing (the "tables standing on a grid" mid-bake shot). Hide it until
    // the zone bake finishes; the toggle still wins once phase=done.
    gridHelper.visible = showGrid && pending.length === 0;
    evictBakeCache(liveZones); // LRU: displayed zones always stay; spare zones capped + disposed

    // Cold zone: frame the focused chunk (the only mesh that exists yet) so the
    // view isn't an empty 1024-unit window. finishSlice pulls back to the zone
    // once the sliced neighbours have landed.
    const frameSize = pending.length ? CS * VOXEL_SCALE : (CS < 1024 ? 1024 : CS) * VOXEL_SCALE;
    orbit.desiredTarget.set(frameSize / 2, ((built.minH + built.maxH) * 0.5 - yRef) * VOXEL_SCALE, frameSize / 2);
    orbit.targetRadius = Math.max(9, frameSize * 1.45);

    const zoneCells = zoneOff.reduce((n, b) => n + b.cells, built.cells);
    const zoneTris = zoneOff.reduce((n, b) => n + b.triangles, built.triangles);
    updateHUD(built, sites, { cells: zoneCells, tris: zoneTris, tiles: (CS < 1024 ? 1024 / CS : 1) });
    renderStructList(sites);
    document.getElementById("coord-x").value = cx;
    document.getElementById("coord-z").value = cz;
drawMinimap();
    if (mapMode) drawMapView(); // the map follows the chunk, same as the minimap
    history.replaceState(null, "", `#${cx},${cz}`);
  }

function updateHUD(built, sites, zone) {
    document.getElementById("hud-title").textContent = (mapMode ? "MAP " : "ZONE ") + `(${chunkX}, ${chunkZ})`;
    const T = window.TGen;
    const ox = chunkX * VIEW_SIZE, oz = chunkZ * VIEW_SIZE;
    document.getElementById("info-origin").textContent = `${ox}, ${oz}`;
    document.getElementById("info-landsea").textContent = `${Math.round(built.landFrac * 100)}% / ${Math.round((1 - built.landFrac) * 100)}%`;
    document.getElementById("info-height").textContent = `${built.minH} .. ${built.maxH}`;
    document.getElementById("info-cells").textContent = (zone ? zone.cells : built.cells).toLocaleString() +
      ` (${VIEW_SIZE}x${VIEW_SIZE} @ 1x voxels · mesher025` + (zone && zone.tiles > 1 ? `, ${zone.tiles}x${zone.tiles} zone` : "") + ")";
    document.getElementById("info-tris").textContent = (zone ? zone.tris : built.triangles).toLocaleString();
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

  // ── Game map view: the overview map the game itself shows, drawn full-panel on
  // #map-canvas (biome tint + hillshade + blue water + brown roads + POI pins +
  // region labels + white frame). The 3D scene keeps its renderer and is only
  // hidden, so MAP toggles back to the exact same scene. ─────────────────────────
  function setMapMode(on) {
    mapMode = on;
    document.getElementById("btn-map").classList.toggle("active", on);
    // The journal render draws on the SAME WebGL renderer (#viewer-canvas stays
    // visible); #map-canvas is now a transparent 2D overlay: frame/vignette chrome
    // (findings §6/§7.7 — not in the journal shaders) + click capture. It also
    // intercepts pointer events, so the 3D orbit handlers never fire in MAP mode.
    document.getElementById("map-canvas").style.display = on ? "block" : "none";
    document.getElementById("hud-title").textContent = (on ? "MAP " : "ZONE ") + `(${chunkX}, ${chunkZ})`;
    document.getElementById("hud-sub").textContent = on
      ? "MAP VIEW · CLICK MOVE · ESC / MAP = 3D"
      : "REAL 0.2.5 TERRAIN · 1 ZONE = 64×64 UNITS (1x VOXELS)";
    document.getElementById("hud-hint").textContent = on
      ? "MAP: CLICK MOVE CHUNK · ESC / MAP BUTTON = 3D VIEW"
      : "DRAG: ORBIT · RIGHT-DRAG: PAN · SCROLL: ZOOM · ARROWS: MOVE CHUNK";
    if (on) drawMapView();
  }

  // Rebuild/refresh the MapRender025 journal render for the current zone origin,
  // then repaint the 2D overlay (frame along the projected book-space clip rect,
  // vignette, info chip). The tile bake itself lives in js/maprender025.js.
  function drawMapView() {
    const __d0 = performance.now();
    const vp = document.getElementById("viewport");
    const W = Math.max(64, vp.clientWidth), H = Math.max(64, vp.clientHeight);
    const ox = chunkX * VIEW_SIZE, oz = chunkZ * VIEW_SIZE;
    if (!mapRT || mapRT.ox !== ox || mapRT.oz !== oz) {
      if (mapRT) mapRT.dispose();
      mapRT = window.MapRender025.build({ THREE: THREE, ox: ox, oz: oz, span: MAP_SPAN });
      mapRT.ox = ox; mapRT.oz = oz;
      console.info("[map] build ms=" + Math.round(performance.now() - __d0) +
        " tris=" + mapRT.stats.tris + " sprites=" + mapRT.stats.sprites);
    }
    mapRT.refit(W / Math.max(1, H));
    drawMapOverlay();
    console.info("[map] drawMapView total ms=" + Math.round(performance.now() - __d0));
  }

  function drawMapOverlay() {
    const canvas = document.getElementById("map-canvas");
    const vp = document.getElementById("viewport");
    const W = Math.max(64, vp.clientWidth), H = Math.max(64, vp.clientHeight);
    const dpr = Math.min(2, window.devicePixelRatio || 1);
    if (canvas.width !== Math.round(W * dpr) || canvas.height !== Math.round(H * dpr)) {
      canvas.width = Math.round(W * dpr); canvas.height = Math.round(H * dpr);
    }
    const ctx = canvas.getContext("2d");
    ctx.setTransform(dpr, 0, 0, dpr, 0, 0);
    ctx.clearRect(0, 0, W, H);
    if (!mapRT) return;
    // White hard-edge frame stroked along the PROJECTED book-space clip rectangle:
    // the native edge is the journal rectangle discard (journal §4); a painted
    // border still has no traced owner (§6 OPEN), so it stays overlay chrome (§7.7).
    const cam = mapRT.camera;
    const pts = [];
    for (const v of mapRT.clipCorners) {
      const p = v.clone().project(cam);
      pts.push([(p.x * 0.5 + 0.5) * W, (1 - (p.y * 0.5 + 0.5)) * H]);
    }
    ctx.beginPath();
    ctx.moveTo(pts[0][0], pts[0][1]);
    for (let i = 1; i < pts.length; i++) ctx.lineTo(pts[i][0], pts[i][1]);
    ctx.closePath();
    ctx.strokeStyle = "#fff"; ctx.lineWidth = 2; ctx.stroke();
    // dark edge vignette over the panel (viewer chrome until a native owner lands)
    const vg = ctx.createRadialGradient(W / 2, H / 2, Math.min(W, H) * 0.36,
      W / 2, H / 2, Math.max(W, H) * 0.72);
    vg.addColorStop(0, "rgba(0,0,0,0)");
    vg.addColorStop(1, "rgba(0,0,0,0.5)");
    ctx.fillStyle = vg; ctx.fillRect(0, 0, W, H);
    ctx.textAlign = "left"; ctx.textBaseline = "alphabetic";
    ctx.font = "bold 12px monospace";
    const st = mapRT.stats;
    const info = `ZONE ORIGIN ${mapRT.ox}, ${mapRT.oz} · ${(st.tris / 1000) | 0}k TRIS · ${st.sprites} SPRITES · ${st.ms}ms BAKE`;
    ctx.fillStyle = "rgba(0,0,0,0.7)";
    ctx.fillRect(8, 8, Math.min(W - 16, ctx.measureText(info).width + 12), 16);
    ctx.fillStyle = "rgba(255,255,255,0.85)";
    ctx.fillText(info, 14, 20);
    canvas.dataset.drawMs = String(st.ms);
    canvas.dataset.poi = String(st.sprites);
  }

  function bindMapClick() {
    document.getElementById("map-canvas").addEventListener("click", (e) => {
      if (!mapMode || !mapRT) return;
      const rect = e.currentTarget.getBoundingClientRect();
      const ndc = new THREE.Vector2(
        ((e.clientX - rect.left) / rect.width) * 2 - 1,
        -(((e.clientY - rect.top) / rect.height) * 2 - 1));
      const ray = new THREE.Raycaster();
      ray.setFromCamera(ndc, mapRT.camera);
      // same intent as bindMinimapClick: the clicked point becomes the view centre.
      // Intersect the mid-relief plane (the tilted camera sees columns at many
      // heights; one plane keeps the click→chunk math stable and predictable).
      // Scene space is zone-centred and FIELD_SCALE-scaled (maprender025.js), so
      // invert back to world before the chunk math.
      const plane = new THREE.Plane(new THREE.Vector3(0, 1, 0), -mapRT.pickPlaneY);
      const hit = new THREE.Vector3();
      if (!ray.ray.intersectPlane(plane, hit)) return;
      const wx = mapRT.cx + hit.x / mapRT.scale;
      const wz = mapRT.cz + hit.z / mapRT.scale;
      const ox = mapRT.ox, oz = mapRT.oz;
      if (wx < ox || wx > ox + MAP_SPAN || wz < oz || wz > oz + MAP_SPAN) return;
      // dev diagnostic: phase timing for live verification (read-only console)
      const __t0 = performance.now();
      try {
        loadChunk(Math.round((wx - VIEW_SIZE / 2) / VIEW_SIZE),
                  Math.round((wz - VIEW_SIZE / 2) / VIEW_SIZE));
      } finally {
        console.info("[map] click→loadChunk ms=" + Math.round(performance.now() - __t0));
      }
    });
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
      setMapMode(false); // RESET also returns from the map view
      loadChunk(chunkX, chunkZ);
    });
document.getElementById("btn-size").addEventListener("click", () => {
      viewSizeIdx = (viewSizeIdx + 1) % VIEW_SIZES.length;
      VIEW_SIZE = VIEW_SIZES[viewSizeIdx];
      document.getElementById("btn-size").textContent = `VIEW: ${VIEW_SIZE}`;
      loadChunk(chunkX, chunkZ);
    });
    const mapBtn = document.getElementById("btn-map");
    mapBtn.addEventListener("click", () => setMapMode(!mapMode)); // TOGGLES the map view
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
    const postBtn = document.getElementById("btn-post");
    if (postBtn) {
      postBtn.classList.toggle("active", postOn && !!postchain);
      postBtn.addEventListener("click", () => {
        if (!postchain) return; // module absent: nothing to toggle
        postOn = !postOn;
        postBtn.classList.toggle("active", postOn);
        postBtn.textContent = "POST" + (postOn ? "" : ": OFF");
      });
    }
    document.getElementById("btn-shot").addEventListener("click", () => {
      // Capture through the SAME path as the live view (chain on => chain shot),
      // except in MAP mode where the journal render owns the canvas.
      if (mapMode && mapRT) renderer.render(mapRT.scene, mapRT.camera);
      else renderFrame();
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
      if (e.key === "Escape") { setMapMode(false); return; } // ESC leaves the map view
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
    bindMapClick();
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

  // Read-only dev hook for live verification sessions (snapshots closure state).
  window.__cwoHandles = {
    get scene() { return scene; },
    get renderer() { return renderer; },
    get camera() { return camera; },
    get modelRoot() { return modelRoot; },
    get postchain() { return postchain; },
  };
  // Live-verify helper: tick() owns the camera, so a one-shot position set is
  // overwritten next frame. This snaps the orbit and stays until the next load.
  window.__cwoFrame = function (x, y, z, radius, theta, phi) {
    orbit.desiredTarget.set(x, y, z);
    orbit.target.copy(orbit.desiredTarget);
    if (radius != null) { orbit.targetRadius = radius; orbit.radius = radius; }
    if (theta != null) { orbit.targetTheta = theta; orbit.theta = theta; }
    if (phi != null) { orbit.targetPhi = phi; orbit.phi = phi; }
  };
  window.__cwoDbg = function () {
    return {
      hasRoot: !!modelRoot,
      rootKids: modelRoot ? modelRoot.children.map(function (c) {
        return c.type + (c.userData && c.userData.voxCount !== undefined ? ":" + c.userData.voxCount : "") +
          (c.geometry && c.geometry.attributes.position ? "(" + (c.geometry.index ? c.geometry.index.count / 3 : 0) + "tri)" : "");
      }) : [],
      cam: camera ? [Math.round(camera.position.x), Math.round(camera.position.y), Math.round(camera.position.z)] : null,
      tgt: orbit ? [Math.round(orbit.target.x * 10) / 10, Math.round(orbit.target.y * 10) / 10, Math.round(orbit.target.z * 10) / 10] : null,
      rad: orbit ? Math.round(orbit.radius * 10) / 10 : null,
      showStructures: showStructures, mapMode: mapMode, VIEW_SIZE: VIEW_SIZE,
      postOn: postOn, hasPostchain: !!postchain,
      gates: terrainGates.length ? [terrainGates.filter(function (g) { return g.mesh.visible; }).length, terrainGates.length] : null,
      inScene: !!(modelRoot && scene && scene.children.indexOf(modelRoot) >= 0),
      sceneKids: scene ? scene.children.length : -1,
      errs: (window.__errs || []).slice(-6),
    };
  };
})();
