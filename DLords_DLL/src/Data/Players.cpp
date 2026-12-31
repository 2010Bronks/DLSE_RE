#include "precompiled.hpp"

static constexpr int kPlayerCount = 8;
static CPlayer s_Local{};
static CPlayer s_Players[kPlayerCount]{};

static dl_player_t* s_pPlayers = nullptr; // Player::Init
static dl_player_t* s_pLocalPlayer = nullptr;

CPlayer* GetPlayerData(int plyId)
{
	return plyId >= 0 && plyId < kPlayerCount ? &s_Players[plyId] : nullptr;
}

CPlayer* GetLocalPlayer()
{
	return &s_Players[0];
}

static void EveryFrame()
{
	if (!s_pPlayers)
	{
		for (int i = 0; i < kPlayerCount; i++)
		{
			auto& ply = s_Players[i];

			if (ply.IsValid() || ply.GetData())
				ply.Update(nullptr);
		}
	}
	else
	{
		for (int i = 0; i < kPlayerCount; i++)
		{
			s_Players[i].Update(&s_pPlayers[i]);
		}
	}

	if (!s_pLocalPlayer)
	{
		s_Local.Update(nullptr);
	}
	else
	{
		s_Local.Update(s_pLocalPlayer);
	}
}

static void OnGameFrame(HookChain_OnGameFrame::ICallback* chain, CHookChainArgs_OnGameFrame& args)
{
	EveryFrame();

	chain->callNext(args);
}

extern bool g_bAddLevel;
using GetNextPlayerLevel_t = int(__fastcall*)(dl_player_t* pPly);
static GetNextPlayerLevel_t pfnGetNextPlayerLevel = nullptr;
static int __fastcall GetNextPlayerLevel(dl_player_t* pPly)
{
	if (!pfnGetNextPlayerLevel)
		return 1;

	auto res = pfnGetNextPlayerLevel(pPly);

	//LOG("[GetNextPlayerLevel] res = {}", res);

	if (g_bAddLevel)
	{
		//LOG("[GetNextPlayerLevel] trying to add level");
		g_bAddLevel = false;
		res++;
		if (auto pPly = GetLocalPlayer())
		{
			if (auto pData = pPly->GetData())
			{
				pData->iExpPoints += pData->iExpPoints2;
				pData->iExpPoints2 = 0;
			}
		}
	}

	return res;
}

using UpdatePlayerStats_t = void(__fastcall*)(int plyId);
static UpdatePlayerStats_t pfnUpdatePlayerStats = nullptr;
static void __fastcall UpdatePlayerStats(int plyId)
{
	if (!pfnUpdatePlayerStats)
		return;

	pfnUpdatePlayerStats(plyId);
	//LOG_IMPORTANT("Player[{}] just leveled up!", plyId);
}

using IsHeraldyActive_t = BOOL(__fastcall*)(dl_player_t* pPly, int heraldyId);
static IsHeraldyActive_t pfnIsHeraldyActive = nullptr;
static BOOL __fastcall IsHeraldyActive(dl_player_t* pPly, int heraldyId)
{
	if (!pfnIsHeraldyActive)
		return 0;

	BOOL res = pfnIsHeraldyActive(pPly, heraldyId);
	//LOG_IMPORTANT("{}: heraldy[{}] exists for player? {}", pPly->szName, heraldyId, res > 0 ? "yes" : "no");
	return res;
}

static void Init(HookChain_Init::ICallback* chain, CHookChainArgs_Init& args)
{
	CREATE_GES("81 C1 ? ? ? ? BA ? ? ? ? E8 ? ? ? ? 83 F8 ? 74", s_pPlayers, 2);
	CREATE_GES("68 ? ? ? ? E8 ? ? ? ? 8B 15 ? ? ? ? 83 C4 ? 33 C9", s_pLocalPlayer, 1);
	CREATE_GEH("E8 ?? ?? ?? ?? 80 3D ?? ?? ?? ?? ?? 74 15", pfnUpdatePlayerStats, UpdatePlayerStats);
	CREATE_GEH("E8 ?? ?? ?? ?? 0F BF C8 69 C9 E8 03 00 00", pfnGetNextPlayerLevel, GetNextPlayerLevel);
	CREATE_GEH("E8 ?? ?? ?? ?? 85 C0 74 05 BE 0A 00 00 00 BA 21 00 00 00", pfnIsHeraldyActive, IsHeraldyActive);

	chain->callNext(args);
}

REGISTER_CALLBACK(Init, Init);
REGISTER_CALLBACK(OnGameFrame, OnGameFrame, HC_PRIORITY_UNINTERRUPTABLE);

