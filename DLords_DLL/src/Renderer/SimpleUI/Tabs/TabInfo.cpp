#include "precompiled.hpp"

extern CSimpleUI gSimpleUI;

static constexpr auto s_tab_name = "Info";
static bool s_bGameDebug = false;
static bool s_bShowCoords = false;

extern void RequestUnload();

template<size_t N>
static std::string_view RecordName(const char (&name)[N])
{
	size_t n = 0;
	while (n < N && name[n])
		n++;
	return { name, n };
}

template<size_t N>
static void LogInventory(const char* group, const dl_item_t (&slots)[N])
{
	for (size_t i = 0; i < N; i++)
	{
		const auto& item = slots[i];
		if (item.itemIdx <= 0)
			continue;

		if (auto info = ItemInfo::Get(item.itemIdx))
		{
			LOG("[{} {}] {}[{}] quantity[{}] price[{}] type[{}]", group, i,
				RecordName(info->name), item.itemIdx, item.quantity, info->price, info->GetTypeStr());
		}
	}
}

static void TabElements()
{
	auto& style = ImGui::GetStyle();
	
	SimpleUI::Checkbox("Game logs", &GameDebug::bLog);

	if (SimpleUI::Checkbox("Game dbg", &s_bGameDebug))
	{
		GameDebug::SetDebugState(s_bGameDebug);
	}

	if (SimpleUI::Checkbox("Show coords", &s_bShowCoords))
	{
		GameDebug::SetShowCoords(s_bShowCoords);
	}

	SimpleUI::Checkbox("Log UI Pages", &GameUI::bLogPageOpen);

	if (ImGui::Button("Log Binds"))
	{
		Binds::LogAll();
	}

	if (ImGui::Button("Log CMDs"))
	{
		Commands::LogAll();
	}

	if (ImGui::Button("Log ItemInfo"))
	{
		auto itemCount = ItemInfo::GetCount();
		if (itemCount == 0)
			return;

		if (auto pItems = ItemInfo::GetList())
		{
			LOG("========= LOGGING ITEMS =========");
			for (auto i = 1u; i <= itemCount; i++)
			{
				auto& pItem = pItems[i];
				if (!ItemInfo::IsDefined(i, pItem))
					continue;

				LOG("[{}] {}: [{}] [{}]", i, RecordName(pItem.name), pItem.GetTypeStr(), pItem.GetTypeData());
			}
			LOG("============= DONE ==============");
		}
	}

	if (ImGui::Button("Log Player Items"))
	{
		auto pLocal = GetPlayerData(0);
		if (!pLocal)
			return;

		auto pSlot = pLocal->GetInventory(EInvSlot::eWeapons);
		if (!pSlot)
			return;

		LOG("========= LOGGING Player Items =========");
		for (auto&& item : pSlot->slot)
		{
			if (item.itemIdx == 0)
				continue;

			auto itemHelper = CItemHelper(&item);
			itemHelper.PrintInfo();
		}
		LOG("================= DONE =================");
	}

	if (ImGui::Button("Log Spells"))
	{
		auto iSpellCount = Spells::GetSpellCount();
		if (iSpellCount > 0)
		{
			if (auto pList = Spells::GetSpellList())
			{
				LOG_DBG("========= LOG_SPELLS_START =========");
				for (auto i = 0u; i < iSpellCount; i++)
				{
					auto& spell = pList[i];
					LOG_DBG("[{}]{} icon[{}] level[{}] school[{}] mana[{}] ordinal[{}] cast[{}]", spell.spellId, RecordName(spell.name), spell.icon, spell.minLevel, spell.school, spell.manaCost, spell.ordinal, spell.castTime);

				}
				LOG_DBG("========== LOG_SPELLS_END ==========");
			}
		}
	}

	if (ImGui::Button("Unload"))
	{
		RequestUnload();
	}

	static int entId = 8;
	ImGui::InputInt("EntID", &entId);
	if (ImGui::Button("LogEnts"))
	{
		auto count = GetEntityCount();
		if (count > 0)
		{
			for (auto i = 0u; i < count; i++)
			{
				auto pEnt = GetEntityByIndex(i);
				if (!pEnt || !pEnt->active || !pEnt->pMonster)
					continue;

				LOG("[{}] {}", i, RecordName(pEnt->pMonster->name));
			}
		}
	}

	if (entId < 0)
		return;

	if (auto pEnt = GetEntityByIndex(entId))
	{
		if (auto pMon = pEnt->pMonster)
		{
			ImGui::Text(pMon->name);
			if (ImGui::Button("Log Inv"))
			{
				LOG("[{}] Inventory", RecordName(pMon->name));
				LogInventory("Inventory", pEnt->inventory);
				LogInventory("Armor", pEnt->armorInventory);
			}
		}
	}
}

static void OnMenuInit(HookChain_OnMenuInit::ICallback* chain, CHookChainArgs_OnMenuInit& args)
{
	gSimpleUI.RegisterTabCallback(s_tab_name, TabElements);

	chain->callNext(args);
}

REGISTER_CALLBACK(OnMenuInit, OnMenuInit);