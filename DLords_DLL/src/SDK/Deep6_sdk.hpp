#pragma once
// ============================================================================
// Deep6 engine (Wizards & Warriors, Heuristic Park 2000) - file formats.
// Dungeon Lords (2005) is a direct descendant: same record layouts, event
// bytecode and databases. Layouts and field names from OpenDeep6SDK
// (github.com/maccasdude/OpenDeep6SDK, MIT); SDK readers round-trip retail
// data byte-exact.
//
// Cross-checked on our retail DL files:
//   camtesta01.bsp  - full BSP v28 parse, zero errors
//   camtestA01.bol  - 88 records x 0x40, header count matches
//   D6MONS.DAT      - 821 records x 0x154: 340*(821+1) = 279480 bytes
//   D6NPC.DAT       - 160 records x 0x24:  36*(160+1) = 5796 bytes
//   D6PROP.DAT      - 571 records x 0x40:  0x40 + 571*0x40 = 36608 bytes
//
// Marks (same meaning as in the SDK docs):
//   [H] loader code + confirmed on data
//   [M] loader + data statistics
//   [L] data guess
//   [DL] re-checked on a DL file
//   [DL?] DL difference suspected, check in IDA
//
// counterparts in our headers:
//   DLords::DEEP6 (dlords_sdk.hpp)  <- W&W limits, see LIMITS
//   dl_monster_t   (Entity.hpp)     <- ww_monsrec_t, see CROSS-REF
//   dl_trap_t      (Net.hpp)        <- SCRIPT::trap_t
//   dl_trtable_t   (Net.hpp)        <- DB::treasrec_t
//   dl_monster_sound_t (Entity.hpp) <- ww_monsndrec_t
//   roster_data_t  (dlords_sdk.hpp) <- roster_header_t
// ============================================================================

#pragma pack(push, 1)

namespace Deep6
{
	// ========================================================================
	// LIMITS - engine limits. Everything with a counterpart already lives in
	// DLords::DEEP6 / DLords::BSP, values matched 1:1.
	// ========================================================================
	namespace LIMITS
	{
		// W&W engine (bspfile.c):
		constexpr int32_t MAX_WW_NODES = 9999;    // [H]
		constexpr int32_t MAX_WW_FACES = 19999;   // [H]
		constexpr int32_t NAV_ID_MAX = 20000;   // nav_id < 20000 [H]
		// -> our DLords::BSP::MAX_NAV_LOOKUP = 20000, matches [DL]

		// per-spoke script tables (D6xxxxnn.DAT), loader limits:
		constexpr int32_t MAX_TRIGGERS = 511;     // D6TRIGnn.DAT [H] -> ours 512 (array)
		constexpr int32_t MAX_BOUNDAREAS = 255;     // D6BOUNnn.DAT [H] -> ours 280, DL raised it [DL?]
		constexpr int32_t MAX_SPECIALS = 127;     // D6SPECnn.DAT [H] -> ours 128
		constexpr int32_t MAX_SWITCHES = 254;     // D6SWITnn.DAT [H] -> ours 255
		constexpr int32_t MAX_TRAPS = 255;     // D6TRAPnn.DAT [H] -> ours 256

		// global databases:
		constexpr int32_t MAX_PROPS = 256;     // W&W loader check "record index must be < 256" [H]
		constexpr int32_t DL_PROP_COUNT = 571;     // DL D6PROP.DAT record count [DL]
		constexpr int32_t MAX_ITEMS = 999;     // D6ITEM.DAT [H]
		constexpr int32_t WW_MONS_COUNT = 372;
		constexpr int32_t DL_MONS_COUNT = 821;     // [DL]
		constexpr int32_t WW_ITEM_COUNT = 857;
		constexpr int32_t WW_PROP_COUNT = 238;
		constexpr int32_t WW_NPC_COUNT = 137;     // DL has 160 [DL]
		constexpr int32_t MON_MODEL_MAX = 240;     // item/<name>.mdl < 240 [H]
		constexpr int32_t PROP_MODEL_MAX = 250;     // W&W prop/<name>.mdl < 250 [H];
		// DL modelNum reaches 574 [DL]

// EVENTS.DCL [H]:
		constexpr int32_t MAX_EVENTDECL = 1024;    // -> our MAX_EVENTDECL = 1024, matched
		constexpr int32_t MAX_PARAMNAMES = 2048;
		constexpr int32_t MAX_EVENTPARAMS = 30;      // trigger.params[30]

		// world [H]:
		constexpr int32_t MAX_SPOKES = 13;      // _gSpokeNumber 0..12
		constexpr int32_t WORLD_STATES = 256;     // _WState[spoke*256+n]
		constexpr int32_t MAX_TERRAIN_NAV = 2000;    // .NAV 'N'-records max 2000
		constexpr int32_t PARTY_SLOTS = 6;       // _pc[6]
		constexpr int32_t PC_RECORD_SIZE = 0x27F8;  // W&W character record
		constexpr int32_t WW_MON_RUNTIME = 0x2A8;   // _gMonster runtime record
	}

	// ========================================================================
	// BSP - indoor level geometry (.bsp), direct Quake 1 v28 descendant.
	// Y up; world = bsp * 16; 1 terrain tile (1024 world units) = 64 bsp.
	// DL: same 124-byte header and 15 lumps, but index fields widened to
	// 32 bit (node/leaf) and face grew to 26 bytes. [DL]
	// ========================================================================
	namespace BSP
	{
		enum lump_e : int32_t
		{
			LUMP_ENTITIES = 0,   // Quake { "key" "value" } text
			LUMP_PLANES = 1,
			LUMP_MIPTEX = 2,   // always empty in Deep6 (textures live in .twd)
			LUMP_VERTEXES = 3,
			LUMP_VISIBILITY = 4,   // Quake RLE PVS per leaf.visofs
			LUMP_NODES = 5,
			LUMP_TEXINFO = 6,
			LUMP_FACES = 7,
			LUMP_LIGHTING = 8,   // NOT Quake: u16 per surfedge (W&W and DL) [H][DL]
			LUMP_CLIPNODES = 9,   // hulls 1 and 2
			LUMP_LEAFS = 10,
			LUMP_MARKSURFS = 11,
			LUMP_EDGES = 12,
			LUMP_SURFEDGES = 13,
			LUMP_MODELS = 14,
			LUMP_COUNT = 15,
		};

		struct header_t                       // 124 bytes [H][DL: v28, 15 lumps]
		{
			int32_t version;                  // 28
			struct { int32_t ofs; int32_t len; } lump[LUMP_COUNT];
		};
		static_assert(sizeof(header_t) == 4 + 15 * 8);

		// leaf content (InBspWater_) [H]:
		enum contents_e : int32_t
		{
			CONTENTS_EMPTY = -1,
			CONTENTS_SOLID = -2,
			CONTENTS_WATER = -3,
			// -4 slime and -6 sky are Quake values, never seen in Deep6
			CONTENTS_LAVA = -5,
		};

		struct plane_t                        // 20 [H][DL]
		{
			float normal[3];
			float dist;
			int32_t type;                     // 0..2 axial X/Y/Z, 3..5 major axis
		};
		static_assert(sizeof(plane_t) == 20);

		struct vertex_t                       // 12 [H][DL]
		{
			float x, y, z;
		};
		static_assert(sizeof(vertex_t) == 12);

		// --- node ----------------------------------------------------------
		// W&W: Quake format, 24 bytes, i16 children.
		// DL : children widened to i32, firstface/numfaces to i32 -> 32 bytes.
		//      bounds are SIGNED i16 (Quake used u16 biased by 32768). [DL]
		struct ww_node_t                      // 24 [H]
		{
			int32_t planenum;
			int16_t children[2];              // <0: leaf -(n+1)
			int16_t mins[3];
			int16_t maxs[3];
			uint16_t firstface;
			uint16_t numfaces;
		};
		static_assert(sizeof(ww_node_t) == 24);

		struct dl_node_t                      // 32 [DL: full camtesta01 parse]
		{
			int32_t planenum;                 // [DL] 0..numplanes-1 on all 41 nodes
			int32_t children[2];              // [DL] <0: leaf -(n+1); all children valid
			int16_t mins[3];                  // [DL] signed; mins<=maxs on every node
			int16_t maxs[3];
			int32_t firstface;                // [DL] cumulative, continuous 41/41
			int32_t numfaces;                 // [DL] sum = 146 = numfaces
		};
		static_assert(sizeof(dl_node_t) == 32);

		static inline int32_t LeafIndexFromChild(int32_t child)
		{
			return -child - 1;                // child < 0 -> leaf index
		}

		// --- leaf ----------------------------------------------------------
		struct ww_leaf_t                      // 28 [H]
		{
			int32_t contents;                 // contents_e
			int32_t visofs;                   // -1 = no PVS? (W&W: 0 on solid)
			int16_t mins[3];
			int16_t maxs[3];
			uint16_t firstmarksurf;
			uint16_t nummarksurf;
			uint8_t ambient[4];               // [0] = light level 0..31 for objects
			// in the leaf (set_ambient_light_),
			// [1..3] = 255 or 0
		};
		static_assert(sizeof(ww_leaf_t) == 28);

