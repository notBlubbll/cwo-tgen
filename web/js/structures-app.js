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
  // VILLAGE (selector 1) has two honest, distinct sources, not one -- see village-generator.js
  // header and docs/STRUCTURES.md §14/§15. "capture" (default) is the real 176k-voxel store
  // captured by literally running the 0.2.5 DLL's own section generator on one surveyed site
  // (docs/STRUCTURES.md §12). "procedural" is the freshly-ported writeVillageLots +
  // buildPrimaryColumn chain run from a seed, with no single real site behind it. Neither
  // supersedes the other -- this is a toggle, not a replacement.
  let villageViewMode = "capture", villageSeedOffset = 0;

  const S = window.Structures;
  const P = window.Places2019;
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


  // Culled-face mesher for the real emits ([{x,y,z,c}] rows, c = [r,g,b] 0..255)
  function addVoxReal(root, voxels, s, wireframe) {
    const occ = new Set();
    for (const v of voxels) occ.add(v.x + "|" + v.y + "|" + v.z);
    const has = (x, y, z) => occ.has(x + "|" + y + "|" + z);
    const FACES = [
      [1, 0, 0, [[1,0,1],[1,0,0],[1,1,0],[1,1,1]]], [-1, 0, 0, [[0,0,0],[0,0,1],[0,1,1],[0,1,0]]],
      [0, 1, 0, [[0,1,1],[1,1,1],[1,1,0],[0,1,0]]], [0, -1, 0, [[0,0,0],[1,0,0],[1,0,1],[0,0,1]]],
      [0, 0, 1, [[0,0,1],[1,0,1],[1,1,1],[0,1,1]]], [0, 0, -1, [[1,0,0],[0,0,0],[0,1,0],[1,1,0]]],
    ];
    const positions = [], normals = [], colors = [], indices = [];
    let vcount = 0;
    for (const v of voxels) {
      for (const [dx, dy, dz, verts] of FACES) {
        if (has(v.x + dx, v.y + dy, v.z + dz)) continue;
        for (const vv of verts) positions.push((v.x + vv[0]) * s, (v.y + vv[1]) * s, (v.z + vv[2]) * s);
        for (let k = 0; k < 4; k++) { normals.push(dx, dy, dz); colors.push(v.c[0] / 255, v.c[1] / 255, v.c[2] / 255); }
        indices.push(vcount, vcount + 1, vcount + 2, vcount, vcount + 2, vcount + 3); vcount += 4;
      }
    }
    if (!positions.length) return;
    const geom = new THREE.BufferGeometry();
    geom.setAttribute("position", new THREE.Float32BufferAttribute(positions, 3));
    geom.setAttribute("normal", new THREE.Float32BufferAttribute(normals, 3));
    geom.setAttribute("color", new THREE.Float32BufferAttribute(colors, 3));
    geom.setIndex(indices);
    root.add(new THREE.Mesh(geom, new THREE.MeshLambertMaterial({ vertexColors: true, wireframe: wireframe })));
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

    const modeBtn = document.getElementById("btn-village-mode"), rerollBtn = document.getElementById("btn-village-reroll");
    if (selector === 1 && window.VillageGenerator) {
      modeBtn.style.display = "";
      modeBtn.textContent = villageViewMode === "capture" ? "VIEW: CAPTURE" : "VIEW: PROCEDURAL";
      rerollBtn.style.display = villageViewMode === "procedural" ? "" : "none";
    } else {
      modeBtn.style.display = "none";
      rerollBtn.style.display = "none";
    }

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
    // Use the native placement/terrain support when loaded. The survey is
    // 0.2.5-native; several geometry recipes below are still explicitly
    // illustrative because the exact 0.2.5 structure emitter is not yet ported.
    const WD = window.World2019, SC = window.Scenery025, OW = window.OmegaWalls, VG = window.VillageGenerator;
    let vox = null; // [{x,y,z,c}]
    const family = S.familyOf(selector);
    if (selector === 1 && villageViewMode === "procedural" && VG) {
      // PROCEDURAL LAYOUT: web/js/village-generator.js wiring writeVillageLots (the ported
      // 0.2.1-targeting real village/lot-layout decision chain) into buildPrimaryColumn (the
      // ported real building-shell/roof/floor/stair painter) -- see that file's own header
      // for exactly what is and isn't a decompiled port. No single real site backs this
      // specific seed; it's the algorithm, not a capture. See the "VIEW: CAPTURE" toggle for
      // the real captured site instead.
      const real = VG.generate((seed >>> 0) + villageSeedOffset);
      if (real) {
        vox = real.voxels;
        footprintLabel = `PROCEDURAL LAYOUT · writeVillageLots + buildPrimaryColumn (ported) · ` +
          `${real.tileCount} building tiles · ${real.voxels.length.toLocaleString()} voxels · seed ${((seed >>> 0) + villageSeedOffset).toString(16)}`;
        name = "Village (procedural layout, no real site)";
      } else {
        footprintLabel = `PROCEDURAL LAYOUT · this seed rolled an empty lot (no buildable tile) · try RE-ROLL`;
        name = "Village (procedural layout — empty roll)";
      }
    } else if (selector === 1 && WD && P && OW) {
      // A village is a whole settlement, never a single house. First source:
      // the REAL 0.2.5 voxel store captured from the live DLL's own offline
      // section generation (FUN_1804d3ab0 chain, tests/voxel_columns025.py):
      // every building voxel verbatim, structures already inside.
      let emitted = false;
      if (window.VILLAGE_VOXELS && window.VILLAGE_VOXELS.count) {
        const vv = window.VILLAGE_VOXELS;
        const bin = atob(vv.data);
        const dv = new DataView(new ArrayBuffer(9)); // <hhhBBB = 9 bytes: dx,dz,height,r,g,b
        const rows = [];
        let minY = Infinity, maxY = -Infinity;
        for (let off = 0; off + 9 <= bin.length; off += 9) {
          for (let i = 0; i < 9; i++) dv.setUint8(i, bin.charCodeAt(off + i));
          const x = dv.getInt16(0, true), z = dv.getInt16(2, true), wy = dv.getInt16(4, true);
          if (wy < minY) minY = wy;
          if (wy > maxY) maxY = wy;
          rows.push({ x, y: wy, z, c: [dv.getUint8(6), dv.getUint8(7), dv.getUint8(8)] });
        }
        if (rows.length) {
          for (const r of rows) r.y -= minY; // floor at the capture's lowest block
          vox = rows;
          footprintLabel = `REAL 0.2.5 voxel store · FUN_1804d3ab0 offline gen · ${rows.length.toLocaleString()} voxels · height ${maxY - minY}`;
          name = "Village (real captured voxel store)";
          emitted = true;
        }
      }
      if (!emitted) {
      // Second source: the ported place-lattice scan, emitting all
      // native-decision cells in that lot.
      // Place (0,0) is the special starter house, so it is not a village.
      let village = null;
      outer: for (let radius = 1; radius <= 40 && !village; radius++) {
        for (let cy = -radius; cy <= radius && !village; cy++) {
          for (let cx = -radius; cx <= radius && !village; cx++) {
            if (Math.max(Math.abs(cx), Math.abs(cy)) !== radius) continue;
            if (P.isLargePlace(cx, cy) && P.locationType(cx, cy, true) === P.PLACE.VILLAGE)
              village = [cx, cy];
          }
        }
      }
      if (village) {
        const [placeX, placeY] = village;
        const rows = [];
        let minX = Infinity, minY = Infinity, minZ = Infinity;
        let maxX = -Infinity, maxY = -Infinity, maxZ = -Infinity;
        // In the game, a large place is a 2x2 set of 1024-unit cells;
        // the village plan covers 16x16 structure cells per member.
        for (let py = 0; py < 128; py++) for (let px = 0; px < 128; px++) {
          const cellX = placeX * 64 + px;
          const cellY = placeY * 64 + py;
          const st = WD.buildCellStructure(cellX, cellY);
          if (!st || !st.vox) continue;
          for (const [key, rgb] of st.vox) {
            const [x, y, z] = key.split(",").map(Number);
            const lx = x - (placeX * 1024 + 1024);
            const ly = z - st.level;
            const lz = y - (placeY * 1024 + 1024);
            rows.push({ x: lx, y: ly, z: lz, c: rgb });
            minX = Math.min(minX, lx); maxX = Math.max(maxX, lx);
            minY = Math.min(minY, ly); maxY = Math.max(maxY, ly);
            minZ = Math.min(minZ, lz); maxZ = Math.max(maxZ, lz);
          }
        }
        if (rows.length) {
          vox = rows;
          footprintLabel = `village lot ${placeX},${placeY} · 128×128 cells · ${rows.length.toLocaleString()} voxels (ported lattice scan)`;
          name = `Village at ${placeX}, ${placeY}`;
        }
      }
      }
    }
    if (!vox && selector === 14 && SC) {
      // TREE: real broadleaf (or spruce/birch by the climate)
      const stamp = new SC.Stamp(0, 0, 64);
      const temp = 0.55, hum = 0.45; // the viewer's standard climate (temperate broadleaf)
      SC.broadleaf(stamp, 32, 32, 60, 20, 16, temp, hum, false);
      for (const [key, v] of stamp.voxels) {
        const [x, y, z] = key.split(",").map(Number);
        vox.push_kind = 0;
        (vox = vox || []).push({ x: x - 32, y: z - 60, z: y - 32, c: v.c });
      }
    } else if (!vox && selector === 9 && SC) {
      // ROCK: real mesa (rockWarp)
      const stamp = new SC.Stamp(0, 0, 128);
      SC.mesa(stamp, 64, 64, 160, 10, { temperature: 0.5, humidity: 0.5, elevation: 100 });
      for (const [key, v] of stamp.voxels) {
        const [x, y, z] = key.split(",").map(Number);
        (vox = vox || []).push({ x: x - 64, y: z - 160, z: y - 64, c: v.c });
      }
    } else if (!vox && selector === 2 && WD && OW) {
      // Castle geometry uses the native per-cell castle plan; aggregate its
      // actual wall/gate/keep cells rather than substituting one house cell.
      const ctx = window.RealStructures.castleContext({
        cellX: 4, cellY: -20, center: P.placeCenter(4, -20, true),
      });
      const rows = window.RealStructures.castle({
        cellX: 4, cellY: -20, center: P.placeCenter(4, -20, true),
      }, P.defaultEnv());
      vox = rows || null;
    } else if (!vox && selector === 15 && WD) {
      // Tower recipe is not yet ported from Omega's native voxel emitter. Do not
      // substitute a single house shell; keep the unsupported geometry explicit.
      vox = null;
    }
    const proceduralEmptyRoll = selector === 1 && villageViewMode === "procedural" && !vox;
    if (!vox && selector !== 15 && !proceduralEmptyRoll) {
      // honest fallback (labelled): the real decision code isn't ported for this kind
      const rec = window.StructureBuilder.build(selector, w, d, seed, family);
      for (const [x, y, z, r, g, b] of rec.voxels) (vox = vox || []).push({ x, y, z, c: [r * 255, g * 255, b * 255] });
    }
    if (!vox) {
      document.getElementById("info-footprint").textContent = proceduralEmptyRoll
        ? footprintLabel
        : `${footprintLabel} · native voxel emitter not yet decoded`;
      document.getElementById("hud-title").textContent = english[0];
      document.getElementById("hud-sub").textContent = proceduralEmptyRoll
        ? "SELECTOR 1 · PROCEDURAL LAYOUT · EMPTY ROLL -- PRESS RE-ROLL LAYOUT"
        : `SELECTOR ${selector} · geometry not yet verified`;
      document.getElementById("info-selector").textContent = selector;
      document.getElementById("info-english").textContent = english.join(", ");
      document.getElementById("info-german").textContent = german.length ? german.join(", ") : "—";
      document.getElementById("info-sprite").textContent = artwork ? `${sprite} (${artwork})` : "—";
      document.getElementById("info-placement").textContent = placement;
      document.getElementById("info-count").textContent = sites.length;
      document.getElementById("grammar-text").textContent = grammar ? `grammar: ${grammar}` : "(no naming grammar)";
      scene.add(modelRoot);
      return;
    }
    // emit via the unified path
    addVoxReal(modelRoot, vox, VSCALE, wireframeMode);
    let topY = 1, spanXZ = 6;
    for (const v of vox) { if (v.y > topY) topY = v.y; spanXZ = Math.max(spanXZ, Math.abs(v.x) * 2, Math.abs(v.z) * 2); }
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
    document.getElementById("btn-village-mode").addEventListener("click", () => {
      villageViewMode = villageViewMode === "capture" ? "procedural" : "capture";
      loadKind(activeIndex);
    });
    document.getElementById("btn-village-reroll").addEventListener("click", () => {
      villageSeedOffset = (villageSeedOffset + 0x9e3779b9) >>> 0;
      loadKind(activeIndex);
    });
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
