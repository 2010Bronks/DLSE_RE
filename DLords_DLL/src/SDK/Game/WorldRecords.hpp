#pragma once

#include <cstddef>
#include <stdint.h>

namespace DLords::World
{
	// worldobj.h
	#pragma pack(push, 4)
	struct WorldObjRec
	{
		int32_t tag;
		vector3 position;
		vector3 rotation;
		int32_t unk01C;
		int8_t param[4];
		int16_t unk024[6];
		char name[16];
	};
	static_assert(sizeof(WorldObjRec) == 0x40);

	struct WorldNavRec
	{
		int32_t tag;
		vector3 position;
		vector3 rotation;
		int32_t unk01C;
		float clearance;
		int16_t neighbours[6];
		uint16_t flags;
		uint16_t id;
		uint8_t unk034[12];
	};
	static_assert(sizeof(WorldNavRec) == 0x40);

	#pragma pack(pop)

	// genenc.h
	#pragma pack(push, 4)
	struct EncounterTableArea
	{
		int32_t spoke;
		int32_t area;
		int32_t table;
		int32_t bounded;
		vector3 lower;
		vector3 upper;
	};
	static_assert(sizeof(EncounterTableArea) == 0x28);

	#pragma pack(pop)

	// moonbridge.h
	#pragma pack(push, 4)
	struct MoonBridgeEvent
	{
		int32_t flags;
		int32_t area;
		int32_t monRec;
		int32_t count;
		vector3 position;
		vector3 rotation;
		float radius;
		int32_t spawnFlags;
		int32_t spawnSound;
		int32_t effect;
		int32_t sound;
		int32_t prop;
		int32_t height;
		int32_t effectTime;
		int32_t timer;
		int32_t delay;
		int32_t state;
		int16_t monsterN;
		int16_t maximum;
		int16_t mode;
		int16_t created;
		int16_t monster[25];
	};
	static_assert(sizeof(MoonBridgeEvent) == 0x90);

	#pragma pack(pop)

	// pcscreen.h
	#pragma pack(push, 4)
	struct MoonBridge
	{
		int32_t segment;
		int32_t region;
		int32_t lock;
		int32_t object;
		int16_t rune[3];
		int16_t item;
		vector3 position;
	};
	static_assert(sizeof(MoonBridge) == 0x24);

	struct ItemHotkey
	{
		int16_t slot;
		int16_t item;
	};
	static_assert(sizeof(ItemHotkey) == 0x4);

	#pragma pack(pop)

	// monster.h
	#pragma pack(push, 4)
	struct PCAction
	{
		int16_t action;
		int16_t option;
		int32_t target;
		int32_t value;
	};
	static_assert(sizeof(PCAction) == 0xC);

	struct UseResult
	{
		int32_t monster;
		int32_t kind;
		int32_t target;
	};
	static_assert(sizeof(UseResult) == 0xC);

	struct Order
	{
		int16_t action;
		int16_t acknowledged;
		int32_t slot;
		uint32_t target;
		vector3 dest;
	};
	static_assert(sizeof(Order) == 0x18);

	struct MoveRequest
	{
		vector3 old;
		dl_object_t* object;
		float stepHeight;
		uint8_t flags;
		vector3 velocity;
		int32_t status;
		int32_t contact;
	};
	static_assert(sizeof(MoveRequest) == 0x2C);

	#pragma pack(pop)

	// monster.h
	#pragma pack(push, 1)
	struct HelmData
	{
		vector3 translation;
		vector3 rotation;
		vector3 scale;
		int16_t hair;
	};
	static_assert(sizeof(HelmData) == 0x26);

	#pragma pack(pop)

	// scenload.h
	#pragma pack(push, 4)
	struct MonShoulderModel
	{
		int32_t model;
		int32_t item;
		int32_t right;
		int32_t left;
	};
	static_assert(sizeof(MonShoulderModel) == 0x10);

	struct PCItemModel
	{
		int32_t item;
		int32_t row;
	};
	static_assert(sizeof(PCItemModel) == 0x8);

	struct ShoulderPair
	{
		int32_t right;
		int32_t left;
	};
	static_assert(sizeof(ShoulderPair) == 0x8);

	struct GroupSprite
	{
		vector3 position;
		float size;
		int16_t sprite;
		uint16_t flags;
	};
	static_assert(sizeof(GroupSprite) == 0x14);

	struct SpriteGroup
	{
		uint8_t kind;
		dl_object_t* next;
		vector3 position;
		vector3 rotation;
		int32_t frame;
		int16_t tileX;
		int16_t tileY;
		int32_t leaf;
		int16_t area;
		m3x3_t basis;
		uint32_t flags;
		dl_object_t* altNext;
		int32_t altLeaf;
		int16_t altArea;
		int32_t nSprites;
		GroupSprite sprites[100];
	};
	static_assert(sizeof(SpriteGroup) == 0x838);

	struct PathGridRec
	{
		int32_t model;
		int32_t yaw;
		int32_t scale;
		dl_coll_grid_t* grid;
	};
	static_assert(sizeof(PathGridRec) == 0x10);