		struct dl_leaf_t                      // 32 [DL]
		{
			int32_t contents;                 // [DL] -2 solid / -1 empty, same as W&W
			int32_t visofs;                   // [DL] RLE PVS, cumulative 15/15
			int16_t mins[3];                  // [DL] signed
			int16_t maxs[3];
			int32_t firstmarksurf;            // [DL] i32 (was u16); cumulative 15/15
			int32_t nummarksurf;              // [DL] i32 (was u16); sum = 157
			uint8_t ambient[4];               // [DL] @28 (was @24): [0] = light 0..31,
			//      [1..3] = 0xFF
		};
		static_assert(sizeof(dl_leaf_t) == 32);

		// --- texinfo (52, unchanged at DL: 2444/52 = 47 records exactly) ----
		enum texinfo_flags_e : int32_t
		{
			TEXF_NOTEX = -1,             // face is not drawn
			TEXF_IDXMASK = 0x0FFF,         // index into this BSP's .twd [H]
			TEXF_LAVAPASS = 0x2000,         // lava/translucent pass [M]
			TEXF_WATERPASS = 0x8000,         // water, drawn from syswat.twd [H]
			TEXF_TERRAIN = 0x20000,        // horizontal faces drawn as terrain [M]
			// 0x1000 and 0x10000 are cleared on load (runtime use) [H]
		};

		struct texinfo_t                      // 52 [H][DL]
		{
			float s[4];                       // u = ((P-origin).s.xyz + s[3]*0.25)/32
			float t[4];                       // normalized UV (1.0 = 1 repeat)
			float origin[3];                  // Quake difference: UV base point
			int32_t flags;                    // texinfo_flags_e
			int32_t runtime;                  // 0 in file; "already assigned" flag
		};
		static_assert(sizeof(texinfo_t) == 52);

		// --- face ----------------------------------------------------------
		// W&W: Quake format, 20 bytes. No styles/light: lightofs = -1, light
		// comes from .lf/.ls (per-face lightmaps).
		// A face is drawn only when the last vertex is a "corner"
		// (SetWorldCornerFlags_, bsp_3DCard_PolyDraw_).
		struct ww_face_t                      // 20 [H]
		{
			int16_t planenum;
			int16_t side;
			int32_t firstedge;                // into surfedges
			int16_t numedges;
			int16_t texinfo;
			uint8_t styles[4];                // always 255
			int32_t lightofs;                 // always -1
		};
		static_assert(sizeof(ww_face_t) == 20);

		// DL: 26 bytes; key fields verified on camtesta01.bsp:
		//   - firstedge cumulative 145/145
		//   - sum of numedges == numsurfedges (734)
		//   - texinfo: 47 unique values 0..46 == numtexinfo
		struct dl_face_t                      // 26 [DL]
		{
			uint16_t planenum;                // [DL] 0..numplanes-1
			uint16_t unk02;                   // [DL?] always 0; Quake 'side' candidate
			uint16_t unk04;                   // [DL?] 0|1; side or corner-flag candidate
			//       (W&W draws by last corner-vertex)
			uint16_t firstedge;               // [DL] u16 (was i32); cumulative
			uint16_t unk08;                   // [DL] always 0
			uint16_t numedges;                // [DL] sum == numsurfedges
			uint16_t unk12;                   // [DL] always 0
			uint16_t texinfo;                 // [DL] 0..numtexinfo-1
			uint16_t unk16;                   // [DL] always 0
			int32_t lightofs;                 // [DL] -1 (light from .lf/.ls), as W&W
			uint16_t unk22;                   // [DL] always 0xFFFF
			uint16_t unk24;                   // [DL] always 0
			// unk22/unk24: possibly leftover
			// styles[4] (255 padding)
		};
		static_assert(sizeof(dl_face_t) == 26);

		// --- clipnodes / edges / surfedges / marksurfs (unchanged) ---------
		struct clipnode_t                     // 8 [H][DL: 1488/8 = 186 records exactly]
		{
			int32_t planenum;
			int16_t children[2];              // <0: leaf contents -(n+1)
		};
		static_assert(sizeof(clipnode_t) == 8);

		struct edge_t                         // 4 [H][DL]
		{
			uint16_t v0, v1;
		};
		static_assert(sizeof(edge_t) == 4);

		typedef int32_t surfedge_t;           // [H][DL] <0 = reversed edge
		typedef uint16_t marksurf_t;          // [H] W&W: u16
		typedef int32_t dl_marksurf_t;        // [DL] DL widened to i32:
		// camtesta01: 157 * 4 = 628 bytes exact,
		// sum of nummarksurf over leafs = 157;
		// as u16 a run of zero hi-halves is visible

// --- model (68) ----------------------------------------------------
		struct model_t                        // 68 [H][DL: 1 record = 68 bytes]
		{
			float mins[3];
			float maxs[3];
			float origin[3];
			int32_t headnode[4];              // hulls 0..3
			int32_t visleafs;                 // [DL] = numleafs - 1 (solid)
			int32_t firstface;
			int32_t numfaces;
			int32_t entity;                   // runtime: index into the BSP entity
			// table (d6axis/d6entid doors); 0,1,2.. in file
		};
		static_assert(sizeof(model_t) == 68);

		// BSP entities (lump 0, Quake text) [H]: worldspawn, light
		// (d6type 3, origin/d6light/d6entid duplicate .lgt), func_door
		// (d6type 1 slide / 2 rotate; keys model "*n", d6axis 0/1/2,
		// d6maxmove (bsp units, signed), d6rotx/y/z, d6flags, d6entid,
		// d6string (<=15 chars)). Only entities with model become runtime
		// entities (table at bsp+0x5c90 at W&W).
		// Events address a door as: bsp*100000 + entity.

		// W&W collision hulls (measured; the _cliphull_size table in the exe
		// says otherwise - compiled planes win over the table):
		//   hull 1: x/z +-32, y -2..+4
		//   hull 2: x/z +-64, y -2..+4   (bsp units)
	}

	// ========================================================================
	// TWD - level texture wad (.twd), Texlist_LoadBSPWadfile_ [H].
	// Palettes: 32 shade rows x 256 RGB565 colors, row 31 = full brightness,
	// row 0 = black. Textures 128x128 (cache expects 0x80>>mip).
	// Texture matching on load goes by the 16x16 mip.
	// ========================================================================
	namespace TWD
	{
		struct tex_t                          // 76 bytes + mip data [H]
		{
			char name[64];                    // NUL-padded
			int16_t palette;                  // index into this file
			int16_t pad42;
			int32_t width;                    // always 128
			int32_t height;                   // always 128
			// then mip data: u8[w*h], u8[w*h/4], u8[w*h/16], u8[w*h/64]
			// (4 levels when the file header says -666, otherwise 1 level)
		};
		static_assert(sizeof(tex_t) == 76);

		struct header_t                       // 12 bytes [H]
		{
			int32_t mips4_flag;               // -666 => 4 mip levels, else 1
			int32_t npal;
			int32_t ntex;
			// then npal * 0x4000 bytes of palettes (u16[32][256]),
			// then ntex * tex_t (+mips)
		};
		static_assert(sizeof(header_t) == 12);

		constexpr int32_t PALETTE_BYTES = 0x4000;  // 32*256*2
		constexpr int32_t MIP4_FLAG = -666;
	}

	// ========================================================================
	// OBJ - container of 64-byte records: .TOL (terrain objects),
	// .BOL (BSP objects), .FOL (foliage), .NAV (terrain nav), .LIT (editor).
	// Record 0 is the header: u32 @0 = record count INCLUDING the header;
	// u32 @0x1C = 1; rest 0 (NAV: byte 0x3E = 0x77). [H][DL]
	// Record index = world object tag: events/saves/D6LINK reference objects
	// by index, so records must never be moved or removed - only kind can be
	// zeroed to '0'. [H]
	// ========================================================================
	namespace OBJ
	{
		enum kind_e : char
		{
			OBJ_ITEM = 'I',   // id = D6ITEM record [H]
			OBJ_MONSTER = 'M',   // id = D6MONS record [H]
			OBJ_PROP = 'P',   // id = D6PROP record [H]
			OBJ_BSP = 'B',   // .TOL only: BSP placement [H]
			OBJ_FOLIAGE = 'F',   // .FOL only: prop type picked by Random() [H]
			OBJ_DELETED = '0',   // empty slot
		};

		struct rec_t                          // 0x40 [H][DL: camtestA01.bol, 88 records]
		{
			char kind;                        // kind_e
			char id[3];                       // ASCII decimal of the D6ITEM/D6MONS/
			// D6PROP record: "042"
			float pos[3];                     // world units; .BOL: relative to BSP
			// origin (render /16 = bsp units)
			float rot[3];                     // pitch,yaw,roll in 1/1024 turns
			// ('B': width @16, depth @24 in tiles)
			uint8_t pad1c[4];                 // @0x1C..0x1F zero
			uint8_t flags;                    // 'M': 1 ready anim, 2 dead, 4 faded-in,
			//   8 no ground snap, 0x10 hold/ambush
			//   (wait for RELEASEMONGROUP / 4096 radius),
			//   0x20 no hold trigger, 0x40 hold in
			//   dungeon; 'B': BSP slot number;
			//   'P' (mines): group id
			int8_t off[3];                    // 'B': tile offsets to BSP origin;
			// 'P'/'I': off[2] (@0x23) = start inactive
			uint8_t pad24[12];                // 0
			char name[16];                    // 'B': BSP name ("tcrypt" -> tcrypt.bsp/.bol)
		};
		static_assert(sizeof(rec_t) == 0x40);

