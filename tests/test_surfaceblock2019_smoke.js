// Smoke test for surfaceblock2019.js (the REAL 2019 surface decider family).
// Shims `window`, loads the generator chain headlessly (tgen -> places2019 -> world2019
// -> surfaceblock2019), runs decide() over a 512x512-unit grid plus a wide sparse probe,
// and checks: finite types/rgb everywhere, a MIX of material types across space, and
// prints a type-letter swatch. Run: node tests/test_surfaceblock2019_smoke.js
const path = require("path");
const web = (f) => path.resolve(__dirname, "..", "web", "js", f);

global.window = global; // the modules are IIFEs over `window`
require(web("tgen.js"));
require(web("places2019.js"));
require(web("world2019.js"));
require(web("surfaceblock2019.js"));

const SB = global.SurfaceBlock2019;
console.log("exports:", Object.keys(SB).join(", "));

// BlockId (BlockIds.h values) -> one letter for the swatch
const LETTER = { 0: "a", 2: "W", 3: "u", 4: "r", 5: "g", 6: "b", 9: "s", 10: "n", 13: "p", 14: "k", 17: "l", 19: "x" };

function runGrid(x0, z0, size, step, label, drawSwatch) {
  const t0 = Date.now();
  const n = Math.floor(size / step) + 1;
  const counts = new Map();
  let bad = 0, checked = 0;
  const rows = [];
  const rowStride = Math.max(1, Math.ceil(n / 26)), colStride = Math.max(1, Math.ceil(n / 64));
  for (let j = 0; j < n; j++) {
    let line = "";
    for (let i = 0; i < n; i++) {
      const d = SB.decide(x0 + i * step, z0 + j * step);
      checked++;
      const okType = Number.isInteger(d.id) && LETTER[d.id] !== undefined && typeof d.type === "string";
      const okRgb = Array.isArray(d.rgb) && d.rgb.length === 3 && d.rgb.every((v) => Number.isFinite(v));
      if (!okType || !okRgb) { bad++; if (bad <= 3) console.log("BAD:", x0 + i * step, z0 + j * step, JSON.stringify(d)); continue; }
      counts.set(d.id, (counts.get(d.id) || 0) + 1);
      if (drawSwatch && j % rowStride === 0 && i % colStride === 0) line += LETTER[d.id];
    }
    if (drawSwatch && line) rows.push(line);
  }
  const ms = Date.now() - t0;
  const mix = [...counts.entries()].sort((a, b) => b[1] - a[1])
    .map(([t, c]) => `${LETTER[t]}(${SB.BLOCK_NAME[t]})=${c}`).join("  ");
  console.log(`\n[${label}] ${checked} decides over ${size}u @ step ${step} in ${ms} ms ` +
    `(${(ms / checked * 1000).toFixed(1)} us/column)`);
  console.log(`[${label}] finite+valid: ${checked - bad}/${checked}, distinct types: ${counts.size}`);
  console.log(`[${label}] mix: ${mix}`);
  if (rows.length) { console.log(`[${label}] swatch:`); rows.forEach((r) => console.log("  " + r)); }
  return { bad, distinct: counts.size, counts, msPerCol: ms / checked };
}

// 1. The required 512-unit grid centred on the origin (cell 0,0 = the PlaceHouse cell).
const dense = runGrid(-256, -256, 512, 4, "dense 512u", true);

// 2. A wide sparse probe (4096u, step 128) to evidence the full taxonomy across biomes.
const wide = runGrid(-2048, -2048, 4096, 128, "wide 4096u", false);

// 3. Spot values: palette sanity.
const snow = SB.snowColor(0, 0);
console.log("\nsnowColor:", snow.join(","), "(components >255 brighten per World.cpp:5346)");
const beachProbe = SB.decide(0, 0);
console.log("decide(0,0):", beachProbe.type, "id=" + beachProbe.id,
  "rgb=", beachProbe.rgb.map((v) => v.toFixed(1)).join(","), JSON.stringify({ alpha: beachProbe.alpha, waterTop: beachProbe.waterTop, submerged: beachProbe.submerged }));

// Assertions.
let fail = 0;
if (Math.abs(snow[0] - 200) + Math.abs(snow[1] - 280) + Math.abs(snow[2] - 400) > 1e-9) {
  console.error("FAIL: snowColor != (200,280,400)"); fail = 1;
}
if (dense.bad || wide.bad) { console.error("FAIL: non-finite/invalid outputs"); fail = 1; }
if (dense.distinct < 3) { console.error(`FAIL: dense grid not a mix (${dense.distinct} types)`); fail = 1; }
if (wide.distinct < 4) { console.error(`FAIL: wide probe not a mix (${wide.distinct} types)`); fail = 1; }
// Extrapolated VIEW 1024 grid-phase cost (first-touch caches warm differently; indicative).
console.log(`\nest. VIEW 1024 grid-phase decide cost: ~${Math.round(wide.msPerCol * 1024 * 1024 / 1000)} s (indicative)`);
console.log(fail ? "SMOKE: FAIL" : "SMOKE: PASS");
process.exit(fail);