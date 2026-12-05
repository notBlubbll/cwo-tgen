/**
 * Cube World Omega 0.2.5 — REAL road net: discrete stamped cells + strip emitters.
 *
 * Replaces the viewer's continuous `streetAmount` colour blend (world2019.js) as
 * the road SOURCE. Authority documents:
 *   F  = .opencode-findings/cwo-roads-seeding-decompile-2026-12-04.md
 *   RN = .opencode-findings/cwo-tgen-road-network-decompile-2026-12-02.md
 *   SE = docs/STRUCTURES_ENGINE.md
 *   D  = re/decomp/FUN_1800ed5e0.condensed.c   (the strip emitter, read in full)
 *
 * ── STAMPS (who writes which bytes on the 64x64-cell Area record array) ──────
 *  1. Village ring road — assignVillageRoles = FUN_180254500:
 *     rim lot cells with wall-ring tag: `+0x13 <- 2 | parity` (F:135-138,
 *     decompile :138-140 `*pbVar15 = (byte)uVar7 & 1 | 2`). Second reset pass:
 *     gate `(+0x1d & 4) != 0` -> `+0x13 = (old & ~1) | 2` (F:140-141, :170/:183/:196).
 *     Lot bbox = cells with `+0x1b == 1 && +0x1c == villageId` (F:133-134).
 *  2. Village cross streets — same function (F:147-157):
 *     horizontal `+0x1d |= 2`, `+0x1a &= 0xe4`, `+8 (u16) <- max of
 *     (TYPE(+0x12) + LEVEL(+0x06)) over the 3-row band (row-1/row/row+1)`,
 *     clamped <= 0xffff (decompile :551-556, band :515-545, clamp :543-545);
 *     vertical mirror `+0x1d |= 1` (F:155-156, :741-761). Up to TWO streets,
 *     lowest salted score, > 5 cells Manhattan apart (F:145-146, CITED from the
 *     2026-12-03 batch verification — scoring loop itself not re-derived).
 *     Salts: variant coin 0x1cde2437 (F:142), street-score stream 0x988f0ba4
 *     (F:143-144), corridor-validator 0x2b5ab13c (F:144), end-point salts
 *     0x4409f398 / 0x71aed02a / 0xb5b8c3c2 (F:144-145).
 *  3. Seam corridors — drawNeighborLinks = FUN_180376ab0 writes road-axis bits
 *     `| bVar65`, bVar65 = (local_54 == 0) + 1 in {1,2} (F:207-209, :730/:739/:747)
 *     and merges crossroads `| 3` in a widening ring +-2/+-4 around the seam
 *     (F:210-212, :973-1002). Topology comes from neighborLinks/linkDirections
 *     (RN:320-415): 4 cardinal neighbour areas, salts 0x14cfc2cf / 0x2b262a80 /
 *     0x34395c85 / 0xc647156, `%100 < 35` branch = at most one direction, else
 *     up to two (RN:405-411); style byte 1-8 from a `%100` roll (RN:336-338).
 *     The validated routing itself (linkPath table @ .rdata 0x510274 x widths
 *     {4,5,6} through chooseLinkEnd, RN:417-465) is NOT reproducible here: the
 *     table contents were never dumped and chooseLinkEnd is shape-level only.
 *     => corridor GEOMETRY below is an INFERRED stand-in (straight centre-to-
 *     centre ribbon); every constant it does use is cited.
 *  4. Section-4 connectors (F:99-127, `+0xf = 15` on dry lot edges, water test
 *     `+0x15 == 3` -> cleared): deliberately NOT rendered as roads — F:122-124
 *     establishes `+0xf = 0xf` is the Phase-F class routed to buildPrimaryColumn
 *     (a BUILDING-column emitter), and the gate variables uVar19/uVar29/cVar14
 *     are OPEN provenance (F:125-126, F:372). omegavillage.js's ported Section 4
 *     (0.2.1 .inc blocks 4A/4B, water-avoidance + neighbour road-connection)
 *     does NOT contain these three blocks — reported as a port gap, not faked.
 *  5. CURRENT/SPRING blobs (F:163-198, kinds 0xb/0xc, <= 5 cells): water POIs,
 *     not roads (their emitters are the 2x2 prop plinths FUN_1800fbc60, SE:374)
 *     — excluded from the road source on purpose.
 *
 * ── EMITTERS (how stamped cells become pixels) ───────────────────────────────
 *  FUN_1800ed5e0 (D, gated on `cell[0x14] & 3`, SE:394/501):
 *   - bit 0 (`& 1`): strip of CONSTANT x = cellX*16+8 (`uVar18 = param_5 << 4 | 8`,
 *     D:105) swept along Z from cellZ*16, step 2, 8 samples (D:107/:161/:211)
 *     => a z-running road. Side probes widen/narrow the window when the cell's
 *     structure-kind `+0x15 == 1` (D:110-151, direction byte 1) — not applicable
 *     to any cell the stamps below produce (kinds 8/9/12/13/15 only), so the
 *     default full-cell window is what renders.
 *   - bit 1 (`& 2`): mirror — constant z = cellZ*16+8 (D:241), swept along X,
 *     step 2 (D:296/:345) => an x-running road.
 *   - `& 3`: BOTH blocks run (no else between them, D:81/:216) => crossroads.
 *   - Per sample: water aggregate lanesum <= DAT_1804fb6e8 (=0.5), histogram
 *     <= same, height = FUN_180111db0 + DAT_1804fe5d4 (value OPEN), rounded
 *     (vroundss mode 9) minus 1, zone heightmap range check, ground probe
 *     FUN_1800e0420; if surface material < 10 AND `(0x228 >> mat & 1)` — bits
 *     {3,5,9} = Wet/Ground/Sand (terrain-material.js BLOCK_NAMES :365-369;
 *     NOTE F:234 says "{2,4,9}" but the literal 0x228 computes to bits 3,5,9 —
 *     the literal wins, discrepancy reported) — append OBJECT RECORD type
 *     `(mix(hash) & 3) + 5` in {5,6,7,8} (D:185-203, :320-338), colour fields
 *     local_b8 = 1.0f, local_b4 = 0xff00 (D:187-188/:323-324; interpretation
 *     OPEN), record axis flag local_bc = 1 (z-strip) / 0 (x-strip) (D:198/:321).
 *     Hash chains (default, no side-search, D:160/:210 and D:297/:346):
 *       z-strip: h_k = k*0x4fa9d65e + cellX*0x65667b10 + cellZ*0x7d4eb2f0 + 0x43789d48
 *       x-strip: h_k = k*0x2caccf62 + cellX*0x65667b10 + cellZ*0x7d4eb2f0 + 0x9db0678
 *   - Record types 5-8 names UNMAPPED (F:236, F:375 OPEN) -> rendered here as
 *     small dark fixture voxels (the codebase's fixture-marker convention);
 *     FUN_1800e46d0 rewrites the object's AABB voxels to material 1 (SE:513-517),
 *     hence mat:1 below.
 *   - Tail: `+0x15 == 1` -> one extra emitter FUN_1800ee170 (D:350-353) — not
 *     reachable from our stamps; skipped, noted.
 *
 * ── CONFIDENCE / GUESSES (everything not marked CITED above) ─────────────────
 *  INFERRED:
 *   - Which place cells host villages: locationType == PLACE.VILLAGE (5).
 *     VILLAGE arises only on large places (places2019.js:210); the real caller
 *     is areaPass FUN_180237280 kind==1 (SE:187) — the place-type link is ours.
 *   - writeVillageLots inputs: areaX/areaY = the place-cell coords containing
 *     the place CENTRE; anchor tiles mapped from the centre offset into the
 *     sanctioned [1,42] range; siteByte = deterministic fastRandom (the real
 *     siteByte comes from the area pass's site record — unavailable here).
 *   - LEVEL prefill (+0x06 u16) from TGen.heightRaw at cell centres so the
 *     lot-selection cascade sees real terrain (gates compare 0x1f9/0x1fa =
 *     505/506, F:75-76; TGen.SEA = 500, tgen.js:105 — scales agree).
 *   - Ring parity source: uVar7 behaves as the row counter -> parity(z)
 *     (F:137-138 quotes the store, not uVar7's origin).
 *   - Ring "rim" extent: tagged cells anywhere inside the lot bbox get the
 *     parity stamp (F:135 says "rim lot cells"; the walk extent is not pinned).
 *   - Cross-street candidate rows/cols: bbox interior only; scoring =
 *     mix(base + pos*0x27d4eb2f + orientSalt) with the cited stream salt
 *     0x988f0ba4 and end-point salts reused as orientation salts (the real
 *     scoring loop is CITED-but-not-re-derived, F:145-146).
 *   - Street extent: rim-to-rim across the bbox (not pinned by the findings).
 *   - Seam corridor: straight ribbon between place centres, 2 cells wide on
 *     axis-aligned links; ax bit from the dominant axis (x-dominant -> 2 =
 *     constant-z strip running X, D:225-241; z-dominant -> 1, D:81-105);
 *     cells within 2 of either end get `| 3` (crossroads merge, simplified
 *     from the +-2/+-4 widening ring, F:210-212); per-direction accept coin
 *     `% 100 < 65` reinterprets linkDirections' 65% single-direction branch
 *     (RN:406-411) per direction with the cited nextLink salts (RN:332/387);
 *     style = 1 + mix%8 within the cited 1-8 range (RN:336-338).
 *   - Paving colour: the FUN_1800fd5b0 road-palette formulae carried by
 *     roads025.js:104-115 (sibling road emitter; FUN_1800ed5e0 itself emits no
 *     coloured voxels — its colours belong to the object records), keyed with
 *     roads025.js:78-91's seed/coin chain; +-6 per-cell jitter from cited salt
 *     0x1cde2437 (F:142); ring parity / seam style shift lightness slightly.
 *   - Prop voxel colours: base palette scaled per object type (names unmapped,
 *     F:375 OPEN).
 *   - Water suppression: real gates are the water-aggregate lanesum <= 0.5
 *     (DAT_1804fb6e8) and chooseLinkEnd's dry-floor > 505 (RN:458); neither is
 *     evaluable without the game's voxel/water aggregates, so the stand-in is
 *     "skip columns below sea level" (TGen.SEA = 500).
 *  OPEN (carried from F:369-377, affects nothing behavioural here):
 *   - canonical offset of the axis-flag byte (+0x14 vs +0x1a vs +0x1d, F:243-248);
 *     this module owns BOTH sides (stamp + read-back), so it sidesteps the aliasing
 *     entirely: all record fields are addressed in the ported writer's own PHYSICAL
 *     space — direct `idx*0x18+K` for param_6-family stores (lot stamp K=0x1b/0x1c,
 *     ring tag K=0x13, building kind K=0x15 — independently verified against
 *     omegabuilding.js tileKind's t[15] read), lVar1-family `idx*0x18+6+k` for the
 *     LEVEL lane — exactly as the quoted store expressions land physically.
 *   - DAT_1804fe5d4 (strip height add) value; object-record type names 5-8.
 *
 * API:
 *   RoadNet025.cells(x0, z0, x1, z1)   world-unit bounds -> road-cell entries
 *   RoadNet025.surface(cx, cz, opts)   one 16-unit cell -> voxels
 *     opts.heightAt(wx, wz) -> integer-ish voxel height (caller snaps to its
 *     mesh LOD; defaults to TGen.heightRaw rounded)
 *     opts.sea               -> sea level (default TGen.SEA = 500)
 *   Entry: { cx, cz, wx0, wz0, ax (1|2|3 axis bits), srcs[], parity, band, style,
 *            runs[{axis:'x'|'z', fixed, lo, hi}] }
 *   Voxel: { x, y (absolute voxel height of the cube's BOTTOM), z, c:[r,g,b],
 *            mat, kind:'pave'|'prop' }
 */