void CPlayer::SetBar(stat_bar_t* bar, uint16_t value)
{
	if (!bar)
		return;

	bar->max = value;
	bar->cur = value;
}

void CPlayer::RestoreBar(stat_bar_t* bar, int amount)
{
	if (!bar)
		return;

	if (amount <= 0)
	{
		bar->cur = bar->max;
		return;
	}

	if (bar->cur >= bar->max)
		return;

	// Compare before adding so large restores cannot overflow the sum.
	if (amount >= bar->max - bar->cur)
		bar->cur = bar->max;
	else
		bar->cur = static_cast<uint16_t>(bar->cur + amount);
}

void CPlayer::Invalidate()
{
	m_isValid = false;
	m_pData = nullptr;
	m_sName.clear();
}

CPlayer::CPlayer() :
	m_isValid(false), m_sName{}, m_pData(nullptr)
{

}

void CPlayer::Update(dl_player_t* data)
{
	if (!data || !data->szName[0])
		return Invalidate();

	size_t length = 0;
	while (length < sizeof(data->szName) && data->szName[length])
		++length;

	m_sName.assign(data->szName, length);
	m_pData = data;
	m_isValid = true;
}

const bool CPlayer::IsValid() const
{
	return m_isValid;
}

void CPlayer::SetHealth(uint16_t value)
{
	if (!m_pData)
		return;

	SetBar(&m_pData->Health, value);
}

void CPlayer::SetMana(uint16_t value)
{
	if (!m_pData)
		return;

	SetBar(&m_pData->Mana, value);
}

void CPlayer::RestoreHealth(int amount)
{
	if (!IsValid())
		return;

	RestoreBar(&m_pData->Health, amount);
}

void CPlayer::RestoreMana(int amount)
{
	if (!IsValid())
		return;

	RestoreBar(&m_pData->Mana, amount);
}

uint16_t CPlayer::GetHealth()
{
	if (!IsValid())
		return 0;

	return m_pData->Health.cur;
}

uint16_t CPlayer::GetHealthMax()
{
	if (!IsValid())
		return 0;

	return m_pData->Health.max;
}

uint16_t CPlayer::GetMana()
{
	if (!IsValid())
		return 0;

	return m_pData->Mana.cur;
}

uint16_t CPlayer::GetManaMax()
{
	if (!IsValid())
		return 0;

	return m_pData->Mana.max;
}

const std::string& CPlayer::GetName() const
{
	return m_sName;
}

dl_player_t* CPlayer::GetData()
{
	return m_pData;
}

dl_player_inventory_t* CPlayer::GetInventory(EInvSlot eSlot)
{
	if (!IsValid())
		return nullptr;

	switch (eSlot)
	{
	case EInvSlot::eWeapons:
		return &m_pData->inventory.weapons;

	case EInvSlot::eArmor:
		return &m_pData->inventory.armor;

	case EInvSlot::eJewerly:
		return &m_pData->inventory.jewerly;

	case EInvSlot::ePotionsScrolls:
		return &m_pData->inventory.potions_scrolls;

	case EInvSlot::eKeysQuest:
		return &m_pData->inventory.keys_quest;

	case EInvSlot::eJunkBag:
		return &m_pData->inventory.junk_bag;

	default:
		return nullptr;
	}
}

dl_on_player_items_t* CPlayer::GetPlayerItems()
{
	if (!IsValid())
		return nullptr;

	return &m_pData->inventory.on_player;
}

dl_item_t* CPlayer::GetOtherItems(size_t iSlot)
{
	if (!IsValid())
		return nullptr;

	if (iSlot >= InventorySlotCount - Other_0)
		return nullptr;

	return &m_pData->inventory.other[iSlot];
}

dl_player_shortcut_t* CPlayer::GetShortcut(size_t page, size_t index)
{
	if (!IsValid() || page >= 3 || index >= 12)
		return nullptr;

	return &m_pData->shortcuts[page * 12 + index];
}

dl_player_lexicon_t* CPlayer::GetLexicon(size_t npcId)
{
	if (!IsValid() || npcId >= 160)
		return nullptr;

	return &m_pData->lexicon[npcId];
}

bool CPlayer::IsHeraldyActive(int id)
{
	auto pData = GetData();
	if (!pData || id < 0 || id >= HeraldyCount)
		return false;

	return (pData->trait[id / 32] & (1u << (id % 32))) != 0;
}

void CPlayer::SetHeraldy(int id, bool value)
{
	auto pData = GetData();
	if (!pData || id < 0 || id >= HeraldyCount)
		return;

	const uint32_t bitMask = 1u << (id % 32);
	if (value)
		pData->trait[id / 32] |= bitMask;
	else
		pData->trait[id / 32] &= ~bitMask;
}