	#pragma pack(pop)

	// mdldata.h
	#pragma pack(push, 4)
	struct PropModelData
	{
		char name[80];
		float scale;
		float diffuse;
		float specular;
		float ambientScale;
		int16_t extend;
		int16_t sprite;
	};
	static_assert(sizeof(PropModelData) == 0x64);

	struct PropSpriteData
	{
		char name[80];
		uint32_t unk050;
		uint32_t unk054;
		float size;
		float sway;
	};
	static_assert(sizeof(PropSpriteData) == 0x60);

	#pragma pack(pop)

	// mdldata.h
	#pragma pack(push, 2)
	struct PropEmitterData
	{
		int16_t kind;
		float phase;
		int16_t parameter[3];
	};
	static_assert(sizeof(PropEmitterData) == 0xC);

	#pragma pack(pop)

	// mdldata.h
	#pragma pack(push, 1)
	struct MonsterModel
	{
		char name[80];
		uint8_t extension;
		float scale;
	};
	static_assert(sizeof(MonsterModel) == 0x55);

	#pragma pack(pop)

	// roads.h
	#pragma pack(push, 4)
	struct RoadLink
	{
		int32_t piece;
		uint32_t flags;
		int32_t x;
		int32_t y;
		int32_t endPiece;
		int32_t endX;
		int32_t endY;
	};
	static_assert(sizeof(RoadLink) == 0x1C);

	struct RoadPiece
	{
		int32_t kind;
		int32_t turn;
		int32_t entry[2];
		int32_t exit[2];
		int32_t width;
		int32_t height;
		uint32_t sides[8];
		uint32_t tile[5][5];
		RoadLink link[6];
	};
	static_assert(sizeof(RoadPiece) == 0x14C);

	#pragma pack(pop)

	// terrain.h
	#pragma pack(push, 4)
	struct TileBounds
	{
		int32_t x0;
		int32_t z0;
		int32_t x1;
		int32_t z1;
	};
	static_assert(sizeof(TileBounds) == 0x10);

	struct Terrain
	{
		int32_t width;
		int32_t height;
		int32_t tilesX;
		int32_t tilesZ;
		int32_t nBsps;
		bsp_data_t** bsps;
		dl_object_t** objects;
	};
	static_assert(sizeof(Terrain) == 0x1C);

	struct Tile
	{
		uint16_t texture;
		int16_t height;
		int16_t wallHeight;
		uint8_t light[6][3];
		uint8_t water;
		uint8_t wallStyle;
		uint8_t flags;
		uint8_t hasTexture;
	};
	static_assert(sizeof(Tile) == 0x1C);

	struct TPoint
	{
		vector3 pos;
		uint8_t mask;
		uint8_t projected;
	};
	static_assert(sizeof(TPoint) == 0x10);

	struct TerrainVertex
	{
		vector3 pos;
		float light;
		float u;
		float v;
		vector3 color;
		TPoint* cache;
	};
	static_assert(sizeof(TerrainVertex) == 0x28);

	struct WaterTable
	{
		int32_t base;
		int32_t amplitude;
		float speedX;
		float speedZ;
	};
	static_assert(sizeof(WaterTable) == 0x10);

	struct TerrainList
	{
		int32_t count;
		TerrainVertex verts[24];
	};
	static_assert(sizeof(TerrainList) == 0x3C4);

	#pragma pack(pop)

	enum MovementFlags : int
	{
		MOVEF_SLIDE = 0x01,
		MOVEF_PHYSICS = 0x02,
		MOVEF_PUSH = 0x04,
		MOVEF_NOPUSH = 0x08,
		MOVEF_KEEPLIST = 0x10,
	};

	enum OrderKind : int
	{
		ORDER_NONE = 0,
		ORDER_GET = 1,
		ORDER_TCHEST = 2,
		ORDER_HITSW = 3,
		ORDER_MOUNT = 5,
		ORDER_LATCHPROP = 6,
		ORDER_GIVE = 7,
		ORDER_LATCHBODY = 8,
		ORDER_MOVE = 9,
		ORDER_SMASH = 10,
		ORDER_FOUNTAIN = 11,
	};

	enum AIAction : int
	{
		AI_FIGHT = 2,
		AI_SPELL = 3,
		AI_BLOCK = 5,
		AI_USE = 6,
		AI_NONE = 7,
		AI_STEAL = 8,
	};

	enum MonsterInitFlags : int
	{
		MONINIT_HOLD = 0x01,
		MONINIT_DEAD = 0x02,
		MONINIT_FADEIN = 0x04,
		MONINIT_NOADJUST = 0x08,
		MONINIT_RISE = 0x10,
		MONINIT_NOTRIGGER = 0x20,
		MONINIT_ANYSPOKE = 0x40,
	};

	// WORLDREC_NUMBER, with validation for malformed tags.
	constexpr int DefinitionNumber(uint32_t tag)
	{
		int result = 0;
		for (int shift = 8; shift <= 24; shift += 8)
		{
			const auto c = (tag >> shift) & 255u;
			if (c < '0' || c > '9')
				return -1;
			result = result * 10 + static_cast<int>(c - '0');
		}
		return result;
	}
}

