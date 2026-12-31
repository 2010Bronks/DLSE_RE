#pragma once

namespace DLords::Magic
{
	enum SpellId : int16_t
	{
		SPELL_NONE = 0,
		SPELL_SHRIEKINGSTAR = 1,
		SPELL_MAGICMISSILE = 2,
		SPELL_FIREBALL = 3,
		SPELL_HEAL = 4,
		SPELL_TIMEWARP = 5,
		SPELL_SUMMONRATS = 6,
		SPELL_BLADEOFBAAL = 7,
		SPELL_SMOKEBREATH = 8,
		SPELL_DRAGONBREATH = 9,
		SPELL_SLIMEBREATH = 10,
		SPELL_FEAR = 11,
		SPELL_SLOWMONSTERS = 12,
		SPELL_PAINSTING = 13,
		SPELL_DISPELUNDEAD = 14,
		SPELL_NETHERBLAST = 15,
		SPELL_FIREBURST = 16,
		SPELL_SUMMONUNDEAD = 17,
		SPELL_FIREBREATH = 18,
		SPELL_BANSHEESCREAM = 19,
		SPELL_POISONBREATH = 20,
		SPELL_QUEENBREATH = 21,
		SPELL_QUEENGAZE = 22,
		SPELL_NAGAGAZE = 23,
		SPELL_GAZERBEAM = 24,
		SPELL_GAZERSWEEP = 25,
		SPELL_DRAKEFIRES = 26,
		SPELL_RUNEARMOR = 27,
		SPELL_SANCTUARY = 28,
		SPELL_RUNESTRIKE = 29,
		SPELL_FIRENOVA = 30,
		SPELL_ICENOVA = 31,
		SPELL_BLASTNOVA = 32,
		SPELL_ICEBALL = 33,
		SPELL_GRIPPINGVINES = 34,
		SPELL_ICESHARDS = 35,
		SPELL_LIGHTNINGBOLT = 36,
		SPELL_LOCUSTSWARM = 37,
		SPELL_POISONOUSCLOUD = 38,
		SPELL_FREEZINGTOUCH = 39,
		SPELL_BURNINGHANDS = 40,
		SPELL_FIREMINES = 41,
		SPELL_WALLOFFIRE = 42,
		SPELL_BLASTINGWIND = 43,
		SPELL_WEAKEN = 44,
		SPELL_POISONOUSTOUCH = 45,
		SPELL_BLOODLUST = 46,
		SPELL_SUMMONWOLVES = 47,
		SPELL_CHOKINGCLOUD = 48,
		SPELL_SOFTEN = 49,
		SPELL_SUMMONBEAST = 50,
		SPELL_SLEEP = 51,
		SPELL_BLINDINGFOG = 52,
		SPELL_BERSERK = 53,
		SPELL_CONFUSION = 54,
		SPELL_SUMMONHAUNT = 55,
		SPELL_POISONOUSAURA = 56,
		SPELL_SUFFOCATINGCLOUD = 57,
		SPELL_SUMMONGUARDIAN = 58,
		SPELL_BEAST = 59,
		SPELL_ARROWSOFBAAL = 60,
		SPELL_SUMMONGIANT = 61,
		SPELL_DRAGONCLAWS = 62,
		SPELL_POSSESSION = 63,
		SPELL_SUMMONFIEND = 64,
		SPELL_DRAINLIFE = 65,
		SPELL_SUMMONDEATHLORD = 66,
		SPELL_HATE = 67,
		SPELL_CLOUDOFDEATH = 68,
		SPELL_SUMMONEVIL = 69,
		SPELL_SHOOTINGSPARKS = 70,
		SPELL_ZAP = 71,
		SPELL_WHIRLWIND = 72,
		SPELL_FLAMETHROWER = 73,
		SPELL_PILLAROFFIRE = 74,
		SPELL_ICESTORM = 75,
		SPELL_FIREMISSILES = 76,
		SPELL_FREEZE = 77,
		SPELL_FIRESTORM = 78,
		SPELL_CATACLYSM = 79,
		SPELL_PACIFY = 80,
		SPELL_MYSTICVISION = 81,
		SPELL_DIVINERADIANCE = 82,
		SPELL_SOLARRAY = 83,
		SPELL_SILENCE = 84,
		SPELL_UNPETRIFY = 85,
		SPELL_RESTORATION = 86,
		SPELL_WARDOFFIRE = 87,
		SPELL_DISPELEVIL = 88,
		SPELL_BLINK = 89,
		SPELL_RADIANTHEAL = 90,
		SPELL_RESURRECTION = 91,
		SPELL_LEVITATION = 92,
		SPELL_PRISMATICRAYS = 93,
		SPELL_BREATHOFAIR = 94,
		SPELL_PURIFY = 95,
		SPELL_DIVINESTRIKE = 96,
		SPELL_DIVINECURE = 97,
		SPELL_WARDOFICE = 98,
		SPELL_BLESSEDSPIRIT = 99,
		SPELL_REGENERATION = 100,
		SPELL_WARDOFPETRIFICATION = 101,
		SPELL_ILLUSIONARYVISAGE = 102,
		SPELL_DIVINEINTERVENTION = 103,
		SPELL_DIVINEGRACE = 104,
		SPELL_RUNESPEED = 105,
		SPELL_RUNESHIELD = 106,
		SPELL_RUNEBLADE = 107,
		SPELL_ROCKMINES = 108,
		SPELL_MISSILEBARRIER = 109,
		SPELL_BOONSTRIKE = 110,
		SPELL_BOONARMOR = 111,
		SPELL_RUNEMISSILES = 112,
		SPELL_BOONSPEED = 113,
		SPELL_BOONSHIELD = 114,
		SPELL_ORBSOFDEFENSE = 115,
		SPELL_RUNEWARRIOR = 116,
		SPELL_BOONBLADES = 117,
		SPELL_SPITTINGSHIELD = 118,
		SPELL_SHARDSOFSTONE = 119,
		SPELL_ANTIMAGICSHIELD = 120,
		SPELL_BOONMISSILES = 121,
		SPELL_PETRIFY = 122,
		SPELL_ANTIMAGICBARRIER = 123,
		SPELL_URTHSWRATH = 124,
		SPELL_VENGEANCE = 125,
		SPELL_BURNINGVAPORS = 126,
		SPELL_FREEZINGVAPORS = 127,
		SPELL_SOULBREATH = 128,
		SPELL_NETHERBREATH = 129,
		SPELL_SUMMONSNAKES = 130,
		SPELL_SUMMONBATS = 131,
		SPELL_SUMMONWRAITH = 132,
		SPELL_SUMMONHARROWBARK = 133,
		SPELL_DEMONICLOCUST = 134,
		SPELL_SWAMPBREATH = 135,
		SPELL_WRAITHDRAIN = 136,
		SPELL_DRACOLICHICE = 137,
		SPELL_NETHERBEAM = 138,
		SPELL_SUMMONFUNGUS = 139,
		SPELL_SHADOWLORD = 140,
		SPELL_SUMMONSHADE = 141,
		SPELL_CHARGE = 142,
		SPELL_FLASH = 143,
		SPELL_DIVINEAURA = 144,
		SPELL_SNEAK = 145,
		SPELL_NUMOF = 146,
	};

