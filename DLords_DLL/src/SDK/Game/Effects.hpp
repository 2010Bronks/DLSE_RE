#pragma once
#include <cstddef>
#include <stdint.h>

struct dl_camera_t;
struct dl_object_t;
struct effect_t;

using EfxUpdateCb_t = void(__thiscall*)(effect_t* pEffect);
using EfxRenderCb_t = void(__fastcall*)(effect_t* pEffect, dl_camera_t* pCamera);

namespace DLords::Effects
{
	constexpr auto MAX_EFX = 32;
	constexpr auto MAX_TRAILPARTS = 48;
	constexpr auto MAX_RINGS = 3;
	constexpr auto MAX_JPARTICLES = 4096;
	constexpr auto MAX_JEMITTERS = 128;

	// Steam effect.h and jhp_part.h. ID names follow actual Steam consumers.
	enum EEffectId : int
	{
		EFX_BANEARC_BLUE = 1,
		EFX_BANEARC_CYAN = 2,
		EFX_BANEARC_GOLD = 3,
		EFX_BANEARC_GREEN = 4,
		EFX_FIREBOMB = 4,
		EFX_BANEARC_HOLD = 5,
		EFX_BANEARC_ORANGE = 6,
		EFX_BANEARC_PURPLE = 7,
		EFX_BANEARC_RED = 8,
		EFX_BANEARC_WHITE = 9,
		EFX_SMALLARC_BLUE = 10,
		EFX_SMALLARC_CYAN = 11,
		EFX_SMALLARC_GOLD = 12,
		EFX_SMALLARC_GREEN = 13,
		EFX_SMALLARC_HOLD = 14,
		EFX_SMALLARC_ORANGE = 15,
		EFX_SMALLARC_PURPLE = 16,
		EFX_SMALLARC_RED = 17,
		EFX_SMALLARC_WHITE = 18,
		EFX_VORTEX = 20,
		EFX_SLIMESPIT = 21,
		EFX_GAZE = 22,
		EFX_ICEBOLT = 23,
		EFX_ICEBREATH = 24,
		EFX_SMOKEBREATH = 24,
		EFX_FIREBREATH = 25,
		EFX_POISONNOVA = 26,
		EFX_CATACLYSM = 26,
		EFX_BLASTNOVA = 27,
		EFX_ICENOVA = 28,
		EFX_FIRENOVA = 29,
		EFX_VINES = 30,
		EFX_ICESHARDS = 31,
		EFX_LOCUSTSWARM = 32,
		EFX_POISONOUSCLOUD = 33,
		EFX_MISTSPHERE = 34,
		EFX_WHIRLWIND = 34,
		EFX_SHADOWBREATH = 35,
		EFX_ER_EXPLOSION = 36,
		EFX_PAINSTING = 36,
		EFX_SHIELD_BLUE = 37,
		EFX_SHIELD_GOLD = 38,
		EFX_FB_EXPLOSION = 38,
		EFX_SHIELD_GREEN = 39,
		EFX_SHIELD_RED = 40,
		EFX_FIREWALL = 41,
		EFX_SHOOTINGSPARKS = 41,
		EFX_GBLOOD = 42,
		EFX_DEMONICLOCUST = 42,
		EFX_BUBBLES = 43,
		EFX_SANCTUARY = 44,
		EFX_SANCTUARY_2 = 45,
		EFX_SANCTUARY_3 = 46,
		EFX_SANCTUARY_4 = 47,
		EFX_SANCTUARY_5 = 48,
		EFX_SANCTUARY_6 = 49,
		EFX_RINGS_BLUE = 50,
		EFX_RINGS_GOLD = 51,
		EFX_RINGS_GREEN = 52,
		EFX_RINGS_ORANGE = 53,
		EFX_RINGS_PURPLE = 54,
		EFX_RINGS_RED = 55,
		EFX_RADIANCE_RED = 60,
		EFX_RADIANCE_BLUE = 61,
		EFX_RADIANCE_CYAN = 62,
		EFX_RADIANCE_GOLD = 63,
		EFX_RADIANCE_GREEN = 64,
		EFX_ROCKSTORM_EXP = 64,
		EFX_RADIANCE_PURPLE = 65,
		EFX_ICESTORM_EXP = 65,
		EFX_POISONBREATH = 67,
		EFX_BURST_ICE = 68,
		EFX_POISONCLOUD = 68,
		EFX_FIRECLOUD = 69,
		EFX_FLAMETHROWER = 69,
		EFX_AURA_BLUE = 70,
		EFX_AURA_CYAN = 71,
		EFX_EXPLOSIONRING = 71,
		EFX_AURA_GOLD = 72,
		EFX_AURA_GREEN = 73,
		EFX_AURA_HOLD = 74,
		EFX_AURA_ORANGE = 75,
		EFX_AURA_PURPLE = 76,
		EFX_AURA_RED = 77,
		EFX_AURA_WHITE = 78,
		EFX_PARTICLECLOUD_GOLD = 85,
		EFX_PARTICLECLOUD_GREEN = 86,
		EFX_PARTICLECLOUD_BLUE = 87,
		EFX_PARTICLECLOUD_RED = 88,
		EFX_LIGHTRAY_GREEN = 88,
		EFX_LIGHTRAY_VIOLET = 89,
		EFX_GASBALL_PAIN = 90,
		EFX_BLASTINGWIND = 90,
		EFX_GASBALL_POIS = 91,
		EFX_SHARDSOFSTONE = 91,
		EFX_GASBALL_ICE = 92,
		EFX_DRAINBEAM = 92,
		EFX_SWARM = 93,
		EFX_ZAPBEAM = 93,
		EFX_FREEZE = 94,
		EFX_SOULBREATH = 94,
		EFX_FIREDROP = 95,
		EFX_SPORECLOUD = 96,
		EFX_SPARKBOLT = 97,
		EFX_ELECTRICBOLT = 98,
		EFX_GASBOLT = 99,
		EFX_SHOCKER = 100,
		EFX_SHOCKBOLT = 101,
		EFX_LIGHTNINGHIT = 102,
		EFX_GASHIT = 103,
		EFX_BEAM = 104,
		EFX_LIGHTRAY = 105,
		EFX_BOTMISSILE = 106,
		EFX_HITBLOOD = 107,
		EFX_HITBONE = 108,
		EFX_SPARKS_YELLOW = 109,
		EFX_SPARKS_BLUE = 110,
		EFX_FIREBALL = 111,
		EFX_HITSLIME = 112,
		EFX_SMOKEPUFF = 113,
		EFX_BURST_ELECTRIC = 114,
		EFX_MAGICMISSILE = 115,
		EFX_MISSILEHIT = 116,
		EFX_SHRIEKINGSTAR = 117,
		EFX_BURST_MISSILE = 118,
		EFX_REMOVED = 119,
		EFX_HORN = 120,
		EFX_ENERGYCOLUMN = 121,
		EFX_BURST_FIRE = 122,
		EFX_SHADOWSMOKE = 123,
		EFX_FIRESPIT = 124,
		EFX_BURST_SHADOW = 125,
		EFX_NETHERBLAST = 126,
		EFX_NETHERHIT = 127,
		EFX_CLOUD_BLUE = 128,
		EFX_SLOWMONSTERS = 129,
		EFX_CLOUD_RED = 130,
		EFX_CLOUD_GREEN = 131,
		EFX_MIST = 132,
		EFX_BANSHEESCREAM = 133,
		EFX_QUEENBREATH = 134,
		EFX_DRAGONFIRE = 135,
		EFX_DRAGONFLAME = 136,
		EFX_LIGHTNINGBOLT = 137,
		EFX_NUMOF = 138,
	};