		// object id namespaces (GetObjNum_) [H]:
		//   id < 100000        -> 1-based index into SPOKEnn.TOL
		//   id = n*100000 + k  -> record k (1-based) of BSP n's list; n==16 -> BSP 0
		// doors/entities: bsp*100000 + entity (bsp 0 = literally 0).
	}

	// ========================================================================
	// NAV - AI navigation graph.
	// ========================================================================
	namespace NAV
	{
		// --- .nvs (BSP nav points, LoadNavSystem_) [H layout / M fields] ---
		struct header_t                       // 12 [H]
		{
			int32_t magic;                    // -666
			int32_t unknown;                  // 1..1375, probably next-id counter [L]
			int32_t count;
		};
		static_assert(sizeof(header_t) == 12);

		struct point_t                        // 32 [H layout / M fields]
		{
			float pos[3];                     // BSP units; converted to world on load
			float radius;                     // almost always 0 (one file: 768.0) [L]
			int16_t link[6];                  // 0-based neighbour; -1 = none;
			// loader adds +1 (runtime 1-based) [H]
			uint16_t flags;                   // 0x10 => 0x20 gets set;
			// 0x02 lava, 0x04 water are set at
			// runtime (AdjustBspNavPnts_) [H]
			uint16_t nav_id;                  // unique id < 20000 [H]
		};
		static_assert(sizeof(point_t) == 32);

		// --- .l2n (leaf -> nav, FindCurrentNavPt_) [H] ---
		// int16 per BSP leaf: 0-based nav index, -1 = none; +1 on load.

		// --- D6LINKnn.DAT (LinkNavPoints_, graph stitching) [H] ---
		// u32 count, 4 unused (absent when count==0), then:
		struct link_t                         // 8 [H]
		{
			int16_t navA, navB;               // nav point id on sides A/B
			int16_t bspA, bspB;               // side BSP; -1 = terrain nav (.NAV)
		};
		static_assert(sizeof(link_t) == 8);

		// --- .NAV 'N'-records (terrain, LoadTerrainNavPnts_) [H] ---
		// 64-byte OBJ::rec_t container; @36 u16[6] links by record index
		// (0 = none), @48 u16 flags (bits 1,2 cleared on load), @50 u16
		// copied, 52..63 editor scratch. nav id = record index. [H]
	}
}

#pragma pack(pop)
#pragma pack(push, 1)

namespace Deep6
{
	// ========================================================================
	// SCRIPT - per-spoke script tables D6TRIGnn / D6BOUNnn / D6SPECnn /
	// D6SWITnn / D6TRAPnn.DAT. Shared container: record 0 is a dummy, u32 @0
	// = record count N; record i (1..N) sits at offset i*recsize; file size =
	// (N+1)*recsize (empty table = 4-byte zero counter). Bytes 4..recsize of
	// record 0 are editor garbage, keep as is. All indices (trigger numbers
	// etc.) are 1-based record numbers. [H]
	// ========================================================================
	namespace SCRIPT
	{
		// --- D6TRIGnn.DAT - triggers (LoadTriggerData_, events.c) 0xB8 [H] ---
		struct trigger_t                      // 0xB8 = 184
		{
			char event[40];                   // event name "@TEXTMSG" (EVENTS.DCL,
			// case-insensitive lookup; bytes after
			// NUL are garbage)
			uint32_t rt_codeptr;              // runtime: offset into EVENTS.COD
			// (overwritten on load)
			uint16_t rt_eventidx;             // runtime: event index
			int16_t state;                    // WState index (0..255) for CheckStates_
			uint8_t enabled;                  // 0/1; 0x3F = per-PC bitmask (bound oneshot=2)
			uint8_t laststate;                // runtime: last state value
			uint8_t oneshot;                  // clear enabled after firing (2 = per PC)
			uint8_t nparams;                  // overwritten from DCL on load
			uint8_t mode;                     // state trigger: 0 = on any change,
			// 1 = when state != 0, 2 = when == 0;
			// bound areas: 1 = once per PC
			uint8_t pad35[3];
			int32_t params[30];               // event params; bytecode operand i
			// reads params[i]
			int32_t rt_queue[2];              // runtime scratch for queued ops
		};
		static_assert(sizeof(trigger_t) == 0xB8);
		static_assert(offsetof(trigger_t, params) == 0x38);
		static_assert(offsetof(trigger_t, rt_queue) == 0xB0);

		// --- D6BOUNnn.DAT - boundary areas (LoadBoundAreaData_, 0x28) [H] ---
		struct bound_t                        // 0x28 = 40
		{
			int16_t state;                    // trigger<1: WState[state] = (someone inside)
			int16_t bsp;                      // box relative to BSP; -1 = world;
			// loader adds BSP origin to min/max
			int16_t trigger;                  // trigger on entry (<1: state mode)
			uint8_t enabled;                  // 1 on; 0x3F = per-PC mask (oneshot=2)
			uint8_t pcmask;                   // runtime: PCs already inside
			uint8_t oneshot;                  // 0 repeat, 1 after first, 2 once per PC
			uint8_t who;                      // 0 PCs, 1 party 0..5, 2 creatures (not
			// hidden), 3 non-party creatures,
			// 4 specific object (objid), 5 all creatures
			uint16_t pad0a;
			float min[3];                     // AABB min x,y,z (y up)
			float max[3];
			int32_t objid;                    // object for who==4
		};
		static_assert(sizeof(bound_t) == 0x28);

		// --- D6SPECnn.DAT - specials (LoadSpecials_, CheckSpecials_) [H] ---
		struct special_t                      // 0x1C = 28
		{
			int16_t state;                    // trigger<1: WState[state] = condition result
			int16_t unk02;                    // always -1 [L]
			int16_t trigger;                  // trigger when condition is true (<1: state)
			uint8_t type;                     // 1 world-clock in [a,b), 2 all listed
			// monsters dead, 3 party has item a
			uint8_t enabled;
			uint8_t unk08;
			uint8_t oneshot;                  // disable after first true
			uint16_t pad0a;
			int32_t args[4];                  // type1: start,end clock; type2: up to 4 objid;
			// type3: item id
		};
		static_assert(sizeof(special_t) == 0x1C);

		// --- D6SWITnn.DAT - switches (LoadSwitches_, 0x14) [H] ---
		struct switch_t                       // 0x14 = 20
		{
			int32_t objid;                    // object (isentity=0) or
			// bsp*100000+entity (isentity=1)
			int32_t link;                     // next link in the ring of linked
			// switches (0 = none)
			int16_t target;                   // >=0: WState[target] = on;
			// <0: fire trigger -target
			int16_t sfx;                      // SFX entry on toggle (0 = prop's sound)
			int16_t keyitem;                  // required item (key), 0 = none
			uint8_t isentity;                 // 1 = BSP entity (door), 0 = object
			uint8_t flags;                    // 1 animate, 2 consume key, 4 return key,
			// 8 hide polys, 0x10 key latch,
			// 0x20 key required for on too, 0x40 use-item only
			uint8_t enabled;
			uint8_t on;                       // current state (initial value is
			// applied to WState on load)
			uint8_t oneshot;
			uint8_t unlocked;                 // runtime: key already used
		};
		static_assert(sizeof(switch_t) == 0x14);

		// --- D6TRAPnn.DAT - locked/trapped containers (0x24) [H] ---
		// Same as our dl_trap_t (Net.hpp, 36 bytes), 1:1. Decoding of our
		// unk fields via the W&W layout:
		//   dl_trap_t.id     = container objid
		//   dl_trap_t.unk1   = trapmask (bit n = trap type n possible, 1..13)
		//   dl_trap_t.type   = traptype (picked from the mask on reset)
		//   dl_trap_t.unk3   = locked (0 open, 1 closed, 2 re-arm)
		//   dl_trap_t.trTableId = treasure (D6TREAS for contents), already named
		//   dl_trap_t.unk5   = difficulty (pick difficulty)
		//   dl_trap_t.unk6   = attempts (runtime counter)
		//   dl_trap_t.unk7   = u8[2]: power (trap level) | nolock
		//   dl_trap_t.unk8[3]= rt16 (runtime, zeroed on reset)
		//   dl_trap_t.unk9[0]= u8[2]: resetpct % | monpct % (monster in chest)
		//   dl_trap_t.unk9[1]= monrec (D6MONS of the chest monster)
		//   dl_trap_t.unk9[2..3] = monmode i32 (1 mimic in chest, 2 other)
		struct trap_t                         // 0x24 = 36
		{
			int32_t objid;
			uint32_t trapmask;                // bit n => trap type n (1..13); 0 = none
			int32_t traptype;
			int16_t locked;
			int16_t treasure;                 // D6TREAS for contents
			int16_t difficulty;
			int16_t attempts;                 // runtime
			uint8_t power;
			uint8_t nolock;                   // !=0: random pick success disabled
			uint8_t rt16[6];                  // runtime (zeroed on reset)
			uint8_t resetpct;                 // % chance to re-arm the trap on reset
			uint8_t monpct;                   // % chance of a monster in the chest
			int16_t monrec;                   // D6MONS of the chest monster
			int32_t monmode;                  // 1/2 spawn style
		};
		static_assert(sizeof(trap_t) == 0x24);
		static_assert(offsetof(trap_t, resetpct) == 0x1C);
		static_assert(offsetof(trap_t, monmode) == 0x20);
	}

