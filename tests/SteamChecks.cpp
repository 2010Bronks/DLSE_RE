// Compile as Win32 C++20 with the same include paths as DLords_DLL.
#include "precompiled.hpp"

namespace
{
	constexpr bool CheckSpellIds()
	{
		using namespace DLords::Magic;

		// First three rows of the Steam table in school order.
		spell_data_t spells[3]{};
		spells[0].spellId = SPELL_MAGICMISSILE;
		spells[1].spellId = SPELL_FREEZINGTOUCH;
		spells[2].spellId = SPELL_SHRIEKINGSTAR;

		return Spells::FindById(spells, 3, SPELL_SHRIEKINGSTAR) == spells + 2 &&
			Spells::FindById(spells, 3, SPELL_MAGICMISSILE) == spells &&
			Spells::FindById(spells, 2, SPELL_SHRIEKINGSTAR) == nullptr &&
			Spells::FindById(spells, 3, SPELL_NONE) == nullptr &&
			Spells::FindById(spells, 3, SPELL_NUMOF) == nullptr &&
			Spells::FindById(spells, SPELL_NUMOF, 1) == nullptr &&
			Spells::FindById(nullptr, 3, 1) == nullptr;
	}

	// Test pointer identity without instantiating a live game object.
	extern dl_object_t first;
	extern dl_object_t last;
	constexpr bool CheckObjectIds()
	{
		dl_object_t* slots[] = { &first, nullptr, &last };

		return Objects::Lookup(slots, 3, 0) == &first &&
			Objects::Lookup(slots, 3, 1) == nullptr &&
			Objects::Lookup(slots, 3, 2) == &last &&
			Objects::Lookup(slots, 3, 3) == nullptr &&
			Objects::Lookup(slots, 4097, 0) == nullptr &&
			Objects::Lookup(nullptr, 3, 1) == nullptr;
	}

	static_assert(Spells::SpellCount == 145);
	static_assert(CheckSpellIds());
	static_assert(CheckObjectIds());

	using namespace DLords::Events;
	static_assert(BaseOpcode(EV_GOTO | EV_QUEUED) == EV_GOTO);
	static_assert(BaseOpcode(0xFFFF) == 0x7FFF);
	static_assert(IsQueued(EV_END | EV_QUEUED));
	static_assert(!IsQueued(EV_END));

	static_assert(DLords::World::DefinitionNumber(0x33323150u) == 123);
	static_assert(DLords::World::DefinitionNumber(0x30413050u) == -1);
	static_assert(GetSegmentTitleId(-1) == -1);
	static_assert(GetSegmentTitleId(0) == 1700);
	static_assert(GetSegmentTitleId(50) == 1750);
	static_assert(GetSegmentTitleId(51) == -1);

	using DLords::Files::ContainsEntry;
	static_assert(ContainsEntry(32, { 8, 24 }));
	static_assert(ContainsEntry(32, { 32, 0 }));
	static_assert(!ContainsEntry(32, { -1, 1 }));
	static_assert(!ContainsEntry(32, { 0, -1 }));
	static_assert(!ContainsEntry(32, { 33, 0 }));
	static_assert(!ContainsEntry(32, { 8, 25 }));
	static_assert(!ContainsEntry(32, { 0x7FFFFFFF, 0x7FFFFFFF }));
}

static_assert(ItemInfo::IsStockGap(18) && ItemInfo::IsStockGap(25));
static_assert(!ItemInfo::IsStockGap(17) && !ItemInfo::IsStockGap(26));
static_assert(ItemInfo::IsStockGap(59) && !ItemInfo::IsStockGap(955));
static_assert(DLords::Config::DifficultyMultiplier(0) > 0.64999f &&
	DLords::Config::DifficultyMultiplier(0) < 0.65001f);
static_assert(DLords::Config::DifficultyMultiplier(1) == 1.0f);
static_assert(DLords::Config::DifficultyMultiplier(2) == 2.0f);
static_assert(DLords::Config::DifficultyMultiplier(3) == 3.0f);
static_assert(DLords::Config::SpawnFrequency(0).delayMs == 120000);
static_assert(DLords::Config::SpawnFrequency(1).distance == 0);
static_assert(DLords::Config::SpawnFrequency(2).checkMs == -2000);