(function (global) {
  "use strict";

  // ---- hash primitives: identical family to roads025.js:27-38 / omegavillage.js:92-102
  function u32(x) { return x >>> 0; }
  function mix(v) {
    v = u32(v);
    v = Math.imul(u32(v ^ (v >>> 13)), 0x4bf19f61) >>> 0;
    return u32(v ^ (v >>> 16));
  }
  function roll(v) {
    v = u32(v);
    v = Math.imul(u32(v ^ (v >>> 16) ^ 0x3d), 9) >>> 0;
    v = Math.imul(u32(v ^ (v >>> 4)), 0x27d4eb2d) >>> 0;
    return u32(v ^ (v >>> 15));
  }

  // Half-intensity store (FUN_180110440:126 via roads025.js:40-46): DAT_1804fb6e8 = 0.5.
  function halfByte(c) {
    if (c < 0) return 0;
    const h = c * 0.5;
    return h > 255 ? 255 : h | 0;
  }

  var DEFAULT_SEA = 500; // TGen.SEA (tgen.js:105, DAT_1804fe708)

  // nextLink per-direction salts (RN:332, RN:387 — the four matched salts).
  var LINK_SALTS = [0x14cfc2cf, 0x2b262a80, 0x34395c85, 0xc647156];
  // dir order: 0=-X(W), 1=+X(E), 2=-Z(N), 3=+Z(S)
  var DIR_DX = [-1, 1, 0, 0];
  var DIR_DZ = [0, 0, -1, 1];

  // ---------------------------------------------------------------------------
  // Caches. Stamp results are pure functions of (area coords) + TGen terrain,
  // so they survive chunk reloads; clearCaches() exists for tests.
  // ---------------------------------------------------------------------------
  var typeCache = new Map();    // "px,pz,large" -> locationType
  var villageCache = new Map(); // "ax,az" -> [entry,...]  (village-layer road cells)
  var seamCache = new Map();    // "ax,az,dir" -> [entry,...]
  var cellIndex = new Map();    // "cx,cz" -> entry (merged across all sources)
  var MAX_CACHED_AREAS = 48;    // ~4.6 MB of scratch areas worst case; prune oldest

  function placeType(px, pz) {
    var P = global.Places2019;
    var large = P.isLargePlace(px, pz);
    var key = px + "," + pz + "," + (large ? 1 : 0);
    var t = typeCache.get(key);
    if (t !== undefined) return t;
    t = P.locationType(px, pz, large);
    if (typeCache.size > 20000) typeCache.clear();
    typeCache.set(key, t);
    return t;
  }

  function cellKey(cx, cz) { return cx + "," + cz; }

  function registerEntry(e) {
    var k = cellKey(e.cx, e.cz);
    var old = cellIndex.get(k);
    if (old) {
      old.ax |= e.ax;                       // axis bits OR-merge (seam over street etc.)
      for (var i = 0; i < e.srcs.length; i++) if (old.srcs.indexOf(e.srcs[i]) < 0) old.srcs.push(e.srcs[i]);
      return old;
    }
    cellIndex.set(k, e);
    return e;
  }

  function newEntry(cx, cz, ax, src, parity, band, style) {
    return {
      cx: cx, cz: cz, wx0: cx * 16, wz0: cz * 16,
      ax: ax, srcs: [src],
      parity: parity | 0, band: band | 0, style: style | 0,
      runs: [],
    };
  }

  // Strip runs per FUN_1800ed5e0 windows (D:105/:107/:161 for bit0, D:241/:296 for bit1).
  function fillRuns(e) {
    if (e.runs.length) return e.runs;
    if (e.ax & 1) e.runs.push({ axis: "z", fixed: e.cx * 16 + 8, lo: e.cz * 16, hi: e.cz * 16 + 16 });
    if (e.ax & 2) e.runs.push({ axis: "x", fixed: e.cx * 16 + 8, lo: e.cx * 16, hi: e.cx * 16 + 16 });
    return e.runs;
  }

  // ---------------------------------------------------------------------------
  // Village layer: writeVillageLots (ported, omegavillage.js) + the documented
  // assignVillageRoles stores (FUN_180254500). Runs once per village area.
  // ---------------------------------------------------------------------------
  function stampVillageArea(ax, az) {
    var OV = global.OmegaVillage, T = global.TGen, P = global.Places2019;
    if (!OV || !T || !P) return [];

    var centre = null;
    // The village's place cell IS (ax, az) here; find its centre for anchor mapping.
    var large = P.isLargePlace(ax, az);
    var t = placeType(ax, az);
    if (t !== P.PLACE.VILLAGE) return [];
    centre = P.placeCenter(ax, az, large);

    var area = OV.makeArea();
    var bytes = area.bytes;

    // LEVEL prefill: the ported cascade reads/writes levels through its lVar1 base
    // (= grid+6, omegavillage.js:311/:330/:968) → physical lane idx*0x18 + 6 (the
    // findings label it "+0x06 level", F:1431). Fill it from the terrain height at
    // the cell centre so the lot-selection gates 0x1f9/0x1fa (F:75-76) react to
    // real ground. Height range agrees (TGen.SEA = 500).
    for (var tz = 0; tz < 64; tz++) {
      for (var tx = 0; tx < 64; tx++) {
        var wx = (ax * 64 + tx) * 16 + 8;
        var wz = (az * 64 + tz) * 16 + 8;
        var h = Math.round(T.heightRaw(wx, wz));
        if (h < 0) h = 0; if (h > 65535) h = 65535;
        var laneBase = (tz * 64 + tx) * 24 + 6;
        bytes[laneBase] = h & 0xff;
        bytes[laneBase + 1] = (h >>> 8) & 0xff;
      }
    }

    // writeVillageLots inputs (INFERRED — see header): anchor tiles from the centre
    // offset clamped into writeTown's sanctioned [1,42] (omegavillage.js:2542);
    // siteByte deterministic (real value comes from the area pass's site record).
    var offX = centre.x - ax * 1024, offZ = centre.y - az * 1024;
    if (offX < 0) offX += 1024; if (offZ < 0) offZ += 1024; // large places can centre in the far 1024-block
    var anchorX = Math.min(42, Math.max(1, Math.floor(offX / 16)));
    var anchorY = Math.min(42, Math.max(1, Math.floor(offZ / 16)));
    var siteByte = P.fastRandom(ax * 2 + 77, az * 2 + 31) & 0xff;

    OV.writeTown(area, ax, az, anchorX, anchorY, siteByte);

    // ---- assignVillageRoles core (FUN_180254500 stores) ----
    // PHYSICAL addressing convention, pinned by cross-check rather than guesswork.
    // The ported writer touches memory two ways (omegavillage.js, grid=0):
    //   direct / param_6 family: buffer[idx*0x18 + K]     — lot stamp grid+0x1b (:590),
    //                              village id grid+0x1c (:591), ring tag SU16(grid+0x13,2)
    //                              (:973), building kind grid+0x15 region (:2082-2084)
    //   lVar1 family (+6 shifted): buffer[idx*0x18 + 6 + k] — LEVEL lane (:311/:330/:968),
    //                              corridor tag lVar25+0xc (:593)
    // Verification anchor: omegabuilding.js tileKind(t){return t[15]} reads the building
    // kind off the canonical 24-byte cell slice, and that byte is written by the port at
    // grid+0x15 → t[15] == buffer[idx*24+0x15]: the findings' DIRECT param_6+K labels
    // ("+0x1b stamped-type", "+0x13 ring", "+8 street height", "+0x12 TYPE", "+0x1d axis")
    // map 1:1 onto K in direct space; lVar1-rendered ones ("level +0x06") land at K=6.
    // The +0x14-vs/+0x1a-vs/+0x1d dual-offset question (F:243-248, F:371 OPEN) cannot
    // bite here: this module owns both sides (write + read-back) and uses the direct-space
    // K exactly as the quoted store expressions do.
    var IDX = function (tx, tz) { return (tz & 63) * 64 + (tx & 63); };
    var G8 = function (idx, K) { return bytes[idx * 24 + K]; };
    var WG8 = function (idx, K, v) { bytes[idx * 24 + K] = v & 0xff; };
    var GU16 = function (idx, K) { return bytes[idx * 24 + K] | (bytes[idx * 24 + K + 1] << 8); };
    var WGU16 = function (idx, K, v) { bytes[idx * 24 + K] = v & 0xff; bytes[idx * 24 + K + 1] = (v >>> 8) & 0xff; };
    // Signed LEVEL lane (u16 at idx*24+6, read *(short *) per F:1431 / omegavillage :2082).
    var LEVEL16 = function (idx) { var w = GU16(idx, 6); return w > 32767 ? w - 65536 : w; };

    // 1) Lot bbox: stamped-type == 1 && village-id == siteByte (F:133-134, decompile
    //    :123; physical K = 0x1b/0x1c direct space).
    var minX = 64, minY = 64, maxX = -1, maxY = -1;
    for (var z = 0; z < 64; z++) for (var x = 0; x < 64; x++) {
      var idx = IDX(x, z);
      if (G8(idx, 0x1b) === 1 && G8(idx, 0x1c) === siteByte) {
        if (x < minX) minX = x; if (x > maxX) maxX = x;
        if (z < minY) minY = z; if (z > maxY) maxY = z;
      }
    }
    var cellsOut = [];
    if (maxX < minX) {
      // No lots stamped (legitimate for some seeds, village-generator.js:66): no village roads.
      if (villageCache.size > MAX_CACHED_AREAS) pruneOldest(villageCache);
      villageCache.set(ax + "," + az, cellsOut);
      return cellsOut;
    }

    // 2) Ring road: tagged cells inside the bbox get tag <- 2 | parity(z)
    //    (F:135-138 store `*pbVar15 = uVar7&1|2`, pbVar15 walking the +0x13 stream;
    //    rim-extent + parity-source interpretation INFERRED, header). Physical K=0x13
    //    is the same byte storeRoadRow tags with SU16(grid+0x13, 2) (omegavillage.js:973).
    for (var zz = minY; zz <= maxY; zz++) for (var xx = minX; xx <= maxX; xx++) {
      var idxR = IDX(xx, zz);
      if ((G8(idxR, 0x13) & 0xfe) === 2) WG8(idxR, 0x13, 2 | (zz & 1));
    }
    //    Reset pass (F:140-141): gate (axis-byte & 4) -> tag = (old & ~1) | 2. Fresh
    //    stamps never set that bit, so this is a no-op here; kept for fidelity. The gate
    //    byte is quoted "+0x1d" (lVar4-style direct space); the alias question is moot
    //    because we own both sides (see convention note above).
    for (var zr = minY; zr <= maxY; zr++) for (var xr = minX; xr <= maxX; xr++) {
      var idxX = IDX(xr, zr);
      if ((G8(idxX, 0x1d) & 4) !== 0) {
        var oldTag = G8(idxX, 0x13);
        WG8(idxX, 0x13, (oldTag & ~1) | 2);
      }
    }

    // 3) Cross streets: up to two, lowest salted score, > 5 Manhattan apart
    //    (F:145-146 CITED rule; scoring composition INFERRED — header).
    var base = u32(Math.imul(ax, 0x165667b1) + Math.imul(az, 0x27d4eb2f) + 0x988f0ba4);
    var ORIENT = [0x4409f398, 0x71aed02a, 0xb5b8c3c2]; // end-point salts (F:144-145), reused as orientation salts
    var cands = [];
    for (var cz2 = minY + 1; cz2 < maxY; cz2++) cands.push({ h: true, pos: cz2, score: mix(u32(base + Math.imul(cz2, 0x27d4eb2f) + ORIENT[0])) });
    for (var cx2 = minX + 1; cx2 < maxX; cx2++) cands.push({ h: false, pos: cx2, score: mix(u32(base + Math.imul(cx2, 0x27d4eb2f) + ORIENT[1])) });
    cands.sort(function (a, b) { return a.score - b.score; });
    var picked = [];
    // Anchor point per candidate street (for the > 5-cell Manhattan rule): H streets
    // anchor at the bbox x-midpoint of their row, V streets at the y-midpoint of their
    // column. Composition INFERRED (header); the rule itself is CITED (F:145-146).
    var midX = (minX + maxX) >> 1, midZ = (minY + maxY) >> 1;
    function anchorOf(c) { return c.h ? { x: midX, z: c.pos } : { x: c.pos, z: midZ }; }
    for (var ci = 0; ci < cands.length && picked.length < 2; ci++) {
      var c = cands[ci];
      var ok = true;
      var ac = anchorOf(c);
      for (var pi = 0; pi < picked.length; pi++) {
        var ap = anchorOf(picked[pi]);
        if (Math.abs(ap.x - ac.x) + Math.abs(ap.z - ac.z) <= 5) { ok = false; break; }
      }
      if (ok) picked.push(c);
    }

    //    Lay streets: axis |= bit, mask &= 0xe4, street-height <- 3-row-band max
    //    (F:147-157). Physical K: axis 0x1d, mask 0x1a, height u16 @ 8 — the same
    //    direct space as writeVillageLots' own street-height store
    //    `+8 = TYPE(+0x12) + LEVEL(lane)` (F:91, omegavillage.js:2082).
    var streetCells = []; // {x, z, axBit}
    for (var si = 0; si < picked.length; si++) {
      var st = picked[si];
      var axBit = st.h ? 2 : 1;                 // horizontal -> |= 2 (F:149), vertical -> |= 1 (F:155-156)
      var loA = st.h ? minX : minY, hiA = st.h ? maxX : maxY; // rim-to-rim extent (INFERRED, header)
      for (var a = loA; a <= hiA; a++) {
        var sx = st.h ? a : st.pos, sz = st.h ? st.pos : a;
        var sIdx = IDX(sx, sz);
        WG8(sIdx, 0x1d, G8(sIdx, 0x1d) | axBit);
        WG8(sIdx, 0x1a, G8(sIdx, 0x1a) & 0xe4);
        // Band max: max(TYPE(K=0x12) + signed LEVEL(lane)) over rows/cols -1..+1
        // (decompile :515-540), clamped <= 0xffff (:543-545).
        var best = 0;
        for (var d2 = -1; d2 <= 1; d2++) {
          var bx = st.h ? sx : sx + d2, bz = st.h ? sz + d2 : sz;
          if (bz < 0 || bz > 63 || bx < 0 || bx > 63) continue;
          var bIdx = IDX(bx, bz);
          var v = G8(bIdx, 0x12) + LEVEL16(bIdx);
          if (v > best) best = v;
        }
        if (best > 65535) best = 65535;
        WGU16(sIdx, 8, best);
        streetCells.push({ x: sx, z: sz, axBit: axBit });
      }
    }

    // 4) Extract road cells: ring (tagged K=0x13) + streets. World cell coords.
    for (var rz = minY; rz <= maxY; rz++) for (var rx = minX; rx <= maxX; rx++) {
      var tagIdx = IDX(rx, rz);
      var tag = G8(tagIdx, 0x13);
      if ((tag & 0xfe) !== 2) continue;
      var wcx = ax * 64 + rx, wcz = az * 64 + rz;
      // Rim-side axis derivation (INFERRED, header): horizontal rim segments run X
      // -> ax 2 (constant-z strip, D:225-241); vertical rim -> ax 1 (D:81-105);
      // corners carry both (crossroads semantics, D:229).
      var rax = 0;
      if (rz === minY || rz === maxY) rax |= 2;
      if (rx === minX || rx === maxX) rax |= 1;
      if (!rax) rax = 2;
      var e = newEntry(wcx, wcz, rax, "ring", tag & 1, 0, 0);
      // Skip when a neighbour area's seam registered this cell first (its list already
      // carries the merged bits) — avoids double-listing the same world cell.
      if (registerEntry(e) === e) cellsOut.push(e);
    }
    for (var sci = 0; sci < streetCells.length; sci++) {
      var sc = streetCells[sci];
      var wcx2 = ax * 64 + sc.x, wcz2 = az * 64 + sc.z;
      var e2 = newEntry(wcx2, wcz2, sc.axBit, sc.axBit === 2 ? "crossH" : "crossV", 0, GU16(IDX(sc.x, sc.z), 8), 0);
      // registerEntry OR-merges axis bits/srcs when the cell already carries a stamp
      // (e.g. a street crossing the ring); only first-time cells join this area's list.
      if (registerEntry(e2) === e2) cellsOut.push(e2);
    }

    if (villageCache.size > MAX_CACHED_AREAS) pruneOldest(villageCache);
    villageCache.set(ax + "," + az, cellsOut);
    return cellsOut;
  }

  function pruneOldest(m) {
    var it = m.keys().next();
    while (!it.done && m.size >= MAX_CACHED_AREAS) {
      m.delete(it.value);
      it = m.keys().next();
    }
  }

  // ---------------------------------------------------------------------------
  // Seam corridors (INFERRED geometry, cited constants — header block 3).
  // One corridor per (village area, accepted direction, non-NONE neighbour place).
  // ---------------------------------------------------------------------------
  function seamCorridor(ax, az, dir) {
    var P = global.Places2019, T = global.TGen;
    if (!P || !T) return [];
    var ck = ax + "," + az + "," + dir;
    var hit = seamCache.get(ck);
    if (hit) return hit;

    var out = [];
    var nbx = ax + DIR_DX[dir], nbz = az + DIR_DZ[dir];
    // Eligibility stand-in for nextLink's "neighbour area class != 0xd" (RN:385-387):
    // neighbour place cell must exist (locationType != NONE).
    if (placeType(nbx, nbz) === P.PLACE.NONE) { seamCache.set(ck, out); return out; }

    // Direction accept coin: reinterprets linkDirections' 65% single-direction
    // branch (RN:406-408) as a per-direction `% 100 < 65` test seeded with the
    // cited nextLink salt for this direction (RN:332/387). Composition INFERRED.
    var coin = P.fastRandom(u32(Math.imul(ax, 0x165667b1) + LINK_SALTS[dir]), u32(Math.imul(az, 0x27d4eb2f) + 0x2b5ab13c));
    if ((coin % 100) >= 65) { seamCache.set(ck, out); return out; }

    var style = 1 + (mix(u32(Math.imul(ax, 0x165667b1) + Math.imul(az, 0x27d4eb2f) + dir * 0x2b5ab13c)) % 8); // 1-8 style range (RN:336-338)

    var la = P.isLargePlace(ax, az);
    var lb = P.isLargePlace(nbx, nbz);
    var ca = P.placeCenter(ax, az, la);
    var cb = P.placeCenter(nbx, nbz, lb);

    // Straight centre-to-centre ribbon (stand-in for linkPath's validated carve —
    // RN:417-440; table 0x510274 contents undumped, chooseLinkEnd shape-level only).
    var dx = cb.x - ca.x, dz = cb.y - ca.y;
    var adx = Math.abs(dx), adz = Math.abs(dz);
    var xDom = adx >= adz;
    var baseAx = xDom ? 2 : 1;                  // x-dominant -> constant-z strip (D:225-241); else constant-x (D:81-105)
    var len = Math.max(adx, adz);
    var steps = Math.max(1, Math.ceil(len / 8)); // ~8-unit walk
    var stamped = new Set();
    for (var i = 0; i <= steps; i++) {
      var t = i / steps;
      var px = Math.round(ca.x + dx * t), pz = Math.round(ca.y + dz * t);
      var ccx = Math.floor(px / 16), ccz = Math.floor(pz / 16);
      var nearEnd = (i <= 2 || i >= steps - 2); // +-2 steps ~ crossroads-merge ring simplification (F:210-212)
      stampSeamCell(ccx, ccz, baseAx, nearEnd, style, ax, az, dir, stamped, out);
      // 2-wide ribbon on near-axis-aligned links: also stamp the parallel neighbour line.
      if (adz <= 8 && xDom) stampSeamCell(ccx, ccz + 1, baseAx, nearEnd, style, ax, az, dir, stamped, out);
      else if (adx <= 8 && !xDom) stampSeamCell(ccx + 1, ccz, baseAx, nearEnd, style, ax, az, dir, stamped, out);
    }

    if (seamCache.size > MAX_CACHED_AREAS * 4) pruneOldest(seamCache);
    seamCache.set(ck, out);
    return out;
  }

  function stampSeamCell(cx, cz, baseAx, nearEnd, style, vax, vaz, dir, stamped, out) {
    var k = cellKey(cx, cz);
    if (stamped.has(k)) return;
    stamped.add(k);
    var ax = nearEnd ? (baseAx | 3) : baseAx;   // crossroads merge at the seam ends (F:210-212)
    var e = newEntry(cx, cz, ax, "seam", 0, 0, style);
    // Only newly-registered cells join this corridor's list; cells already carrying a
    // village stamp keep their list entry and just get the axis bits merged in.
    if (registerEntry(e) === e) out.push(e);
  }

  // ---------------------------------------------------------------------------
  // Public API
  // ---------------------------------------------------------------------------

  /**
   * Road cells overlapping the world-unit rectangle [x0,x1] x [z0,z1].
   * Ensures every village/seam source whose area could contribute is stamped and
   * cached; the per-call cost is then a range filter over cached entries.
   */
  function cells(x0, z0, x1, z1) {
    var P = global.Places2019;
    if (!P || !global.OmegaVillage || !global.TGen) return [];
    x0 = Math.floor(x0); z0 = Math.floor(z0); x1 = Math.ceil(x1); z1 = Math.ceil(z1);

    var aMinX = Math.floor(x0 / 1024) - 1, aMaxX = Math.floor(x1 / 1024) + 1; // +-1 area margin: seams enter from neighbours
    var aMinZ = Math.floor(z0 / 1024) - 1, aMaxZ = Math.floor(z1 / 1024) + 1;

    var all = [];
    for (var az = aMinZ; az <= aMaxZ; az++) {
      for (var ax2 = aMinX; ax2 <= aMaxX; ax2++) {
        var vk = ax2 + "," + az;
        var vc = villageCache.get(vk);
        if (vc === undefined) {
          if (placeType(ax2, az) === P.PLACE.VILLAGE) vc = stampVillageArea(ax2, az);
          else { vc = []; if (villageCache.size >= MAX_CACHED_AREAS) pruneOldest(villageCache); villageCache.set(vk, vc); }
        }
        for (var i = 0; i < vc.length; i++) all.push(vc[i]);
        // seams from THIS village area in all 4 directions
        if (vc.length) {
          for (var d = 0; d < 4; d++) {
            var sc = seamCache.get(ax2 + "," + az + "," + d);
            if (sc === undefined) sc = seamCorridor(ax2, az, d);
            for (var j = 0; j < sc.length; j++) all.push(sc[j]);
          }
        }
      }
    }
    // Range filter (cell-overlap test), deterministic order.
    var out = [];
    for (var n = 0; n < all.length; n++) {
      var e = all[n];
      if (e.wx0 <= x1 && e.wx0 + 16 > x0 && e.wz0 <= z1 && e.wz0 + 16 > z0) {
        fillRuns(e);
        out.push(e);
      }
    }
    out.sort(function (a, b) { return (a.wz0 - b.wz0) || (a.wx0 - b.wx0); });
    return out;
  }

  /**
   * Road-surface voxels for one 16-unit cell (structure-cell indices cx, cz).
   * Paving: full-cell cap on dry columns (water-suppression stand-in, header).
   * Props: FUN_1800ed5e0 strip samples — 8 per axis bit at step 2 on the cell's
   * centre line (D:105/:107/:161, D:241/:296), object type (mix(h)&3)+5 (D:193-194).
   */
  function surface(cx, cz, opts) {
    opts = opts || {};
    var e = cellIndex.get(cellKey(cx, cz));
    if (!e) return [];
    var T = global.TGen;
    var sea = opts.sea !== undefined ? opts.sea : (T ? T.SEA : DEFAULT_SEA);
    var heightAt = opts.heightAt || function (wx, wz) { return T ? Math.round(T.heightRaw(wx, wz)) : sea; };

    // Paving palette: FUN_1800fd5b0 formulae via roads025.js:78-115 (seed chain
    // keyed on area coords = cell>>6, exactly as roads025.js:78 does with tx/tz>>6).
    var tx6 = cx >> 6, tz6 = cz >> 6;
    var areaSeed = u32(Math.imul(tz6, 0x27d4eb2f) + Math.imul(tx6, 0x165667b1));
    var R = mix(areaSeed) % 100000;
    var iVar6 = roll(R) & 1;                       // roads025.js:85/:90 coin
    var s = iVar6 === 0 ? R + 0xe : R + 0xd;       // roads025.js:91
    var base;
    if (iVar6 === 0) {
      // roads025.js:104-108 (DAT_1804fe5a0=0.75, DAT_1804fe558=30, DAT_180501f70={20,45})
      base = [
        (roll(s + 3) % 40 + 120) * 0.75 + 20,
        (roll(s + 4) % 40 + 120) * 0.75 + 45,
        (roll(s + 5) % 40 + 120) * 0.75 + 30,
      ];
    } else {
      // roads025.js:110-114 (DAT_1804fe514=0.9, +0x50 lane offset)
      base = [
        ((roll(s) % 40) + 180) * 0.9,
        ((roll(s + 1) % 40) + 140) * 0.9,
        ((roll(s + 2) + 0x50) % 40) * 0.9,
      ];
    }
    // Per-cell jitter, cited salt 0x1cde2437 (variant coin, F:142). Jitter amount INFERRED.
    var jit = (mix(u32(Math.imul(cx, 0x165667b1) + Math.imul(cz, 0x27d4eb2f) + 0x1cde2437)) % 13) - 6;
    // Ring parity / seam style lightness shifts (INFERRED, header).
    var tint = (e.parity ? 5 : 0) + (e.style ? (e.style - 4) : 0);
    var pave = [
      halfByte(base[0] + jit + tint),
      halfByte(base[1] + jit + tint),
      halfByte(base[2] + jit + tint),
    ];
    var PROP_SCALE = [0.45, 0.6, 0.75, 0.9];       // INFERRED: type names 5-8 unmapped (F:375)

    var out = [];
    var wx0 = cx * 16, wz0 = cz * 16;

    // Column heights once (mesh-snapshotted heightAt from the caller).
    var hg = new Int32Array(256);
    for (var lz = 0; lz < 16; lz++) for (var lx = 0; lx < 16; lx++) {
      var h = Math.round(heightAt(wx0 + lx, wz0 + lz));
      hg[lz * 16 + lx] = h < sea ? -1 : h;         // water suppression stand-in (header)
    }

    // Paving: full-cell discrete cap, mat 6 = the byte FUN_180110440 actually stores
    // for the road-surface fills (roads025.js:117-121, descriptor[0x28]).
    for (var pz = 0; pz < 16; pz++) for (var px2 = 0; px2 < 16; px2++) {
      var hh = hg[pz * 16 + px2];
      if (hh < 0) continue;
      out.push({ x: wx0 + px2, y: hh, z: wz0 + pz, c: pave, mat: 6, kind: "pave" });
    }

    // Props: strip samples per axis bit (D:164-213 z-strip / D:300-348 x-strip).
    if (e.ax & 1) {
      for (var k = 0; k < 8; k++) {
        var swz = wz0 + k * 2;                      // sweep from cellZ*16, step 2 (D:107/:211)
        var sh = hg[(k * 2) * 16 + 8];              // fixed x = cellX*16+8 (D:105)
        if (sh < 0) continue;
        var hk = u32(u32(k * 0x4fa9d65e) + Math.imul(cx, 0x65667b10) + Math.imul(cz, 0x7d4eb2f0) + 0x43789d48); // D:160
        var type = (mix(hk) & 3) + 5;               // D:193-194
        var ps = PROP_SCALE[type - 5];
        out.push({
          x: wx0 + 8, y: sh + 1, z: swz,
          c: [halfByte(base[0] * ps), halfByte(base[1] * ps), halfByte(base[2] * ps)],
          mat: 1, kind: "prop",                     // mat 1: FUN_1800e46d0 rewrites object AABBs to material 1 (SE:513-517)
        });
      }
    }
    if (e.ax & 2) {
      for (var k2 = 0; k2 < 8; k2++) {
        var swx = wx0 + k2 * 2;
        var sh2 = hg[8 * 16 + k2 * 2];              // fixed z = cellZ*16+8 (D:241)
        if (sh2 < 0) continue;
        var hk2 = u32(u32(k2 * 0x2caccf62) + Math.imul(cx, 0x65667b10) + Math.imul(cz, 0x7d4eb2f0) + 0x9db0678); // D:297
        var type2 = (mix(hk2) & 3) + 5;
        var ps2 = PROP_SCALE[type2 - 5];
        out.push({
          x: swx, y: sh2 + 1, z: wz0 + 8,
          c: [halfByte(base[0] * ps2), halfByte(base[1] * ps2), halfByte(base[2] * ps2)],
          mat: 1, kind: "prop",
        });
      }
    }
    return out;
  }

  function clearCaches() {
    typeCache.clear(); villageCache.clear(); seamCache.clear(); cellIndex.clear();
  }

  function stats() {
    return {
      villages: villageCache.size, seams: seamCache.size,
      roadCells: cellIndex.size,
    };
  }

  global.RoadNet025 = { cells: cells, surface: surface, clearCaches: clearCaches, stats: stats };
})(typeof window !== "undefined" ? window : globalThis);