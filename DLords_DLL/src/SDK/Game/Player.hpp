#pragma once

enum EClassType : uint8_t
{
	Novice = 0,

	Fighter,
	Mage,
	Adept,
	Rogue,

	// Fighter Tier 2
	Knight,
	Marauder,

	// Mage Tier 2
	Sorcerer,
	Battlemage,

	// Adept Tier 2
	Celestial,
	Paladin,

	// Rogue Tier 2
	Hunter,
	Trickster,

	// East school Tier 2
	Samurai,
	Imperial,
	Shugenja,
	Monk,
	Budoka,

	// Female classes, Tier 2
	Valkyrie,
	Enchantress,

	// Fighter Tier 3
	Lord,
	Deathlord,

	// Mage Tier 3
	Wizzard,
	Warlock,

	// Adept Tier 3
	Stargazer,
	Crusader,

	// Rogue Tier 3
	Rangelord,
	Cabalist,

	// East school Tier 3
	Warlord,
	Warmonger,
	Kenjasai,
	Dragonlord,
	Ninjalord,

	// Female classes, Tier 3
	WarWitch,

	// Exclusive Tier 3
	ShadowlordClass,

	// Combo Tier 3?
	Druid,
	Nightblade,
	Witch,
	Bladewitch,
	Necromancer,
	Illusionist,
	Assassin,
	WarAngel,

	Wizard = Wizzard,
	Rangerlord = Rangelord,
};

// SDK indices 0..55 correspond to engine skill IDs 1..56.
enum ESkillType : int32_t
{
	NoSkill = -1,

	Dagger,
	Sword,
	MaceAndHammer,
	Axe,
	Staff,
	Polearm,
	TwoHanded,

	Dual,

	Throw,
	Bow,

	Cloth,
	Leather,
	Chain,
	Scale,
	Plate,
	Shield,
	Parry,

	Arcane,
	Crystal,
	Nether,
	Rune,
	Alchemy,

	Identify,
	Channel,
	MagicWeapon,
	Scribe,

	Sneak,
	Inspect,
	Picklock,
	DisarmTrap,
	PickPocket,

	Athletics,
	Scout,
	Bargain,
	Repair,
	Bash,

	Backstab,
	LethalStrike,
	Stun,
	BleedingWound,
	Lifesteal,
	Hawkeye,
	Ironwill,
	Spellfire,
	ShadowlordSkill,
	KungFu,
	Terror,
	Phantasm,
	DualTwoHanded,
	DragonFire,
	WhirlWild,
	DivineMend,
	Entangle,
	Seduction,
	TwistedMaster,
	Cripple,

	SkillTypeMax,
};

enum ESkillGroup : int32_t
{
	NoGroup = -1,

	Weaponary,
	Defense,
	Magic,
	Thief,
	General,
	Diabolic
};

