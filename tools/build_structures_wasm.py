#!/usr/bin/env python3
"""
Build web/wasm/structures-025.wasm from tools/structures_wasm.cpp +
generated/Structures025Program.inc.

Freestanding wasm32 (NO emscripten, no wasi): raw clang --target=wasm32
-nostdlib -Os, exported functions listed via --export.  Requires LLVM
(clang++, wasm-ld) -- same toolchain as cwo-cgen/tools/build_omega_wasm.py.

The program blob is produced by tools/extract_structures_wasm.py from
game-lib/releases/c5c08b24.../cubeworld-avx2.dll (SHA256 574fe21b...).
"""
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SRC = ROOT / "tools" / "structures_wasm.cpp"
INC = ROOT / "tools" / "generated" / "Structures025Program.inc"
OUT = ROOT / "web" / "wasm" / "structures-025.wasm"

EXPORTS = [
    "build_organic", "build_road", "carve_cave",
    "get_voxel_count", "get_air_count", "get_voxels_ptr",
    "get_fault_lo", "get_fault_hi", "get_fault_pc",
    "get_trace", "get_trace_count", "trace_reset",
    "get_nwrite", "get_ngate", "get_nread", "get_nweight",
    "get_const4", "get_jt_a", "get_jt_target_lo", "get_jt_target_hi",
    "get_hypot_calls", "get_hypot_acc_lo", "get_hypot_acc_hi", "get_hypot_log",
]


def build(out=OUT, src=SRC, opt="-Os", extra=()):
    clang = shutil.which("clang++")
    if not clang:
        raise SystemExit("clang++ not found on PATH")
    if not INC.exists():
        raise SystemExit(f"{INC} missing - run tools/extract_structures_wasm.py first")
    out = Path(out)
    out.parent.mkdir(parents=True, exist_ok=True)
    cmd = [clang, "--target=wasm32", "-nostdlib", "-std=c++17", "-fno-exceptions",
           "-fno-rtti", "-fvisibility=hidden", opt, "-o", str(out), str(src),
           f"-I{src.parent}",
           "-Wl,--no-entry", "-Wl,--strip-all", "-Wl,--allow-undefined"]
    for e in EXPORTS:
        cmd.append(f"-Wl,--export={e}")
    cmd += list(extra)
    print(" ".join(cmd))
    subprocess.check_call(cmd)
    print(f"wrote {out} ({Path(out).stat().st_size} bytes)")


if __name__ == "__main__":
    import argparse
    ap = argparse.ArgumentParser()
    ap.add_argument("out", nargs="?", default=str(OUT))
    ap.add_argument("--src", default=str(SRC))
    ap.add_argument("--opt", default="-Os")
    a = ap.parse_args()
    build(Path(a.out), Path(a.src), a.opt)