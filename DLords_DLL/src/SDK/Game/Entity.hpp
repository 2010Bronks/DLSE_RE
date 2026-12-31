#pragma once
#include <cstddef>
#include <stdint.h>

// Steam 1.60M.R5, Win32. Explicit padding keeps the native offsets under pack(1).
#pragma pack(push, 1)
static_assert(sizeof(void*) == 4);
static_assert(sizeof(vector3) == 12);
static_assert(sizeof(m3x3_t) == 36);
static_assert(sizeof(dl_item_t) == 0x30);

// Paired field aliases retain older SDK names at their original offsets.
// Prefer the first spelling when both are available.

// SDK display values. The engine stores a low 16-bit index and high flag bits.
enum EObjtype : uint8_t
{
	NOTYPE = 0,
	MONSTER = 1,
	ATTACH = 2,
	MISSILE = 3,
	PROP = 4,
	ITEM = 5,
	BSP = 6,
	WHEEL = 7,
};

static const std::string ObjTypeToStr(EObjtype num)
{
#define PACKET_NUM_CASE(name) case EObjtype::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(NOTYPE);
		PACKET_NUM_CASE(BSP);
		PACKET_NUM_CASE(MISSILE);
		PACKET_NUM_CASE(WHEEL);
		PACKET_NUM_CASE(PROP);
		PACKET_NUM_CASE(ATTACH);
		PACKET_NUM_CASE(MONSTER);
		PACKET_NUM_CASE(ITEM);

		default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum EObjectIdMask : uint32_t
{
	OBJID_INDEX = 0xffff,
	OBJID_MISSILE = 0x02000000,
	OBJID_SHIPWHEEL = 0x04000000,
	OBJID_PROP = 0x08000000,
	OBJID_ATTACH = 0x10000000,
	OBJID_MONSTER = 0x20000000,
	OBJID_ITEM = 0x40000000,
	OBJID_BSP = 0x80000000,
};

struct objid_t
{
	uint16_t id;
	uint16_t flags;

	constexpr uint32_t GetValue() const
	{
		return id | (static_cast<uint32_t>(flags) << 16);
	}

	constexpr EObjtype GetType() const
	{
		switch (GetValue() & 0xFE000000u)
		{
		case OBJID_MONSTER: return MONSTER;
		case OBJID_ATTACH: return ATTACH;
		case OBJID_MISSILE: return MISSILE;
		case OBJID_PROP: return PROP;
		case OBJID_ITEM: return ITEM;
		case OBJID_BSP: return BSP;
		case OBJID_SHIPWHEEL: return WHEEL;
		default: return NOTYPE;
		}
	}
};
static_assert(sizeof(objid_t) == 4);
static_assert(offsetof(objid_t, id) == 0);

enum EMonsterSoundGroup : int
{
	MONSND_MOVE = 0,
	MONSND_IDLE = 1,
	MONSND_WOUND = 2,
	MONSND_DEATH = 3,
	MONSND_FIGHT = 4,
	MONSND_SPELL = 5,
	MONSND_BREATH = 8,
	MONSND_GAZE = 9,
	MONSND_NUMOF = 16,
};

struct dl_sound_group_t
{
	int8_t count;	// 0..3
	int8_t delay;	// cooldown scale in seconds
	int16_t timer;	// shared by actors using this cached definition
	int16_t sound[3];
};
static_assert(sizeof(dl_sound_group_t) == 0xA);

struct dl_monster_sound_t
{
	int32_t id;
	char name[20];
	dl_sound_group_t groups[MONSND_NUMOF];
};
static_assert(sizeof(dl_monster_sound_t) == 0xB8);
static_assert(offsetof(dl_monster_sound_t, groups) == 0x18);
static constexpr auto dl_monster_sound_t_size = sizeof(dl_monster_sound_t);

enum EMonsterRecordFlags : uint32_t
{
	MONREC_HAIR = 0x00000001,
	MONREC_SHORTHAIR = 0x00000002,
	MONREC_RUN = 0x00000008,
	MONREC_FIXED = 0x00000020,
	MONREC_INVISIBLE = 0x00000040,
	MONREC_FLY = 0x00000100,
	MONREC_MOUNT = 0x00000200,
	MONREC_TRANSLUCENT = 0x00000400,
	MONREC_SWIM = 0x00000800,
	MONREC_EYES = 0x00001000,
	MONREC_AMPHIBIAN = 0x00002000,
	MONREC_WARSHIP = 0x00004000,
	MONREC_HUNTER = 0x00008000,
	MONREC_RAFT = 0x00010000,
	MONREC_FLIER = 0x00020000,
	MONREC_HIGHFLIER = 0x00040000,
	MONREC_ENTRY = 0x00080000,
	MONREC_FAUNA = 0x00100000,
	MONREC_KEEP = 0x00400000,
	MONREC_NOTARGET = 0x00800000,
};

struct dl_monster_candidate_t
{
	int8_t selectionGroup;       // 0 = unused
	int8_t chance;
	int16_t itemOrAttackId;
};
static_assert(sizeof(dl_monster_candidate_t) == 4);

// MonRec (D6MONS). Pointer fields are live cache entries.
struct dl_monster_t
{
	char name[22]; 		// 21 chars max + 1 NUL
	int16_t creatureType; 	// 16 types, 0..15
	int16_t npcProfileId; 	// D6NPC profile ID
	int16_t sex;		// 0 = male, 1 = female
	int16_t raceBodyProfile;	// clan
	int16_t legacyWwRoleId;	// W&W role, can't find consumer in dlords
	int16_t alignment;	// 0 = evil, 50 = neutral, 100 = good
	union { int16_t alignType; int16_t unknown022; };	// source label only
	int16_t objectWeight;	// knockback weight
	int16_t verticalExtent;	// height override
	int32_t moveSpeed;	// base speed, scaled by difficulty
	int16_t strength;
	int16_t intellect;
	int16_t dexterity;
	int16_t agility;
	int16_t vitality;	// air = 10 + 2 * vitality
	int16_t honor;
	int16_t legacyWwWill;	// W&W will, no known Steam use
	int16_t legacyWwPresence;	// W&W presence, no known Steam use
	uint8_t reserved03C[16];	// seems unused
	int16_t proMagic;
	int16_t proFire;
	int16_t proPetrify;
	int16_t proPoison;
	int16_t proIce;
	int16_t proGas;
	int16_t legacyWwResistances[10];	// W&W resistances, no known Steam use
	int32_t level;			// monster level and HP roll count
	int32_t hpRollRange;
	int32_t hpBase;
	union { int16_t maxFatigue; int16_t unknown078; };	// source label only
	int16_t attackRating;
	int16_t parryRating;
	union { int16_t armorRating; int16_t shieldRating; };
	int16_t legacyMonsterSkill;	// W&W combat skill, no known Steam use
	int16_t goreEffectType;		// 0 = blood, 1 = bone, 2 = slime, 3 = W&W green blood
	int16_t legacyAnimSetA;		// W&W animation set
	int16_t legacyAnimSetB;		// W&W animation set
	int16_t legacyShadowId;		// W&W shadow ID
	int16_t verticalNavClearance;	// flight/navigation clearance
	union { int16_t swimDepth; int16_t unknown08C; };		// source label only, Steam use unconfirmed
	int16_t requiredEnchantRating;	// W&W weapon enchant
	int16_t primarySpecialId;	// spell/action ID (1-145)
	int16_t secondarySpecialId;	// spell/action ID (1-145)
	int32_t primarySpecialRange;	// 0 = 32768
	int32_t footprintRadius;	// horizontal collision radius, 0 = model default
	int32_t xpReward;
	int16_t requiredTargetQFlag;	// player QFlag index, 0 = no requirement
	int16_t treasureTableId;
	union { int16_t stealTreasureTableId; int16_t treasureTableId2; };
	int16_t reserved0A6;		// unused, always 0
	dl_trtable_t* pTreasureTable;
	union { dl_trtable_t* pStealTreasureTable; dl_trtable_t* pTreasureTable2; };
	int16_t modelId;
	int16_t modelAuxB2;		// model 25 texture variant selector
	int16_t modelAuxB4;		// model 25 companion texture variant
	int16_t legacyOverlayB6;	// W&W model overlay 2
	int16_t legacyOverlayB8;	// W&W model overlay 3
	int16_t legacyOverlayBA;	// W&W model overlay 4
	dl_monster_candidate_t candidates[16]; // runtime item/attack selection entries
	uint16_t resourceCapacities[6];	// starting/max spell resource pools
	uint8_t actionIds[16];		// spell/action IDs, 0 = unused, 1-145 valid
	int8_t normalFightEnabled;	// !=0 enables ordinary melee attacks
	int8_t spellChance;		// chance to use actionIds list
	int8_t jumpPounceChance;	// forward jump/pounce chance
	int8_t primarySpecialChance;	// chance to use primarySpecialId
	int8_t secondarySpecialChance;	// chance to use secondarySpecialId
	int8_t stealChance;		// thief steal attempt chance
	int8_t blockChance;
	int8_t strafeChance;
	int8_t backstepChance;
	int8_t flightStateBias;		// probability bias for takeoff/landing
	uint8_t reserved122[6];		// unknown, always 0
	int32_t actionDelay;
	int32_t secondarySpecialRange;	// 0 = 32768
	uint32_t flags;			// EMonsterRecordFlags
	uint8_t reserved134[8];		// unknown, always 0
	int32_t packRollCount;		// encounter size dice
	int32_t packRollRange;		// sides per encounter size die
	int32_t packBase;		// flat encounter size bonus
	int16_t chainThreshold;		// base chance, adjusted by encounter strength in genenc.c
	int16_t nextMonsterId;		// next D6MONS.DAT monster ID
	int16_t alternateNextMonsterId;	// alternate next ID, 50% selection
	int16_t monsterSoundProfileId;	// D6MONSND.DAT ID
	dl_monster_sound_t* pMonSnd;	// shared mutable sound profile in RAM
};
static_assert(offsetof(dl_monster_t, alignType) == 0x022);
static_assert(offsetof(dl_monster_t, maxFatigue) == 0x078);
static_assert(offsetof(dl_monster_t, swimDepth) == 0x08C);
static_assert(sizeof(dl_monster_t) == 0x154);
static_assert(offsetof(dl_monster_t, creatureType) == 0x016);
static_assert(offsetof(dl_monster_t, npcProfileId) == 0x018);
static_assert(offsetof(dl_monster_t, moveSpeed) == 0x028);
static_assert(offsetof(dl_monster_t, proMagic) == 0x04C);
static_assert(offsetof(dl_monster_t, proGas) == 0x056);
static_assert(offsetof(dl_monster_t, level) == 0x06C);
static_assert(offsetof(dl_monster_t, attackRating) == 0x07A);
static_assert(offsetof(dl_monster_t, treasureTableId) == 0x0A2);
static_assert(offsetof(dl_monster_t, pTreasureTable) == 0x0A8);
static_assert(offsetof(dl_monster_t, modelId) == 0x0B0);
static_assert(offsetof(dl_monster_t, candidates) == 0x0BC);
static_assert(offsetof(dl_monster_t, resourceCapacities) == 0x0FC);
static_assert(offsetof(dl_monster_t, actionIds) == 0x108);
static_assert(offsetof(dl_monster_t, actionDelay) == 0x128);
static_assert(offsetof(dl_monster_t, flags) == 0x130);
static_assert(offsetof(dl_monster_t, packRollCount) == 0x13C);
static_assert(offsetof(dl_monster_t, chainThreshold) == 0x148);
static_assert(offsetof(dl_monster_t, nextMonsterId) == 0x14A);
static_assert(offsetof(dl_monster_t, monsterSoundProfileId) == 0x14E);
static_assert(offsetof(dl_monster_t, pMonSnd) == 0x150);

enum EObjectExtension : int
{
	OEXT_BOX = 0,
	OEXT_ITEM = 2,
	OEXT_MONSTER = 3,
};

struct dl_object_contents_t
{
	int32_t items[10];
	vector3 offsets[10];
};
static_assert(sizeof(dl_object_contents_t) == 0xA0);

struct dl_object_monster_t
{
	int32_t index;
	vector3 offset;
};

struct dl_object_unk_t
{
	union { int32_t index; int32_t objId; };
	union { int32_t type; int32_t slotType; };	// EObjectExtension
	union
	{
		char pad1[160]{};
		dl_item_t item;
		dl_object_contents_t contents;
		dl_object_monster_t monster;
	};
};
using dl_object_ext_t = dl_object_unk_t;
static_assert(sizeof(dl_object_ext_t) == 0xA8);
static_assert(offsetof(dl_object_ext_t, contents) == 8);

// PropRec (events.h)
struct dl_prop_t
{
	char name[22];
	int16_t objectType;
	int16_t alternateType;
	int16_t state;
	int32_t model;
	uint32_t flags;
	float radius;
	float height;
	float weight;
	int16_t replacement;
	int16_t effect;
	int16_t soundId;
	int16_t unk036;
	int32_t soundRate;
	int16_t emitter;
	int16_t unk03E;
};
static_assert(sizeof(dl_prop_t) == 0x40);
static_assert(offsetof(dl_prop_t, model) == 0x01C);
static_assert(offsetof(dl_prop_t, radius) == 0x024);
static_assert(offsetof(dl_prop_t, soundId) == 0x034);

enum EObjectAttachmentFlags : uint16_t
{
	OBJATTACH_ACTIVE = 0x0001,
	OBJATTACH_HIDDEN = 0x0002,
};

struct dl_object_t;

// ObjAttachment (graphobj.h)
struct attach_slot_t
{
	union { uint16_t flags; int16_t isAttached; };
	uint8_t pad002[2];
	dl_object_t* pObj;
	union { uint32_t objID; int32_t attachmentFlags; };
};
static_assert(sizeof(attach_slot_t) == 0xC);
static_assert(offsetof(attach_slot_t, pObj) == 0x004);
static_assert(offsetof(attach_slot_t, objID) == 0x008);

// ObjectLight (graphobj.h)
struct dl_object_light_t
{
	vector3 position;
	float base[5];
	float jitter[5];
};
static_assert(sizeof(dl_object_light_t) == 0x34);

// HandTrail (graphobj.h)
struct dl_hand_trail_t
{
	int32_t index;
	int32_t frames;
	uint32_t alpha;
	uint32_t active;
	vector3 start[32];
	vector3 end[32];
	uint32_t remaining[32];
	uint16_t flags;
	uint16_t unk392;
};
static_assert(sizeof(dl_hand_trail_t) == 0x394);

// CollGrid (grancoll.h)
struct dl_coll_grid_t
{
	int32_t width;
	int32_t depth;
	int32_t originX;
	int32_t originZ;
	float** heights;
	uint8_t** blocked;
};
static_assert(sizeof(dl_coll_grid_t) == 0x18);

enum EObjectFlags : uint32_t
{
	OBJF_NOPHYSICS = 0x0001,
	OBJF_SELECT = 0x0002,
	OBJF_DEEPHULL = 0x0004,
	OBJF_LATCHED = 0x0008,
	OBJF_SKIPPHYSICS = 0x0010,
	OBJF_FIXED = 0x0020,
	OBJF_STACKED = 0x0040,
	OBJF_STATIC = 0x0080,
	OBJF_POINTLIT = 0x0100,
	OBJF_QUEUED = 0x0200,
	OBJF_ALPHA = 0x0400,
	OBJF_SHADOW = 0x0800,
	OBJF_IMPULSE = 0x2000,
	OBJF_SMASHED = 0x4000,
	OBJF_GRASS = 0x8000,
	OBJF_DRAWLAST = 0x10000,
	OBJF_FRONTONLY = 0x20000,
	OBJF_LOCKED = 0x40000,
	OBJF_NOSHADOW = 0x80000,
	OBJF_NOSIGHT = 0x100000,
	OBJF_NOENTITY = 0x200000,
};

enum EObjectPhysicsFlags : uint16_t
{
	PHYSF_ONGROUND = 0x01,
	PHYSF_JUMPING = 0x02,
	PHYSF_JUMP = 0x04,
	PHYSF_WALL = 0x08,
	PHYSF_FLOATING = 0x10,
	PHYSF_SLOPE = 0x20,
	PHYSF_JUMPUP = 0x40,
	PHYSF_ENTITY = 0x80,
	PHYSF_JUMPFALL = 0x0100,
	PHYSF_LEAP = 0x0200,
	PHYSF_LEAPING = 0x0400,
	PHYSF_LANDED = 0x0800,
	PHYSF_CLIMBLEDGE = 0x1000,
	PHYSF_CLIMBUP = 0x2000,
	PHYSF_CLIMBDOWN = 0x4000,
	PHYSF_DODGE = 0x8000,
};

enum EObjectTypeFlags : uint32_t
{
	OBJTYPE_PROP = 0,
	OBJTYPE_TREE = 1,
	OBJTYPE_MONSTER = 2,
	OBJTYPE_ITEM = 4,
	OBJTYPE_EFFECT = 8,
	OBJTYPE_STATE = 0x10,
	OBJTYPE_NOSAVE = 0x20,
};

enum EGraphObjectKind : uint8_t
{
	GRAPHOBJ_MODEL = 0,
	GRAPHOBJ_SPRITE = 1,
	GRAPHOBJ_PMODEL = 2,
	GRAPHOBJ_SPRITEGROUP = 2,
};

enum EEnchantFlags : uint32_t
{
	ENCHANTF_RUNESTRIKE = 0x0002,
	ENCHANTF_RUNEARMOR = 0x0200,
	ENCHANTF_RESIST = 0x1000,
	ENCHANTF_FIREPROOF = 0x2000,
	ENCHANTF_SANCTUARY = 0x10000,
	ENCHANTF_RESIST_FIRE = 0x01000000,
	ENCHANTF_RESIST_ICE = 0x02000000,
	ENCHANTF_RESIST_PETRIFY = 0x04000000,
	ENCHANTF_SHIELD_BLUE = 0x08000000,
	ENCHANTF_SHIELD_RED = 0x10000000,
	ENCHANTF_SHIELD_GOLD = 0x20000000,
};

enum EActorStatus : int16_t
{
	ACTOR_STATUS_OK = 0,
	ACTOR_STATUS_UNCONSCIOUS = 1,
	ACTOR_STATUS_STONE = 2,
	ACTOR_STATUS_DEAD = 3,
	ACTOR_STATUS_ASH = 4,
	ACTOR_STATUS_NUMOF = 5,
};

// ModelVertex (granmodl.h)
struct dl_model_vertex_t
{
	vector3 position;
	vector3 normal;
	float u;
	float v;
};
static_assert(sizeof(dl_model_vertex_t) == 0x20);

// ModelMeshBounds (granmodl.h)
struct dl_model_bounds_t
{
	vector3 mins;
	vector3 maxs;
	vector3 center;
	float radius;
};
static_assert(sizeof(dl_model_bounds_t) == 0x28);

// ModelPartPose (granmodl.h)
struct dl_model_part_pose_t
{
	granny_model_instance* instance;
	granny_world_pose* worldPose;
	dl_model_vertex_t** vertices;
	float clock;
	dl_model_bounds_t* meshBounds;
	vector3 mins;
	vector3 maxs;
	vector3 center;
	float radius;
};
static_assert(sizeof(dl_model_part_pose_t) == 0x3C);
static_assert(offsetof(dl_model_part_pose_t, meshBounds) == 0x010);
static_assert(offsetof(dl_model_part_pose_t, radius) == 0x038);

// ModelAnimEvent (granmodl.h)
struct dl_model_anim_event_t
{
	float triggerTime;
	float duration;
	int16_t sound;
	int16_t effect;
	uint16_t flags;
	uint8_t pad00E[2];
};
static_assert(sizeof(dl_model_anim_event_t) == 0x10);

// RecentAnimEvent (granmodl.h)
struct dl_recent_anim_event_t
{
	int16_t code;
	uint8_t pad002[2];
	double expires;
};
static_assert(sizeof(dl_recent_anim_event_t) == 0xC);
static_assert(offsetof(dl_recent_anim_event_t, expires) == 0x004);

// ModelInstance (granmodl.h)
struct dl_model_instance_t
{
	uint32_t owner;
	int16_t dakModelIndex;
	uint8_t pad006[2];
	int32_t partCount;
	dl_model_part_pose_t* parts;
	float scale;
	int16_t opacityLevel;
	int16_t fadeLevel;
	vector3 pos;
	vector3 rot;
	m3x3_t rotMat;

	int16_t baseSlot;
	int16_t nextSlot;
	int16_t partSlot;
	int16_t partLoopSlot;
	int16_t animations[8];
	int16_t controlKinds[8];
	float controlWeights[8];
	float startTimes[8];
	float blendTimes[8];
	int16_t controlFlags[8];
	granny_control* controls[8];
	int16_t transition;

	uint8_t pad10E[2];
	dl_model_anim_event_t events[8][8];
	float previousTimes[8];
	uint8_t unk530[108];
	int16_t recentCount;
	uint8_t pad59E[2];
	dl_recent_anim_event_t recent[10];

	int16_t materialCount;
	int16_t materials[9];
	int32_t lodState;
	vector3 shadowLight;
	float unk63C;
	uint8_t lightingMode;
	uint8_t pad641[3];
	float speed;
	float baseSpeed;
	uint8_t mirror;
	uint8_t pad64D[3];
	int32_t noRayHit;
};
static_assert(sizeof(dl_model_instance_t) == 0x654);
static_assert(offsetof(dl_model_instance_t, parts) == 0x00C);
static_assert(offsetof(dl_model_instance_t, baseSlot) == 0x054);
static_assert(offsetof(dl_model_instance_t, controls) == 0x0EC);
static_assert(offsetof(dl_model_instance_t, events) == 0x110);
static_assert(offsetof(dl_model_instance_t, previousTimes) == 0x510);
static_assert(offsetof(dl_model_instance_t, recent) == 0x5A0);
static_assert(offsetof(dl_model_instance_t, materialCount) == 0x618);
static_assert(offsetof(dl_model_instance_t, speed) == 0x644);
static_assert(offsetof(dl_model_instance_t, noRayHit) == 0x650);

// GraphObj (graphobj.h)
struct dl_object_t
{
	uint8_t kind;	// EGraphObjectKind
	uint8_t pad001[3];
	dl_object_t* pNextObj;
	vector3 pos;
	vector3 rot;
	int32_t frame;
	int16_t bspXTile;
	int16_t bspZTile;
	union { int32_t leaf; int32_t bspObjId; };
	union { int16_t area; int16_t bspLeafId; };
	uint8_t pad02E[2];
	m3x3_t rotMat;

	uint32_t iFlags;	// EObjectFlags
	dl_object_t* pAltNext;
	int32_t altLeaf;
	union { int16_t altArea; int16_t bspLeafId2; };
	uint8_t pad062[2];
	vector3 collBase;
	attach_slot_t* pAttaches[16];

	int32_t type;	// EObjectTypeFlags
	union { objid_t objID; uint32_t rawObjID; };
	// legacy SDK name retained for Events.cpp
	union { float velocity; float fScaledFrametimeSec; };
	uint16_t physFlags;	// EObjectPhysicsFlags
	uint8_t visible;
	uint8_t pad0BF;
	dl_object_t* pPrev;
	dl_object_t* pNext;
	dl_object_t* pLink;
	dl_object_t* pPushNext;
	dl_object_t* pParent;
	union { int16_t savedAnimation; int16_t animNum; };	// base animation saved by granny.c, -1 if absent
	uint8_t pad0D6[2];
	dl_object_ext_t* pExt;
	union { int16_t emitter; int16_t corpseEffectId; };
	uint8_t pad0DE[2];
	dl_model_instance_t* model;
	dl_model_instance_t* closedModel;
	dl_model_instance_t* openModel;
	dl_model_instance_t* unk0EC;

	float radius;
	float height;
	float boundRadius;
	vector3 boundCenter;
	dl_object_light_t* pLight;
	vector3 impulse;
	float impulseSpeed;
	dl_hand_trail_t* pTrail;
	float diffuse;
	float specular;
	float ambientScale;
	vector3 mins;
	vector3 maxs;
	dl_coll_grid_t* pFootprint;
	union { uint32_t ignoreObjID; uint32_t ownerObjID; };	// collision exclusion in obj_phys.c
};
static_assert(sizeof(dl_object_t) == 0x14C);
static_assert(offsetof(dl_object_t, pNextObj) == 0x004);
static_assert(offsetof(dl_object_t, rotMat) == 0x030);
static_assert(offsetof(dl_object_t, collBase) == 0x064);
static_assert(offsetof(dl_object_t, pAttaches) == 0x070);
static_assert(offsetof(dl_object_t, objID) == 0x0B4);
static_assert(offsetof(dl_object_t, velocity) == 0x0B8);
static_assert(offsetof(dl_object_t, visible) == 0x0BE);
static_assert(offsetof(dl_object_t, pParent) == 0x0D0);
static_assert(offsetof(dl_object_t, pExt) == 0x0D8);
static_assert(offsetof(dl_object_t, model) == 0x0E0);
static_assert(offsetof(dl_object_t, radius) == 0x0F0);
static_assert(offsetof(dl_object_t, mins) == 0x12C);
static_assert(offsetof(dl_object_t, maxs) == 0x138);
static_assert(offsetof(dl_object_t, pFootprint) == 0x144);

enum dl_entity_flags : uint32_t
{
	MONF_PEACEFUL = 0x00000001,
	MONF_RUN = 0x00000002,
	MONF_HURRY = 0x00000004,
	MONF_IGNORE = 0x00000008,
	MONF_DESTNAV = 0x00000010,
	MONF_GUARD = 0x00000020,
	MONF_INVULNERABLE = 0x00000040,
	MONF_INANIMATE = 0x00000080,
	MONF_ENTRY = 0x00000100,
	MONF_FLIER = 0x00000200,
	MONF_HIGHFLIER = 0x00000400,
	MONF_FALLING = 0x00000800,
	MONF_HARDCRUSH = 0x00001000,
	MONF_SAFETALK = 0x00002000,
	MONF_TALKANIM = 0x00004000,
	MONF_APPROACH = 0x00008000,
	MONF_KEEP = 0x00010000,
	MONF_RIDING = 0x00020000,
	MONF_FELL = 0x00040000,
	MONF_CRUSHED = 0x00080000,
	MONF_VANISHED = 0x00100000,
	MONF_VANISHING = 0x00200000,
	MONF_FADEOUT = 0x00400000,
	MONF_HIDDEN = 0x00800000,
	MONF_INVISIBLE = 0x01000000,
	MONF_HIDING = 0x02000000,
	MONF_GENENC = 0x04000000,
	MONF_SUMMONED = 0x08000000,
	MONF_FAUNA = 0x10000000,
	MONF_NETMOVE = 0x20000000,
	MONF_SKIPANIM = 0x40000000,
	MONF_LATCHED = 0x80000000,

	// Existing SDK names retained as bit aliases.
	RAISE_SHIELD = MONF_LATCHED,
	HURT_FROM_FALL = MONF_HARDCRUSH,
	HURT_FROM_ENEMY = MONF_CRUSHED,
	GHOST = MONF_VANISHED,
};

enum EMotionFlags : uint16_t
{
	MOTION_WASFLYING = 0x0002,
	MOTION_JUMP = 0x0004,
	MOTION_UNDERWATER = 0x0008,
	MOTION_WATER = 0x0010,
	MOTION_FLY = 0x0020,
	MOTION_NOGRAVITY = 0x0040,
	MOTION_DESCEND = 0x0080,
	MOTION_HOLDBREATH = 0x0100,
	MOTION_PROPEL = 0x0200,
	MOTION_CRASH = 0x0400,
	MOTION_CRASHED = 0x0800,
	MOTION_LADDER = 0x1000,
	MOTION_ONLADDER = 0x2000,
	MOTION_WASLADDER = 0x4000,
};

enum EAttackFlags : uint16_t
{
	ATTACKF_GIANTSTRIKE = 0x0001,
	ATTACKF_2NDWEAPON = 0x0002,
};

enum EMonsterMode : int16_t
{
	MODE_GUARD = -1,
	MODE_READY = 0,
	MODE_MOVE = 1,
	MODE_FIGHT = 2,
	MODE_SPELL = 3,
	MODE_USE = 4,
	MODE_BLOCK = 5,
	MODE_WOUND = 6,
	MODE_DEATH = 7,
	MODE_DIDDLEA = 8,
	MODE_DIDDLEB = 9,
	MODE_STEAL = 10,
	MODE_TALK = 11,
	MODE_WAIT = 12,
	MODE_HOLD = 13,
	MODE_ENTRY = 14,
	MODE_GIVE = 15,
	MODE_DISARM = 16,
	MODE_SUSPEND = 17,
	MODE_REST = 18,
};

enum EMonsterAction : int16_t
{
	ACTION_SPELL = 16,
	ACTION_USE = 17,
	ACTION_CAMP = 18,
	ACTION_TRADE = 19,
	ACTION_FIGHT = 21,
	ACTION_NONE = 22,
	ACTION_HIDE = 25,
	ACTION_BITE = 29,
	ACTION_LATCH = 30,
	ACTION_GIVE = 31,
	ACTION_ATTACH = 32,
	ACTION_TALK = 33,
	ACTION_STEAL = 34,
	ACTION_DISARM = 36,
	ACTION_DETACH = 38,
	ACTION_TRAIN = 58,
	ACTION_SPECOP = 70,
	ACTION_WIZARDEYE = 71,
	ACTION_SMASH = 74,
	ACTION_FIREGUN = 75,
	ACTION_BLOCK = 76,
};

// PCMount (d6pc.h)
struct dl_mount_t
{
	union { int16_t owner; int16_t id; };
	union { int8_t capacity; int8_t count; };
	uint8_t queued;
	uint8_t steering;
	uint8_t pad005;
	int16_t seats[6];
};
static_assert(sizeof(dl_mount_t) == 0x12);
static_assert(offsetof(dl_mount_t, seats) == 6);

// Legacy SDK helper. Keep separate from NPCRec and live script buffers.
struct dl_npc_code_t
{
	int size;
	int unk2;
};

enum ENpcFlags : uint32_t
{
	NPCF_GREETENEMY = 0x01,
	NPCF_NOSTOP = 0x02,
	NPCF_INVULNERABLE = 0x04,
	NPCF_NOSELECT = 0x08,
};

enum ENpcAction : int16_t
{
	ACT_ATTACK = 0,
	ACT_EXIT = 1,
	ACT_USE = 2,
	ACT_STEAL = 3,
	ACT_GIVEITEM = 4,
	ACT_SELLITEM = 5,
	ACT_BUYITEM = 6,
	ACT_GIVEGOLD = 7,
	ACT_REPLY = 8,
	ACT_TALK = 9,
	ACT_MSGRETURN = 10,
	ACT_ALONE = 11,
	ACT_INITTALK = 12,
	ACT_DONETALK = 13,
	ACT_DONETRADE = 14,
	ACT_FREE4 = 15,
	ACT_NUMOF = 16,
};

enum ENpcLocalAction : int16_t
{
	LOCACT_DELAY = 0,
	LOCACT_GREET = 1,
};

// NPCRec is the table record. dl_npc_t holds the running script state.
struct dl_npc_record_t
{
	char name[24];
	int32_t gold;
	int16_t inventoryRule;
	int16_t npcInvSize;
	int16_t sellPercent;
	int16_t stealInventory;
};
static_assert(sizeof(dl_npc_record_t) == 0x24);

struct dl_npc_action_t
{
	int16_t pc;
	int16_t type;
	int16_t codex;
	int16_t value;
	int16_t key;
	char* str;
};
static_assert(sizeof(dl_npc_action_t) == 0xE);
static_assert(offsetof(dl_npc_action_t, str) == 0xA);

struct dl_npc_event_t
{
	int16_t pc;
	int16_t type;
	int16_t codex;
	int32_t delay;
	int32_t unk00A;
	int32_t unk00E;
};
static_assert(sizeof(dl_npc_event_t) == 0x12);
static_assert(offsetof(dl_npc_event_t, delay) == 6);

// NPC (npc.h)
struct dl_npc_t
{
	char name[24];
	union { int32_t actor; int32_t entity_id; };
	union { int32_t npcId; int32_t npc_mon_id; };
	union { uint32_t flags; int32_t behaviorFlags; };	// ENpcFlags
	int32_t gold;
	int16_t flag[32];
	int32_t counters[8][8];	// [player][counter]
	int32_t timers[4];	// milliseconds

	union { int8_t npcState; uint8_t busyState; };
	int8_t enemy;
	uint8_t tradeFlag;
	uint8_t unk17B;
	union { int16_t inventoryRule; int16_t treasure_table_id_1; };
	union { int16_t stealInventory; int16_t treasure_table_id_2; };
	union { int16_t npcInvSize; int16_t stockLimit; int16_t max_drop_items; };
	uint8_t pad182[2];
	union { int32_t* pItemValues; int32_t* pSellPrice; };
	dl_item_t* pItems;
	int16_t wanted[8];
	union { int16_t pricePercent; int16_t sell_price_multiplier; };
	int16_t sellPercent;

	void* pCodeBuf;
	void* pStringBuf;
	char* pRspBuf;
	int32_t linked;
	union { int32_t aloneTime; int32_t frametime; };
	uint8_t link[8];
	int8_t leaving[8];
	int8_t value[8];
	int32_t timer[8];

	int32_t encRange;
	int32_t byeRange;
	int32_t seconds;
	int16_t faceYaw;
	uint8_t pad1FA[2];
	int32_t goodbyeCount;
	int8_t goodbye[8];

	int32_t lexiOpCount;
	int32_t lexiOp[16];
	uint16_t lexiOpPC[16];

	int32_t trainOpCount;
	int32_t trainOp[25];
	uint16_t trainOpPC[25];
	uint16_t trainOpLevel[25];
	uint16_t trainOpPrice[25];

	int16_t onact[16];	// indexed by ENpcAction

	uint8_t pad38A[2];
	int32_t storedCount;
	dl_npc_action_t storedQueue[16];
	int32_t actionCount;
	dl_npc_action_t actionQueue[16];
	int32_t localCount;
	dl_npc_event_t localQueue[16];
	int32_t unk678;
	void* pBuffer;
};
static_assert(sizeof(dl_npc_t) == 0x680);
static_assert(offsetof(dl_npc_t, flag) == 0x028);
static_assert(offsetof(dl_npc_t, counters) == 0x068);
static_assert(offsetof(dl_npc_t, timers) == 0x168);
static_assert(offsetof(dl_npc_t, npcState) == 0x178);
static_assert(offsetof(dl_npc_t, inventoryRule) == 0x17C);
static_assert(offsetof(dl_npc_t, pItemValues) == 0x184);
static_assert(offsetof(dl_npc_t, pItems) == 0x188);
static_assert(offsetof(dl_npc_t, wanted) == 0x18C);
static_assert(offsetof(dl_npc_t, pCodeBuf) == 0x1A0);
static_assert(offsetof(dl_npc_t, link) == 0x1B4);
static_assert(offsetof(dl_npc_t, timer) == 0x1CC);
static_assert(offsetof(dl_npc_t, lexiOp) == 0x20C);
static_assert(offsetof(dl_npc_t, lexiOpPC) == 0x24C);
static_assert(offsetof(dl_npc_t, trainOp) == 0x270);
static_assert(offsetof(dl_npc_t, trainOpPC) == 0x2D4);
static_assert(offsetof(dl_npc_t, trainOpLevel) == 0x306);
static_assert(offsetof(dl_npc_t, trainOpPrice) == 0x338);
static_assert(offsetof(dl_npc_t, onact) == 0x36A);
static_assert(offsetof(dl_npc_t, storedQueue) == 0x390);
static_assert(offsetof(dl_npc_t, actionQueue) == 0x474);
static_assert(offsetof(dl_npc_t, localQueue) == 0x558);
static_assert(offsetof(dl_npc_t, pBuffer) == 0x67C);

// combat3.c stores both a possession owner and a separate time limit.
enum EStatusSlot : int
{
	AFFLICT_ASLEEP = 0,
	AFFLICT_AFRAID = 1,
	AFFLICT_SILENCED = 2,
	AFFLICT_PARALYZED = 3,
	AFFLICT_BLIND = 4,
	AFFLICT_INSANE = 5,
	AFFLICT_POISONED = 6,
	AFFLICT_ILL = 7,
	AFFLICT_CHARMED = 8,
	AFFLICT_DISEASED = 9,
	AFFLICT_CURSED = 10,
	AFFLICT_POSSESSED = 11,
	AFFLICT_FROZEN = 12,
	AFFLICT_VINED = 13,
	AFFLICT_KNOCKBACK = 14,
	AFFLICT_POSSESSTIME = 15,
	AFFLICT_NUMOF = 16,

	// Legacy SDK indices. Use AFFLICT_* for Steam semantics.
	ESS_PetrifyA = 0,
	ESS_FearA = 1,
	ESS_Weakness = 2,
	ESS_PetrifyB = 3,
	ESS_Disease = 4,
	ESS_Blindness = 5,
	ESS_Poison = 6,
	ESS_Paralyze = 7,
	ESS_FearB = 8,
	ESS_Stun = 9,
	ESS_Slow = 10,
	ESS_CharmA = 11,
	ESS_InvisibilityA = 12,
	ESS_InvisibilityB = 13,
	ESS_Unused = 14,
	ESS_CharmB = 15,
	ESS_Max = AFFLICT_NUMOF
};

enum EPathExclusion : uint32_t
{
	PATHEXCL_LAND = 1,
	PATHEXCL_WATER = 2,
	PATHEXCL_GROUND = 4,
	PATHEXCL_HEIGHT = 8,
};

// PathRequest (path.h)
struct dl_path_request_t
{
	vector3 next;
	float range;
	vector3 lastDest;
	float lastDestRadius;
	vector3 dest;
	float destRadius;
	dl_object_t* pObstacle;
	vector3 obstaclePosition;
	int32_t timer;
	int32_t waitTime;
	int16_t destNav;
	int16_t lastNav;
	int16_t destTnav;
	int16_t lastTnav;
	int16_t linkNav;
	int16_t waitNav;
};
static_assert(sizeof(dl_path_request_t) == 0x54);
static_assert(offsetof(dl_path_request_t, dest) == 0x020);
static_assert(offsetof(dl_path_request_t, pObstacle) == 0x030);
static_assert(offsetof(dl_path_request_t, timer) == 0x040);
static_assert(offsetof(dl_path_request_t, waitNav) == 0x052);

// TimedStatus (monster.h)
struct dl_timed_status_t
{
	int16_t code;
	int16_t strength;
	uint32_t duration;
};
static_assert(sizeof(dl_timed_status_t) == 0x8);

// RadiusEffect (monster.h)
struct dl_radius_effect_t
{
	int32_t remaining;
	int32_t duration;
	int32_t strength;
	int32_t nextPulse;
	float radius;
	float growth;
	vector3 offset;
	uint32_t kind;
};
static_assert(sizeof(dl_radius_effect_t) == 0x28);

// Monster (monster.h)
struct dl_entity_t
{
	dl_monster_t* pMonster;	// null for player actors
	dl_object_t* pObject;
	int16_t active;
	int16_t monsterTemplateId;
	int16_t terrainTag;
	int16_t modelId;
	uint32_t flags;	// dl_entity_flags
	int16_t reaction;
	uint8_t pad016[2];
	float animSpeed;
	float baseAnimSpeed;

	vector3 pos;
	vector3 rot;
	m3x3_t rotMat;

	float turnSpeed;
	float waterLevel;
	vector3 velocity;
	float height;
	float floor;
	int32_t sinkTimer;
	int32_t removeTimer;

	int16_t targetYaw;	// network heading
	uint8_t pad082[2];
	float moveSpeed;
	float movement;
	float fallStart;

	dl_path_request_t path;
	vector3 goal;
	vector3 targetPosition;
	vector3 nextGoal;
	int32_t blockedBy;
	int32_t blockTimer;
	int32_t distance;
	int32_t faceTarget;
	int32_t inCombat;
	int32_t target;
	int32_t selectedSpell;
	int32_t selectedItem;
	int32_t regrowItem;
	int16_t radiusNext;
	uint8_t pad12E[2];
	float radiusDistance;

	int16_t mode;	// EMonsterMode
	int16_t nextMode;
	int16_t action;	// EMonsterAction
	int16_t nextAction;
	int32_t timer;
	int32_t nextTimer;

	int32_t cooldownTime;	// shortcut bar cooldown, ms
	int32_t cooldownTimer;
	int32_t castTime;	// cast bar, ms
	int32_t castTimer;
	const char* szSpellName;
	int32_t castDelays;	// damage-induced cast extensions

	int32_t approachTarget;
	int32_t absorbDamage;
	int32_t partAnimation;
	int32_t baseAnimation;	// animation index, not the NPC id
	uint32_t unk16C;

	int16_t npcId;
	uint8_t pad172[2];
	dl_npc_t* pNpcMem;

	int16_t weapon[4];
	int16_t ammunition[4];
	int16_t shieldItem[2];
	int16_t armorItem[12];
	dl_item_t inventory[10];
	// armor slots, distinct from loot at +0x6BC
	dl_item_t armorInventory[6];

	dl_timed_status_t effects[16];
	int16_t dodgeMod;
	int16_t armorMod;
	int16_t damageMod;
	int16_t attractMod;
	int16_t speedMod;
	uint8_t pad52E[2];
	uint32_t enchantFlags;	// EEnchantFlags
	int16_t equipStats[4];
	int16_t attackDelay;
	int16_t influence;

	uint16_t attackFlags;	// EAttackFlags
	int16_t ability[6];	// EStatType
	int16_t resist[6];	// EResistType

	uint16_t currentHP;
	uint16_t maxHP;
	uint16_t currentMana;
	uint16_t maxMana;
	uint8_t pad562[2];
	float pendingManaTime;
	int16_t fatigue;
	int16_t attackRating;
	int16_t parryRating;
	int16_t armorRating;
	int16_t shieldRating;
	int16_t status;	// EActorStatus
	int32_t phaseTime;	// old SDK actionDelay at +0x574
	int32_t phaseAdjustment;

	// EStatusSlot, not all entries are durations
	int32_t affliction[ESS_Max];
	uint32_t afflictTimer;
	uint32_t damageTimer;
	int16_t mana[6];
	int32_t xpReward;

	vector3 velImpulse;
	float velImpulseLen;
	float unk5E4;
	uint16_t motion;	// EMotionFlags
	uint8_t pad5EA[2];
	float slopeSpeed;

	int8_t participants;
	uint8_t pad5F1;
	int16_t mount;
	int16_t mountSlot;
	uint8_t form;
	uint8_t fadeLevel;
	int8_t fadeDir;
	uint8_t fadeGoal;
	int16_t fadeDelay;
	int16_t fadeTimer;

	int16_t baseAir;
	int16_t baseMaxAir;
	uint8_t pad602[2];
	int32_t currentAir;
	int32_t maxAir;
	int32_t breathDelay;
	int32_t breathElapsed;
	float unk614;

	vector3 offset;
	int16_t woundCount;
	uint8_t pad626[2];
	int32_t holdTimer;
	int32_t reactionDelay;
	int32_t parryTimer;
	int32_t reactionTimer;
	int32_t runDelay;
	int32_t jumpDelay;
	int32_t motionTimer;

	dl_radius_effect_t radiusEffect;
	int32_t bodySprites;
	vector3 anchor;	// legacy SDK targetPos
	int16_t anchorPhase;
	uint8_t pad67E[2];
	int32_t anchorTimer;
	int16_t waypoint;
	int16_t fireSword;

	int16_t comboState;
	uint8_t pad68A[2];
	int32_t comboDelay;
	int32_t comboRecovery;
	int32_t powerAttack;
	int32_t powerAttackTimer;	// combo window, ms

	int32_t textureTimer;
	int16_t textureSlot;
	int16_t textureVariant;
	int16_t textureCount;
	int16_t textures[5];

	int32_t removeDelay;
	int32_t actionDelay;
	int32_t lootCount;
	int32_t loot[10];
};
static_assert(offsetof(dl_entity_t, currentMana) == 0x55E);
static_assert(offsetof(dl_entity_t, maxMana) == 0x560);
static_assert(offsetof(dl_entity_t, currentHP) == 0x55A);
static_assert(offsetof(dl_entity_t, maxHP) == 0x55C);
static_assert(offsetof(dl_entity_t, armorInventory) == 0x384);
static_assert(sizeof(dl_entity_t) == 0x6E4);
static_assert(offsetof(dl_entity_t, active) == 0x008);
static_assert(offsetof(dl_entity_t, reaction) == 0x014);
static_assert(offsetof(dl_entity_t, pos) == 0x020);
static_assert(offsetof(dl_entity_t, rotMat) == 0x038);
static_assert(offsetof(dl_entity_t, turnSpeed) == 0x05C);
static_assert(offsetof(dl_entity_t, waterLevel) == 0x060);
static_assert(offsetof(dl_entity_t, velocity) == 0x064);
static_assert(offsetof(dl_entity_t, height) == 0x070);
static_assert(offsetof(dl_entity_t, targetYaw) == 0x080);
static_assert(offsetof(dl_entity_t, fallStart) == 0x08C);
static_assert(offsetof(dl_entity_t, path) == 0x090);
static_assert(offsetof(dl_entity_t, goal) == 0x0E4);
static_assert(offsetof(dl_entity_t, targetPosition) == 0x0F0);
static_assert(offsetof(dl_entity_t, target) == 0x11C);
static_assert(offsetof(dl_entity_t, mode) == 0x134);
static_assert(offsetof(dl_entity_t, cooldownTime) == 0x144);
static_assert(offsetof(dl_entity_t, szSpellName) == 0x154);
static_assert(offsetof(dl_entity_t, npcId) == 0x170);
static_assert(offsetof(dl_entity_t, pNpcMem) == 0x174);
static_assert(offsetof(dl_entity_t, weapon) == 0x178);
static_assert(offsetof(dl_entity_t, inventory) == 0x1A4);
static_assert(offsetof(dl_entity_t, effects) == 0x4A4);
static_assert(offsetof(dl_entity_t, dodgeMod) == 0x524);
static_assert(offsetof(dl_entity_t, enchantFlags) == 0x530);
static_assert(offsetof(dl_entity_t, attackFlags) == 0x540);
static_assert(offsetof(dl_entity_t, ability) == 0x542);
static_assert(offsetof(dl_entity_t, resist) == 0x54E);
static_assert(offsetof(dl_entity_t, pendingManaTime) == 0x564);
static_assert(offsetof(dl_entity_t, armorRating) == 0x56E);
static_assert(offsetof(dl_entity_t, shieldRating) == 0x570);
static_assert(offsetof(dl_entity_t, phaseTime) == 0x574);
static_assert(offsetof(dl_entity_t, affliction) == 0x57C);
static_assert(offsetof(dl_entity_t, afflictTimer) == 0x5BC);
static_assert(offsetof(dl_entity_t, mana) == 0x5C4);
static_assert(offsetof(dl_entity_t, xpReward) == 0x5D0);
static_assert(offsetof(dl_entity_t, motion) == 0x5E8);
static_assert(offsetof(dl_entity_t, participants) == 0x5F0);
static_assert(offsetof(dl_entity_t, currentAir) == 0x604);
static_assert(offsetof(dl_entity_t, offset) == 0x618);
static_assert(offsetof(dl_entity_t, radiusEffect) == 0x644);
static_assert(offsetof(dl_entity_t, anchor) == 0x670);
static_assert(offsetof(dl_entity_t, comboState) == 0x688);
static_assert(offsetof(dl_entity_t, textureTimer) == 0x69C);
static_assert(offsetof(dl_entity_t, actionDelay) == 0x6B4);
static_assert(offsetof(dl_entity_t, lootCount) == 0x6B8);
static_assert(offsetof(dl_entity_t, loot) == 0x6BC);

// Legacy SDK record. No confirmed Steam owner.
struct struct_613
{
	uint8_t raw[0x88];
};
static_assert(sizeof(struct_613) == 0x88); // 136
#pragma pack(pop)
