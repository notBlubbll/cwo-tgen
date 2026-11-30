/**
 * Cube World Omega — single-material voxel viewer. One cube at a time, coloured by the
 * best-known real value and honestly labelled with its verification status (see
 * js/materials-data.js and docs/MATERIALS.md).
 */
(function () {
  "use strict";

  let scene, camera, renderer, gridHelper, ambientLight, sunLight, fillLight, rimLight;
  let modelRoot = null;
  let wireframeMode = false, autoRotate = false, showGrid = true, lightingMode = "studio";
  let activeIndex = 0, filterStatus = "all", filterText = "";
  const orbit = { theta: 0.65, phi: 1.05, radius: 7, targetRadius: 7, targetTheta: 0.65, targetPhi: 1.05 };

  const M = window.MaterialsData;
  let view = M.MATERIALS.slice();

  function initScene() {
    const canvas = document.getElementById("viewer-canvas");
    scene = new THREE.Scene();
    scene.background = new THREE.Color(0x0b0e17);
    camera = new THREE.PerspectiveCamera(45, 1, 0.05, 400);
    renderer = new THREE.WebGLRenderer({ canvas, antialias: true });
    renderer.setPixelRatio(Math.min(2, window.devicePixelRatio || 1));

    ambientLight = new THREE.AmbientLight(0xffffff, 0.6);
    scene.add(ambientLight);
    sunLight = new THREE.DirectionalLight(0xfff1d8, 0.9);
    sunLight.position.set(3, 5, 2.5);
    scene.add(sunLight);
    fillLight = new THREE.DirectionalLight(0xbcd4ff, 0.35);
    fillLight.position.set(-3, 1.5, -2);
    scene.add(fillLight);
    rimLight = new THREE.DirectionalLight(0xffffff, 0.25);
    rimLight.position.set(0, 1, -4);
    scene.add(rimLight);

    gridHelper = new THREE.GridHelper(6, 12, 0x3a4766, 0x232c42);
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
    if (autoRotate) orbit.targetTheta += 0.01;
    orbit.theta += (orbit.targetTheta - orbit.theta) * 0.14;
    orbit.phi += (orbit.targetPhi - orbit.phi) * 0.14;
    orbit.radius += (orbit.targetRadius - orbit.radius) * 0.14;
    const sinPhi = Math.sin(orbit.phi);
    camera.position.set(orbit.radius * sinPhi * Math.sin(orbit.theta), orbit.radius * Math.cos(orbit.phi), orbit.radius * sinPhi * Math.cos(orbit.theta));
    camera.lookAt(0, 0, 0);
    renderer.render(scene, camera);
  }

  function setupInput(canvas) {
    let mode = null, lastX = 0, lastY = 0, pinchDist = 0;
    canvas.addEventListener("contextmenu", (e) => e.preventDefault());
    canvas.addEventListener("mousedown", (e) => { mode = "orbit"; lastX = e.clientX; lastY = e.clientY; });
    window.addEventListener("mouseup", () => { mode = null; });
    window.addEventListener("mousemove", (e) => {
      if (!mode) return;
      const dx = e.clientX - lastX, dy = e.clientY - lastY;
      lastX = e.clientX; lastY = e.clientY;
      orbit.targetTheta -= dx * 0.009;
      orbit.targetPhi = Math.max(0.12, Math.min(Math.PI - 0.12, orbit.targetPhi - dy * 0.009));
    });
    canvas.addEventListener("wheel", (e) => {
      e.preventDefault();
      orbit.targetRadius = Math.max(1.5, Math.min(40, orbit.targetRadius * (e.deltaY > 0 ? 1.12 : 0.89)));
    }, { passive: false });
    canvas.addEventListener("touchstart", (e) => {
      if (e.touches.length === 1) { mode = "orbit"; lastX = e.touches[0].clientX; lastY = e.touches[0].clientY; }
      else if (e.touches.length === 2) { mode = "pinch"; pinchDist = Math.hypot(e.touches[0].clientX - e.touches[1].clientX, e.touches[0].clientY - e.touches[1].clientY); }
    }, { passive: true });
    canvas.addEventListener("touchmove", (e) => {
      if (mode === "orbit" && e.touches.length === 1) {
        const dx = e.touches[0].clientX - lastX, dy = e.touches[0].clientY - lastY;
        lastX = e.touches[0].clientX; lastY = e.touches[0].clientY;
        orbit.targetTheta -= dx * 0.01;
        orbit.targetPhi = Math.max(0.12, Math.min(Math.PI - 0.12, orbit.targetPhi - dy * 0.01));
      } else if (mode === "pinch" && e.touches.length === 2) {
        const d = Math.hypot(e.touches[0].clientX - e.touches[1].clientX, e.touches[0].clientY - e.touches[1].clientY);
        if (pinchDist > 0) orbit.targetRadius = Math.max(1.5, Math.min(40, orbit.targetRadius * (pinchDist / d)));
        pinchDist = d;
      }
    }, { passive: true });
    canvas.addEventListener("touchend", () => { mode = null; });
  }

  function setLighting(preset) {
    lightingMode = preset;
    if (preset === "day") { scene.background.setHex(0x8bbbe8); ambientLight.intensity = 0.75; sunLight.intensity = 1.0; fillLight.intensity = 0.25; rimLight.intensity = 0.15; }
    else if (preset === "dark") { scene.background.setHex(0x06080f); ambientLight.intensity = 0.36; sunLight.intensity = 0.8; fillLight.intensity = 0.45; rimLight.intensity = 0.45; }
    else { scene.background.setHex(0x0b0e17); ambientLight.intensity = 0.6; sunLight.intensity = 0.9; fillLight.intensity = 0.35; rimLight.intensity = 0.25; }
  }

  function disposeModel() {
    if (!modelRoot) return;
    modelRoot.traverse((obj) => { if (obj.isMesh) { obj.geometry.dispose(); obj.material.dispose(); } });
    scene.remove(modelRoot);
    modelRoot = null;
  }

  function loadMaterial(idx) {
    activeIndex = Math.max(0, Math.min(view.length - 1, idx));
    const mat = view[activeIndex];
    disposeModel();
    modelRoot = new THREE.Group();

    const [r, g, b] = mat.rgb;
    const color = (r << 16) | (g << 8) | b;
    const geom = new THREE.BoxGeometry(2, 2, 2);
    const matArgs = { color, wireframe: wireframeMode };
    if (mat.transparent) { matArgs.transparent = true; matArgs.opacity = 0.22; }
    const threeMat = new THREE.MeshLambertMaterial(matArgs);
    const cube = new THREE.Mesh(geom, threeMat);
    modelRoot.add(cube);
    if (mat.transparent) {
      const wire = new THREE.LineSegments(new THREE.EdgesGeometry(geom), new THREE.LineBasicMaterial({ color: 0x8893b0 }));
      modelRoot.add(wire);
    }
    scene.add(modelRoot);
    gridHelper.visible = showGrid;

    document.getElementById("hud-title").textContent = mat.name.toUpperCase();
    document.getElementById("hud-sub").textContent = `MAT ${mat.id} · ${mat.status.toUpperCase()}`;
    document.getElementById("info-id").textContent = mat.id;
    document.getElementById("info-name").textContent = mat.name;
    const statusEl = document.getElementById("info-status");
    statusEl.textContent = mat.status.toUpperCase();
    statusEl.title = M.STATUS_LABEL[mat.status];
    statusEl.style.color = "#" + M.STATUS_COLOR[mat.status].toString(16).padStart(6, "0");
    document.getElementById("info-rgb").textContent = mat.transparent ? "—" : `${r}, ${g}, ${b}`;
    document.getElementById("info-hex").textContent = mat.transparent ? "—" : "#" + color.toString(16).padStart(6, "0").toUpperCase();
    document.getElementById("info-variant").textContent = mat.variantOf != null ? `mat ${mat.variantOf}` : (mat.variantBit != null ? `-> mat ${mat.variantBit} (bit 2)` : "—");
    document.getElementById("material-notes").textContent = mat.notes;

    document.querySelectorAll("#material-list .creature-item").forEach((el) => el.classList.remove("active"));
    const row = document.querySelector(`#material-list .creature-item[data-id="${mat.id}"]`);
    if (row) { row.classList.add("active"); row.scrollIntoView({ block: "nearest" }); }
    history.replaceState(null, "", `#${mat.id}`);
  }

  function renderList() {
    const el = document.getElementById("material-list");
    el.innerHTML = "";
    const q = filterText.trim().toLowerCase();
    view = M.MATERIALS.filter((m) => {
      if (filterStatus !== "all" && m.status !== filterStatus) return false;
      if (!q) return true;
      return m.name.toLowerCase().includes(q) || String(m.id).includes(q) || m.status.includes(q);
    });
    document.getElementById("list-count").textContent = `${view.length} / ${M.MATERIALS.length}`;
    for (const mat of view) {
      const [r, g, b] = mat.rgb;
      const row = document.createElement("div");
      row.className = "creature-item";
      row.dataset.id = mat.id;
      const swatch = mat.transparent ? "repeating-conic-gradient(#222 0% 25%, #444 0% 50%)" : `rgb(${r},${g},${b})`;
      row.innerHTML = `
        <span class="legend-swatch" style="background:${swatch}"></span>
        <span class="cname">${mat.name}</span>
        <span class="cid">#${mat.id}</span>
        <span class="pill" style="color:#${M.STATUS_COLOR[mat.status].toString(16).padStart(6, "0")};border-color:currentColor">${mat.status.toUpperCase()}</span>`;
      row.addEventListener("click", () => loadMaterial(M.MATERIALS.indexOf(mat)));
      el.appendChild(row);
    }
  }

  function renderCatBar() {
    const el = document.getElementById("cat-bar");
    el.innerHTML = "";
    const cats = ["all", "exact", "cited", "disputed", "variable", "unverified"];
    for (const cat of cats) {
      const pill = document.createElement("button");
      pill.type = "button";
      pill.className = "cat-pill" + (cat === filterStatus ? " active" : "");
      pill.textContent = cat === "all" ? "ALL" : cat.toUpperCase();
      pill.addEventListener("click", () => {
        filterStatus = cat;
        renderCatBar();
        renderList();
        if (view.length) loadMaterial(0);
      });
      el.appendChild(pill);
    }
  }

  function bindToolbar() {
    document.getElementById("btn-prev").addEventListener("click", () => loadMaterial(activeIndex - 1));
    document.getElementById("btn-next").addEventListener("click", () => loadMaterial(activeIndex + 1));
    document.getElementById("btn-reset").addEventListener("click", () => {
      orbit.theta = orbit.targetTheta = 0.65; orbit.phi = orbit.targetPhi = 1.05; orbit.targetRadius = 7;
      wireframeMode = false; document.getElementById("btn-wireframe").classList.remove("active");
      showGrid = true; gridHelper.visible = true; document.getElementById("btn-grid").classList.add("active");
      autoRotate = false; document.getElementById("btn-rotate").classList.remove("active");
      setLighting("studio"); document.getElementById("btn-light").textContent = "LIGHT: STUDIO";
      loadMaterial(activeIndex);
    });
    const rotBtn = document.getElementById("btn-rotate");
    rotBtn.addEventListener("click", () => { autoRotate = !autoRotate; rotBtn.classList.toggle("active", autoRotate); });
    const wireBtn = document.getElementById("btn-wireframe");
    wireBtn.addEventListener("click", () => { wireframeMode = !wireframeMode; wireBtn.classList.toggle("active", wireframeMode); loadMaterial(activeIndex); });
    const gridBtn = document.getElementById("btn-grid");
    gridBtn.classList.add("active");
    gridBtn.addEventListener("click", () => { showGrid = !showGrid; gridHelper.visible = showGrid; gridBtn.classList.toggle("active", showGrid); });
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
      a.download = `cwo-material-${view[activeIndex].id}.png`;
      a.href = renderer.domElement.toDataURL("image/png");
      a.click();
    });
    document.getElementById("search").addEventListener("input", (e) => {
      filterText = e.target.value;
      renderList();
      if (view.length) loadMaterial(0);
    });
    window.addEventListener("keydown", (e) => {
      const t = e.target;
      if (t && (t.tagName === "INPUT" || t.tagName === "TEXTAREA")) return;
      if (e.key === "ArrowRight") { e.preventDefault(); loadMaterial(activeIndex + 1); }
      else if (e.key === "ArrowLeft") { e.preventDefault(); loadMaterial(activeIndex - 1); }
    });
  }

  function init() {
    initScene();
    bindToolbar();
    renderCatBar();
    renderList();
    const hash = parseInt((location.hash || "").replace("#", ""), 10);
    const startIdx = Number.isFinite(hash) ? Math.max(0, view.findIndex((m) => m.id === hash)) : 0;
    loadMaterial(startIdx === -1 ? 0 : startIdx);
    document.getElementById("loading").classList.add("hidden");
  }

  if (document.readyState === "loading") document.addEventListener("DOMContentLoaded", init);
  else init();
})();
