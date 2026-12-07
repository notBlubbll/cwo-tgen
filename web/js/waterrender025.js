/**
 * Cube World Omega — 0.2.5 water surface for the cwo-tgen viewer.
 *
 * Replaces the flat sea plane (app.js MeshLambert 0x2a4a8a). This file is the
 * module only; app.js / index.html are wired by a later task.
 *
 * TWO sources, not one invented blend of guesses:
 *
 *  HEIGHT — where a column has a water surface, and at which voxel.
 *    Flooded river (Zone.cpp:2040-2051, via SurfaceBlock2019.decide):
 *      valleyWater > ChannelThreshold (0.5, WorldLayout.h:34) && height > -5
 *      → white BlockWater from the bed up to floor(villageHeight)-1.
 *      decide().waterTop is the topmost water BLOCK index
 *      (floor(villageHeight)-2; the fill loop is `z < floor(vH)-1`,
 *      surfaceblock2019.js:514-550). The visible surface is the TOP FACE of
 *      that block, one voxel above waterTop.
 *      villageHeight itself is World.cpp:6743-6762, reached through decide()
 *      — this module does not reimplement it.
 *    Sea (Zone.cpp:1188-1189; findings
 *      .opencode-findings/cwo-2019-generators-source-truth-2026-12-06.md:75):
 *      air at z<=0 is water. WorldMap.cpp:777-780 clamps top to 0. Surface at
 *      native 0. A river flood whose villageHeight surface is higher wins
 *      (the flood fill is the gameplay water top, Zone.cpp:2046).
 *    WET (decide type WET: village top fell at/below the bed) has no water
 *      above the ground — no quad, unless the column is also sea (z<=0).
 *
 *  COLOUR — 0.2.5 water.frag, not the vertex colour.
 *    Decompiled this session from the official archive pair
 *    game-lib/archive/c5c08b24…/shaders/water.{vert,frag}.spv
 *    (archive == release, cwo-terrain-shaders-2026-12-04.md:68,312).
 *    Albedo is mix(sky_color2, sky_color1, smoothstep(log2(1+15·gradientT)/4))
 *    (water.frag water_shade; findings :323).
 *    The 2019 map tint (0, 180−shallow·100, 255) is a SECOND source the task
 *    requires on top of that gradient (WorldMap.cpp:963-964, quoted in
 *    cwo-2019-minimap-compare-2026-12-05.md:54-55). How the two combine is
 *    not in either source — see INFERRED below.
 *
 *  Viewer axes: the engine is Z-up. This module emits Y-up (three.js), the
 *  same swap terrain-shader.js already uses. Engine (x, y, z=up) → (x, y=up, z).
 *
 * Requires (build only): tgen.js, places2019.js, world2019.js, surfaceblock2019.js.
 * material() requires three.js r128 (WebGL2 — the glint hash is uint, and r128
 * rewrites ShaderMaterial to `#version 300 es` on WebGL2).
 */
