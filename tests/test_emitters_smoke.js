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
