/**
 * Cube World Omega — REAL 0.2.5 per-voxel mesher (standalone, viewer-side port).
 *
 * 1:1 with the game's voxel engine per:
 *   .opencode-findings/cwo-world-mesher-plasma-2026-12-05.md      ("plasma" finding)
 *   .opencode-findings/cwo-terrain-render-pipeline-2026-12-04.md  (render pipeline finding)
 *
 * What this reproduces (cite = plasma finding line numbers):
 *  - One 32^3 chunk, per-voxel face emission, NO greedy merge (quad always 1x1,
 *    plasma:243), NO coarse LOD (plasma:372-374 "Is there a lower-detail path? No.").
 *  - Early skip: centers with material in {0,1,20} emit nothing (mask 0x100003,
 *    plasma:163-175). Water (0x0A), glass-like {4,12} and every material >=0x15 proceed.
 *  - Cull decision table, verbatim logic plasma:217-243 (masks 0x100403 / 0x1412 /
 *    0x100001; air-like high bytes 0x00/0x01/0x0a/0x14):
 *      air-like center (bits {0,1,10,20}): emit iff n==0 || n==0x14 || n==center
 *                                          || n==10 || n==1  (water-vs-water CULLED,
 *                                          plasma:380 "water-vs-water interior is
 *                                          culled by n == center")
 *      glass-like center ((m & 0xF7)==4 -> {4,12}): emit iff n != center
 *      other center:  n in {0,20}    -> emit always
 *                     n in {1,4,10,12} -> emit iff n != center
 *                     n >= 0x15 (opaque) -> cull
 *  - Face ids 0..5 = +X,-X,+Y,-Y,+Z,-Z (plasma:217, terrain:144-151). Emission order
 *    per voxel: faces 1,0,3,2,5,4 (plasma:217). Normals derived from face id; the
 *    engine stores none (inPos.w = face, terrain:170) — we store them anyway for
 *    three.js materials.
 *  - Quads: 4 verts, indices (v0,v1,v2, v2,v3,v0) per quad — the only topology
 *    consistent with 1.5 idx/vert + vertexOffset=0 (plasma:335,404; writer OPEN §3.8).
 *    Winding chosen CCW-from-outside; engine corner order within the quad is
 *    INFERRED (stack-geometry ambiguity, plasma:251) — visually identical either way
 *    once normals are explicit.
 *  - AO kernel 1 (FUN_180362240, plasma:253-297): half-width-3 tangent box, linear
 *    weight ramp (3-d)/3, sky samples = material high byte in {0x00,0x01,0x0a,0x14}
 *    (after sea-level substitution, plasma:281), lift = 1.5 - 0.5*skyFraction,
 *    m_i = sky*base_i/127, amb = (1-lift)*luma(m) with 0.299/0.587/0.114,
 *    out = lift*m + amb, byte = out>2 ? 254 : clamp(trunc(out*127),0,..).
 *    Result written into the vertex colour at HALF intensity (byte 127 = full;
 *    solid.vert doubles: outColor = inColor*2.0, terrain:191).
 *    NOTE: exact AVX combine order of the ramp is INFERRED (plasma:279,417);
 *    the possible 0.5 floor on skyFraction is UNCERTAIN (plasma:287,418) — omitted.
 *  - AO kernel 2 (grid-alpha, plasma:299-315): writes the COLOUR ALPHA channel
 *    (gridAOCoefficient used by solid.frag). Not representable in a 3-channel
 *    three.js colour attribute and its grid semantics are partly OPEN
 *    (plasma:130,423) — NOT implemented here. Deviation tagged.
 *  - Sea-level substitution (plasma:109-119): vertical coord < 501 and sampled
 *    material in {0x00,0x14} => treated as water 0x0A. Applied to out-of-volume
 *    reads below the assumed sea level. Our buildChunk() has no vertical anchor
 *    (chunkY), so "below sea level" is assumed true for y<0 reads — INFERRED
 *    (vertical anchoring to header+0x18 is itself OPEN, plasma:423).
 *  - Visibility gate (draw.comp, plasma:349-370): material-pass match (caller's
 *    job: one mesh per material family) AND indexCount>0 (we return empty arrays
 *    when nothing emits) AND frustum sphere test (bounds.w*maxScale vs 6 planes)
 *    AND, on detail passes only: length(center.xy) - radius >= detail_view_distance
 *    => drop ENTIRELY (horizontal XY distance from the camera-rebased origin,
 *    edge-inclusive). Shadow cascades add radius >= 0.05*2^k (plasma:369) — see
 *    shadowVisible(). No coarse LOD exists anywhere.
 */
