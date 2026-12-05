/**
 * MapRender025 — 1:1 replica of the Cube World 0.2.5 minimap / open-map RENDER.
 *
 * Authority: `.opencode-findings/cwo-minimap-render-2026-12-05.md` ("the game's
 * minimap is a LIVE 3D render", §0). Decoded journal shader pair (spirv-cross of
 * the release `shaders/journal.{vert,frag}.spv`; temp copies under %TEMP%\opencode\)
 * cited inline as `jvert:N` / `jfrag:N`.
 *
 * Native mechanism replicated (§2–§5):
 *  - CPU-baked per-tile height grid + RGB albedo plane (§2), mesher emits flat top
 *    quads plus side walls on exposed steps (§3) into the shared mesh pool.
 *  - Drawn through the journal pipeline: sun NdotL + Blinn spec 0.5/10 + ambient,
 *    exp fog curve, book-space rectangle clip discard, Bayer-dithered distance
 *    fade driven by a NEGATIVE per-instance alpha (§4).
 *  - POI pins + text are billboard string-sprites riding the same camera (§5);
 *    region/place names are GENERATED client-side from per-biome syllable tables
 *    seeded by the region coordinate pair (§5).
 *  - White frame + vignette are NOT in the journal shaders (§6) → 2D DOM overlay
 *    drawn by app.js (owner OPEN, kept as UI overlay per §7.7).
 *
 * INFERRED / OPEN tags inline: camera writer (§4/§9 OPEN), frame owner (§6 OPEN),
 * syllable pattern-expander PRNG (FUN_18021beb0 untraced), biome→family mapping,
 * LightData rig values (CPU-set, untraced), type-suffix word table.
 */
