/**
 * Cube World Omega — REAL 0.2.5 building/keep construction: shells, pitched
 * roofs, floors, inter-room joins, stair flights, windows/doors, timber
 * framing, chimneys, and the independent round-keep dispatch.
 *
 * VERBATIM port of cubeworld3/src/game/OmegaBuilding.cpp (883 lines) and
 * cubeworld3/include/cubeworld3/OmegaBuilding.h (the Tile/Frame/Neighborhood
 * contract) — cross-verified today against the real 0.2.5 cubeworld-avx2.dll,
 * function by function, fresh Ghidra decompiles, byte-exact constant/salt
 * matches. Full verification evidence:
 *   .opencode-findings/cwo-tgen-building-rva-verification-2026-12-02.md
 *     (9 addresses: wallPalette, buildPrimaryColumn's native dispatcher,
 *     the masonry-rect writer, the per-storey air fill, the pitched-roof
 *     fill, the covering roof course, the battlements, the inter-room
 *     passage pair — 8/9 confirmed, 1 partial with a precisely-located gap)
 *   .opencode-findings/cwo-tgen-building-dispatch-completion-2026-12-02.md
 *     (12 addresses: descriptor/roof_palette/trim_palette/floor_material,
 *     the minor tile-kind builders, the primarySite survey helper —
 *     11/12 confirmed, 1 partial on signature/scope only)
 *   .opencode-findings/cwo-tgen-partial-resolution-2026-12-02.md
 *     (6 follow-ups, all resolved: the wallStoneRGB RGB-pack chain,
 *     roleSign's real address — inlined in the native buildPrimaryColumn —
 *     and a CONFIRMED real divergence between the native binary and this
 *     cpp's own joinRooms()/castle() lambda at neighbour kind 28; flagged
 *     inline at joinRooms() below, and left verbatim per this port's own
 *     "don't silently correct, just port" brief)
 *
 * styleFor/wallPalette/woodPalette/roofPalette are OmegaBuilding.cpp's own
 * private (anonymous-namespace) copies of OmegaWallLayout.cpp's identically
 * named, identically bodied functions — already verbatim-ported once in
 * omegawalls.js. They are NOT re-ported here (would silently fork into two
 * copies that could drift); this file calls window.OmegaWalls.styleFor /
 * .wallPalette / .woodPalette / .roofPalette directly from describe(), the
 * one place OmegaBuilding.cpp itself calls styleFor(). mix()/roll() ARE
 * duplicated locally (two one-line hash helpers) — mirroring the fact that
 * OmegaBuilding.cpp's own anonymous namespace duplicates OmegaWallLayout.cpp's
 * private mix()/roll() verbatim, rather than sharing a header.
 *
 * Data layout: a Tile is this project's EXISTING flat 24-byte-row convention
 * (see world2019.js's realCellRecords()/RP_CACHE: a plain Uint8Array(24),
 * read via direct numeric byte indices, no wrapper class hiding the layout)
 * — matched here instead of inventing a new representation, so this module
 * can be wired to real captured cell data later with no extra conversion
 * layer. A Neighborhood is a plain JS array of 9 such Tile rows, row-major,
 * same index convention as the C++: n[4] = centre, n[adjacent[side]] for the
 * four cardinal neighbours, adjacent = [3,5,1,7] (-X,+X,-Y,+Y, donor sides
 * 1..4). OmegaBuilding.h's Tile field accessors (elevation/foundation/
 * storeyOffsets/kind) become plain functions over the raw row, matching the
 * style cubeworld3's OWN OmegaSettlement.h already uses for the same 24-byte
 * row (its word()/putWord() free functions) rather than a method-bearing class.
 *
 * NOTHING here is hand-written: every constant, salt, mask, table and clamp
 * is verbatim from OmegaBuilding.cpp. Inline comments cite OmegaBuilding.cpp
 * line ranges for every nontrivial function. Lookup tables that OmegaBuilding
 * .cpp declares function-local (pitches[], the masonry modes[], eaves[],
 * sideTiles[]/diagonals[][2], stairFlight's order[]/turn[]) are hoisted to
 * module scope here purely for efficiency (no per-call reallocation); this
 * changes nothing about their VALUES or the arithmetic that uses them, and
 * each is still cited at its original OmegaBuilding.cpp location.
 */
