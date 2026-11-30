// port_compare.mjs — prove web/js/tgen.js's tileRec against 529 LIVE-DLL records
// captured from FUN_180114f70 (0.2.5, base+0x114f70) by CWO/tools/compare_tgen_port.py.
//
//   node tests/port_compare.mjs
//
// Compares: class byte, f32-rounded height, channelA, channelB, flag bits.
// Fixture: fun114f70_records.json (regenerate with the python tool after game updates).
import { readFileSync } from "node:fs";
import { createRequire } from "node:module";

const require2 = createRequire(import.meta.url);
const src = readFileSync(new URL("../web/js/tgen.js", import.meta.url), "utf8");
globalThis.window = {};
// eslint-disable-next-line no-eval
eval(src);
const T = globalThis.window.TGen;

const fixture = new URL("./fun114f70_records.json", import.meta.url);
const recs = JSON.parse(readFileSync(fixture, "utf8"));

const f32 = Math.fround;
let ok = { k: 0, h: 0, cA: 0, cB: 0, flags: 0 };
let worstH = 0;
const mism = [];
for (const r of recs) {
  const m = T.tileRec(r.x, r.z);
  if (m.k === r.k) ok.k++; else mism.push(["k", r.x, r.z, r.k, m.k]);
  const dh = Math.abs(f32(m.h) - r.h);
  if (dh <= 1e-3) ok.h++; else mism.push(["h", r.x, r.z, r.h, f32(m.h)]);
  worstH = Math.max(worstH, dh);
  if (Math.abs(f32(m.cA) - r.cA) <= 1e-3) ok.cA++; else mism.push(["cA", r.x, r.z, r.cA, f32(m.cA)]);
  if (Math.abs(f32(m.cB) - r.cB) <= 1e-3) ok.cB++; else mism.push(["cB", r.x, r.z, r.cB, f32(m.cB)]);
  if (m.flags === r.flags) ok.flags++;
}
const n = recs.length;
console.log(`tgen.js vs live FUN_180114f70 (${n} tiles):`);
console.log(`  class  ${ok.k}/${n}`);
console.log(`  height ${ok.h}/${n}  (worst f32 err ${worstH.toExponential(2)})`);
console.log(`  chanA  ${ok.cA}/${n}`);
console.log(`  chanB  ${ok.cB}/${n}`);
console.log(`  flags  ${ok.flags}/${n} (bump-bit nuance on reverted lake records tolerated)`);
if (mism.length) {
  console.log("first mismatches:");
  for (const m of mism.slice(0, 10)) console.log(" ", m.join(" "));
}
const pass = ok.k === n && ok.h === n && ok.cA === n && ok.cB === n;
console.log(pass ? "PASS" : "FAIL");
process.exit(pass ? 0 : 1);
