import ctypes, os, json, hashlib
from pathlib import Path

RELEASE = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2")
OUT = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\cwo-tgen\web\js\real-poi-cells.json")

with os.add_dll_directory(str(RELEASE)):
    dll = ctypes.WinDLL(str(RELEASE / "cubeworld-avx2.dll"))

# THE REAL 0.2.5 tgen: FUN_18022f120 (tile+POI dispatcher, RVA 0x22F120)
gen = ctypes.WINFUNCTYPE(None, ctypes.c_uint32, ctypes.c_uint32, ctypes.c_void_p, ctypes.c_uint8)(dll._handle + 0x22F120)
buf = (ctypes.c_char * 0x180C0)()

# capture the 5x5 cell neighborhood around the village POI hotspot
cells = {}
for cy in range(2097154, 2097159):
    for cx in range(2097152, 2097157):
        gen(ctypes.c_uint32(cx), ctypes.c_uint32(cy), ctypes.cast(buf, ctypes.c_void_p), 1)
        raw = bytes(buf)
        recs = []
        for x in range(64):
            for y in range(64):
                off = 8 + 24 * (y * 64 + x)
                r = raw[off:off + 24]
                recs.append(r.hex())
        cells[f"{cx},{cy}"] = dict(cls=raw[12], records=recs)

OUT.write_text(json.dumps(cells, separators=(",", ":")), encoding="utf-8")
print(f"saved {len(cells)} real cells ({sum(len(c['records']) for c in cells.values())} records) -> {OUT}")
print("size:", OUT.stat().st_size, "bytes")
