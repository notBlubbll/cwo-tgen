# MASTERSEED.md — The full master-seed / child-seed system (native + our mods)

Status: every claim below is **0.2.5-verified** from decompiles
(`docs/TERRAIN_DECOMP.md`, `re/decomp/`), the injected mod's real source
(`CWO/tools/plus.c` — `g_seedtab`, `seed_av`, `seed_arm`, `d18_pass`),
the launcher service (`GameService.cs`), or live-log captures quoted in the
CWO+ tree. Companion docs: `SEEDING.md` (terminology + viewer policy),
`WORLD_AND_COORDINATES.md` (coordinate domains the seeds hash).

## 0. The seed hierarchy at a glance

```
NATIVE ENGINE (stock client, no seed anywhere)
  world position (u32 tile x,z; realm anchored at 0x80000000)  = the de facto seed
        │
        ├── HARDCODED CHILD CONSTANTS baked in .rdata/.text (cannot be changed
        │   by any in-game means; they ARE the world):
        │     · noise offsets   8982/10074/5663/60293 (0.25 warp), 76363/53354
        │       (0.2 height), 6007/120047 (0.5 detail), 88743/50093 + 534543/1233
        │       (channels), 5003/3333311 + 12333/998373 (role accumulators),
        │       12333/3984 (16-tile blend warp), 12333/66062? (samplers)
        │     · funnel salts    0xaaee2e8 (%5 water), 0x6b5e9844 (%20 land),
        │       0x33acae61 (%10|4 feature)
        │     · gate salts      0x5235e0a4 / 0x3bdf78f3 / 0x688c4855 (columns)
        │     · placement salts 0x9e3779b9 / 0x85ebca6b / 0xc2b2ae35 /
        │       0x68e31da4 / 0x1b56c4e9 (golden-ratio family)
        │     · name-seed salts 0xf48f115c (region), 0x85ebca6b (kind)
        │     · the 256-byte permutation table a18 (STOCK_A18, 15 .rdata copies)
        │
        └── every generator output = hash(position, child constants)

OUR MODS (cwo+ emulator layer, injected plus-x64.dll)
  MASTER SEED  = one u32 (panel "tgen seed"; server default 2027 = 0x000007eb)
        │  seed_av(master ^ (k+1) * 0x9e3779b9u)      k = 0..54
        ▼
  55 CHILD SEEDS (g_seedval[0..54])
        ├── 0        primary      (patched over 0x96a75bf9 sites)
        ├── 1..6     climate      (six salt copies)
        ├── 7        region field (dbbad5b9-era)
        ├── 8..11    row salts A-D
        ├── 12..15   macro doubles (8411122.0/4394/10432/7892 era)
        ├── 16..22   zone builder (seven salts)
        └── 23..54   32 x 8B = 256B keystream -> XOR-rekey ALL 15 perm copies
```

## 1. The derivation, verbatim (`plus.c`, 0.2.5-verified)

```c
#define SEED_SLOTS 55   /* 23 scalar slots + 32 tier-4 permutation rows */

static unsigned seed_av(unsigned h)      /* the engine's own avalanche */
{
    h = (h >> 0xd ^ h) * 0x4bf19f61;
    return h >> 0x10 ^ h;
}

static void seed_arm(void)
{
    /* read seedpatch.txt once: g_master = sscanf("%x") of the first line */
    ...
    for (k = 0; k < SEED_SLOTS; k++)
        g_seedval[k] = seed_av(g_master ^ (unsigned)(k + 1) * 0x9e3779b9u);
}
```

- `seed_av` is EXACTLY the engine's own avalanche (same shape as
  `Structures.mix()` / `tgen.js mix3()`, minus the caller-side mixers) —
  derived children land far apart from the master and from each other
  because of the golden-ratio multiplier `(k+1) * 0x9e3779b9`.
- Master `0` is legal and still yields a varied world (the salts avoid
  all-zero collapse — confirmed design note).
- "2027" in the panel grammar is DECIMAL; `seedpatch.txt` holds it as HEX
  `7eb`; both canonicalize to `0x000007eb` (GameService.cs seed parsing).