(function (global) {
  "use strict";

  // ── Verified name-generation data ───────────────────────────────────────────
  // Syllable brace-patterns VERBATIM from FUN_1804cfe50 cases 0..0x13
  // (%TEMP%\opencode\map-helpers2.txt:310-417; findings §5 quotes case 4).
  // Family id = param_3; ids >= 0x14 return the empty name (:397-407).
  const SYLLABLE_TABLES = [
    "{AELA|ALBA|ELI|EVA|LORA|MIRA|SERA|VALE|VERA|WIL}{DOR|LIA|MERE|NIA|RIA|VA|WEN|WYNN|YA}",
    "{ARD|BRAE|CAER|DUN|GLEN|KEL|MOR|PEN|TIR|TOR}{ACH|AN|EN|ETH|OCK|OR|WYN|YDD}",
    "{AEL|EIL|ELA|FAY|LOR|LYS|SYL|THA|VEL|WYN}{ADOR|ARIA|EN|ETH|ION|ORIA|WEN|WYTH|YRA}",
    "{AL|AZ|BA|DAR|HAS|KHA|NA|QAR|SA|ZAH}{A|I|U|AR|IR|UR}{BAN|DOR|IM|RA|RAN|SHAR|ZAD|ZIR}",
    "{FRO|HRA|ISA|KAL|NOR|SKA|SVAR|THRYM|ULF|VAN}{DAL|FELL|GAR|HEIM|HOLD|MARK|VIK|WYN}",
    "{EIR|FEN|FRO|GLIM|HAIL|ISEN|NIV|RIME|SKEL|WIN}{DALE|HOLM|LUND|MERE|VALE|WYN}",
    "{BAR|DUR|GAR|GRIM|KAR|KHAZ|THOR|UR|VAR|ZOR}{AK|AN|DUN|GARD|GOR|KAZ|RIM|THAR}",
    "{ASH|BRIM|CIN|EMBER|IGN|KAL|MAG|PYR|SCOR|VUL}{AR|AX|DRA|GOR|MOR|RAK|TH|ZAR}",
    "{DRA|DREAD|DUSK|GRAV|MAL|MOR|NETH|NOX|SHADE|VOR}{ACH|AR|ETH|GARD|MIRE|MOR|RAITH|UL|YSS}",
    "{BLACK|BRAM|DUSK|GLOAM|MIRK|MOR|NIGHT|RAVEN|SHADE|THORN}{BORNE|FELL|HOLLOW|MERE|MOOR|WALD|WICK|WYN}",
    "{AMA|CHA|IXA|JA|KA|MA|NA|ORO|TZA|ZAN}{BA|KA|LA|MA|NA|RA|TA|XIL|ZUL}{A|I|O|AN|AR}",
    "{AKA|AMBA|KALA|KASA|MARA|NALA|SABA|TALA|ZAMA|ZURI}{BA|DA|KA|LA|MA|NA|RA|SA}",
    "{ARA|BRAK|CARA|KOR|MESA|RAVA|RIVEN|SCAR|TAL|VAR}{DO|DAN|GOR|KAR|ROK|TAR|VAN|ZAN}",
    "{AE|AZU|COR|DEL|MAR|MER|NAU|PEL|THAL|VEL}{A|E|I|O|U|AR|EN|OR}{DRA|LIS|MERE|NIA|RIN|ROS|THYS}",
    "{AER|DRAK|KAR|KOR|RAG|SKAR|TAR|THOR|VOR|YR}{AK|AX|GOR|KAR|MIR|OK|OTH|US}",
    "{AMA|CORA|KAI|LUMA|MANA|NALO|ORA|TALA|VAI|ZANA}{BA|KAI|LA|MA|NA|RA|TA|VA}",
    "{AELA|BELA|ELDA|LORA|MIRA|NORA|SERA|VALE|WILLA}{DOR|LIA|MERE|RIA|VA|WEN|WYNN}",
    "{EIR|FRO|HRA|ISA|NIV|RIME|SKA|THRYM|ULF|WIN}{DAL|FELL|HEIM|HOLM|MARK|VIK}",
    "{AEL|EIL|FAY|LOR|LYS|SYL|THA|VEL|WYN}{ARIA|EN|ETH|ION|ORIA|WEN|WYTH}",
    "{BAR|DUR|GAR|KAR|KHAZ|RAG|SKAR|THOR|VAR}{AK|AN|GOR|KAR|RIM|THAR}",
  ];

  // Seed mix VERBATIM from FUN_1804cfe50:413-417 (findings §5):
  //   uVar10 = iVar8 * 0x27d4eb2f + uVar6 * 0x165667b1;
  //   uVar10 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
  //   local_84 = uVar10 >> 0x10 ^ uVar10;   (hi == 0 → seed stays lo)
  function mixSeed(lo, hi) {
    lo = lo >>> 0; hi = hi | 0;
    if (hi !== 0) {
      let u = (Math.imul(hi, 0x27d4eb2f) + Math.imul(lo, 0x165667b1)) >>> 0;
      u = ((u >>> 13) ^ u) >>> 0;
      u = Math.imul(u, 0x4bf19f61) >>> 0;
      lo = ((u >>> 16) ^ u) >>> 0;
    }
    return lo;
  }

  // INFERRED: the pattern EXPANDER is FUN_18021beb0 (call site :428), body not
  // traced. Plausible deterministic expansion: xorshift32 over the mixed seed,
  // one uniform pick per brace group left-to-right. Memoised per (family,x,y)
  // like the native open-addressed memo FUN_1804cf790 (findings §5).
  const NAME_MEMO = new Map();
  function generateRegionName(family, rx, ry) {
    const key = family + ":" + rx + "," + ry;
    let hit = NAME_MEMO.get(key);
    if (hit !== undefined) return hit;
    const table = SYLLABLE_TABLES[family] || "";
    let name = table;
    if (table) {
      let s = mixSeed(rx, ry) || 0x9e3779b9;
      const rand = () => {
        s ^= s << 13; s >>>= 0; s ^= s >>> 17; s ^= s << 5; s >>>= 0;
        return s / 4294967296;
      };
      name = table.replace(/\{([^}]*)\}/g, (_, grp) => {
        const parts = grp.split("|");
        return parts[Math.floor(rand() * parts.length) % parts.length];
      });
    }
    NAME_MEMO.set(key, name);
    return name;
  }

  // INFERRED: family-per-biome assignment (native family selector untraced;
  // 14 biomes → 20 families needs SOME mapping). Climate-flavoured, stable.
  const BIOME_FAMILY = [4, 13, 1, 6, 12, 7, 8, 3, 9, 11, 5, 10, 16, 14];
  // INFERRED: type word following the generated name — captures show
  // "TAROTH PEAK" / "HELMHOLD PLAINS" (.opencode-findings\minimap-discovery-025.png);
  // the suffix table itself is not among the traced helpers.
  const BIOME_TYPE_WORD = ["SEA", "SHOALS", "PLAINS", "WOODS", "JUNGLE", "DARKWOODS",
    "TUNDRA", "PEAK", "MIRE", "DESERT", "SAVANNA", "ICEFIELD", "BARRENS", "FIRELANDS"];

  // ── Journal shader replica (GLSL3: three r128 maps attribute/varying/
  // gl_FragColor via prefix defines, so the exact const Bayer table + dynamic
  // index from jfrag:4/:69-70 compile verbatim) ───────────────────────────────
  const JOURNAL_VERT = /* glsl */`
    attribute vec3 aAlbedo;   // baked RGB plane (§2), per-vertex albedo
    uniform mat4 uBookInv;   // jvert:95-98  layout(binding=0,std140) JournalTransform
    uniform vec4 uClipRect;  // jvert:100-105 push constant JournalClip.rectangle
    varying vec3 vColor;
    varying vec3 vNormal;
    varying vec3 vWorldPos;
    varying vec4 vJournalBounds;
    void main() {
      vec4 wp = modelMatrix * vec4(position, 1.0);
      vWorldPos = wp.xyz;
      vNormal = normalize(mat3(modelMatrix) * normal);
      vColor = aAlbedo;
      // book-space tail, jvert:255-256 shape verbatim:
      vec2 p = (uBookInv * vec4(wp.xyz, 1.0)).xy;
      vJournalBounds = vec4(p - uClipRect.xy, uClipRect.zw - p);
      // jvert:221 — gl_Position = proj * view * worldPos (the STANDARD scene camera;
      // there is no separate map-projection shader code, findings §4)
      gl_Position = projectionMatrix * modelViewMatrix * vec4(position, 1.0);
    }
  `;

  const JOURNAL_FRAG = /* glsl */`
    precision highp float;
    // explicit GLSL3 output colour attachment (three r128 ships no gl_FragColor
    // define for GLSL3 materials)
    layout(location = 0) out vec4 oColor;
    // jfrag:4 — the 4x4 Bayer table VERBATIM (row-major, +0.5/16 offset baked in)
    const float BAYER[16] = float[16](
      0.03125, 0.53125, 0.15625, 0.65625,
      0.78125, 0.28125, 0.90625, 0.40625,
      0.21875, 0.71875, 0.09375, 0.59375,
      0.96875, 0.46875, 0.84375, 0.34375);
    uniform vec3 uSunDir;       // LightData.dir      (INFERRED values: CPU-set, untraced)
    uniform vec3 uSunColor;     // LightData.color    (INFERRED)
    uniform vec3 uAmbient;      // LightData.ambient  (INFERRED)
    uniform vec3 uFogColor;     // LightData.fog_color(INFERRED)
    uniform vec3 uSkyColor;     // sky-gradient stand-in (SIMPLIFIED, see below)
    uniform float uFogDistance; // LightData.fog_distance
    uniform float uFogStrength; // Parameters.fog_strength (per instance, jvert:21-29)
    uniform float uWhite;       // Parameters.white   (per instance)
    uniform float uAlpha;       // Parameters.alpha — NEGATIVE ⇒ dithered fade
    varying vec3 vColor;
    varying vec3 vNormal;
    varying vec3 vWorldPos;
    varying vec4 vJournalBounds;

    // jfrag:62-75 resolveDistanceFade() semantics verbatim: negative encoded alpha
    // means "fade"; tested against the Bayer table at gl_FragCoord & 3 and DISCARDED
    // below threshold — zoom-dependent detail popping, never alpha-blended (§4).
    float resolveDistanceFade(float encodedAlpha) {
      if (encodedAlpha >= 0.0) return encodedAlpha;
      float fade = clamp((-encodedAlpha) - 1.0, 0.0, 1.0);
      ivec2 pixel = ivec2(gl_FragCoord.xy) & ivec2(3);
      if (fade <= BAYER[pixel.y * 4 + pixel.x]) discard;
      return 1.0;
    }
    // jfrag:239-243 sceneContrast()
    vec3 sceneContrast(vec3 color) {
      vec3 base = clamp(color, vec3(0.0), vec3(1.0));
      return (base * base * (vec3(3.0) - base * 2.0)) + max(color - vec3(1.0), vec3(0.0));
    }
    void main() {
      // jfrag:428-431 — the map's HARD EDGE: fragments outside the pushed book-space
      // rectangle die here. The native edge is this rectangular clip, not a border.
      if (any(lessThan(vJournalBounds, vec4(0.0)))) discard;
      float alpha = resolveDistanceFade(uAlpha);

      vec3 N = normalize(vNormal);
      vec3 V = normalize(cameraPosition - vWorldPos);
      vec3 H = normalize(uSunDir + V);
      // jvert:127-139 sunLight(): NdotL diffuse + Blinn spec, strength 0.5 / shininess 10
      vec3 light = uSunColor * max(0.0, dot(N, uSunDir));
      light += uSunColor * (0.5 * pow(max(dot(N, H), 0.0), 10.0));
      light += uAmbient;   // jfrag:287
      light *= 0.5;        // jfrag:288  (color.w * 0.5; opaque vertices carry w = 1)
      // jfrag:307-311, world_color_encoding == 0 branch: color * clamp(light+glow)*shine
      vec3 color = vColor * clamp(light, vec3(0.0), vec3(1.0));
      color += (vec3(1.0) - color) * uWhite;   // jfrag:315 (Parameters.white = 0 on tiles)

      // jfrag:320-324 fog: k = 2*fog_distance/1024; w = (1-exp(-k t))/(1-exp(-k))
      float maxDist = max(1.0, uFogDistance);
      vec4 mv = viewMatrix * vec4(vWorldPos, 1.0);
      float dist = -mv.z;   // forward depth (VK +z convention flipped for GL view space)
      float t = clamp(dist / maxDist, 0.0, 1.0);
      float k = (2.0 * maxDist) / 1024.0;
      float raw = 1.0 - exp(-k * t);
      float w = raw / (1.0 - exp(-k));
      // jfrag:330-331 sun-direction fog asymmetry
      w += clamp(uSunDir.z, 0.0, 1.0) * ((w * w) - w);
      w += clamp(-uSunDir.z, 0.0, 1.0) * ((1.0 - ((1.0 - w) * (1.0 - w))) - w);
      // jfrag:334 fog toward fog_color scaled by per-instance strength …
      color += (uFogColor - color) * (w * clamp(uFogStrength, 0.0, 1.0));
      // … then jfrag:339-342 sky-gradient mix by w*w. SIMPLIFIED: the screen-space
      // sky gradient + sun disc (jfrag:178-237) needs inverse_view plumbing; a
      // constant horizon colour reproduces the silhouette, noted INFERRED.
      w *= w;
      color += (uSkyColor - color) * w;
      // jfrag:347-356 luma remap 0.299/0.587/0.114 @ 0.55 (literal engine quirk)
      float gray = dot(vec3(0.299, 0.587, 0.114), color);
      color.gb = mix(vec2(gray), color.gb, vec2(0.55));
      color = sceneContrast(color);   // jfrag:359 via surfaceContrast :245-249
      // HDR /2 encode (jfrag:382-385) runs only when world_color_encoding != 0;
      // this viewer presents straight to LDR, so encoding stays 0 (jfrag:396-398).
      oColor = vec4(color, alpha);
    }
  `;

  function makeMaterial(THREE, alpha) {
    return new THREE.ShaderMaterial({
      glslVersion: THREE.GLSL3,
      uniforms: {
        uBookInv: { value: null },   // set per build (book-space inverse matrix)
        uClipRect: { value: null },  // set per build (push-constant analogue)
        // Light rig = the TRACED 2019 map rig (Renderer.cpp:3589-3597 via compare
        // §1b): direction (0.2,0.5,1.0) in map space where +Z is up → (0.2,1,0.5)
        // here; warm front (0.75,0.7,0.3); ambient (0.5,0.5,0.5); background /
        // fog target (0.25,0.3,0.7). Magnitudes rescaled for this shader's
        // light*=0.5 (jfrag:288) — INFERRED multipliers over traced hues.
        uSunDir: { value: new THREE.Vector3(0.2, 1.0, 0.5).normalize() },      // traced dir
        uSunColor: { value: new THREE.Color(1.65, 1.54, 0.66) },               // traced hue ×2.2
        uAmbient: { value: new THREE.Color(0.42, 0.42, 0.42) },                // traced ×0.85
        uFogColor: { value: new THREE.Color(0.25, 0.3, 0.7) },                 // traced bg
        uSkyColor: { value: new THREE.Color(0.25, 0.3, 0.7) },                 // traced bg
        uFogDistance: { value: 5200 },  // INFERRED (gentle haze over a 1024-unit field)
        uFogStrength: { value: 0.65 },  // Parameters.fog_strength per instance
        uWhite: { value: 0.0 },         // Parameters.white per instance
        uAlpha: { value: alpha },       // Parameters.alpha per instance (dither fade)
      },
      vertexShader: JOURNAL_VERT,
      fragmentShader: JOURNAL_FRAG,
      side: THREE.FrontSide,
    });
  }

  // ── Bake + mesh (§2/§3) ─────────────────────────────────────────────────────
  const WALL_MIN_DELTA = 1;   // world units; native compares quantised neighbour heights (§3)
  const CLIP_R = 0.93;        // book-space rect half-extent (fraction of half-span)
  // FIELD_SCALE: the native map lives in block/sprite-scaled space, not world units
  // (2019 instance matrices divide region coords by `scale`, compare §1b; the view
  // pulls back only ~300 units). Two consequences replicated here: the journal fog
  // e-fold (k*t = dist/512, jfrag:322-324) lands in its intended regime instead of
  // drowning a 1024-world-unit field, and float32 vertex positions stay exact even
  // at 2.1e9 world origins (geometry is centred on the zone AND uniformly scaled).
  const FIELD_SCALE = 1 / 12;

  /**
   * Build the map render. Returns { scene, camera, stats, clipCorners, refit, dispose }.
   * opts: { THREE, ox, oz, span, step? }
   */
  function build(opts) {
    const t0 = performance.now();
    const THREE = opts.THREE;
    const T = global.TGen, WD = global.World2019, S = global.Structures;
    const ox = opts.ox, oz = opts.oz, span = opts.span;
    const step = opts.step || 8;
    const N = Math.round(span / step);           // cells per side
    const cx = ox + span / 2, cz = oz + span / 2;
    const half = span / 2;

    // ── bake, aligned to the REAL 2019 map bake — IC\src\cube\WorldMap.cpp
    // (workspace root sibling CWO-BUILD\Infinite-Cubes\release; compare finding
    // .opencode-findings\cwo-2019-minimap-compare-2026-12-05.md §1a):
    //  - per column it RE-EVALUATES the analytic chain live: biomeSample →
    //    fillAreaInfo → biomeElevation → streetAmount → lavaWeight/mountains/
    //    undead/wetness → valleyWater/lavaChannels/poisonChannels → desertness →
    //    mountainCliffs → sandAmount → World::height (WorldMap.cpp:754-772).
    //    In the viewer that chain IS World2019.surfaceInfo (world2019.js:596,
    //    cache fields at :585-589), so one call per column reproduces the sample.
    //  - RGB ONLY: the stored plane is plasma::Vector<3,uchar> (Sprite.h:122-124)
    //    — no alpha channel; all transparency is per-instance at draw time (§1c).
    //  - terrain is NEVER discovery-gated (compare §1d): every column in extent.
    //  - GAP #1 (compare §3): the 2019 per-voxel colour decider family
    //    (surfaceBlock/computeBlock/coverBlock…) is absent from world2019.js;
    //    the viewer substitutes its 0.2.5 stage-11 palette (TGen.landCol) plus
    //    the street-weight brown blend, noted here as the sanctioned substitute.
    //  - SKIPPED with reason: villageHeight substitution for river-on-land tops
    //    (:773-776, not exported by world2019.js); inline structures/trees
    //    (:1028-1409, carried as POI string-sprites instead); coarse-zoom
    //    water→ground blend (:982, needs scale>32, we bake at step=8).
    const topN = new Int32Array(N * N);          // native-scale column top (:777-780)
    const alb = new Uint8Array(N * N * 3);       // RGB plane, 3 bytes/cell (§2 layout)
    let LOW = 0x7fffffff, TOPSUM = 0;
    // heightTint post-pass VERBATIM (WorldMap.cpp:169-188): low ground tinted to
    // warm brown where hot+dry else cool blue, at Rec.601 luma, cube-of-depth fade.
    // Applied to surface voxels only (caller gate `top > 0`, :1705); farFade =
    // clamp((level-2)*0.2,0,1) (:870) — level untraced for the viewer zoom → 0.4.
    const FAR_FADE = 0.4;                        // INFERRED zoom level ≈ 4
    const heightTint = (c0, c1, c2, terrainN, temp, hum) => {
      let fade = 1 - Math.min(1, Math.max(0, terrainN / 500));
      fade *= fade * fade;
      const warmth = Math.min(1, Math.max(0, (temp - 0.8) * (1 - hum) * 8));
      const tr = 130 * warmth, tg = 60 * warmth + 40 * (1 - warmth), tb = 140 * (1 - warmth);
      const luma = (c0 * 0.299 + c1 * 0.587 + c2 * 0.114) / 128;
      const amt = fade * 0.8 * FAR_FADE;
      return [c0 + (tr * luma - c0) * amt, c1 + (tg * luma - c1) * amt, c2 + (tb * luma - c2) * amt];
    };
    for (let j = 0; j < N; j++) {
      for (let i = 0; i < N; i++) {
        const q = j * N + i;
        const wx = ox + (i + 0.5) * step, wz = oz + (j + 0.5) * step;
        const sf = WD ? WD.surfaceInfo(wx, wz) : null;
        const h = sf ? T.SEA + sf.level : T.heightRaw(wx, wz);
        const tn = h - T.SEA;                          // native terrain scale (sea = 0)
        const top = tn <= 0 ? 0 : Math.floor(tn + 0.999);  // WorldMap.cpp:777-780
        topN[q] = top;
        if (top < LOW) LOW = top;
        TOPSUM += top;
        let r, g, b;
        if (sf && (top <= 0 || sf.river > 0.5)) {
          // Water (:951-968): sea column OR river in a valley. Opaque tinted RGB:
          // (0, 180-shallow*100, 255), bluer-with-shallow, undead-murked to green,
          // smoothstepped shallower where a river runs on land.
          const depth = Math.min(tn, 200);
          let shallow = Math.min(1, Math.abs(depth) * 0.005);
          if (top > 0) {
            const rd = Math.min(1, (sf.river - 0.5) * 3);
            shallow *= rd * 3 * rd * rd - (rd + rd) * rd * rd;   // 3rd²-2rd³
          }
          r = 0; g = 180 - shallow * 100; b = 255;
          if (depth > 0) {
            const murk = sf.undead * Math.min(1, Math.max(0, depth * 0.01));
            g = (220 - g) * murk + g;
            b = 255 - murk * 80;
          }
        } else {
          // Land: viewer 0.2.5 stage-11 palette substituting surfaceBlock (GAP #1),
          // then the street-weight brown blend — 2019 feeds `road` (streetAmount)
          // into surfaceBlock (:928,:994); journal §2 records streets baking to brown.
          const lc = T.landCol(Math.trunc(h + 0.5), wx, wz);
          r = lc[0] * 255; g = lc[1] * 255; b = lc[2] * 255;
          const st = sf ? Math.min(1, Math.max(0, sf.street)) : 0;
          if (st > 0) {
            r += (168 - r) * st; g += (127 - g) * st; b += (74 - b) * st;
          }
          if (top > 0 && sf) {
            const tc = heightTint(r, g, b, tn, sf.temp, sf.hum);
            r = tc[0]; g = tc[1]; b = tc[2];
          }
        }
        const o = q * 3;
        alb[o] = Math.max(0, Math.min(255, r));
        alb[o + 1] = Math.max(0, Math.min(255, g));
        alb[o + 2] = Math.max(0, Math.min(255, b));
      }
    }
    // Relief terracing = the 2019 voxel layers: column tops snap to multiples of
    // the map scale (`top / scale`, WorldMap.cpp:866-879, z = top/scale - lowest/scale)
    // with the region's lowest top as datum (:867). Our `step` plays the role of
    // `scale`; water columns (top = 0) sit flat on layer 0 exactly as in 2019.
    const L0 = Math.floor(LOW / step);
    const rh = new Float32Array(N * N);
    let RH_SUM = 0;
    for (let q = 0; q < N * N; q++) { rh[q] = (Math.floor(topN[q] / step) - L0) * step; RH_SUM += rh[q]; }
    const MEAN_RH = RH_SUM / (N * N);            // relief-mass centre for the orbit target

    // ── mesh (§3/§7.2): per-cell flat top quads + side walls on exposed steps,
    // 6 indices per quad, raw albedo vertex colours (AO/hillshade NOT baked, §3).
    // Split into 2x2 tiles = the native per-tile pool instances (§3 slot stride).
    const scene = new THREE.Scene();
    scene.background = new THREE.Color(0.25, 0.3, 0.7);  // traced 2019 map background
                                                         // (compare §1b); the game's grey
                                                         // room is journal UI, not map render
    const disposables = [];
    const group = new THREE.Group();
    scene.add(group);
    let tris = 0;

    const TILE_CELLS = Math.ceil(N / 2);
    const dirs = [
      { dx: 1, dz: 0, nx: 1, nz: 0 },   // +X east wall
      { dx: -1, dz: 0, nx: -1, nz: 0 }, // -X west
      { dx: 0, dz: 1, nx: 0, nz: 1 },   // +Z south
      { dx: 0, dz: -1, nx: 0, nz: -1 }, // -Z north
    ];
    for (let tj = 0; tj < 2; tj++) {
      for (let ti = 0; ti < 2; ti++) {
        const i0 = ti * TILE_CELLS, i1 = Math.min(N, i0 + TILE_CELLS);
        const j0 = tj * TILE_CELLS, j1 = Math.min(N, j0 + TILE_CELLS);
        if (i0 >= N || j0 >= N) continue;
        const pos = [], nrm = [], col = [];
        // every vertex goes through here: centred on the zone AND uniformly scaled
        // into the native block-space regime (see FIELD_SCALE above)
        const push = (x, y, z, nx, ny, nz, r, g, b) => {
          pos.push(x * FIELD_SCALE, y * FIELD_SCALE, z * FIELD_SCALE);
          nrm.push(nx, ny, nz); col.push(r, g, b);
        };
        for (let j = j0; j < j1; j++) {
          for (let i = i0; i < i1; i++) {
            const q = j * N + i;
            const h = rh[q];
            const x0 = i * step - half, x1 = x0 + step;   // zone-centred local coords
            const z0 = j * step - half, z1 = z0 + step;
            const cr = alb[q * 3] / 255, cg = alb[q * 3 + 1] / 255, cb = alb[q * 3 + 2] / 255;
            for (const d of dirs) {
              const ni = i + d.dx, nj = j + d.dz;
              if (ni < 0 || nj < 0 || ni >= N || nj >= N) continue;
              const nh = rh[nj * N + ni];
              if (nh >= h - WALL_MIN_DELTA) continue;
              // Exposed step → side wall spanning [neighbour, self], facing outward (§3).
              // Edge run E chosen so E × up = outward normal; verts p0,p1 = edge ends at
              // yb, p2/p3 = same at yt; winding (p0,p1,p2),(p0,p2,p3) keeps CCW outside.
              let sx, sz, ex, ez;
              if (d.dx === 1) { sx = x1; sz = z1; ex = x1; ez = z0; }
              else if (d.dx === -1) { sx = x0; sz = z0; ex = x0; ez = z1; }
              else if (d.dz === 1) { sx = x0; sz = z1; ex = x1; ez = z1; }
              else { sx = x1; sz = z0; ex = x0; ez = z0; }
              const yb = nh, yt = h;
              const W = (px, py, pz) => push(px, py, pz, d.nx, 0, d.nz, cr, cg, cb);
              W(sx, yb, sz); W(ex, yb, ez); W(ex, yt, ez);
              W(sx, yb, sz); W(ex, yt, ez); W(sx, yt, sz);
              tris += 2;
            }
            // flat top quad (+Y normal), CCW seen from above (§7.2)
            push(x0, h, z0, 0, 1, 0, cr, cg, cb);
            push(x0, h, z1, 0, 1, 0, cr, cg, cb);
            push(x1, h, z1, 0, 1, 0, cr, cg, cb);
            push(x0, h, z0, 0, 1, 0, cr, cg, cb);
            push(x1, h, z1, 0, 1, 0, cr, cg, cb);
            push(x1, h, z0, 0, 1, 0, cr, cg, cb);
            tris += 2;
          }
        }
        const geo = new THREE.BufferGeometry();
        geo.setAttribute("position", new THREE.Float32BufferAttribute(pos, 3));
        geo.setAttribute("normal", new THREE.Float32BufferAttribute(nrm, 3));
        geo.setAttribute("aAlbedo", new THREE.Float32BufferAttribute(col, 3));
        geo.computeBoundingSphere();
        // per-tile material clone = the per-instance Parameters block (§4/§7.6):
        // alpha carries the dither-fade channel (negative ⇒ Bayer discard).
        const mat = makeMaterial(THREE, 1.0);
        const mesh = new THREE.Mesh(geo, mat);
        group.add(mesh);
        disposables.push(geo, mat);
      }
    }

    // ── book-space frame: map-local planar coords centred on the zone (§4).
    // inverse_book sends local (x,z) → book (±1 across the span); clip.rectangle
    // trims a margin ring so the field ends in the native HARD CLIPPED edge.
    const bs = 1 / (half * FIELD_SCALE);
    const bookInv = new THREE.Matrix4().set(
      bs, 0, 0, 0,
      0, 0, bs, 0,
      0, 1, 0, 0,
      0, 0, 0, 1);
    const clipRect = new THREE.Vector4(-CLIP_R, -CLIP_R, CLIP_R, CLIP_R);
    group.traverse((o) => {
      if (o.isMesh) { o.material.uniforms.uBookInv.value = bookInv; o.material.uniforms.uClipRect.value = clipRect; }
    });
    // world-space corners of the clipped rectangle at the water plane — the overlay
    // strokes the white frame along these projected edges (§6/§7.7: frame is an
    // overlay until a native owner is found). Local scene coords now.
    const rc = CLIP_R * half * FIELD_SCALE;
    const clipCorners = [
      new THREE.Vector3(-rc, 0, -rc),
      new THREE.Vector3(rc, 0, -rc),
      new THREE.Vector3(rc, 0, rc),
      new THREE.Vector3(-rc, 0, rc),
    ];

    // ── string-sprite labels (§5): billboard sprites riding the SAME camera.
    // Screen size falls off as 1/distance automatically (sizeAttenuation), the
    // analogue of the native 1/param_6 scaling (§1/§7.6).
    const FONT = '"CW Cube", monospace';
    function textSprite(text, fill, worldH) {
      const fs = 30, pad = 10;
      const meas = document.createElement("canvas").getContext("2d");
      meas.font = "bold " + fs + "px " + FONT;
      const w = Math.ceil(meas.measureText(text).width) + pad * 2, h = fs + pad * 2;
      const c = document.createElement("canvas"); c.width = w; c.height = h;
      const g = c.getContext("2d");
      g.font = "bold " + fs + "px " + FONT;
      g.textAlign = "center"; g.textBaseline = "middle";
      g.lineWidth = Math.max(4, fs * 0.22); g.strokeStyle = "rgba(0,0,0,0.85)";
      g.strokeText(text, w / 2, h / 2 + 1);
      g.fillStyle = fill; g.fillText(text, w / 2, h / 2 + 1);
      const tex = new THREE.CanvasTexture(c);
      tex.minFilter = THREE.LinearFilter; tex.generateMipmaps = false;
      const mat = new THREE.SpriteMaterial({ map: tex, transparent: true });
      const sp = new THREE.Sprite(mat);
      sp.scale.set(worldH * (w / h), worldH, 1);
      disposables.push(tex, mat);
      return sp;
    }
    function pinSprite(hex, label) {
      const fs = 22, pad = 8, chipH = fs + 12, pin = 14;
      const meas = document.createElement("canvas").getContext("2d");
      meas.font = "bold " + fs + "px " + FONT;
      const tw = Math.ceil(meas.measureText(label).width);
      const w = Math.max(tw + pad * 2, pin + 8), h = pin + chipH + 6;
      const c = document.createElement("canvas"); c.width = w; c.height = h;
      const g = c.getContext("2d");
      // pin: coloured diamond over a dark outline (the .cub pin analogue, §5)
      g.translate(w / 2, pin / 2 + 2); g.rotate(Math.PI / 4);
      g.fillStyle = "rgba(5,6,10,0.9)"; g.fillRect(-pin / 2 - 2, -pin / 2 - 2, pin + 4, pin + 4);
      g.fillStyle = hex; g.fillRect(-pin / 2, -pin / 2, pin, pin);
      g.setTransform(1, 0, 0, 1, 0, 0);
      // name chip under the pin, like the legacy map chips
      const cy = pin + 4;
      g.fillStyle = "rgba(5,6,10,0.78)"; g.fillRect(0, cy, w, chipH);
      g.strokeStyle = hex; g.lineWidth = 2; g.strokeRect(1, cy + 1, w - 2, chipH - 2);
      g.font = "bold " + fs + "px " + FONT;
      g.textAlign = "center"; g.textBaseline = "middle";
      g.fillStyle = hex; g.fillText(label, w / 2, cy + chipH / 2 + 1);
      const tex = new THREE.CanvasTexture(c);
      tex.minFilter = THREE.LinearFilter; tex.generateMipmaps = false;
      const mat = new THREE.SpriteMaterial({ map: tex, transparent: true });
      const sp = new THREE.Sprite(mat);
      const worldH = 54;
      sp.scale.set(worldH * (w / h), worldH, 1);
      disposables.push(tex, mat);
      return sp;
    }
    const groundY = (wx, wz) => {
      const i = Math.max(0, Math.min(N - 1, Math.floor((wx - ox) / step)));
      const j = Math.max(0, Math.min(N - 1, Math.floor((wz - oz) / step)));
      return rh[j * N + i];
    };
    let sprites = 0;
    const insideBook = (wx, wz) =>
      Math.abs((wx - cx) / half) <= CLIP_R * 0.97 && Math.abs((wz - cz) / half) <= CLIP_R * 0.97;
    // Region/place names: GENERATED client-side per region coordinate pair (§5).
    if (WD && WD.findNearestRegion && WD.landCenter) {
      const reg = WD.findNearestRegion(cx, cz);
      for (let dj = -2; dj <= 2; dj++) for (let di = -2; di <= 2; di++) {
        const rx = reg.x + di, ry = reg.y + dj;
        const c = WD.landCenter(rx, ry);
        if (!insideBook(c.x, c.y)) continue;
        const biome = WD.landBiome(rx, ry);
        const fam = (biome >= 0 && biome < BIOME_FAMILY.length) ? BIOME_FAMILY[biome] : 4;
        const name = generateRegionName(fam, rx, ry);
        if (!name) continue;
        const word = (biome >= 0 && biome < BIOME_TYPE_WORD.length) ? BIOME_TYPE_WORD[biome] : "";
        const sp = textSprite(name + (word ? " " + word : ""), "rgba(236,242,250,0.95)", 96);
        sp.position.set((c.x - cx) * FIELD_SCALE, (groundY(c.x, c.y) + 26) * FIELD_SCALE, (c.y - cz) * FIELD_SCALE);
        sp.scale.multiplyScalar(FIELD_SCALE);
        group.add(sp); sprites++;
      }
    }
    // POI pins: the recorded survey sites, billboard pin+chip sprites (§5).
    if (S && S.sitesInRect) {
      const sites = S.sitesInRect(ox, oz, ox + span, oz + span);
      for (const s of sites) {
        if (!insideBook(s.cx, s.cz)) continue;
        const hex = "#" + S.familyColor(s.selector).toString(16).padStart(6, "0");
        const sp = pinSprite(hex, (s.name || S.kindName(s.selector)).toUpperCase());
        sp.position.set((s.cx - cx) * FIELD_SCALE, (groundY(s.cx, s.cz) + 20) * FIELD_SCALE, (s.cz - cz) * FIELD_SCALE);
        sp.scale.multiplyScalar(FIELD_SCALE);
        group.add(sp); sprites++;
      }
    }

    // ── camera (§4/§9 OPEN: the CPU writer that swaps view/proj in map mode was
    // never isolated). INFERRED from the captures (.opencode-findings\
    // minimap-discovery-025.png): tilted perspective ≈52° elevation, slight yaw,
    // auto-fitted so the clipped rect fills the panel.
    const YAW = 24 * Math.PI / 180, ELEV = 52 * Math.PI / 180, FOV = 45;  // FOV traced
    // (WorldMap.cpp:256-264 perspectiveFov 0.78539819); yaw/elev still INFERRED
    // from the captures — the 2019 mirrored-x cursor-centred variant (§1b) is NOT
    // replicated: the journal pass rides the live scene camera (journal §4).
    const camera = new THREE.PerspectiveCamera(FOV, 1, 1, 10000);
    const target = new THREE.Vector3(0, MEAN_RH * FIELD_SCALE, 0);
    function place(R) {
      const ch = Math.cos(ELEV);
      camera.position.set(
        target.x + R * ch * Math.sin(YAW),
        target.y + R * Math.sin(ELEV),
        target.z + R * ch * Math.cos(YAW));
      camera.lookAt(target);
      camera.updateMatrixWorld(true);
    }
    function refit(aspect) {
      camera.aspect = aspect;
      let R = span * FIELD_SCALE * 1.35;
      const v = new THREE.Vector3();
      for (let it = 0; it < 6; it++) {
        place(R);
        camera.updateProjectionMatrix();
        let m = 0;
        for (const c of clipCorners) {
          v.copy(c).project(camera);
          m = Math.max(m, Math.abs(v.x), Math.abs(v.y));
        }
        if (m <= 0) break;
        R *= m / 0.90;   // fit the clipped rect to ~90% of the half-frame
      }
      place(R);
      camera.updateProjectionMatrix();
      camera.near = Math.max(1, R - span * 2); camera.far = R + span * 4;
      camera.updateProjectionMatrix();
    }

    const stats = {
      tiles: group.children.filter((o) => o.isMesh).length,
      tris, sprites,
      ms: Math.round(performance.now() - t0),
    };
    return {
      scene, camera, stats, clipCorners, refit,
      scale: FIELD_SCALE, cx, cz,
      pickPlaneY: (MEAN_RH + 60) * FIELD_SCALE,   // click→world plane height (scene units)
      dispose() {
        for (const d of disposables) d.dispose();
        group.clear();
      },
    };
  }

  global.MapRender025 = {
    SYLLABLE_TABLES, BIOME_FAMILY, BIOME_TYPE_WORD, mixSeed, generateRegionName,
    makeMaterial, build, CLIP_R,
  };
})(window);