	enum EEffectState : int
	{
		EFXSTATE_ACTIVE = 0,
		EFXSTATE_HIT = 1,
		EFXSTATE_DONE = 2,
	};

	enum EEffectFlags : uint32_t
	{
		EFXF_NOCOLLIDE = 0x01,
		EFXF_NOTRACK = 0x02,
		EFXF_NOWORLD = 0x04,
		EFXF_DRAWLAST = 0x08,
		EFXF_SKIPPROP = 0x10,
		EFXF_PROPTARGET = 0x20,
	};

	enum ETrailMode : int
	{
		TRAIL_NONE = 0,
		TRAIL_SMOKE = 1,
		TRAIL_SPARK = 2,
		TRAIL_FIRE = 3,
		TRAIL_BOLT = 4,
		TRAIL_SHADOW = 5,
	};

	enum EParticlePreset : int
	{
		JPE_FOUNTAIN = 0,
		JPE_BURST = 1,
		JPE_PIXIE = 2,
		JPE_LIGHTNING = 3,
		JPE_BOUNCE = 4,
		JPE_ORBIT = 5,
		JPE_SWARM = 6,
		JPE_VORTEX = 7,
		JPE_EXPLOSION = 8,
		JPE_BLOODBATH = 9,
		JPE_DAZZLEBATH = 10,
		JPE_BLOODBURST = 11,
		JPE_PARTICLECLOUD = 12,
		JPE_GASBALL = 13,
		JPE_SCREAM = 14,
		JPE_FREEZE = 15,
		JPE_FLARE = 16,
		JPE_MMISSILE = 17,
		JPE_SPARKS = 18,
		JPE_PUFF = 19,
		JPE_FLAME = 20,
		JPE_GLITTER = 21,
		JPE_SMOKE = 22,
		JPE_CLOUD = 23,
		JPE_FIREWALL = 24,
		JPE_STEAM = 25,
		JPE_DROPS = 26,
		JPE_SPLASH = 27,
		JPE_SKULLTRAIL = 28,
		JPE_SKULLHIT = 29,
		JPE_SPRAY = 30,
		JPE_STARSHOWER = 31,
		JPE_BOLTHIT = 32,
		JPE_SPARKSHOWER = 33,
		JPE_SMOKEWISP = 34,
		JPE_BOLTTRAIL = 35,
		JPE_COLUMNUP = 36,
		JPE_COLUMNDOWN = 37,
		JPE_TORCH = 38,
		JPE_YELLOWSPARKS = 39,
		JPE_BLUESPARKS = 40,
		JPE_FIRESTAR = 41,
		JPE_FIRETRAIL = 42,
		JPE_FIREBURST = 43,
		JPE_SPARKSMOKE = 44,
		JPE_FIRESMOKE = 45,
		JPE_YELLOWSTARS = 46,
		JPE_HITSPLASH = 47,
		JPE_BURNING = 48,
		JPE_SMOKEPUFF = 49,
		JPE_HANDGLOW = 50,
		JPE_MISSILESTAR = 51,
		JPE_MISSILEBURST = 52,
		JPE_MISSILECLOUD = 53,
		JPE_STARRAY = 54,
		JPE_CAMPFIRE = 55,
		JPE_BONFIRE = 56,
		JPE_HANDBOLT = 57,
		JPE_HANDFIRE = 58,
		JPE_HANDSTAR = 59,
		JPE_HANDMISSILE = 60,
		JPE_CANDLE = 61,
		JPE_COLUMNBURST = 62,
		JPE_COLUMNCLOUD = 63,
		JPE_BLACKSMOKE = 64,
		JPE_STEPDUST = 65,
		JPE_SHADOWSMOKE = 66,
		JPE_DARKPUFF = 67,
		JPE_DARKCLOUD = 68,
		JPE_BOLTSPRAY = 69,
		JPE_BOLTFLASH = 70,
		JPE_SMOKETRAIL = 71,
		JPE_MIST = 72,
		JPE_VAPOR = 73,
		JPE_HANDICE = 74,
		JPE_ICESTAR = 75,
		JPE_ICETRAIL = 76,
		JPE_ICEBURST = 77,
		JPE_ICECLOUD = 78,
		JPE_HANDSPARK = 79,
		JPE_BOLTSTART = 80,
		JPE_BOLTEND = 81,
		JPE_LOCUSTS = 82,
		JPE_GREENGLOW = 83,
		JPE_MISTSPHERE = 84,
		JPE_HANDSHADOW = 85,
		JPE_DARKMIST = 86,
		JPE_PRESET87 = 87,
		JPE_PRESET88 = 88,
		JPE_PRESET89 = 89,
		JPE_NUMOF = 90,
	};