static const std::string SkillTypeToStr(ESkillType num)
{
#define SKILL_NUM_CASE(name) case ESkillType::name: return #name;

	switch (num)
	{
		SKILL_NUM_CASE(Dagger);
		SKILL_NUM_CASE(Sword);
		SKILL_NUM_CASE(MaceAndHammer);
		SKILL_NUM_CASE(Axe);
		SKILL_NUM_CASE(Staff);
		SKILL_NUM_CASE(Polearm);
		SKILL_NUM_CASE(TwoHanded);
		SKILL_NUM_CASE(Dual);
		SKILL_NUM_CASE(Throw);
		SKILL_NUM_CASE(Bow);
		SKILL_NUM_CASE(Cloth);
		SKILL_NUM_CASE(Leather);
		SKILL_NUM_CASE(Chain);
		SKILL_NUM_CASE(Scale);
		SKILL_NUM_CASE(Plate);
		SKILL_NUM_CASE(Shield);
		SKILL_NUM_CASE(Parry);
		SKILL_NUM_CASE(Arcane);
		SKILL_NUM_CASE(Crystal);
		SKILL_NUM_CASE(Nether);
		SKILL_NUM_CASE(Rune);
		SKILL_NUM_CASE(Alchemy);
		SKILL_NUM_CASE(Identify);
		SKILL_NUM_CASE(Channel);
		SKILL_NUM_CASE(MagicWeapon);
		SKILL_NUM_CASE(Scribe);
		SKILL_NUM_CASE(Sneak);
		SKILL_NUM_CASE(Inspect);
		SKILL_NUM_CASE(Picklock);
		SKILL_NUM_CASE(DisarmTrap);
		SKILL_NUM_CASE(PickPocket);
		SKILL_NUM_CASE(Athletics);
		SKILL_NUM_CASE(Scout);
		SKILL_NUM_CASE(Bargain);
		SKILL_NUM_CASE(Repair);
		SKILL_NUM_CASE(Bash);
		SKILL_NUM_CASE(Backstab);
		SKILL_NUM_CASE(LethalStrike);
		SKILL_NUM_CASE(Stun);
		SKILL_NUM_CASE(BleedingWound);
		SKILL_NUM_CASE(Lifesteal);
		SKILL_NUM_CASE(Hawkeye);
		SKILL_NUM_CASE(Ironwill);
		SKILL_NUM_CASE(Spellfire);
		SKILL_NUM_CASE(ShadowlordSkill);
		SKILL_NUM_CASE(KungFu);
		SKILL_NUM_CASE(Terror);
		SKILL_NUM_CASE(Phantasm);
		SKILL_NUM_CASE(DualTwoHanded);
		SKILL_NUM_CASE(DragonFire);
		SKILL_NUM_CASE(WhirlWild);
		SKILL_NUM_CASE(DivineMend);
		SKILL_NUM_CASE(Entangle);
		SKILL_NUM_CASE(Seduction);
		SKILL_NUM_CASE(TwistedMaster);
		SKILL_NUM_CASE(Cripple);

	default: return std::format("#{}", (int)num);
	}
#undef SKILL_NUM_CASE
}

static const std::string SkillGroupToStr(ESkillGroup num)
{
#define SKILL_GP_NUM_CASE(name) case ESkillGroup::name: return #name;

	switch (num)
	{
		SKILL_GP_NUM_CASE(Weaponary);
		SKILL_GP_NUM_CASE(Defense);
		SKILL_GP_NUM_CASE(Magic);
		SKILL_GP_NUM_CASE(Thief);
		SKILL_GP_NUM_CASE(General);
		SKILL_GP_NUM_CASE(Diabolic);

	default: return std::format("#{}", (int)num);
	}

#undef SKILL_GP_NUM_CASE
}

// These records start at odd offsets in the packed PC.
#pragma pack(push, 1)
struct skill_t
{
	union { int32_t level; int32_t rank; };
	union { int32_t xp; int32_t progress; };
};
static_assert(sizeof(skill_t) == 8);

enum EStatType : uint32_t
{
	Strength,
	Intellect,
	Dexterity,
	Agility,
	Vitality,
	Honor,

	StatTypeMax,
};

enum EResistType : uint32_t
{
	ProMagic,
	ProFire,
	ProPetrify,
	ProPoison,
	ProIce,
	ProGas,

	ResistTypeMax,
};

struct stat_t
{
	union { int16_t left; int16_t base; };
	union { int16_t right; int16_t current; };
};
static_assert(sizeof(stat_t) == 4);

// "0F B7 14 C5 ?? ?? ?? ?? 66 89 56 43" - array of default stats for all races
struct race_stat_t
{
	stat_t stats[EStatType::StatTypeMax];
};
static_assert(sizeof(race_stat_t) == 24);

struct stat_bar_t
{
	uint16_t cur;
	uint16_t max;
};
static_assert(sizeof(stat_bar_t) == 4);
#pragma pack(pop)
static_assert(alignof(stat_bar_t) == 1);
static_assert(alignof(stat_t) == 1);
static_assert(alignof(skill_t) == 1);

enum ERaceType : uint16_t
{
	Human = 0,
	Elf,
	Dwarf,
	Wylvan,
	Urgoth,
	Zaur,
	Thrall,
	Grendol = 7,

	// from strings array
	STR_Magic = 16,
	STR_Fire,
	STR_Petrify,
	STR_Poison,
	STR_Ice,
	STR_Gas,
	STR_Nether,
	STR_Blade,
	STR_Holy,
	STR_Unholy,
	STR_Unpreventable,
	STR_Wind,
	STR_Electric,
	STR_Insect,
	STR_Rune = 30,

