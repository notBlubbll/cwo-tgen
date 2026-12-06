/**
 * Cube World Omega 0.2.5 — POST CHAIN port (standalone module).
 *
 * Source of truth: .opencode-findings/cwo-post-chain-2026-12-06.md ("PC"),
 * which decodes the traced chain out of cubeworld-avx2.dll (SHA256 574fe21b…)
 * + release SPIR-V (spirv-cross decompiles in Temp\opencode\cwo-post-shaders\).
 * Every constant below carries its PC line citation; anything reconstructed is
 * tagged INFERRED.
 *
 * TRACED PASS ORDER (PC:57-86, recorder FUN_18028CAC0 tail lines 3323-3669 +
 * present recorder FUN_18027DAC0):
 *   scene -> TAA resolve (filter.frag) -> bloom EXTRACT @1/4 res -> BLUR-H ->
 *   BLUR-V -> COMPOSE+tone-map (stars.frag) -> PRESENT (copy.frag, sRGB).
 *   FXAA absent (PC:154), SSAO dead-on-disk (PC:155) — neither implemented.
 *
 * COLOR SPACES (PC:90-94 §3.1, corroborated by 3 independent shaders):
 *   The world-color buffer holds HALF-RANGE ENCODED color: solid.frag/sky.frag
 *   store clamp(color/2, 0, 1) (PC:91). filter.frag (TAA) operates NATIVELY on
 *   that encoded buffer — §3.2 (PC:96-103) cites no decode, and premultiply /
 *   min-max / mix are affine, hence scale-invariant. bloom-extract DECODES x2
 *   on input, bright-passes in full range, RE-ENCODES clamp(/2,0,1) on output
 *   (PC:92,113 — this is where scene HDR above 2.0 clips, PC:113). bloom-blur
 *   operates directly on the /2-encoded buffer, no decode (PC:124). stars.frag
 *   decodes BOTH inputs x2, adds bloom, tone-maps in full range and outputs
 *   WITHOUT re-encode (PC:93,128-139). copy.frag applies the linear->sRGB
 *   transfer at present (PC:148-149).
 *   ADAPTATION (tagged): the game's /2 divide lives inside solid.frag/sky.frag
 *   store instructions (PC:91). This wrapper cannot rewrite arbitrary caller
 *   materials, so the identical math clamp(c/2,0,1) runs in a dedicated encode
 *   blit immediately after the scene lands in its render target — result is
 *   bit-equivalent to a store-time encode for opaque geometry (transparent
 *   blend order differs slightly; harness scene is opaque).
 *
 * FULLSCREEN TRIANGLE: vertices (-1,-1),(3,-1),(-1,3) with uv (0,0),(2,0),(0,2)
 * — verbatim from fullscreen.vert.spv (PC:14); every post pass is one
 * vkCmdDraw(cb,3,1,0,0) triangle (PC:14,64).
 *
 * MOTION (INFERRED, tagged): the game feeds filter.frag per-pixel motion vectors
 * from the G-buffer (PC:63,98 — solid.frag out-location 1). A generic
 * renderer+scene+camera wrapper has no velocity G-buffer, so this module uses
 * ZERO motion unless opts.motionTexture supplies an xy-in-UV-offset sampler.
 * Zero motion still exercises the full traced algorithm (fixed 0.95 accumulation,
 * neighbourhood clamp, margin test) and converges/converges-visibly on movement.
 *
 * STARS: the night-star block of stars.frag (PC:142, octahedral hash field gated
 * on depth>=0.999999) is OPTIONAL GARNISH per PC:171 and is NOT implemented —
 * the task contract covers items 1-4 (scene RT, TAA, bloom, compose+tonemap,
 * present). HUD layer mix of copy.frag IS implemented (PC:146-147) but dormant
 * without opts.hudTexture.
 */