	enum SpellFlags : uint16_t
	{
		SPELLFLAG_AIMED = 0x01,
		SPELLFLAG_NOWATER = 0x02,
		SPELLFLAG_SHOCKSELF = 0x04,
	};

	enum Target : int16_t
	{
		TARGET_ANY = 0,
		TARGET_OTHER = 1,
		TARGET_SELF = 2,
	};

	enum Disposition : int16_t
	{
		MAGIC_BAD = 0,
		MAGIC_GOOD = 1,
		MAGIC_HEAL = 2,
		MAGIC_CURE = 3,
		MAGIC_BLESS = 4,
		MAGIC_RAISE = 5,
		MAGIC_LEECH = 6,
		MAGIC_UTILITY = 7,
		MAGIC_ARTIFACT = 8,
		MAGIC_CHEST = 9,
		MAGIC_SUMMON = 10,
	};

	enum School : int16_t
	{
		SCHOOL_ELEMENTAL = 0,
		SCHOOL_PROTECTION = 1,
		SCHOOL_SUMMONCURSE = 2,
		SCHOOL_RUNE = 3,
		SCHOOL_MONSTER = 4,
		SCHOOL_NUMOF = 6,
	};

	enum MissilePhase : int8_t
	{
		MISSILEPHASE_LAUNCH = 0,
		MISSILEPHASE_FLY = 2,
		MISSILEPHASE_FALL = 3,
	};