(function (global) {
  "use strict";

  // ---------------------------------------------------------------------------
  // Traced constants. Every one is cited; nothing here is a tuned "look".
  // ---------------------------------------------------------------------------

  // water.vert height(), decompiled:
  //   -0.2 + 0.1 * (cos(time*4 + ((x + shiftX%32) / 16) * pi)
  //               + sin(time*4 + ((y + shiftY%32) / 16) * pi))
  // findings cwo-terrain-shaders-2026-12-04.md:314-319. pi immediate is the
  // SPIR-V f32 of π (water.vert.glsl height()).
  const WAVE_BASE = -0.2;
  const WAVE_AMP = 0.1;
  const WAVE_TIME = 4.0;
  const WAVE_CELL = 16.0;
  const WAVE_WRAP = 32.0;          // shift % 32, then the phase lives on mod 32
  const PI = 3.1415927410125732;

  // Glint position wrap. water.vert: outGlintPosition = worldPos.xy
  //   + (shiftX % 4096, shiftY % 4096). 4096 % 32 == 0, so mod(glint, 32)
  //   is the height phase input (local + shift%32) for a 32-aligned chunk.
  const GLINT_WRAP = 4096;

  // water.frag waterTransmittance: exp(-0.12 * thickness).
  // findings :326. Alpha = 1 - 0.8 * transmittance (water.frag main).
  const EXTINCTION = 0.12;
  const TRANSMITTANCE_ALPHA = 0.8;

  // detail_alpha: fade starts at 0.8 × detail_view_distance.
  // water.vert detail_alpha(); findings :319.
  const DETAIL_FADE_START = 0.8;

  // Fog curve shared with solid.frag (findings :321, terrain-shader.js:79-88).
  // fog_distance at noon is traced: 1000·(1−|sunDir.z|)+200 → 200
  // (terrain-shader.js:63-69, cwo-lighting-ubo-post-2026-12-05.md).
  const FOG_DISTANCE_NOON = 200.0;
  const FOG_STRENGTH = 1.0;        // water.vert: outFogStrength = 1 (findings :319)

  // Shadow darkening is 0.5 · shadow_intensity, not the solid 1.0 factor.
  // water.frag water_shade; findings :324.
  const SHADOW_DARKEN = 0.5;

  // Sun / ambient at noon, same numbers the terrain port already uses.
  // light colour (0.8, 0.8, 0.3) traced (terrain-shader.js:48).
  // direction remapped Z-up → Y-up (terrain-shader.js:40-44).
  // ambient (0.7, 0.8, 0.5) is INFERRED identity (lighting findings §6).
  const LIGHT_DIR = [0.0, 0.9806, 0.1961];
  const LIGHT_COLOR = [0.8, 0.8, 0.3];
  const AMBIENT = [0.7, 0.8, 0.5];

  // sky_color1 / sky_color2 runtime values are OPEN (lighting findings §6:
  // "not observed written"). Defaults match the terrain port's noon sky and
  // its fog colour, used here as zenith / horizon (pipeline finding: sky_color1
  // is zenith, sky_color2 is the horizon side — cwo-terrain-render-pipeline
  // -2026-12-04.md:240-241). NOT a traced binding. Overridable via material().
  const SKY_COLOR1 = [0.45, 0.62, 0.85];   // terrain-shader.js:68
  const SKY_COLOR2 = [0.62, 0.66, 0.72];   // terrain-shader.js:67 fog, INFERRED as sky2
  const FOG_COLOR = [0.62, 0.66, 0.72];    // terrain-shader.js:67, OPEN binding

  // 2019 map tint. WorldMap.cpp:963-964. shallow formula as maprender025.js
  // :321-331, which findings cwo-2019-generators-source-truth-2026-12-06.md:236
  // calls equivalent to the source fabs form on the clamped range.
  const TINT_G0 = 180.0;
  const TINT_G_SCALE = 100.0;
  const TINT_B = 255.0;

  // Half-intensity voxel bytes. FUN_1800e05e0 stores 0.5·c; water.vert does
  // outColor = inColor * 2 (findings :319; app.js:531-533). The 0.2.5 fragment
  // then IGNORES rgb (sky gradient). We still pack the 2019 tint the same way
  // so a consumer that shares the terrain convention can double it back.
  const HALF = 0.5;

  // ---------------------------------------------------------------------------
  // Pure helpers (also exported — the node smoke checks the wave range).
  // ---------------------------------------------------------------------------

  function wrap(n, m) {
    const r = n % m;
    return r < 0 ? r + m : r;
  }

  /**
   * water.vert height(). x,y are engine XY (viewer X, Z). shiftX/shiftY are
   * the instance integer origin; only shift%32 enters the phase. Passing the
   * absolute voxel and 0 is NOT the same — pass local + the chunk origin, or
   * equivalently any x' with x' ≡ (x + shift%32) (mod 32).
   */
  function waveHeight(x, y, shiftX, shiftY, time) {
    const px = ((x + wrap(shiftX | 0, WAVE_WRAP)) / WAVE_CELL) * PI;
    const py = ((y + wrap(shiftY | 0, WAVE_WRAP)) / WAVE_CELL) * PI;
    return WAVE_BASE + WAVE_AMP * (Math.cos(time * WAVE_TIME + px) + Math.sin(time * WAVE_TIME + py));
  }

  /**
   * WorldMap.cpp:951-968 shallow + tint + undead murk, via maprender025.js:317-332.
   * `level` is the 0-based terrain (sea = 0), `river` is valleyWater, `undead`
   * is the surfaceInfo weight. Returns full-intensity rgb (0..255, not halved)
   * and the shallow factor in 0..1.
   */
  function mapTint(level, river, undead) {
    const tn = level;
    const top = tn <= 0 ? 0 : Math.floor(tn + 0.999);   // WorldMap.cpp:777-780
    const depth = Math.min(tn, 200);
    let shallow = Math.min(1, Math.abs(depth) * 0.005);
    if (top > 0) {
      const rd = Math.min(1, (river - 0.5) * 3);
      // 3·rd³ − 2·rd³ = rd³. maprender025.js:325 writes it in the source's
      // expanded form; kept that way so a diff against the port stays obvious.
      shallow *= rd * 3 * rd * rd - (rd + rd) * rd * rd;
    }
    let g = TINT_G0 - shallow * TINT_G_SCALE;
    let b = TINT_B;
    if (depth > 0) {
      const murk = (undead || 0) * Math.min(1, Math.max(0, depth * 0.01));
      g = (220 - g) * murk + g;
      b = TINT_B - murk * 80;
    }
    return { rgb: [0, g, b], shallow: shallow, top: top };
  }

  /**
   * Per-column water surface, or null when the column is dry land.
   * Native Z (sea = 0). Thickness is the flood column in voxels
   * (surface − bed), the stand-in for sceneDepthBeforeWater — see INFERRED.
   */
  function columnSurface(wx, wz) {
    const W = global.World2019;
    const SB = global.SurfaceBlock2019;
    const T = global.TGen;
    if (!W || !W.surfaceInfo || !SB || !SB.decide) {
      throw new Error("WaterRender025: needs World2019.surfaceInfo and SurfaceBlock2019.decide");
    }
    const info = W.surfaceInfo(wx, wz);
    if (!info || !Number.isFinite(info.level)) return null;
    const level = info.level;
    const sea = level <= 0;                              // Zone.cpp:1188-1189
    let surface = null;
    let bed = Math.floor(level);                         // Zone.cpp:2057 ground
    let kind = null;
    if (info.river > 0.5 && level > -5.0) {              // ChannelThreshold, Zone.cpp:2040
      const dec = SB.decide(wx, wz);
      if (dec && dec.type === "WATER" && Number.isFinite(dec.waterTop)) {
        // top face = waterTop + 1 = floor(villageHeight) - 1 (Zone.cpp:2046-2050)
        surface = dec.waterTop + 1;
        kind = "river";
      }
    }
    if (sea && (surface === null || surface < 0)) {
      surface = 0;                                       // WorldMap.cpp:777-780
      kind = kind || "sea";
    }
    if (surface === null) return null;
    const tint = mapTint(level, info.river || 0, info.undead || 0);
    const thickness = Math.max(0, surface - bed);
    const seaLevel = (T && typeof T.SEA === "number") ? T.SEA : 500;
    return {
      kind: kind,
      surfaceNative: surface,
      y: seaLevel + surface,             // viewer raw scale, tgen.js heightRaw
      bed: bed,
      thickness: thickness,
      shallow: tint.shallow,
      rgb: tint.rgb,                     // full intensity 0..255
      level: level,
      river: info.river || 0,
    };
  }

  /**
   * build(zoneOriginX, zoneOriginZ, sizeVoxels)
   * One top quad per flooded column. Positions are zone-local X, viewer-Y
   * (TGen.SEA + native surface), zone-local Z. The wave is NOT baked — the
   * vertex shader adds it, so `times` is a per-vertex phase added to uTime
   * (the game has one global Constants.time; every entry here is 0).
   *
   * Extra arrays the material binds (not in the minimal return list, but the
   * shader reads them — packing them into `colors` would hide the tint):
   *   shallow   float per vertex, 0..1 map shallow factor
   *   glint     vec2 per vertex, engine glint xy = (world & (4096-1))
   *   thickness float per vertex, flood depth in voxels
   */
   function build(zoneOriginX, zoneOriginZ, sizeVoxels) {
     // Do NOT `| 0` here: survey-world origins exceed int32 (e.g. 2147485248),
     // and the coercion wraps them negative, sampling a wrong origin and emitting
     // sea sheets under unrelated terrain. Math.trunc is exact for every coordinate
     // this viewer produces.
     const ox = Math.trunc(zoneOriginX);
     const oz = Math.trunc(zoneOriginZ);
    const n = sizeVoxels | 0;
    if (!(n > 0)) throw new Error("WaterRender025.build: sizeVoxels must be > 0");

    const pos = [];
    const nrm = [];
    const col = [];
    const idx = [];
    const times = [];
    const shallow = [];
    const glint = [];
    const thickness = [];
    let quads = 0, riverQ = 0, seaQ = 0;
    let minY = Infinity, maxY = -Infinity;

    for (let j = 0; j < n; j++) {
      for (let i = 0; i < n; i++) {
        const wx = ox + i, wz = oz + j;
        const c = columnSurface(wx, wz);
        if (!c) continue;
        const y = c.y;
        // Four corners. Glint xy is the engine quantity
        // (local + shift%4096), computed as absolute mod 4096 so a column
        // near the 2^31 survey window stays exact (float32 cannot).
        const corners = [
          [i,     j,     wx,     wz],
          [i + 1, j,     wx + 1, wz],
          [i + 1, j + 1, wx + 1, wz + 1],
          [i,     j + 1, wx,     wz + 1],
        ];
        const base = (pos.length / 3) | 0;
        for (let k = 0; k < 4; k++) {
          const cx = corners[k][0], cz = corners[k][1];
          const gwx = corners[k][2], gwz = corners[k][3];
          pos.push(cx, y, cz);
          // Face normal. Engine keeps the face and then FORCES the shading
          // normal to (0,0,1) (findings :319). Y-up face normal is +Y.
          nrm.push(0, 1, 0);
          // Half-intensity, 0..1, so the shader's `* 2` restores the tint.
          col.push((c.rgb[0] / 255) * HALF, (c.rgb[1] / 255) * HALF, (c.rgb[2] / 255) * HALF);
          times.push(0);
          shallow.push(c.shallow);
          glint.push(wrap(gwx, GLINT_WRAP), wrap(gwz, GLINT_WRAP));
          thickness.push(c.thickness);
        }
        // CCW from above → normal +Y (see file header axis note).
        idx.push(base, base + 2, base + 1, base, base + 3, base + 2);
        quads++;
        if (c.kind === "river") riverQ++; else seaQ++;
        if (y < minY) minY = y;
        if (y > maxY) maxY = y;
      }
    }

    const seaLevel = (global.TGen && typeof global.TGen.SEA === "number") ? global.TGen.SEA : 500;
    return {
      positions: new Float32Array(pos),
      normals: new Float32Array(nrm),
      colors: new Float32Array(col),
      indices: new Uint32Array(idx),
      times: new Float32Array(times),
      shallow: new Float32Array(shallow),
      glint: new Float32Array(glint),
      thickness: new Float32Array(thickness),
      meta: {
        sea: seaLevel,
        origin: [ox, oz],
        size: n,
        columns: n * n,
        quads: quads,
        riverQuads: riverQ,
        seaQuads: seaQ,
        minY: quads ? minY : null,
        maxY: quads ? maxY : null,
      },
    };
  }

  // ---------------------------------------------------------------------------
  // Shaders. Written as GLSL 1 text on purpose: three r128 on WebGL2 prepends
  // `#version 300 es` and `#define`s attribute→in, varying→out/in, gl_FragColor
  // →pc_fragColor (WebGLProgram.js). uint + fwidth then compile. Do NOT set
  // material.glslVersion = GLSL3 — r128 skips the gl_FragColor define in that
  // case (same function, the GLSL3 branch).
  // ---------------------------------------------------------------------------

  const VERT = [
    "attribute vec3 color;",
    "attribute float aTime;",
    "attribute float aShallow;",
    "attribute float aThick;",
    "attribute vec2 aGlint;",
    "",
    "uniform float uTime;",
    "uniform float uWave;",
    "uniform float uWorldScale;",
    "uniform float uDetailViewDistance;",
    "",
    "varying vec3 vColor;",
    "varying vec3 vWorld;",
    "varying vec3 vSurfaceNormal;",
    "varying vec2 vGlint;",
    "varying float vShallow;",
    "varying float vThick;",
    "varying float vDetail;",
    "",
    "float waveHeight(vec2 g) {",
    "  // g is engine glint xy, already (world mod 4096). 4096%32==0 so",
    "  // mod(g, 32) == local + (shift % 32), the height() phase input.",
    "  float x = mod(g.x, 32.0);",
    "  float y = mod(g.y, 32.0);",
    "  return -0.2 + 0.1 * (",
    "    cos(uTime * 4.0 + aTime * 4.0 + (x / 16.0) * 3.1415927410125732) +",
    "    sin(uTime * 4.0 + aTime * 4.0 + (y / 16.0) * 3.1415927410125732));",
    "}",
    "",
    "void main() {",
    "  vec3 p = position;",
    "  // Voxel units. modelMatrix carries any viewer scale.",
    "  p.y += uWave * waveHeight(aGlint);",
    "  vec4 world = modelMatrix * vec4(p, 1.0);",
    "  vWorld = world.xyz;",
    "  vColor = color;",
    "  vShallow = aShallow;",
    "  vThick = aThick;",
    "  vGlint = aGlint;",
    "  // Face normal kept (engine outSurfaceNormal). Shading normal is forced",
    "  // to up in the fragment — water.vert sets normal = (0,0,1) AFTER the",
    "  // face normal was stored. findings :319.",
    "  vSurfaceNormal = normalize(normalMatrix * normal);",
    "  // detail_alpha. Engine length is camera-rebased XY in voxels.",
    "  // three.js camera sits in scene units; divide the viewer scale back out.",
    "  float horiz = length((world.xyz - cameraPosition).xz) / max(uWorldScale, 1e-6);",
    "  float maxD = max(1.0, uDetailViewDistance);",
    "  vDetail = 1.0 - smoothstep(0.8 * maxD, maxD, horiz);",
    "  gl_Position = projectionMatrix * viewMatrix * world;",
    "}",
  ].join("\n");

  const FRAG = [
    "varying vec3 vColor;",
    "varying vec3 vWorld;",
    "varying vec3 vSurfaceNormal;",
    "varying vec2 vGlint;",
    "varying float vShallow;",
    "varying float vThick;",
    "varying float vDetail;",
    "",
    "uniform float uTime;",
    "uniform float uRipple;",
    "uniform vec3 uSkyColor1;",
    "uniform vec3 uSkyColor2;",
    "uniform vec3 uFogColor;",
    "uniform float uFogDistance;",
    "uniform float uFogStrength;",
    "uniform vec3 uLightDir;",
    "uniform vec3 uLightColor;",
    "uniform vec3 uAmbient;",
    "uniform float uShadow;",
    "uniform float uShadowIntensity;",
    "uniform float uWorldScale;",
    "",
    "// ---- ripple hash, water.frag rippleGradient / rippleNoise (verbatim",
    "// constants). Murmur finalizer on (1597334677, 3812015801). ----",
    "vec2 rippleGradient(vec2 cell, float period) {",
    "  vec2 wrapped = mod(cell, vec2(period));",
    "  uvec2 p = uvec2(wrapped);",
    "  uint h = (p.x * 1597334677u) ^ (p.y * 3812015801u);",
    "  h ^= (h >> uint(16));",
    "  h *= 2246822519u;",
    "  h ^= (h >> uint(13));",
    "  h *= 3266489917u;",
    "  h ^= (h >> uint(16));",
    "  vec2 g = (vec2(float(h & 65535u), float(h >> uint(16))) / vec2(32767.5)) - vec2(1.0);",
    "  return g / vec2(max(length(g), 1e-5));",
    "}",
    "",
    "vec3 rippleNoise(vec2 p, float period) {",
    "  vec2 cell = floor(p);",
    "  vec2 f = fract(p);",
    "  vec2 u = ((f * f) * f) * ((f * ((f * 6.0) - vec2(15.0))) + vec2(10.0));",
    "  vec2 du = (((f * 30.0) * f) * (f - vec2(1.0))) * (f - vec2(1.0));",
    "  vec2 g00 = rippleGradient(cell, period);",
    "  vec2 g10 = rippleGradient(cell + vec2(1.0, 0.0), period);",
    "  vec2 g01 = rippleGradient(cell + vec2(0.0, 1.0), period);",
    "  vec2 g11 = rippleGradient(cell + vec2(1.0), period);",
    "  float n00 = dot(g00, f);",
    "  float n10 = dot(g10, f - vec2(1.0, 0.0));",
    "  float n01 = dot(g01, f - vec2(0.0, 1.0));",
    "  float n11 = dot(g11, f - vec2(1.0));",
    "  float value = mix(mix(n00, n10, u.x), mix(n01, n11, u.x), u.y);",
    "  vec2 gradient = mix(mix(g00, g10, vec2(u.x)), mix(g01, g11, vec2(u.x)), vec2(u.y))",
    "    + (du * vec2(mix(n10 - n00, n11 - n01, u.y), mix(n01 - n00, n11 - n10, u.x)));",
    "  return vec3(value, gradient);",
    "}",
    "",
    "float waterGlint(vec3 shadeNormal) {",
    "  vec2 warpPos = (vGlint * 0.0625) + (vec2(0.10, -0.06) * uTime);",
    "  vec2 warp = vec2(rippleNoise(warpPos, 256.0).x,",
    "                   rippleNoise(warpPos + vec2(73.2, 19.7), 256.0).x) * 1.6;",
    "  vec2 p1 = ((vGlint + (vec2(0.65, -0.37) * uTime)) + warp) * 0.09375;",
    "  vec2 p2 = (((vGlint + (vec2(-0.43, 0.58) * uTime)) - (warp * 0.6)) * 0.328125)",
    "           + vec2(23.7, 57.2);",
    "  vec2 slope = (rippleNoise(p1, 384.0).yz * 0.36) + (rippleNoise(p2, 1344.0).yz * 0.2);",
    "  // Engine slope.xy is XY with up = Z, so the normal is (slope * -1.875, 1).",
    "  // Y-up: up component is Y. slope was computed in engine XY = viewer XZ.",
    "  vec3 rippleNormal = normalize(vec3(slope.x * -1.875, 1.0, slope.y * -1.875));",
    "  vec3 viewDirection = normalize(cameraPosition - vWorld);",
    "  vec3 halfVector = uLightDir + viewDirection;",
    "  vec3 halfDirection = halfVector / vec3(max(length(halfVector), 1e-5));",
    "  float alignment = dot(rippleNormal, halfDirection);",
    "  float edgeWidth = max(0.5 * fwidth(alignment), 1e-5);",
    "  float mask = smoothstep(0.9935 - edgeWidth, 0.9935 + edgeWidth, alignment);",
    "  vec4 footprint = vec4(fwidth(p1), fwidth(p2));",
    "  float maxFootprint = max(max(footprint.x, footprint.y), max(footprint.z, footprint.w));",
    "  mask *= (1.0 - smoothstep(0.2, 0.6, maxFootprint));",
    "  float viewDepth = -(viewMatrix * vec4(vWorld, 1.0)).z;",
    "  float fogDistance = max(uFogDistance, 1.0);",
    "  mask *= (1.0 - smoothstep(0.35 * fogDistance, 0.9 * fogDistance, viewDepth));",
    "  float lightStrength = dot(uLightColor, vec3(0.2126, 0.7152, 0.0722));",
    "  float daylight = smoothstep(0.06, 0.45, lightStrength);",
    "  // step(0.9, surfaceNormal.z) in Z-up → the up component, which is Y here.",
    "  float surfaceVisibility = step(0.9, shadeNormal.y) * step(0.0, dot(shadeNormal, viewDirection));",
    "  return (mask * daylight) * surfaceVisibility;",
    "}",
    "",
    "void main() {",
    "  // Shading normal forced to up. Engine (0,0,1) → Y-up (0,1,0). findings :319.",
    "  vec3 shadeNormal = vec3(0.0, 1.0, 0.0);",
    "  vec3 surfaceNormal = normalize(vSurfaceNormal);",
    "",
    "  // Sky-gradient albedo. viewPos.z is negated: three.js looks down -Z,",
    "  // the game fog clamp assumes +Z in front (findings §8, terrain-shader.js:21).",
    "  vec4 viewPos = viewMatrix * vec4(vWorld, 1.0);",
    "  float viewZ = -viewPos.z;",
    "  float gradientDistance = max(1.0, uFogDistance);",
    "  float gradientT = clamp(viewZ / gradientDistance, 0.0, 1.0);",
    "  float s = log2(1.0 + (15.0 * gradientT)) / 4.0;",
    "  s = smoothstep(0.0, 1.0, s);",
    "  vec3 skyGrad = mix(uSkyColor2, uSkyColor1, s);",
    "",
    "  // 2019 shallow tint, doubled back from the half-intensity attribute.",
    "  // INFERRED join: neither source mixes these. Shallow columns take the",
    "  // map tint; deep columns stay on the traced sky gradient. vShallow is",
    "  // the same 0..1 factor the tint's green channel was built from.",
    "  vec3 tint = clamp(vColor * 2.0, 0.0, 1.0);",
    "  vec3 color = mix(skyGrad, tint, clamp(vShallow, 0.0, 1.0));",
    "",
    "  // Lambert against the forced up normal + ambient. Specular of the MACRO",
    "  // surface is the engine sunLight(); the sparkle is waterGlint, below.",
    "  // vertex_light: water.frag multiplies by inColor.w * 0.5, and the vertex",
    "  // stage already did inColor * 2, so a stored alpha of 1 yields 1. White",
    "  // BlockWater (Zone.cpp:2049) has alpha byte 255. Net scale = 1.",
    "  float ndotl = max(0.0, dot(shadeNormal, uLightDir));",
    "  vec3 light = uLightColor * ndotl + uAmbient;",
    "  // 0.5 · shadow_intensity (findings :324). uShadow is 0 without a CSM;",
    "  // the term is present so the factor is not dropped.",
    "  light *= (1.0 - ((SHADOW_HALF) * uShadowIntensity * clamp(uShadow, 0.0, 1.0)));",
    "  color = color * clamp(light, 0.0, 1.0);",
    "",
    "  // Fog, official solid/water curve, fog_strength 1 (findings :319, :321).",
    "  float maxDist = max(1.0, uFogDistance);",
    "  float t = clamp(viewZ / maxDist, 0.0, 1.0);",
    "  float k = (2.0 * maxDist) / 1024.0;",
    "  float raw = 1.0 - exp((-k) * t);",
    "  float w = raw / (1.0 - exp(-k));",
    "  w += (clamp(uLightDir.y, 0.0, 1.0) * ((w * w) - w));",
    "  w += (clamp(-uLightDir.y, 0.0, 1.0) * ((1.0 - ((1.0 - w) * (1.0 - w))) - w));",
    "  color = mix(color, uFogColor, w * clamp(uFogStrength, 0.0, 1.0));",
    "",
    "  // Desat + contrast, water.frag surfaceContrast (same tail as solid).",
    "  float gray = dot(vec3(0.299, 0.587, 0.114), color);",
    "  color.yz = mix(vec2(gray), color.yz, 0.55);",
    "  vec3 b = clamp(color, 0.0, 1.0);",
    "  color = b * b * (3.0 - b * 2.0) + max(color - 1.0, 0.0);",
    "",
    "  // Transmittance. Under the surface (engine: dot(world-cam, surfaceNormal)>0,",
    "  // Z-up; here the up axis is Y) thickness is the view-space length, converted",
    "  // back to voxels. Above the surface the game samples sceneDepthBeforeWater.",
    "  // INFERRED fallback, no depth prepass in this module: the flood column",
    "  // thickness (surface − bed), in voxels, from the same decide() heights.",
    "  float thicknessVox;",
    "  if (dot(vWorld - cameraPosition, surfaceNormal) > 0.0) {",
    "    thicknessVox = length(viewPos.xyz) / max(uWorldScale, 1e-6);",
    "  } else {",
    "    thicknessVox = max(vThick, 0.0);",
    "  }",
    "  float transmittance = exp(-0.12 * thicknessVox);",
    "  float alpha = 1.0 - (0.8 * transmittance);",
    "",
    "  // Glint composite, water.frag main. uRipple gates it for the harness.",
    "  float glint = waterGlint(surfaceNormal) * uRipple;",
    "  float combinedAlpha = glint + (alpha * (1.0 - glint));",
    "  // world_color_encoding is OPEN. The terrain port does NOT /2 on output",
    "  // (findings §8: skip encodeWorldColor unless the TAA decode also runs),",
    "  // so glintBrightness stays 1.0, not the encoding!=0 value 1.75.",
    "  float glintBrightness = 1.0;",
    "  vec3 rgb = (vec3(glintBrightness * glint) + ((color * alpha) * (1.0 - glint)))",
    "           / vec3(max(combinedAlpha, 1e-4));",
    "",
    "  // detail_alpha. The decompiled fragment main does NOT read the vertex",
    "  // outAlpha (it overwrites outColor.w from transmittance). Multiplied here",
    "  // so the traced fade is visible — INFERRED consumer.",
    "  gl_FragColor = vec4(clamp(rgb, 0.0, 1.0), clamp(combinedAlpha * vDetail, 0.0, 1.0));",
    "}",
  ].join("\n").replace("SHADOW_HALF", "0.5");

  function material(opts) {
    const THREE = global.THREE;
    if (!THREE) throw new Error("WaterRender025.material: THREE is not loaded");
    const o = opts || {};
    const color3 = (v, d) => new THREE.Color(
      v ? v[0] : d[0], v ? v[1] : d[1], v ? v[2] : d[2]);
    const m = new THREE.ShaderMaterial({
      vertexShader: VERT,
      fragmentShader: FRAG,
      uniforms: {
        uTime: { value: o.time != null ? o.time : 0 },
        uWave: { value: o.wave != null ? o.wave : 1 },
        uRipple: { value: o.ripple != null ? o.ripple : 1 },
        uSkyColor1: { value: color3(o.skyColor1, SKY_COLOR1) },
        uSkyColor2: { value: color3(o.skyColor2, SKY_COLOR2) },
        uFogColor: { value: color3(o.fogColor, FOG_COLOR) },
        uFogDistance: { value: o.fogDistance != null ? o.fogDistance : FOG_DISTANCE_NOON },
        uFogStrength: { value: o.fogStrength != null ? o.fogStrength : FOG_STRENGTH },
        uLightDir: { value: new THREE.Vector3(LIGHT_DIR[0], LIGHT_DIR[1], LIGHT_DIR[2]) },
        uLightColor: { value: new THREE.Color(LIGHT_COLOR[0], LIGHT_COLOR[1], LIGHT_COLOR[2]) },
        uAmbient: { value: new THREE.Color(AMBIENT[0], AMBIENT[1], AMBIENT[2]) },
        uShadow: { value: o.shadow != null ? o.shadow : 0 },
        uShadowIntensity: { value: o.shadowIntensity != null ? o.shadowIntensity : 0 },
        uWorldScale: { value: o.worldScale != null ? o.worldScale : 1 },
        uDetailViewDistance: { value: o.detailViewDistance != null ? o.detailViewDistance : 512 },
      },
      transparent: true,
      depthWrite: false,
      side: THREE.DoubleSide,
      extensions: { derivatives: true },
      polygonOffset: true,
      polygonOffsetFactor: -1,
      polygonOffsetUnits: -1,
    });
    return m;
  }

  /** Bind a build() result onto a three.js BufferGeometry. */
  function bindGeometry(geom, data) {
    const THREE = global.THREE;
    if (!THREE) throw new Error("WaterRender025.bindGeometry: THREE is not loaded");
    geom.setAttribute("position", new THREE.BufferAttribute(data.positions, 3));
    geom.setAttribute("normal", new THREE.BufferAttribute(data.normals, 3));
    geom.setAttribute("color", new THREE.BufferAttribute(data.colors, 3));
    geom.setAttribute("aTime", new THREE.BufferAttribute(data.times, 1));
    geom.setAttribute("aShallow", new THREE.BufferAttribute(data.shallow, 1));
    geom.setAttribute("aThick", new THREE.BufferAttribute(data.thickness, 1));
    geom.setAttribute("aGlint", new THREE.BufferAttribute(data.glint, 2));
    geom.setIndex(new THREE.BufferAttribute(data.indices, 1));
    geom.computeBoundingSphere();
    return geom;
  }

  global.WaterRender025 = {
    build: build,
    material: material,
    bindGeometry: bindGeometry,
    columnSurface: columnSurface,
    waveHeight: waveHeight,
    mapTint: mapTint,
    CONST: {
      WAVE_BASE: WAVE_BASE, WAVE_AMP: WAVE_AMP, WAVE_WRAP: WAVE_WRAP,
      EXTINCTION: EXTINCTION, FOG_STRENGTH: FOG_STRENGTH,
      FOG_DISTANCE_NOON: FOG_DISTANCE_NOON, SHADOW_DARKEN: SHADOW_DARKEN,
      SKY_COLOR1: SKY_COLOR1, SKY_COLOR2: SKY_COLOR2,
      DETAIL_FADE_START: DETAIL_FADE_START, HALF: HALF,
    },
  };
})(typeof window !== "undefined" ? window : globalThis);