(function (global) {
  "use strict";

  if (typeof global.THREE === "undefined") {
    throw new Error("PostChain025: THREE must be loaded before this module.");
  }
  var THREE = global.THREE;

  /* ---------------- traced constants (PC citations) ---------------- */

  // TAA resolve — filter.frag (§3.2, PC:96-103)
  var TAA_HISTORY = 0.95;        // PC:101 — filter.frag.glsl:79
                                 //   blend_Factor = 0.949999988079071044921875
  var TAA_MARGIN = 0.01;         // PC:98 — prevUV margin; outside -> factor 0
  var TAA_DEMUL_EPS = 1e-6;      // PC:102 — blended.w < 1e-6 -> rgb = 0

  // Bloom extract — bloom-extract.frag (§3.3, PC:105-113)
  var BLOOM_THRESHOLD = 0.75;    // PC:109,113,179 (excess = max(peak-0.75,0))
  var BLOOM_KNEE = 1.2;          // PC:110,113 — smoothstep ramp full at
                                 //   1.2000000476837158203125
  var BLOOM_PEAK_EPS = 1e-5;     // PC:111 — contrib /= max(peak, 1e-5)
  var BLOOM_TAP_AVG = 0.0625;    // PC:113 — 4x4 box average (*1/16)

  // Bloom blur — bloom-blur.frag (§3.4, PC:115-124): 9 symmetric taps,
  // exact weights, linear-sampling Gaussian summing to 1.0 (PC:116-124).
  var BLUR_W0 = 0.227026998996734619140625; // PC:118 center
  var BLUR_W1 = 0.19459499418735504150390625; // PC:119 ±1
  var BLUR_W2 = 0.121622003614902496337890625; // PC:120 ±2
  var BLUR_W3 = 0.054053999483585357666015625; // PC:121 ±3
  var BLUR_W4 = 0.01621600054204463958740234375; // PC:122 ±4
  // NOTE (PC:123): the five quoted weights cover center..±4; PC:116 says "9
  // symmetric taps" — the ±4 pair closes the kernel at 9 taps (center + 2x4).

  // Composer + tone map — stars.frag (§3.5, PC:126-141)
  var TONEMAP_KNEE = 0.9;        // PC:135,137,141 — 0.89999997615814208984375
  var TONEMAP_RANGE = 0.1;       // PC:136-137,141 — 0.100000001490116119384765625
                                 //   mapped = 0.9 + (0.1*e)/(e+0.1), asymptote 1.0
  var BLOOM_ADD_SCALE = "1.0";   // PC:130 — strength const-folded 1.0, so
                                 //   bloom_amount IS the whole control (PC:167).
                                 //   Kept as STRING "1.0": JS String(1.0)==="1"
                                 //   would emit a GLSL int literal (compile error).

  // Present — copy.frag (§3.6, PC:144-151)
  var SRGB_CUTOFF = 0.04045;     // PC:149 — per-channel threshold
  // sRGB curve: mix(c/12.92, ((c+0.055)/1.055)^2.4, c > 0.04045) (PC:149).

  /* ---------------- shaders (GLSL ES 1.00 style; three.js upgrades for WebGL2) --- */

  // Fullscreen triangle, PC:14 (fullscreen.vert.spv): pos (-1,-1),(3,-1),(-1,3),
  // uv (0,0),(2,0),(0,2). Position passes straight to clip space.
  var VERT = [
    "varying vec2 vUv;",
    "void main() {",
    "  vUv = uv;",
    "  gl_Position = vec4(position.xy, 0.0, 1.0);",
    "}",
  ].join("\n");

  // Scene /2 encode: clamp(color/2, 0, 1) at "store" — stands in for the
  // encode inside solid.frag/sky.frag store instructions (PC:91; adaptation
  // rationale in header). Alpha (coverage) passes through undivided.
  var FRAG_ENCODE = [
    "uniform sampler2D tScene;",
    "varying vec2 vUv;",
    "void main() {",
    "  vec4 c = texture2D(tScene, vUv);",
    "  gl_FragColor = vec4(clamp(c.rgb * 0.5, 0.0, 1.0), c.a); // PC:91",
    "}",
  ].join("\n");

  // TAA resolve — filter.frag semantics, §3.2 (PC:96-103), operating natively
  // on the half-encoded buffer (no decode cited; affine ops are scale-invariant).
  var FRAG_TAA = [
    "uniform sampler2D tCur;     // current half-encoded world color",
    "uniform sampler2D tPrev;    // history (ping-pong, PC:61-62)",
    "uniform sampler2D tMotion;  // xy = UV-space offset (G-buffer stand-in; INFERRED, header)",
    "uniform vec2 uTexel;        // 1/resolution",
    "uniform float uMargin;      // 0.01 (PC:98)",
    "uniform float uHistory;     // 0.95 (PC:101)",
    "varying vec2 vUv;",
    "void main() {",
    "  vec2 mv = texture2D(tMotion, vUv).xy;",
    "  vec2 prevUV = vUv + mv;                          // PC:98",
    // Margin semantics INFERRED (PC:98 gives the value only): treated as an
    // outward tolerance on [0,1]; outside -> blendFactor = 0 (fresh pixel).
    "  bool inside = prevUV.x >= -uMargin && prevUV.x <= 1.0 + uMargin",
    "             && prevUV.y >= -uMargin && prevUV.y <= 1.0 + uMargin;",
    "  vec4 cur = texture2D(tCur, vUv);",
    // 3x3 neighborhood min/max over PREMULTIPLIED color rgb*w (PC:99).
    "  vec3 mn = vec3(1e4); vec3 mx = vec3(-1e4);",
    "  for (int y = -1; y <= 1; ++y) {",
    "    for (int x = -1; x <= 1; ++x) {",
    "      vec4 t = texture2D(tCur, vUv + vec2(float(x), float(y)) * uTexel);",
    "      vec3 p = t.rgb * t.a;",
    "      mn = min(mn, p); mx = max(mx, p);",
    "    }",
    "  }",
    "  vec4 hist = texture2D(tPrev, clamp(prevUV, vec2(0.0), vec2(1.0))); // PC:100",
    "  vec3 hp = hist.rgb * hist.a;",
    "  hp = clamp(hp, mn, mx);                           // classic clamp (PC:100)",
    // INFERRED: the mix covers the vec4 (incl. coverage w) — implied by the
    // demultiply test on blended.w at PC:102.
    "  float f = inside ? uHistory : 0.0;                // PC:98,101",
    "  vec4 cp = vec4(cur.rgb * cur.a, cur.a);",
    "  vec4 blended = mix(cp, vec4(hp, hist.a), f);      // PC:101",
    "  vec3 outRgb = blended.w < 1e-6 ? vec3(0.0) : blended.rgb / blended.w; // PC:102",
    "  gl_FragColor = vec4(outRgb, blended.w);           // stored demultiplied",
    "}",
  ].join("\n");

  // Bloom bright-pass — bloom-extract.frag, §3.3 (PC:105-113). Runs at 1/4 res
  // (viewport/scissor w>>2,h>>2, PC:67). Input = TAA-resolved buffer (wiring
  // INFERRED-as-resolved at PC:191). Decode x2 in (PC:92), re-encode /2 clamp01
  // out (PC:92,113) — reproduces the clip-at-2.0 HDR quirk faithfully (PC:113,165).
  // Anchor INFERRED (PC:106 names "(x,y)-1.5 texels" without saying which grid):
  // offsets measured in SOURCE (full-res) texels around the destination pixel.
  var FRAG_EXTRACT = [
    "uniform sampler2D tWorld;   // half-encoded, full-res",
    "uniform vec2 uSrcTexel;     // 1/fullRes",
    "uniform float uThreshold;   // 0.75 (PC:109)",
    "uniform float uKnee;        // 1.2  (PC:110)",
    "varying vec2 vUv;",
    "void main() {",
    "  vec3 acc = vec3(0.0);",
    "  for (int y = 0; y < 4; ++y) {",
    "    for (int x = 0; x < 4; ++x) {",
    "      vec2 off = vec2(float(x), float(y)) - 1.5;    // PC:106",
    "      vec3 c = texture2D(tWorld, vUv + off * uSrcTexel).rgb * 2.0; // decode PC:92",
    "      float peak = max(c.r, max(c.g, c.b));",
    "      float excess = max(peak - uThreshold, 0.0);   // PC:109",
    "      float t = clamp((peak - uThreshold) / (uKnee - uThreshold), 0.0, 1.0);",
    "      float weight = t * t * (3.0 - 2.0 * t);       // smoothstep PC:110",
    "      acc += c * (excess * weight) / max(peak, 1e-5); // PC:111",
    "    }",
    "  }",
    "  vec3 outC = acc * 0.0625;                         // PC:113",
    "  gl_FragColor = vec4(clamp(outC * 0.5, 0.0, 1.0), 1.0); // re-encode PC:92",
    "}",
  ].join("\n");

  // Separable blur — bloom-blur.frag, §3.4 (PC:115-124). ONE shader for both
  // axes, mirroring the game's single pipeline re-bound with axis push constant
  // (PC:87-88: same 0x1B1C0 handle for H and V, differentiated only by
  // pushConst vec2 axis). Operates directly on the /2-encoded buffer, no decode
  // inside (PC:124). Weights exact (PC:118-122).
  var FRAG_BLUR = [
    "uniform sampler2D tInput;",
    "uniform vec2 uAxis;        // (step,0) or (0,step) — push-const analogue PC:71,74,115",
    "uniform vec2 uTexel;       // 1/quarterRes",
    "varying vec2 vUv;",
    "void main() {",
    "  vec2 d = uAxis * uTexel;",
    "  vec4 acc = texture2D(tInput, vUv) * " + BLUR_W0 + ";",
    "  acc += (texture2D(tInput, vUv + 1.0 * d) + texture2D(tInput, vUv - 1.0 * d)) * " + BLUR_W1 + ";",
    "  acc += (texture2D(tInput, vUv + 2.0 * d) + texture2D(tInput, vUv - 2.0 * d)) * " + BLUR_W2 + ";",
    "  acc += (texture2D(tInput, vUv + 3.0 * d) + texture2D(tInput, vUv - 3.0 * d)) * " + BLUR_W3 + ";",
    "  acc += (texture2D(tInput, vUv + 4.0 * d) + texture2D(tInput, vUv - 4.0 * d)) * " + BLUR_W4 + ";",
    "  gl_FragColor = acc;      // encoded-space passthrough (PC:124)",
    "}",
  ].join("\n");

  // Composer + shoulder tone map — stars.frag, §3.5 (PC:126-141). Stars block
  // omitted (garnish, PC:142,171 — see header). Decode both inputs x2 (PC:128,130),
  // additive bloom gated on bloom_amount > 0 (PC:129), hue-preserving shoulder
  // knee 0.9 / range 0.1 (PC:133-138; literals 0.9/0.1 ARE the float32 exacts
  // 0.89999997615814208984375 / 0.100000001490116119384765625, PC:141), output
  // WITHOUT /2 re-encode (PC:139).
  var FRAG_COMPOSE = [
    "uniform sampler2D tTaa;    // half-encoded resolved scene",
    "uniform sampler2D tBloom;  // half-encoded blurred bloom",
    "uniform float uBloomAmount; // LightData.bloom_amount (PC:129-130; default OPEN PC:186)",
    "uniform float uTonemapOn;  // harness affordance (game: always on, PC:133)",
    "varying vec2 vUv;",
    "void main() {",
    "  vec4 taa = texture2D(tTaa, vUv);",
    "  vec3 c = taa.rgb * 2.0;                                    // PC:128",
    "  if (uBloomAmount > 0.0) {                                  // PC:129",
    "    c += texture2D(tBloom, vUv).rgb * 2.0 * (" + BLOOM_ADD_SCALE + " * uBloomAmount); // PC:130",
    "  }",
    "  if (uTonemapOn > 0.5) {",
    "    float peak = max(c.r, max(c.g, c.b));",
    "    if (peak > " + TONEMAP_KNEE + ") {                        // PC:135",
    "      float e = peak - " + TONEMAP_KNEE + ";                  // PC:136",
    "      float mapped = " + TONEMAP_KNEE + " + (" + TONEMAP_RANGE + " * e) / (e + " + TONEMAP_RANGE + "); // PC:137",
    "      c *= mapped / peak;                                    // PC:138 hue-preserving",
    "    }",
    "  }",
    "  gl_FragColor = vec4(c, taa.a);   // NO /2 re-encode (PC:139)",
    "}",
  ].join("\n");

  // Present — copy.frag, §3.6 (PC:144-151). Layer blend
  // out += (c2 - out) * c2.w == mix(world, hud, hudAlpha) (PC:146-147), then
  // per-channel linear->sRGB (PC:148-149). Flag SEMANTICS are INFERRED at PC:151
  // (x = layer-2 blend enabled, y = sRGB encode for non-sRGB swapchain; writer
  // not isolated; both plausibly always-on).
  var FRAG_PRESENT = [
    "uniform sampler2D tWorld;   // composed world layer",
    "uniform sampler2D tHud;     // optional HUD layer (dormant without one)",
    "uniform float uMixHud;      // presentation.x, INFERRED (PC:151)",
    "uniform float uSrgb;        // presentation.y, INFERRED (PC:151)",
    "varying vec2 vUv;",
    "vec3 toSRGB(vec3 c) {",
    "  vec3 lo = c / 12.92;",
    "  vec3 hi = pow((c + 0.055) / 1.055, vec3(2.4));",
    "  return mix(lo, hi, step(vec3(" + SRGB_CUTOFF + "), c)); // per-channel PC:149",
    "}",
    "void main() {",
    "  vec4 outc = texture2D(tWorld, vUv);                       // PC:146",
    "  if (uMixHud > 0.5) {",
    "    vec4 hud = texture2D(tHud, vUv);",
    "    outc += (hud - outc) * hud.a;                           // PC:147",
    "  }",
    "  if (uSrgb > 0.5) outc.rgb = toSRGB(outc.rgb);             // PC:148-149",
    "  gl_FragColor = outc;",
    "}",
  ].join("\n");

  /* ---------------- attach ---------------- */

  function attach(renderer, scene, camera, opts) {
    opts = opts || {};

    var flags = {
      taa: true,       // game runs TAA unconditionally (PC:60); toggle is a
      bloom: true,     // harness affordance. Game-side gate is
      tonemap: true,   // frameFlag[2]/bloom-enable for bloom (PC:66,49).
    };

    // bloom_amount: numeric default OPEN in the game (PC:49,186 — preferences
    // key exists, config parse not traced). Recommended start ~0.25 (PC:167).
    var bloomAmount = typeof opts.bloomAmount === "number" ? opts.bloomAmount : 0.25;
    // Blur step: exact CPU scalar formula OPEN (PC:124,187); candidates 1x vs
    // 3x texel (PC:166). Default 1 texel at quarter res, integer multiplier knob.
    var blurStepMult = opts.blurStepMult === 3 ? 3 : 1;
    var srgbOut = opts.srgb !== false;                 // presentation.y (INFERRED PC:151)
    var hudTexture = opts.hudTexture || null;          // layer-2 (PC:146-147)
    var mixHud = !!hudTexture && opts.hudEnabled !== false; // presentation.x (INFERRED PC:151)

    // Wrapper policy (tagged): the chain owns tone mapping at compose (PC:133-141),
    // so force the renderer's own tone mapping OFF while attached and restore on
    // dispose. Rendering is MSAA-free like the game's forward path (PC:154).
    var savedToneMapping = renderer.toneMapping;
    renderer.toneMapping = THREE.NoToneMapping;

    /* --- fullscreen triangle rig (PC:14) --- */
    var geo = new THREE.BufferGeometry();
    geo.setAttribute("position", new THREE.Float32BufferAttribute(
      [-1, -1, 0, 3, -1, 0, -1, 3, 0], 3));
    geo.setAttribute("uv", new THREE.Float32BufferAttribute(
      [0, 0, 2, 0, 0, 2], 2));
    var fsScene = new THREE.Scene();
    var fsCam = new THREE.Camera();
    var fsMesh = new THREE.Mesh(geo, null);
    fsMesh.frustumCulled = false;
    fsScene.add(fsMesh);

    function mat(frag, uniforms) {
      return new THREE.ShaderMaterial({
        vertexShader: VERT,
        fragmentShader: frag,
        uniforms: uniforms,
        depthTest: false,
        depthWrite: false,
        toneMapped: false,
      });
    }

    var blackTex = new THREE.DataTexture(new Uint8Array([0, 0, 0, 255]), 1, 1);
    blackTex.needsUpdate = true;

    var u = {
      enc: { tScene: { value: null } },
      taa: {
        tCur: { value: null }, tPrev: { value: null },
        tMotion: { value: blackTex },
        uTexel: { value: new THREE.Vector2() },
        uMargin: { value: TAA_MARGIN },      // PC:98
        uHistory: { value: TAA_HISTORY },    // PC:101
      },
      ex: {
        tWorld: { value: null }, uSrcTexel: { value: new THREE.Vector2() },
        uThreshold: { value: BLOOM_THRESHOLD }, // PC:109
        uKnee: { value: BLOOM_KNEE },          // PC:110
      },
      blurH: {
        tInput: { value: null }, uAxis: { value: new THREE.Vector2(1, 0) },
        uTexel: { value: new THREE.Vector2() },
      },
      blurV: {
        tInput: { value: null }, uAxis: { value: new THREE.Vector2(0, 1) },
        uTexel: { value: new THREE.Vector2() },
      },
      comp: {
        tTaa: { value: null }, tBloom: { value: blackTex },
        uBloomAmount: { value: bloomAmount },
        uTonemapOn: { value: 1 },
      },
      pres: {
        tWorld: { value: null }, tHud: { value: blackTex },
        uMixHud: { value: mixHud ? 1 : 0 },
        uSrgb: { value: srgbOut ? 1 : 0 },
      },
    };

    var mEnc = mat(FRAG_ENCODE, u.enc);
    var mTaa = mat(FRAG_TAA, u.taa);
    var mEx = mat(FRAG_EXTRACT, u.ex);
    var mBlurH = mat(FRAG_BLUR, u.blurH);
    var mBlurV = mat(FRAG_BLUR, u.blurV);
    var mComp = mat(FRAG_COMPOSE, u.comp);
    var mPres = mat(FRAG_PRESENT, u.pres);

    var motionTexture = opts.motionTexture || null; // xy UV-space offset (INFERRED stand-in)

    /* --- render targets: HalfFloat throughout (HDR headroom for the /2 <-> x2
           round trips; game buffer formats not traced — HalfFloat is the safe
           superset). Quarter-res trio matches the THREE distinct buffers
           extract-out / blurH-out / blurV-out (PC:88), not in-place ping-pong. --- */
    var W = 1, H = 1, QW = 1, QH = 1;
    var rtScene = null, rtHalf = null, rtComposed = null;
    var rtHist = [null, null];   // TAA history ping-pong (PC:61-62)
    var histIdx = 0;
    var rtExtract = null, rtBlurH = null, rtBlurV = null;

    function makeRT(w, h, depth) {
      return new THREE.WebGLRenderTarget(Math.max(1, w), Math.max(1, h), {
        minFilter: THREE.LinearFilter,
        magFilter: THREE.LinearFilter,
        format: THREE.RGBAFormat,
        type: THREE.HalfFloatType,
        depthBuffer: !!depth,
        stencilBuffer: false,
      });
    }

    function disposeRTs() {
      [rtScene, rtHalf, rtComposed, rtHist[0], rtHist[1],
       rtExtract, rtBlurH, rtBlurV].forEach(function (rt) {
        if (rt) rt.dispose();
      });
    }

    function clearToBlack(rt) {
      var cc = new THREE.Color();
      var ca = renderer.getClearAlpha();
      renderer.getClearColor(cc);
      renderer.setClearColor(0x000000, 1);
      renderer.setRenderTarget(rt);
      renderer.clear(true, true, false);
      renderer.setClearColor(cc, ca);
    }

    function resize(w, h) {
      W = Math.max(1, Math.floor(w));
      H = Math.max(1, Math.floor(h));
      QW = Math.max(1, W >> 2);      // QUARTER RESOLUTION (PC:67, viewport w>>2/h>>2)
      QH = Math.max(1, H >> 2);
      disposeRTs();
      rtScene = makeRT(W, H, true);          // scene + depth
      rtHalf = makeRT(W, H, false);          // /2-encoded world color (PC:91)
      rtHist[0] = makeRT(W, H, false);       // TAA history pair (PC:61-62)
      rtHist[1] = makeRT(W, H, false);
      rtExtract = makeRT(QW, QH, false);     // bloom trio @1/4 (PC:67,88)
      rtBlurH = makeRT(QW, QH, false);
      rtBlurV = makeRT(QW, QH, false);
      rtComposed = makeRT(W, H, false);      // stars.frag output, full res (PC:77-79)
      histIdx = 0;
      // Deterministic start: zeroed history (game boots fresh too). History
      // CONTENT is dropped on resize — noted deviation, unavoidable for any
      // framebuffer-chain TAA.
      clearToBlack(rtHist[0]);
      clearToBlack(rtHist[1]);
      u.taa.uTexel.value.set(1 / W, 1 / H);
      u.ex.uSrcTexel.value.set(1 / W, 1 / H);
      u.blurH.uTexel.value.set(1 / QW, 1 / QH);
      u.blurV.uTexel.value.set(1 / QW, 1 / QH);
    }

    function draw(material, target) {
      fsMesh.material = material;
      renderer.setRenderTarget(target); // three sizes viewport/scissor to the
      renderer.render(fsScene, fsCam);  // RT — mirrors the game's explicit
    }                              // viewport/scissor sets (PC:66-67,76).

    function render() {
      var prevTarget = renderer.getRenderTarget();

      // --- scene -> HDR RT (raw linear; caller materials untouched) ---
      renderer.setRenderTarget(rtScene);
      renderer.render(scene, camera);

      // --- /2 half-range encode, standing in for solid/sky store-time encode
      //     (PC:91; adaptation see header) ---
      u.enc.tScene.value = rtScene.texture;
      draw(mEnc, rtHalf);

      // --- 1. TAA resolve (PC:60-64; §3.2 PC:96-103) ---
      var resolved = rtHalf;
      if (flags.taa) {
        u.taa.tCur.value = rtHalf.texture;
        u.taa.tPrev.value = rtHist[histIdx].texture;
        u.taa.tMotion.value = motionTexture || blackTex; // zero motion fallback (INFERRED)
        draw(mTaa, rtHist[histIdx ^ 1]);
        histIdx ^= 1;                    // parity ping-pong (PC:61-62)
        resolved = rtHist[histIdx];
      }

      // --- 2. bloom @1/4 res, gated (PC:66-75) ---
      var bloomRT = null;
      if (flags.bloom && bloomAmount > 0) {
        u.ex.tWorld.value = resolved.texture;  // resolved-input wiring INFERRED (PC:191)
        draw(mEx, rtExtract);
        // BLUR-H: axis=(step,0) push-const analogue (PC:71-73)
        u.blurH.tInput.value = rtExtract.texture;
        u.blurH.uAxis.value.set(blurStepMult, 0);
        draw(mBlurH, rtBlurH);
        // BLUR-V: SAME pipeline, axis=(0,step) (PC:74-75,87-88)
        u.blurV.tInput.value = rtBlurH.texture;
        u.blurV.uAxis.value.set(0, blurStepMult);
        draw(mBlurV, rtBlurV);
        bloomRT = rtBlurV;
      }

      // --- 3. COMPOSE + tone map (stars.frag) (PC:77-79; §3.5 PC:126-141) ---
      u.comp.tTaa.value = resolved.texture;
      u.comp.tBloom.value = bloomRT ? bloomRT.texture : blackTex;
      u.comp.uBloomAmount.value = flags.bloom ? bloomAmount : 0;
      u.comp.uTonemapOn.value = flags.tonemap ? 1 : 0;
      draw(mComp, rtComposed);

      // --- 4. PRESENT (copy.frag: layer mix + sRGB) (PC:81-85; §3.6 PC:144-151) ---
      u.pres.tWorld.value = rtComposed.texture;
      u.pres.tHud.value = hudTexture || blackTex;
      u.pres.uMixHud.value = mixHud ? 1 : 0;
      u.pres.uSrgb.value = srgbOut ? 1 : 0;
      draw(mPres, null); // -> default framebuffer (swapchain analogue, PC:84)

      renderer.setRenderTarget(prevTarget);
    }

    function dispose() {
      renderer.toneMapping = savedToneMapping;
      disposeRTs();
      geo.dispose();
      [mEnc, mTaa, mEx, mBlurH, mBlurV, mComp, mPres].forEach(function (m) {
        m.dispose();
      });
      blackTex.dispose();
      fsScene.remove(fsMesh);
    }

    var sz = new THREE.Vector2();
    renderer.getSize(sz);
    resize(opts.width || sz.x, opts.height || sz.y);

    return {
      resize: resize,
      render: render,
      dispose: dispose,
      flags: flags, // live toggles: { taa, bloom, tonemap }
      setBloomAmount: function (v) {
        bloomAmount = Math.max(0, v || 0);
      },
      getBloomAmount: function () { return bloomAmount; },
      setBlurStep: function (mult) { // INFERRED knob (PC:124,166,187)
        blurStepMult = mult === 3 ? 3 : 1;
      },
      setSize: function (w, h) { resize(w, h); },
    };
  }

  global.PostChain025 = { attach: attach };
})(typeof window !== "undefined" ? window : globalThis);