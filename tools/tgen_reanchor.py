#!/usr/bin/env python3
"""Re-anchor WORLDGEN-PIPELINE.md / TERRAIN-PORT.md function RVAs from the 0.2.1
build (3f902e96) to our canonical 0.2.5 build (c5c08b24), by matching a masked
instruction-byte window starting AT the function entry (these are function starts,
not inline call sites, so no prologue-backtracking is needed — unlike zone_hunt.py).
"""
import struct
import re
import sys
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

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
    tried = []
    for n in windows:
        pat, ln = window(DO, SO, old_rva, n)
        if pat is None:
            tried.append((n, "NO-OLD-OFFSET", []))
            continue
        hits = search(pat)
        tried.append((n, ln, hits))
        if len(hits) == 1:
            best = hits[0]
            break
    status = "0x%06X (%+#x)" % (best, best - old_rva) if best is not None else "UNRESOLVED"
    print("%-14s old 0x%06X -> %s" % (name, old_rva, status))
    for n, ln, hits in tried:
        print("    window=%s len=%s hits=%s" % (n, ln, [hex(h) for h in hits[:6]]))
    return best


FUNCS = [
    ("orchestrator", 0x18014FDD0 - 0x180000000),
    ("simplex2d", 0x1800E2760 - 0x180000000),
    ("macroheight", 0x18010FBB0 - 0x180000000),
    ("landscape", 0x1800E09A0 - 0x180000000),
    ("cavedetail", 0x1800E1CA0 - 0x180000000),
    ("biomevalues", 0x180110110 - 0x180000000),
    ("regiontiletest", 0x180114570 - 0x180000000),
    ("regionselector", 0x1801142E0 - 0x180000000),
    ("areasample", 0x1801122C0 - 0x180000000),
    ("chunkorch", 0x1803539B0 - 0x180000000),
    ("noiseinit", 0x1801EF5B0 - 0x180000000),
    ("biomepass", 0x180353B60 - 0x180000000),
    ("terraintop", 0x18035BB20 - 0x180000000),
    ("tilefill", 0x18035A9C0 - 0x180000000),
    ("detailsampler", 0x18035D940 - 0x180000000),
    ("featureplacer", 0x180374650 - 0x180000000),
    ("coverageweight", 0x1804B6390 - 0x180000000),
    ("classaccum", 0x1804B3FD0 - 0x180000000),
    ("combineweight", 0x1804B9780 - 0x180000000),
    ("combineweightmap", 0x1804B3560 - 0x180000000),
    ("voxelcolors", 0x18048BA90 - 0x180000000),
    ("zonescanline", 0x1804BB2B0 - 0x180000000),
    ("featurebuilder", 0x1804CD290 - 0x180000000),
    ("spawnpass", 0x1800FE0B0 - 0x180000000),
    ("entityassemble", 0x18010AF70 - 0x180000000),
    ("entitytypesize", 0x180111000 - 0x180000000),
    ("placementvalid1", 0x18010B370 - 0x180000000),
    ("placementvalid2", 0x18010B6F0 - 0x180000000),
    ("zonemeshbuilder", 0x1800AD9D0 - 0x180000000),
    ("zonemeshalloc", 0x18030D4B0 - 0x180000000),
    ("chunkmesh", 0x18049DDE0 - 0x180000000),
    ("colblend", 0x18045B110 - 0x180000000),
    ("waterpushdown", 0x1804606F0 - 0x180000000),
    ("macrocoverage", 0x18045E470 - 0x180000000),
    ("columnbuilder", 0x180433560 - 0x180000000),
]

if __name__ == "__main__":
    results = {}
    for name, rva in FUNCS:
        results[name] = reanchor(name, rva)
    print()
    print("=== SUMMARY (0.2.5 c5c08b24 RVAs) ===")
    for name, rva in FUNCS:
        r = results[name]
        print("%-16s 0.2.1=0x%06X  0.2.5=%s" % (name, rva, ("0x%06X" % r) if r is not None else "UNRESOLVED"))
