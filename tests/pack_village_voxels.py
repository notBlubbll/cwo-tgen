"""Pack the captured BlockBuilding voxels into a compact base64 fixture the
gallery decodes: int16 x/y/z offsets from the village center + uint8 rgb.

Also reports connected-component statistics (how many separate buildings).
"""
import json, struct, base64, sys
from collections import deque

SRC = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\cwo-tgen\tests\village-buildings-voxels.json"
OUT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\cwo-tgen\web\js\village-voxels.bin.js"

d = json.load(open(SRC, encoding="utf-8"))
VX, VZ = d["village_center"]
buildings = d["buildings"]

# quantize: dx in [-1024, 1023] fits int16
recs = []
for b in buildings:
    dx, dy, dz = b["x"] - VX, b["y"] - VZ, b["z"]
    assert -1024 <= dx < 1024 and -1024 <= dy < 1024, (dx, dy)
    recs.append(struct.pack("<hhhBBB", dx, dy, dz, *b["rgb"]))
blob = base64.b64encode(b"".join(recs)).decode("ascii")
open(OUT, "w", encoding="utf-8").write(
    "// THE REAL 0.2.5 BUILDING VOXELS: captured from the live DLL's own full\n"
    "// section generation (FUN_1804D3AB0 chain, anchored +0x18800 from 0.2.1's\n"
    "// 0x4BB2B0) by tests/voxel_columns025.py + pack_village_voxels.py.\n"
    "// Format: base64 of <hhhBBB (int16 dx,dy,dz from the village center; uint8 r,g,b).\n"
    "window.VILLAGE_VOXELS = { center: [%d, %d], count: %d, data: \"%s\" };\n"
    % (VX, VZ, len(recs), blob))
print("packed", len(recs), "building voxels ->", OUT, "(", len(blob), "b64 chars )")

# component stats (26-connectivity is overkill; 6-connected suffices)
cells = {(b["x"], b["y"], b["z"]) for b in buildings}
seen, comps = set(), []
for c in cells:
    if c in seen: continue
    q, comp = deque([c]), 0
    seen.add(c)
    while q:
        cur = q.popleft(); comp += 1
        for ddx in (-1, 0, 1):
            for ddy in (-1, 0, 1):
                for ddz in (-1, 0, 1):
                    if ddx == ddy == ddz == 0: continue
                    n = (cur[0]+ddx, cur[1]+ddy, cur[2]+ddz)
                    if n in cells and n not in seen:
                        seen.add(n); q.append(n)
    comps.append(comp)
comps.sort(reverse=True)
print("separate buildings (6-conn):", len(comps), "largest:", comps[:10])
