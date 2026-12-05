// Freestanding WebAssembly build of Cube World Omega 0.2.5's REAL structure
// generators, lifted from cubeworld-avx2.dll (file SHA256
// 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) as
// bytecode by tools/extract_structures_wasm.py and interpreted here.
//
// Lifted (real machine code):
//   FUN_1800e5ea0  organic builder (tree 0x1f / bush 0x1d / rock 0x1e)
//   FUN_1801108b0  per-voxel shape test   FUN_180110d90  per-voxel colour
//   FUN_1800fd5b0  road / bridge builder  FUN_180110440  fill-box primitive
//   FUN_180117ad0/20 colour ramps         FUN_180117650  per-record height
//   FUN_1800e0800+e0a90+e1d90 terrain decider / colour samplers (pure)
//   FUN_1800e2850  simplex core + inlined TLS-table init
//   FUN_1804e5010 density, FUN_1804e4ad0 cave-height, FUN_18011a360 histogram
//   the cave-under-column carve block INLINED in FUN_1804d3ab0
//                  (0x1804d6cde..0x1804d7b00, reachability walk; the column
//                  carver of web/js/caves025.js; decompile
//                  re/tgen-decompile/fn/FUN_1804d3ab0.condensed.c:1837-2031)
//
// NOT lifted -- explicit stub opcodes, each an OPEN boundary (see step()):
//   stubWeight FUN_180111db0  ground sampler over the live 6x6 tile grid
//   stubWrite  FUN_180114510  voxel writer into the live world chunk store
//   stubGate   FUN_1801143a0  gate + zone counter in front of that writer
//   stubRead   FUN_1800e0420  synthesising voxel reader over the same store
//
// Build:  python tools/build_structures_wasm.py  -> web/wasm/structures-025.wasm
//
// Exports:
//   int build_organic(uint32_t cellX, uint32_t cellZ, uint32_t kind,
//                     float groundH, uint32_t seed)   -> voxel_count / <0 err
//   int build_road   (uint32_t cellX, uint32_t cellZ, uint32_t kind(unused),
//                     float groundH, uint32_t seed, uint32_t nbrMask)
//   int carve_cave   (uint32_t wx, uint32_t wz, float columnH, uint32_t seed)
//   int get_voxel_count() / int get_air_count()
//   const void* get_voxels_ptr()   // records {i16 x, i16 y, i16 z, u8 r,g,b,mat}
//   uint32_t get_fault_lo()/get_fault_hi()/get_fault_pc()
//
// Coordinate convention: records hold the coordinates the REAL writer calls
// receive: organic/road world X/Z are chunk-wrapped (== absolute while
// worldX/worldZ < dim*32 = 2048), Y is absolute voxel Y (relY + store base);
// cave X/Z/Y are the world column as passed. Subtract cellX*16 / cellZ*16 for
// the cell-local convention of the web/js hand-ports.
//
// Harness memory layout (all inside g_scratch):
//   0x58/0x80/0xcc   TLS stub chain (gs:[0x58] -> 0x80 -> TLS[0]=0x90, epoch)
//   0x001000..       voxel record buffer (65536 x 12 B)
//   0x110000         fake world object (+4 dim, +8 shift, +0xb0 store, +0xb8 mult)
//   0x120000         fake 6x6 tile-record grid (header +0x360..+0x36f inline)
//   0x130000..       spatial map of voxels written this run (stubRead source)
//   0x200000         chunk-store dataBase (stride 0x90d20 per x-chunk)
//   0x2FE0000        cave rbp frame (0x2000 B); rsp == rbp there
//   0x2F00000        organic/road stack top (frames grow down)
//
// KNOWN HARNESS LIMITS (documented, not hidden):
//   * dim = 64 (world 2048 wide) so stubWrite's X/Z wrap is the identity for
//     the smoke-test range; mult = 0 collapses the z-chunk term of the store
//     address (the code only reads/writes the chunk header dwords).
//   * store base y = groundH - 64 so every organic/road voxel passes the
//     real range gates (needs groundH >= 64; the u32 store field would wrap
//     below that).
//   * cellX > 126 wraps worldX (2048-wide fake world). Negative cellX wraps
//     too (u32 modulo). Scratch covers x-chunks up to 63 (37.4 MB).

#include <stdint.h>
#include <stddef.h>

extern "C" {
void* memcpy(void* dst, const void* src, size_t n) {
    uint8_t* d = (uint8_t*)dst;
    const uint8_t* s = (const uint8_t*)src;
    for (size_t i = 0; i < n; ++i) d[i] = s[i];
    return dst;
}
void* memset(void* dst, int v, size_t n) {
    uint8_t* d = (uint8_t*)dst;
    for (size_t i = 0; i < n; ++i) d[i] = (uint8_t)v;
    return dst;
}
}

using U64 = uint64_t;
using U32 = uint32_t;
using U16 = uint16_t;
using U8  = uint8_t;
using I32 = int32_t;
using I16 = int16_t;

struct Operand { U64 value; U8 kind, size, base, index, scale; };
enum class Operation : unsigned char;
struct Recipe { Operation op; uint16_t a, b, c, d; };
struct Target { unsigned address, pc; };
struct Constant { unsigned address; U8 value; };

#include "generated/Structures025Program.inc"

static constexpr U64 SCRATCH_SZ  = 0x3000000;   // 48 MiB
static constexpr unsigned CONST_BASE = 0x4f0000;
static constexpr unsigned CONST_SZ   = 0x0b0000; // 0x4f0000..0x5a0000
static constexpr unsigned BSS_BASE   = 0x73a000;
static constexpr unsigned BSS_SZ     = 0x002000; // covers _tls_index @ 0x73a4f0

static constexpr U64 TLS_TEA      = 0x58;   // gs:[0x58] slot
static constexpr U64 TLS_BASE_VAL = 0x80;   // value stored there
static constexpr U64 TLS_PTR_VAL  = 0x90;   // [0x80 + tls_index*8]
static constexpr U64 EPOCH_SLOT   = 0xcc;   // [0x90 + 0x3c]
static constexpr U32 EPOCH_INIT   = 0x80000000u; // INT_MIN: "already initialised"

static constexpr U64 OUT_BASE    = 0x001000;
static constexpr U64 OUT_MAX     = 65536;
static constexpr U64 WORLD_BASE  = 0x110000;
static constexpr U64 GRID_BASE   = 0x120000;
static constexpr U64 MAP_BASE    = 0x130000;
static constexpr U64 MAP_SLOTS   = 8192;
// Store dataBase sits ABOVE the image .data/.rdata range (0x4f0000..0x5a0000)
// so chunk slots (stride 0x90d20, up to 63 -> 0x299c260) never alias constants.
static constexpr U64 STORE_BASE  = 0x600000;
static constexpr U64 CHUNK_STRIDE = 0x90d20;
static constexpr U64 CAVE_FRAME  = 0x2FE0000;
static constexpr U64 STACK_TOP   = 0x2F00000;
static constexpr U32 WORLD_DIM   = 64;      // fake world: 64*32 = 2048 wide
static constexpr I32 WORLD_SHIFT = 20;      // range-gate span = 20<<5 = 640
static constexpr I32 STORE_DROP  = 64;      // store base = groundH - 64

static U8 g_scratch[SCRATCH_SZ];
static U8 g_constants[CONST_SZ];
static U8 g_bss[BSS_SZ];
static bool g_const_init = false;
static U64 g_fault_addr = 0;
static U32 g_fault_pc = 0;
static U32 g_jt_a = 0;
static U64 g_jt_target = 0;
static U64 g_hypot_calls = 0;
static double g_hypot_acc = 0;
static U32 g_hypot_log[8][29];
#ifdef STRUCT_TRACE_WINDOW
static U32 g_window_log[32][8];
static unsigned g_trace_window = 0;
static U64 g_probe_buf[4][6];
static unsigned g_probe = 0;
#endif
#ifdef STRUCT_PROBE_PC
static U64 g_probe2_buf[16][4];
static unsigned g_probe2 = 0;
#endif