	enum EParticleFlags : uint32_t
	{
		JPF_ACTIVE = 0x00000001,
		JPF_FOLLOW = 0x00000002,
		JPF_CONE = 0x00000004,
		JPF_BOUNCE = 0x00000008,
		JPF_DIEONHIT = 0x00000010,
		JPF_FIXED = 0x00000020,
		JPF_RING = 0x00000040,
		JPF_SPHERE = 0x00000080,
		JPF_HALFSPHERE = 0x00000100,
		JPF_SPRITERING = 0x00000200,
		JPF_NOANIM = 0x00000400,
		JPF_PROP = 0x00000800,
		JPF_ENDLESS = 0x00001000,
		JPF_PAUSED = 0x00002000,
		JPF_WATER = 0x00004000,
		JPF_SCALESIZE = 0x00008000,
		JPF_SCALESPEED = 0x00010000,
		JPF_JUMPSTART = 0x00020000,
		JPF_UNK_40000 = 0x00040000,
		JPF_STAGEASSET = 0x00080000,
		JPF_NOANTIALIAS = 0x00100000,
		JPF_LIT = 0x00200000,
		JPF_OPACITY35 = 0x00400000,
		JPF_OPACITY50 = 0x00800000,
		JPF_OPACITY20 = 0x01000000,
		JPF_GROW = 0x02000000,
		JPF_FLAT = 0x04000000,
		JPF_SORT = 0x08000000,
	};

	enum EParticleBlend : int
	{
		JPB_GLOW = 0,
		JPB_ALPHA = 1,
		JPB_SHADOW = 2,
	};

	enum EEmitterUpdate : uint32_t
	{
		JPU_POSITION = 0x01,
		JPU_DIRECTION = 0x02,
		JPU_STOP = 0x04,
		JPU_PAUSE = 0x10,
		JPU_RESUME = 0x20,
	};

}