	enum MissileHit : uint8_t
	{
		MISSILEHIT_NONE = 0,
		MISSILEHIT_WORLD = 1,
		MISSILEHIT_ACTOR = 2,
	};

	enum MissileResult : int
	{
		MISSILERES_NONE = 0,
		MISSILERES_MISSED = 1,
		MISSILERES_HIT = 2,
		MISSILERES_EXPLODED = 3,
	};
}

// Steam spells.h. The id is independent of the row in gSpellData.
struct spell_data_t
{
	int16_t spellId;
	int16_t school;
	int16_t icon;
	char name[32];
	int16_t manaCost;
	int16_t ordinal;
	int16_t castTime;
	int16_t minLevel;
	int16_t target;
	int16_t flags;
	int16_t goodBad;
	int16_t animSeq;
	int16_t unk036;
};
static_assert(sizeof(spell_data_t) == 0x38);
static_assert(offsetof(spell_data_t, name) == 6);
static_assert(offsetof(spell_data_t, manaCost) == 0x26);
static_assert(offsetof(spell_data_t, minLevel) == 0x2C);
static_assert(offsetof(spell_data_t, animSeq) == 0x34);

struct rune_cost_t
{
	int16_t rune;
	int16_t amount;
};
static_assert(sizeof(rune_cost_t) == 4);

struct rune_spell_t
{
	int32_t spell;
	int32_t item;
	rune_cost_t cost[8];
};
static_assert(sizeof(rune_spell_t) == 0x28);

namespace Spells
{
	// InitSpells visits 145 rows. Spell zero has no row.
	inline constexpr size_t SpellCount = DLords::Magic::SPELL_NUMOF - 1;

	inline constexpr spell_data_t* FindById(spell_data_t* list, size_t count, size_t id)
	{
		if (!list || !id || id > SpellCount || count > SpellCount)
			return nullptr;

		for (size_t i = 0; i < count; i++)
		{
			if (list[i].spellId == static_cast<int16_t>(id))
				return &list[i];
		}

		return nullptr;
	}

	extern size_t GetSpellCount();
	extern spell_data_t* GetSpellList();
	extern spell_data_t* GetSpellByIndex(size_t index);
	extern spell_data_t* GetSpellData(size_t id);
}

struct missle_t
{
	dl_object_t* pObj;
	m3x3_t mat;
	float speed;
	int32_t ownerId;
	int32_t targetId;
	union { int16_t type; int16_t itemIdx; };
	int8_t missed;
	uint8_t unk037;
	int32_t itemId;
	vector3 normal;
	float distance;
	int32_t unk04C;
	uint8_t active;
	uint8_t collision;
	union { int8_t phase; int8_t state; };
	uint8_t tracking;
	vector3 previousPosition;
	int32_t lastTarget;
	uint8_t flags;
	uint8_t pad065[3];
	union { int32_t pitch; int32_t rot_x; };
	union { int32_t yaw; int32_t rot_y; };
};
using missile_t = missle_t;
static_assert(sizeof(missile_t) == 0x70);
static_assert(offsetof(missile_t, speed) == 0x28);
static_assert(offsetof(missile_t, normal) == 0x3C);
static_assert(offsetof(missile_t, phase) == 0x52);
static_assert(offsetof(missile_t, previousPosition) == 0x54);
static_assert(offsetof(missile_t, yaw) == 0x6C);

// Unidentified legacy SDK record. WorldObjRec and WorldNavRec are 64 bytes.
struct terrain_obj_t
{
	int unk1;
	int unk2;
	int unk3;
	int unk4;
	int unk5;
	int unk6;
	int unk7;
	int unk8;
	int unk9;
	int unk10;
	int unk11;
	int unk12;
	int unk13;

};
static_assert(sizeof(terrain_obj_t) == 52);
