#pragma once

#include <stdint.h>

#include "granny2_sdk.hpp"
#include "Deep6_sdk.hpp"
#include "AIL.hpp"

#include "Game/Interface.hpp"
#include "Game/Math.hpp"
#include "Game/Net.hpp"
#include "Game/Entity.hpp"
#include "Game/Binds.hpp"
#include "Game/Player.hpp"
#include "Game/GameRenderer.hpp"
#include "Game/Camera.hpp"
#include "Game/Effects.hpp"
#include "Game/BSP.hpp"
#include "BaseModel.hpp"
#include "Game/WorldRecords.hpp"
#include "Game/Script.hpp"
#include "Game/SceneTable.hpp"
#include "Game/Config.hpp"
#include "Game/Prop.hpp"

enum ELangToken : char
{
	English = 'E',
	French = 'F',
	German = 'G',
	Italian = 'I',
	Romanian = 'R',
	Spanish = 'S',
};

enum EGameState : int
{
	GS_MAIN = 0,
	GS_MULTI = 1,
	GS_TOWN = 2,
	GS_INN = 3,
	GS_SPOKE = 4,
	GS_HALL = 5,
	GS_YARD = 6,
	GS_SMIT = 7,
	GS_TEMPLE = 8,
	GS_LOADGAME = 9,
	GS_MAGE = 10,
	GS_DOJO = 11,
	GS_TAVERN = 12,
	GS_PAWN = 13,
	GS_LEAVESPOKE = 14,
	GS_QUITSPOKE = 15,
	GS_CREDITS = 16,
	GS_INTRO = 17,
	GS_GRAVEYARD = 18,
	GS_EXIT = 99,

	// Legacy SDK names retained at their original values.
	GS_ONLINE = GS_MULTI,
	GS_SAVE = GS_TOWN,
	GS_NEWGAME = GS_INN,
	GS_PLAYING = GS_SPOKE,
	GS_UNK5 = GS_HALL,
	GS_UNK6 = GS_YARD,
	GS_UNK7 = GS_SMIT,
	GS_UNK8 = GS_TEMPLE,
	GS_UNK13 = GS_PAWN,
	GS_GOTOMENU = GS_QUITSPOKE,
	GS_UNK18 = GS_GRAVEYARD,
	GS_MAX = 255,
};

static const std::string GameStateToStr(EGameState num)
{
#define GS_NUM_CASE(name) case EGameState::name: return #name;

	switch (num)
	{
		GS_NUM_CASE(GS_MAIN);
		GS_NUM_CASE(GS_MULTI);
		GS_NUM_CASE(GS_TOWN);
		GS_NUM_CASE(GS_INN);
		GS_NUM_CASE(GS_SPOKE);
		GS_NUM_CASE(GS_HALL);
		GS_NUM_CASE(GS_YARD);
		GS_NUM_CASE(GS_SMIT);
		GS_NUM_CASE(GS_TEMPLE);
		GS_NUM_CASE(GS_LOADGAME);
		GS_NUM_CASE(GS_MAGE);
		GS_NUM_CASE(GS_DOJO);
		GS_NUM_CASE(GS_TAVERN);
		GS_NUM_CASE(GS_PAWN);
		GS_NUM_CASE(GS_LEAVESPOKE);
		GS_NUM_CASE(GS_QUITSPOKE);
		GS_NUM_CASE(GS_CREDITS);
		GS_NUM_CASE(GS_INTRO);
		GS_NUM_CASE(GS_GRAVEYARD);
		GS_NUM_CASE(GS_EXIT);

	case EGameState::GS_MAX:
	default: 
		return std::format("unk[{}]", (int)num);
	}

#undef GS_NUM_CASE
}

namespace DLords::DEEP6
{
	constexpr auto MAX_EVENTDECL = 1024;
	constexpr auto MAX_TRIGGERS = 512;
	constexpr auto MAX_BOUNDAREAS = 280;
	constexpr auto MAX_SPECIALS = 128;
	constexpr auto MAX_SWITCHES = 256;
	constexpr auto MAX_TRAPS = 256;

	constexpr auto MAX_WORLDOBJECTS = 4096;
	constexpr auto MAX_TERRAIN_BSPS = 16;
	constexpr auto MAX_ROSTER = 15;
	constexpr auto MAX_MISSILES = 256;
	constexpr auto MAX_MONRECS = 256;

	constexpr auto MAX_COMMANDLINE_ARGS = 32;
}

namespace DLords::Net
{
	constexpr auto MAX_QEVENTS = 128;
	constexpr auto MAX_NPC_MESSAGE_SIZE = 1024;
}