## 2. How WE change the master seed in our mods (the working path)

1. **Choose the seed in the launcher UI** (`GameService.cs`):
   - manual override: the panel's tgen-seed row writes `seed.txt` next to
     the panel exe (decimal text; empty value deletes the override);
   - or "use server seed" mode (`UseServerSeed`): ignores `seed.txt` and
     uses the per-host map (`SeedOfHost[host]`), default **2027**.
2. **At launch**, the service arms the gate: `CWO_MAP_REVEAL`-style env
   plumbing plus the seed gate; the seed value is written to
   `run-mitm\seedpatch.txt` as ONE hex u32 line (`SeedPatchFile`).
3. **Injected `plus-x64.dll`** picks it up on first use (AOB-scan framework,
   in-memory only; disk is never modified). `seed_arm()` runs once
   (`InterlockedCompareExchange` one-shot), parses the master, derives all
   55 children.
4. **The patch tiers apply** (order matters — boot init must have copied
   `.rdata` into the live noise-state block first):
   - Tier 1-3: child values written over the hardcoded imm32/immediate
     salt sites in `.text` (the 12 tile-detail rows, macro doubles, zone
     rows; shared salt copies reuse the SAME slot so generator and
     consumers can never disagree).
   - Tier 4 — **the actual world lever**: each of the 32 keystream rows
     (children 23..54) is XORed into its 8-byte slice of the 256-byte
     permutation table — applied to ALL 15 in-memory copies
     (`maxhits=16`, verify-then-write; `permdiff.js` proves 256/256
     identical across copies, so the whole engine sees ONE consistent new
     table = ONE new world).
   - Tier 4.5: `d18` (the derived `a18 % 12` selector table, live `.data`
     at `D18_RVA 0x59C358` on c5c08b24/0.2.5) is not sig-matchable (values
     0..11), so the DLL verify-then-writes the recalculated table after
     boot init (`seedpatch: d18 derived-state rekeyed/consistent`).
5. **Timing**: the map is FIXED AT LAUNCH — a mid-session edit of
   `seedpatch.txt` has no effect, because the noise state is lazily
   memcpy'd from `.rdata` exactly once during boot init.

Live-log proof of the whole chain (0.1.13-era capture, same architecture):
`seedpatch armed - master=0x000007eb primary=0xb5448b0d permtable=rekeyed(32x15)`,
followed by the per-site `@` lines and `d18 derived-state consistent`.

## 3. How it CAN be done (mechanisms, in principle)

Any mod with the same rights can reseed a world; the known viable ways:

1. **Perm-table rekey (what we do — recommended).** AOB-scan the 15 STOCK_A18
   copies in `.rdata`-backed memory and XOR a keystream derived from one
   u32. Must ALSO rewrite the derived `d18` block (live `.data`) or the
   3D terrain is new while the minimap shows gradients of the old world
   (the mixed-world bug — `docs/mixed-world-flatpatch.md` §1b).
2. **Scalar salt patching (tier 1-3).** Rewrite the imm32 salt/immediate
   sites. PROVEN INERT FOR WORLD SHAPE (TLS A/B dump: terrain byte-identical
   with all of them patched; 0.456% diff = LRU stamps only) — they only
   steer tile-decoration draws once the perm field already differs. Do not
   expect a new world from these alone.
3. **Mixer patching (`0x165667b1` / `0x27d4eb2f` / `0x4bf19f61`).** Works in
   principle (hundreds of call sites all share these), but is NOT
   recommended: mixers are engine-wide and shared with creature/name/minimap
   hashing — patching them changes MANY unrelated systems and risks
   inconsistent caches.
4. **Noise-init interception.** Hook the noise-state init (the TLS
   lazy-init block every generator runs, see `re/decomp/FUN_1800e2850.*`)
   and substitute the copied table before first use. Equivalent outcome to
   (1) with finer timing control.