	// ========================================================================
	// EVENTS - event machine: EVENTS.DCL (headers + param names)
	// + EVENTS.COD (flat bytecode). [H] All retail bytecode decodes without
	// leftovers (86 opcodes).
	// ========================================================================
	namespace EVENTS
	{
		// --- EVENTS.DCL, game part (LoadEventDCL_), 55300 bytes [H] ---
		constexpr int32_t MAX_DECL = 1024;  // = our DLords::DEEP6::MAX_EVENTDECL
		constexpr int32_t MAX_PNAMES = 2048;

		struct dcl_game_t
		{
			uint32_t n;                       // 115 at W&W
			uint32_t codeoff[MAX_DECL];       // start of routine i in EVENTS.COD
			char name[MAX_DECL][42];          // "@OPENWCLOSE" ...
			uint32_t firstparam[MAX_DECL];    // index of the first param name
			uint32_t nparams[MAX_DECL];       // (bytes copied to trigger+0x33)
		};
		static_assert(sizeof(dcl_game_t) == 4 + 4 * 1024 + 1024 * 42 + 4 * 1024 + 4 * 1024);
		static_assert(sizeof(dcl_game_t) == 55300);   // game part size [H]

		// editor part (not read by the game):
		//   u32 descoff[1024]; u32 poolsize; char pool[poolsize]; // descriptions
		//   u32 nparamnames; char paramname[2048][42];            // "DOOR","SPEED","!STATE"
		// params of event i = paramname[firstparam[i] .. +nparams[i]].
		// leading '!' in a name = index into another table (state/switch/bound/trigger).

		// --- EVENTS.COD - bytecode instruction [H] ---
		//   u16 opcode   bit15 = "queued" op (runs over time via
		//                ProcessEventQueue_; on completion resumes at target)
		//   i16 n        operand count
		//   i16 arg[n]   each = INDEX into trigger.params[] (value = params[arg])
		//   u32 target   only for jumps and queued (absolute COD offset)
		// length = 4 + 2*n + (4 for queued/jump).
		// "Q:" below = queued op.
		constexpr uint16_t OP_QUEUED = 0x8000;

		enum event_op_e : uint16_t
		{
			OP_END = 0x01,   // stop
			OP_END2 = 0x02,   // stop
			OP_GOTO = 0x03,   // jump (u32 target)
			OP_IFSTATE = 0x04,   // jump if WState[p0] != 0
			OP_OPENDOOR = 0x05,   // Q: door,speed,navpnt,sfx
			OP_CLOSEDOOR = 0x06,   // Q: door,speed,navpnt,sfx
			OP_DELAY = 0x07,   // Q: ms
			OP_SETSTATE = 0x08,   // WState[p0] = p1
			OP_TOGGLESTATE = 0x09,   // WState[p0] ^= 1
			OP_SETSWITCH = 0x0A,   // switch p0 := p1 (linked ring)
			OP_TOGGLESWITCH = 0x0B,
			OP_ENABLETRIG = 0x0C,
			OP_DISABLETRIG = 0x0D,
			OP_ENABLEBOUND = 0x0E,
			OP_DISABLEBOUND = 0x0F,
			OP_ENABLESWITCH = 0x10,
			OP_DISABLESWITCH = 0x11,
			OP_CREATEITEM = 0x12,   // item,x,y,z,bsp
			// 0x13..0x16, 0x18, 0x1A, 0x1D, 0x1F, 0x20 - no-op
			OP_PCBLESSING = 0x17,   // type,value,questflag (shrine/pool reward)
			OP_SETWEATHER = 0x19,
			OP_GENMONSTER = 0x1B,   // monrec,x,y,z,bsp,init,maxcount (encounter)
			OP_TEXTMSG = 0x1C,   // TEXTPAK id, time
			OP_IFHASITEM = 0x1E,   // jump if PC has item p0
			OP_GOTOBSP = 0x21,   // bsp,destnav,lastnav
			OP_GOTOBSPTERR = 0x22,   // bsp,destnav,lastnav
			OP_OPENDBL = 0x23,   // Q: doorA,doorB,speed,navpnt,sfx
			OP_CLOSEDBL = 0x24,   // Q: doorA,doorB,speed,navpnt,sfx
			OP_RELEASEMONS = 0x25,   // 4 object ids: leave hold/ambush
			OP_EFXATOBJ = 0x26,   // efx,sfx,spell,obj,yoffset
			OP_MAGICPOOL = 0x27,   // pool type
			OP_MAGICFIRE = 0x28,   // fire type
			OP_TWIDDLEPROP = 0x29,   // obj,type,value
			OP_LOADSEGMENT = 0x2A,   // segment,bsp,switch,status,bound
			OP_IFALLINBOUND = 0x2B,   // jump if whole party is inside bound p0
			OP_IFUSINGITEM = 0x2C,   // jump if PC is using item p0
			OP_DAMAGEPC = 0x2D,   // damage,poison
			OP_SHOWTEXT = 0x2E,   // combat-log text id
			OP_MOVEENTITY = 0x2F,   // Q: 7 operands (entity movement)
			OP_ZEROUSEITEM = 0x30,   // remove the used item p0
			OP_USEITEMCHARGE = 0x31,   // decrement charges of the used item
			OP_IFNOTOCCUPIED = 0x32,   // jump if WOccupied[p0] is empty
			OP_IFOCCUPIEDBY = 0x33,   // jump if WOccupied[p0] holds item p1 (-1 any)
			OP_PLACEOCCUPY = 0x34,   // item,x,y,z,bsp,slot,rot,flag
			OP_CLEAROCCUPIED = 0x35,   // slot
			OP_EFXFROMTO = 0x36,   // efx,sfx,spell,obj,yoff,x,y,z,bsp
			OP_CALLEVENT = 0x37,   // fire trigger p0
			OP_SETNOTSTATE = 0x38,   // WState[p0] = !p1
			OP_MOVETONAV = 0x39,   // bsp,nav (move actor)
			OP_COMBO4 = 0x3A,   // s0..s3 as decimal digits == value -> state
			OP_TELEPORT = 0x3B,   // x,y,z,bsp
			OP_IFOBJINBOUND = 0x3C,   // jump if object p0 is inside bound p1
			OP_ROTATETONAV = 0x3D,   // bsp,nav
			OP_SWITCHFROMSTATE = 0x3E,   // switch p0 := WState[p1]
			OP_STATEFROMSWITCH = 0x3F,   // WState[p0] := switch p1
			OP_ANIMOBJ = 0x40,   // obj,anim
			OP_SWAPOBJPOS = 0x41,   // objA,objB
			OP_EFXATPC = 0x42,   // efx,sfx,spell,obj,yoff
			OP_IFSWITCHON = 0x43,   // jump if switch p0 is on
			OP_PLAYSSFX = 0x44,   // sfx
			OP_MOVETONAVSPD = 0x45,   // bsp,nav,speed
			OP_HIDEPOLYS = 0x46,   // obj,level,flag
			OP_CHANGEITEMS = 0x47,   // all world items p0 -> p1
			OP_PLACEOCCUPYY = 0x48,   // item,x,y,z,bsp,slot,rot,flag,yoff
			OP_TELEPORTOBJ = 0x49,   // x,y,z,bsp,obj
			OP_LADDER = 0x4A,   // 4 object ids
			OP_EFXATOBJ2 = 0x4B,   // like EFXFROMTO (flag variant)
			OP_SPAWNMONSTER = 0x4C,   // monrec,x,y,z,bsp,dir,radius,init
			OP_SETNAVFLAG = 0x4D,   // nav,bsp,on
			OP_EFXPOINTS = 0x4E,   // efx,sfx,spell,x1,y1,z1,x2,y2,z2,bsp
			OP_ENTERTOWN = 0x4F,   // town 0..2
			OP_ITEMTOITEM = 0x50,   // used item p0 becomes p1
			OP_IFEQUIPPED = 0x51,   // jump if PC has item p0 equipped
			OP_MOVEPROP = 0x52,   // obj,x,y,z,bsp
			OP_SETQFLAGIF = 0x53,   // flag,expect,value
			OP_ENDGAME = 0x54,   // movie 0..2
			OP_IFMONALIVE = 0x55,   // jump if monster of record p0 is alive
			OP_PROPWALK = 0x56,   // obj,x,y,z,bsp,speed
		};