namespace DLords::Granny
{
	constexpr auto ITEMMDL_NUMOF = 1216;
	constexpr auto DAKGRANNY_MAX_ITEMMODELS = 1240;
	constexpr auto DAKModelAnimInfo_MAX_FILENAME = 64;
	constexpr auto DAKGRANNY_MAX_MODELINFO = 2074;
	constexpr auto DAKGRANNY_MAX_MODEL_INDEX = DAKGRANNY_MAX_MODELINFO - 1;
}

namespace DLords::Entity
{
	constexpr auto MAX_PC = 8;
	constexpr auto MAX_MONSTER = 240;
}

// pccreate.c, view over adjacent Steam globals starting at rosterHead.
// Only the first 0x78 bytes are the on-disk RosterHeader.
struct roster_data_t
{
	uint32_t offset[15];
	int32_t status[15];
	int32_t count;
	uint8_t pad07C[4];
	int32_t createBonus[6];
	uint8_t pad098[8];
	int32_t pendingAbilityPoints[6];
	uint8_t pad0B8[8];
	char traitOfferList[40];
	uint8_t pad0E8[24];
	int32_t createBtnState[6];
	int32_t rosterFd;
	uint8_t pad11C[4];
	int32_t pcList[15];
	uint8_t pad15C[4];
	int32_t heraldCombatStat[6];
	uint8_t reserved178[40];
};
static_assert(offsetof(roster_data_t, count) == 0x78);
static_assert(offsetof(roster_data_t, pendingAbilityPoints) == 0xA0);
static_assert(offsetof(roster_data_t, rosterFd) == 0x118);
static_assert(offsetof(roster_data_t, pcList) == 0x120);
static_assert(offsetof(roster_data_t, heraldCombatStat) == 0x160);
static constexpr auto roster_data_t_size = sizeof(roster_data_t);
static_assert(roster_data_t_size == 416);

struct mouse_param_t
{
	int mouse_x;
	int mouse_y;
	int mouse_accel;
};

// Legacy view. The full MoonBridge record is DLords::World::MoonBridge.
struct mb_data_t
{
	int iSpoke;
	int iTeleNum;
	int unk1;
	int unk2;
	int unk3;
};
static_assert(sizeof(mb_data_t) == 20);

// Signature-derived view. Its base has not been tied to a specific Steam global.
struct rnd_enc_t
{
	int a;
	int b;
	int c;
	int d;
};

enum ESegment : int
{
	SEGMENT_OUTDOORS = 0,
	SEGMENT_TIGERHOUSE = 4,
	SEGMENT_ARINDALEINN = 5,
	SEGMENT_EMMINDOR = 6,
	SEGMENT_EMPYREAN = 7,
	SEGMENT_WEAPONRY = 8,
	SEGMENT_HALLOFLORDS = 9,
	SEGMENT_APOTHECARY = 10,
	SEGMENT_FORTRESS = 11,
	SEGMENT_SPIRITS = 12,
	SEGMENT_MANOREND = 14,
	SEGMENT_FARGROVECLOSED = 15,
	SEGMENT_MANORCLOSED = 16,
	SEGMENT_CAMERATEST = 34,
	SEGMENT_DUNGEON35 = 35,
	SEGMENT_FARGROVEWEST = 36,
	SEGMENT_FARGROVE37 = 37,
	SEGMENT_CATACOMBS = 38,
	SEGMENT_MAGETOWN = 39,
	SEGMENT_FARGROVESOUTH = 40,
	SEGMENT_FARGROVECENTER = 41,
	SEGMENT_MANOR = 42,
	SEGMENT_GARRISON = 43,
	SEGMENT_SEWERS = 44,
	SEGMENT_SHADOWRUINS = 45,
	SEGMENT_MAZE = 46,
	SEGMENT_MOORS = 47,
	SEGMENT_TOMBOFSOULS = 48,
	SEGMENT_FATHIEN = 49,
	SEGMENT_DRAEDOTH = 50,
};

// d6string.c loads locationTitle[0..50] from the localized D6STRING.DAT.
constexpr int GetSegmentTitleId(int segment)
{
	return segment >= 0 && segment <= SEGMENT_DRAEDOTH ? 1700 + segment : -1;
}

struct spoke_t
{
	spoke_t(std::string sName, std::initializer_list<std::string> sNamesBOL) :
		sName(std::move(sName)), sNamesBOL(sNamesBOL) {
	}

	std::string sName;
	std::vector<std::string> sNamesBOL;
};