5. **FTRACE-style generator neutering** (`ftrace.txt`): rewrite the bake /
   zone-builder entry pushes to `ret` — used as a DIAGNOSTIC to prove which
   functions feed the visible terrain (and incidentally proof that the map
   bake `0x4A1CE0` is the c5c08b24 tile generator, corroborating
   `docs/MINIMAP.md`).

NOT possible: any in-game/native way. The stock client exposes no seed
input anywhere — no command, no save-field, no server message carries one.

## 4. What changing the master seed MEANS

- **One u32 selects one whole world.** Every noise call in the pipeline
  (tile height, biome funnel, the 9-cell POI gate, feature markers,
  minimap bake, region palettes) reads the one shared permutation table;
  rekeying it changes heights, biomes, which tiles become POIs, and every
  kind/site assignment — a completely different world, byte-stable per seed
  (same master + same binary ⇒ same world everywhere, forever).
- **Names change only indirectly.** Site NAMES come from the name-seed
  chain (§5) which is position/kind-hash based and does NOT read the perm
  table; a rekeyed world shows different names at a given coordinate only
  because different kinds/subs get placed there.
- **Creature/world decoration scalars are mostly inert** (tier 1-3, §3.2).
- **Deterministic surveys per seed.** The stock-site survey machinery
  (`extract_points_of_interest025.py`) works UNCHANGED on a rekeyed leg —
  it calls the same native functions. That is exactly where the research
  corpus's `seed: 2027` site rows came from.
- **Viewer coherence rule** (`SEEDING.md` §1a): a viewer mixing stock
  terrain with rekeyed-world structures would render two unrelated worlds
  on top of each other. `cwo-tgen` ships `seed: null` (stock) data only.

## 5. All generators and their seeds — the complete decoded table

Three DISTINCT hash families cover every procedural system in the binary
(all decoded this session / in `cwo-cgen`):

### Family A — coordinate mixer avalanche (terrain + placement gating)

```js
h = x*0x165667b1 + z*0x27d4eb2f + SALT          // mixers engine-wide
h = ((h>>13 ^ h) * 0x4bf19f61)                  // avalanche
h = (h>>16 ^ h)
```

| generator | RVA (0.2.5) | salt / divisor | child-seed exposure |
|---|---|---|---|
| tile funnel: water `%5` (classes 0xf-0x13) | FUN_180114f70 | `0xaaee2e8`, `%5` | perm table (shape), salt tier |
| tile funnel: land `%20` (classes 0/3/4/0xb) | FUN_180114f70 | `0x6b5e9844`, `%20` | " |
| tile funnel: FEATURE marker (class 0xe, +100) | FUN_180114f70 | `0x33acae61`, `%10` (hill class 6: `%4`) | " |
| role selector (`&7`: forest 10 / hill 6 / …) | FUN_180114f70 | warped-half-position salts `0xb79db027` / `0xcc031ff1` | " |
| 9-cell POI cluster gate (rare ticket) | FUN_180116f90 | center `+0x5235e0a4` (`< 0x924924a`), cols `-1:+0x3bdf78f3, 0:+0x5235e0a4, +1:+0x688c4855` (`> 0x9249249`), quantifier `*0xB6DB6DB7>>2 \| *0xC0000000` | " |
| region id (name-seed base) | extractor/RVA 0x4A3A75..4A3F2B | `(tx>>6)*0x165667b1 + (ty>>6)*0x27d4eb2f` | " |

### Family B — golden-ratio placement hashes (site shapes/extents)

```js
u = ((seed + 0x9e3779b9) >> 16 ^ seed + 0x9e3779b9 ^ 0x3d) * 9   // xorshift lap
u = ((u >> 4 ^ u) * 0x27d4eb2d); u = (u >> 15 ^ u)
```