template<class T>
static inline T load_val(const void* p) {
    T v;
    memcpy(&v, p, sizeof(T));
    return v;
}
template<class T>
static inline void store_val(void* p, T v) {
    memcpy(p, &v, sizeof(T));
}

static inline U64 byte_mask(unsigned bytes) {
    return bytes >= 8 ? ~U64(0) : ((U64(1) << (8 * bytes)) - 1);
}
static inline int64_t signed_val(U64 value, unsigned bytes) {
    const U64 sign = U64(1) << (bytes * 8 - 1);
    return (int64_t)(((value & byte_mask(bytes)) ^ sign) - sign);
}
static inline int clamp_i(int v, int lo, int hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
static inline float floor_f(float x) {
    // wasm has no floor op: truncate, then back off by one when x < 0 and the
    // truncation lost a fraction. Inputs are in-range column heights.
    double d = (double)x;
    double t = (double)(int64_t)d;
    if (d < 0.0 && t != d) t -= 1.0;
    return (float)t;
}
static inline U32 fbits(float f) { U32 u; memcpy(&u, &f, 4); return u; }

// APPROXIMATION of ucrtbase!_hypotf (the only IAT import the lifted code
// calls; 3 direct sites: organic 0xe6725, shapeTree 0x11093a/0x110baa).
// Computed as (float)sqrt((double)x^2 + (double)y^2) with the hardware f64
// sqrt (correctly rounded) -- within ~1 ulp of the real _hypotf. The only
// comparisons it feeds are the bush grass bit (fVar23 < 5.1) and the tree
// ring gate (f - radius vs 0 / -2.5); a 1-ulp difference can flip a voxel
// that sits exactly on the boundary. Documented, not hidden.
static inline float call_hypotf(float x, float y) {
    double dx = (double)x, dy = (double)y;
    return (float)__builtin_sqrt(dx * dx + dy * dy);
}

struct Vector {
    U8 raw[32]; // full 256-bit YMM register
    template<class T> T get(unsigned i) const { return load_val<T>(raw + i * sizeof(T)); }
    template<class T> void set(unsigned i, T v) { store_val(raw + i * sizeof(T), v); }
};

struct Arithmetic {
    bool zero = false, sign = false, overflow = false, carry = false, parity = false;
    void result(U64 value, unsigned size) {
        zero = (value & byte_mask(size)) == 0;
        sign = signed_val(value, size) < 0;
        U8 lo = (U8)(value & 0xff);
        lo ^= lo >> 4; lo ^= lo >> 2; lo ^= lo >> 1;
        parity = (lo & 1) == 0;
    }
    void addSub(U64 a, U64 b, U64 value, unsigned size, bool subtract) {
        result(value, size);
        a &= byte_mask(size); b &= byte_mask(size);
        carry = subtract ? (a < b) : ((value & byte_mask(size)) < a);
        const U64 bits = subtract ? ((a ^ b) & (a ^ value)) : (~(a ^ b) & (a ^ value));
        overflow = signed_val(bits, size) < 0;
    }
};

using Op = Operation;

// ---- run context: what the viewer passes, what the stubs hand back ---------
struct RunCtx {
    I32 cellX, cellZ;        // cell coords (organic/road) or world column (cave)
    float groundH;           // viewer-supplied ground / column height
    U32 seed;
    U32 nbrMask;             // road: bit0 W, bit1 E, bit2 N(z-1), bit3 S(z+1)
    I32 storeBase;           // chunk-store column base y (relative->absolute)
    U64 xchunk;              // (cellX>>1) % dim, for the store offset
    // voxel output
    U32 outCount = 0, outAir = 0;
    // stub call counters (debug)
    U32 nWrite = 0, nGate = 0, nRead = 0, nWeight = 0;
    // spatial map of voxels written this run: key = (x,z,y) packed, val = word
    struct MapEnt { U64 key; U32 word; U32 used; };
    MapEnt map[MAP_SLOTS];
};
static RunCtx g_ctx;

static constexpr unsigned TRACE_SZ = 256;

struct StructureVM {
    U32 trace[TRACE_SZ];
    unsigned tracePos = 0, traceLen = 0;
    U64 reg[17];
    Vector vectorReg[16];
    Arithmetic flags;
    unsigned pc;
    int fault;
    bool halted;   // exitCave reached: the lifted block ended, control would
                   // rejoin the section generator (normal end for carve_cave)

    U64 address(const Operand& o) const {
        return reg[o.base] + reg[o.index] * o.scale + o.value;
    }
    const U8* readAt(U64 addr, unsigned size) {
        // Order matters: SCRATCH_SZ (48 MiB) swallows the image .data/.rdata
        // address range 0x4f0000..0x5a0000, so constants/bss must be checked
        // FIRST or every rip-relative constant load would read zeroed scratch.
        if (addr >= CONST_BASE && size <= CONST_SZ && (addr - CONST_BASE) <= CONST_SZ - size)
            return g_constants + (addr - CONST_BASE);
        if (addr >= BSS_BASE && size <= BSS_SZ && (addr - BSS_BASE) <= BSS_SZ - size)
            return g_bss + (addr - BSS_BASE);
        if (size <= SCRATCH_SZ && addr <= SCRATCH_SZ - size) return g_scratch + addr;
        fault = 10;
        g_fault_addr = addr;
        g_fault_pc = pc;
        return g_scratch;
    }
    U8* writeAt(U64 addr, unsigned size) {
        if (addr >= CONST_BASE && size <= CONST_SZ && (addr - CONST_BASE) <= CONST_SZ - size)
            return g_constants + (addr - CONST_BASE);
        if (addr >= BSS_BASE && size <= BSS_SZ && (addr - BSS_BASE) <= BSS_SZ - size)
            return g_bss + (addr - BSS_BASE);
        if (size <= SCRATCH_SZ && addr <= SCRATCH_SZ - size) return g_scratch + addr;
        fault = 11;
        g_fault_addr = addr;
        g_fault_pc = pc;
        return g_scratch;
    }
    U64 read(const Operand& o) {
        if (o.kind == 0) return o.value;
        if (o.kind == 1) return reg[o.base] & byte_mask(o.size);
        if (o.kind == 2) return vectorReg[o.base].get<U64>(0);
        U64 v = 0;
        memcpy(&v, readAt(address(o), o.size), o.size);
        return v;
    }
    void write(const Operand& o, U64 value) {
        if (o.kind == 1) {
            const U64 old = o.size < 4 ? (reg[o.base] & ~byte_mask(o.size)) : 0;
            reg[o.base] = old | (value & byte_mask(o.size));
        } else {
            memcpy(writeAt(address(o), o.size), &value, o.size);
        }
    }
    Vector readVector(const Operand& o) {
        if (o.kind == 2) return vectorReg[o.base];
        Vector v;
        memset(v.raw, 0, 32);
        if (o.kind == 3) memcpy(v.raw, readAt(address(o), o.size), o.size);
        else v.set<U64>(0, read(o));
        return v;
    }
    void writeVector(const Operand& o, const Vector& v) {
        if (o.kind == 2) {
            vectorReg[o.base] = v;
            if (o.size <= 16) memset(vectorReg[o.base].raw + 16, 0, 16);
        } else if (o.kind == 3) {
            memcpy(writeAt(address(o), o.size), v.raw, o.size);
        } else {
            write(o, v.get<U64>(0));
        }
    }
    void push(U64 v) { reg[4] -= 8; store_val(writeAt(reg[4], 8), v); }
    U64 pop() { U64 v = load_val<U64>(readAt(reg[4], 8)); reg[4] += 8; return v; }

    bool condition(Op op) {
        switch (op) {
        case Op::je: case Op::sete: case Op::cmove: return flags.zero;
        case Op::jne: case Op::setne: case Op::cmovne: return !flags.zero;
        case Op::jg: case Op::setg: return !flags.zero && flags.sign == flags.overflow;
        case Op::jge: case Op::setge: return flags.sign == flags.overflow;
        case Op::jl: case Op::setl: case Op::cmovl: return flags.sign != flags.overflow;
        case Op::jle: case Op::cmovle: return flags.zero || flags.sign != flags.overflow;
        case Op::jb: case Op::setb: case Op::cmovb: return flags.carry;
        case Op::jbe: case Op::setbe: case Op::cmovbe: return flags.carry || flags.zero;
        case Op::ja: case Op::seta: case Op::cmova: return !flags.carry && !flags.zero;
        case Op::jae: case Op::setae: case Op::cmovae: return !flags.carry;
        case Op::js: return flags.sign;
        case Op::jns: return !flags.sign;
        default: fault = 12; return false;
        }
    }

    void simd(const Recipe& ins) {
        const auto op = ins.op;
        const auto &a = operands[ins.a], &b = operands[ins.b], &c = operands[ins.c];
        const auto imm = operands[ins.d].value;
        const Vector left = readVector(b), right = readVector(c);
        Vector out = left;

        auto trunc32 = [](float x) -> int32_t {
            if (!(x >= -2147483648.0f && x < 2147483648.0f)) return (int32_t)0x80000000u;
            return (int32_t)x;
        };
        auto trunc32d = [](double x) -> int32_t {
            if (!(x >= -2147483648.0 && x < 2147483648.0)) return (int32_t)0x80000000u;
            return (int32_t)x;
        };

        const unsigned lanes32 = (a.size == 32) ? 8 : 4;
        const unsigned lanes64 = (a.size == 32) ? 4 : 2;

        switch (op) {
        case Op::vzeroupper:
            for (int r = 0; r < 16; ++r) memset(vectorReg[r].raw + 16, 0, 16);
            return;
        case Op::vmovaps: case Op::vmovapd: case Op::vmovd:
        case Op::vmovlps: case Op::vmovsd: case Op::vmovss:
        case Op::vmovups: case Op::vmovupd:
#ifdef STRUCT_TRACE_WINDOW
            if (b.value == 0x501b80 && g_probe < 4) {
                g_probe_buf[g_probe][0] = address(b);
                for (unsigned k = 0; k < 4; ++k) g_probe_buf[g_probe][1 + k] = readAt(address(b), 4)[k];
                g_probe_buf[g_probe][5] = reg[16];
                ++g_probe;
            }
#endif
            if (op == Op::vmovlps && ins.c != 0) {
                out.set(0, right.get<U64>(0));
                out.set(1, left.get<U64>(1));
            } else if ((op == Op::vmovss || op == Op::vmovsd) && ins.c != 0) {
                if (op == Op::vmovss) out.set(0, right.get<U32>(0));
                else out.set(0, right.get<U64>(0));
                if (c.kind != 2) memset(out.raw + (op == Op::vmovss ? 4 : 8), 0, op == Op::vmovss ? 28 : 24);
            } else if (op == Op::vmovd && ins.c != 0) {
                out.set(0, right.get<U32>(0));
                memset(out.raw + 4, 0, 28);
            }
            break;
        case Op::vaddss: out.set(0, left.get<float>(0) + right.get<float>(0)); break;
        case Op::vsubss: out.set(0, left.get<float>(0) - right.get<float>(0)); break;
        case Op::vmulss: out.set(0, left.get<float>(0) * right.get<float>(0)); break;
        case Op::vdivss: out.set(0, left.get<float>(0) / right.get<float>(0)); break;
        case Op::vsqrtss: out.set(0, __builtin_sqrtf(right.get<float>(0))); break;
        case Op::vminss: {
            float x = left.get<float>(0), y = right.get<float>(0);
            out.set(0, x < y ? x : y); break;
        }
        case Op::vmaxss: {
            float x = left.get<float>(0), y = right.get<float>(0);
            out.set(0, x > y ? x : y); break;
        }
        case Op::vcmpltss: {
            float x = left.get<float>(0), y = right.get<float>(0);
            out.set(0, (x < y) ? 0xffffffffu : 0u); break;
        }
        case Op::vroundss:
            // Only imm8 = 9 appears in the lifted program (organic dome,
            // shapeTree radius, cave yLo/yHi). Both web/js hand-ports verify
            // imm 9 = floor against the real DLL; anything else truncates.
            if (imm == 9) out.set(0, floor_f(right.get<float>(0)));
            else out.set(0, (float)(int64_t)right.get<float>(0));
            break;
        case Op::vaddsd: out.set(0, left.get<double>(0) + right.get<double>(0)); break;
        case Op::vsubsd: out.set(0, left.get<double>(0) - right.get<double>(0)); break;
        case Op::vmulsd: out.set(0, left.get<double>(0) * right.get<double>(0)); break;
        case Op::vcvtsi2ss: out.set(0, (float)signed_val(read(c), c.size)); break;
        case Op::vcvtsi2sd: out.set(0, (double)signed_val(read(c), c.size)); break;
        case Op::vcvtss2sd: out.set(0, (double)right.get<float>(0)); break;
        case Op::vcvtsd2ss: out.set(0, (float)right.get<double>(0)); break;
        case Op::vcvttss2si: write(a, (U64)(int64_t)trunc32(left.get<float>(0))); return;
        case Op::vcvtdq2pd:
            memset(out.raw, 0, 32);
            for (unsigned i = 0; i < lanes64; ++i) out.set(i, (double)left.get<int32_t>(i));
            break;
        case Op::vcvttpd2dq:
            memset(out.raw, 0, 32);
            for (unsigned i = 0; i < (b.size == 32 ? 4u : 2u); ++i) out.set(i, trunc32d(left.get<double>(i)));
            break;
        case Op::vaddpd:
            for (unsigned i = 0; i < lanes64; ++i) out.set(i, left.get<double>(i) + right.get<double>(i));
            break;
        case Op::vsubpd:
            for (unsigned i = 0; i < lanes64; ++i) out.set(i, left.get<double>(i) - right.get<double>(i));
            break;
        case Op::vmulpd:
            for (unsigned i = 0; i < lanes64; ++i) out.set(i, left.get<double>(i) * right.get<double>(i));
            break;
        case Op::vdivps:
            for (unsigned i = 0; i < lanes32; ++i)
                out.set(i, left.get<float>(i) / right.get<float>(i));
            break;
        case Op::vxorpd:
            for (unsigned i = 0; i < lanes64; ++i) out.set(i, left.get<U64>(i) ^ right.get<U64>(i));
            break;
        case Op::vcmpltpd:
            for (unsigned i = 0; i < lanes64; ++i)
                out.set(i, (left.get<double>(i) < right.get<double>(i)) ? ~U64(0) : U64(0));
            break;
        case Op::vmovddup:
            for (unsigned i = 0; i < lanes64; i += 2) { out.set(i, left.get<U64>(i)); out.set(i + 1, left.get<U64>(i)); }
            break;
        case Op::vshufpd:
            out.set(0, left.get<U64>(imm & 1));
            out.set(1, right.get<U64>((imm >> 1) & 1));
            if (a.size == 32) {
                out.set(2, left.get<U64>(2 + ((imm >> 2) & 1)));
                out.set(3, right.get<U64>(2 + ((imm >> 3) & 1)));
            }
            break;
        case Op::vpextrd: write(a, left.get<U32>((unsigned)c.value & 3)); return;
        case Op::vpinsrd: out.set((unsigned)imm & 3, right.get<U32>(0)); break;
        case Op::vpinsrw: {
            // word lane `imm` <- low 16 bits of the source (GPR or memory)
            U32 v = (U32)read(c);
            U64 raw = 0;
            for (unsigned i = 0; i < 4; ++i) raw |= (U64)left.get<U32>(i) << (32 * i);
            raw = (raw & ~(U64(0xffff) << (16 * (imm & 3)))) | ((U64)(v & 0xffff) << (16 * (imm & 3)));
            out.raw[0] = (U8)raw; out.raw[1] = (U8)(raw >> 8);
            out.raw[2] = (U8)(raw >> 16); out.raw[3] = (U8)(raw >> 24);
            break;
        }
        case Op::vinsertps: {
            unsigned countS = (c.kind == 2) ? ((unsigned)(imm >> 6) & 3) : 0;
            unsigned countD = (unsigned)(imm >> 4) & 3;
            out.set(countD, right.get<U32>(countS));
            for (unsigned i = 0; i < 4; ++i) if (imm & (1u << i)) out.set(i, 0u);
            break;
        }
        case Op::vinsertf128:
            // imm8[4] = 1: high 128 <- src low 128, low preserved from ymm2.
            // imm8[4] = 0: low 128 <- src low 128, high preserved from ymm2.
            if (imm & 0x10) {
                out.raw[16] = right.raw[0];  out.raw[17] = right.raw[1];
                out.raw[18] = right.raw[2];  out.raw[19] = right.raw[3];
                out.raw[20] = right.raw[4];  out.raw[21] = right.raw[5];
                out.raw[22] = right.raw[6];  out.raw[23] = right.raw[7];
                out.raw[24] = right.raw[8];  out.raw[25] = right.raw[9];
                out.raw[26] = right.raw[10]; out.raw[27] = right.raw[11];
                out.raw[28] = right.raw[12]; out.raw[29] = right.raw[13];
                out.raw[30] = right.raw[14]; out.raw[31] = right.raw[15];
            } else {
                for (unsigned i = 0; i < 16; ++i) out.raw[i] = right.raw[i];
            }
            break;
        case Op::vpermpd: {
            // 64-bit lane permute from imm8 (2 bits per lane)
            const unsigned n = (a.size == 32) ? 4 : 2;
            Vector p = left;
            for (unsigned i = 0; i < n; ++i) {
                unsigned sel = (imm >> (2 * i)) & 3;
                if (sel > n) sel = n - 1;
                for (unsigned k = 0; k < 8; ++k)
                    p.raw[16 * i + k] = left.raw[16 * sel + k];
            }
            out = p;
            break;
        }
        case Op::vpaddw:
            for (unsigned i = 0; i < 8; ++i)
                out.set<U16>(i, (U16)(left.get<U16>(i) + right.get<U16>(i)));
            break;
        case Op::vpmovzxwd:
            memset(out.raw, 0, 32);
            for (unsigned i = 0; i < 8; ++i) out.set(i, (U32)left.get<U16>(i));
            break;
        case Op::vpmuludq:
            for (unsigned i = 0; i < lanes64; ++i) out.set(i, U64(left.get<U32>(2*i)) * right.get<U32>(2*i));
            break;
        case Op::vucomiss: {
            float x = readVector(a).get<float>(0), y = left.get<float>(0);
            bool unord = (x != x) || (y != y);
            flags.zero = unord || (x == y);
            flags.carry = unord || (x < y);
            flags.parity = unord;
            flags.sign = flags.overflow = false;
            return;
        }
        case Op::vucomisd: {
            double x = readVector(a).get<double>(0), y = left.get<double>(0);
            bool unord = (x != x) || (y != y);
            flags.zero = unord || (x == y);
            flags.carry = unord || (x < y);
            flags.parity = unord;
            flags.sign = flags.overflow = false;
            return;
        }
        default:
            for (unsigned i = 0; i < lanes32; ++i) {
                U32 x = left.get<U32>(i), y = right.get<U32>(i);
                switch (op) {
                case Op::vaddps: out.set(i, left.get<float>(i) + right.get<float>(i)); break;
                case Op::vsubps: out.set(i, left.get<float>(i) - right.get<float>(i)); break;
                case Op::vmulps: out.set(i, left.get<float>(i) * right.get<float>(i)); break;
                case Op::vandps: case Op::vpand: out.set(i, x & y); break;
                case Op::vandnps: out.set(i, ~x & y); break;
                case Op::vcmpltps: out.set(i, left.get<float>(i) < right.get<float>(i) ? 0xffffffffu : 0u); break;
                case Op::vcvtdq2ps: out.set(i, (float)left.get<int32_t>(i)); break;
                case Op::vpaddd: out.set(i, x + y); break;
                case Op::vpsubd: out.set(i, x - y); break;
                case Op::vpmulld: out.set(i, x * y); break;
                case Op::vpslld: out.set(i, c.value < 32 ? x << c.value : 0); break;
                case Op::vpsrld: out.set(i, c.value < 32 ? x >> c.value : 0); break;
                case Op::vpxor: case Op::vxorps: out.set(i, x ^ y); break;
                case Op::vblendps: case Op::vpblendd: out.set(i, (imm & (1U << i)) ? y : x); break;
                case Op::vbroadcastss: case Op::vpbroadcastd: out.set(i, left.get<U32>(0)); break;
                case Op::vmovshdup: out.set(i, left.get<U32>(i | 1)); break;
                case Op::vpshufd: out.set(i, left.get<U32>((i & ~3u) | ((c.value >> (2*(i&3))) & 3))); break;
                case Op::vshufps: out.set(i, ((i&3) < 2 ? left : right).get<U32>((i & ~3u) | ((imm >> (2*(i&3))) & 3))); break;
                default: fault = 13; return;
                }
            }
        }
        writeVector(a, out);
    }

    // record one voxel handed to the real writer entry points
    void emit_voxel(I32 x, I32 y, I32 z, U32 word) {
        if (g_ctx.outCount >= OUT_MAX) { fault = 20; return; }
        U8* p = g_scratch + OUT_BASE + (U64)g_ctx.outCount * 12;
        I16* c = (I16*)p;
        c[0] = (I16)x; c[1] = (I16)y; c[2] = (I16)z;
        p[6] = (U8)(word & 0xff);
        p[7] = (U8)((word >> 8) & 0xff);
        p[8] = (U8)((word >> 16) & 0xff);
        p[9] = (U8)((word >> 24) & 0xff);   // mat
        ++g_ctx.outCount;
        if (word == 0) ++g_ctx.outAir;
        // spatial map insert (stubRead source)
        U64 key = ((U64)(U32)x << 40) ^ ((U64)(U32)z << 20) ^ (U64)(U32)y;
        U64 slot = key & (MAP_SLOTS - 1);
        for (unsigned probe = 0; probe < MAP_SLOTS; ++probe) {
            RunCtx::MapEnt& e = g_ctx.map[slot];
            if (!e.used || e.key == key) { e.used = 1; e.key = key; e.word = word; break; }
            slot = (slot + 1) & (MAP_SLOTS - 1);
        }
    }
    bool map_lookup(I32 x, I32 z, I32 y, U32& word) {
        U64 key = ((U64)(U32)x << 40) ^ ((U64)(U32)z << 20) ^ (U64)(U32)y;
        U64 slot = key & (MAP_SLOTS - 1);
        for (unsigned probe = 0; probe < MAP_SLOTS; ++probe) {
            RunCtx::MapEnt& e = g_ctx.map[slot];
            if (!e.used) return false;
            if (e.key == key) { word = e.word; return true; }
            slot = (slot + 1) & (MAP_SLOTS - 1);
        }
        return false;
    }

    void step(const Recipe& ins) {
        const auto op = ins.op;
        const auto &a = operands[ins.a], &b = operands[ins.b], &c = operands[ins.c];
        U64 x, y, n;
        switch (op) {
        case Op::mov: case Op::movabs: case Op::movzx: write(a, read(b)); return;
        case Op::movsxd: case Op::movsx: write(a, (U64)signed_val(read(b), b.size)); return;
        case Op::lea: write(a, address(b)); return;
        case Op::push: push(read(a)); return;
        case Op::pop: write(a, pop()); return;
        case Op::call:
            push(pc); pc = (unsigned)a.value; return;
        case Op::ret: pc = (unsigned)pop(); return;
        case Op::jmp: pc = (unsigned)a.value; return;
        case Op::jumpTable: {
            const U64 target = read(a);
            size_t lo = 0, hi = sizeof(targets) / sizeof(targets[0]);
            while (lo < hi) {
                size_t mid = (lo + hi) >> 1;
                if (targets[mid].address < target) lo = mid + 1;
                else hi = mid;
            }
            if (lo >= sizeof(targets) / sizeof(targets[0]) || targets[lo].address != target) {
                fault = 14; g_fault_addr = target; g_fault_pc = pc;
                g_jt_a = ins.a; g_jt_target = target;
                return;
            }
            pc = targets[lo].pc; return;
        }
        case Op::ja: case Op::jae: case Op::jb: case Op::jbe: case Op::je: case Op::jg: case Op::jge:
        case Op::jl: case Op::jle: case Op::jne: case Op::jns: case Op::js:
            if (condition(op)) pc = (unsigned)a.value;
            return;
        case Op::cmova: case Op::cmovae: case Op::cmovb: case Op::cmovbe: case Op::cmove:
        case Op::cmovl: case Op::cmovle: case Op::cmovne:
            if (condition(op)) write(a, read(b));
            return;
        case Op::seta: case Op::setae: case Op::setb: case Op::setbe: case Op::sete: case Op::setg: case Op::setge:
        case Op::setl: case Op::setne:
            write(a, condition(op)); return;
        case Op::xor_: case Op::or_: case Op::and_: case Op::test:
            x = read(a); y = read(b);
            n = op == Op::xor_ ? x ^ y : op == Op::or_ ? x | y : x & y;
            flags.carry = flags.overflow = false; flags.result(n, a.size);
            if (op != Op::test) write(a, n);
            return;
        case Op::neg: x = read(a); flags.addSub(0, x, 0 - x, a.size, true); write(a, 0 - x); return;
        case Op::not_: write(a, ~read(a)); return;
        case Op::bt:
            x = read(a);
            flags.carry = ((x >> (read(b) % (8 * a.size))) & 1) != 0;
            return;
        case Op::inc: case Op::dec: {
            bool carry = flags.carry;
            x = read(a); n = op == Op::inc ? x + 1 : x - 1;
            flags.addSub(x, 1, n, a.size, op == Op::dec); flags.carry = carry;
            write(a, n); return;
        }
        case Op::add: case Op::sub: case Op::cmp: case Op::adc: {
            x = read(a); y = read(b);
            bool borrow = (op == Op::adc) && flags.carry;
            bool subtract = op == Op::sub || op == Op::cmp;
            n = subtract ? x - y - borrow : x + y + borrow;
            flags.addSub(x, y, n, a.size, subtract);
            if (borrow && (subtract ? x == (y & byte_mask(a.size)) : (n & byte_mask(a.size)) == x)) flags.carry = true;
            if (op != Op::cmp) write(a, n);
            return;
        }
        case Op::imul: write(a, ins.c ? read(b) * read(c) : read(a) * read(b)); return;
        case Op::mul: {
            // unsigned one-operand multiply: rdx:rax = rax * src
            U64 full = reg[0] * read(a);
            reg[0] = full;
            reg[2] = full >> 32;
            flags.overflow = flags.carry = (full >> 32) != 0;
            return;
        }
        case Op::shld: {
            // double-precision shift left through carry (64-bit form only here)
            x = read(a); y = read(b);
            unsigned count = (unsigned)(read(operands[ins.c ? ins.c : ins.d]) & 63);
            if (count) {
                U64 out = (x << count) | (y >> (64 - count));
                flags.carry = (x >> (64 - count)) & 1;
                write(a, out);
            }
            return;
        }
        case Op::sar: case Op::shl: case Op::shr: {
            x = read(a); unsigned bits = a.size * 8, shift = (unsigned)read(b) & (bits == 64 ? 63 : 31);
            if (shift == 0) return;
            n = op == Op::sar ? (U64)(signed_val(x, a.size) >> shift) : op == Op::shl ? x << shift : x >> shift;
            flags.carry = shift <= bits && ((x >> (op == Op::shl ? bits - shift : shift - 1)) & 1);
            flags.result(n, a.size);
            write(a, n); return;
        }
        case Op::cdqe: reg[0] = (U64)signed_val(reg[0], 4); return;
        case Op::cdq: reg[2] = signed_val(reg[0], 4) < 0 ? 0xffffffffu : 0; return;
        case Op::div: case Op::idiv:
            if (op == Op::idiv) {
                int64_t dividend = (int64_t)((reg[2] << 32) | (U32)reg[0]);
                int64_t divisor = signed_val(read(a), a.size);
                if (!divisor) { fault = 15; return; }
                reg[0] = (U32)(dividend / divisor); reg[2] = (U32)(dividend % divisor);
            } else {
                x = (reg[2] << 32) | (U32)reg[0]; y = read(a);
                if (!y) { fault = 16; return; }
                reg[0] = (U32)(x / y); reg[2] = (U32)(x % y);
            }
            return;
        case Op::copyBytes:
            memcpy(writeAt(reg[1], (unsigned)reg[8]), readAt(reg[2], (unsigned)reg[8]), (unsigned)reg[8]);
            reg[0] = reg[1]; return;
        case Op::callHypot: {
            float hx = vectorReg[0].get<float>(0), hy = vectorReg[1].get<float>(0);
            ++g_hypot_calls;
            g_hypot_acc += hx * hx + hy * hy;
            float hr = call_hypotf(hx, hy);
            if (g_hypot_calls <= 8) {
                U32 b0, b1, b2;
                memcpy(&b0, &hx, 4); memcpy(&b1, &hy, 4); memcpy(&b2, &hr, 4);
                g_hypot_log[g_hypot_calls - 1][0] = b0;
                g_hypot_log[g_hypot_calls - 1][1] = b1;
                g_hypot_log[g_hypot_calls - 1][2] = b2;
                for (unsigned r = 0; r < 16; ++r) {
                    U32 bb; memcpy(&bb, &vectorReg[r].raw[0], 4);
                    g_hypot_log[g_hypot_calls - 1][3 + r] = bb;
                }
                g_hypot_log[g_hypot_calls - 1][19] = pc;
                for (unsigned r = 1; r <= 9; ++r) {
                    g_hypot_log[g_hypot_calls - 1][19 + r] = (U32)reg[r];
                }
            }
            vectorReg[0].set(0, hr);
            return;
        }
        case Op::initHeader: {
            U32 cur = load_val<U32>(readAt(reg[1], 4));
            if (cur == 0) store_val(writeAt(reg[1], 4), 0xffffffffu);
            return;
        }
        case Op::initFooter:
            store_val(writeAt(reg[1], 4), 0x80000000u);
            return;
        case Op::nop: return;

        // ---- OPEN stub boundaries (see file header for fn + why) ----------
        case Op::stubWeight:
            ++g_ctx.nWeight;
            // OPEN stubWeight FUN_180111db0: ground-at-(warped x,z) sampler over
            // the live 6x6 tile grid; its two out-of-range paths print through
            // the std::cout vtable, which the VM cannot call. The viewer passes
            // the cell's ground height; return exactly that.
            vectorReg[0].set(0, g_ctx.groundH);
            return;
        case Op::stubWrite: {
            // OPEN stubWrite FUN_180114510: voxel writer into the live world
            // chunk store (subchunk allocation + FUN_1800e05e0 materialisation).
            // Args: rcx=world+0x10, rdx=worldX(wrapped), r8=worldZ(wrapped),
            // r9=relY, [rsp+0x20]=&word (shadow space: stack args start at
            // [rsp+0x20] at the call instruction), [rsp+0x28]=&info.
            // Absolute Y = relY + store base.
            U64 wp = load_val<U64>(readAt(reg[4] + 0x20, 8));
            U32 word = (U32)load_val<U32>(readAt(wp, 4));
            I32 yAbs = (I32)((U32)reg[9] + (U32)g_ctx.storeBase);
            emit_voxel((I32)(U32)reg[2], yAbs, (I32)(U32)reg[8], word);
            ++g_ctx.nWrite;
            reg[0] = 0;   // real writer returns false on success -> caller's
                         // chunk-counter update runs against the fake store
            return;
        }
        case Op::stubGate: {
            // OPEN stubGate FUN_1801143a0: gate + Zone counter in front of the
            // chunk-store writer. Args: rcx=world, rdx=x, r8=z, r9=ABSOLUTE y,
            // [rsp+0x20]=&word.
            U64 wp = load_val<U64>(readAt(reg[4] + 0x20, 8));
            U32 word = (U32)load_val<U32>(readAt(wp, 4));
            emit_voxel((I32)(U32)reg[2], (I32)(U32)reg[9], (I32)(U32)reg[8], word);
            ++g_ctx.nGate;
            reg[0] = 0;
            return;
        }
        case Op::stubRead: {
            // OPEN stubRead FUN_1800e0420: synthesising voxel reader over the
            // same store. Hits come from what this run wrote (spatial map); a
            // miss returns the real reader's own no-data default: 0x0a0000ff
            // for y <= 500, air (0) above. FUN_1800e05e0 materialisation is
            // not lifted, so an empty fake store reads as that default.
            // Args: rcx=world, rdx=&word, r8=x, r9=z, [rsp+0x20]=y.
            I32 yq = (I32)(U32)load_val<U32>(readAt(reg[4] + 0x20, 4));
            U64 wp = reg[2];
            ++g_ctx.nRead;
            U32 word = 0;
            if (map_lookup((I32)(U32)reg[3], (I32)(U32)reg[9], yq, word)) {
                // hit: the word this run wrote at (x, z, y)
            } else {
                word = (yq > 500) ? 0u : 0x0a0000ffu;
            }
            store_val(writeAt(wp, 4), word);
            return;
        }
        case Op::exitCave:
            // every control transfer out of the lifted carve block (rejoin of
            // the section-generator column loop / post-carve merges) ends the
            // run here: the enclosing FUN_1804d3ab0 flow is NOT lifted.
            halted = true;
            return;
        default: simd(ins); return;
        }
    }

public:
    // Full per-run reset: program memory, output, TLS chain, noise guard,
    // fake world, chunk-store column base. Registers are zeroed here; the
    // caller sets the Win64 argument registers AFTER this and BEFORE start().
    void reset(U64 rspInit) {
        if (!g_const_init) {
            memset(g_constants, 0, CONST_SZ);
            memset(g_bss, 0, BSS_SZ);
            for (size_t i = 0; i < sizeof(constants) / sizeof(constants[0]); ++i) {
                unsigned off = constants[i].address - CONST_BASE;
                if (off < CONST_SZ) g_constants[off] = constants[i].value;
            }
            g_const_init = true;
        }
        memset(g_scratch + OUT_BASE, 0, OUT_MAX * 12);
        memset(g_ctx.map, 0, sizeof(g_ctx.map));
        g_ctx.outCount = g_ctx.outAir = 0;
        g_ctx.nWrite = g_ctx.nGate = g_ctx.nRead = g_ctx.nWeight = 0;
        memset(g_scratch, 0, 0x100);                 // TLS chain region
        memset(g_scratch + WORLD_BASE, 0, 0x100);
        memset(g_scratch + GRID_BASE, 0, 0x600);
        // TLS stub chain + noise-init guard back to "fresh process"
        store_val(g_scratch + TLS_TEA, TLS_BASE_VAL);
        store_val(g_scratch + TLS_BASE_VAL, TLS_PTR_VAL);
        store_val(g_scratch + EPOCH_SLOT, EPOCH_INIT);
        store_val(g_constants + (0x59c578 - CONST_BASE), 0u);   // init guard
        // fake world object
        U8* world = g_scratch + WORLD_BASE;
        store_val(world + 4, (U32)WORLD_DIM);
        store_val(world + 8, (U32)WORLD_SHIFT);
        store_val(world + 0xb0, STORE_BASE);
        store_val(world + 0xb8, 0);   // mult: collapses the z-chunk term
        // chunk-store column base for this run's cell; zero the chunk header
        // region first so the caller's counter update starts from 0
        U64 storeAddr = STORE_BASE + g_ctx.xchunk * CHUNK_STRIDE;
        memset(g_scratch + storeAddr, 0, 0x90);
        g_ctx.storeBase = (I32)g_ctx.groundH - STORE_DROP;
        store_val(g_scratch + storeAddr + 0x18, (U32)g_ctx.storeBase);

        memset(reg, 0, sizeof(reg));
        memset(vectorReg, 0, sizeof(vectorReg));
        flags = Arithmetic{};
        fault = 0;
        halted = false;
        reg[4] = rspInit;
    }

    int start(U32 entryPc) {
        tracePos = traceLen = 0;
#ifdef STRUCT_TRACE_WINDOW
        g_trace_window = 0;
        g_probe = 0;
#endif
        push(0xffffffffu);   // return sentinel
        pc = entryPc;
        const size_t progLen = sizeof(program) / sizeof(program[0]);
        while (!fault && pc < progLen) {
            trace[tracePos & (TRACE_SZ - 1)] = pc;
            ++tracePos;
            if (traceLen < TRACE_SZ) ++traceLen;
#ifdef STRUCT_TRACE_WINDOW
            if (pc >= 4139 && pc <= 4147 && g_trace_window < 32) {
                U32* w = g_window_log[g_trace_window++];
                w[0] = pc;
                w[1] = (U32)program[pc];
                for (unsigned r = 0; r < 4; ++r) {
                    U32 bb; memcpy(&bb, &vectorReg[r].raw[0], 4);
                    w[2 + r] = bb;
                }
                w[6] = (U32)reg[3];  // rbx
                w[7] = (U32)reg[7];  // rdi
            }
#endif
#ifdef STRUCT_PROBE_PC
            if (pc == (unsigned)STRUCT_PROBE_PC && g_probe2 < 16) {
                const Recipe& r = recipes[program[pc]];
                const Operand& ob = operands[r.a];   // test: mem operand is FIRST
                if (ob.kind == 2) {
                    // register probe: record xmm0,1,2,5 lane0 bit patterns
                    for (unsigned rr = 0; rr < 4; ++rr) {
                        unsigned src = rr == 0 ? 0 : rr == 1 ? 1 : rr == 2 ? 2 : 5;
                        U32 bb; memcpy(&bb, &vectorReg[src].raw[0], 4);
                        g_probe2_buf[g_probe2][rr] = bb;
                    }
                } else {
                    U64 addr = reg[ob.base] + (U64)reg[ob.index] * ob.scale + ob.value;
                    g_probe2_buf[g_probe2][0] = (U32)addr;
                    g_probe2_buf[g_probe2][1] = readAt(addr, 1)[0];
                    g_probe2_buf[g_probe2][2] = (U32)reg[ob.base];
                    g_probe2_buf[g_probe2][3] = (U32)reg[ob.index];
                }
                ++g_probe2;
            }
#endif
            step(recipes[program[pc++]]);
        }
        if (fault) return -100 - fault;
        if (halted) return 0;
        if (pc != 0xffffffffu) return -2;
        return 0;
    }

    void setVec(unsigned r, float f) { vectorReg[r].set(0, f); }
    void setReg(unsigned r, U64 v) { reg[r] = v; }
    void setStackArg(unsigned off, U64 v) { store_val(writeAt(reg[4] + off, 8), v); }
};

static StructureVM g_vm;

static U32 entry_pc(U32 rva) {
    for (size_t i = 0; i < sizeof(entries) / sizeof(entries[0]); ++i)
        if (entries[i].rva == rva) return entries[i].pc;
    return 0xffffffffu;
}

// ---- harness: fake 6x6 tile-record grid ------------------------------------
// Record (0x18 B), fields the lifted code actually reads:
//   +0x0 u16 LEVEL (cave height sampler), +0x2/+0x4/+0x8 u16 heights
//   +0x9 u8 extent, +0xb u8 salt, +0xd u8 histogram class,
//   +0xe u8 tile class (10 = road), +0xf u8 structure class,
//   +0x11 u8 local index, +0x14 u8 solid bit (0x20)
static void grid_set(I32 ox, I32 oz, unsigned width, unsigned depth) {
    U8* g = g_scratch + GRID_BASE;
    store_val(g + 0x360, (U32)ox);
    store_val(g + 0x364, (U32)oz);
    store_val(g + 0x368, width);
    store_val(g + 0x36c, depth);
}
static U8* grid_rec(I32 cx, I32 cz) {
    U8* g = g_scratch + GRID_BASE;
    I32 ox = (I32)load_val<U32>(g + 0x360);
    I32 oz = (I32)load_val<U32>(g + 0x364);
    return g + (U64)(((U32)(cx - ox)) + (U32)(cz - oz) * 6u) * 0x18u;
}
static void rec_fill_solid(U8* r, U16 level, U16 groundH, U8 salt) {
    memset(r, 0, 0x18);
    store_val(r + 0, level);          // LEVEL u16
    store_val(r + 2, groundH);        // u16 height B
    store_val(r + 8, (U32)(groundH & 0xffff));  // u16 height C (low half)
    r[0x14] = 0x20;                   // solid bit
    r[0xb] = salt;
}

// salt = mixStep(imul(cellX, 0x165667b1) + imul(cellZ, 0x27d4eb2f) + seed) & 0xff
// (the web/js hand-port cellFields synthesis, extended with the seed arg)
static U8 cell_salt(I32 cellX, I32 cellZ, U32 seed) {
    U32 h = (U32)((I32)cellX * 0x165667b1u + (I32)cellZ * 0x27d4eb2fu + (I32)seed);
    h = ((h >> 13) ^ h) * 0x4bf19f61u;
    return (U8)(h & 0xff);
}

extern "C" {

int build_organic(uint32_t cellX_, uint32_t cellZ_, uint32_t kind,
                  float groundH, uint32_t seed) {
    I32 cellX = (I32)cellX_, cellZ = (I32)cellZ_;
    // class byte + vertical extent, per the placer's exact stores
    // (FUN_18036fc80.condensed.c:111 tree 0x10, :130 bush 0x14, :153 rock 0x15)
    U8 klass, extent;
    if (kind == 0)      { klass = 0x1f; extent = 0x10; }  // tree
    else if (kind == 1) { klass = 0x1d; extent = 0x14; }  // bush
    else if (kind == 2) { klass = 0x1e; extent = 0x15; }  // rock / ruin cross
    else return -1;

    U8 salt = cell_salt(cellX, cellZ, seed);
    g_ctx.cellX = cellX; g_ctx.cellZ = cellZ;
    g_ctx.groundH = groundH; g_ctx.seed = seed;
    g_ctx.xchunk = ((U32)(cellX >> 1)) % WORLD_DIM;
    g_vm.reset(STACK_TOP);   // reset zeroes the grid region: fill AFTER it
    grid_set(cellX - 2, cellZ - 2, 6, 6);
    U8* rec = grid_rec(cellX, cellZ);
    rec_fill_solid(rec, (U16)groundH, (U16)groundH, salt);
    store_val(rec + 2, (U32)(int)groundH & 0xffff);   // non-tree column base
    rec[0xf] = klass;
    rec[0x9] = extent;
    if (kind == 0) {           // tree: u16@+4 = salt (the placer packs it there)
        store_val(rec + 4, salt);
        rec[0x11] = 0;
    } else if (kind == 1) {    // bush: b11 = 1 << (salt & 3)
        store_val(rec + 4, 0);
        rec[0x11] = (U8)(1u << (salt & 3));
    } else {                   // rock
        store_val(rec + 4, 0);
        rec[0x11] = 0;
    }

    // FUN_1800e5ea0(world, windowX, windowZ, grid, cellX, cellZ):
    // rcx=world, rdx/r8 = 32-unit write window (cellX>>1 covers the cell),
    // r9=grid. The sentinel push in start() occupies the return-address slot,
    // so the stack args sit at [STACK_TOP+0x20]/[+0x28] (Win64 shadow space:
    // stack args start at [rsp_call+0x20], verified at fillbox's call site
    // 0x11080d/0x11081a).
    g_vm.setReg(1, WORLD_BASE);            // rcx
    g_vm.setReg(2, (U32)(cellX >> 1));     // rdx
    g_vm.setReg(3, (U32)(cellZ >> 1));     // r8
    g_vm.setReg(9, GRID_BASE);             // r9
    g_vm.setStackArg(0x20, (U32)cellX);
    g_vm.setStackArg(0x28, (U32)cellZ);
    return g_vm.start(entry_pc(0xe5ea0));
}

int build_road(uint32_t cellX_, uint32_t cellZ_, uint32_t kindUnused,
               float groundH, uint32_t seed, uint32_t nbrMask) {
    (void)kindUnused;
    I32 cellX = (I32)cellX_, cellZ = (I32)cellZ_;
    g_ctx.cellX = cellX; g_ctx.cellZ = cellZ;
    g_ctx.groundH = groundH; g_ctx.seed = seed; g_ctx.nbrMask = nbrMask;
    g_ctx.xchunk = ((U32)(cellX >> 1)) % WORLD_DIM;
    g_vm.reset(STACK_TOP);   // reset zeroes the grid region: fill AFTER it

    U8 salt = cell_salt(cellX, cellZ, seed);
    grid_set(cellX - 2, cellZ - 2, 6, 6);
    // every record of the 6x6 window: road class, ground-height surface
    // fields (surface = max(byte@+9 + u16@+2, u16@+0 + byte@+8) = groundH),
    // salt byte at +0xb as the real emitter reads it.
    for (unsigned dz = 0; dz < 6; ++dz) {
        for (unsigned dx = 0; dx < 6; ++dx) {
            U8* r = grid_rec(cellX - 2 + (I32)dx, cellZ - 2 + (I32)dz);
            rec_fill_solid(r, (U16)groundH, (U16)groundH, salt);
            store_val(r + 0, (U16)groundH);
            store_val(r + 2, 0);
            store_val(r + 8, 0);
            r[0x9] = 0;
            r[0xe] = 10;             // tile class: road
            r[0xf] = 0;              // structure class: none
        }
    }
    // neighbour road flags override the uniform default (W,E,N(z-1),S(z+1))
    static const I32 dxs[4] = { -1, 1, 0, 0 };
    static const I32 dzs[4] = {  0, 0, -1, 1 };
    for (unsigned b = 0; b < 4; ++b) {
        U8* r = grid_rec(cellX + dxs[b], cellZ + dzs[b]);
        r[0xe] = (nbrMask & (1u << b)) ? 10 : 0;
    }

    // FUN_1800fd5b0(world, windowX, windowZ, unused, grid, cellX, cellZ):
    // rcx=world, rdx/r8 window, r9 unused (param_4 read-never-used),
    // stack args at [STACK_TOP+0x20]/[+0x28]/[+0x30] (see build_organic).
    g_vm.setReg(1, WORLD_BASE);            // rcx
    g_vm.setReg(2, (U32)(cellX >> 1));     // rdx
    g_vm.setReg(3, (U32)(cellZ >> 1));     // r8
    g_vm.setReg(9, 0);                     // r9 (param_4: read, never used)
    g_vm.setStackArg(0x20, GRID_BASE);
    g_vm.setStackArg(0x28, (U32)cellX);
    g_vm.setStackArg(0x30, (U32)cellZ);
    return g_vm.start(entry_pc(0xfd5b0));
}

int carve_cave(uint32_t wx_, uint32_t wz_, float columnH, uint32_t seed) {
    I32 wx = (I32)wx_, wz = (I32)wz_;
    g_ctx.cellX = wx; g_ctx.cellZ = wz;
    g_ctx.groundH = columnH; g_ctx.seed = seed;
    g_ctx.xchunk = 0;   // the cave path never indexes the chunk store by cell

    // The carve block is mid-function in FUN_1804d3ab0: it reads its frame
    // through rbp. Fake frame at CAVE_FRAME with rbp = rsp = frame base;
    // every slot the block reads before writing is pre-set here (OPEN tags
    // mark the section-generator values the viewer cannot supply).
    U8* f = g_scratch + CAVE_FRAME;
    store_val(f + 0x1838, (U32)wx);            // local_110[0] world x
    store_val(f + 0x1854, (U32)wz);            // local_f4   world z
    store_val(f + 0x17b4, fbits(columnH));     // local_194  terrain height
    store_val(f + 0x1840, WORLD_BASE);         // world object pointer
    // local_1b0 (density/caveH in/out struct at rbp+0x1798): the density
    // sampler's overlap window is centered on (int)(f*32) + col<<32, and the
    // weight's 64-bit span product only carries into the converted low word
    // when the window edge cuts THROUGH the queried tile. f = 0 (fresh stack)
    // leaves interior tiles exactly tile-aligned -> span product cross-term 0
    // -> weight 0 -> density 0 -> gate exit (verified: probes at 0x4e52f7
    // solid test fire, accumulators at 0x4e530b stay 0). A -8-voxel shift
    // (f = -0.25) makes the span 16-8 voxels -> density > 0 -> the carve runs.
    // The section generator's real f is the stale local_1b0 from its earlier
    // column passes; -0.25 is the harness stand-in that reproduces a live
    // carve. Tagged OPEN: exact f depends on section-gen state.
    store_val(f + 0x1798, fbits(-0.25f));
    store_val(f + 0x179c, -0.25f);
    store_val(f + 0x1690, fbits(0.0f));        // OPEN local_2b8: FUN_18011a750
                                               // histogram channel; gate needs
                                               // <= 0.5; viewer passes none.
    store_val(f + 0x16b8, fbits(0.01f));       // OPEN local_290: World+0x170
                                               // layer; gate needs > 0.0 and it
                                               // is the decider's blend input.
    store_val(f + 0x16b0, fbits(0.0f));        // OPEN decider arg9 (smoothed
    store_val(f + 0x17c8, fbits(0.0f));        // OPEN decider arg5 (coverage)
    store_val(f + 0x1818, fbits(1.0f));        // OPEN decider arg6
    store_val(f + 0x1820, fbits(1.0f));        // OPEN decider arg7
    store_val(f + 0x1788, fbits(0.0f));        // OPEN decider arg8
    f[0x1760] = 5;                             // OPEN column type byte (Ground)
    // floor-colour blend endpoints (local_1d8 / local_1e8): the section gen
    // computes them per column from tile records; neutral 100.0 placeholder,
    // same practice as web/js/caves025.js.
    for (unsigned i = 0; i < 4; ++i) {
        store_val(f + 0x1770 + 4 * i, fbits(100.0f));
        store_val(f + 0x1750 + 4 * i, fbits(100.0f));
    }
    // abs-value mask the section generator broadcasts there (0x7FFFFFFF x4,
    // from the float at 0x1804fe928)
    for (unsigned i = 0; i < 4; ++i) store_val(f + 0x15b0 + 4 * i, 0x7fffffffu);
    // inline 6x6 grid at frame+0x11fc (header +0x360.. inside the frame):
    // solid records, LEVEL = columnH - 20 so the carve window is meaningful.
    // Origin clamped >= 0: density/caveH/hist clamp tile indices against the
    // origin with UNSIGNED compares, so a negative origin (0xffffffff) would
    // invert every bound and exit the walk with density 0.
    I32 tx = wx >> 4, tz = wz >> 4;
    I32 ox = tx - 2 < 0 ? 0 : tx - 2, oz = tz - 2 < 0 ? 0 : tz - 2;
    U8* gf = f + 0x11fc;
    store_val(gf + 0x360, (U32)ox);
    store_val(gf + 0x364, (U32)oz);
    store_val(gf + 0x368, 6u);
    store_val(gf + 0x36c, 6u);
    U16 level = (U16)((I32)columnH - 20);
    for (unsigned dz = 0; dz < 6; ++dz) {
        for (unsigned dx = 0; dx < 6; ++dx) {
            U8* r = gf + ((U64)(dz * 6u + dx)) * 0x18u;
            memset(r, 0, 0x18);
            store_val(r + 0, level);
            r[0x14] = 0x20;                 // solid bit
            r[0xd] = 1;                     // histogram class
        }
    }

    g_vm.reset(CAVE_FRAME);
    g_vm.setReg(5, CAVE_FRAME);   // rbp = frame base
    // rsp already = CAVE_FRAME (reset set reg[4] = rspInit)
    g_vm.setVec(10, 1.0f);        // section-gen live values at block entry
    g_vm.setVec(11, 0.5f);
    return g_vm.start(entry_pc(0x4d6cde));
}

int get_voxel_count() { return (int)g_ctx.outCount; }
int get_air_count() { return (int)g_ctx.outAir; }
const void* get_voxels_ptr() { return g_scratch + OUT_BASE; }
uint32_t get_fault_lo() { return (uint32_t)g_fault_addr; }
uint32_t get_fault_hi() { return (uint32_t)(g_fault_addr >> 32); }
uint32_t get_fault_pc() { return g_fault_pc; }
uint32_t get_trace_count() { return g_vm.traceLen; }
uint32_t get_trace(uint32_t i) {
    if (i >= g_vm.traceLen) return 0xffffffffu;
    return g_vm.trace[(g_vm.tracePos - g_vm.traceLen + i) & (TRACE_SZ - 1)];
}
int get_nwrite() { return (int)g_ctx.nWrite; }
int get_ngate() { return (int)g_ctx.nGate; }
int get_nread() { return (int)g_ctx.nRead; }
int get_nweight() { return (int)g_ctx.nWeight; }
uint32_t get_const4(uint32_t addr) {
    if (addr < CONST_BASE || addr + 4 > CONST_BASE + CONST_SZ) return 0xdeadbeefu;
    return load_val<U32>(g_constants + (addr - CONST_BASE));
}
uint32_t get_jt_a() { return g_jt_a; }
uint32_t get_jt_target_lo() { return (uint32_t)g_jt_target; }
uint32_t get_jt_target_hi() { return (uint32_t)(g_jt_target >> 32); }
uint32_t get_hypot_calls() { return (uint32_t)g_hypot_calls; }
uint32_t get_hypot_log(uint32_t i, uint32_t j) {
    return (i < 8 && j < 29) ? g_hypot_log[i][j] : 0xffffffffu;
}
#ifdef STRUCT_TRACE_WINDOW
uint32_t get_window_count() { return g_trace_window; }
uint32_t get_window(uint32_t i, uint32_t j) {
    return (i < 32 && j < 8) ? g_window_log[i][j] : 0xffffffffu;
}
uint32_t get_probe(uint32_t i, uint32_t j) {
    return (i < 4 && j < 6) ? (uint32_t)g_probe_buf[i][j] : 0xdeadbeefu;
}
uint32_t get_probe_count() { return g_probe; }
#endif
#ifdef STRUCT_PROBE_PC
uint32_t get_probe2(uint32_t i, uint32_t j) {
    return (i < 16 && j < 4) ? (uint32_t)g_probe2_buf[i][j] : 0xdeadbeefu;
}
uint32_t get_probe2_count() { return g_probe2; }
#endif
uint32_t get_hypot_acc_lo() { return (uint32_t)(uint64_t)g_hypot_acc; }
uint32_t get_hypot_acc_hi() { return (uint32_t)((uint64_t)g_hypot_acc >> 32); }
void trace_reset() { g_vm.tracePos = g_vm.traceLen = 0; }

} // extern "C"