		// jump opcodes (need the u32 target):
		inline bool IsJump(uint16_t op)
		{
			switch (op)
			{
			case OP_GOTO: case OP_IFSTATE: case OP_IFHASITEM:
			case OP_IFALLINBOUND: case OP_IFUSINGITEM: case OP_IFNOTOCCUPIED:
			case OP_IFOCCUPIEDBY: case OP_IFOBJINBOUND: case OP_IFSWITCHON:
			case OP_IFEQUIPPED: case OP_IFMONALIVE:
				return true;
			default:
				return false;
			}
		}
	}
	// ========================================================================
	// DB - global databases. Shared container: record 0 is a full-size dummy
	// record, u32 @0 = record count; record i at offset i*recsize (file =
	// (N+1)*recsize). [H][DL: D6MONS/D6NPC]
	// ========================================================================
	namespace DB
	{
		// W&W enums (D6STRING ids in game):
		//   abilities: Strength Intellect Spirituality Dexterity Agility
		//              Fortitude Will Presence          [1100..1107]
		//   clans: Human Elf Dwarf Gnome Pixie Omphaaz Whiskah Gourk Ratling
		//          Lizzord                                   [1300..1309]
		//   roles: Warrior Wizard Priest Rogue Ranger Bard Samurai Paladin
		//          Barbarian Monk Ninja Warlock Assassin Zenmaster Valkyrie [1400..1414]
		//   resists: Magic Fire Mind Paralysis Death Petrification Cold Wind
		//            Earth Poison Elements Dispel Silence Light Charm Mavin [9950..]
		//   special attacks: None Sleep Stun Knock-Out Paralyze Fear Blind
		//            Poison Stone Death Strike Drain Insane Silence Break
		//            Destroy Disease                              [9900..9915]
		//   item types: Special Weapon Ammo Armor Shield Jewelry Scroll
		//            Potion Powder Key Book Food Gold Storage Light
		//            Instrument                                   [9400..]
		// DL note: the ability/resist slot order in D6MONS is repacked for
		// the 6 DL stats, see CROSS-REF.

		// --- D6MONS.DAT (MonRec_Load_, 0x154) [H][DL: exactly 821 records] ---
		// Same size as our dl_monster_t (Entity.hpp, 0x154). Byte-exact match
		// confirmed on the DL file; full field mapping in CROSS-REF.
		struct ww_monsrec_t                   // 0x154 = 340
		{
			char name[22];                    // 21 + NUL; MyName_ returns the record pointer
			int16_t mclass;                   // 0 animal 1 humanoid 2 undead 3 undead(alt)
			// 4 vampire/seductress 5 lycanthrope
			// 6 demon/magical 7 dragon/reptile
			// 8 insect/serpent 9 slime/fungus 10 plant
			// 11 fish 12 invuln(boss phase) 13 construct
			// 14 spirit(non-combat) 15 object/statue
			int16_t npc;                      // D6NPC record; !=0 -> talking NPC
			int16_t gender;                   // 0 male 1 female
			int16_t clan;                     // 0..9 Human..Lizzord; 6/7/8 = fur, no hair
			int16_t role;                     // 0..14 Warrior..Valkyrie
			int16_t alignment;                // 0..99, /33: Evil/Neutral/Good; default 50
			int16_t unk22;                    // 0 or 50 [L]
			int16_t weight;                   // mass for knock-back/push
			int16_t unk26;                    // 128..2048, probably radius [L]
			// [DL?] our verticalExtent "height override"
			int32_t speed;                    // -> runtime float +0x70; x-constants on Hard
			int16_t abilities[8];             // W&W order: STR INT SPI DEX AGI FOR WIL PRE
			// (0..25; FOR*2 = air supply, WIL = spell power)
			// [DL?] DL order differs (CROSS-REF)
			uint8_t pad3c[16];                // 0x3C..0x4B - undecoded in the SDK
			int16_t resist[16];               // W&W order: Magic Fire Mind Paralysis Death
			// Petrification Cold Wind Earth Poison Elements
			// Dispel Silence Light Charm Mavin (ResistValue_)
			// [DL?] DL: Magic Fire Petrify Poison Ice Gas + 10 legacy
			int32_t hpdice[3];                // HP = DiceRoll(count, sides, bonus);
			// count = monster LEVEL
			int16_t unk78;                    // 0..30000, grows with toughness [L]
			int16_t hit;                      // to-hit (runtime +0x202); -2 Easy +2 Hard
			int16_t parry;                    // parry/defence (runtime +0x204)
			int16_t armor;                    // armour (runtime +0x206)
			// [DL?] our name shieldRating
			int16_t kungfu;                   // Kung Fu for natural punch/kick
			int16_t bloodtype;                // 0 red blood (drainable by vampire), 1/2/3 other
			int16_t npcanimA;                 // extra anim set / NPC talk mode anim
			int16_t npcanimB;
			int16_t shadow;                   // shadow texture, -1 = none
			int16_t reach;                    // melee engage distance, <1 -> 1536
			// [DL?] our verticalNavClearance
			int16_t unk8c;                    // 0/256/512 [L]
			int16_t hitsound;                 // 0..5, ExecFight_
			// [DL?] our requiredEnchantRating
			int16_t specialA;                 // <1000 item-spell id, >=1000 monster power
			int16_t specialB;
			int32_t specrange;                // 0 -> 8192 (W&W), steal 1536
			// [DL?] our primarySpecialRange, 0 -> 32768
			int32_t modelheight;              // model collision radius override; 0 = 528
			// [DL?] our footprintRadius (same semantics)
			int32_t xp;                       // x4/5 Easy, x5/4 Hard
			uint8_t pad_a0[2];
			int16_t treasureA;                // D6TREAS into drop inventory (dropped)
			int16_t treasureB;                // stored inverted, not dropped
			uint8_t pad_a6[2];
			uint32_t rt_treasA;               // runtime: pointer to the loaded one (32-bit build)
			uint32_t rt_treasB;
			int16_t gfx;                      // model index in exe _MonMDLData (17..120;
			// 0..16 = PC bodies); also MONSND default
			int16_t overlays[5];              // skin overlay ids (low byte), apply order
			// 1,4,2,0,3; [2]!=0 -> no hair
			uint32_t equip[16];               // 16 x (u8 kind, u8 chance%, i16 item):
			// kind 1 main weapon 2 off-hand 6 missile,
			// rest = attachments
			// [DL] = our dl_monster_candidate_t[16]
			int16_t mana[6];                  // per school Spirit Sun Moon Vine Stone Fiend
			// (100 default, 9999 = endless) [DL: resourceCapacities]
			uint8_t spells[16];               // spell book, selection via MonsterAISpell_
			// [DL: actionIds, 1..145]
			uint8_t meleepct;                 // !=0 -> fights with weapon [DL: normalFightEnabled]
			uint8_t spellpct;                 // % chance to cast per AI tick
			uint8_t unk11a;                   // [DL?] our jumpPounceChance
			uint8_t specApct;                 // % chance of specialA [DL: primarySpecialChance]
			uint8_t specBpct;                 // % chance of specialB [DL: secondarySpecialChance]
			uint8_t stealpct;                 // % chance to steal (OpSteal_)
			uint8_t pad11e[2];                // W&W unknown @0x11E (DL: blockChance/
			// strafeChance - see CROSS-REF item 1)
			uint8_t unk120;
			uint8_t flypct;                   // !=0 -> flying [DL: flightStateBias]
			uint8_t pad122[6];
			int32_t atkdelay;                 // attack recovery, ms (x4/3 Easy, x3/4 Hard)
			int32_t unk12c;                   // 11 on 31 small critters, else 0
			// [DL?] our secondarySpecialRange
			uint8_t flags130;                 // 1 humanoid hair 2 hood/hat 4 ? 8 animal
			// 0x10 ? 0x20 rogue 0x40 zombie
			uint8_t flags131;                 // 1 flyer(bat) 2 mount 4 translucent 8 swimmer
			// 0x10 eyes 0x20 amphibian 0x40 ship 0x80 shipwreck
			uint8_t flags132;                 // 1 raft 2/4 big flyer 8 hold/ambush
			// 0x10 ambient critter 0x20 ? 0x40 unique
			uint8_t pad133;
			uint8_t pad134[8];                // 0x134..0x13B - undecoded in the SDK
			int32_t groupdice[3];             // group size DiceRoll(count,sides,bonus)
			// [DL: packRollCount/packRollRange/packBase]
			int16_t companionpct;             // % chance to add a companion group
			// [DL?] our chainThreshold
			int16_t companionA;               // D6MONS of the companion group [DL: nextMonsterId]
			int16_t companionB;               // alternative (50/50 if !=0)
			// [DL: alternateNextMonsterId - "50%" matched]
			int16_t soundrec;                 // D6MONSND record (0 = none); usually = gfx
			uint32_t rt_sound;                // runtime: pointer to D6MONSND
		};
		static_assert(sizeof(ww_monsrec_t) == 0x154);
		static_assert(offsetof(ww_monsrec_t, abilities) == 0x2C);
		static_assert(offsetof(ww_monsrec_t, resist) == 0x4C);
		static_assert(offsetof(ww_monsrec_t, hpdice) == 0x6C);
		static_assert(offsetof(ww_monsrec_t, equip) == 0xBC);
		static_assert(offsetof(ww_monsrec_t, mana) == 0xFC);
		static_assert(offsetof(ww_monsrec_t, spells) == 0x108);
		static_assert(offsetof(ww_monsrec_t, groupdice) == 0x13C);
		static_assert(offsetof(ww_monsrec_t, rt_sound) == 0x150);