(function (global) {
  "use strict";

  const CHUNK = 32;                    // chunk = 32^3 (terrain:289)
  const AIRLIKE_MASK = 0x100403;       // bits {0,1,10,20} (plasma:222)
  const TRANSPARENT_SPECIAL_MASK = 0x1412; // bits {1,4,10,12} (plasma:230)
  const ALWAYS_EMIT_MASK = 0x100001;   // bits {0,20} (plasma:231)
  const EARLY_SKIP_MASK = 0x100003;    // bits {0,1,20} skip-centers (plasma:163-175)
  const MAT_AIR = 0, MAT_WATER = 10, MAT_GLASS = 4, MAT_METAL = 12;
  const SKY_BYTES = new Set([0x00, 0x01, 0x0a, 0x14]); // AO sky classes (plasma:281)
  const SEA_LEVEL = 501;               // 0x1F5 (plasma:114) — absolute-Y context only
  const FACE_ORDER = [1, 0, 3, 2, 5, 4]; // emission order (plasma:217)
  // face id -> normal (plasma:217 / terrain:144-151: 0=+X 1=-X 2=+Y 3=-Y 4=+Z 5=-Z)
  const FACE_NORMALS = [
    [1, 0, 0], [-1, 0, 0], [0, 1, 0], [0, - 1, 0], [0, 0, 1], [0, 0, -1],
  ];
  // Quad corners as offsets from the voxel origin, CCW seen from outside.
  // Corner ORDER within the engine quad is INFERRED (plasma:251); face-1 example
  // corner pack quoted at terrain:153-161 (x/y/z + faceId byte 3).
  const FACE_CORNERS = [
    [[1, 0, 0], [1, 1, 0], [1, 1, 1], [1, 0, 1]], // 0: +X
    [[0, 0, 0], [0, 0, 1], [0, 1, 1], [0, 1, 0]], // 1: -X
    [[0, 1, 0], [0, 1, 1], [1, 1, 1], [1, 1, 0]], // 2: +Y
    [[0, 0, 0], [1, 0, 0], [1, 0, 1], [0, 0, 1]], // 3: -Y
    [[0, 0, 1], [1, 0, 1], [1, 1, 1], [0, 1, 1]], // 4: +Z
    [[0, 0, 0], [0, 1, 0], [1, 1, 0], [1, 0, 0]], // 5: -Z
  ];
  // AO kernel 1: tangent half-width 3 (plasma:272-279); normal axis spans -1..0,
  // mirrored to 0..+1 on positive-sign faces (magnitudes verified, roles INFERRED).
  const AO_HALF = 3;

  function isAirLike(m) { return m < 0x15 && ((AIRLIKE_MASK >> (m & 0x1f)) & 1) !== 0; }

  /** The exact cull test (plasma:217-243). Returns true => emit the face. */
  function faceEmits(centerMat, nbrMat) {
    const c = centerMat & 0xff, n = nbrMat & 0xff;
    if (isAirLike(c)) {
      // air-like center: emit iff n==0 || n==0x14 || n==c || n==10 || n==1
      if (n === 0 || n === 0x14) return true;
      if (n === c) return false;              // water-vs-water culled (plasma:380)
      return n === 10 || n === 1;
    }
    if ((c & 0xf7) === 4) {                   // glass-like {4,12}
      return n !== c;
    }
    if (n < 0x15) {
      if (((ALWAYS_EMIT_MASK >> (n & 0x1f)) & 1) !== 0) return true;       // {0,20}
      if (((TRANSPARENT_SPECIAL_MASK >> (n & 0x1f)) & 1) !== 0) return n !== c; // {1,4,10,12}
    }
    return false;                             // opaque neighbour (n >= 0x15) culls
  }

  /**
   * Build one 32^3 chunk.
   * @param {number} chunkX chunk grid X (positions stay chunk-local 0..32;
   *        the caller places the chunk via matrix + integer shift, terrain:163-168)
   * @param {number} chunkZ chunk grid Z
   * @param {object} provider
   *        height(x, z)   -> surface height in VOXEL units for world column (x,z);
   *                         voxels y < floor(height) are solid. Clamped to 0..32.
   *        material(x, z) -> material id 0..20 for the solid voxels of that column
   *        colour(x, z)   -> [r,g,b] 0..255 albedo (raw voxel-word low 24 bits
   *                         equivalent, plasma:176-184)
   *        waterHeight(x, z) [OPTIONAL] -> water fills solidH..floor(waterHeight)
   *                         as material 10. Without it, above-height is air.
   *        All callbacks receive INTEGER WORLD coords (chunkX*32 + localX, ...),
   *        so neighbour chunks stitch seamlessly.
   * @returns {{positions:Float32Array, normals:Float32Array, colors:Float32Array,
   *            indices:Uint32Array, faceIds:Uint8Array, chunkCenter:number[],
   *            radius:number, quadCount:number}}
   *          positions/normals/colors/indexCount are EMPTY when nothing emits
   *          (the GPU gate requires indexCount>0, plasma:356).
   */
  function buildChunk(chunkX, chunkZ, provider) {
    const ox = chunkX * CHUNK, oz = chunkZ * CHUNK;

    // ---- synthesised 3D volume over [-4..35]^3 (AO box needs margin) -------------
    // materialGrid[gx+4 + (gz+4)*40 + (gy+4)*1600] ; -1 sentinel unused.
    const N = 40, STRIDE_Y = N * N;
    const grid = new Uint8Array(N * N * N);
    for (let gz = -4; gz < 36; gz++) {
      for (let gx = -4; gx < 36; gx++) {
        const wx = ox + gx, wz = oz + gz;
        let h = Math.floor(provider.height(wx, wz));
        if (!(h >= 0)) h = 0;
        if (h > CHUNK) h = CHUNK;
        const mat = provider.material(wx, wz) & 0xff;
        let wh = provider.waterHeight ? Math.floor(provider.waterHeight(wx, wz)) : 0;
        if (wh > CHUNK) wh = CHUNK;
        for (let gy = -4; gy < 36; gy++) {
          let m;
          if (gy < 0) {
            // Out-of-world vertical read below sea level => sea fill 0x0A
            // (plasma:109-119). INFERRED: buildChunk has no absolute-Y anchor;
            // y<0 here is assumed below SEA_LEVEL=501.
            m = MAT_WATER;
          } else if (gy >= CHUNK) {
            m = MAT_AIR; // above chunk: provider height clamps at 32 anyway
          } else if (gy < h) {
            m = mat;
          } else if (gy < wh) {
            m = MAT_WATER;
          } else {
            m = MAT_AIR;
          }
          grid[(gx + 4) + (gz + 4) * N + (gy + 4) * STRIDE_Y] = m;
        }
      }
    }
    const sample = (x, y, z) => grid[(x + 4) + (z + 4) * N + (y + 4) * STRIDE_Y];

    // ---- emit walk ------------------------------------------------------------------
    const positions = [], normals = [], colors = [], indices = [], faceIds = [];
    let quads = 0;

    for (let y = 0; y < CHUNK; y++) {
      for (let z = 0; z < CHUNK; z++) {
        for (let x = 0; x < CHUNK; x++) {
          const cm = sample(x, y, z);
          // Early skip: centers {0,1,20} emit nothing (plasma:163-175)
          if (cm <= 0x14 && ((EARLY_SKIP_MASK >> (cm & 0x1f)) & 1) !== 0) continue;

          const col = provider.colour(ox + x, oz + z); // [r,g,b] 0..255
          const br = col[0] & 0xff, bg = col[1] & 0xff, bb = col[2] & 0xff;

          for (let fi = 0; fi < 6; fi++) {
            const face = FACE_ORDER[fi];
            // neighbour fetch (same segment/sea-level machinery, plasma:217-221)
            const nAxis = face >> 1, nSign = (face & 1) === 0 ? 1 : -1;
            const nx = x + (nAxis === 0 ? nSign : 0);
            const ny = y + (nAxis === 1 ? nSign : 0);
            const nz = z + (nAxis === 2 ? nSign : 0);
            if (!faceEmits(cm, sample(nx, ny, nz))) continue;

            // --- AO kernel 1 for the 4 corners (plasma:270-297) ---------------------
            // Sky-visibility box: tangent axes +-3, normal slices {0, nSign}.
            const t1 = (nAxis + 1) % 3, t2 = (nAxis + 2) % 3;
            const base = positions.length / 3;
            const corners = FACE_CORNERS[face];
            for (let ci = 0; ci < 4; ci++) {
              const cx = x + corners[ci][0], cy = y + corners[ci][1], cz = z + corners[ci][2];
              let W = 0, A = 0;
              for (let da = -AO_HALF; da <= AO_HALF; da++) {
                for (let db = -AO_HALF; db <= AO_HALF; db++) {
                  // linear falloff inside the +-3 box (plasma:281; exact combine INFERRED)
                  const d = Math.max(Math.abs(da), Math.abs(db));
                  const w = (3.0 - d) / 3.0;
                  if (w <= 0) continue;
                  for (let ns = 0; ns < 2; ns++) {
                    const off = ns === 0 ? 0 : nSign;
                    const sp = [cx, cy, cz];
                    sp[t1] += da; sp[t2] += db; sp[nAxis] += off;
                    W += w;
                    if (SKY_BYTES.has(sample(sp[0], sp[1], sp[2]))) A += w;
                  }
                }
              }
              const sky = W > 0 ? A / W : 1; // threshold 0<W (plasma:286); 0.5-floor UNCERTAIN
              const lift = 1.5 - 0.5 * sky;                        // plasma:288
              const mr = sky * br / 127.0, mg = sky * bg / 127.0, mb = sky * bb / 127.0;
              const amb = (1.0 - lift) * (0.299 * mr + 0.587 * mg + 0.114 * mb);
              const chan = (m) => {
                const out = lift * m + amb;                        // plasma:292
                return out > 2.0 ? 254 : (out < 0 ? 0 : Math.trunc(out * 127.0));
              };
              // HALF intensity: byte 127 = full, shader doubles (terrain:184-191)
              positions.push(cx, cy, cz);
              colors.push(chan(mr) / 255, chan(mg) / 255, chan(mb) / 255);
              normals.push(FACE_NORMALS[face][0], FACE_NORMALS[face][1], FACE_NORMALS[face][2]);
              faceIds.push(face);
            }
            // indices: (v0,v1,v2, v2,v3,v0) — plasma:335,404 (writer OPEN, pattern pinned)
            indices.push(base, base + 1, base + 2, base + 2, base + 3, base);
            quads++;
          }
        }
      }
    }

    const nVerts = positions.length / 3;
    // Bounding sphere for the whole 32^3 chunk: 16*sqrt(3) (Mesh.bounds, plasma:213)
    const radius = 16 * Math.sqrt(3);
    return {
      positions: new Float32Array(positions),
      normals: new Float32Array(normals),
      colors: new Float32Array(colors),
      indices: new Uint32Array(indices),
      faceIds: new Uint8Array(faceIds),
      chunkCenter: [ox + CHUNK / 2, CHUNK / 2, oz + CHUNK / 2],
      radius,
      quadCount: quads,
    };
  }

  /**
   * Per-frame visibility gate (draw.comp, plasma:349-370).
   * CPU-side stand-in for: material-pass match (caller filters meshes by material
   * family) AND indexCount>0 (caller checks mesh.quadCount>0) AND the frustum
   * sphere test AND the detail_view_distance drop.
   *
   * @param {number[]} center  chunk center in WORLD coords (camera-rebased inside)
   * @param {number} radius    bounding-sphere radius (bounds.w)
   * @param {number[]} camPos  camera world position
   * @param {number} detailViewDistance  Constants.detail_view_distance; pass
   *        Infinity on non-detail (main solid/water) passes — the engine only
   *        applies this rule when detailDistanceLimited != 0 (plasma:362-363).
   * @param {object} [opts] { maxScale (bounds.w*scale, default 1),
   *                          planes: Float32Array(24) six world-space frustum
   *                          planes [nx,ny,nz,d] — omit to skip the frustum test }
   */
  function visible(center, radius, camPos, detailViewDistance, opts) {
    opts = opts || {};
    const scale = opts.maxScale != null ? opts.maxScale : 1;
    const sr = radius * scale;
    // camera-rebased center (plasma:360)
    const rx = center[0] - camPos[0], ry = center[1] - camPos[1], rz = center[2] - camPos[2];
    // detail passes: horizontal XY distance, edge-of-sphere inclusive, dropped ENTIRELY
    // (plasma:362-363,368)
    if (isFinite(detailViewDistance) && (Math.hypot(rx, ry) - sr) >= detailViewDistance) return false;
    // frustum sphere test: dist < -radius => out (plasma:364-367, draw.comp 162-173)
    if (opts.planes) {
      const p = opts.planes;
      for (let i = 0; i < 6; i++) {
        const dist = p[i * 4] * center[0] + p[i * 4 + 1] * center[1] +
                     p[i * 4 + 2] * center[2] + p[i * 4 + 3];
        if (dist < -sr) return false;
      }
    }
    return true;
  }

  /** Shadow-cascade gate: extra size requirement radius >= 0.05*2^k (plasma:369). */
  function shadowVisible(center, radius, cascade, camPos, detailViewDistance, opts) {
    if (radius < 0.05 * Math.pow(2, cascade)) return false;
    return visible(center, radius, camPos, detailViewDistance, opts);
  }

  /** Material high byte -> pipeline id (plasma:185-193): 0xC->1, 0xA->4, 4->1, else 0. */
  function pipelineOf(material) {
    const m = material & 0xff;
    if (m === 0xc) return 1;
    if (m === 0xa) return 4;
    if (m === 4) return 1;
    return 0;
  }

  global.VoxelMesher025 = {
    CHUNK,
    FACE_NORMALS,
    faceEmits,
    buildChunk,
    visible,
    shadowVisible,
    pipelineOf,
  };
})(typeof window !== "undefined" ? window : globalThis);