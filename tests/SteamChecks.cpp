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
}

static_assert(ItemInfo::IsStockGap(18) && ItemInfo::IsStockGap(25));
static_assert(!ItemInfo::IsStockGap(17) && !ItemInfo::IsStockGap(26));
static_assert(ItemInfo::IsStockGap(59) && !ItemInfo::IsStockGap(955));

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
