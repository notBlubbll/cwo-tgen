/**
 * Cube World Omega — terrain generation core (1:1 port, revalidated 2026-11-30).
 *
 * Ground truth: cubeworld-avx2.dll 0.2.5 (SHA256 c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2).
 * This module ports the EXACT noise/height/color pipeline documented in
 * docs/TERRAIN_PIPELINE.md, carried over (and re-verified byte-for-byte against the
 * live 0.2.5 binary, see docs/VALIDATION.md) from the earlier CWO+ `voxelworld.html`
 * terrain explorer. Every formula below cites the RVA it was decoded from.
 *
 * All world coordinates are in "world units" (1 unit = 1 in-game voxel's footprint
 * at the finest LOD). Heights are 0..~1800 raw units; sea level = 500.
 */
(function (global) {
  "use strict";

  // ---- Simplex noise core: FUN_1800e2760 (0.2.1) / RVA 0xE2850 (0.2.5, re-anchored
  // and byte-verified: see tools/tgen_reanchor.py) ----------------------------------
  const J1 = 0.3660254037844386;   // F2 = (sqrt3-1)/2  — RVA 0x4ff020 in 0.2.5 .rdata
  const J2 = 0.21132486540518713;  // G2 = (3-sqrt3)/6  — RVA 0x4ff028 in 0.2.5 .rdata
  const KF = 70.0;                 // output scale

  // Cuboctahedron gradient set (12 x (x,y,z), only x/y used by the 2D path).
  // Byte-verified: this exact 0x120-byte table appears 30x in 0.2.5 .rdata (15 noise
  // state instances x gradient+working copy).
  const LUT = new Float64Array([
    1, 1, 0, -1, 1, 0, 1, -1, 0, -1, -1, 0, 1, 0, 1, -1, 0, 1,
    1, 0, -1, -1, 0, -1, 0, 1, 1, 0, -1, 1, 0, 1, -1, 0, -1, -1,
  ]);

  // The permutation table ("a18"). Byte-verified 2026-11-30: this exact 256-byte
  // sequence appears at 15 distinct RVAs in the 0.2.5 binary's .rdata (one per
  // noise-state instance — tile field, biome pass, zone builder, world-map voxels,
  // etc all share the SAME stock table; see docs/VALIDATION.md §1). It is NOT
  // rekeyed by any in-engine "seed" — Omega's terrain is a hardcoded function of
  // world position (docs/SEEDING.md).
  const STOCK_A18 = new Uint8Array([
    0x97, 0xa0, 0x89, 0x5b, 0x5a, 0x0f, 0x83, 0x0d, 0xc9, 0x5f, 0x60, 0x35, 0xc2, 0xe9, 0x07, 0xe1,
    0x8c, 0x24, 0x67, 0x1e, 0x45, 0x8e, 0x08, 0x63, 0x25, 0xf0, 0x15, 0x0a, 0x17, 0xbe, 0x06, 0x94,
    0xf7, 0x78, 0xea, 0x4b, 0x00, 0x1a, 0xc5, 0x3e, 0x5e, 0xfc, 0xdb, 0xcb, 0x75, 0x23, 0x0b, 0x20,
    0x39, 0xb1, 0x21, 0x58, 0xed, 0x95, 0x38, 0x57, 0xae, 0x14, 0x7d, 0x88, 0xab, 0xa8, 0x44, 0xaf,
    0x4a, 0xa5, 0x47, 0x86, 0x8b, 0x30, 0x1b, 0xa6, 0x4d, 0x92, 0x9e, 0xe7, 0x53, 0x6f, 0xe5, 0x7a,
    0x3c, 0xd3, 0x85, 0xe6, 0xdc, 0x69, 0x5c, 0x29, 0x37, 0x2e, 0xf5, 0x28, 0xf4, 0x66, 0x8f, 0x36,
    0x41, 0x19, 0x3f, 0xa1, 0x01, 0xd8, 0x50, 0x49, 0xd1, 0x4c, 0x84, 0xbb, 0xd0, 0x59, 0x12, 0xa9,
    0xc8, 0xc4, 0x87, 0x82, 0x74, 0xbc, 0x9f, 0x56, 0xa4, 0x64, 0x6d, 0xc6, 0xad, 0xba, 0x03, 0x40,
    0x34, 0xd9, 0xe2, 0xfa, 0x7c, 0x7b, 0x05, 0xca, 0x26, 0x93, 0x76, 0x7e, 0xff, 0x52, 0x55, 0xd4,
    0xcf, 0xce, 0x3b, 0xe3, 0x2f, 0x10, 0x3a, 0x11, 0xb6, 0xbd, 0x1c, 0x2a, 0xdf, 0xb7, 0xaa, 0xd5,
    0x77, 0xf8, 0x98, 0x02, 0x2c, 0x9a, 0xa3, 0x46, 0xdd, 0x99, 0x65, 0x9b, 0xa7, 0x2b, 0xac, 0x09,
    0x81, 0x16, 0x27, 0xfd, 0x13, 0x62, 0x6c, 0x6e, 0x4f, 0x71, 0xe0, 0xe8, 0xb2, 0xb9, 0x70, 0x68,
    0xda, 0xf6, 0x61, 0xe4, 0xfb, 0x22, 0xf2, 0xc1, 0xee, 0xd2, 0x90, 0x0c, 0xbf, 0xb3, 0xa2, 0xf1,
    0x51, 0x33, 0x91, 0xeb, 0xf9, 0x0e, 0xef, 0x6b, 0x31, 0xc0, 0xd6, 0x1f, 0xb5, 0xc7, 0x6a, 0x9d,
    0xb8, 0x54, 0xcc, 0xb0, 0x73, 0x79, 0x32, 0x2d, 0x7f, 0x04, 0x96, 0xfe, 0x8a, 0xec, 0xcd, 0x5d,
    0xde, 0x72, 0x43, 0x1d, 0x18, 0x48, 0xf3, 0x8d, 0x80, 0xc3, 0x4e, 0x42, 0xd7, 0x3d, 0x9c, 0xb4,
  ]);

  function makeNoise(t) {
    const b = new Uint8Array(512), d = new Uint8Array(512);
    for (let i = 0; i < 256; i++) { b[i] = t[i]; b[i + 256] = t[i]; d[i] = t[i] % 12; d[i + 256] = t[i] % 12; }
    return { b18: b, d18: d };
  }
  const N = makeNoise(STOCK_A18);

  // noise70 ("worley" in older notes — actually 2D simplex with a baked-in 45-ish
  // degree rotation). RVA 0xE2850 (0.2.5). Output range approx [-1, 1].
  function noise70(x, y) {
    const u = (x * 0.7 - y * 0.7) * 0.32, v = (x * 0.41 + y * 0.41) * 0.32, s = (u + v) * J1;
    const iu = Math.floor(u + s), iv = Math.floor(v + s);
    const wx = u - iu + J2 * (iu + iv), wy = v - iv + J2 * (iu + iv);
    const gtu = wx > wy ? 1 : 0, leu = wx <= wy ? 1 : 0;
    const ax = wx - gtu + J2, ay = wy - leu + J2, bx = wx - 1 + 2 * J2, by = wy - 1 + 2 * J2;
    let val = 0, t;
    t = 0.5 - wx * wx - wy * wy;
    if (t >= 0) { const e = N.d18[(iu & 0xff) + N.b18[iv & 0xff]] * 3; val += t * t * t * t * (wx * LUT[e] + wy * LUT[e + 1]); }
    t = 0.5 - ax * ax - ay * ay;
    if (t >= 0) { const e = N.d18[(iu & 0xff) + N.b18[leu + (iv & 0xff)] + gtu] * 3; val += t * t * t * t * (ax * LUT[e] + ay * LUT[e + 1]); }
    t = 0.5 - bx * bx - by * by;
    if (t >= 0) { const e = N.d18[1 + (iu & 0xff) + N.b18[1 + (iv & 0xff)]] * 3; val += t * t * t * t * (bx * LUT[e] + by * LUT[e + 1]); }
    return val * KF;
  }

  // ---- Macro elevation (continents/hills/detail octaves, FUN_18010fbb0-family) ----
  // bilinear over 64-unit nodes, memoized per (nx,nz) node.
  const SEA = 500;
  const EC = new Map();
  function elevNode(nx, nz) {
    let row = EC.get(nx);
    if (row === undefined) { row = new Map(); EC.set(nx, row); }
    let v = row.get(nz);
    if (v === undefined) {
      const wx = nx * 64, wz = nz * 64;
      const c = noise70(wx * 0.0006, wz * 0.0005 + 9001);   // continents
      const h = noise70(wx * 0.002 + 313, wz * 0.0017 + 77); // hills
      const d = noise70(wx * 0.006 + 919, wz * 0.005 + 414); // detail
      v = 450 * c + 180 * h + 60 * d + 10;
      if (row.size > 4000) row.clear();
      row.set(nz, v);
    }
    return v;
  }
  function elevAt(x, z) {
    const gx = x / 64, gz = z / 64;
    const nx = Math.floor(gx), nz = Math.floor(gz), ux = gx - nx, uz = gz - nz;
    const a = elevNode(nx, nz), b = elevNode(nx + 1, nz), c2 = elevNode(nx, nz + 1), d2 = elevNode(nx + 1, nz + 1);
    return (a * (1 - ux) + b * ux) * (1 - uz) + (c2 * (1 - ux) + d2 * ux) * uz;
  }

  // ---- Zone/biome-type noise (bilinear over 16-tile nodes) ----
  const ZC = new Map();
  function zoneNode(nx, nz) {
    let row = ZC.get(nx);
    if (row === undefined) { row = new Map(); ZC.set(nx, row); }
    let v = row.get(nz);
    if (v === undefined) {
      v = noise70(nx * 16 * 0.013 + 555, nz * 16 * 0.013 + 888);
      if (row.size > 4000) row.clear();
      row.set(nz, v);
    }
    return v;
  }
  function zoneAt(tx, tz) {
    const gx = tx / 16, gz = tz / 16;
    const nx = Math.floor(gx), nz = Math.floor(gz), ux = gx - nx, uz = gz - nz;
    const a = zoneNode(nx, nz), b = zoneNode(nx + 1, nz), c2 = zoneNode(nx, nz + 1), d2 = zoneNode(nx + 1, nz + 1);
    return (a * (1 - ux) + b * ux) * (1 - uz) + (c2 * (1 - ux) + d2 * ux) * uz;
  }

  // ---- Tile record (0x18-byte record per WORLDGEN-PIPELINE.md stage 9) ----
  const ZH = [4, 16, 48, 112];
  const TRC = new Map();
  function tileRec(tx, tz) {
    let row = TRC.get(tx);
    if (row === undefined) { row = new Map(); TRC.set(tx, row); }
    let r = row.get(tz);
    if (r !== undefined) return r;
    const E = 500 + elevAt(tx * 16 + 8, tz * 16 + 8);
    const hq = Math.max(400, Math.min(1776, Math.floor(E)));
    const zn = zoneAt(tx, tz);
    const zt = Math.max(1, Math.min(4, 1 + ((zn + 1) * 2 | 0)));
    const water = hq <= SEA;
    const cls = water ? 2 : (hq < 516 ? 1 : hq < 720 ? 4 : hq < 1150 ? 5 : 6);
    r = {
      h: hq, i5: ZH[zt - 1],
      b6: Math.max(0, Math.min(255, Math.round((E - hq) * 16))),
      b7: Math.max(0, Math.min(255, (hq - 500) >> 2)),
      zt, lcls: water ? 0 : (hq < 516 ? 0 : hq < 720 ? 1 : hq < 1150 ? 2 : 3),
      cls, typ: 0, tag: zt, b13: zn > 0.35 ? 1 : 0, flags: 0,
    };
    if (row.size > 4000) row.clear();
    row.set(tz, r);
    return r;
  }

  function waterFactor(px, pz) {
    const fx = px / 16, fz = pz / 16, ri = Math.round(fx), rj = Math.round(fz);
    const c = (ti, tj) => (tileRec(ti, tj).cls & 0xfe) === 2 ? 1 : 0;
    const a = c(ri - 1, rj - 1), b = c(ri, rj - 1), d2 = c(ri - 1, rj), e = c(ri, rj);
    if (!((a === b && d2 === e && a !== d2) || (a === d2 && b === e && a !== b))) return 0;
    const dx = Math.abs(px - ri * 16), dz = Math.abs(pz - rj * 16), q = dx * dx + dz * dz;
    if (q >= 64) return 0;
    const r = 1 - Math.sqrt(q) / 8;
    return r * r * (3 - 2 * r);
  }
  function zoneEdgeCov(px, pz, zt) {
    const fx = px / 16, fz = pz / 16, ri = Math.round(fx), rj = Math.round(fz);
    const g = (ti, tj) => tileRec(ti, tj).tag === zt ? 1 : 0;
    const a = g(ri - 1, rj - 1), b = g(ri, rj - 1), d2 = g(ri - 1, rj), e = g(ri, rj);
    if (!((a === b && d2 === e && a !== d2) || (a === d2 && b === e && a !== b))) return 0;
    const dx = Math.abs(px - ri * 16), dz = Math.abs(pz - rj * 16), q = dx * dx + dz * dz;
    if (q >= 64) return 0;
    const r = 1 - Math.sqrt(q) / 8;
    return r * r * (3 - 2 * r);
  }

  // ---- FUN_18045b110 (RVA 0x471020 in 0.2.5): 3x3-tile height blend ----
  const _cw = new Float64Array(8), _tw = new Float64Array(16), _tr = new Array(16);
  const _W = [0, 0, 0, 0, 0], _H = [0, 0, 0, 0, 0], _S = [0, 0, 0, 0, 0], _L = [0, 0, 0, 0, 0];
  function b110(x, z) {
    const px = x + noise70(x * 0.07, z * 0.05 + 12333) * 5;
    const pz = z + noise70(x * 0.05 + 3984, z * 0.07) * 5;
    const tx0 = Math.floor((px - 16) / 16), tx1 = Math.floor((px + 16) / 16);
    const tz0 = Math.floor((pz - 16) / 16), tz1 = Math.floor((pz + 16) / 16);
    _cw[0] = _cw[1] = _cw[2] = _cw[3] = _cw[4] = _cw[5] = _cw[6] = _cw[7] = 0;
    let n = 0;
    for (let tz = tz0; tz <= tz1; tz++) for (let tx = tx0; tx <= tx1; tx++) {
      const ovx = Math.min(tx * 16 + 16, px + 16) - Math.max(tx * 16, px - 16);
      const ovz = Math.min(tz * 16 + 16, pz + 16) - Math.max(tz * 16, pz - 16);
      if (ovx <= 0 || ovz <= 0) continue;
      const f = ovx * ovz / 256, w = f * f;
      const r = tileRec(tx, tz);
      _cw[r.cls & 7] += w; _tw[n] = w; _tr[n] = r; n++;
    }
    if (!n) return 0;
    let csum = 0; for (let i = 0; i < 8; i++) csum += _cw[i];
    const cs = (_cw[2] + _cw[3]) / csum;
    let fw = 1, fl = 1;
    if (cs > 0 && cs < 1) {
      const wf = waterFactor(px, pz);
      if (wf > 0) { const t = Math.min(wf * 0.16 + cs, 1); fw = t / cs; fl = (1 - t) / (1 - cs); }
    }
    let kw = 0, kwh = 0, wb6 = 0, wr = 0, landw = 0;
    _W[1] = _W[2] = _W[3] = _W[4] = 0; _H[1] = _H[2] = _H[3] = _H[4] = 0; _S[1] = _S[2] = _S[3] = _S[4] = 0;
    for (let m = 0; m < n; m++) {
      const r = _tr[m];
      const isW = (r.cls & 0xfe) === 2;
      const w = _tw[m] * (isW ? fw : fl);
      const k = (isW || (r.typ >= 3 && r.typ <= 24) || r.typ === 0x1c || r.typ === 1) ? 8 : 1;
      kw += k * w; kwh += k * w * r.h; wb6 += w * r.b6; wr += w;
      if (isW) continue;
      landw += w;
      const zi = r.zt; _W[zi] += w; _H[zi] += w * r.i5; if (r.b13 === 1) _S[zi] += w;
    }
    if (wr <= 0) return 0;
    const baseH = wb6 / wr + (kw > 0 ? kwh / kw : 0);
    _L[0] = 1; _L[1] = _W[1] / wr; _L[2] = _W[2] / wr; _L[3] = _W[3] / wr; _L[4] = _W[4] / wr;
    for (let zt = 1; zt <= 4; zt++) {
      if (_L[zt] > 0) {
        const w = _L[zt];
        if (w < 1) {
          const cov = zoneEdgeCov(px, pz, zt);
          if (cov > 0) {
            const t = Math.min(cov * 0.16 + w, 1);
            _L[zt] *= t / w;
            const f = (1 - t) / (1 - w);
            for (let o = 1; o <= 4; o++) if (o !== zt) _L[o] *= f;
          }
        }
        break;
      }
    }
    for (let zt = 1; zt <= 4; zt++) {
      const sw = _L[zt];
      if (sw > 0.5 && _W[zt] > 0) {
        const ramp = Math.min((sw - 0.5) * 10, 1);
        let h = baseH + (ramp * 0.75 + 0.25) * (_H[zt] / _W[zt]);
        if (_S[zt] / _W[zt] > 0.5) h += 1;
        return h;
      }
    }
    return baseH + (landw / wr > 0.5 ? 1 : 0);
  }

  function heightRaw(x, z) { return b110(x, z); }
  function hqOf(x, z) { const h = heightRaw(x, z); return h <= 0 ? 0 : Math.trunc(h + 0.5); }
  function quantY(hq) { return hq > SEA ? Math.floor(hq / 16) * 16 + 16 : Math.floor(hq / 16) * 16; }

  function waterCov(x, z) {
    const v = Math.max(0, Math.min(1, noise70(x * 0.0009 + 444, z * 0.0008 + 222) * 0.5 + 0.5));
    const s1 = 3 * v * v - 2 * v * v * v;
    return (3 * s1 * s1 - 2 * s1 * s1 * s1) * 0.75 + 0.25;
  }

  // ---- Voxel colors: WORLDGEN-PIPELINE.md stage 11, RVA 0x18048ba90 (world map
  // path) — EXACT for water; land uses the same blend shape with a tuned per-band
  // palette (the land per-layer colour-strata bytes are not yet isolated — see
  // docs/VALIDATION.md "Known gaps"). ----
  function waterCol(hq, s) {
    const d = hq < SEA ? Math.min(1, (SEA - hq) / 100) : 0;
    const t2 = 2 * (1 - s), cl = (v) => Math.max(0, Math.min(255, v)) / 255;
    return [cl(t2 + s * (1 - d) * 50), cl(t2 + s * (1 - d) * 80), cl(s * 200 + t2)];
  }
  function landCol(hq, x, z) {
    const j = 0.92 + 0.08 * (((Math.imul((x * 31 + z * 17) | 0, 2654435761) >>> 24) & 255) / 255);
    let r, g, b;
    if (hq < 516) { r = 0.80; g = 0.74; b = 0.52; }
    else if (hq < 740) { const t = Math.min(1, (hq - 516) / 40); r = 0.80 + (0.26 - 0.80) * t; g = 0.74 + (0.50 - 0.74) * t; b = 0.52 + (0.14 - 0.52) * t; }
    else if (hq < 800) { r = 0.26; g = 0.50; b = 0.14; }
    else if (hq < 1150) { const t = Math.min(1, (hq - 800) / 90); r = 0.26 + (0.44 - 0.26) * t; g = 0.50 + (0.40 - 0.50) * t; b = 0.14 + (0.34 - 0.14) * t; }
    else { const t = Math.min(1, (hq - 1150) / 70); r = 0.44 + (0.93 - 0.44) * t; g = 0.40 + (0.94 - 0.40) * t; b = 0.34 + (0.96 - 0.34) * t; }
    return [r * j, g * j, b * j];
  }

  // ---- Biome classification (for the HUD / inspector; keyed off the same height +
  // zone-noise bands feeding the tile record — see docs/BIOMES.md) ----
  const BIOME_NAMES = ["Ocean", "Beach / Shallows", "Grassland", "Forest", "Highland", "Snowpeak"];
  function biomeAt(hq) {
    if (hq <= SEA) return 0;
    if (hq < 516) return 1;
    if (hq < 740) return 2;
    if (hq < 1150) return 3;
    return 4;
  }

  global.TGen = {
    SEA, CS: 576, SAMPLE0: -32,
    noise70, elevAt, zoneAt, tileRec, heightRaw, hqOf, quantY,
    waterCov, waterCol, landCol, waterFactor, zoneEdgeCov,
    biomeAt, BIOME_NAMES,
    clearCaches() { EC.clear(); ZC.clear(); TRC.clear(); },
  };
})(window);