// SegmentBackdrop() selects scenes/<sName>. This is an asset stem, not
// the localized title. The two test segments use the default backdrop.
// LoadSpokeSegment() reads <sNamesBOL[area - 1]>.BOL when there is no
// saved segment. BSP geometry can use a different stem (see SteamSegments.tsv).
static const inline std::unordered_map<int, spoke_t> gSpokes =
{
	{SEGMENT_OUTDOORS, {"Outside_Fargrove", {}}},
	{SEGMENT_TIGERHOUSE, {"Arindale_Dojo", {"DOJO02"}}},
	{SEGMENT_ARINDALEINN, {"Arindale_Inn", {"INN21"}}},
	{SEGMENT_EMMINDOR, {"Arindale_Tower", {"TOWER22"}}},
	{SEGMENT_EMPYREAN, {"Arindale_Temple", {"TEMPLE05"}}},
	{SEGMENT_WEAPONRY, {"Arindale_Armory", {"WEAPON05"}}},
	{SEGMENT_HALLOFLORDS, {"Arindale_Hall", {"GUILDDUNGEON30"}}},
	{SEGMENT_APOTHECARY, {"Arindale_Apothecary", {"APOTHECARY07"}}},
	{SEGMENT_FORTRESS, {"Inside_Vartugg", {"VARTUGGFORTRESS17"}}},
	{SEGMENT_SPIRITS, {"Inside_Talendor", {"GALDRYNSCHAMBER18"}}},
	{SEGMENT_MANOREND, {"Inside_Palace", {"INTERIOR_MANOREND"}}},
	{SEGMENT_FARGROVECLOSED, {"Fargrove_Theatre", {"DLTOWNMANORA30INV"}}},
	{SEGMENT_MANORCLOSED, {"Inside_Palace", {"INTERIOR_MANORINV"}}},
	{SEGMENT_CAMERATEST, {"Outside_Fargrove", {"CAMTESTA01"}}},
	{SEGMENT_DUNGEON35, {"Outside_Fargrove", {"DUNGC180AT512"}}},
	{
		SEGMENT_FARGROVEWEST,
		{
			"Fargrove_Theatre",
			{
				"DLTOWNMANORA30", "INTERIOR_JAIL04",
			}
		}
	},
	{SEGMENT_FARGROVE37, {"Inside_Palace", {"DLTOWNMANORB08"}}},
	{SEGMENT_CATACOMBS, {"Inside_Crypt", {"CRYPT32"}}},
	// The Steam loader reports "SCENE #39 DOES NOT EXIST".
	{SEGMENT_MAGETOWN, {"Moongate_Fargrove", {}}},
	{
		SEGMENT_FARGROVESOUTH,
		{
			"Fargrove_Center",
			{
				"INTERIOR_INN23", "DLTOWNMAIN72", "INTERIOR_WEAPONSHOP11",
				"INTERIOR_HOUSEA02", "INTERIOR_DOJO06", "INTERIOR_MAGE16",
				"INTERIOR_AGUSTUS08",
			}
		}
	},
	{
		SEGMENT_FARGROVECENTER,
		{
			"Fargrove_Temple",
			{
				"DLTOWNCHURCH32", "INTERIOR_TEMPLE12", "INTERIOR_APOTHECARY04",
			}
		}
	},
	{SEGMENT_MANOR, {"Inside_Palace", {"INTERIOR_MANOR66"}}},
	{
		SEGMENT_GARRISON,
		{
			"Fargrove_Slums",
			{
				"DLTOWNTHIEF11", "INTERIOR_CURIO10", "MANSION20",
			}
		}
	},
	{SEGMENT_SEWERS, {"Inside_Sewer", {"DLTOWNSEWER129"}}},
	// Areas 2..13 share SHADOWREALMV0.bsp and have separate object lists.
	{
		SEGMENT_SHADOWRUINS,
		{
			"Inside_ShadowRuins",
			{
				"DLSHADOWRUINSB97", "SHADOWREALMV0_1", "SHADOWREALMV0_2",
				"SHADOWREALMV0_3", "SHADOWREALMV0_4", "SHADOWREALMV0_5",
				"SHADOWREALMV0_6", "SHADOWREALMV0_7", "SHADOWREALMV0_8",
				"SHADOWREALMV0_9", "SHADOWREALMV0_10", "SHADOWREALMV0_11",
				"SHADOWREALMV0_12",
			}
		}
	},
	{
		SEGMENT_MAZE,
		{
			"Inside_Iryntabl",
			{
				"MAZEA17", "SWAMPINTERIOR_SOUTH_ONLY14",
			}
		}
	},
	{
		SEGMENT_MOORS,
		{
			"Inside_NagaTemple",
			{
				"MOORS79", "NAGA_CHAMBER_FINAL26",
			}
		}
	},
	{SEGMENT_TOMBOFSOULS, {"Inside_TombOfSouls", {"TOMB20"}}},
	{SEGMENT_FATHIEN, {"Inside_Ulm", {"OLDKEEP79"}}},
	{
		SEGMENT_DRAEDOTH,
		{
			"Inside_Draedoth",
			{
				"DUNGC193", "KHADSCHAMBER34",
			}
		}
	},
};
