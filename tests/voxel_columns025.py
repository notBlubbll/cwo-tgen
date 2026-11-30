#!/usr/bin/env python3
"""Anchor the 0.2.1 section-store oracle RVAs (store ctor 0x1cd790, section gen
0x4bb2b0, voxel read 0xe0330) into the canonical 0.2.5 build (c5c08b24), then
LIVE-RUN the 0.2.5 DLL's own full section generation at the village and dump
the resulting voxel store's STRUCTURE blocks (the game's own offline output:
material >>24 with 6 = BlockBuilding etc., RGB in the low three bytes).

Pattern proven by cubeworld3/tests/voxel_columns021.py (0.2.1) and
tools/tgen_reanchor.py (the reanchor methodology).
"""
import ctypes
import os
import re
import struct
import sys

try:
    from capstone import Cs, CS_ARCH_X86, CS_MODE_64
except ImportError:
    print("pip install capstone first")
    sys.exit(1)

ROOT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
OLD = ROOT + r"\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
NEW = ROOT + r"\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"


def load(p):
    d = open(p, "rb").read()
    e = struct.unpack_from("<I", d, 0x3C)[0]
    ns = struct.unpack_from("<H", d, e + 6)[0]
    op = struct.unpack_from("<H", d, e + 20)[0]
    s = []
    for i in range(ns):
        o = e + 24 + op + i * 40
        nm = d[o:o + 8].rstrip(b"\0").decode("latin1")
        vs, va, rs, raw = struct.unpack_from("<IIII", d, o + 8)
        ch = struct.unpack_from("<I", d, o + 36)[0]
        s.append((nm, va, vs, raw, rs, ch))
    return d, s


def r2o(s, rva):
    for n, va, vs, raw, rs, ch in s:
        if va <= rva < va + max(vs, rs) and rva - va < rs:
            return raw + rva - va
    return None


def o2r(s, off):
    for n, va, vs, raw, rs, ch in s:
        if raw and raw <= off < raw + rs:
            return va + off - raw
    return None


DO, SO = load(OLD)
DN, SN = load(NEW)
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True
TXT_N = [(raw, raw + rs) for n, va, vs, raw, rs, ch in SN if ch & 0x20000000 and rs > 0x100]


def window(d, s, rva, n):
    o = r2o(s, rva)
    if o is None:
        return None, 0
    pat = b""
    ln = 0
    k = 0
    for ins in md.disasm(d[o:o + 900], rva):
        raw = bytes(ins.bytes)
        mask = bytearray(b"\x01" * len(raw))
        if ins.mnemonic in ("call", "jmp") or ins.mnemonic.startswith("j"):
            if len(raw) >= 5 and (raw[0] in (0xE8, 0xE9) or raw[0] == 0x0F):
                for i in range(len(raw) - 4, len(raw)):
                    mask[i] = 0
        elif ins.disp_offset and ins.modrm_offset is not None and ins.disp_size == 4:
            if (raw[ins.modrm_offset] & 0xC7) == 0x05:
                for i in range(ins.disp_offset, ins.disp_offset + 4):
                    mask[i] = 0
        for b, m in zip(raw, mask):
            pat += (re.escape(bytes([b])) if m else b".")
        ln += len(raw)
        k += 1
        if k >= n:
            break
    return pat, ln


def search(pat):
    rx = re.compile(pat, re.S)
    out = []
    for a, b in TXT_N:
        for m in rx.finditer(DN, a, b):
            out.append(o2r(SN, m.start()))
    return out


def reanchor(name, old_rva, windows=(16, 24, 32, 10, 8)):
    best = None
    for n in windows:
        pat, ln = window(DO, SO, old_rva, n)
        if pat is None:
            continue
        hits = search(pat)
        if len(hits) == 1:
            best = hits[0]
            break
    status = "0x%06X (%+#x)" % (best, best - old_rva) if best is not None else "UNRESOLVED"
    print("%-12s old 0x%06X -> %s" % (name, old_rva, status))
    return best


STORE_CTOR = reanchor("store_ctor", 0x1CD790)
SECTION_GEN = reanchor("section_gen", 0x4BB2B0)
VOXEL_READ = reanchor("voxel_read", 0x0E0330)

