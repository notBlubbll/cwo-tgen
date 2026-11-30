const path = require("path");
global.window = global;
require(path.resolve(__dirname, "..", "web", "js", "tgen.js"));
const T = global.window.TGen;
// replicate the emitter internals at the center column
const xc = 1000, zc = 1000;
const na = T.noise70(xc * 0.07, zc * 0.05 + 12333);
const nb = T.noise70(zc * 0.07, xc * 0.05 + 3984) * 5;
const nc = T.noise70(xc * 0.025 + 4394, zc * 0.025 + 8974);
console.log("raw na,nb,nc:", na.toFixed(2), nb.toFixed(2), nc.toFixed(2));
const na_n = na / 70, nb_n = nb / 350, nc_n = nc / 70;
console.log("normalized:", na_n.toFixed(3), nb_n.toFixed(3), nc_n.toFixed(3));
const radial = (na_n + nb_n + nc_n) * 70;
console.log("radial(raw sum*70):", radial.toFixed(2), "-> clamped", Math.max(-1, Math.min(1, radial)));
const f26 = (na_n + nb_n) * 0.3, f9 = nc_n * 0.3;
console.log("f26", f26.toFixed(3), "f9", f9.toFixed(3), "rSq", (f9 * f9 + f26 * f26).toFixed(3));