	STR_Ok = 32,
	STR_Unconscious,
	STR_Stone,
	STR_Dead,
	STR_Ash = 36,

	STR_IcantDoThatRightNow = 38,
};

#define ENUM_ADD_INV_SLOT_ENTRY(name, id, offset) \
  Page_ ## name ## _ ## offset = id + offset

#define ENUM_ADD_INV_SLOT(name, id)        \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 0),    \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 1),    \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 2),    \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 3),    \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 4),    \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 5),    \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 6),    \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 7),    \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 8),    \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 9),    \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 10),   \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 11),   \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 12),   \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 13),   \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 14),   \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 15),   \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 16),   \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 17),   \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 18),   \
  ENUM_ADD_INV_SLOT_ENTRY(name, id, 19)


enum EInvSlotIndex : uint32_t
{
	ENUM_ADD_INV_SLOT(Weapons, 0),
	ENUM_ADD_INV_SLOT(Armor, 20),
	ENUM_ADD_INV_SLOT(Jewerly, 40),
	ENUM_ADD_INV_SLOT(PotionsScrolls, 60),
	ENUM_ADD_INV_SLOT(KeysQuest, 80),
	ENUM_ADD_INV_SLOT(JunkBag, 100),

	OnPlayer_Helmet = 120,
	OnPlayer_Charm = 121,
	OnPlayer_Pauldrons = 122,
	OnPlayer_Armor = 123,
	OnPlayer_Belt = 124,
	OnPlayer_Pants = 125,
	OnPlayer_Boots = 126,
	OnPlayer_Gauntlets = 127,
	OnPlayer_Band = 128,
	OnPlayer_Ring1 = 129,
	OnPlayer_Ring2 = 130,
	OnPlayer_Weapon = 131,
	OnPlayer_Shield = 132,
	OnPlayer_Range = 133,

	Other_0 = 134,
	Other_274 = 408,
	Other_275 = 409,	// legacy end sentinel

	OnPlayer_Quiver = 134,
	OnPlayer_Hair = 135,
	Slot_Punch = 405,
	Slot_Kick = 406,
	Slot_Tail = 407,
	Slot_Bite = 408,
	InventorySlotCount = 409,
};

#undef ENUM_ADD_INV_SLOT
#undef ENUM_ADD_INV_SLOT_ENTRY

struct dl_player_inventory_t
{
	dl_item_t slot[20];
};

struct dl_on_player_items_t
{
	dl_item_t helmet;
	dl_item_t charm;
	dl_item_t pauldrons;
	dl_item_t armor;
	dl_item_t belt;
	dl_item_t pants;
	dl_item_t boots;
	dl_item_t gauntlets;
	dl_item_t band;
	dl_item_t ring1;
	dl_item_t ring2;
	dl_item_t weapon;
	dl_item_t shield;
	dl_item_t range;
};

struct dl_player_items_t
{
	dl_player_inventory_t weapons;			// [0;19]
	dl_player_inventory_t armor;			// [20;39]
	dl_player_inventory_t jewerly; 			// [40;59]
	dl_player_inventory_t potions_scrolls;	// [60;79]
	dl_player_inventory_t keys_quest;		// [80;99]
	dl_player_inventory_t junk_bag;			// [100;119]

	dl_on_player_items_t on_player;			// [120;133]

	// The engine equipment scan includes slots 134..139 of this range.
	dl_item_t other[InventorySlotCount - Other_0];	// [134;408]
};
static_assert(sizeof(dl_player_inventory_t) == 20 * sizeof(dl_item_t));
static_assert(sizeof(dl_on_player_items_t) == 14 * sizeof(dl_item_t));
static_assert(sizeof(dl_player_items_t) == InventorySlotCount * sizeof(dl_item_t));
static_assert(offsetof(dl_player_items_t, on_player) == 120 * sizeof(dl_item_t));
static_assert(offsetof(dl_player_items_t, other) == Other_0 * sizeof(dl_item_t));