static_assert(offsetof(DLords::Config::Slider, leftX) == 0x0000);
static_assert(offsetof(DLords::Config::Slider, rightX) == 0x0004);
static_assert(offsetof(DLords::Config::Slider, textY) == 0x0008);
static_assert(offsetof(DLords::Config::Slider, textX) == 0x000C);
static_assert(offsetof(DLords::Config::Slider, x) == 0x0010);
static_assert(offsetof(DLords::Config::Slider, y) == 0x0014);
static_assert(offsetof(DLords::Config::Slider, start) == 0x0018);
static_assert(offsetof(DLords::Config::Slider, range) == 0x001C);
static_assert(offsetof(DLords::Config::Slider, value) == 0x0020);
static_assert(offsetof(DLords::Config::ConfigList, leftX) == 0x0000);
static_assert(offsetof(DLords::Config::ConfigList, rightX) == 0x0004);
static_assert(offsetof(DLords::Config::ConfigList, y) == 0x0008);
static_assert(offsetof(DLords::Config::ConfigList, textX) == 0x000C);
static_assert(offsetof(DLords::Config::ConfigList, selection) == 0x0010);
static_assert(offsetof(DLords::Config::ConfigList, count) == 0x0014);
static_assert(offsetof(DLords::Config::ConfigList, value) == 0x0018);
static_assert(offsetof(DLords::Config::ConfigList, label) == 0x0038);
static_assert(offsetof(DLords::Config::ConfigOptions, difficulty) == 0x0000);
static_assert(offsetof(DLords::Config::ConfigOptions, spawnFreq) == 0x0004);
static_assert(offsetof(DLords::Config::ConfigOptions, targetCone) == 0x0008);
static_assert(offsetof(DLords::Config::ConfigOptions, toon) == 0x000C);
static_assert(offsetof(DLords::Config::ConfigOptions, mouseSpeedX) == 0x0010);
static_assert(offsetof(DLords::Config::ConfigOptions, mouseSpeedY) == 0x0014);
static_assert(offsetof(DLords::Config::ConfigOptions, mouseFlipX) == 0x0018);
static_assert(offsetof(DLords::Config::ConfigOptions, mouseFlipY) == 0x001C);
static_assert(offsetof(DLords::Config::ConfigOptions, mouseLockY) == 0x0020);
static_assert(offsetof(DLords::Config::ConfigOptions, cameraSmoothing) == 0x0024);
static_assert(offsetof(DLords::Config::ConfigOptions, width) == 0x0028);
static_assert(offsetof(DLords::Config::ConfigOptions, height) == 0x002C);
static_assert(offsetof(DLords::Config::ConfigOptions, refreshRate) == 0x0030);
static_assert(offsetof(DLords::Config::ConfigOptions, controlMode) == 0x0034);
static_assert(offsetof(DLords::Config::ConfigOptions, blocking) == 0x0038);
static_assert(offsetof(DLords::Config::ConfigOptions, gamma) == 0x003C);
static_assert(offsetof(DLords::Config::ConfigOptions, shadows) == 0x0040);
static_assert(offsetof(DLords::Config::ConfigOptions, autoWeapon) == 0x0044);
static_assert(offsetof(DLords::Config::ConfigOptions, viewDist) == 0x0048);
static_assert(offsetof(DLords::Config::ConfigOptions, treeGrassDetail) == 0x004C);
static_assert(offsetof(DLords::Config::ConfigOptions, volume) == 0x0050);
static_assert(offsetof(DLords::Config::KeyItem, label) == 0x0000);
static_assert(offsetof(DLords::Config::KeyItem, key) == 0x0010);
static_assert(offsetof(DLords::Config::KeyCommand, op) == 0x0000);
static_assert(offsetof(DLords::Config::KeyCommand, label) == 0x0004);
static_assert(offsetof(DLords::Config::KeyCommand, command) == 0x0008);
static_assert(offsetof(DLords::Config::KeyCommand, key) == 0x0028);
static_assert(offsetof(DLords::Config::KeyBinding, x) == 0x0000);
static_assert(offsetof(DLords::Config::KeyBinding, y) == 0x0004);
static_assert(offsetof(DLords::Config::KeyBinding, label) == 0x0008);
static_assert(offsetof(DLords::Config::KeyBinding, active) == 0x0048);
static_assert(offsetof(DLords::Config::KeyBinding, key) == 0x0050);

static constexpr bool CheckModifierLevel()
{
	uint32_t seed = 0xFFFFFFFFu;
	if (Item::ModifierLevel(20, seed) != 5 || seed != 0xFE20A1F3u)
		return false;

	seed = 0;
	return Item::ModifierLevel(1, seed) == 1;
}
static_assert(CheckModifierLevel());

static_assert(GIANT_STONE_SLEDGE_206 == 206);
static_assert(SHADOW_STONE_209 == 209);
static_assert(ATHENA_BASH_210 == 210);
static_assert(SHADOWSLAYER_214 == 214);
static_assert(CRYPT_DAGGER_445 == 445);
static_assert(SNEAK_955 == 955);
