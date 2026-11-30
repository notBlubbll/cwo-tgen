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