enum EHeraldyId
{
	TheLadyAndTheLion = 0,
	TheMagician = 1,
	TheAstrologer = 2,
	TheAcrobat = 3,
	TheFoolOfFortune = 4,
	TheDragon = 5,
	TheWarrior = 6,
	TheWarder = 7,
	TheHeirophant = 8,
	TheNightWalker = 9,
	TheAlchemist = 10,
	TheMerchang = 11,
	TheTiger = 12,
	TheProtector = 13,
	TheJusticiar = 14,
	TheConjurer = 15,
	TheHealer = 16,
	TheThief = 17,
	TheMaster = 18,
	TheAngel = 19,
	TheDefender = 20,
	TheConquerer = 21,
	TheRaven = 22,
	TheWizzard = 23,
	TheWatcher = 24,
	TheAvenger = 25,
	TheHunter = 26,
	TheJester = 27,
	TheEagle = 28,
	TheGuardian = 29,
	TheSunAndTheMoon = 30,
	TheFourWinds = 31,
	TheSerpent = 32,
	TheVixen = 33,
	TheScribe = 34,
	TheNoble = 35,
	TheKnaveOfStars = 36,
	TheKnaveOfWands = 37,
	TheKnaveOfSwords = 38,
	TheKnaveOfCups = 39,
	HeraldyCount = 40,

	TheHierophant = TheHeirophant,
	TheMerchant = TheMerchang,
	TheWizard = TheWizzard,
	ThePrinceOfDeath = TheKnaveOfStars,
	TheQueenOfFire = TheKnaveOfWands,
	TheKingOfSwords = TheKnaveOfSwords,
};

static const std::string HeraldyToStr(EHeraldyId num)
{
#define HERALDY_NUM_CASE(name) case EHeraldyId::name: buf = #name; break;

	std::string buf = "";

	switch (num)
	{
		HERALDY_NUM_CASE(TheLadyAndTheLion);
		HERALDY_NUM_CASE(TheMagician);
		HERALDY_NUM_CASE(TheAstrologer);
		HERALDY_NUM_CASE(TheAcrobat);
		HERALDY_NUM_CASE(TheFoolOfFortune);
		HERALDY_NUM_CASE(TheDragon);
		HERALDY_NUM_CASE(TheWarrior);
		HERALDY_NUM_CASE(TheWarder);
		HERALDY_NUM_CASE(TheHeirophant);
		HERALDY_NUM_CASE(TheNightWalker);
		HERALDY_NUM_CASE(TheAlchemist);
		HERALDY_NUM_CASE(TheMerchang);
		HERALDY_NUM_CASE(TheTiger);
		HERALDY_NUM_CASE(TheProtector);
		HERALDY_NUM_CASE(TheJusticiar);
		HERALDY_NUM_CASE(TheConjurer);
		HERALDY_NUM_CASE(TheHealer);
		HERALDY_NUM_CASE(TheThief);
		HERALDY_NUM_CASE(TheMaster);
		HERALDY_NUM_CASE(TheAngel);
		HERALDY_NUM_CASE(TheDefender);
		HERALDY_NUM_CASE(TheConquerer);
		HERALDY_NUM_CASE(TheRaven);
		HERALDY_NUM_CASE(TheWizzard);
		HERALDY_NUM_CASE(TheWatcher);
		HERALDY_NUM_CASE(TheAvenger);
		HERALDY_NUM_CASE(TheHunter);
		HERALDY_NUM_CASE(TheJester);
		HERALDY_NUM_CASE(TheEagle);
		HERALDY_NUM_CASE(TheGuardian);
		HERALDY_NUM_CASE(TheSunAndTheMoon);
		HERALDY_NUM_CASE(TheFourWinds);
		HERALDY_NUM_CASE(TheSerpent);
		HERALDY_NUM_CASE(TheVixen);
		HERALDY_NUM_CASE(TheScribe);
		HERALDY_NUM_CASE(TheNoble);
		HERALDY_NUM_CASE(TheKnaveOfStars);
		HERALDY_NUM_CASE(TheKnaveOfWands);
		HERALDY_NUM_CASE(TheKnaveOfSwords);
		HERALDY_NUM_CASE(TheKnaveOfCups);

	default: buf = std::format("#{}", (int)num); break;
	}

#undef HERALDY_NUM_CASE

	static const auto format = [](const std::string& input) -> std::string
		{
			if (input.empty())
				return {};

			size_t capitals = 0;
			for (size_t i = 1; i < input.size(); ++i)
			{
				if (std::isupper(static_cast<unsigned char>(input[i])))
					++capitals;
			}

			std::string result;
			result.resize(input.size() + capitals);

			size_t write_pos = 0;
			result[write_pos++] = input[0];

			for (size_t i = 1; i < input.size(); ++i)
			{
				if (std::isupper(static_cast<unsigned char>(input[i])))
				{
					result[write_pos++] = ' ';
				}

				result[write_pos++] = input[i];
			}

			return result;
		};

	return format(buf);
}


