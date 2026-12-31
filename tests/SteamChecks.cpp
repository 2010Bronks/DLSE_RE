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

	static_assert(Spells::SpellCount == 145);
	static_assert(CheckSpellIds());
}
