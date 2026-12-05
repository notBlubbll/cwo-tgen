#!/usr/bin/env python3
"""
Lift Cube World Omega 0.2.5 structure generators into the cgen bytecode VM.

Source of truth: game-lib/releases/c5c08b24.../cubeworld-avx2.dll
SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17.

Lifted (real machine code, interpreted by structures_wasm.cpp):
  FUN_1800e5ea0  organic builder (tree 0x1f / ruin cross 0x1e / bush 0x1d)
  FUN_1801108b0  per-voxel shape test
  FUN_180110d90  per-voxel colour
  FUN_1800fd5b0  road / bridge builder
  FUN_180110440  fill-box primitive (callee of the road builder)
  FUN_180117ad0  colour-ramp helper (pure; reads the record the builder built)
  FUN_180117a20  colour-ramp wrapper
  FUN_1800e0800  terrain material decider (cave floor colour; pure formula)
  FUN_1800e2850  simplex core + its inlined TLS-table init
  the cave-under-column carve block INLINED in FUN_1804d3ab0
                 (0x1804d6cde..0x1804d7a9c, reachability walk; the column
                 carver documented in web/js/caves025.js, decompile
                 re/tgen-decompile/fn/FUN_1804d3ab0.condensed.c:1837-2031)

NOT lifted -- turned into explicit stub opcodes. Each one touches the live
world / footprint cache / voxel store. See structures_wasm.cpp for the
stand-in; every stub is tagged OPEN there.
"""
import hashlib
import re
import struct
from pathlib import Path

import capstone as cs
import pefile
from capstone.x86 import X86_OP_IMM, X86_OP_MEM, X86_OP_REG, X86_REG_GS

ROOT = Path(__file__).resolve().parents[1]
DLL_PATH = Path(
    r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
    r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2"
    r"\cubeworld-avx2.dll"
)
EXPECTED_SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"

# Game-memory / CRT boundaries. The opcode name is what the interpreter runs
# instead of the real function. Do not invent a body for these.
#
# OPEN stubs (each names the unlifted function and why):
#   stubWeight FUN_180111db0 — weight aggregate over the live 6x6 tile grid.
#     It IS pure over the grid, but its two out-of-range paths print to
#     std::cout (`"min_tile_x "` / `"min_tile_y "`, :235-:265) through the
#     ostream vtable, which the bytecode VM cannot call. The viewer passes
#     groundH for the cell instead; the stand-in returns that height.
#   stubWrite  FUN_180114510 — the voxel writer into the live world chunk store
#     (subchunk allocation + materialisation via FUN_1800e05e0). Game memory.
#   stubGate   FUN_1801143a0 — gate + Zone counter in front of the writer.
#     Game memory.
#   stubRead   FUN_1800e0420 — synthesising voxel reader over the same store.
#     Game memory; the synthesised word is rebuilt from the viewer's groundH.
ENDPOINTS = {
    0x111DB0: "stubWeight",   # OPEN: see above (cout paths)
    0x114510: "stubWrite",    # OPEN: world chunk store
    0x1143A0: "stubGate",     # OPEN: world chunk store
    0x0E0420: "stubRead",     # OPEN: world chunk store
    0x4EEC14: "initHeader",   # _Init_thread_header
    0x4EECC8: "initFooter",   # _Init_thread_footer
    0x4F34C0: "copyBytes",    # VCRUNTIME140!memcpy
    0x4F34E0: "clearBytes",   # VCRUNTIME140!memset
}

# IAT slots the lifted code may touch. Anything else is a hard extract failure.
MODELLED_IAT = {
    0x54C9E8: "hypotf",
}

# Function roots lifted whole.
FUNC_ROOTS = {
    0x0E5EA0: "organic",
    0x0FD5B0: "road",
    0x0E0800: "decider",   # pulled in by the cave block's floor-colour call
    0x117650: "height",    # pure per-record height lookup (road); reads only rcx+0..0x22
    0x4E5010: "density",   # solid-fraction sampler: pure over the record grid
    0x4E4AD0: "caveH",     # overlap-weighted LEVEL sampler: pure over the grid
    0x11A360: "hist",      # class histogram over the grid (+ callee FUN_18011a000)
}