// Steam PC record (d6pc.h). The same record is used for saves and live PCs.
#pragma pack(push, 1)
struct dl_player_orders_t
{
	int8_t banner;
	uint8_t stoneOp;
	uint8_t follow;
};
static_assert(sizeof(dl_player_orders_t) == 3);

struct dl_player_shortcut_t
{
	int32_t type;	// 0 = empty, 1 = item
	int32_t slot;	// -1 when empty
	int32_t item;
};
static_assert(sizeof(dl_player_shortcut_t) == 0xC);

struct dl_player_lexicon_t
{
	int16_t keys[79];
	int16_t count;
};
static_assert(sizeof(dl_player_lexicon_t) == 0xA0);
static_assert(offsetof(dl_player_lexicon_t, count) == 0x9E);

struct dl_player_t
{
	union { uint32_t owner; int32_t iHeartBeatSender; };
	int32_t rosterSlot;
	char szName[32];

	int16_t isFemale;
	ERaceType iRaceID;
	int16_t role;
	union { EClassType iClassID; int8_t classes[5]; };
	union { int16_t age; int16_t statsOverall; };
	int16_t weight;
	int16_t height;
	union { int16_t model; int16_t modelPrefixId; };
	int16_t portrait;
	uint8_t face;
	uint8_t hair;
	uint8_t beard;
	uint8_t skin;
	int16_t status;

	stat_t stats[EStatType::StatTypeMax];
	stat_bar_t Health;
	stat_bar_t Mana;

	union { int16_t attack; int16_t iDexterity3; };
	union { int16_t currentAttack; int16_t iDexterity4; };
	int16_t parry;
	int16_t currentParry;
	int16_t iArmor;
	union { int16_t delay; int16_t iAttackSpeed16; };
	int32_t speed;
	int16_t iCritChance;
	int16_t damageBonus;
	union { int16_t influence; int16_t iReputation; };
	uint8_t unk079[12];
	int16_t equipStats[12];
	union { uint32_t rampUp; int32_t iAttackSpeed32; };
	union { int16_t shield; int16_t iDefense; };
	stat_t resists[EResistType::ResistTypeMax];

	int32_t iMoney;
	int32_t iExpPoints;
	union { int32_t points; int32_t iExpPoints2; };
	int32_t iSkillPoints;
	int32_t iBonusPoints;
	int16_t iLevel16;
	union { int32_t regenTime; int32_t iLevel32; };	// legacy alias, not a level
	uint8_t unk0D5[32];
	uint32_t unk0F5;
	int32_t iKills;
	int32_t iDeaths;
	int32_t iPvpKills;
	int32_t iAssists;

	// Preserve the SDK's zero-based indexing while covering all 64 records.
	skill_t skill0;
	skill_t skills[ESkillType::SkillTypeMax];	// Steam IDs 1..56
	skill_t reservedSkills[7];	// Steam slots 57..63
	uint32_t trait[4];	// 128 bits, first 40 used by heraldry

	int16_t weapon[4];
	int16_t ammunition[4];
	int16_t shieldItem[2];
	int16_t armorItem[12];
	float capacity;
	float carryLoad;
	dl_player_orders_t orderOps;
	int16_t maxFatigue;
	int16_t fatigue;
	uint32_t affliction[16];
	uint32_t drainDelay;
	int32_t spokeNumber;
	uint32_t formDuration;
	uint8_t unk3A0[24];
	uint16_t form;

	int8_t questFlags[256];
	int8_t npcRating[160];
	uint32_t npcFlags[160];
	uint32_t gameReg;
	uint32_t boon;
	uint32_t repairSpent;
	int32_t repairState;
	int32_t identifySpent;
	int32_t identifyState;
	int32_t freezeCount;
	int32_t freezeTimer;
	int32_t paralyzeCount;
	int32_t paralyzeTimer;
	int32_t weaponHand;
	uint8_t unk806[88];

