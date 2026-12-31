#include "precompiled.hpp"

namespace Spells
{
	static spell_data_t* s_pSpellList = nullptr;

	static void Find()
	{
		// The other 81 F9 operand in InitSpells is a loop bound, not a count pointer.
		CREATE_GES("B9 ?? ?? ?? ?? 8D 49 00 0F BF 41 02", s_pSpellList, 1);
	}

	size_t GetSpellCount()
	{
		return s_pSpellList ? SpellCount : 0;
	}

	spell_data_t* GetSpellList()
	{
		return s_pSpellList;
	}

	spell_data_t* GetSpellByIndex(size_t index)
	{
		return index < GetSpellCount() ? &s_pSpellList[index] : nullptr;
	}

	spell_data_t* GetSpellData(size_t id)
	{
		return FindById(s_pSpellList, GetSpellCount(), id);
	}
}

static void Init(HookChain_Init::ICallback* chain, CHookChainArgs_Init& args)
{
	Spells::Find();

	chain->callNext(args);
}

REGISTER_CALLBACK(Init, Init);
