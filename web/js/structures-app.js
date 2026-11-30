/**
 * Cube World Omega — single-POI-kind viewer. One real, verified kind at a time, shown as a
 * footprint-sized marker (never reconstructed building geometry — see docs/STRUCTURES.md
 * "What is not modeled"), with its real naming grammar, sprite/artwork, placement status,
 * and every real recorded example from the 267-site survey in js/structures.js.
 */
(function () {
  "use strict";

  let scene, camera, renderer, gridHelper, ambientLight, sunLight, fillLight, rimLight;
  let modelRoot = null;
  let wireframeMode = false, autoRotate = false, showGrid = true, lightingMode = "studio";
  let activeIndex = 0, filterFamily = "all", filterText = "";
  const orbit = { theta: 0.65, phi: 1.05, radius: 14, targetRadius: 14, targetTheta: 0.65, targetPhi: 1.05, y: 1, targetY: 1 };

  const S = window.Structures;
  // Only kinds with a real English name are browsable (selectors 0 "none" and 3 "unnamed
  // generated terrain" have nothing to show -- see docs/STRUCTURES.md §1).
  const ALL_KINDS = S.KINDS.filter((k) => k[1] && k[1].length);
  let view = ALL_KINDS.slice();

  function sitesFor(selector) {
    return S.SITES.filter((row) => row[0] === selector);
  }

  // Parses the real "{a|b|c}{d|e|f}..." naming grammar and rolls ONE random concatenated
  // word from it -- the real grammar, honestly labelled as a word-fragment, not a full name
  // (the exact sentence TEMPLATE a kind uses -- "X of Y" vs "Y X" vs others -- has not been
  // independently decompiled; see the real recorded examples panel for how full names look).
  function rollGrammarWord(grammar) {
    if (!grammar) return "(no grammar)";
    const groups = grammar.match(/\{[^}]*\}/g) || [];
    let out = "";
    for (const g of groups) {
      const choices = g.slice(1, -1).split("|");
      out += choices[(Math.random() * choices.length) | 0];
    }
    return out.charAt(0) + out.slice(1).toLowerCase();
  }

  function initScene() {
    const canvas = document.getElementById("viewer-canvas");
    scene = new THREE.Scene();
    scene.background = new THREE.Color(0x0b0e17);
    camera = new THREE.PerspectiveCamera(45, 1, 0.05, 800);
    renderer = new THREE.WebGLRenderer({ canvas, antialias: true });
    renderer.setPixelRatio(Math.min(2, window.devicePixelRatio || 1));

    ambientLight = new THREE.AmbientLight(0xffffff, 0.6);
    scene.add(ambientLight);
    sunLight = new THREE.DirectionalLight(0xfff1d8, 0.9);
    sunLight.position.set(6, 9, 5);
    scene.add(sunLight);
    fillLight = new THREE.DirectionalLight(0xbcd4ff, 0.35);
    fillLight.position.set(-6, 3, -4);
    scene.add(fillLight);
    rimLight = new THREE.DirectionalLight(0xffffff, 0.25);
    rimLight.position.set(0, 2, -8);
    scene.add(rimLight);

    gridHelper = new THREE.GridHelper(40, 20, 0x3a4766, 0x232c42);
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
    if (autoRotate) orbit.targetTheta += 0.008;
    orbit.theta += (orbit.targetTheta - orbit.theta) * 0.14;
    orbit.phi += (orbit.targetPhi - orbit.phi) * 0.14;
    orbit.radius += (orbit.targetRadius - orbit.radius) * 0.14;
    orbit.y += (orbit.targetY - orbit.y) * 0.14;
    const sinPhi = Math.sin(orbit.phi);
    camera.position.set(orbit.radius * sinPhi * Math.sin(orbit.theta), orbit.y + orbit.radius * Math.cos(orbit.phi), orbit.radius * sinPhi * Math.cos(orbit.theta));
    camera.lookAt(0, orbit.y, 0);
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
      orbit.targetRadius = Math.max(2, Math.min(200, orbit.targetRadius * (e.deltaY > 0 ? 1.12 : 0.89)));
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
        if (pinchDist > 0) orbit.targetRadius = Math.max(2, Math.min(200, orbit.targetRadius * (pinchDist / d)));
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

  function markerSprite(color, label, small) {
    const canvas = document.createElement("canvas");
    const w = small ? 150 : 220, h = small ? 36 : 48;
    canvas.width = w; canvas.height = h;
    const ctx = canvas.getContext("2d");
    ctx.fillStyle = "#05060a"; ctx.fillRect(0, 0, w, h);
    ctx.fillStyle = color; ctx.fillRect(2, 2, w - 4, h - 4);
    ctx.fillStyle = "#000"; ctx.font = `bold ${small ? 11 : 15}px monospace`; ctx.textAlign = "center";
    ctx.fillText(label.toUpperCase().slice(0, small ? 18 : 24), w / 2, h / 2 + (small ? 4 : 6));
    const tex = new THREE.CanvasTexture(canvas);
    const mat = new THREE.SpriteMaterial({ map: tex, depthTest: false });
    const sprite = new THREE.Sprite(mat);
    if (small) sprite.scale.set(3.2, 0.9, 1);
    return sprite;
  }

  // Builds a culled-face voxel mesh from structure-builder.js's flat [x,y,z,r,g,b] rows.
  function addStructureVoxels(group, voxels, s, wireframe) {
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
    for (const [x, y, z, r, g, b] of voxels) {
      for (const [dx, dy, dz, verts] of FACES) {
        if (has(x + dx, y + dy, z + dz)) continue;
        for (const v of verts) positions.push((x + v[0]) * s, (y + v[1]) * s, (z + v[2]) * s);
        for (let k = 0; k < 4; k++) { normals.push(dx, dy, dz); colors.push(r, g, b); }
        indices.push(vcount, vcount + 1, vcount + 2, vcount, vcount + 2, vcount + 3); vcount += 4;
      }
    }
    if (!positions.length) return 0;
    const geom = new THREE.BufferGeometry();
    geom.setAttribute("position", new THREE.Float32BufferAttribute(positions, 3));
    geom.setAttribute("normal", new THREE.Float32BufferAttribute(normals, 3));
    geom.setAttribute("color", new THREE.Float32BufferAttribute(colors, 3));
    geom.setIndex(indices);
    const mesh = new THREE.Mesh(geom, new THREE.MeshLambertMaterial({ vertexColors: true, wireframe }));
    group.add(mesh);
    return indices.length;
  }

  const VSCALE = 0.08 * 8; // structure-builder.js's "block unit" ~= 8 world voxels

  function loadKind(idx) {
    activeIndex = Math.max(0, Math.min(view.length - 1, idx));
    const kind = view[activeIndex];
    const selector = kind[0], english = kind[1], german = kind[2], grammar = kind[3], sprite = kind[4], artwork = kind[5], placement = kind[6];
    disposeModel();
    modelRoot = new THREE.Group();

    const sites = sitesFor(selector);
    const colorHex = S.familyColor(selector);
    let w, d, name, footprintLabel, seed;
    if (sites.length) {
      const row = sites[0];
      w = row[3] - row[1]; d = row[4] - row[2]; name = row[6]; seed = row[5];
      footprintLabel = `${Math.round(w)}×${Math.round(d)} vox (real: "${name}")`;
    } else {
      w = d = 64; name = english[0]; seed = selector * 2654435761;
      footprintLabel = "no real site recorded — generic placeholder size";
    }
    // Representative multi-block reconstruction (real confirmed materials + real fixture-prop
    // labels), NOT decompiled real geometry -- see js/structure-builder.js header and
    // docs/STRUCTURES.md §3/§4a for exactly what is and isn't confirmed.
    const family = S.familyOf(selector);
    const rec = window.StructureBuilder.build(selector, w, d, seed, family);
    addStructureVoxels(modelRoot, rec.voxels, VSCALE, wireframeMode);
    let topY = 1, spanXZ = 6;
    for (const [x, y, z] of rec.voxels) { if (y > topY) topY = y; spanXZ = Math.max(spanXZ, Math.abs(x) * 2, Math.abs(z) * 2); }
    for (const f of rec.fixtures) {
      const fs = markerSprite("#" + colorHex.toString(16).padStart(6, "0"), f.label, true);
      fs.position.set(f.x * VSCALE, (f.y + 1) * VSCALE + 0.25, f.z * VSCALE);
      modelRoot.add(fs);
    }
    const label = markerSprite("#" + colorHex.toString(16).padStart(6, "0"), english[0]);
    label.position.y = (topY + 2) * VSCALE + 1.2;
    modelRoot.add(label);
    scene.add(modelRoot);
    gridHelper.visible = showGrid;
    const heightScene = topY * VSCALE;
    orbit.targetY = heightScene * 0.5;
    orbit.targetRadius = Math.max(8, Math.max(spanXZ * VSCALE, heightScene) * 1.7);

    document.getElementById("hud-title").textContent = english[0];
    document.getElementById("hud-sub").textContent = `SELECTOR ${selector} · ${sites.length} REAL SITE${sites.length === 1 ? "" : "S"} RECORDED`;
    document.getElementById("info-selector").textContent = selector;
    document.getElementById("info-english").textContent = english.join(", ");
    document.getElementById("info-german").textContent = german.length ? german.join(", ") : "—";
    document.getElementById("info-sprite").textContent = artwork ? `${sprite} (${artwork})` : "—";
    document.getElementById("info-placement").textContent = placement;
    document.getElementById("info-count").textContent = sites.length;
    document.getElementById("info-footprint").textContent = footprintLabel;
    document.getElementById("grammar-text").textContent = grammar ? `grammar: ${grammar}` : "(no naming grammar)";
    rollName();

    const el = document.getElementById("example-list");
    el.innerHTML = "";
    if (!sites.length) {
      el.innerHTML = `<div class="trait-notes" style="color:var(--muted)">No real site of this kind in the current 267-site survey window (docs/STRUCTURES.md §4). This kind is real and native -- just not represented in the surveyed area.</div>`;
    } else {
      const seen = new Set();
      for (const row of sites) {
        if (seen.has(row[6])) continue;
        seen.add(row[6]);
        const item = document.createElement("div");
        item.className = "struct-item";
        item.innerHTML = `<div class="row1"><span>${row[6]}</span><span class="tag">${Math.round(row[3] - row[1])}×${Math.round(row[4] - row[2])}</span></div>
          <div class="row2"><span>seed ${(row[5] >>> 0).toString(16)}</span></div>`;
        el.appendChild(item);
        if (seen.size >= 20) break;
      }
    }

    document.querySelectorAll("#kind-list .creature-item").forEach((r) => r.classList.remove("active"));
    const row = document.querySelector(`#kind-list .creature-item[data-sel="${selector}"]`);
    if (row) { row.classList.add("active"); row.scrollIntoView({ block: "nearest" }); }
    history.replaceState(null, "", `#${selector}`);
  }

  function rollName() {
    const kind = view[activeIndex];
    document.getElementById("rolled-name").textContent = rollGrammarWord(kind[3]);
  }

  function renderList() {
    const el = document.getElementById("kind-list");
    el.innerHTML = "";
    const q = filterText.trim().toLowerCase();
    view = ALL_KINDS.filter((k) => {
      const family = S.familyOf(k[0]);
      if (filterFamily !== "all" && family !== filterFamily) return false;
      if (!q) return true;
      return k[1].some((n) => n.toLowerCase().includes(q)) || String(k[0]).includes(q) || family.includes(q);
    });
    document.getElementById("list-count").textContent = `${view.length} / ${ALL_KINDS.length}`;
    for (const kind of view) {
      const selector = kind[0], english = kind[1];
      const count = sitesFor(selector).length;
      const colorHex = S.familyColor(selector);
      const row = document.createElement("div");
      row.className = "creature-item";
      row.dataset.sel = selector;
      row.innerHTML = `
        <span class="legend-swatch" style="background:#${colorHex.toString(16).padStart(6, "0")}"></span>
        <span class="cname">${english[0]}</span>
        <span class="cid">#${selector}</span>
        <span class="pill" style="color:${count ? "var(--green)" : "var(--muted)"};border-color:currentColor">${count}</span>`;
      row.addEventListener("click", () => loadKind(ALL_KINDS.indexOf(kind)));
      el.appendChild(row);
    }
  }

  function renderCatBar() {
    const el = document.getElementById("cat-bar");
    el.innerHTML = "";
    const cats = ["all", "settlement", "military", "dungeon", "ancient", "nature", "default"];
    const labels = { default: "OTHER" };
    for (const cat of cats) {
      const pill = document.createElement("button");
      pill.type = "button";
      pill.className = "cat-pill" + (cat === filterFamily ? " active" : "");
      pill.textContent = cat === "all" ? "ALL" : (labels[cat] || cat.toUpperCase());
      pill.addEventListener("click", () => {
        filterFamily = cat;
        renderCatBar();
        renderList();
        if (view.length) loadKind(0);
      });
      el.appendChild(pill);
    }
  }

  function bindToolbar() {
    document.getElementById("btn-prev").addEventListener("click", () => loadKind(activeIndex - 1));
    document.getElementById("btn-next").addEventListener("click", () => loadKind(activeIndex + 1));
    document.getElementById("btn-reset").addEventListener("click", () => {
      orbit.theta = orbit.targetTheta = 0.65; orbit.phi = orbit.targetPhi = 1.05;
      wireframeMode = false; document.getElementById("btn-wireframe").classList.remove("active");
      showGrid = true; gridHelper.visible = true; document.getElementById("btn-grid").classList.add("active");
      autoRotate = false; document.getElementById("btn-rotate").classList.remove("active");
      setLighting("studio"); document.getElementById("btn-light").textContent = "LIGHT: STUDIO";
      loadKind(activeIndex);
    });
    const rotBtn = document.getElementById("btn-rotate");
    rotBtn.addEventListener("click", () => { autoRotate = !autoRotate; rotBtn.classList.toggle("active", autoRotate); });
    const wireBtn = document.getElementById("btn-wireframe");
    wireBtn.addEventListener("click", () => {
      wireframeMode = !wireframeMode; wireBtn.classList.toggle("active", wireframeMode);
      modelRoot.traverse((o) => { if (o.isMesh) o.material.wireframe = wireframeMode; });
    });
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
      a.download = `cwo-structure-${view[activeIndex][0]}.png`;
      a.href = renderer.domElement.toDataURL("image/png");
      a.click();
    });
    document.getElementById("btn-reroll").addEventListener("click", rollName);
    document.getElementById("search").addEventListener("input", (e) => {
      filterText = e.target.value;
      renderList();
      if (view.length) loadKind(0);
    });
    window.addEventListener("keydown", (e) => {
      const t = e.target;
      if (t && (t.tagName === "INPUT" || t.tagName === "TEXTAREA")) return;
      if (e.key === "ArrowRight") { e.preventDefault(); loadKind(activeIndex + 1); }
      else if (e.key === "ArrowLeft") { e.preventDefault(); loadKind(activeIndex - 1); }
    });
  }

  function init() {
    initScene();
    bindToolbar();
    renderCatBar();
    renderList();
    const hash = parseInt((location.hash || "").replace("#", ""), 10);
    const startIdx = Number.isFinite(hash) ? view.findIndex((k) => k[0] === hash) : 0;
    loadKind(startIdx === -1 ? 0 : startIdx);
    document.getElementById("loading").classList.add("hidden");
  }

  if (document.readyState === "loading") document.addEventListener("DOMContentLoaded", init);
  else init();
})();
