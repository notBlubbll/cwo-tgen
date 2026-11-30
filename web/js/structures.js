/**
 * Cube World Omega -- real, verified 0.2.5 points of interest (structures/landmarks).
 *
 * Ground truth: this file contains ONLY facts read directly out of the unmodified 0.2.5
 * `cubeworld-avx2.dll` / `cubeworld.dll` binaries (image base 0x180000000). It intentionally
 * contains ZERO material ported from the 2019 Steam-era `Infinite-Cubes` decompile ("Tier A").
 * That source was used earlier in this project's history to explore CONCEPTS (place cells,
 * realms, building catalogs) but none of its concrete formulas, salts or geometry recipes were
 * ever confirmed to match Omega's own binary, so none of it is rendered or documented as fact
 * any more -- see docs/STRUCTURES.md "Why no Tier-A content" for the full rationale.
 *
 * What's real here, and where it comes from:
 *  - KINDS: the complete 37-selector native POI catalog (English/German display names, the
 *    procedural naming grammar, HUD sprite id, artwork filename, placement-support status).
 *    Read live from both binaries' .rdata by CWO/tools/extract_points_of_interest025.py
 *    `tables()`, which asserts the AVX2 and baseline backends agree before writing this data
 *    (extract_points_of_interest025.py:206-208). Source: CWO/WollayEmu.Game/Data/
 *    PointOfInterestKinds025.json.
 *  - SITES: 267 real site records (selector, exact half-open world-voxel bounding box, the
 *    engine's own deterministic name seed, and the engine-generated name string) produced by
 *    literally calling the live terrain generator (RVA 0x22F120) and name formatter
 *    (RVA 0x2E69E0) through ctypes and decoding their real output
 *    (extract_points_of_interest025.py `Terrain.cell`/`Terrain.name`, `scan()`/`projection()`).
 *    This is a *survey* of the stock (seedless) world around world-voxel (2147485305,
 *    2147486482) -- the "Irawen Village" vicinity -- radius 5 place-cells (~11,000x11,000
 *    voxels), not a generator: outside this window the real engine certainly has more
 *    structures, we simply have not captured them. Source: CWO/WollayEmu.Game/Data/
 *    PointOfInterestSites025.json (`seed: null` rows only -- the stock world, matching this
 *    viewer's seedless terrain; the JSON's 11 `seed: 2027` rows are a *different* custom world
 *    and are deliberately excluded here).
 *  - mix(): the exact uint32 avalanche the native map builder uses to derive a site's name
 *    seed from its cell/kind/sub-id (extract_points_of_interest025.py `mix()`, confirmed
 *    identical to WollayEmu.Game/PointOfInterest025.cs `Mix()`). Included for transparency;
 *    the SITES table above already carries each site's real extracted name seed, so nothing
 *    on the live render path actually calls mix() -- it is not a generator either, because the
 *    tile kind/sub-id bytes it would need as input come from deep inside the terrain
 *    generator's own internal passes, which have not been decompiled far enough yet to
 *    reproduce from scratch (see docs/STRUCTURES.md "What is not modeled").
 *
 * What this viewer shows, precisely: every recorded POI whose bounding box falls inside the
 * current view, drawn as a footprint-sized marker at its real position with its real engine-
 * generated name and real kind label. It does NOT show reconstructed building geometry (no
 * voxel-accurate house/tower/castle mesh) -- the internal room/mesh layout lives inside the
 * 88.8 KB native "structure dispatch" (134 cases, RVA 0x1800ad9d0) and second mesh builder
 * (RVA 0x1800d8180), neither of which has been decompiled case-by-case yet.
 */