# Instruction-range roots: (start, stop, entry, name, exits). Only the basic
# blocks reachable from `entry` are lifted; every control transfer into
# `exits` (or out of the reachable set) becomes the single shared exitCave op
# -- the enclosing FUN_1804d3ab0 flow is NOT lifted, so from the harness's view
# any such transfer ends the run.
# The exit addresses for `cave` are the four points where the carve block's
# gates rejoin the section generator's column loop plus the world-cancel check
# (re/tgen-decompile/fn/FUN_1804d3ab0.condensed.c: the shared_ptr cleanup after
# the carve loop, the column-loop continuation, and the two post-carve merges).
RANGE_ROOTS = [
    # the column cave carver, inlined in the section generator
    # (re/tgen-decompile/fn/FUN_1804d3ab0.condensed.c:1837-2031;
    #  hand port: web/js/caves025.js)
    (0x4D6CDE, 0x4D7B00, 0x4D6CDE, "cave",
     {0x4D71C5, 0x4D7282, 0x4D5C60, 0x4D5D76, 0x4D4BC7}),
]

# Simplex gradient/perm source blocks memcpy'd by the lifted TLS-init code.
# (The organic init copies from 0x500f10/0x501030; the cave init from
# 0x5337e8/0x533908 plus a 0x100-byte vector tail at 0x533d08.)
FORCED_CONST = [
    (0x500F10, 0x120),
    (0x501030, 0x400),
    (0x501430, 0x110),  # vector tail of the organic init, through 0x501540
    (0x5337E8, 0x120),  # cave init: grad table
    (0x533908, 0x400),  # cave init: perm table
    (0x533D08, 0x100),  # cave init: vector tail
]

REGISTER = {}
for i, names in enumerate((
    "al ax eax rax", "cl cx ecx rcx", "dl dx edx rdx", "bl bx ebx rbx",
    "spl sp esp rsp", "bpl bp ebp rbp", "sil si esi rsi", "dil di edi rdi",
)):
    REGISTER.update(dict.fromkeys(names.split(), i))
for i in range(8, 16):
    REGISTER.update(dict.fromkeys((f"r{i}{s}" for s in ("b", "w", "d", "")), i))


def lines(values, width=16):
    return "\n".join("    " + ",".join(values[i:i + width]) + "," for i in range(0, len(values), width))