		// --- D6NPC.DAT (LoadNPC_, LoadNPCNames_, 0x24) [H][DL: 160 records] ---
		// Record index = MonsRec.npc. [DL] "Staroxia", "Thrall Guard",
		// "Vartugg", "Assassin", "Mara" - parses clean.
		struct ww_npcrec_t                    // 0x24 = 36
		{
			char name[24];
			uint32_t gold;                    // -> npc+0x20 (NPCGoldToBag_)
			uint16_t treasureA;               // NPC inventory D6TREAS (npc+0x68)
			uint16_t pricepct;                // % price when trading (npc+0xAC)
			uint16_t trader;                  // >0 enables pricepct (npc+0xAE)
			uint16_t treasureB;               // second D6TREAS (npc+0x6A)
		};
		static_assert(sizeof(ww_npcrec_t) == 0x24);

		// --- D6ITEM.DAT (LoadItems_, 0x11C) [H layout / M parts] ---
		struct ww_itemrec_t                   // 0x11C = 284
		{
			char name[22];                    // natural attacks: verb phrase, "$" = target
			char unidname[22];                // "?Sword?"; natural attacks: attack name
			int16_t type;                     // 0 Special 1 Weapon 2 Ammo 3 Armor 4 Shield
			// 5 Jewelry 6 Scroll 7 Potion 8 Powder 9 Key
			// 10 Book 11 Food 12 Gold 13 Storage 14 Light
			// 15 Instrument
			int16_t subtype;                  // Weapon: 0 hand 1 throwing 2 ranged;
			// Ammo: 1 arrow 2 bolt; Armor: 0 body 1 leg
			// 2 head 3 hand 4 foot 5 helm(D6HELM);
			// Jewelry: 0 ring 1 amulet 2 bracelet 3 other
			int16_t icon;                     // exe _icondata (246 entries)
			int16_t weight;                   // 0.1 lb
			uint8_t invoketype;               // book/tome: 1 ability+1 2 skill+100
			// 3 grant trait 4 learn spell
			uint8_t invokeparam;              // ability 0..7 / skill 1..32 / trait 0..65 / spell
			int16_t invokeconsume;            // !=0 -> destroyed after invoke
			uint8_t pad38[4];
			uint8_t usemode;                  // 0 none 1 usable 2 give/show NPC 3 lockpick
			uint8_t pad3d[15];
			int32_t durdice[3];               // durability DiceRoll(n,s,b); 0 = no wear
			int32_t price;                    // base price (per unit for stackable)
			int16_t spell;                    // spell on use (>=1000 special power)
			int16_t pad5e;
			int32_t chargedice[3];            // charges/count on creation
			int32_t readtext;                 // TEXTPAK id for READ, 0 = none
			uint32_t restrict;                // CANNOT use: bits 0-9 clans,
			// 10-24 roles, 25-26 gender, 27-29 alignment
			uint8_t cursed;                   // 1 = cursed (cannot unequip)
			uint8_t curseeffect;              // 1 = -1 HP every cursetick ticks
			int16_t cursetick;
			uint8_t pad78[30];                // 0x78..0x95 undecoded in the SDK
			uint16_t unk96;                   // 1/2 on 35 items [L]
			uint16_t flags98;                 // 1 quest 2 always id 0x10 stackable
			// 0x20 off-hand 0x40 two-handed 0x80 missile
			// 0x200 show model 0x400 random charges
			// 0x800 not sellable 0x1000 unstealable
			// 0x2000 not enchantable 0x4000 ? 0x8000 off-hand only
			uint16_t pad9a;
			int32_t range;                    // weapon: max range (melee 1280, bows 6144);
			// helms: D6HELM index; body armour: PC costume
			int32_t minrange;
			int32_t unka4;                    // 1280 on 20 items [L]
			int16_t minstr;                   // min Strength; lockpicks: pick bonus
			int16_t ammotype;                 // launcher: required ammo subtype
			uint8_t atkflags;                 // 0x40/0x80 unarmed kung-fu attack
			uint8_t atkflags2;                // 2 natural attack 4 alt anim 8 thrust
			// 0x10 damage grows with level 0x20 no use/charges
			uint8_t padae[2];
			int32_t damage[3];                // DiceRoll(n,s,b): "Damage n+b - n*s+b"
			int16_t dmgextra[2];              // -> instance +0x2E/+0x30
			int32_t specials[8];              // 4 x (u8 type, u8 chance%, i16 a, i32 b):
			// type = Sleep..Disease; duration (rand(a)+b) s
			uint8_t pad_e0[16];               // 0xE0..0xEF undecoded in the SDK
			uint8_t resist[16];               // % resist bonus (Magic..Mavin)
			int16_t enchant;                  // enchantment level (+N)
			int16_t hitbonus;
			int16_t unk108;                   // negative on heavy armour (penalty)
			int16_t ac;                       // armour class (shields: "Rating")
			int16_t regen;
			int16_t unk10e;
			int16_t tough;                    // toughness % (item's own resist)
			uint8_t pad_100[4];               // 0x100..0x103 undecoded in the SDK
			int16_t costume;                  // PC body/robe texture (40..43 = robes)
			int16_t model;                    // exe _ItemMDLData, < 240
			int16_t pad116;
			int16_t skill;                    // skill used (1 Sword ... 9 Shield)
			uint16_t enchantmask;             // allowed enchantments: Zap Flamestrike
			// Iceball ProFire ProIce ProMagic Hit Damage
			// Toughness Armor Regenerate Special Recharge
		};
		static_assert(sizeof(ww_itemrec_t) == 0x11C);
		static_assert(offsetof(ww_itemrec_t, durdice) == 0x4C);
		static_assert(offsetof(ww_itemrec_t, price) == 0x58);
		static_assert(offsetof(ww_itemrec_t, flags98) == 0x98);
		static_assert(offsetof(ww_itemrec_t, range) == 0x9C);
		static_assert(offsetof(ww_itemrec_t, damage) == 0xB0);
		static_assert(offsetof(ww_itemrec_t, specials) == 0xC0);
		static_assert(offsetof(ww_itemrec_t, resist) == 0xF0);
		static_assert(offsetof(ww_itemrec_t, model) == 0x114);
		static_assert(offsetof(ww_itemrec_t, enchantmask) == 0x11A);

		// --- D6PROP.DAT (LoadProp_, 0x38 at W&W) [H] ---
		// DL record is 0x40 and is FULLY VERIFIED on the shipped D6PROP.DAT:
		// 571 records, 0x40 + 571*0x40 = 36608 bytes, count matches [DL].
		// The old W&W-based guess below was partly wrong: the DL name field is
		// 22 bytes (not 24) and modelNum already sits at 0x16. Verified DL
		// layout (record == dl_prop_t, Entity.hpp):
		//   0x00 name[22]      21 chars + NUL
		//   0x16 modelNum i16  mesh slot in the shared model table, 0 = no mesh
		//                      (only Reactor Up/Down); W&W model i32@0x18
		//   0x18 modelNum2 i16 alt mesh on breakables: Crate 33->35/34->36,
		//                      Barrel 270->272/271->273, Crystal of Keeping 511->523;
		//                      W&W broken i16@0x2C moved here
		//   0x1A unk1 i16      0/1 on 33 defs (trees, rope bridge/ladder, spires,
		//                      fortress walls); W&W objtype&1 "tree/foliage" analog
		//   0x1C unk2 i32      W&W objtype+dragicon slot, 0 everywhere in DL
		//   0x20 flags u32     never 0; lo16 clusters per prop family (0x42
		//                      torches/signs, 0x47 doors/locks/levers, 0x96A trees),
		//                      hi16 sparse bits (0x8 x122, 0x80 gates, 0x800 huge
		//                      geometry); W&W byte flags@0x20..0x22 slot, semantics not traced
		//   0x24 size vec3     x/y hand-quantized to ~256 units, reads like
		//                      width x height (lever 256x256, pine 1536x16384,
		//                      rope bridge 16384x768), cap 16384; z always 0.
		//                      W&W scale f32@0x24 + height f32@0x28
		//   0x30 unk4          W&W sound (ambient MONSOUND id) slot, 0 everywhere
		//   0x32 unk5          1 only on the 4 defs breaking into modelNum2 = modelNum+2
		//   0x34 soundId i16   W&W soundparam low word; VERIFIED: decomp reads
		//                      g_pPropList[id]->soundId, plays a positional sound,
		//                      skipped when <= 0. Clusters: 520 locks, 521 levers,
		//                      522 chests/coffins, 588 water wheels, 601 fire loop,
		//                      410 guillotines, 528 reactor
		//   0x36 unk6          W&W soundparam high word, 0 everywhere
		//   0x38 unk7 i32      DL extension: 0 on 539; 0x800 flame/lantern props,
		//                      0x2000 campfire/guillotines, 0x4000 water wheels,
		//                      0xC00 fireplace, 0x7D00 reactor
		//   0x3C unk8 i16      DL extension: 1..16 on flame/light/particle props only,
		//                      same visual -> same id (torches 4, braziers 6,
		//                      campfire 7, candles 8)
		//   0x3E unk9          0 everywhere
		// DL-side struct: dl_prop_t (Entity.hpp) or d6prop_t (D6Prop.hpp).
		struct ww_proprec_t                   // 0x38 = 56
		{
			char name[24];
			int32_t model;                    // exe _PropMDLData, < 250
			int16_t objtype;                  // gobj+0x6C (1 = tree/foliage)
			int16_t dragicon;                 // 0..37
			uint8_t flags;
			uint8_t flags2;
			uint8_t flags3;
			uint8_t pad23;
			float scale;
			float height;                     // mass; >0 = movable
			int16_t broken;                   // D6PROP replacement of the smashed prop
			int16_t smashefx;
			int16_t sound;                    // ambient SFX (MONSOUND id)
			int16_t pad32;
			int32_t soundparam;
		};
		static_assert(sizeof(ww_proprec_t) == 0x38);