(function (global) {
  "use strict";

  const XP = 0x165667b1, YP = 0x27d4eb2f; // xPrime/yPrime (OmegaBuilding.cpp:9)
  function u32(x) { return x >>> 0; }
  // mix/roll (OmegaBuilding.cpp:11-22) -- verbatim-identical to OmegaWallLayout
  // .cpp's own private copies (see omegawalls.js's mix/roll); duplicated here
  // because OmegaBuilding.cpp's anonymous namespace duplicates them too.
  function mix(value) {
    value = u32(Math.imul(u32(value ^ (value >>> 13)), 0x4bf19f61));
    return u32(value ^ (value >>> 16));
  }
  function roll(value) {
    value = u32(value);
    value = u32(Math.imul(u32(value ^ (value >>> 16) ^ 0x3d), 9));
    value = u32(Math.imul(u32(value ^ (value >>> 4)), 0x27d4eb2d));
    return u32(value ^ (value >>> 15));
  }

  // ---- Tile/Neighborhood raw-byte accessors (OmegaBuilding.h:7-14) -----------------
  // A Tile is a 24-byte row (Uint8Array(24) or equivalent plain-indexable
  // array) -- the SAME convention world2019.js's realCellRecords()/RP_CACHE
  // already uses for "a 64x64 grid of 24-byte tile records". These accessors
  // are plain functions over that raw row, not methods on a wrapper class, so
  // the byte layout stays visible to any other code sharing the same buffer.
  function tileElevation(t) { return t[0] | (t[1] << 8); }
  function tileFoundation(t) { return t[2] | (t[3] << 8); }
  function tileStoreyOffsets(t) { return t[4] | (t[5] << 8); }
  function tileKind(t) { return t[15]; }
  // adjacent (OmegaBuilding.cpp:122): -X,+X,-Y,+Y (donor sides 1..4). Row-major
  // Neighborhood index convention: n[4] = centre tile, n[adjacent[side]] for
  // side = 0..3 (west/east/north/south) gives the four cardinal neighbours.
  const adjacent = [3, 5, 1, 7];

  // Convenience constructors (NOT from the C++ -- small helpers so callers can
  // allocate correctly-shaped data without hand-rolling Uint8Array(24)x9).
  function makeTile() { return new Uint8Array(24); }
  function makeNeighborhood() {
    const n = new Array(9);
    for (let i = 0; i < 9; i++) n[i] = makeTile();
    return n;
  }

  // ---- halfByte (OmegaBuilding.cpp:107) --------------------------------------------
  // "The donor stores half-intensity RGB in the low three bytes, material in
  // the high byte." (OmegaBuilding.h:34)
  function halfByte(channel) { return Math.trunc(Math.max(0, Math.min(255, channel * 0.5))); }

  // ---- pitchFor (OmegaBuilding.cpp:109-113) ----------------------------------------
  const PITCHES = [12, 8, 8, 8, 15, 15, 15, 8, 8, 8, 8, 8, 15, 15, 15, 8, 8, 8, 15];
  function pitchFor(kind) { return kind >= 10 && kind <= 28 ? PITCHES[kind - 10] : 8; }

  // ---- architectural / storeys (OmegaBuilding.cpp:115-120) -------------------------
  function architectural(t) {
    const k = tileKind(t);
    return k === 1 || (k >= 3 && k <= 24) || k === 28;
  }
  function storeys(t) {
    const p = pitchFor(tileKind(t));
    return architectural(t) ? Math.trunc((t[9] + p - 1) / p) : 0;
  }

  // ---- entrance (OmegaBuilding.cpp:123-154) ----------------------------------------
  // Picks the one cardinal side (0..3) treated as the tile's door/gate, or -1.
  function entrance(f, n) {
    const kind = tileKind(n[4]);
    if (kind === 24) {
      let d = -1;
      for (let side = 0; side < 4; side++) {
        const k = tileKind(n[adjacent[side]]);
        if (k !== 23 && k !== 24) d = side;
      }
      return d;
    }
    if (kind === 22 && ((tileKind(n[3]) === 22 && n[3][11] === n[4][11]) ||
                        (tileKind(n[1]) === 22 && n[1][11] === n[4][11])))
      return -1;
    const tower = ((0x1041c000 >>> kind) & 1) !== 0;
    let road = -1, marked = -1, count = 0;
    const choices = [0, 0, 0, 0];
    for (let side = 0; side < 4; side++) {
      const t = n[adjacent[side]];
      if (architectural(t)) continue;
      choices[count++] = side;
      if ((t[13] & 0xfe) === 2) {
        road = side;
        if (t[23] & 128) marked = side;
      }
    }
    if (!tower && (road >= 0 || marked >= 0))
      return marked >= 0 ? marked : road;
    if ((kind === 20 || kind === 21 || kind === 22) && count)
      return choices[roll(u32(f.seed + 0x1069)) % count];
    return -1;
  }

  // ---- isPrimaryBuilding (OmegaBuilding.cpp:188) -----------------------------------
  function isPrimaryBuilding(kind) {
    return kind >= 0 && kind < 32 && ((0x11f1c3ca >>> kind) & 1) !== 0;
  }

  // ---- roleSign (OmegaBuilding.cpp:190-200) ----------------------------------------
  // 0xf4c60's inn/shop sign is a separate object (OmegaBuilding.h:28-29);
  // offsets are half blocks from the tile origin, rotation in donor degrees.
  // Returns null instead of cpp's bool-and-out-param convention.
  function roleSign(frame, neighbors) {
    const kind = tileKind(neighbors[4]);
    if (kind < 6 || kind > 9) return null;
    const side = entrance(frame, neighbors);
    if (side < 0 || side >= 4) return null;
    const objects = [0x54, 0x56, 0x57, 0x55];
    const halfX = [-3, 35, 22, 22], halfY = [22, 22, -3, 35], degrees = [270, 90, 0, 180];
    return {
      objectId: objects[kind - 6], halfX: halfX[side], halfY: halfY[side],
      donorZ: frame.baseZ + 3, degrees: degrees[side],
    };
  }

  // ---- Frame (OmegaBuilding.h:16-25) -----------------------------------------------
  // Field order matches the C++ aggregate exactly. keepRadius/keepX/keepY
  // default to 0 (the header's in-class initializers) and are only set by
  // describe()'s round-keep branch (OmegaBuilding.cpp:228-237).
  function Frame(tileX, tileY, seed, baseZ, height, storeyPitch, storeysCount, offsets, openStoreys, style,
                 masonry, roof, floor, trim) {
    this.tileX = tileX; this.tileY = tileY; this.seed = seed;
    this.baseZ = baseZ; this.height = height; this.storeyPitch = storeyPitch;
    this.storeys = storeysCount; this.offsets = offsets; this.openStoreys = openStoreys; this.style = style;
    this.masonry = masonry; this.roof = roof; this.floor = floor; this.trim = trim;
    this.keepRadius = 0; this.keepX = 0; this.keepY = 0;
  }
  // Frame::floorZ (OmegaBuilding.cpp:241-246)
  Frame.prototype.floorZ = function (level) {
    if (level >= this.storeys) return this.baseZ + this.height;
    return this.baseZ + level * this.storeyPitch + (level < 4 ? ((this.offsets >> (level * 4)) & 15) : 0);
  };
  // Frame::maxWrittenZ (OmegaBuilding.cpp:248-251)
  Frame.prototype.maxWrittenZ = function () {
    return this.keepRadius
      ? this.baseZ + 70 + ((this.seed & 3) ? 2 * this.keepRadius : 6)
      : this.baseZ + this.height + 12;
  };

  // ---- describe (OmegaBuilding.cpp:202-239) ----------------------------------------
  // Builds the per-tile Frame: seed, pitch/storeys, style (delegated to the
  // already-ported OmegaWalls.styleFor), the four palettes, and the
  // independent round-keep (kind 28, site marker '#') seed/radius/palette
  // override.
  function describe(tx, ty, areaKind, tile) {
    const OW = global.OmegaWalls;
    if (!OW)
      throw new Error("OmegaBuilding.describe requires omegawalls.js to be loaded first (window.OmegaWalls missing).");
    const ax = tx >>> 6, ay = ty >>> 6;
    const seed = mix(u32(
      Math.imul(u32(ax + tile[22] * 0x3f1), XP) +
      Math.imul(u32(ay + tile[11] * 0x23d8), YP)
    ));
    const kind = tileKind(tile);
    const pitch = pitchFor(kind);
    // styleFor only reads tile.kind/bytes[11]/bytes[22] -- a tiny adapter
    // object stands in for the raw byte row at this one call site, since
    // omegawalls.js's already-verified styleFor expects named fields.
    const style = OW.styleFor(ax, ay, areaKind, { kind, bytes11: tile[11], bytes22: tile[22] });
    const height = tile[9];
    const wall = OW.wallPalette(seed, style);
    const frame = new Frame(
      tx, ty, seed,
      tileFoundation(tile) + 2,
      height,
      pitch,
      Math.trunc((height + pitch - 1) / pitch),
      tileStoreyOffsets(tile),
      tile[16],
      style,
      wall.slice(),
      OW.roofPalette(seed, style, wall).slice(),
      style >= 7 ? wall.slice() : OW.woodPalette(seed, style, 9480, 1766, 5475),
      style >= 7 ? wall.slice() : OW.woodPalette(seed, style, 8371, 657, 4366)
    );
    if (style === 2)
      for (let i = 0; i < 3; i++) frame.trim[i] = 127.5 + 0.5 * wall[i];
    if (kind === 28 && tile[21] === 35) {
      const gx = u32(tx - ((tx - tile[22]) & 7)), gy = u32(ty - ((ty - (tile[22] >>> 3)) & 7));
      const hash = u32(Math.imul(gx, XP) + Math.imul(gy, YP));
      frame.seed = mix(u32(hash + 0x7e250778));
      frame.keepRadius = 20 + (mix(u32(hash + 0x11ccc865)) % 10);
      frame.keepX = u32(16 * gx + 32);
      frame.keepY = u32(16 * gy + 32);
      frame.masonry = OW.wallPalette(frame.seed, 10);
      frame.roof = OW.roofPalette(frame.seed, 0, frame.masonry);
    }
    return frame;
  }

  // ---- paintedVoxel (OmegaBuilding.cpp:253-271) ------------------------------------
  // color is taken BY VALUE in cpp (a copy, mutated locally) -- color.slice()
  // reproduces that so the caller's array is never mutated.
  function paintedVoxel(color, mode, seed, x, y, z) {
    color = color.slice();
    if (mode >= 2 && mode <= 4) {
      const axis = mode === 2 ? x : (mode === 3 ? y : u32(z));
      const row = u32(seed + ((axis >>> 1) & 511));
      color[0] += roll(row) % 20;
      color[1] += roll(u32(row + 0x221e)) % 20;
      color[2] += roll(u32(row + 0x1ec2)) % 20;
    } else if (mode === 5) {
      const zu = u32(z);
      const a = u32(Math.imul(u32((x + zu) >>> 1), XP) + Math.imul(roll(u32(zu + 73)), YP));
      const b = u32(Math.imul(u32((y + zu) >>> 1), XP) + Math.imul(roll(u32(zu + 213)), YP));
      const h = u32(mix(a) + mix(b));
      if (h % 5 === 0) {
        const bump = Math.max(0, (roll(h) % 80) - 40);
        color[0] += bump; color[1] += bump; color[2] += bump;
      }
    }
    return u32(0x06000000 | halfByte(color[0]) | (halfByte(color[1]) << 8) | (halfByte(color[2]) << 16));
  }

  // ---- masonryVoxel (OmegaBuilding.cpp:273-277) ------------------------------------
  const MASONRY_MODES = [5, 5, 4, 4, 5, 0, 4, 5, 5, 5, 5, 5];
  function masonryVoxel(f, x, y, z) {
    return paintedVoxel(f.masonry, MASONRY_MODES[f.style], f.seed, x, y, z);
  }

  // ---- Tread / keepTreads (OmegaBuilding.cpp:282-300) ------------------------------
  // Three flights of sixteen two-block treads. Footprints depend only on
  // radius (20..29). cpp lazily memoizes via a function-local static; here
  // it's precomputed once at module load (same pure, deterministic values).
  const KEEP_TREADS = (function () {
    const pi = 3.141592653589793, phase = 4.869468613064179;
    const all = [];
    for (let n = 0; n < 10; n++) {
      const flights = new Array(48);
      for (let flight = 0; flight < 3; flight++) {
        for (let i = 0; i < 16; i++) {
          const angle = flight * pi + phase + 0.9 * (pi * i / 14.0);
          flights[16 * flight + i] = {
            x: Math.floor((16 + n) * Math.cos(angle)) - 3,
            y: Math.floor((16 + n) * Math.sin(angle)) - 3,
            h: flight * 15 + i - 1,
          };
        }
      }
      all.push(flights);
    }
    return all;
  })();
  function keepTreads(radius) { return KEEP_TREADS[radius - 20]; }

  // ---- buildKeepColumn (OmegaBuilding.cpp:302-372) ---------------------------------
  // The round keep (kind 28, site marker '#'): cylindrical shell, crenel/dome
  // cap, and the three spiral stair flights, centred on f.keepX/keepY.
  function buildKeepColumn(f, x, y, lowZ, size, column) {
    // Signed difference, not unsigned wraparound (OmegaBuilding.cpp:304): x/y
    // are world coordinates that can legitimately be less than keepX/keepY.
    const dx = x - f.keepX, dy = y - f.keepY;
    const px = dx + 0.5, py = dy + 0.5, distance = Math.sqrt(px * px + py * py);
    const r = f.keepRadius;
    if (distance > r + 3) return;
    const stone = (h) => {
      const color = f.masonry.slice(); // RGB color = f.masonry; (value copy, OmegaBuilding.cpp:310)
      const t = Math.max(0, Math.min(1, h / 20));
      for (let i = 0; i < 3; i++) {
        const base = 0.7 * color[i];
        color[i] = base + t * (color[i] - base);
      }
      return paintedVoxel(color, 5, f.seed, x, y, f.baseZ + h);
    };
    const put = (h, value) => {
      const index = f.baseZ + h - lowZ;
      if (index >= 0 && index < size) column[index] = value;
    };
    if (distance > r + 1) {
      if (px < 0 && Math.abs(py) < 3.0) {
        const hEnd = -Math.ceil(distance - r);
        for (let h = -3; h <= hEnd; h++) put(h, stone(h));
      }
      return;
    }
    const rim = distance > r - 2;
    for (let h = Math.max(-3, lowZ - f.baseZ); h <= Math.min(70, lowZ + size - 1 - f.baseZ); h++) {
      let solid = h <= 0 || h >= 69 || rim || (h < 60 && (h % 15 === 0 || (h % 15 === 14 && h !== 59)));
      if (rim && h > 0 && h < 8 && px < 0 && Math.abs(py) < (h === 7 ? 2.0 : 3.0)) solid = false;
      if (rim && h >= 15 && h <= 59 && h % 15 >= 3 && h % 15 <= 8 && (Math.abs(px) < 1.5 || Math.abs(py) < 1.5))
        solid = false;
      put(h, solid ? stone(h) : 0x00036400);
    }
    if (f.seed & 3) {
      for (let h = 71; h <= 70 + 2 * r; h++) {
        const outer = r - 0.5 * (h - 70);
        if (distance > outer) break;
        if (distance < outer - 2) {
          put(h, 0x00036400);
        } else {
          const light = 0.9 + (h & 1) * 0.1;
          put(h, u32(0x06000000 | halfByte(light * f.roof[0]) | (halfByte(light * f.roof[1]) << 8) |
                     (halfByte(light * f.roof[2]) << 16)));
        }
      }
    } else if (distance >= r - 2) {
      const merlon = ((Math.trunc(x / 3) + Math.trunc(y / 3)) & 1) === 0;
      for (let h = 71; h <= (merlon ? 75 : 72); h++) put(h, stone(h));
    }
    if (rim) return;
    const steps = keepTreads(r);
    for (let i = 0; i < 48; i++) {
      const s = steps[i];
      if (!(i & 8) || dx < s.x || dx >= s.x + 6 || dy < s.y || dy >= s.y + 6) continue;
      const stop = Math.min(s.h + 18, i >= 32 ? 69 : 29 + 15 * Math.trunc(i / 16));
      for (let h = s.h + 2; h < stop; h++) put(h, 0x00036400);
    }
    for (const s of steps)
      if (dx >= s.x && dx < s.x + 6 && dy >= s.y && dy < s.y + 6) {
        put(s.h, stone(s.h));
        put(s.h + 1, stone(s.h + 1));
      }
  }

  // ---- buildShellColumn (OmegaBuilding.cpp:374-403) --------------------------------
  // First two common calls of 0xf4c60 (0x10d0d0 foundation fill, 0xe7850
  // per-storey interior air) plus the round-keep dispatch. Each column owns
  // the half-open interval [lowZ, lowZ+size).
  function buildShellColumn(f, x, y, lowZ, size, column) {
    const dx = u32(x - f.tileX * 16), dy = u32(y - f.tileY * 16);
    if (dx >= 16 || dy >= 16 || size <= 0) return;
    if (f.keepRadius) {
      buildKeepColumn(f, x, y, lowZ, size, column);
      return;
    }
    const bottom = f.baseZ - 5;
    for (let z = Math.max(lowZ, bottom); z < Math.min(lowZ + size, f.baseZ + f.height); z++)
      column[z - lowZ] = masonryVoxel(f, x, y, z);
    // 0x10d0d0: write one supporting block unconditionally, then stop on
    // existing solid.
    for (let z = Math.min(lowZ + size - 1, bottom - 1); z >= lowZ; z--) {
      const m = column[z - lowZ] >>> 24;
      if (z < bottom - 1 && (m !== 0 && m !== 10 && m !== 20)) break;
      column[z - lowZ] = masonryVoxel(f, x, y, z);
    }
    if (dx < 2 || dy < 2 || dx >= 14 || dy >= 14) return;
    for (let level = 0; level < Math.min(8, f.storeys); level++) {
      if (!(f.openStoreys & (1 << level))) continue;
      const start = f.floorZ(level) + 1;
      const count = Math.max(1, f.floorZ(level + 1) - start - 1);
      for (let z = Math.max(start, lowZ); z < Math.min(start + count, lowZ + size); z++)
        column[z - lowZ] = 0x00016400;
    }
  }

  // ---- buildFloorColumn (OmegaBuilding.cpp:405-419) --------------------------------
  // One painted floor voxel per open storey, inside the 2..13 interior margin.
  function buildFloorColumn(f, x, y, lowZ, size, column) {
    if (f.keepRadius) return;
    const dx = u32(x - f.tileX * 16), dy = u32(y - f.tileY * 16);
    if (dx < 2 || dx >= 14 || dy < 2 || dy >= 14) return;
    const mode = f.style >= 7 ? 5 : (3 ^ ((f.tileX + f.tileY) & 1));
    const seed = f.style >= 7 ? f.seed : u32(f.seed + 0x1e71);
    for (let i = 0; i < Math.min(f.storeys, 8); i++) {
      const z = f.floorZ(i);
      if ((f.openStoreys & (1 << i)) && z >= lowZ && z - lowZ < size)
        column[z - lowZ] = paintedVoxel(f.floor, mode, seed, x, y, z);
    }
  }

  // ---- buildRoofColumn (OmegaBuilding.cpp:421-498) ---------------------------------
  // 0xfb8a0 (pitched fill up to the roofline), 0xe8030 (single covering
  // course, its own overhang/paint), 0xe85c0 (battlements, styles 5/10 only).
  const ROOF_EAVES = [1, 2, 1, 2, 2, 0, 4, 2, 0, 2, 0, 0];
  function buildRoofColumn(f, n, x, y, lowZ, size, column) {
    if (f.keepRadius) return;
    // Signed differences, not float world positions, even at the 0x80000000
    // midpoint (OmegaBuilding.cpp:425 comment) -- plain JS numbers (safe to
    // 2^53) already give the true signed difference, no cast needed.
    const dx = x - f.tileX * 16, dy = y - f.tileY * 16;
    if (dx < -4 || dx >= 20 || dy < -4 || dy >= 20) return;
    const top = f.baseZ + f.height;
    const connected = (index) => {
      const t = n[index], k = tileKind(t);
      return k < 29 && ((0x11f9c7ea >>> k) & 1) !== 0 && tileFoundation(t) + 2 + t[9] >= top;
    };
    const west = connected(3), east = connected(5), north = connected(1), south = connected(7);
    let rise = 0;
    if (!(0xd20 & (1 << f.style))) {
      let stride = dx < 8 ? dx : 15 - dx;
      if ((dx >= 0 && dx < 8 && west) || (dx >= 8 && dx < 16 && east)) stride = 7;
      rise = f.style === 7 ? (stride >= 0 ? Math.trunc(stride / 2) : Math.trunc((stride - 1) / 2)) : stride;
    }
    const within = (eave) => dx >= -(west ? 0 : eave) && dx < 16 + (east ? 0 : eave) &&
                              dy >= -(north ? 0 : eave) && dy < 16 + (south ? 0 : eave);
    // 0xfb8a0 fills up to the pitched roof. The single covering course
    // (0xe8030) has a separate, style-dependent overhang and different
    // paint/seed.
    if (within(f.style === 7 || f.style === 9 ? 2 : 0)) {
      for (let z = Math.max(lowZ, top); z < Math.min(lowZ + size, top + rise + 1); z++)
        column[z - lowZ] = masonryVoxel(f, x, y, z);
    }
    const coverZ = top + rise + 1;
    if (within(ROOF_EAVES[f.style]) && coverZ >= lowZ && coverZ - lowZ < size)
      column[coverZ - lowZ] =
        paintedVoxel(f.roof, f.style === 6 || f.style === 3 ? 4 : 5, u32(f.seed + 0x26ad), x, y, coverZ);

    // 0xe85c0: the battlements are exposed edges of the building, never
    // internal ridges. Diagonals trim the shared corner at unequal heights.
    if (f.style !== 5 && f.style !== 10) return;
    const sideTiles = [3, 5, 1, 7]; // same values as `adjacent`, kept as OmegaBuilding.cpp's own separately-named local table (OmegaBuilding.cpp:461)
    const diagonals = [[0, 6], [2, 8], [0, 2], [6, 8]];
    const neighborTop = (i) => tileFoundation(n[i]) + 2 + n[i][9];
    const paint = (a, b) => {
      for (let h = Math.max(lowZ, a); h < Math.min(lowZ + size, b); h++)
        column[h - lowZ] = masonryVoxel(f, x, y, h);
    };
    for (let side = 0; side < 4; side++) {
      if (connected(sideTiles[side])) continue;
      const along = side < 2 ? dy : dx;
      const inward = side === 0 ? dx : side === 1 ? 15 - dx : side === 2 ? dy : 15 - dy;
      const prev = side < 2 ? 1 : 3, next = side < 2 ? 7 : 5;
      const c0 = connected(prev), c1 = connected(next);
      const d0 = diagonals[side][0], d1 = diagonals[side][1];
      let start = (c0 && connected(d0) && neighborTop(d0) >= neighborTop(prev)) ? 1 : 0;
      let end = 16 - ((c1 && connected(d1) && neighborTop(d1) >= neighborTop(next)) ? 1 : 0);
      if (f.style === 5) {
        if (inward === 0 && along >= start && along < end) paint(top + 2, top + 3);
        continue;
      }
      if (inward < -1 || inward > 0) continue;
      if (!c0) start--;
      if (!c1) end++;
      if (along < start || along >= end) continue;
      paint(top - 1, top + 4);
      if ((!c0 && along < 1) || (!c1 && along >= 15)) paint(top + 4, top + 6);
      const phase = (side < 2 ? y : x) & 3;
      if (phase <= 1 && along - phase >= start + (!c0 ? 2 : 0) && along - phase + 2 <= end - (!c1 ? 2 : 0))
        paint(top + 4, top + 6);
    }
  }

  // ---- isDetachedHouse (OmegaBuilding.cpp:499-510) ---------------------------------
  // True only for the recovered, single-storey detached kind 20/21 path with
  // no architectural neighbour. Other patterns go through their own builder.
  function isDetachedHouse(n) {
    const t = n[4];
    const k = tileKind(t);
    if ((k !== 20 && k !== 21) || t[9] !== 8 || t[16] !== 1 || tileStoreyOffsets(t)) return false;
    for (const face of [3, 5, 1, 7]) {
      const fk = tileKind(n[face]);
      if (fk === 1 || (fk >= 3 && fk <= 24) || fk === 28) return false;
    }
    return true;
  }

  // ---- exterior (OmegaBuilding.cpp:512-590) ----------------------------------------
  // Per-side windows, the entrance door object (+ its outer footprint and the
  // terrain steps below it), and the kind-15/24 street-level wide opening.
  function exterior(f, n, x, y, lowZ, size, column) {
    const dx = x - f.tileX * 16, dy = y - f.tileY * 16;
    if (dx < -4 || dy < -4 || dx >= 20 || dy >= 20) return;
    const door = entrance(f, n);
    const fill = (start, count, value) => {
      for (let z = Math.max(start, lowZ); z < Math.min(start + count, lowZ + size); z++)
        column[z - lowZ] = value;
    };
    const kind = tileKind(n[4]);
    const framed = f.style === 0 || f.style === 2;
    const shop = kind >= 5 && kind <= 9;
    const trim = paintedVoxel(f.trim, 0, 0, x, y, 0);
    for (let side = 0; side < 4; side++) {
      const inward = side === 0 ? dx : side === 1 ? 15 - dx : side === 2 ? dy : 15 - dy;
      const along = side < 2 ? dy : dx;
      if ((kind === 15 || kind === 24) && !tileKind(n[adjacent[side]]) && inward >= 0 && inward < 2 &&
          along >= 4 && along < 12) {
        const level = kind === 24 ? Math.max(0, f.storeys - 1) : 0;
        if (level < 8 && (f.openStoreys & (1 << level))) fill(f.floorZ(level) + 1, 6, 0x00016400);
      }
      // The broad tower gates precede the exterior windows. The separate keep
      // and open-sided hall records do not receive this door object's
      // footprint.
      if (side === door && (f.openStoreys & 1) &&
          (kind === 22 || (!(0x1041c000 & (1 << kind)) && kind !== 23 && kind !== 24))) {
        const gate = kind === 21 || kind === 22, wide = gate || shop;
        const floor = gate ? f.floorZ(0) : f.baseZ;
        if (framed && inward >= 0 && inward < 2 && along >= (shop ? 5 : 6) && along < (shop ? 11 : 10))
          fill(f.baseZ + 1, shop ? 5 : 4, trim);
        if (inward >= 0 && inward < 2 && along >= (wide ? 6 : 7) && along < (wide ? 10 : 9))
          fill(floor + 1, wide ? 4 : 3, 0x00016400);
        // The type-21 door object (0x1e) marks its outer one-voxel footprint
        // in the original grid; it is not an empty aperture.
        if (gate && inward === 0 && along >= 6 && along < 10)
          fill(f.baseZ + 1, 4, 0x01096400);
        if (!gate && kind !== 20 && inward === 0 && along >= (shop ? 6 : 7) && along < (shop ? 10 : 9))
          fill(f.baseZ + 1, shop ? 4 : 3, 0x01096400);
        if (!gate && inward < 0 && inward >= -4 && along >= 6 && along < 10) {
          // Four steps down to existing terrain. 0x10d0d0 with height=0 and
          // support=0 writes only the air/water below each tread.
          for (let z = Math.min(lowZ + size - 1, f.baseZ + inward + 1); z >= lowZ; z--) {
            const material = column[z - lowZ] >>> 24;
            if (material !== 0 && material !== 10 && material !== 20) break;
            column[z - lowZ] = framed ? trim : masonryVoxel(f, x, y, z);
          }
        }
      }
      if (inward < 0 || inward >= 2 || f.style === 8 || f.style === 11 || kind === 21) continue;
      for (let level = 0; level < Math.min(f.storeys, 8); level++) {
        if (!(f.openStoreys & (1 << level)) || storeys(n[adjacent[side]]) > level ||
            (!level && (side === door || ((kind === 15 || kind === 24) && !tileKind(n[adjacent[side]])))))
          continue;
        const hash = roll(u32(f.seed + 0x24a + 17 * level + 9 * side));
        const floor = f.floorZ(level);
        if (f.style === 5 || f.style === 7 || f.style === 9 || f.style === 10) {
          if (f.style === 10 && !(0x1c1c000 & (1 << kind))) continue;
          const count = hash & 3;
          for (let i = 1; i <= count; i++)
            if (along === Math.trunc((16 * i) / (count + 1)))
              fill(floor + 3, f.style === 10 ? 3 : 2, (f.style === 10 && !inward) ? 0x01096400 : 0x00016400);
        } else {
          const count = hash % 3;
          for (let i = 0; i < count; i++) {
            const center = count === 1 ? 8 : (i === 0 ? 5 : 11);
            if (framed && along >= center - 2 && along < center + 2) fill(floor + 1, 4, trim);
            if (along >= center - 1 && along < center + 1) fill(floor + 2, 2, inward ? 0x00016400 : 0x01096400);
          }
        }
      }
    }
  }

  // ---- gableRise (OmegaBuilding.cpp:592-600) ---------------------------------------
  // Gable height at an x position within [0,16): 0 for hip-style roofs, full
  // gable end if the neighbour on that side already reaches the roofline.
  function gableRise(f, n, dx) {
    if (0xd20 & (1 << f.style)) return 0;
    const t = n[dx < 8 ? 3 : 5];
    const k = tileKind(t);
    if (k < 29 && (0x11f9c7ea & (1 << k)) !== 0 && tileFoundation(t) + 2 + t[9] >= f.baseZ + f.height)
      return f.style === 7 ? 3 : 7;
    return Math.trunc(Math.min(dx, 15 - dx) / (f.style === 7 ? 2 : 1));
  }

  // ---- timberFrame (OmegaBuilding.cpp:602-622) -------------------------------------
  // Styles 0/2 only -- the floor-divider trim line, the four corner posts
  // (full gable height), and the ridge-end cross brace.
  function timberFrame(f, n, dx, dy, x, y, low, size, column) {
    if (dx < 0 || dx >= 16 || dy < 0 || dy >= 16) return;
    const top = f.baseZ + f.height;
    if (f.style === 0 || f.style === 2) {
      const trim = paintedVoxel(f.trim, 0, 0, x, y, 0);
      for (let level = 0; level <= f.storeys; level++) {
        const z = f.floorZ(level);
        if (z >= low && z - low < size) column[z - low] = trim;
      }
      if ((dx === 0 || dx === 15) && (dy === 0 || dy === 15))
        for (let z = Math.max(low, f.floorZ(0) + 1); z < Math.min(low + size, top + gableRise(f, n, dx) + 1); z++)
          column[z - low] = trim;
      if (dx >= 7 && dx <= 8 && (dy <= 1 || dy >= 14))
        for (let z = Math.max(low, top); z < Math.min(low + size, top + 8); z++)
          column[z - low] = trim;
    }
  }

  // ---- chimney (OmegaBuilding.cpp:624-637) -----------------------------------------
  // One hashed (cx,cy) position per tile, a fixed-10-tall smoke-stack column;
  // only when the tile has a door and isn't a style>=5 non-wood-roof style
  // (style 6 is the exception).
  function chimney(f, n, dx, dy, x, y, low, size, column) {
    if (entrance(f, n) < 0 || (f.style >= 5 && f.style !== 6)) return;
    const h = mix(u32(
      Math.imul(f.seed, XP) + Math.imul(u32((f.tileX + f.tileY) * 16), YP) + 0x4fef216e
    ));
    const cx = 3 + (roll(h) % 11), cy = 3 + (roll(u32(h + 1)) % 11);
    if (Math.abs(dx - cx) > 1 || Math.abs(dy - cy) > 1) return;
    const start = f.baseZ + f.height + gableRise(f, n, cx) - 4;
    const color = [
      120 + (roll(u32(f.seed + 31)) % 60),
      120 + (roll(u32(f.seed + 32)) % 60),
      120 + (roll(u32(f.seed + 33)) % 60),
    ];
    for (let z = Math.max(low, start); z < Math.min(low + size, start + 10); z++)
      column[z - low] = (dx === cx && dy === cy) ? 0x00016400 : paintedVoxel(color, 5, f.seed, x, y, z);
  }

  // ---- buildDetachedColumn (OmegaBuilding.cpp:639-645) -----------------------------
  function buildDetachedColumn(f, n, x, y, lowZ, size, column) {
    buildShellColumn(f, x, y, lowZ, size, column);
    buildRoofColumn(f, n, x, y, lowZ, size, column);
    buildFloorColumn(f, x, y, lowZ, size, column);
    exterior(f, n, x, y, lowZ, size, column);
  }

  // ---- joinRooms (OmegaBuilding.cpp:647-735) ---------------------------------------
  // 0xfb0d0/0x108660: pass 0 opens every shared interior wall; pass 1 cuts
  // the inter-room passage/stair between unequal floor heights. castle() is
  // ported verbatim from OmegaBuilding.cpp:653 -- the partial-resolution
  // findings file (loose end 2) documents a CONFIRMED real divergence from
  // the native binary here: the binary's equivalent test (reusing entrance()'s
  // own "tower" mask 0x1041c000) excludes neighbour kind 28 (the round keep),
  // this lambda's 0x1c1c000 mask does not. Left exactly as OmegaBuilding.cpp
  // has it -- not "corrected" -- per this port's own verbatim-translation brief.
  function joinRooms(f, n, dx, dy, x, y, low, size, column) {
    if (dx < 0 || dy < 0 || dx >= 16 || dy >= 16) return;
    const kind = tileKind(n[4]);
    const castle = (k) => k < 25 && ((0x1c1c000 >>> k) & 1) !== 0;
    for (let pass = 0; pass < 2; pass++) {
      for (let level = 0; level < Math.min(f.storeys, 8); level++) {
        const bit = 1 << level;
        if (!(f.openStoreys & bit)) continue;
        const present = [false, false, false, false], open = [false, false, false, false],
              thin = [false, false, false, false], merged = [false, false, false, false];
        for (let s = 0; s < 4; s++) {
          const other = n[adjacent[s]];
          const k = tileKind(other);
          present[s] = storeys(other) > level;
          open[s] = present[s] && (other[16] & bit) !== 0;
          thin[s] = present[s] && !castle(kind) && !castle(k) && (open[s] || (k < 20 && ((0xe3830 >>> k) & 1) !== 0));
          merged[s] = open[s] && castle(kind) && castle(k);
        }
        const floor = f.floorZ(level), height = Math.max(1, f.floorZ(level + 1) - floor - 2);
        for (let side = 0; side < 4; side++) {
          const prev = side < 2 ? 2 : 0, next = prev + 1;
          const inward = side === 0 ? dx : side === 1 ? 15 - dx : side === 2 ? dy : 15 - dy;
          const along = side < 2 ? dy : dx;
          const outer = inward < 2 &&
            ((present[side] && !open[side] && along >= (present[prev] ? 0 : 2) && along < (present[next] ? 16 : 14)) ||
             (merged[side] && along >= (merged[prev] ? 0 : 2) && along < (merged[next] ? 16 : 14)));
          const inner = inward === 1 && thin[side] && along >= (thin[prev] ? 1 : 2) && along < (thin[next] ? 15 : 14);
          const mode = f.style >= 7 ? 5 : (3 ^ ((f.tileX + f.tileY) & 1));
          const floorSeed = f.style >= 7 ? f.seed : u32(f.seed + 0x1e71);
          if (!pass && (outer || inner)) {
            if (floor >= low && floor - low < size)
              column[floor - low] = paintedVoxel(f.floor, mode, floorSeed, x, y, floor);
            for (let z = Math.max(low, floor + 1); z < Math.min(low + size, floor + 1 + height); z++)
              column[z - low] = 0x00016400;
          }
          // 0xfb0d0/0x108660: the passage between two usable rooms also cuts
          // through the outer wall and steps between their floor heights.
          if (!pass || (!thin[side] && !merged[side])) continue;
          const other = n[adjacent[side]];
          const otherFloor = tileFoundation(other) + 2 + pitchFor(tileKind(other)) * level +
            (level < 4 ? ((tileStoreyOffsets(other) >> (4 * level)) & 15) : 0);
          if (merged[side] && otherFloor === floor) continue;
          const edgeX = u32(f.tileX * 16 + (side === 0 ? 0 : side === 1 ? 16 : 8));
          const edgeY = u32(f.tileY * 16 + (side === 2 ? 0 : side === 3 ? 16 : 8));
          const paired = kind <= 10 && tileKind(other) <= 10 &&
            (0x7ca & (1 << kind)) !== 0 && (0x7ca & (1 << tileKind(other))) !== 0;
          const narrow = paired && !(roll(mix(u32(Math.imul(edgeX, XP) + Math.imul(edgeY, YP) + 0x42294b7e))) & 1);
          const width = narrow ? 4 : 8, headroom = narrow ? 4 : 6;
          const lo = Math.min(floor, otherFloor), hi = Math.max(floor, otherFloor);
          const edge = merged[side]
            ? ((merged[prev] || (present[prev] && !open[prev])) ? 0 : 2)
            : 8 - Math.trunc(width / 2);
          const limit = merged[side]
            ? ((merged[next] || (present[next] && !open[next])) ? 16 : 14)
            : 8 + Math.trunc(width / 2);
          if (inward === 0 && paired && (f.style === 0 || f.style === 2) && along >= edge - 1 && along <= limit) {
            const sill = (along === edge - 1 || along === limit) ? lo + 1 : hi + headroom + 1;
            const trim = paintedVoxel(f.trim, 0, 0, x, y, sill);
            for (let z = Math.max(low, sill); z < Math.min(low + size, hi + headroom + 2); z++)
              column[z - low] = trim;
          }
          if (along < edge || along >= limit) continue;
          const mid = lo + Math.trunc((hi - lo + (floor > otherFloor ? 1 : 0)) / 2);
          if (inward >= 0 && inward < 2) {
            for (let z = Math.max(low, lo + 1); z < Math.min(low + size, hi + headroom + 1); z++)
              column[z - low] = 0x00016400;
          }
          if (inward >= Math.max(2, Math.min(8, Math.abs(floor - mid) + 1))) continue;
          const tread = Math.max(lo, Math.min(hi, mid + (floor >= mid ? inward : -inward)));
          for (let z = Math.max(low, lo); z < Math.min(low + size, tread + 1); z++)
            column[z - low] = paintedVoxel(f.floor, mode, floorSeed, x, y, z);
          for (let z = Math.max(low, tread + 1); z < Math.min(low + size, hi + headroom + 1); z++)
            column[z - low] = 0x00016400;
        }
      }
    }
  }

  // ---- stairFlight (OmegaBuilding.cpp:737-840) -------------------------------------
  // One 3- or 4-wide spiral/L stair flight per open floor transition.
  // Direction picks a side with no architectural neighbour (castle kinds) or
  // no room on either floor (everyone else); corners turn via {2,3,1,0}.
  const STAIR_ORDER = [2, 1, 3, 0];
  const STAIR_TURN = [2, 3, 1, 0];
  function stairFlight(f, n, level, dx, dy, x, y, low, size, column) {
    const kind = tileKind(n[4]), door = entrance(f, n), bit = 1 << level;
    const castle = kind === 23 || kind === 24 || ((0x1041c000 >>> kind) & 1) !== 0;
    const w = castle ? 4 : 3;
    let direction = -1;
    if (castle) {
      for (const s of STAIR_ORDER) {
        if (!tileKind(n[adjacent[s]]) && (level || door !== s)) { direction = s; break; }
      }
    }
    if (direction < 0) {
      const rot = mix(u32(
        Math.imul(u32(Math.imul(level, 271) + f.seed + Math.imul(f.tileX, 16)), XP) +
        Math.imul(Math.imul(f.tileY, 16), YP) +
        0x352118bb
      )) & 3;
      for (let k = 0; k < 4; k++) {
        const s = STAIR_ORDER[(rot + k) & 3];
        if ((level || s !== door) && !(n[adjacent[s]][16] & (bit | (bit << 1)))) { direction = s; break; }
      }
      if (direction < 0)
        direction = STAIR_ORDER[(rot + ((!level && STAIR_ORDER[rot] === door) ? 1 : 0)) & 3];
    }
    const margin = [0, 0, 0, 0];
    for (let s = 0; s < 4; s++) {
      const t = n[adjacent[s]];
      const count = storeys(t);
      const roomA = count > level && !(t[16] & bit);
      const roomB = count > level + 1 && !(t[16] & (bit << 1));
      margin[s] = (roomA || roomB) ? 0 : 2;
    }
    const left = margin[0], right = 16 - margin[1] - w, top = margin[2], bottom = 16 - margin[3] - w;
    const from = f.floorZ(level), to = f.floorZ(level + 1), clearTo = to + Math.max(5, f.storeyPitch - 2);
    let sx = 0, sy = 0;
    const start = () => {
      switch (direction) {
        case 0: sx = left; sy = bottom - 1; break;
        case 1: sx = right; sy = top + w; break;
        case 2: sx = left + w; sy = top; break;
        default: sx = right - 1; sy = bottom; break;
      }
    };
    const tread = (z, width, depth) => {
      if (dx < sx || dx >= sx + width || dy < sy || dy >= sy + depth) return;
      if (z < to && to - z < 8)
        for (let i = Math.max(low, z + 1); i < Math.min(low + size, clearTo); i++)
          column[i - low] = 0x00016400;
      for (let i = Math.max(low, z - 1); i < Math.min(low + size, z + 1); i++)
        column[i - low] = paintedVoxel(f.floor, f.style >= 7 ? 5 : (3 ^ ((f.tileX + f.tileY) & 1)),
          u32(f.seed + (f.style >= 7 ? 0 : 0x1e71)), x, y, i);
    };
    start();
    for (let z = from + 1; z <= to; z++) {
      tread(z, direction < 2 ? w : 1, direction < 2 ? 1 : w);
      if (z === to) break;
      let corner = false;
      switch (direction) {
        case 0: corner = --sy < top + w; if (corner) sy = top; break;
        case 1: corner = ++sy >= bottom; if (corner) sy = bottom; break;
        case 2: corner = ++sx >= right; if (corner) sx = right; break;
        default: corner = --sx < left + w; if (corner) sx = left; break;
      }
      if (corner) {
        tread(++z, w, w);
        direction = STAIR_TURN[direction];
        start();
      }
    }
  }

  // ---- buildPrimaryColumn (OmegaBuilding.cpp:842-882) ------------------------------
  // Normal entry for one tile of family 0xf4c60: shell, round-keep
  // short-circuit, roof, timber frame, chimney, floor, inter-room joins,
  // stair flights, exterior windows/doors, then style-5's extra side dormers.
  function buildPrimaryColumn(f, n, x, y, lowZ, size, column) {
    if (!column || size <= 0 || !isPrimaryBuilding(tileKind(n[4]))) return;
    if (isDetachedHouse(n)) {
      buildDetachedColumn(f, n, x, y, lowZ, size, column);
      return;
    }
    buildShellColumn(f, x, y, lowZ, size, column);
    if (f.keepRadius) return;
    const dx = x - f.tileX * 16, dy = y - f.tileY * 16;
    buildRoofColumn(f, n, x, y, lowZ, size, column);
    timberFrame(f, n, dx, dy, x, y, lowZ, size, column);
    chimney(f, n, dx, dy, x, y, lowZ, size, column);
    buildFloorColumn(f, x, y, lowZ, size, column);
    joinRooms(f, n, dx, dy, x, y, lowZ, size, column);
    if (dx >= 0 && dx < 16 && dy >= 0 && dy < 16)
      for (let i = 0; i < Math.min(7, f.storeys - 1); i++)
        if ((n[4][17] & (1 << i)) && ((f.openStoreys >> i) & 3) === 3)
          stairFlight(f, n, i, dx, dy, x, y, lowZ, size, column);
    exterior(f, n, x, y, lowZ, size, column);
    if (f.style === 5) {
      for (let side = 0; side < 4; side++) {
        const inward = side === 0 ? dx : side === 1 ? 15 - dx : side === 2 ? dy : 15 - dy;
        const along = side < 2 ? dy : dx;
        if (inward !== -1 || (along !== 4 && along !== 12)) continue;
        for (let i = 0; i < Math.min(8, f.storeys); i++) {
          const z = f.floorZ(i) + 7;
          if ((f.openStoreys & (1 << i)) && !(n[adjacent[side]][16] & (1 << i)) && z >= lowZ && z - lowZ < size)
            column[z - lowZ] =
              u32((paintedVoxel(f.floor, side < 2 ? 2 : 3, u32(f.seed + 0x1e71), x, y, z) & 0xffffff) | 0x08000000);
        }
      }
    }
  }

  global.OmegaBuilding = {
    mix, roll,
    adjacent,
    makeTile, makeNeighborhood,
    tileElevation, tileFoundation, tileStoreyOffsets, tileKind,
    halfByte, pitchFor, architectural, storeys,
    entrance,
    isPrimaryBuilding,
    roleSign,
    Frame,
    describe,
    paintedVoxel,
    masonryVoxel,
    keepTreads,
    buildKeepColumn,
    buildShellColumn,
    buildFloorColumn,
    buildRoofColumn,
    isDetachedHouse,
    exterior,
    gableRise,
    timberFrame,
    chimney,
    buildDetachedColumn,
    joinRooms,
    stairFlight,
    buildPrimaryColumn,
  };
})(window);