#pragma pack(push, 4)
// jhp_part.h. A live jEmitter starts with the entire jEDesc preset.
struct effect_template_t
{
	int type;
	uint32_t flags;
	int limit;
	vector3 dir;
	int spread;
	int radius;
	float lifetime;
	float gravity;
	float interval;
	float duration[3];
	int speed;
	int speedSpread;
	int size;
	int sizeSpread;
	int child;
	int numAssets;
	int assets[3];
	int blend;
};
static_assert(sizeof(effect_template_t) == 0x60);
static_assert(offsetof(effect_template_t, assets) == 0x50);

struct particle_t
{
	particle_t* prev;
	particle_t* next;
	int stage;
	float remaining;
	float speed;
	float size;
	vector3 pos;
	vector3 motion;
	float age;
	int opacity;
	int frame;
	int assetSlot;
	float ringSpeed;
};
static_assert(sizeof(particle_t) == 0x44);
static_assert(offsetof(particle_t, motion) == 0x24);

struct effect_instance_t
{
	effect_template_t desc;
	uint32_t id;
	union { int count; int activeParticleCount; };
	particle_t* particleHead;
	float elapsed;
	vector3 pos;
	vector3 previous;
};
static_assert(sizeof(effect_instance_t) == 0x88);
static_assert(offsetof(effect_instance_t, id) == 0x60);
static_assert(offsetof(effect_instance_t, particleHead) == 0x68);
static_assert(offsetof(effect_instance_t, previous) == 0x7C);

struct prop_effect_t
{
	uint8_t unk000[12];
	effect_instance_t* pEmitter;
	particle_t* pStorage;
	particle_t* pPool;
	uint32_t flags;
};
static_assert(sizeof(prop_effect_t) == 0x1C);

// SDK helper for comparing two presets.
struct effect_def_pair_t
{
	effect_template_t main;
	effect_template_t alt;
};
static_assert(sizeof(effect_def_pair_t) == 0xC0);

// Fireball and TrailPart in effect.h
struct efx_obj_t
{
	union { int type; int id; };
	dl_object_t* pObject;
};
static_assert(sizeof(efx_obj_t) == 8);

struct effect_fade_t
{
	float fade;
	float scale;
};

struct effect_trail_part_t
{
	vector3 pos;
	union
	{
		float previous[3];
		effect_fade_t appearance;
	};
	vector3 direction;
	float speed;
	float life;
	float startScale;
	float size;
	int frame;
	uint32_t flags;
};
static_assert(sizeof(effect_trail_part_t) == 0x3C);
static_assert(offsetof(effect_trail_part_t, direction) == 0x18);

// Effect (effect.h). Per-effect phase and shared lifecycle state are separate.
struct effect_t
{
	vector3 pos;
	vector3 rot;	// direction
	float distance;
	float velocity;
	int effectId;
	int phase;
	int selfIndex;
	vector3 initialDir;
	float startHeight;
	float startDistance;
	int sourceAttach;
	int targetAttach;
	int timer;
	EfxUpdateCb_t fnUpdate;
	EfxRenderCb_t fnRender;
	float scale;
	float size;
	float time;
	int frame;
	int slot;
	int emitter;
	int endEmitter;
	int lightning;
	union { int state; int deathState; };	// EEffectState
	int ownerId;	// tagged object ID
	int targetId;
	int spellId;
	union { dl_object_t* pObject; dl_object_t* pObject2; };
	float* pVertices;
	float maxDistance;
	float elapsedTime;
	vector3 orbit;
	vector3 ang;
	int16_t flags;
	int frameTime;
	efx_obj_t* pEfxObj;
	int trailMode;
	float trailTime;
	effect_trail_part_t trail[DLords::Effects::MAX_TRAILPARTS];
	float ringRadius[DLords::Effects::MAX_RINGS];
	float ringSpeed[DLords::Effects::MAX_RINGS];
	int16_t ringFade[DLords::Effects::MAX_RINGS];
	int sound;
	int audChanId;
};
static_assert(sizeof(effect_t) == 0xC28);
static_assert(offsetof(effect_t, fnUpdate) == 0x4C);
static_assert(offsetof(effect_t, fnRender) == 0x50);
static_assert(offsetof(effect_t, state) == 0x74);
static_assert(offsetof(effect_t, ownerId) == 0x78);
static_assert(offsetof(effect_t, spellId) == 0x80);
static_assert(offsetof(effect_t, pVertices) == 0x88);
static_assert(offsetof(effect_t, frameTime) == 0xB0);
static_assert(offsetof(effect_t, pEfxObj) == 0xB4);
static_assert(offsetof(effect_t, trail) == 0xC0);
static_assert(offsetof(effect_t, ringRadius) == 0xC00);
static_assert(offsetof(effect_t, ringFade) == 0xC18);
static_assert(offsetof(effect_t, sound) == 0xC20);
static_assert(offsetof(effect_t, audChanId) == 0xC24);
#pragma pack(pop)