		// --- D6TREAS.DAT (SetChestTreasure_, 200) [H] ---
		// = our dl_trtable_t (Net.hpp): dl_trtable_entry_t[10] =
		// (EDropType type, int16 chance, params{a,b,c,pA,pB})
		struct treas_entry_t                  // 20
		{
			int16_t type;                     // 0 empty; 1/2 item = DiceRoll(a,b,c);
			// 3 item from D6TRLIST a/b/c (chances pA/pB,
			// else c); 4 exp = DiceRoll(a,b,c) to party
			int16_t pct;
			int32_t a, b, c;
			int16_t pA, pB;
		};
		static_assert(sizeof(treas_entry_t) == 20);

		struct treasrec_t                     // 200 = 10 x 20
		{
			treas_entry_t entries[10];
		};
		static_assert(sizeof(treasrec_t) == 200);

		// --- D6TRLIST.DAT (LoadTreasureLists_, 0x3C, max 127 lists) [H] ---
		struct trlistrec_t                    // 0x3C = 60
		{
			char name[20];                    // editor only
			int16_t ranges[20];               // 10 x (first,last) D6ITEM;
			// first<=0 = empty; last<=first = 1 item
		};
		static_assert(sizeof(trlistrec_t) == 0x3C);

		// --- D6MONSND.DAT (0xB8, index = MonsRec.soundrec) [H] ---
		// Size matches our dl_monster_sound_t (Entity.hpp, pad[184]).
		// Our pad can be decoded with these fields (check in IDA):
		struct ww_monsndrec_t                 // 0xB8 = 184
		{
			uint32_t modelno;                 // = record index
			char label[20];                   // "SKELETON.MDL" (name+label = 0x18)
			// 16 slots of 10 bytes from @0x18:
			//   (u8 count 0..3, u8 extra, i16 timer(runtime), i16 sfx[3])
			// slot 0 alert/move 1 idle growl 2 wound 3 death 4 attack,
			// 5.. - attack animation sounds; sfx = MONSOUND.DAT ids
			struct slot_t
			{
				uint8_t count;
				uint8_t extra;
				int16_t timer;                // runtime
				int16_t sfx[3];
			};
			static_assert(sizeof(slot_t) == 10);
			slot_t slots[16];
		};
		static_assert(sizeof(ww_monsndrec_t) == 0xB8);

		// --- D6HELM.DAT (InitHelmData_) [L contents] ---
		struct helmrec_t                      // 0x26 = 38
		{
			float pos[3];                     // attachment transform
			float rot[3];                     // (_AttachRotVec)
			float scale[3];                   // (_AttachScale)
			int16_t hair;                     // hairstyle with this helm (TwiddleHair_)
		};
		static_assert(sizeof(helmrec_t) == 0x26);

		struct helmfile_t                     // u32 nModels(24), u32 nHelms(16),
		{                                     // i16 modelIdx[128]; 0x26 records from 0x108
			uint32_t nModels;                 // 24
			uint32_t nHelms;                  // must be 16
			int16_t modelIdx[128];
			// helmrec_t recs[nModels * 16]; // @0x108 + (model*16+helm)*0x26
		};
		static_assert(sizeof(helmfile_t) == 0x108);

		// --- D6SMITnn.DAT / D6MAGE / PAWN / DOJO / YARD / TMPL / HALL / TVRN ---
		// Shop inventories (townsmit.c) [H]:
		//   0x800 bytes = 256 x (u16 item, u16 pad, i32 count), then
		//   u32 checksum of those 0x800 bytes (d6_checksum).
		//   Retail files are runtime artifacts: created from _gSmitInitInv
		//   when absent, same as D6SEG00.GAM / D6ARCHIV.DAT.
	}
}

#pragma pack(pop)

#pragma pack(push, 1)

namespace Deep6
{
	// ========================================================================
	// SAVE - saves, roster and state snapshots (SaveCurrentGame_,
	// RestoreCurrentGame_, SegWrite_Segment_, OpenRoster_).
	// ========================================================================
	namespace SAVE
	{
		// --- gameNN.sav, header 0x54 = 21 u32 (_SavegameHeader) [H] ---
		struct sav_header_t                   // 0x54 = 84
		{
			uint32_t version;                 // must be 0x140 (W&W)
			uint32_t party_warship_flag;      // _gPartyWarshipFlag
			uint32_t gm_unique_bits;          // _gGMUniqueBits (GM op SETUBIT)
			uint32_t desc_ofs;                // 0x54
			uint32_t party_ofs;               // party state (see below)
			uint32_t arch_copy_ofs;           // copy of D6ARCHIV.DAT (spoke visit cache)
			uint32_t arch_copy_size;
			uint32_t rt_arch_ofs;             // runtime archive (SaveArchive_):
			uint32_t rt_arch_size;            //   D6WORLD, D6SEGnn.GAM, journals,
			//   fog/markers, ROSTER, shops
			uint32_t member_present[6];       // party slots 0..5: 1 = block present
			uint32_t member_ofs[6];           // member block offsets
			// part order: header, description(0x50), info(0x40, date string),
			// party count(i32), roster lines(n x 32: name[16]+status[16]),
			// thumbnail 0x75F0 (136x111 RGB565), archive copy, runtime archive,
			// party state, member blocks.
		};
		static_assert(sizeof(sav_header_t) == 0x54);

		// --- party state (fixed fields between member blocks) [H] ---
		// Useful as a map of W&W runtime globals; DL counterparts in IDA:
		//   _gSpokeNumber 4, _gPartyN 4, _gPartyI/S/U/F 0x18, _gBannerLeader,
		//   _gPCCombatID/_gPCNextOrder/_gPCReadyMode/_gPCReadyData/_gPCReadyTarg/
		//   _gPCLatchProp/_gPCExpAcc/_PCFollow 0x18 each, _gPCidx 4, _gPCaop 4,
		//   _gCamMan 4, _PCCamRotation 0x48, _gPCCamFlag 4, _gBallGlow(ON) 0x12,
		//   _gPCTorchLight/Brite, _gPCSpellLight/Brite, _gPCSpiritEye,
		//   _gPCInspectBits/_gPCInspectTrap 0x18, _gWorldClockTime 4,
		//   _gNpcStopTime 4, _gNpcStatus 0x140, _gNpcMBits 0x280,
		//   _WState 0x1000 (16 spokes x 256 states),
		//   _gPortalFlag 0x40, _gPortalBase 0xC0, _gPortalHRet 0x18, _gPortalHome 0x48.
		// Then fountain timers: i32 count (== fountain count;
		// our DLords::BSP::MAX_FOUNTAINS = 16), count x 0x18 bytes.

		// --- member block (per party member) [H] ---
		//   pc 0x27F8 (W&W character record) + attach_items 0x38 (i16[28]) +
		//   attach_has_ext 0x1C (u8[28]) + extensions n x 0xA8 (ObjExt) +
		//   pos 0xC (mon+0x10), rot 0xC (mon+0x1C), mon+0x0C 4,
		//   model+0x7D 1, mon+0xBC 0xC, spell memory 0x14, vampire boon 4,
		//   spec-op mode 4, netman 0x12E (monster in net form), pos2 0xC
		//   (mon+0x50, y+832), mon+0x5C..0xFC, mon+0x272/274,
		//   mount i16 mon+0x276 (-1 none; else 0x12-byte mount record),
		//   mon+0x270, model+0x7C, model+0x78, mon+0x25C, mon+0x268,
		//   has_robj: u32 flag; when flags&2: u32,0x1C,u32,0x1C,u32,0x1C,u32.

		// --- ROSTER.DAT (characters at the inn) [H] ---
		// u32 offset[15] (slot offset, 0 = empty) + u32 value[15]
		// (3rd arg of SavePC_, meaning [M]) + 0x27F8 records from 0x78.
		// [DL] our roster_data_t (dlords_sdk.hpp, 416 bytes) starts exactly
		// with unk1[15] + unk2[15] = 0x78 bytes - the ROSTER.DAT header
		// copied into the runtime struct. DL also has 15 slots.
		struct roster_header_t                // 0x78 = 120
		{
			uint32_t offset[15];
			uint32_t value[15];
		};
		static_assert(sizeof(roster_header_t) == 0x78);