(function (global) {
  "use strict";

  const KINDS = [
    [0, [], [], null, 0, null, "absent"],
    [1, ["VILLAGE", "TOWN", "SETTLEMENT"], ["DORF", "STADT", "SIEDLUNG"], "{ALA|AMA|ARA|AVE|CAELA|ELA|ELI|ILA|IRA|LORA|MIRA|NELA|ORA|SAELA|SERA|TALA|VALA|VELA}{DOR|DRA|LEN|LIA|LIS|LOR|NAR|NIA|REL|RIA|RIN|ROS|SIA|THA|VAN|VEL|VIA|WEN|YN}", 363, "icon-village.cub", "matching furnishing marker or surveyed interior only"],
    [2, ["CASTLE", "FORTRESS", "KEEP", "CITADEL"], ["BURG", "FESTUNG", "BERGFRIED", "ZITADELLE"], "{BLACK|DARK|DUN|GRIM|HIGH|IRON|NIGHT|RAVEN|RED|STONE|STORM|THORN|VAL|WARD|WOLF}{BANE|FALL|GARD|HOLD|KEEP|MARCH|REACH|ROCK|SPIRE|WATCH}", 364, "icon-castle.cub", "map footprint; actor stand/membership unsupported"],
    [3, [], [], null, 0, null, "generated unnamed terrain; no named map footprint or actor anchor"],
    [4, ["CAMP", "ENCAMPMENT", "CAMP SITE"], ["LAGER", "LAGERPLATZ", "RASTPLATZ"], "{ASH|BRIGHT|CEDAR|EMBER|FOX|GREEN|HAWK|LANTERN|MOON|PINE|RED|ROWAN|STAR|WAY|WOLF}{FIRE|HAVEN|REST|WATCH|WOOD|CROSSING|CAMP}", 135, "icon-camp.cub", "map footprint; actor stand/membership unsupported"],
    [5, ["RUINS", "REMAINS", "ANCIENT CITY", "LOST TEMPLE"], ["RUINEN", "UEBERRESTE", "ALTE STADT", "VERLORENER TEMPEL"], "{AE|AL|APO|AR|ATH|CAL|DE|EL|HEL|ITH|KY|LY|MY|NA|OR|PHA|THE|XY}{DORA|DROS|LIA|LOS|MOS|NAI|NOS|PHOS|RA|ROS|THEA|THOS|TIS|XOS}", 365, "icon-ancient-site.cub", "map footprint; actor stand/membership unsupported"],
    [6, ["SHRINE", "ANCIENT SHRINE", "TEMPLE"], ["SCHREIN", "ALTER SCHREIN", "TEMPEL"], "{AE|AL|APO|AR|ATH|CAL|DE|EL|HEL|ITH|KY|LY|MY|NA|OR|PHA|THE|XY}{DORA|DROS|LIA|LOS|MOS|NAI|NOS|PHOS|RA|ROS|THEA|THOS|TIS|XOS}", 366, "icon-ancient-shrine.cub", "map footprint; actor stand/membership unsupported"],
    [7, ["CLEARING", "FOREST CLEARING", "GLADE"], ["LICHTUNG", "WALDLICHTUNG", "WALDWIESE"], "{ALDER|AMBER|ASH|BRIAR|DEW|ELDER|FAIR|FERN|GREEN|HAZEL|MOSS|OAK|ROWAN|SILVER|WILLOW}{BLOOM|BOWER|CROWN|DELL|GLEN|GROVE|HOLLOW|REST|SHADE|VALE}", 367, "icon-clearance.cub", "map footprint; actor stand/membership unsupported"],
    [8, ["PLATEAU", "HIGHLAND", "HEIGHTS"], ["PLATEAU", "HOCHFLAECHE", "HOEHE"], "{ASH|CLOUD|COLD|EAGLE|GREY|HIGH|IRON|LONE|MIST|PALE|SKY|STONE|STORM|SUN|WHITE}{CROWN|FALL|PEAK|REACH|RIDGE|ROCK|SHELF|SPIRE|WATCH}", 368, "icon-plateau.cub", "map footprint; actor stand/membership unsupported"],
    [9, ["ROCK", "BOULDER", "MONOLITH"], ["FELSEN", "FINDLING", "MONOLITH"], "{ASH|CLOUD|COLD|EAGLE|GREY|HIGH|IRON|LONE|MIST|PALE|SKY|STONE|STORM|SUN|WHITE}{CROWN|FALL|PEAK|REACH|RIDGE|ROCK|SHELF|SPIRE|WATCH}", 369, "icon-rock.cub", "map footprint; actor stand/membership unsupported"],
    [10, ["RIVERBANK", "RIVER SHORE", "WATERSIDE"], ["FLUSSUFER", "UFER", "WASSERRAND"], "{BLUE|BRIGHT|CLEAR|COLD|DEEP|GLASS|MIST|MOON|QUIET|REED|SILVER|STILL|WHITE|WILLOW}{BROOK|FLOW|MERE|POOL|RILL|RUN|SPRING|WATER|WELL}", 370, "icon-riverbank.cub", "map footprint; actor stand/membership unsupported"],
    [11, ["CURRENT", "RAPIDS", "DEEP CURRENT"], ["STROEMUNG", "SCHNELLE", "TIEFENSTROEMUNG"], "{BLUE|BRIGHT|CLEAR|COLD|DEEP|GLASS|MIST|MOON|QUIET|REED|SILVER|STILL|WHITE|WILLOW}{BROOK|FLOW|MERE|POOL|RILL|RUN|SPRING|WATER|WELL}", 371, "icon-current.cub", "map footprint; actor stand/membership unsupported"],
    [12, ["SPRING", "SOURCE", "HEADWATER"], ["QUELLE", "FLUSSQUELLE", "URSPRUNG"], "{BLUE|BRIGHT|CLEAR|COLD|DEEP|GLASS|MIST|MOON|QUIET|REED|SILVER|STILL|WHITE|WILLOW}{BROOK|FLOW|MERE|POOL|RILL|RUN|SPRING|WATER|WELL}", 372, "icon-source.cub", "map footprint; actor stand/membership unsupported"],
    [13, ["CAVE", "CAVERN", "GROTTO"], ["HOEHLE", "KAVERNE", "GROTTE"], "{BLACK|DEEP|DUSK|ECHO|FROST|GLOOM|GREY|HOLLOW|NIGHT|PALE|SHADOW|STONE}{CHASM|CLEFT|DEN|GROTTO|MAW|VAULT}", 373, "icon-cave.cub", "map footprint; actor stand/membership unsupported"],
    [14, ["TREE", "GREAT TREE", "ANCIENT TREE"], ["BAUM", "GROSSER BAUM", "URALTER BAUM"], "{ALDER|AMBER|ASH|BRIAR|DEW|ELDER|FAIR|FERN|GREEN|HAZEL|MOSS|OAK|ROWAN|SILVER|WILLOW}{BLOOM|BOWER|CROWN|DELL|GLEN|GROVE|HOLLOW|REST|SHADE|VALE}", 374, "icon-tree.cub", "map footprint; actor stand/membership unsupported"],
    [15, ["TOWER", "GREAT TOWER", "HIGH TOWER"], ["TURM", "GROSSER TURM", "HOCHTURM"], "{ASH|BLACK|CLOUD|EAGLE|FAR|GREY|HIGH|IRON|LONE|NIGHT|RAVEN|STONE|STORM|WARD|WOLF}{BASTION|CROWN|KEEP|LOOKOUT|REACH|SPIRE|WATCH}", 375, "icon-tower.cub", "map footprint; actor stand/membership unsupported"],
    [16, ["WATCHTOWER", "LOOKOUT", "GUARD TOWER"], ["WACHTURM", "AUSSICHTSTURM", "WEHRTURM"], "{ASH|BLACK|CLOUD|EAGLE|FAR|GREY|HIGH|IRON|LONE|NIGHT|RAVEN|STONE|STORM|WARD|WOLF}{BASTION|CROWN|KEEP|LOOKOUT|REACH|SPIRE|WATCH}", 376, "icon-watchtower.cub", "map footprint; actor stand/membership unsupported"],
    [17, ["CRYPT", "TOMB", "MAUSOLEUM"], ["GRUFT", "GRABMAL", "MAUSOLEUM"], "{ASH|BLACK|DARK|DUSK|GREY|HOLLOW|IVORY|LAST|MOURN|NIGHT|PALE|SILENT|VEIL}{CRYPT|HALL|REST|SEPULCHRE|TOMB|VAULT}", 377, "icon-crypt.cub", "map footprint; actor stand/membership unsupported"],
    [18, ["HILL", "HEIGHT", "MOUND"], ["HUEGEL", "ANHOEHE", "ERHEBUNG"], "{ALDER|AMBER|ASH|BRIAR|DEW|ELDER|FAIR|FERN|GREEN|HAZEL|MOSS|OAK|ROWAN|SILVER|WILLOW}{BLOOM|BOWER|CROWN|DELL|GLEN|GROVE|HOLLOW|REST|SHADE|VALE}", 378, "icon-hill.cub", "map footprint; actor stand/membership unsupported"],
    [19, ["POND", "POOL", "WATERHOLE"], ["TEICH", "TUEMPEL", "WEIHER"], "{BLUE|BRIGHT|CLEAR|COLD|DEEP|GLASS|MIST|MOON|QUIET|REED|SILVER|STILL|WHITE|WILLOW}{BROOK|FLOW|MERE|POOL|RILL|RUN|SPRING|WATER|WELL}", 379, "icon-pond.cub", "map footprint; actor stand/membership unsupported"],
    [20, ["RUINED CHAPEL", "OLD CHAPEL", "SANCTUARY"], ["VERFALLENE KAPELLE", "ALTE KAPELLE", "HEILIGTUM"], "{ASH|DAWN|DUSK|FALLEN|LAST|MOON|PALE|QUIET|SAINT|SILENT|SUN|VEIL}{CHAPEL|SANCTUM|VIGIL}", 380, "icon-ruined-chapel.cub", "map footprint; actor stand/membership unsupported"],
    [21, ["MAUSOLEUM", "TOMB", "BURIAL HOUSE"], ["MAUSOLEUM", "GRABMAL", "TOTENHAUS"], "{ASH|BLACK|GREY|IVORY|LAST|MOURN|PALE|SILENT|VEIL}{REST|TOMB|VAULT}", 381, "icon-mausoleum.cub", "map footprint; actor stand/membership unsupported"],
    [22, ["OUTPOST", "GUARD POST", "BORDER POST"], ["AUSSENPOSTEN", "WACHTPOSTEN", "GRENZPOSTEN"], "{ASH|BORDER|FAR|GREY|HIGH|IRON|LONE|RAVEN|STONE|WARD}{POST|WATCH|WARD}", 382, "icon-outpost.cub", "map footprint; actor stand/membership unsupported"],
    [23, ["STONE CIRCLE", "RING OF STONES", "RITUAL CIRCLE"], ["STEINKREIS", "RING AUS STEINEN", "RITUALKREIS"], "{ASH|DAWN|DUSK|ELDER|MOON|PALE|STAR|SUN|VEIL|WHITE}{CIRCLE|RING|STONES}", 383, "icon-stone-circle.cub", "map footprint; actor stand/membership unsupported"],
    [24, ["RUINED ARCHIVE", "OLD ARCHIVE", "HALL OF RECORDS"], ["VERFALLENES ARCHIV", "ALTES ARCHIV", "HALLE DER CHRONIKEN"], "{ASH|DUST|ECHO|FALLEN|LAST|PALE|SILENT|STAR|VEIL}{ARCHIVE|HALL|LIBRARY}", 384, "icon-archive.cub", "map footprint; actor stand/membership unsupported"],
    [25, ["ROADSIDE INN", "INN", "WAYHOUSE"], ["STRASSENHERBERGE", "GASTHAUS", "WEGHAUS"], "{AMBER|CEDAR|EMBER|FOX|GOLDEN|GREEN|HAZEL|MOON|OAK|RED|ROWAN|STAR|WAY|WILLOW}{HEARTH|INN|LANTERN|REST}", 385, "icon-roadside-inn.cub", "map footprint; actor stand/membership unsupported"],
    [26, ["FARMSTEAD", "FARM", "HOMESTEAD"], ["GEHOEFT", "BAUERNHOF", "HOFSTELLE"], "{BARLEY|BRIAR|CLOVER|GOLDEN|GREEN|HAZEL|HONEY|OAK|RIVER|SUN|WILLOW}{ACRE|FARM|FIELD|STEAD}", 386, "icon-farmstead.cub", "map footprint; actor stand/membership unsupported"],
    [27, ["LUMBER HUT", "WOODCUTTER LODGE", "FOREST HUT"], ["HOLZFAELLERHUETTE", "WALDHAUS", "FORSTHUETTE"], "{ALDER|CEDAR|FIR|HAZEL|OAK|PINE|ROWAN|WILLOW}{HUT|LODGE|WOOD|YARD}", 387, "icon-lumber-hut.cub", "map footprint; actor stand/membership unsupported"],
    [28, ["ROADSIDE POST", "GUARD POST", "WAYSTATION"], ["STRASSENPOSTEN", "WACHTPOSTEN", "WEGSTATION"], "{ASH|BORDER|FAR|GREY|HIGH|OAK|RIVER|STONE|WARD|WEST}{POST|WARD|WATCH}", 388, "icon-roadside-post.cub", "map footprint; actor stand/membership unsupported"],
    [29, ["WINDMILL", "GRAIN MILL", "MILL"], ["WINDMUEHLE", "KORNMUEHLE", "MUEHLE"], "{AMBER|BARLEY|CLOVER|GOLDEN|HAZEL|HONEY|OAK|RIVER|SUN|WHEAT|WILLOW}{MILL|SAIL|WHEEL}", 389, "icon-windmill.cub", "map footprint; actor stand/membership unsupported"],
    [30, ["DUNGEON", "CATACOMBS", "UNDERGROUND VAULT", "DEEP HALLS", "UNDERCROFT"], ["DUNGEON", "KATAKOMBEN", "UNTERIRDISCHES GEWOELBE", "TIEFE HALLEN", "UNTERGEWOELBE"], "{ASH|BLACK|DEEP|DUSK|ECHO|FORGOTTEN|GREY|HOLLOW|IRON|NIGHT|SILENT|STONE}{BANE|FALL|MAW|REACH|VEIL|WARD}", 373, "icon-cave.cub", "named; no separate map footprint"],
    [31, ["DUNGEON", "CATACOMBS", "UNDERGROUND VAULT", "DEEP HALLS", "UNDERCROFT"], ["DUNGEON", "KATAKOMBEN", "UNTERIRDISCHES GEWOELBE", "TIEFE HALLEN", "UNTERGEWOELBE"], "{ASH|BLACK|DEEP|DUSK|ECHO|FORGOTTEN|GREY|HOLLOW|IRON|NIGHT|SILENT|STONE}{BANE|FALL|MAW|REACH|VEIL|WARD}", 373, "icon-cave.cub", "map footprint; actor stand/membership unsupported"],
    [32, ["GRAVEYARD", "CEMETERY", "BURIAL GROUND"], ["FRIEDHOF", "GRAEBERFELD", "BEGRAEBNISSTAETTE"], "{ASH|DUSK|GREY|HOLLOW|IVORY|MOURN|PALE|SILENT|VEIL}{MEADOW|REST|HOLLOW|GARDEN}", 412, "icon-gravesite.cub", "cemetery tile; native actor resolves Z"],
    [33, ["FORT", "STRONGHOLD", "FORTRESS"], ["FORT", "BASTION", "FESTUNG"], "{ASH|BLACK|BROKEN|GREY|IRON|RAVEN|STONE|THORN|WOLF}{HOLD|WATCH|WARD|KEEP}", 413, "icon-fort.cub", "map footprint; actor stand/membership unsupported"],
    [34, ["RUINED FORT", "FALLEN STRONGHOLD", "FORTRESS RUINS"], ["FESTUNGSRUINE", "VERFALLENES FORT", "VERFALLENE BASTION"], "{ASH|BLACK|BROKEN|GREY|IRON|RAVEN|STONE|THORN|WOLF}{HOLD|WATCH|WARD|KEEP}", 414, "icon-ruined-fort.cub", "map footprint; actor stand/membership unsupported"],
    [35, ["MAGE TOWER"], ["MAGIERTURM"], "{ASH|BLACK|CLOUD|EAGLE|FAR|GREY|HIGH|IRON|LONE|NIGHT|RAVEN|STONE|STORM|WARD|WOLF}{BASTION|CROWN|KEEP|LOOKOUT|REACH|SPIRE|WATCH}", 441, "icon-mage-tower.cub", "map footprint; actor stand/membership unsupported"],
    [36, ["GNOLL SETTLEMENT"], ["GNOLL-SIEDLUNG"], "{ASH|BLOOD|BRISTLE|DUST|FANG|RED|THORN|WILD}{CLAW|DEN|FANG|HOWL|TOOTH}", 417, "icon-gnoll.cub", "map footprint; actor stand/membership unsupported"],
  ];

  const SITES = [
    [18, 2147479952, 2147480928, 2147480096, 2147481072, 2394636805, "Hill Of Eldergrove"],
    [9, 2147480096, 2147481248, 2147480144, 2147481296, 393033151, "Monolith Of Greyridge"],
    [33, 2147480224, 2147480800, 2147480336, 2147480912, 618807321, "Greywatch Stronghold"],
    [32, 2147480400, 2147480736, 2147480512, 2147480848, 2089612814, "Cemetery Of Palemeadow"],
    [33, 2147481024, 2147480800, 2147481136, 2147480912, 1545528540, "Wolfward Fortress"],
    [18, 2147481264, 2147480672, 2147481408, 2147480816, 1065045959, "Hill Of Ferndell"],
    [34, 2147481296, 2147480832, 2147481408, 2147480944, 3237822253, "Greyhold Ruined Fort"],
    [32, 2147481760, 2147481072, 2147481872, 2147481184, 875086978, "Hollowrest Graveyard"],
    [33, 2147481856, 2147480912, 2147481968, 2147481024, 2300456323, "Brokenkeep Fortress"],
    [9, 2147482128, 2147480768, 2147482176, 2147480816, 1909877393, "Rock Of Loneridge"],
    [12, 2147483360, 2147480880, 2147483440, 2147480960, 1079254533, "Silverspring"],
    [32, 2147483504, 2147481376, 2147483616, 2147481488, 3353839163, "Burial Ground Of Hollowrest"],
    [32, 2147483984, 2147481104, 2147484096, 2147481216, 2574481019, "Burial Ground Of Ashhollow"],
    [17, 2147484016, 2147481184, 2147484064, 2147481232, 4190560374, "Blackrest Tomb"],
    [10, 2147484176, 2147481488, 2147484256, 2147481568, 3774273633, "River Shore Of Whitewater"],
    [33, 2147485024, 2147480624, 2147485136, 2147480736, 1257290662, "Stronghold Of Greyhold"],
    [34, 2147485312, 2147480768, 2147485424, 2147480880, 2572910615, "Fortress Ruins Of Greyhold"],
    [17, 2147485584, 2147480784, 2147485632, 2147480832, 2437178759, "Ivorytomb"],
    [32, 2147485760, 2147480688, 2147485872, 2147480800, 1455918543, "Cemetery Of Greygarden"],
    [33, 2147485776, 2147480880, 2147485888, 2147480992, 849425326, "Fort Of Ravenkeep"],
    [18, 2147486352, 2147481072, 2147486496, 2147481216, 2780881556, "Hill Of Oakshade"],
    [13, 2147487120, 2147480704, 2147487168, 2147480752, 2674096117, "Stonecleft"],
    [25, 2147487296, 2147481136, 2147487376, 2147481216, 884627975, "Redhearth"],
    [20, 2147487472, 2147481088, 2147487504, 2147481120, 3209239184, "Silentvigil Old Chapel"],
    [18, 2147488368, 2147480800, 2147488512, 2147480944, 203088098, "Height Of Greenbower"],
    [33, 2147488864, 2147480800, 2147488976, 2147480912, 1612409183, "Thornward Stronghold"],
    [32, 2147488864, 2147480992, 2147488976, 2147481104, 3437490175, "Burial Ground Of Mournhollow"],
    [26, 2147489392, 2147481104, 2147489472, 2147481184, 64994072, "Oakfield"],
    [13, 2147489680, 2147481408, 2147489728, 2147481456, 1007101360, "Blackvault"],
    [1, 2147489792, 2147480880, 2147490144, 2147481232, 2543883646, "Elivan Village"],
    [9, 2147480016, 2147481872, 2147480064, 2147481920, 2874684803, "Stoneridge Rock"],
    [9, 2147481936, 2147482128, 2147481984, 2147482176, 3835870020, "Stonerock"],
    [20, 2147482656, 2147481776, 2147482688, 2147481808, 2538695920, "Silentchapel"],
    [9, 2147483344, 2147481792, 2147483392, 2147481840, 2439608452, "Monolith Of Mistfall"],
    [33, 2147483456, 2147481680, 2147483568, 2147481792, 2603470305, "Stronghold Of Ashhold"],
    [33, 2147483728, 2147482112, 2147483840, 2147482224, 1567406210, "Ironwatch Fort"],
    [13, 2147484112, 2147482128, 2147484160, 2147482176, 2965598602, "Shadowmaw"],
    [11, 2147485104, 2147481600, 2147485184, 2147481680, 1977775867, "Mistwell Current"],
    [17, 2147485264, 2147481808, 2147485312, 2147481856, 457039494, "Hollowcrypt"],
    [9, 2147486192, 2147482496, 2147486240, 2147482544, 151647533, "Mistrock"],
    [6, 2147486224, 2147481600, 2147486272, 2147481648, 1246910362, "Apora Ancient Shrine"],
    [1, 2147486976, 2147482112, 2147487328, 2147482464, 1490836308, "Town Of Serarin"],
    [9, 2147487744, 2147481680, 2147487792, 2147481728, 596502203, "Stormspire"],
    [29, 2147487856, 2147482448, 2147487936, 2147482528, 1167591008, "Amberwheel"],
    [33, 2147487856, 2147482112, 2147487968, 2147482224, 2161086448, "Ironkeep Stronghold"],
    [17, 2147488016, 2147481728, 2147488064, 2147481776, 3024597434, "Veilsepulchre"],
    [32, 2147487984, 2147481776, 2147488096, 2147481888, 2289081231, "Duskrest Graveyard"],
    [23, 2147488672, 2147481600, 2147488752, 2147481680, 2436047920, "Ashring"],
    [32, 2147488816, 2147482352, 2147488928, 2147482464, 949887963, "Graveyard Of Veilhollow"],
    [10, 2147489168, 2147482400, 2147489248, 2147482480, 3470785168, "Silverpool Waterside"],
    [1, 2147489360, 2147482224, 2147489712, 2147482576, 2730978707, "Ilavan Town"],
    [28, 2147489952, 2147482000, 2147490032, 2147482080, 562997923, "Borderward"],
    [32, 2147479616, 2147483472, 2147479728, 2147483584, 2343907691, "Greygarden Cemetery"],
    [10, 2147479904, 2147483488, 2147479984, 2147483568, 2911721111, "Silverrun"],
    [35, 2147480256, 2147483456, 2147480320, 2147483520, 3412040843, "Nightbastion"],
    [9, 2147481536, 2147483024, 2147481584, 2147483072, 626558648, "Rock Of Palepeak"],
    [11, 2147481872, 2147483504, 2147481952, 2147483584, 187560144, "Deepmere Rapids"],
    [1, 2147482240, 2147483008, 2147482592, 2147483360, 855591794, "Ilador Village"],
    [34, 2147482720, 2147483456, 2147482832, 2147483568, 2895728725, "Fortress Ruins Of Thornward"],
    [25, 2147482880, 2147483152, 2147482960, 2147483232, 1284582878, "Redhearth"],
    [13, 2147483248, 2147482704, 2147483296, 2147482752, 1616610010, "Frostden"],
    [11, 2147483760, 2147482800, 2147483840, 2147482880, 331567666, "Reedwater Current"],
    [32, 2147484224, 2147483136, 2147484336, 2147483248, 2484165827, "Graveyard Of Veilmeadow"],
    [10, 2147484704, 2147483136, 2147484784, 2147483216, 3807295000, "River Shore Of Moonwater"],
    [8, 2147485968, 2147483008, 2147486080, 2147483120, 119342830, "Stormshelf"],
    [10, 2147487440, 2147482848, 2147487520, 2147482928, 1948412661, "Deeprun"],
    [11, 2147487888, 2147483552, 2147487968, 2147483632, 3274363973, "Clearpool Rapids"],
    [1, 2147488144, 2147482672, 2147488496, 2147483024, 2510475728, "Town Of Aralor"],
    [33, 2147488528, 2147483232, 2147488640, 2147483344, 662697494, "Ironhold Stronghold"],
    [5, 2147489088, 2147482624, 2147489360, 2147482896, 1083785980, "Kytis Ancient City"],
    [33, 2147489312, 2147483120, 2147489424, 2147483232, 1535283838, "Stronghold Of Ravenwatch"],
    [18, 2147489328, 2147483312, 2147489472, 2147483456, 1892697170, "Mound Of Rowanglen"],
    [32, 2147489504, 2147483328, 2147489616, 2147483440, 384649551, "Cemetery Of Palehollow"],
    [13, 2147490224, 2147483408, 2147490272, 2147483456, 3630194702, "Hollowgrotto"],
    [15, 2147490256, 2147482704, 2147490288, 2147482736, 801790390, "Stormspire"],
    [34, 2147490448, 2147483376, 2147490560, 2147483488, 2846523916, "Ruined Fort Of Greyward"],
    [32, 2147490512, 2147483264, 2147490624, 2147483376, 1983951779, "Mourngarden Burial Ground"],
    [24, 2147479648, 2147484400, 2147479680, 2147484432, 1357226075, "Dustlibrary"],
    [19, 2147479664, 2147483712, 2147479776, 2147483824, 2160989599, "Glasswater Pool"],
    [2, 2147482064, 2147483920, 2147482336, 2147484192, 747183830, "Keep Of Nightgard"],
    [11, 2147482272, 2147483712, 2147482352, 2147483792, 299094589, "Reedrun"],
    [34, 2147482320, 2147484384, 2147482432, 2147484496, 2826672006, "Stonehold Fallen Stronghold"],
    [10, 2147482384, 2147483712, 2147482464, 2147483792, 253806371, "Mistrun"],
    [19, 2147482800, 2147484400, 2147482912, 2147484512, 3362103851, "Clearpool"],
    [33, 2147482880, 2147483872, 2147482992, 2147483984, 1489005899, "Fort Of Ravenward"],
    [8, 2147484464, 2147484368, 2147484576, 2147484480, 1911106587, "Eaglecrown Highland"],
    [11, 2147486544, 2147484112, 2147486624, 2147484192, 100904219, "Bluerill Rapids"],
    [1, 2147486848, 2147484064, 2147487200, 2147484416, 1767967856, "Valalia Town"],
    [13, 2147487136, 2147483664, 2147487184, 2147483712, 3781090530, "Hollowmaw"],
    [19, 2147488144, 2147484032, 2147488256, 2147484144, 1937720330, "Mistwell Waterhole"],
    [6, 2147488544, 2147484528, 2147488592, 2147484576, 1815665914, "Ancient Shrine Of Xyphos"],
    [34, 2147488944, 2147483712, 2147489056, 2147483824, 1663149906, "Ashhold Fortress Ruins"],
    [36, 2147489280, 2147484432, 2147489408, 2147484576, 4147555679, "Thornclaw Gnoll Settlement"],
    [18, 2147490128, 2147483984, 2147490272, 2147484128, 3780361810, "Height Of Fairbower"],
    [33, 2147479776, 2147485168, 2147479888, 2147485280, 203435211, "Wolfwatch Stronghold"],
    [1, 2147480016, 2147485136, 2147480368, 2147485488, 1879428303, "Talador Town"],
    [12, 2147480224, 2147484992, 2147480304, 2147485072, 2352619099, "Whitewell"],
    [11, 2147480304, 2147484800, 2147480384, 2147484880, 4286272079, "Glasswell Rapids"],
    [26, 2147480688, 2147485456, 2147480768, 2147485536, 2202332182, "Barleyfarm"],
    [9, 2147480784, 2147484848, 2147480832, 2147484896, 2830406064, "Stonespire"],
    [34, 2147480976, 2147484816, 2147481088, 2147484928, 2752888573, "Fallen Stronghold Of Thornward"],
    [18, 2147481264, 2147484880, 2147481408, 2147485024, 1254727272, "Height Of Oakdell"],
    [33, 2147481360, 2147485232, 2147481472, 2147485344, 673240265, "Stronghold Of Greywatch"],
    [18, 2147481888, 2147485152, 2147482032, 2147485296, 3469104106, "Mound Of Willowshade"],
    [15, 2147482064, 2147485072, 2147482096, 2147485104, 1269464891, "Wolfwatch"],
    [32, 2147482432, 2147485504, 2147482544, 2147485616, 3253587936, "Cemetery Of Mournhollow"],
    [8, 2147484080, 2147485136, 2147484192, 2147485248, 4008621586, "Mistspire Highland"],
    [6, 2147484608, 2147485312, 2147484656, 2147485360, 1739229380, "Temple Of Xydros"],
    [32, 2147484864, 2147485136, 2147484976, 2147485248, 3314522327, "Palehollow Burial Ground"],
    [12, 2147485360, 2147485248, 2147485440, 2147485328, 915139593, "Clearspring"],
    [34, 2147485952, 2147485360, 2147486064, 2147485472, 2726420436, "Fallen Stronghold Of Ravenhold"],
    [16, 2147486464, 2147485664, 2147486480, 2147485680, 2134998386, "Lonespire"],
    [12, 2147486512, 2147484912, 2147486592, 2147484992, 1191791659, "Headwater Of Clearrill"],
    [25, 2147487184, 2147485312, 2147487264, 2147485392, 3807574966, "Goldenhearth"],
    [12, 2147487248, 2147484768, 2147487328, 2147484848, 931884639, "Headwater Of Whiterill"],
    [13, 2147488560, 2147484976, 2147488608, 2147485024, 1184670405, "Palevault"],
    [18, 2147488848, 2147484848, 2147488992, 2147484992, 265736946, "Height Of Ashbower"],
    [31, 2147489376, 2147485200, 2147489424, 2147485248, 2240232388, "Silentmaw Catacombs"],
    [9, 2147490064, 2147484944, 2147490112, 2147484992, 4227639580, "Boulder Of Stonefall"],
    [19, 2147480768, 2147485808, 2147480880, 2147485920, 2580821290, "Pond Of Deeprill"],
    [2, 2147480944, 2147486352, 2147481216, 2147486624, 496938384, "Keep Of Ravenmarch"],
    [19, 2147482128, 2147486544, 2147482240, 2147486656, 3930231378, "Reedrill Pool"],
    [31, 2147482208, 2147485936, 2147482256, 2147485984, 769983524, "Underground Vault Of Stonemaw"],
    [9, 2147482672, 2147486544, 2147482720, 2147486592, 3844578185, "Monolith Of Stormridge"],
    [6, 2147482704, 2147486672, 2147482752, 2147486720, 1245568429, "Shrine Of Nathos"],
    [32, 2147482752, 2147485824, 2147482864, 2147485936, 376642085, "Veilmeadow Graveyard"],
    [5, 2147483648, 2147486352, 2147483920, 2147486624, 3556803946, "Dexos Ruins"],
    [11, 2147484512, 2147486592, 2147484592, 2147486672, 2215985427, "Quietwell Current"],
    [9, 2147484592, 2147486400, 2147484640, 2147486448, 2914723951, "Whiteridge Monolith"],
    [18, 2147484752, 2147486336, 2147484896, 2147486480, 495293416, "Fernbower Mound"],
    [1, 2147484992, 2147486208, 2147485344, 2147486560, 2616097368, "Irawen Village"],
    [9, 2147485376, 2147486032, 2147485424, 2147486080, 1771367923, "Rock Of Ashpeak"],
    [32, 2147485520, 2147486224, 2147485632, 2147486336, 2104855819, "Duskmeadow Burial Ground"],
    [31, 2147487104, 2147486672, 2147487152, 2147486720, 1308373273, "Echoward Undercroft"],
    [18, 2147487408, 2147486400, 2147487552, 2147486544, 1883496339, "Hill Of Rowanvale"],
    [7, 2147487616, 2147485888, 2147487728, 2147486000, 3092236656, "Forest Clearing Of Ambershade"],
    [11, 2147488368, 2147486096, 2147488448, 2147486176, 3565324083, "Rapids Of Stillrill"],
    [19, 2147488384, 2147486512, 2147488496, 2147486624, 3489895186, "Pond Of Stillflow"],
    [11, 2147488816, 2147485888, 2147488896, 2147485968, 763464663, "Coldflow"],
    [32, 2147488848, 2147486176, 2147488960, 2147486288, 1835601194, "Mourngarden Graveyard"],
    [1, 2147488912, 2147485696, 2147489264, 2147486048, 4247464780, "Talaros Town"],
    [8, 2147490256, 2147485744, 2147490368, 2147485856, 4026316985, "Stonewatch Heights"],
    [1, 2147479552, 2147486720, 2147479904, 2147487072, 498980579, "Amasia Settlement"],
    [33, 2147480128, 2147486784, 2147480240, 2147486896, 4183227927, "Brokenward Stronghold"],
    [8, 2147480816, 2147487232, 2147480928, 2147487344, 3441312192, "Paleridge"],
    [35, 2147481344, 2147487536, 2147481408, 2147487600, 4185562522, "Stormbastion"],
    [9, 2147481680, 2147486912, 2147481728, 2147486960, 2447273109, "Rock Of Stonecrown"],
    [1, 2147482080, 2147486720, 2147482432, 2147487072, 1632566526, "Aravan Settlement"],
    [32, 2147483168, 2147486816, 2147483280, 2147486928, 3709552627, "Graveyard Of Duskhollow"],
    [18, 2147483376, 2147487536, 2147483520, 2147487680, 3792323572, "Oakvale Height"],
    [33, 2147483472, 2147487168, 2147483584, 2147487280, 2331471108, "Ironward Stronghold"],
    [33, 2147484256, 2147486768, 2147484368, 2147486880, 2103905466, "Fort Of Thornwatch"],
    [1, 2147484304, 2147487184, 2147484656, 2147487536, 920971917, "Village Of Oralen"],
    [11, 2147484944, 2147487136, 2147485024, 2147487216, 1084921545, "Rapids Of Glassrill"],
    [2, 2147485024, 2147486720, 2147485296, 2147486992, 2689497112, "Fortress Of Stonewatch"],
    [33, 2147485184, 2147487552, 2147485296, 2147487664, 1322328316, "Wolfward Fort"],
    [34, 2147485408, 2147486928, 2147485520, 2147487040, 1141561583, "Fortress Ruins Of Ironward"],
    [11, 2147486144, 2147487024, 2147486224, 2147487104, 29677837, "Silverwell Current"],
    [17, 2147486304, 2147487696, 2147486352, 2147487744, 2397586419, "Veilvault"],
    [32, 2147486544, 2147486784, 2147486656, 2147486896, 3568601775, "Graveyard Of Ivoryrest"],
    [13, 2147486848, 2147486720, 2147486896, 2147486768, 1690582683, "Gloomvault"],
    [21, 2147488016, 2147487232, 2147488064, 2147487280, 2513672195, "Lasttomb"],
    [34, 2147488432, 2147486800, 2147488544, 2147486912, 3889244971, "Ravenkeep Ruined Fort"],
    [17, 2147489184, 2147487168, 2147489232, 2147487216, 2249219059, "Lastcrypt"],
    [33, 2147489200, 2147487296, 2147489312, 2147487408, 2756804620, "Wolfkeep Fortress"],
    [34, 2147489392, 2147487552, 2147489504, 2147487664, 3691313338, "Ashward Fallen Stronghold"],
    [19, 2147489552, 2147487056, 2147489664, 2147487168, 3313100581, "Waterhole Of Whiterill"],
    [9, 2147489856, 2147487008, 2147489904, 2147487056, 127321831, "Monolith Of Stormridge"],
    [18, 2147490208, 2147487136, 2147490352, 2147487280, 511977145, "Mound Of Mosshollow"],
    [32, 2147479600, 2147487984, 2147479712, 2147488096, 3003334916, "Graveyard Of Duskgarden"],
    [34, 2147479632, 2147488128, 2147479744, 2147488240, 1088927807, "Ashwatch Ruined Fort"],
    [25, 2147479840, 2147488080, 2147479920, 2147488160, 3279122232, "Goldenlantern"],
    [24, 2147480704, 2147488624, 2147480736, 2147488656, 3814633749, "Dusthall"],
    [33, 2147481696, 2147488224, 2147481808, 2147488336, 2734345748, "Thornkeep Fortress"],
    [20, 2147482288, 2147488688, 2147482320, 2147488720, 278267918, "Ashsanctum"],
    [13, 2147482864, 2147487824, 2147482912, 2147487872, 1828826009, "Greymaw"],
    [18, 2147483056, 2147488112, 2147483200, 2147488256, 2308434652, "Hill Of Greenhollow"],
    [1, 2147483280, 2147488400, 2147483632, 2147488752, 1838400967, "Elidra Settlement"],
    [32, 2147483376, 2147488112, 2147483488, 2147488224, 3287145731, "Burial Ground Of Ivoryhollow"],
    [9, 2147483648, 2147488336, 2147483696, 2147488384, 3385150059, "Ashcrown Rock"],
    [20, 2147483776, 2147488336, 2147483808, 2147488368, 2968671586, "Lastsanctum"],
    [19, 2147484112, 2147488080, 2147484224, 2147488192, 867104363, "Moonbrook Pond"],
    [26, 2147484368, 2147488592, 2147484448, 2147488672, 3729396418, "Cloveracre"],
    [18, 2147485024, 2147488112, 2147485168, 2147488256, 824287416, "Height Of Greenvale"],
    [34, 2147485184, 2147487808, 2147485296, 2147487920, 648416692, "Ruined Fort Of Ravenward"],
    [19, 2147486240, 2147488048, 2147486352, 2147488160, 3650551211, "Deepwater Pond"],
    [32, 2147487056, 2147488464, 2147487168, 2147488576, 2249082272, "Veilrest Cemetery"],
    [7, 2147487600, 2147488272, 2147487712, 2147488384, 3036348604, "Mossrest Forest Clearing"],
    [34, 2147488016, 2147488224, 2147488128, 2147488336, 3710863655, "Ruined Fort Of Stonehold"],
    [32, 2147488112, 2147488352, 2147488224, 2147488464, 79406103, "Silentgarden Burial Ground"],
    [25, 2147488176, 2147488592, 2147488256, 2147488672, 2183125626, "Emberrest"],
    [13, 2147489088, 2147488064, 2147489136, 2147488112, 3303406909, "Duskgrotto"],
    [1, 2147489328, 2147487776, 2147489680, 2147488128, 2674797934, "Oralis Settlement"],
    [5, 2147490208, 2147487952, 2147490480, 2147488224, 2390214816, "Ormos Ancient City"],
    [10, 2147490288, 2147488192, 2147490368, 2147488272, 2464489593, "Brightspring Waterside"],
    [9, 2147480096, 2147488960, 2147480144, 2147489008, 4175674726, "Monolith Of Stonereach"],
    [1, 2147480208, 2147489392, 2147480560, 2147489744, 2986843373, "Talavia Settlement"],
    [31, 2147480736, 2147489296, 2147480784, 2147489344, 3944826466, "Stonefall Undercroft"],
    [33, 2147480880, 2147489504, 2147480992, 2147489616, 386912567, "Blackwatch Stronghold"],
    [12, 2147481856, 2147489200, 2147481936, 2147489280, 4111733394, "Silverspring"],
    [34, 2147481952, 2147488832, 2147482064, 2147488944, 937291386, "Blackkeep Fallen Stronghold"],
    [33, 2147482000, 2147489520, 2147482112, 2147489632, 2720522638, "Fort Of Brokenkeep"],
    [9, 2147482848, 2147488800, 2147482896, 2147488848, 3716086472, "Stonecrown Rock"],
    [10, 2147483440, 2147488800, 2147483520, 2147488880, 3111530468, "Waterside Of Bluemere"],
    [32, 2147484192, 2147489200, 2147484304, 2147489312, 561120582, "Cemetery Of Hollowhollow"],
    [13, 2147484400, 2147489120, 2147484448, 2147489168, 1358710367, "Echocleft"],
    [35, 2147484544, 2147489184, 2147484608, 2147489248, 2787081678, "Highspire"],
    [19, 2147484912, 2147489296, 2147485024, 2147489408, 2445805123, "Moonbrook Waterhole"],
    [32, 2147485200, 2147488880, 2147485312, 2147488992, 524973281, "Cemetery Of Duskrest"],
    [31, 2147485280, 2147489008, 2147485328, 2147489056, 1522498071, "Silentreach Undercroft"],
    [33, 2147485392, 2147489568, 2147485504, 2147489680, 233983180, "Brokenkeep Fortress"],
    [33, 2147487008, 2147488832, 2147487120, 2147488944, 2804669425, "Fortress Of Ravenwatch"],
    [36, 2147487376, 2147489056, 2147487520, 2147489200, 1266676361, "Gnoll Settlement Of Bristlehowl"],
    [32, 2147487568, 2147489088, 2147487680, 2147489200, 2455602960, "Palerest Burial Ground"],
    [7, 2147487776, 2147489216, 2147487888, 2147489328, 220200428, "Briarhollow"],
    [19, 2147488000, 2147488896, 2147488112, 2147489008, 593995070, "Pond Of Brightwater"],
    [17, 2147488400, 2147489712, 2147488448, 2147489760, 1180482784, "Ivoryhall Mausoleum"],
    [18, 2147488864, 2147489232, 2147489008, 2147489376, 96634560, "Alderbloom Mound"],
    [17, 2147479584, 2147490432, 2147479632, 2147490480, 3679010235, "Darkrest Mausoleum"],
    [9, 2147479584, 2147490624, 2147479632, 2147490672, 3054361177, "Rock Of Lonepeak"],
    [18, 2147479680, 2147489856, 2147479824, 2147490000, 1035675566, "Alderbower Height"],
    [32, 2147480144, 2147489952, 2147480256, 2147490064, 2002400142, "Cemetery Of Duskgarden"],
    [26, 2147480400, 2147490256, 2147480480, 2147490336, 1203198892, "Hazelfield"],
    [1, 2147480624, 2147489952, 2147480976, 2147490304, 2266466376, "Iravan Settlement"],
    [25, 2147481872, 2147490448, 2147481952, 2147490528, 2349688789, "Emberlantern"],
    [32, 2147482032, 2147490336, 2147482144, 2147490448, 768895955, "Hollowmeadow Cemetery"],
    [34, 2147482192, 2147490640, 2147482304, 2147490752, 3150356307, "Blackhold Fallen Stronghold"],
    [13, 2147482512, 2147490752, 2147482560, 2147490800, 3910539441, "Gloomchasm"],
    [19, 2147482944, 2147490640, 2147483056, 2147490752, 2105631767, "Bluespring Pool"],
    [17, 2147483120, 2147490368, 2147483168, 2147490416, 3084317370, "Greysepulchre"],
    [32, 2147483088, 2147490416, 2147483200, 2147490528, 1305320069, "Burial Ground Of Hollowmeadow"],
    [1, 2147483280, 2147490416, 2147483632, 2147490768, 2708045999, "Oralor Town"],
    [18, 2147483744, 2147490304, 2147483888, 2147490448, 548959058, "Silverbloom Height"],
    [25, 2147483808, 2147490528, 2147483888, 2147490608, 2955151848, "Rowanhearth"],
    [20, 2147483872, 2147490704, 2147483904, 2147490736, 46092994, "Silentchapel"],
    [34, 2147484256, 2147490416, 2147484368, 2147490528, 4222962098, "Fallen Stronghold Of Ironkeep"],
    [8, 2147485472, 2147489936, 2147485584, 2147490048, 1339452433, "Heights Of Lonecrown"],
    [6, 2147486320, 2147490384, 2147486368, 2147490432, 1871838740, "Calmos Shrine"],
    [13, 2147487344, 2147489840, 2147487392, 2147489888, 1590180555, "Stonemaw"],
    [11, 2147488080, 2147490224, 2147488160, 2147490304, 2614630230, "Quietrun"],
    [19, 2147489136, 2147490144, 2147489248, 2147490256, 2584636489, "Whitebrook Pond"],
    [1, 2147489200, 2147490432, 2147489552, 2147490784, 1513670528, "Eliros Settlement"],
    [34, 2147489344, 2147490144, 2147489456, 2147490256, 1668582335, "Fallen Stronghold Of Thornward"],
    [19, 2147480352, 2147491632, 2147480464, 2147491744, 1684786489, "Deepwater Pond"],
    [31, 2147480816, 2147491200, 2147480864, 2147491248, 2251153960, "Echobane Deep Halls"],
    [9, 2147481472, 2147490992, 2147481520, 2147491040, 1872589512, "Rock Of Highridge"],
    [33, 2147481664, 2147491152, 2147481776, 2147491264, 3108947524, "Stronghold Of Thornkeep"],
    [32, 2147482032, 2147491440, 2147482144, 2147491552, 2126502884, "Silentgarden Graveyard"],
    [18, 2147482096, 2147490944, 2147482240, 2147491088, 4161505532, "Mound Of Willowgrove"],
    [1, 2147482256, 2147491344, 2147482608, 2147491696, 2930769863, "Town Of Saelaria"],
    [33, 2147482816, 2147491184, 2147482928, 2147491296, 3279755622, "Ironkeep Fort"],
    [32, 2147482896, 2147491328, 2147483008, 2147491440, 451425908, "Greymeadow Graveyard"],
    [25, 2147483296, 2147491200, 2147483376, 2147491280, 1241430210, "Waylantern"],
    [32, 2147483840, 2147491664, 2147483952, 2147491776, 1329035218, "Burial Ground Of Silentgarden"],
    [1, 2147484240, 2147491296, 2147484592, 2147491648, 122198144, "Irasia Settlement"],
    [10, 2147484512, 2147491616, 2147484592, 2147491696, 4174374805, "Willowmere Riverbank"],
    [10, 2147484848, 2147491584, 2147484928, 2147491664, 1201040103, "Riverbank Of Silverflow"],
    [34, 2147484896, 2147491648, 2147485008, 2147491760, 1190817257, "Ravenwatch Fortress Ruins"],
    [5, 2147484960, 2147491120, 2147485232, 2147491392, 524612168, "Lyros Remains"],
    [9, 2147485632, 2147491232, 2147485680, 2147491280, 2938548205, "Monolith Of Whitereach"],
    [11, 2147485936, 2147491552, 2147486016, 2147491632, 2707286378, "Glasswater Rapids"],
    [16, 2147486560, 2147491216, 2147486576, 2147491232, 19633971, "Nightkeep"],
    [19, 2147486832, 2147491200, 2147486944, 2147491312, 4024303874, "Pool Of Whitewell"],
    [13, 2147486864, 2147491648, 2147486912, 2147491696, 1546854752, "Deepgrotto"],
    [9, 2147488496, 2147491120, 2147488544, 2147491168, 2972787259, "Coldspire"],
    [17, 2147488656, 2147491232, 2147488704, 2147491280, 2404931918, "Tomb Of Hollowhall"],
    [9, 2147488864, 2147490864, 2147488912, 2147490912, 893238482, "Highspire"],
  ];

  function kindOf(selector) { return KINDS[selector] || KINDS[0]; }
  function kindName(selector) {
    const k = kindOf(selector);
    return (k[1] && k[1][0]) || ("KIND " + selector);
  }

  // The native map-builder's name-seed avalanche (extract_points_of_interest025.py mix(),
  // PointOfInterest025.cs Mix()) -- see the file header for why this isn't on the hot path.
  function mix(value) {
    value = value >>> 0;
    value = Math.imul(value ^ (value >>> 13), 0x4bf19f61) >>> 0;
    return (value ^ (value >>> 16)) >>> 0;
  }

  function siteObj(row) {
    return {
      selector: row[0], minX: row[1], minZ: row[2], maxX: row[3], maxZ: row[4],
      nameSeed: row[5], name: row[6],
      cx: (row[1] + row[3]) / 2, cz: (row[2] + row[4]) / 2,
      w: row[3] - row[1], d: row[4] - row[2],
    };
  }

  // Every REAL recorded site whose bounding box overlaps a world-space rectangle. Linear scan
  // over 267 rows -- no spatial index needed at this scale.
  function sitesInRect(x0, z0, x1, z1) {
    const out = [];
    for (const row of SITES) {
      if (row[3] < x0 || row[1] > x1 || row[4] < z0 || row[2] > z1) continue;
      out.push(siteObj(row));
    }
    return out;
  }

  // Coarse visual family grouping (a viewer-only UI convenience for marker colour -- the real
  // engine does not expose a "family" field; this groups by the English kind names above).
  const FAMILY = {
    1: "settlement", 25: "settlement", 26: "settlement", 27: "settlement", 29: "settlement", 36: "settlement",
    2: "military", 33: "military", 34: "military", 15: "military", 16: "military", 35: "military", 22: "military", 28: "military",
    17: "dungeon", 21: "dungeon", 30: "dungeon", 31: "dungeon", 32: "dungeon",
    5: "ancient", 6: "ancient", 20: "ancient", 23: "ancient", 24: "ancient",
    7: "nature", 8: "nature", 9: "nature", 10: "nature", 11: "nature", 12: "nature", 13: "nature", 14: "nature", 18: "nature", 19: "nature",
  };
  const FAMILY_COLOR = {
    settlement: 0xffcf6b, military: 0x8fb4ff, dungeon: 0xc08bff, ancient: 0xffe08a, nature: 0x8be08a, default: 0xd8dde8,
  };
  function familyOf(selector) { return FAMILY[selector] || "default"; }
  function familyColor(selector) { return FAMILY_COLOR[familyOf(selector)]; }

  global.Structures = {
    KINDS, SITES, kindOf, kindName, mix, sitesInRect, familyOf, familyColor,
    // The real surveyed Irawen Village vicinity (world voxels) -- see file header. Used as this
    // viewer's default/home view so the default chunk has real, verified structures in it.
    SURVEY_CENTER: [2147485305, 2147486482],
  };
})(window);
