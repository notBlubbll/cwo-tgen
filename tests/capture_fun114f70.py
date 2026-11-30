"""compare_tgen_port.py — call the LIVE 0.2.5 DLL's FUN_180114f70 (base+0x114f70)
for a spread of tile coordinates and dump the raw 0x18-byte records to JSON.

Then feed to ../cwo-tgen/tests/port_compare.mjs to diff against the JS port.

Record layout (decompiled FUN_180114f70):
  +0x00 u64  warp-packed coords + bump bits
  +0x08 u8   class byte
  +0x0C f32  height
  +0x10 f32  channelA
  +0x14 f32  channelB
"""
import ctypes, json, os, struct, sys
from pathlib import Path

DLL_DIR = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2")
OUT = Path(__file__).with_name("fun114f70_records.json")

u32 = ctypes.c_uint32
p = ctypes.c_void_p

def main():
    with os.add_dll_directory(str(DLL_DIR)):
        dll = ctypes.WinDLL(str(DLL_DIR / "cubeworld-avx2.dll"))
    fun = ctypes.WINFUNCTYPE(ctypes.c_uint64, u32, u32, p)(dll._handle + 0x114f70)

    coords = []
    # small-coordinate grid
    for x in range(0, 96, 5):
        for z in range(0, 96, 5):
            coords.append((x, z))
    # village vicinity (the extractor's default focus, u32-biased)
    vx, vy = 2147485305, 2147486482
    for dx in range(-20, 21, 4):
        for dz in range(-20, 21, 4):
            coords.append((vx + dx, vy + dz))
    # high/negative-wrapped u32 space
    for c in [(2**31, 2**31), (2**31 + 123, 2**31 - 77),
              (0xFFFFFFFF - 5, 0xFFFFFFFF - 9), (0xFFFF0000, 0x0000FFFF),
              (0x7FFFFFFE, 2), (2, 0x7FFFFFFE), (5, 7), (123456789, 987654321)]:
        coords.append(c)

    records = []
    for (x, z) in coords:
        buf = (ctypes.c_char * 32)()
        fun(u32(x & 0xFFFFFFFF), u32(z & 0xFFFFFFFF), ctypes.cast(buf, p))
        packed, = struct.unpack_from("<Q", buf, 0)
        rec = {
            "x": x & 0xFFFFFFFF, "z": z & 0xFFFFFFFF,
            "packed": packed,
            "k": buf[8][0] if isinstance(buf[8], bytes) else buf[8],
            "h": struct.unpack_from("<f", buf, 0xC)[0],
            "cA": struct.unpack_from("<f", buf, 0x10)[0],
            "cB": struct.unpack_from("<f", buf, 0x14)[0],
            # decompose the packed u64 the way FUN_180114f70 assembles it
            "warpLo": (packed & 0xFFFFFFFC),               # bits 0-31: first warp (mask ~3)
            "warpHi": (packed >> 34) & 0x3FFFFFFF,         # bits 34-63: second warp >>2
            "flags": packed & 3,
            "rawXY": (x, z),                               # revert path stores px|pz<<32
        }
        records.append(rec)
    OUT.write_text(json.dumps(records), encoding="utf-8")
    print(f"wrote {len(records)} records -> {OUT}")
    ks = {}
    for r in records: ks[r["k"]] = ks.get(r["k"], 0) + 1
    print("class distribution:", dict(sorted(ks.items())))

if __name__ == "__main__":
    sys.exit(main())
