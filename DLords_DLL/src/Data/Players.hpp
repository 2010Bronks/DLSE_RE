#pragma once

enum class EInvSlot : uint32_t
{
	eWeapons,
	eArmor,
	eJewerly,
	ePotionsScrolls,
	eKeysQuest,
	eJunkBag,

	eJewelry = eJewerly,
};

class CPlayer
{
private:
	bool m_isValid;
	
	std::string m_sName;

	dl_player_t* m_pData;

private:
	void SetBar(stat_bar_t* bar, uint16_t value);
	void RestoreBar(stat_bar_t* bar, int amount = 0);

	void Invalidate();

public:
	CPlayer();
	~CPlayer() = default;

	void Update(dl_player_t* data);
	const bool IsValid() const;

	void SetHealth(uint16_t value);
	void SetMana(uint16_t value);

	void RestoreHealth(int amount = 0);
	void RestoreMana(int amount = 0);

	uint16_t GetHealth();
	uint16_t GetHealthMax();

	uint16_t GetMana();
	uint16_t GetManaMax();

	const std::string& GetName() const;

	dl_player_t* GetData();

	// Returns selected inventory page with all 20 slots in it.
	dl_player_inventory_t* GetInventory(EInvSlot eSlot);
	
	// Returns all items that may be on a player.
	dl_on_player_items_t* GetPlayerItems();

	// Relative indices 0..274 map to inventory slots 134..408.
	dl_item_t* GetOtherItems(size_t iSlot);

	dl_player_shortcut_t* GetShortcut(size_t page, size_t index);
	dl_player_lexicon_t* GetLexicon(size_t npcId);

	bool IsHeraldyActive(int id);
	void SetHeraldy(int id, bool value);
};

extern CPlayer* GetPlayerData(int plyId);
extern CPlayer* GetLocalPlayer();