namespace DLords::Files
{
	// npc.h
	#pragma pack(push, 1)
	struct LexiKey
	{
		int32_t text;
		uint8_t type;
	};
	static_assert(sizeof(LexiKey) == 0x5);

	#pragma pack(pop)

	// npc.h
	#pragma pack(push, 4)
	struct PakEntry
	{
		int32_t offset;
		int32_t length;
	};
	static_assert(sizeof(PakEntry) == 0x8);

	struct NpcPakHeader
	{
		PakEntry keys;
		PakEntry code[160];
		PakEntry strings[160];
		PakEntry responses[160];
	};
	static_assert(sizeof(NpcPakHeader) == 0xF08);

	struct GmPakHeader
	{
		PakEntry keys;
		PakEntry code[32];
		PakEntry strings[32];
		PakEntry responses[32];
	};
	static_assert(sizeof(GmPakHeader) == 0x308);

	#pragma pack(pop)

	// segwrite.h
	#pragma pack(push, 4)
	struct RosterHeader
	{
		uint32_t offset[15];
		int32_t status[15];
	};
	static_assert(sizeof(RosterHeader) == 0x78);

	struct SegHeaderRec
	{
		int32_t switchOffset;
		int32_t switchCount;
		int32_t trapOffset;
		int32_t trapCount;
		int32_t entityOffset;
		int32_t entityCount;
		int32_t objectOffset;
		int32_t objectCount;
		int32_t unusedOffset;
		int32_t unusedCount;
		int32_t npcOffset;
		int32_t npcCount;
		int32_t monsterOffset;
		int32_t monsterCount;
		int32_t eventOffset;
		int32_t eventCount;
		int32_t triggerOffset;
		int32_t triggerCount;
		int32_t boundOffset;
		int32_t boundCount;
		int32_t specialOffset;
		int32_t specialCount;
		int32_t switchStateOffset;
		int32_t switchStateCount;
		int32_t trapStateOffset;
		int32_t trapStateCount;
		int32_t messageOffset;
	};
	static_assert(sizeof(SegHeaderRec) == 0x6C);

	struct SavegameHeaderRec
	{
		int32_t version;
		int32_t warship;
		int32_t uniqueBits;
		int32_t previewOffset;
		int32_t gameOffset;
		int32_t innOffset;
		int32_t innSize;
		int32_t archiveOffset;
		int32_t archiveSize;
		int32_t pcUsed[8];
		int32_t pcOffset[8];
	};
	static_assert(sizeof(SavegameHeaderRec) == 0x64);

	struct ArchiveHeaderRec
	{
		int32_t version;
		int32_t warship;
		int32_t uniqueBits;
		int32_t mapOffset;
		int32_t rosterOffset;
		int32_t rosterSize;
		int32_t worldOffset;
		int32_t worldSize;
		int32_t segmentUsed[64];
		int32_t segmentOffset[64];
		int32_t segmentSize[64];
		int32_t terrainUsed[2 * 4];
		int32_t terrainOffset[2 * 4];
		int32_t terrainSize[2 * 4];
		int32_t journalUsed[15];
		int32_t journalOffset[15];
		int32_t journalSize[15];
		int32_t shopUsed[24];
		int32_t shopOffset[24];
		int32_t shopSize[24];
	};
	static_assert(sizeof(ArchiveHeaderRec) == 0x554);

	struct SaveMember
	{
		int32_t occupied;
		int32_t slot;
		int32_t level;
		int32_t clan;
		int32_t gender;
		int32_t status;
		char name[32];
	};
	static_assert(sizeof(SaveMember) == 0x38);

	struct SaveSlot
	{
		int32_t occupied;
		int32_t multiplayer;
		char description[80];
		char date[64];
		uint16_t picture[64][64];
		int32_t partyCount;
		SaveMember party[8];
	};
	static_assert(sizeof(SaveSlot) == 0x225C);

	struct SavePreview
	{
		int32_t occupied;
		int32_t multiplayer;
		char description[80];
		char date[64];
		uint32_t picture[256][256];
		ProcessedFrame* texture;
		int32_t partyCount;
		SaveMember party[8];
	};
	static_assert(sizeof(SavePreview) == 0x40260);

	#pragma pack(pop)

	// msghdr.h
	#pragma pack(push, 4)
	struct MsgHeader
	{
		int32_t id;
		int32_t offset;
		uint32_t bytes;
	};
	static_assert(sizeof(MsgHeader) == 0xC);

	#pragma pack(pop)

	inline constexpr int SaveVersion = 201;

	// Validate an offset/length pair before using it to address a PAK buffer.
	constexpr bool ContainsEntry(size_t bytes, const PakEntry& entry)
	{
		if (entry.offset < 0 || entry.length < 0)
			return false;
		const auto start = static_cast<size_t>(entry.offset);
		return start <= bytes && static_cast<size_t>(entry.length) <= bytes - start;
	}
}