	dl_player_items_t inventory;
	dl_player_shortcut_t shortcuts[36];	// page * 12 + index
	dl_player_lexicon_t lexicon[160];	// one per NPC
};
#pragma pack(pop)

static_assert(offsetof(dl_player_t, rosterSlot) == 0x004);
static_assert(offsetof(dl_player_t, classes) == 0x02E);
static_assert(offsetof(dl_player_t, age) == 0x033);
static_assert(offsetof(dl_player_t, status) == 0x041);
static_assert(offsetof(dl_player_t, attack) == 0x063);
static_assert(offsetof(dl_player_t, equipStats) == 0x085);
static_assert(offsetof(dl_player_t, resists) == 0x0A3);
static_assert(offsetof(dl_player_t, regenTime) == 0x0D1);
static_assert(offsetof(dl_player_t, iKills) == 0x0F9);
static_assert(offsetof(dl_player_t, iAssists) == 0x105);
static_assert(offsetof(dl_player_t, skill0) == 0x109);
static_assert(offsetof(dl_player_t, reservedSkills) == 0x2D1);
static_assert(offsetof(dl_player_t, trait) == 0x309);
static_assert(offsetof(dl_player_t, weapon) == 0x319);
static_assert(offsetof(dl_player_t, capacity) == 0x345);
static_assert(offsetof(dl_player_t, orderOps) == 0x34D);
static_assert(offsetof(dl_player_t, affliction) == 0x354);
static_assert(offsetof(dl_player_t, form) == 0x3B8);
static_assert(offsetof(dl_player_t, questFlags) == 0x3BA);
static_assert(offsetof(dl_player_t, npcRating) == 0x4BA);
static_assert(offsetof(dl_player_t, npcFlags) == 0x55A);
static_assert(offsetof(dl_player_t, gameReg) == 0x7DA);
static_assert(offsetof(dl_player_t, weaponHand) == 0x802);
static_assert(offsetof(dl_player_t, shortcuts) == 0x550E);
static_assert(offsetof(dl_player_t, lexicon) == 0x56BE);

static constexpr auto dl_player_t_size = sizeof(dl_player_t);
static_assert(dl_player_t_size == 0xBABE); // 47806

static constexpr auto dl_player_offset_of_female = offsetof(dl_player_t, isFemale);
static_assert(dl_player_offset_of_female == 40);

static constexpr auto dl_player_offset_of_race = offsetof(dl_player_t, iRaceID);
static_assert(dl_player_offset_of_race == 42);

static constexpr auto dl_player_offset_of_class = offsetof(dl_player_t, iClassID);
static_assert(dl_player_offset_of_class == 46);

static constexpr auto dl_player_offset_of_stats = offsetof(dl_player_t, stats);
static_assert(dl_player_offset_of_stats == 67);

static constexpr auto dl_player_offset_of_health = offsetof(dl_player_t, Health);
static_assert(dl_player_offset_of_health == 91);

static constexpr auto dl_player_offset_of_mana = offsetof(dl_player_t, Mana);
static_assert(dl_player_offset_of_mana == 95);

static constexpr auto dl_player_offset_of_money = offsetof(dl_player_t, iMoney);
static_assert(dl_player_offset_of_money == 187);

static constexpr auto dl_player_offset_of_level16 = offsetof(dl_player_t, iLevel16);
static_assert(dl_player_offset_of_level16 == 207);

static constexpr auto dl_player_offset_of_level32 = offsetof(dl_player_t, iLevel32);
static_assert(dl_player_offset_of_level32 == 209);

static constexpr auto dl_player_offset_of_skills = offsetof(dl_player_t, skills);
static_assert(dl_player_offset_of_skills == 273);

static constexpr auto dl_player_offset_of_inv = offsetof(dl_player_t, inventory);
static_assert(dl_player_offset_of_inv == 2142);

namespace Skills
{
	using skill_list_t = std::vector<ESkillType>;
	using skill_group_t = std::unordered_map<ESkillGroup, skill_list_t>;

	extern const skill_group_t& GetAll();
	extern ESkillGroup GetGroupBySkill(ESkillType skill);
	extern const skill_list_t* GetSkillsByGroup(ESkillGroup group);

	extern void PrintPlayerSkills(dl_player_t* pPly);
}
