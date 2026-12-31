#pragma once

#include <stddef.h>
#include <stdint.h>

// Steam config.h and audio.h. These constants have file and UI meanings.
namespace DLords::Config
{
	enum Volume : int
	{
		VOLUME_MASTER = 0,
		VOLUME_MUSIC = 1,
		VOLUME_SPEECH = 2,
		VOLUME_EFFECTS = 3,
		VOLUME_AMBIENT = 4,
		NUM_VOLUMES = 5,
	};

	enum Setting : int
	{
		CONFLIST_DIFFICULTY = 0,
		CONFLIST_SPAWNFREQ = 1,
		CONFLIST_CONTROL = 2,
		CONFLIST_BLOCKING = 3,
		CONFLIST_TARGETCONE = 4,
		CONFLIST_MOUSEFLIPX = 5,
		CONFLIST_MOUSEFLIPY = 6,
		CONFLIST_DRIVER = 7,
		CONFLIST_SHADOWS = 8,
		CONFLIST_TOON = 9,
		CONFLIST_AUTOWEAPON = 10,
		NUM_CONFLISTS = 11,
		MAX_CONFITEMS = 8,
	};

	enum Field : int
	{
		CONFFIELD_KEY1 = 0x10000,
		CONFFIELD_KEY2 = 0x20000,
		CONFFIELD_SLIDER = 0x40000,
		CONFFIELD_LISTLEFT = 0x80000,
		CONFFIELD_LISTRIGHT = 0x100000,
		CONFFIELD_INDEX = 0xffff,
	};

	enum KeyAction : int
	{
		KEYOP_FORWARD = 0,
		KEYOP_BACK = 1,
		KEYOP_MOVERIGHT = 2,
		KEYOP_MOVELEFT = 3,
		KEYOP_LOOKUP = 6,
		KEYOP_LOOKDOWN = 7,
		KEYOP_JUMP = 8,
		KEYOP_ACTION = 9,
		KEYOP_BLOCK = 10,
		KEYOP_RUNLOCK = 11,
		KEYOP_ACTIVATE = 12,
		KEYOP_TARGETCYCLE = 13,
		KEYOP_MAGICMENU = 14,
		KEYOP_REVIVE = 15,
		KEYOP_COMBATMODE = 16,
		KEYOP_INVENTORY = 17,
		KEYOP_STATS = 18,
		KEYOP_QUESTLOG = 19,
		KEYOP_OPTIONS = 20,
		KEYOP_MOUSEMENU = 21,
		KEYOP_WEAPON = 22,
		KEYOP_AUTOMAP = 23,
		KEYOP_MAPZOOMIN = 24,
		KEYOP_MAPZOOMOUT = 25,
		KEYOP_CHAT = 26,
		KEYOP_ZOOMOUT = 27,
		KEYOP_ZOOMIN = 28,
		KEYOP_VIEWDISTIN = 29,
		KEYOP_VIEWDISTOUT = 30,
		KEYOP_CENTERVIEW = 32,
		NUM_KEYOPS = 34,
		NUM_KEYITEMS = 72,
	};

	#pragma pack(push, 4)
	struct Slider
	{
		int32_t leftX;
		int32_t rightX;
		int32_t textY;
		int32_t textX;
		int32_t x;
		int32_t y;
		int32_t start;
		int32_t range;
		int32_t value;
	};
	static_assert(sizeof(Slider) == 0x24);

	struct ConfigList
	{
		int32_t leftX;
		int32_t rightX;
		int32_t y;
		int32_t textX;
		int32_t selection;
		int32_t count;
		int32_t value[MAX_CONFITEMS];
		char label[MAX_CONFITEMS][64];
	};
	static_assert(sizeof(ConfigList) == 0x238);

	// config.c writes this record as CONFIG.DAT, including the five volume channels.
	struct ConfigOptions
	{
		int32_t difficulty;
		int32_t spawnFreq;
		int32_t targetCone;
		int32_t toon;
		int32_t mouseSpeedX;
		int32_t mouseSpeedY;
		int32_t mouseFlipX;
		int32_t mouseFlipY;
		int32_t mouseLockY;
		int32_t cameraSmoothing;
		int32_t width;
		int32_t height;
		int32_t refreshRate;
		int32_t controlMode;
		int32_t blocking;
		int32_t gamma;
		int32_t shadows;
		int32_t autoWeapon;
		int32_t viewDist;
		int32_t treeGrassDetail;
		int32_t volume[NUM_VOLUMES];
	};
	static_assert(sizeof(ConfigOptions) == 0x64);

	struct KeyItem
	{
		char label[16];
		int32_t key;
	};
	static_assert(sizeof(KeyItem) == 0x14);

	struct KeyCommand
	{
		int32_t op;
		int32_t label;
		char command[32];
		char key[2][16];
	};
	static_assert(sizeof(KeyCommand) == 0x48);

	struct KeyBinding
	{
		int32_t x;
		int32_t y;
		char label[64];
		int32_t active[2];
		int32_t key[2];
	};
	static_assert(sizeof(KeyBinding) == 0x58);

	#pragma pack(pop)

	// Base value from Config_SetDifficulty. Runtime monster bonuses are separate.
	constexpr float DifficultyMultiplier(int setting)
	{
		switch (setting)
		{
		case 0: return 0.65f;
		case 2: return 2.0f;
		case 3: return 3.0f;
		default: return 1.0f;
		}
	}

	struct SpawnAdjustments
	{
		int32_t distance;
		int32_t delayMs;
		int32_t checkMs;
		int32_t intervalMs;
	};

	// Signed changes to the base parameters, as assigned by Config_SetSpawnFreq.
	constexpr SpawnAdjustments SpawnFrequency(int setting)
	{
		switch (setting)
		{
		case 0: return { 5120, 120000, 5000, 120000 };
		case 2: return { -3072, -60000, -2000, -60000 };
		default: return {};
		}
	}
}
