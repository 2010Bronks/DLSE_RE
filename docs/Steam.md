# Steam Edition SDK update

This snapshot targets the 32-bit Dungeon Lords Steam Edition 1.60M.R5
executable linked on 8 March 2016. The reference is the supplied reconstructed
Steam source in the 31 December export and the accompanying data format notes.
Other editions are used for comparison where formats overlap.

## What changed

| Area | Where to start |
| --- | --- |
| Actors and models | [Entity layouts](Entity.md) covers monster definitions, AI, status, movement, path requests, NPCs and GraphObj |
| Player | [Player layout](Player.md) covers the 47,806-byte PC record, skills, inventory, shortcuts, traits and NPC lexicons |
| Items and network | [Items and IDs](Items.md) covers EItemId values, treasure, traps and packed message records |
| Scenes | [World and rendering](World.md) covers BSP, terrain, camera, fog, lights, effects and particles |
| Data files | [Scene table reader](SceneTable.md) covers five checked, read-only file views |
| Addresses | [Symbol index](Symbols.md) explains the annotations, aliases, RVA calculation and generation tool |
| Tests | [Verification](../tests/README.md) lists the compile checks, fixtures and remaining live checks |

## Using the SDK

- **Item IDs.** The original enum assigned 206 twice. The second entry and
  the subsequent 748 entries were one below the Steam ID. Shadowslayer is
  214 and Sneak is 955. The game and saved IDs stay unchanged.
  ItemInfo::GetCount returns the last index. Slots 18 through 25 and 59
  have no stock definition. The editor ignores those slots when empty.
- **Spells.** Spells::GetSpellData takes the game's ID. GetSpellByIndex
  takes a zero-based row. Steam InitSpells visits 145 rows of a 146-element
  array. Magic Missile has ID 2 at row 0. Shrieking Star has ID 1 at row 2.
  The SDK finds spells by their stored IDs and rejects zero.
- **World objects.** Objects::GetObjList returns a table of pointers. Prefer
  GetObjById for a raw slot number below GetObjCount. A valid slot can be
  empty. Resolve the low index of a tagged ID only after checking its type.
  Monster slots use a separate table. Reacquire game-owned pointers after
  level changes or loads.
- **Input.** Commands have separate down and up callbacks. Binding names
  use DirectInput scan codes and Steam's first matching bindtrans entry.
  Binds::GetKeyStates exposes the live bytes. IsKeyPressed tests bit 0,
  IsKeyDown tests bit 7 and neither consumes an event.
- **Configuration.** DLords::Config::ConfigOptions is the 100-byte CONFIG.DAT
  record, including five volume channels. DifficultyMultiplier returns the
  base setting. SpawnFrequency returns the signed adjustments from config.c.
  Multiplayer overrides, individual monster rolls and encounter bonuses are
  separate. The CE config record has a different length.
- **Rarity.** The original lookup treated the immediate multiplier in the
  random-number routine as a memory address. RollRarityMod now uses the
  Steam multiplier with defined unsigned wraparound and one draw per roll.
  The seed is still game-owned.
- **Scripts and archives.** Game/Script.hpp defines event and NPC commands,
  conditions, triggers and animation events. BaseOpcode removes only the
  queued flag. Game/WorldRecords.hpp covers terrain, models, roads, moon
  bridges, NPC packs and save headers. ContainsEntry checks the byte range
  of a PAK entry. It does not validate the contents or resolve pointers.

## Reference tables

Each TSV uses one header row. The DLL does not read these files.

| File | Scope |
| --- | --- |
| [SteamItems.tsv](SteamItems.tsv) | 955 IDs, 946 constructors, nine gaps and original SDK names for comparison |
| [SteamSpells.tsv](SteamSpells.tsv) | 145 initialized rows in source order with school, mana, cast time, level, target and flags |
| [SteamCommands.tsv](SteamCommands.tsv) | 46 console commands, with a zero for an absent release callback |
| [SteamSegments.tsv](SteamSegments.tsv) | 30 named segments and 54 BSP placements, including differing fallback BOL stems and terrain bounds |
| [SteamRecords.tsv](SteamRecords.tsv) | 466 sizes in the Steam column of the supplied record survey with MMXII and CE comparisons |
| [SteamSymbols.tsv](SteamSymbols.tsv) | 6,122 annotated functions and data declarations with 6,063 distinct source addresses |

The spell table describes initial values in spells.c. Localized names and
icons are filled later. The segment table uses d6spoke.c and terrain.c.
The backdrop is an asset name. Localized segment title IDs start at 1700.
Segment 39 has no explicit BSP load in this switch. A record survey entry
does not imply a matching SDK type. Equal byte counts across editions do
not establish equal offsets, field types or semantics.

## Scope and remaining checks

The source reconstruction alone cannot confirm a signature match on a
specific installed executable. The rnd_enc_t, terrain_obj_t and mb_data_t
views have no established mapping to specific Steam globals. They stay
distinct from the documented EncounterTableArea, WorldObjRec and MoonBridge
types.

This is a source update. No native Windows DLL, live game, multiplayer or
save round trip was tested. The original project still includes gameplay
changes such as forced loot chances, impulse handling and Delete-key damage.
Use a separate save for live checks. The new actor panel only reads state.
No additional message dispatch or network hooks are installed.
