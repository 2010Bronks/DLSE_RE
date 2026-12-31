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

static void ActorDetails(const dl_entity_t& actor)
{
	ImGui::Text("Template %d   NPC %d   Flags 0x%08X", actor.monsterTemplateId, actor.npcId, actor.flags);
	ImGui::Text("HP %d / %d   Mana %d / %d   Fatigue %d", actor.currentHP, actor.maxHP,
		actor.currentMana, actor.maxMana, actor.fatigue);
	ImGui::Text("Position %.2f, %.2f, %.2f", actor.pos.x, actor.pos.y, actor.pos.z);
	ImGui::Text("Floor %.2f   Water %.2f   Height %.2f", actor.floor, actor.waterLevel, actor.height);
	ImGui::Text("Target %d   In combat %d   Status %d", actor.target, actor.inCombat, actor.status);
	ImGui::Text("Mode %d -> %d   Action %d -> %d", actor.mode, actor.nextMode, actor.action, actor.nextAction);
	ImGui::Text("Attack %d   Parry %d   Armor %d   Shield %d",
		actor.attackRating, actor.parryRating, actor.armorRating, actor.shieldRating);
	ImGui::Text("Spell %d   Cast %d / %d ms   Cooldown %d / %d ms", actor.selectedSpell,
		actor.castTimer, actor.castTime, actor.cooldownTimer, actor.cooldownTime);
	ImGui::Text("XP reward %d   Loot entries %d", actor.xpReward, actor.lootCount);
}

static void TabElements()
{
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
		if (!pEnt->active)
			return;

		if (ImGui::CollapsingHeader("Actor details"))
			ActorDetails(*pEnt);

		if (auto pMon = pEnt->pMonster)
		{
			ImGui::Text("%.22s", pMon->name);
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