| generator | RVA | salts / rolls |
|---|---|---|
| footprint stamper (extents, mod-6 sub-positions) | FUN_18025a040 | `0x9e3779b9`, `0x85ebca6b` (+parity flip), extent bits |
| quadrant/extent picker (anchor offsets +1/+7/+13) | FUN_180268700 | `0x58a62323`, then salt ladder `0x68e31da4 / 0x1b56c4e9 / 0x85ebca6b / 0xc2b2ae35 / 0x27d4eb2f / 0x165667b1` |
| shape state-machine (+3/+1/^2 per step) | FUN_1802693b0 | `0x9e3779b9`, `0x85ebca6b` |
| site validator (size roll, clamps) | FUN_18024f9b0 | hash-divided size roll |
| path/stroke placer | FUN_180254500 | segment widths 8/0x10, two axes |
| cell lane (actor anchor lane) | extractor | `lane = 32 if 15<=cls<=19 else (mix(region+salt)%60)+2` |

### Family C — xorshift sprite/palette hashes (minimap + creatures)

```js
u = ((x >> 16 ^ x ^ 0x3d) * 9); u = ((u >> 4 ^ u) * 0x27d4eb2d); u = (u >> 15 ^ u)
```

| generator | RVA | seeds |
|---|---|---|
| minimap region palettes (land pair / elevated / water-shore) | FUN_180484f70 / 484a60 / 484000 | region id + lane salts `+0..+8`, rng seeds `DAT_18052fb10 {983, 43243}` / `DAT_18052fb20 {180, 120}`, moduli `%10 %0x32 %0x50 %0x1e %0x37 %0x96 %0xe6 %100 %200` |
| creature body/detail hashing | cwo-cgen (documented there) | explicit `body_seed` / `detail_seed` — the ONLY native engines with seed PARAMETERS |

### Per-site NAME seeds (the one true "child seed" a player can observe)

```js
named = (kind == 31) ? 30 : kind
region = (tx>>6)*0x165667b1 + (ty>>6)*0x27d4eb2f          // Family A mixers
seed   = mix( mix(region + 0xf48f115c) * 0x165667b1
            + (named*0x85ebca6b + sub) * 0x27d4eb2f )      // salts: region 0xf48f115c, kind 0x85ebca6b
```
`mix()` = Family A avalanche (verbatim `extract_points_of_interest025.py` /
`PointOfInterest025.cs`, native map builder RVA `0x4A3A75..0x4A3F2B`).
The resulting u32 indexes the kind's grammar bank (`STRUCTURES.md` §1a) via
the name formatter (RVA `0x2E69E0`). Deterministic per (position, kind, sub);
no RNG, no session state. Every real site's stored `nameSeed` in
`web/js/structures.js` is this exact value.

## 6. Seed-related RVAs (0.2.5, image base `0x180000000`)

| RVA/site | role |
|---|---|
| `.rdata` x15 | STOCK_A18 perm table copies (`0x4fdf90, 0x501430, 0x50d8a0, 0x525630, 0x526328, 0x526a98, 0x5270c8, 0x527770, 0x5295a0, 0x52b7b8, 0x52ebe8, 0x52fa10, 0x530220, 0x531630, 0x533d08`) |
| `0x59C358` | D18_RVA — live derived `a18 % 12` block (c5c08b24; was `0x57FF58` on 3f902e96) |
| `0x4A1CE0` | tile generator (map bake); `0x36DE30` zone builder (ftrace sigs) |
| `0x4A3A75..0x4A3F2B` | native map builder name-seed avalanche |
| `0x2E69E0` | name formatter (grammar bank lookup) |
| `run-mitm\seedpatch.txt` | master seed delivery (one hex u32) |
| `seed.txt` (panel dir) | manual decimal override; empty = removed |

## 7. Honest gaps

1. The exact 0.2.5 addresses of the tier-1 scalar imm32 sites are logged
   per-build in the plus.dll's own scan tables (`g_seedtab` sigs verified
   on 3f902e96 by raw scan; c5c08b24 hit counts not yet live-logged).
2. `d18_pass` verify-then-write windows are boot-timing sensitive; the DLL
   gates on the thread-init footer (works in practice on every observed
   launch, no formal guarantee).
3. Family assignments (A/B/C) are this project's descriptive grouping, not
   engine metadata — the grouping is exhaustive over everything decoded so
   far (terrain funnel, gate, placement, minimap, creatures, names).