if not (STORE_CTOR and SECTION_GEN and VOXEL_READ):
    print("anchoring incomplete; cannot run the live oracle")
    sys.exit(1)

# ---- LIVE RUN: the 0.2.5 DLL's own section generation at the village ----------
NEW_DLL = NEW
u, p = ctypes.c_uint32, ctypes.c_void_p
with os.add_dll_directory(os.path.dirname(NEW_DLL)):
    image = ctypes.WinDLL(NEW_DLL)
    crt = ctypes.CDLL(os.path.join(os.path.dirname(NEW_DLL), "msvcp140.dll"))


def function(rva, *args):
    return ctypes.CFUNCTYPE(None, *args)(image._handle + rva)


chunk_store, area_cache = ctypes.create_string_buffer(0x300), ctypes.create_string_buffer(0x301A00)
store, areas = (ctypes.addressof(chunk_store) + 31) & ~31, (ctypes.addressof(area_cache) + 31) & ~31
crt._Mtx_init_in_situ.argtypes = [p, ctypes.c_int]
crt._Cnd_init_in_situ.argtypes = [p]
for i in range(32):
    crt._Mtx_init_in_situ(areas + i * 0x180C0 + 0x18028, 2)
    crt._Cnd_init_in_situ(areas + i * 0x180C0 + 0x18078)
ctypes.memset(areas + 0x301800, 255, 0x10C)  # empty lookup table + LRU list
function(STORE_CTOR, p, u, u, ctypes.c_uint64)(store, 1, 8, 8)

# The village witness: world-voxel (2147485305, 2147486482); sections are 32 chunks
VX, VZ = 2147485305, 2147486482
SX, SZ = VX >> 5, VZ >> 5
print(f"generating section {SX},{SZ} covering chunk {VX>>10},{VZ>>10} ...")
function(SECTION_GEN, p, p, u, u)(store, areas, SX, SZ)

top_map = ctypes.c_void_p.from_address(store + 0xE0).value
header = ctypes.c_void_p.from_address(store + 0xB0).value
gx, gz = (u.from_address(header + 0x40).value, u.from_address(header + 0x44).value)
print("store header:", gx, gz, "expected:", SX, SZ)

read = function(VOXEL_READ, p, p, u, u, u)
# walk every column of the chunk containing the village point and record
# NON-terrain blocks above the surface (structures!)
import json
cols = {}
CHUNK_LX, CHUNK_LZ = (VX >> 5) << 5, (VZ >> 5) << 5  # section-local chunk origin
N = 512  # 512x512 columns of one section? no: one chunk = 512x512? Section=32x32 chunks... use modest grid
STEP = 8
found_struct = 0
BUILDING_MATERIALS = {6: "BlockBuilding", 20: "Interior", 8: "Water?", 10: "Solid"}
structure_runs = []
for lx in range(0, 256, STEP):
    for lz in range(0, 256, STEP):
        x, z = CHUNK_LX + lx, CHUNK_LZ + lz
        tm = u.from_address(top_map + 4 * ((x % 32) + 32 * (z % 32))).value
        z0 = max(0, tm - 64)
        for zz in range(tm + 1, tm + 96):  # above the surface: only structures live here
            v = u()
            read(store, ctypes.byref(v), x, z, zz)
            val = v.value
            mat = val >> 24
            if mat in (0,) or val == 0:
                continue
            rgb = (val & 255, (val >> 8) & 255, (val >> 16) & 255)
            if mat in (3, 5, 9, 7, 10, 11):  # terrain materials per the oracle's types[]
                continue
            structure_runs.append(dict(x=x, y=z, z=zz, mat=mat, rgb=list(rgb)))
            found_struct += 1
mats = {}
for r in structure_runs:
    mats[r["mat"]] = mats.get(r["mat"], 0) + 1
print("non-terrain voxels above the surface:", found_struct)
print("material census:", dict(sorted(mats.items())))
json.dump(dict(section=[SX, SZ], chunks=[VX >> 10, VZ >> 10],
               runs=structure_runs[:5000]),
          open(ROOT + r"\cwo-tgen\tests\voxel-structures-section.json", "w"))
print("saved sample -> tests/voxel-structures-section.json")
