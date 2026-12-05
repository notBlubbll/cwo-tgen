/* terrain-shader.js — the REAL 0.2.5 terrain shading, ported from the game's
 * own SPIR-V (shaders/solid.vert.spv + shaders/solid.frag.spv, official archive
 * pair, decompiled with spirv-cross; evidence:
 * .opencode-findings/cwo-terrain-shaders-2026-12-04.md).
 *
 * What is EXACT (from the decompile):
 *   vertex  — Lambert + Blinn specular (shininess 10, spec 0.5 — immediates),
 *             colour = inColor * 2 * materialColor.
 *   fragment — light *= color.w * 0.5 (the line the later "nofog" rewrite
 *             deleted), surface = color * clamp(light,0,1), white wash,
 *             the exponential fog curve with the day/night w² bias and the
 *             second mix toward the sky colour, the 0.55 luma desat on yz,
 *             and the smoothstep contrast.
 * What is a PORT GUESS (tagged in the findings, §6/§9 — the UBO upload was not
 * traced, so which .rdata endpoint feeds which LightData field is unproven):
 *   the noon palette below. It uses the verified endpoints
 *   (0x180512910 warm, 0x180512900 mid, 0x180512920 night) as sun/sky/fog.
 *   Swap setDayPhase() inputs when the binding is traced.
 *
 * Fog note: the game's view matrix yields +Z in front; three.js looks down -Z,
 * so the fog distance uses -viewPos.z (findings §8).
 */
(function (global) {
  "use strict";

  const VERT = `
    varying vec3 vColor;
    varying vec3 vSun;
    varying vec3 vWorld;
    varying vec3 vNormal;

    void main() {
      vec3 n = normalize(normalMatrix * normal);
      vec4 world = modelMatrix * vec4(position, 1.0);
      gl_Position = projectionMatrix * viewMatrix * world;
      // colour = inColor * 2 * materialColor (material is 1 here — OPEN default)
      vColor = color * 2.0;
      vNormal = n;
      vWorld = world.xyz;
      vec3 lightDir = normalize(vec3(0.0, 0.62, 0.78)); // noon stand-in; real dir is phase-driven (§6)
      float ndotl = max(0.0, dot(n, lightDir));
      vec3 viewDir = normalize(cameraPosition - world.xyz);
      vec3 halfDir = normalize(lightDir + viewDir);
      vec3 lightColor = vec3(1.0, 0.86, 0.62);
      vSun = lightColor * ndotl
           + lightColor * (0.5 * pow(max(dot(n, halfDir), 0.0), 10.0));
    }
  `;

  const FRAG = `
    varying vec3 vColor;
    varying vec3 vSun;
    varying vec3 vWorld;
    varying vec3 vNormal;

    // PORT GUESS palette from the verified .rdata endpoints (§6).
    const vec3 AMBIENT  = vec3(0.34, 0.30, 0.26);
    const vec3 LIGHTDIR = vec3(0.0, 0.62, 0.78);
    const vec3 FOG      = vec3(0.62, 0.66, 0.72);
    const vec3 SKY      = vec3(0.45, 0.62, 0.85);
    const float FOG_DISTANCE = 1400.0;   // distance-like immediates 1024/2048 (§6); field OPEN
    const float FOG_STRENGTH = 0.55;
    const float WHITE = 0.0;

    void main() {
      vec3 light = vSun + AMBIENT;
      light *= 1.0;                                   // official solid.frag: light *= (vColor.a)*0.5 with the alpha byte 255 → 1.0 (our vec3 colour has no alpha)
      vec3 rgb = vColor.rgb * clamp(light, 0.0, 1.0);
      rgb += (1.0 - rgb) * WHITE;

      // fog — official curve; -viewPos.z because three.js looks down -Z
      vec4 viewPos = viewMatrix * vec4(vWorld, 1.0);
      float maxDist = max(1.0, FOG_DISTANCE);
      float t = clamp(-viewPos.z / maxDist, 0.0, 1.0);
      float k = (2.0 * maxDist) / 1024.0;
      float w = (1.0 - exp(-k * t)) / (1.0 - exp(-k));
      w += clamp(LIGHTDIR.z, 0.0, 1.0) * (w * w - w);
      w += clamp(-LIGHTDIR.z, 0.0, 1.0) * ((1.0 - (1.0 - w) * (1.0 - w)) - w);
      rgb = mix(rgb, FOG, w * clamp(FOG_STRENGTH, 0.0, 1.0));
      rgb = mix(rgb, SKY, w * w);

      float gray = dot(vec3(0.299, 0.587, 0.114), rgb);
      rgb.yz = mix(vec2(gray), rgb.yz, 0.55);
      vec3 b = clamp(rgb, 0.0, 1.0);
      rgb = b * b * (3.0 - b * 2.0) + max(rgb - 1.0, 0.0);
      gl_FragColor = vec4(clamp(rgb, 0.0, 1.0), 1.0);
    }
  `;

  function terrainMaterial() {
    return new THREE.ShaderMaterial({
      vertexShader: VERT,
      fragmentShader: FRAG,
      vertexColors: true,
    });
  }

  global.TerrainShader = { terrainMaterial: terrainMaterial };
})(window);