		// --- D6SEGnn.GAM (SegWrite_Segment_, 100-byte header) [H] ---
		// 25 x i32 (offset,count); sections in write order: objects,
		// monsters, NPCs, NPC msg queue, BSP entities, switches, traps,
		// events (+10 sub-tables). When the file exists, .TOL objects are
		// NOT loaded.
		struct seg_header_t                   // 100
		{
			int32_t switch_ofs, switch_n;
			int32_t trap_ofs, trap_n;
			int32_t bspent_ofs, bspent_n;
			int32_t object_ofs, object_n;
			int32_t npc_ofs, npc_n;
			int32_t monster_ofs, monster_n;
			int32_t event_ofs, event_n;
			int32_t event_sub[10];
			int32_t npcmsg_ofs;
		};
		static_assert(sizeof(seg_header_t) == 100);

		// --- D6WORLD.DAT (Save/LoadWorldGameData_), 5416 bytes [H] ---
		//   world clock 4 | NPC stop time 4 | NPC status 0x140 | NPC mbits
		//   0x280 | _WState 0x1000 | portal flag 0x40 | portal base 0xC0 |
		//   portal hret 0x18 | portal home 0x48 = 5416.
		constexpr int32_t WORLD_DAT_SIZE = 5416;
		static_assert(4 + 4 + 0x140 + 0x280 + 0x1000 + 0x40 + 0xC0 + 0x18 + 0x48 == WORLD_DAT_SIZE);
	}

	// ========================================================================
	// MAP - automap (jhpmap.c): maps/lm0b<spoke>.lm + .fog + .mrk [H]
	// ========================================================================
	namespace MAP
	{
		struct lm_header_t                    // 16 [H]
		{
			int32_t magic;                    // 0x4C4D ("ML")
			int32_t version;                  // 2
			int32_t zero[2];
			int32_t nlevels;
			// then nlevels x lm_level_t, then level image pages,
			// then mask pages (continuous)
		};
		static_assert(sizeof(lm_header_t) == 20);   // nlevels @0x10, level headers from 0x14

		struct lm_level_t                     // 0x23C = 572 [H]
		{
			int32_t img_ofs;
			int32_t img_size;
			int32_t mask_ofs;
			int32_t mask_size;
			float bbox_min[3];                // x,y,z
			float bbox_max[3];
			int32_t bsp;                      // -1 terrain, n = BSP slot, -5/-7 special
			int32_t pages_w;
			int32_t pages_h;
			int32_t page_bytes;               // 0x4000 = 128x128 8-bit
			int32_t mask_bytes;               // 0x800 = 128x128 1-bit
			uint16_t palette[256];            // RGB565
			// pixel: x = (wx-min.x)*pages_w*128/(max.x-min.x),
			//        row = (max.z-wz)*pages_h*128/(max.z-min.z) (+z -> -z).
			// these are hand-drawn maps, not from TMR.
		};
		static_assert(sizeof(lm_level_t) == 0x23C);
		static_assert(offsetof(lm_level_t, palette) == 0x3C);

		// .fog (written by the game): per page of every level a chunk:
		//   i32 nbytes, u16 runs[nbytes/2]: bit15 = bit value,
		//   bits 0..14 = run length, 0 = end; bits MSB-first ->
		//   the 0x800-byte explored mask. [H]

		struct mrkrec_t                       // map marker (.mrk) [H]
		{
			int32_t x, y;
			int32_t colour;
			char text[256];
		};
		// .mrk: i32 n, then n x mrkrec_t.
		static_assert(sizeof(mrkrec_t) == 4 * 3 + 256);
	}

	// ========================================================================
	// MISC - other formats.
	// ========================================================================
	namespace MISC
	{
		// --- .lgt/.rgb/.int colored point lights (cardlite.c) [H] ---
		struct lgtrec_t                       // 16 per light
		{
			float pos[3];                     // BSP units; intensity x16 on load
			float intensity;
		};
		static_assert(sizeof(lgtrec_t) == 16);
		// .rgb: u32 per light: R=byte0, G=byte1, B=byte2 (no file = white).
		// .int: i32 per light, purpose unknown [L]; no retail files.

		// --- .lf/.lfs per-face lightmap info (BSP_LoadSurfaceLight_) [H] ---
		struct lfrec_t                        // 24 per BSP face
		{
			int32_t smin, tmin;               // smin = (floor(min s/32)-1)*32
			int32_t width, height;            // +3 in size (luxel border);
			// face not drawn if > 16 luxels
			int32_t count;                    // = w*h
			int32_t offset;                   // .lf: byte offset into .ls (u16 texel);
			// .lfs: u8 texel index into .lss
// axes by plane type (_g_tvecs): 0/3 (x) s=z,t=y; 1/4 (y) s=x,t=z;
// 2/5 (z) s=x,t=y. Luxel i is centered at smin + 32*(i+0.5).
		};
		static_assert(sizeof(lfrec_t) == 24);
		// .ls: i32 nbytes + u16 RGB565 blob (FuckLightData_ tweaks brightness);
		// .lss: i32 nbytes + u8 0..31 blob (palette row indices).
		// Without .lf/.ls the hardware renderer breaks (bsp+0x5c NULL at W&W).
		// .lt: u8 per surfedge - no retail files.

		// --- emitters.dat (LoadEmitterDesc_, particles) [M] ---
		struct emitter_t                      // 0x80, no dummy record: i32 n, n x 0x80
		{
			char name[24];                    // 24 bytes = 0x18, flags lands on 0x18
			uint32_t flags;                   // bits 1/2/4/8 are checked
			uint8_t pad1c[0x44 - 0x1C];
			uint32_t sprite_size;             // <<3 when used
			uint8_t pad48[0x60 - 0x48];
			uint32_t frame_count;             // 0 = from animation
			uint32_t child_emitter;           // index+1
			uint32_t lifetime;
			uint32_t rate;
			uint8_t pad70[0x74 - 0x70];
			uint32_t anim_id;                 // 0 -> palette mode
			uint32_t palette_id;
			uint32_t alpha_id;
		};
		static_assert(sizeof(emitter_t) == 0x80);
		static_assert(offsetof(emitter_t, flags) == 0x18);
		static_assert(offsetof(emitter_t, sprite_size) == 0x44);
		static_assert(offsetof(emitter_t, frame_count) == 0x60);
		static_assert(offsetof(emitter_t, anim_id) == 0x74);

		// --- skydrop.m2k (Bmp2K_LoadFromM2K_, sky) [H] ---
		struct m2k_t                          // + u16[h][w] pixels
		{
			int32_t width;                    // 1024
			int32_t height;                   // 90
			int32_t ncolors;                  // 1532
			uint16_t palette[2048];           // RGB565 (copy for time-of-day tint)
			// then u16 pixels[height][width] - palette indices
		};
		static_assert(sizeof(m2k_t) == 12 + 4096);

		// --- W&W OUTDOOR TERRAIN (SPOKEnn.TMR) - DL USES A DIFFERENT TERRAIN ---
		// DL terrain was fully rewritten (GRD/QAD/TEX - our Terrain.hpp);
		// TMR below is only for reference against the W&W ancestor.
		// Useful: 1 tile = 1024 world units - same as our dl_terrain::kQuantSize;
		// angles are 1/1024 turns.
		struct ww_tmr_tile_t                  // 16 [H]
		{
			uint16_t tex;                     // BLT index (0 = void)
			int16_t height;                   // corner vertex (x*1024, z*1024);
			// planes from this and +x,+z,+x+z neighbours
			uint8_t light[6];                 // baked light, 2 triangles x 3
			// vertices, order: (x,z)(x,z+1)(x+1,z)
			// (x,z+1)(x+1,z+1)(x+1,z) - shared corner
			// carries one value [H]
			int16_t unk10;                    // always 4096 [L]
			uint8_t flags;                    // 0x0f wall (1/2/4/8 - diagonals with open
			// corner -x,-z / +x,-z / +x,+z / -x,+z);
			// bits 2,8 pick the triangulation diagonal;
			// 0x10 +x, 0x20 +z, 0x40 -x, 0x80 -z wall
			// faces (where wall bitmaps are drawn)
			uint8_t water;                    // 0..6 (_gWaterTables: 1,2 -> y=0;
			// 3,4 -> 7936; 5,6 -> 5120)
			uint8_t wall;                     // 0 none, 1 tree wall (forwal/plmwal),
			// 2 castle wall (caswal); bit7 = runtime "seen"
			uint8_t pad15;
		};
		static_assert(sizeof(ww_tmr_tile_t) == 16);

		// file: i32 header[1024] (@0x1000 - BLT table char[1024][4],
		// 4 terrain-code chars for tile corners; 'X'/bit7 of name = empty),
		// then width*height x ww_tmr_tile_t. Spoke 0/3: 288x288,
		// spoke 11: 384x384. Header [0]=width (multiple of 32), [1]=height.
	}
}

#pragma pack(pop)