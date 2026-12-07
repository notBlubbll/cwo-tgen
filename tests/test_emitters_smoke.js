// Smoke test for building-emitters-025.js (structural, no game noise loaded)
const path = require("path");
const B = require(path.resolve(__dirname, "..", "web", "js", "building-emitters-025.js"));
console.log("exports:", Object.keys(B).join(", "));
const t0 = Date.now();
const vox = B.emitBuildingShell({ centerX: 100, centerY: 800, centerZ: 100, width: 8, depth: 8 });
console.log("smoke voxels (TGen absent -> noise=0):", vox.length,
  "mats:", [...new Set(vox.map(v => v.mat))].join(","));
let ymin = Infinity, ymax = -Infinity;
for (const v of vox) { if (v.y < ymin) ymin = v.y; if (v.y > ymax) ymax = v.y; }
console.log("y range:", ymin, "..", ymax);
console.log("storeAddress sample:", B.storeAddress(5, 6, 7, 3), "elapsed", Date.now() - t0, "ms");
const cc = B.colorCoder(100, 100, 800, 0.55, 0.2, 0.3);
console.log("colorCoder(noise=0) lanes:", cc.map(c => c.toFixed(1)).join(", "));

// Tree canopy: the real packed dims word (organic025.js cellFields) against the
// retired byte-wide position mix, which could only ever produce radius 12.
const vm = require("vm");
const src = require("fs").readFileSync(path.resolve(__dirname, "..", "web", "js", "organic025.js"), "utf8");
function loadOrganic(text) {
  const ctx = { window: {} };
  vm.createContext(ctx);
  vm.runInContext(text, ctx);
  return ctx.window.Organic025;
}
const standInSrc = src.replace(
  /function cellFields\(cellX, cellZ, kind\) \{[\s\S]*?\n  \}/,
  "function cellFields(cellX, cellZ, kind) {\n" +
  "    const salt = mixStep(u32(Math.imul(cellX | 0, 0x165667b1) + Math.imul(cellZ | 0, 0x27d4eb2f))) & 0xff;\n" +
  "    if (kind === \"tree\") return { extent: 0x10, u4: salt, bb: salt, b11: 0 };\n" +
  "    if (kind === \"bush\") return { extent: 0x14, u4: 0, bb: salt, b11: 1 << (salt & 3) };\n" +
  "    return { extent: 0x15, u4: 0, bb: salt, b11: 0 };\n" +
  "  }"
);
const organic = loadOrganic(src);
const standIn = loadOrganic(standInSrc);
function reachOf(vox) {
  let reach = 0, leaves = 0;
  for (const v of vox) {
    if (v.mat !== 8) continue;
    leaves++;
    const d = Math.hypot(v.x - 7.5, v.y - 7.5);
    if (d > reach) reach = d;
  }
  return { leaves: leaves, reach: reach };
}
console.log("tree canopy  real(radius,voxels,reach) vs stand-in:");
for (const [x, z] of [[0, 0], [3, 7], [100, 250], [12345, 67890], [-4, 19]]) {
  const rv = organic.build(x, z, "tree", 600);
  const sv = standIn.build(x, z, "tree", 600);
  const rc = reachOf(rv), sc = reachOf(sv);
  console.log("  (" + x + "," + z + ")",
    "real", organic._radius(organic._fields(x, z, "tree")), rv.length, rc.reach.toFixed(2),
    "stand-in", standIn._radius(standIn._fields(x, z, "tree")), sv.length, sc.reach.toFixed(2));
}

// Species + size from the merged POI placer (tgen.js tileRec.species / sizeByte),
// drawn by the 2019 builders. The old path rolled species from climate and size
// from townSizeC/D, which is flat across a forest; this one follows the placer.
const web = (f) => path.resolve(__dirname, "..", "web", "js", f);
global.window = global;
require(web("tgen.js"));
require(web("places2019.js"));
require(web("world2019.js"));
require(web("trees2019.js"));
require(web("rocks025.js"));
const T = global.TGen, Trees = global.Trees2019, Rocks = global.Rocks025;
const NAME = { 1: "oak", 2: "oak", 3: "evergreen", 4: "birch", 5: "palm", 6: "jungle" };

function forestGrid(label, tx0, tz0, n) {
  const sp = {}, drawn = {}, sizes = [];
  let trees = 0, rocks = 0, vox = 0, rockVox = 0, bad = 0;
  const t0 = Date.now();
  for (let tz = tz0; tz < tz0 + n; tz++) for (let tx = tx0; tx < tx0 + n; tx++) {
    const r = T.tileRec(tx, tz);
    const s = r.species | 0;
    if (s >= 1 && s <= 6) {
      sp[NAME[s]] = (sp[NAME[s]] || 0) + 1;
      sizes.push(r.sizeByte);
      // one draw per species bucket, capped — building every tree is the viewer's job
      if ((drawn[s] || 0) < 2) {
        const shape = Trees.build(tx * 16 + 8, tz * 16 + 8, "tree", 600, { species: NAME[s], size: r.sizeByte });
        drawn[s] = (drawn[s] || 0) + 1;
        if (!shape.length || shape.species !== NAME[s]) bad++;
        vox += shape.length;
        if (shape.width !== r.sizeByte) bad++;
      }
      trees++;
    }
    if (r.k === 0xe && r.cA < 0.5) {
      rocks++;
      if (rocks <= 3) {
        const shape = Rocks.build(tx, tz, 9, 600);
        if (!shape.length || shape.mat && false) bad++;
        if (shape.kind !== 9) bad++;
        rockVox += shape.length;
        if (shape.some((v) => v.mat !== 6)) bad++;
      }
    }
  }
  sizes.sort((a, b) => a - b);
  const lo = sizes.length ? sizes[0] : "-", hi = sizes.length ? sizes[sizes.length - 1] : "-";
  console.log(label, "trees", trees, "species", JSON.stringify(sp),
    "size", lo + ".." + hi, "(" + sizes.length + ")",
    "drawn-vox", vox, "rocks(cA<0.5 on 0xe)", rocks, "rock-vox(3)", rockVox,
    "bad", bad, "ms", Date.now() - t0);
}
// area 0: the placer-merge smoke grid. Species here are oak/evergreen/birch only.
forestGrid("area0", 0, 0, 64);
// area (5,25): a forest-index area, the one that stamps palm and jungle.
forestGrid("area5-25", 5 * 64, 25 * 64, 64);
