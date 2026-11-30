// Emit a kind-7 shell with the PROVEN noise (TGen.noise70) loaded — verifies the
// real-noise path activates the ellipse gate and produces varied geometry.
const path = require("path");
global.window = global;
require(path.resolve(__dirname, "..", "web", "js", "tgen.js"));
const B = require(path.resolve(__dirname, "..", "web", "js", "building-emitters-025.js"));
const T = global.window.TGen || global.TGen;
console.log("TGen noise70(3.3,7.7) =", T.noise70(3.3, 7.7).toFixed(4));
const t0 = Date.now();
const vox = B.emitBuildingShell({ centerX: 1000, centerY: 800, centerZ: 1000, width: 10, depth: 10 });
let ymin = Infinity, ymax = -Infinity, xmin = Infinity, xmax = -Infinity;
for (const v of vox) {
  if (v.y < ymin) ymin = v.y; if (v.y > ymax) ymax = v.y;
  if (v.x < xmin) xmin = v.x; if (v.x > xmax) xmax = v.x;
}
const mats = {};
for (const v of vox) mats[v.mat] = (mats[v.mat] || 0) + 1;
console.log("shell voxels:", vox.length, "mats:", JSON.stringify(mats),
  "y", ymin, "..", ymax, "x", xmin, "..", xmax);
const cols = new Set(vox.map(v => v.x + "," + v.z));
console.log("columns touched:", cols.size, "elapsed", Date.now() - t0, "ms");
// interior samples
const inner = vox.filter(v => v.mat === 3).slice(0, 3);
console.log("interior samples:", JSON.stringify(inner));