def main():
    digest = hashlib.sha256(DLL_PATH.read_bytes()).hexdigest()
    if digest != EXPECTED_SHA:
        raise SystemExit(f"DLL sha256 {digest} != {EXPECTED_SHA}")
    print(f"DLL sha256 {digest} OK")

    pe = pefile.PE(str(DLL_PATH))
    bounds = {e.struct.BeginAddress: e.struct.EndAddress for e in pe.DIRECTORY_ENTRY_EXCEPTION}
    iat = {}
    for entry in pe.DIRECTORY_ENTRY_IMPORT:
        for imp in entry.imports:
            name = imp.name.decode() if imp.name else str(imp.ordinal)
            iat[imp.address - pe.OPTIONAL_HEADER.ImageBase] = name

    dis = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_64)
    dis.detail = True

    def disasm_func(r):
        if r not in bounds:
            raise SystemExit(f"0x{r:x} has no .pdata function - refusing to guess an end")
        end = bounds[r]
        return end, list(dis.disasm(pe.get_data(r, end - r), r))

    # ---- phase 1: whole-function closure ------------------------------------------------
    pending = list(FUNC_ROOTS)
    functions = {}
    while pending:
        r = pending.pop()
        if r in functions or r in ENDPOINTS:
            continue
        end, insns = disasm_func(r)
        functions[r] = insns
        for ins in insns:
            if ins.mnemonic in ("call", "jmp") and ins.operands and ins.operands[0].type == X86_OP_IMM:
                t = ins.operands[0].imm & 0xFFFFFFFF
                if not (r <= t < end) and t not in ENDPOINTS and t not in functions:
                    pending.append(t)
    # callees reached only from the cave range (decider chain is seeded above)

    print(f"lifted {len(functions)} functions:")
    for r in sorted(functions):
        end = bounds[r]
        print(f"  0x{r:08x}  {end - r:5d} B  {len(functions[r]):4d} insns")

    # ---- phase 2: reachability-walked instruction ranges ---------------------------------
    range_instructions = {}   # address -> insn
    range_call_targets = {}
    for start, stop, entry, name, hard_exits in RANGE_ROOTS:
        host = None
        for r in sorted(bounds):
            if r <= start < bounds[r]:
                host = r
                break
        if host is None:
            raise SystemExit(f"range 0x{start:x}..0x{stop:x}: no enclosing function found")
        hend = bounds[host]
        window = {}
        for ins in dis.disasm(pe.get_data(host, hend - host), host):
            if start <= ins.address < stop:
                window[ins.address] = ins
        if entry not in window:
            raise SystemExit(f"range {name}: entry 0x{entry:x} is not an instruction boundary")

        reach = set()
        work = [entry]
        while work:
            a = work.pop()
            if a in reach or a not in window:
                continue
            reach.add(a)
            ins = window[a]
            nxt = a + ins.size
            if ins.mnemonic in ("call", "jmp") and ins.operands and ins.operands[0].type == X86_OP_IMM:
                t = ins.operands[0].imm & 0xFFFFFFFF
                if ins.mnemonic == "call":
                    range_call_targets.setdefault(t, []).append(a)
                elif t not in hard_exits and (t in reach or t in window):
                    work.append(t)
            elif ins.mnemonic.startswith("j") and ins.mnemonic != "jmp":
                if ins.operands and ins.operands[0].type == X86_OP_IMM:
                    t = ins.operands[0].imm & 0xFFFFFFFF
                    if t not in hard_exits and (t in reach or t in window):
                        work.append(t)
            if ins.mnemonic != "jmp" and ins.mnemonic != "ret" and nxt in window and nxt not in hard_exits:
                work.append(nxt)

        for a in sorted(reach):
            range_instructions[a] = window[a]
        exits = set()
        for a in sorted(reach):
            ins = window[a]
            if ins.mnemonic in ("jmp",) or (ins.mnemonic.startswith("j") and ins.mnemonic != "jmp"):
                if ins.operands and ins.operands[0].type == X86_OP_IMM:
                    t = ins.operands[0].imm & 0xFFFFFFFF
                    if t not in reach:
                        exits.add(t)
        # every basic-block boundary: an exiting fallthrough needs a synthetic
        # exitCave after the preceding instruction (computed at emit time from
        # the slot sequence, not tracked here)
        print(f"range {name}: {len(reach)} reachable insns from 0x{entry:x}; "
              f"{len(exits)} distinct exit targets: " + " ".join(hex(t) for t in sorted(exits)))
        for t in sorted(range_call_targets):
            if t not in functions and t not in ENDPOINTS:
                raise SystemExit(f"range {name} calls unlifted 0x{t:x} at 0x{range_call_targets[t][0]:x}")

    # ---- build the global instruction slot list ------------------------------------------
    # slots: either an instruction address, or ("EXIT",) for a synthetic end-of-run entry.
    slots = []
    for r in sorted(functions):
        slots.extend(i.address for i in functions[r])
    if range_instructions:
        slots.extend(sorted(range_instructions))
    slots.sort()

    # a function's last instruction is always ret/jmp, so fallthrough gaps only
    # occur at range boundaries; still, inject an exit slot after ANY
    # fallthrough-capable instruction whose successor is not the next slot.
    instr_at = {i.address: i for i in range_instructions.values()}
    for r in functions:
        for i in functions[r]:
            instr_at[i.address] = i

    final_slots = []
    for idx, a in enumerate(slots):
        final_slots.append(a)
        ins = instr_at.get(a)
        if ins is None:
            continue
        if ins.mnemonic in ("ret", "jmp"):
            continue
        nxt = a + ins.size
        if idx + 1 < len(slots) and slots[idx + 1] != nxt:
            final_slots.append("EXIT")
    final_slots.append("EXIT")   # the shared target for conditional exits

    exit_pc = len(final_slots) - 1
    pc = {a: n for n, a in enumerate(final_slots) if a != "EXIT"}

    missing = [f"0x{r:x}" for r in FUNC_ROOTS if r not in pc]
    if missing:
        raise SystemExit(f"root has no entry pc: {missing}")
    for start, stop, entry, name, _exits in RANGE_ROOTS:
        if entry not in pc:
            raise SystemExit(f"range root {name} has no entry pc")

    # ---- emit ----------------------------------------------------------------------------
    operands = {(0, 0, 0, 16, 16, 1): 0}
    recipes = {}
    program = []
    constants = {}
    labels = {}
    ops = set()
    iat_refs = {}

    def add_const(addr, count):
        blob = pe.get_data(addr, count)
        for j, b in enumerate(blob):
            constants[addr + j] = b

    for a in final_slots:
        if a == "EXIT":
            ops.add("exitCave")
            program.append(recipes.setdefault(("exitCave", 0, 0, 0, 0), len(recipes)))
            continue
        ins = instr_at[a]
        op = ins.mnemonic
        args = []
        control = op == "call" or op.startswith("j")

        if op == "call" and len(ins.operands) == 1 and ins.operands[0].type == X86_OP_MEM:
            m = ins.operands[0].mem
            if m.base and ins.reg_name(m.base) == "rip":
                slot = ins.address + ins.size + m.disp
                imp_name = iat.get(slot)
                iat_refs.setdefault(slot, []).append((ins.address, "direct-call", imp_name))
                if imp_name == "hypotf" or imp_name == "_hypotf":
                    op = "callHypot"
                    ops.add(op)
                    program.append(recipes.setdefault((op, 0, 0, 0, 0), len(recipes)))
                    continue
                raise SystemExit(f"unexpected IAT call at 0x{ins.address:x}: {imp_name} slot 0x{slot:x}")

        for arg in ins.operands:
            kind, size, base_r, index_r, scale, value = 0, arg.size, 16, 16, 1, 0
            if arg.type == X86_OP_IMM:
                value = arg.imm
                if control:
                    t = value & 0xFFFFFFFF
                    if t in ENDPOINTS:
                        op = ENDPOINTS[t] + ("Return" if ins.mnemonic == "jmp" else "")
                        continue
                    if t in pc:
                        value = pc[t]
                    elif ins.mnemonic == "call":
                        raise SystemExit(f"call to unlifted 0x{t:x} at 0x{ins.address:x}")
                    else:
                        # leaves the lifted set -> end the run
                        value = exit_pc
            elif arg.type == X86_OP_REG:
                name = ins.reg_name(arg.reg)
                if name.startswith("ymm"):
                    kind, base_r = 2, int(name[3:])
                elif name.startswith("xmm"):
                    kind, base_r = 2, int(name[3:])
                else:
                    kind, base_r = 1, REGISTER[name]
            elif arg.type == X86_OP_MEM:
                kind, value = 3, arg.mem.disp
                if arg.mem.segment == X86_REG_GS:
                    if arg.mem.base or arg.mem.index or arg.mem.disp != 0x58:
                        raise SystemExit(f"unhandled gs operand at 0x{ins.address:x}: {ins.mnemonic} {ins.op_str}")
                elif arg.mem.base and ins.reg_name(arg.mem.base) == "rip":
                    value += ins.address + ins.size
                    slot_name = iat.get(value)
                    if slot_name:
                        iat_refs.setdefault(value, []).append((ins.address, "reg-load", slot_name))
                    elif value < 0x600000:
                        count = 128 if op == "lea" else max(size, 16)
                        add_const(value, count)
                        if op == "lea":
                            blob = pe.get_data(value, count)
                            for rel, in struct.iter_unpack("<i", blob):
                                if value + rel in pc:
                                    labels[value + rel] = pc[value + rel]
                    # .data / .bss (tls index, static guard) stays zero-initialised
                else:
                    if arg.mem.base:
                        base_r = REGISTER[ins.reg_name(arg.mem.base)]
                    if arg.mem.index:
                        index_r = REGISTER[ins.reg_name(arg.mem.index)]
                    scale = arg.mem.scale
            else:
                raise SystemExit(f"unsupported operand at 0x{ins.address:x}: {ins.mnemonic} {ins.op_str}")
            key = (value & 0xFFFFFFFFFFFFFFFF, kind, size, base_r, index_r, scale)
            args.append(operands.setdefault(key, len(operands)))

        if op == "jmp" and ins.operands and ins.operands[0].type != X86_OP_IMM:
            op = "jumpTable"
        ops.add(op)
        args += [0] * (4 - len(args))
        program.append(recipes.setdefault((op, *args), len(recipes)))

    bad = {s: v for s, v in iat_refs.items() if s not in MODELLED_IAT}
    if bad:
        raise SystemExit("unmodelled IAT: " + "; ".join(
            f"{iat.get(s, '?')} slot 0x{s:x} via {v[0][1]} at 0x{v[0][0]:x}" for s, v in sorted(bad.items())))
    for s, name in MODELLED_IAT.items():
        if s not in iat_refs:
            raise SystemExit(f"modelled IAT {name} (slot 0x{s:x}) is never referenced - the "
                             f"interpreter's callHypot op would be dead")
    for s in sorted(iat_refs):
        for a, how, nm in iat_refs[s]:
            print(f"IAT audit: {nm} slot 0x{s:x} via {how} at 0x{a:x}")
    for addr, count in FORCED_CONST:
        add_const(addr, count)

    print(f"program {len(program)} insns, {len(recipes)} recipes, {len(operands)} operands, "
          f"{len(constants)} const bytes, {len(ops)} ops")
    print("ops:", " ".join(sorted(ops)))

    out_dir = ROOT / "tools" / "generated"
    out_dir.mkdir(parents=True, exist_ok=True)
    out_path = out_dir / "Structures025Program.inc"
    const_items = sorted(constants.items())
    entries = []
    for rva, name in sorted(FUNC_ROOTS.items()):
        entries.append((rva, pc[rva], name))
    for start, stop, entry, name, _exits in RANGE_ROOTS:
        entries.append((entry, pc[entry], name))
    entries.sort(key=lambda e: e[1])
    parts = [
        "// Auto-generated by tools/extract_structures_wasm.py",
        "// DLL sha256 " + EXPECTED_SHA,
        "enum class Operation : unsigned char { " + ", ".join(sorted(ops)) + " };",
        "static constexpr Operand operands[] = {",
        lines(["{0x%xULL,%d,%d,%d,%d,%d}" % k for k in operands], 3),
        "};",
        "static constexpr Recipe recipes[] = {",
        lines(["{Operation::%s,%d,%d,%d,%d}" % k for k in recipes], 3),
        "};",
        "static constexpr uint16_t program[] = {",
        lines(list(map(str, program)), 24),
        "};",
        "struct Entry { uint32_t rva; uint32_t pc; };",
        "static constexpr Entry entries[] = {",
        "\n".join(f"    {{0x{rva:x},{pc_i}}}, // {name}" for rva, pc_i, name in entries),
        "};",
        "static constexpr Target targets[] = {",
        lines(["{0x%x,%d}" % k for k in sorted(labels.items())], 8) or "    {0,0},",
        "};",
        "static constexpr Constant constants[] = {",
        lines(["{0x%x,%d}" % k for k in const_items], 10),
        "};",
    ]
    text = "\n".join(parts) + "\n"
    for word in ("and", "or", "not", "xor"):
        text = re.sub(r"\b" + word + r"\b", word + "_", text)
    out_path.write_text(text, encoding="utf-8", newline="\n")
    print(f"wrote {out_path} ({out_path.stat().st_size} bytes)")
    for rva, pc_i, name in entries:
        print(f"  entry {name} rva 0x{rva:x} pc {pc_i}")


if __name__ == "__main__":
    main()