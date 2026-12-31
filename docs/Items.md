# Items, treasure and Steam records

All offsets refer to the supplied Steam Edition 1.60M.R5 source reconstruction.
The declarations preserve the packed Win32 layout. These changes add data
definitions to the SDK and leave the transport and dispatch code alone.

## Item definitions and inventory

| SDK type | Source | Size | Detail |
| --- | --- | ---: | --- |
| dl_item_info_t | item.h ItemRec | 236 | Definition with type, weight, costs, requirements, damage dice, four weapon effects, resistances and bonuses |
| dl_item_t | item.h ItemSlot | 48 | Live charges, stack quantity, timers, grade and five modifier pairs |
| dl_trap_t | events.h Trap | 36 | Chest state, six result bytes, difficulty, treasure and monster fields |
| trlist_t | treasure.c TreasureList | 60 | 20-byte name and ten inclusive pairs of item IDs |
| dl_trtable_t | monster.h TreasureRec | 200 | Ten records of 20 bytes each |

Use `curType` for item class. The legacy field `type` is the icon index.
In a definition, `quantity` provides the initial charges and `maxQuantity`
provides the stack limit. In an inventory slot, `charges` and `quantity`
are the current values. Existing `durability` and `count` accesses still work.
The static flags and the live flags have different widths and meanings.
Use `EItemDefinitionFlags` and `EItemSlotFlags` respectively. The earlier
`EIF_*` flag combinations are retained as historical SDK heuristics.

In `CItemHelper`, adding a modifier fills the first empty index. Removing
the last modifier clears the highest occupied index. Both are no-ops
at the limits. Reset copies charges, maximum quantity, grade and modifiers,
clears recharge and cooldown state, and preserves live inventory flags.
This deterministic editor operation does not perform a randomized game roll.
See `defitem.c` functions `InitItemSlot`, `ItemToInv` and `RollItemModifiers`.
Grade 6 is the unrolled input. The SDK's inventory UI still offers grades 0–5.

Use `entry.params.dice` for a three-integer roll and
`entry.params.choices` for list IDs. In `GetTreasureListItem` the second
cutoff adds both threshold fields. Missing choices fall back to the preceding
ID. The list name occupies bytes 0–19, so `rnd[0]` now reads the first range.
The old 15-element view interpreted the name as five additional ranges.

## Network record layouts

Including `Net.hpp` exposes `DLords::NetRecords` through `NetRecords.hpp`.
The Steam `netmsg.h` section defines 159 layouts with 194 names, including
aliases and nested actor and world records. A size assertion for each layout
uses the Steam column of `notes/record_sizes.tsv`. The optional compile-only
`tests/NetLayout.cpp` checks 947 member offsets and 246 defined message IDs.
Six missing IDs have explicit reserved labels. The previous enum spellings
remain available. Numeric labels have no effect on packet dispatch.

The embedded full PC and object extension use opaque storage so the packed
records can be declared before the SDK player and entity headers. The packed
NetMan uses signed health fields even though live monsters use unsigned HP.
Buffer capacities, variable tails and the actual transmitted length are
separate quantities. No multiplayer session was tested.

## Steam item IDs

The former SDK assigned 206 both to Giant Stone Sledge and the next
Shadow Stone. The last 749 enum entries were consequently one ID low.
The `EItemId` values now follow `pcmkitem.c` in the Steam tree.

| Previous name | Current name |
| --- | --- |
| GIANT_STONE_SLEDGE_206 | GIANT_STONE_SLEDGE_206 |
| SHADOW_STONE_206 | SHADOW_STONE_207 |
| ATHENA_BASH_209 | ATHENA_BASH_210 |
| CRYSTAL_DAGGER_444 | CRYPT_DAGGER_445 |
| SNEAK_954 | SNEAK_955 |

[SteamItems.tsv](SteamItems.tsv) compares the previous SDK rows with the
source table. The correction affects SDK names and constants only. The game
and saved item numbers are unchanged. The editor skips unassigned slots
unless it finds a custom name, type, model, icon or action there.

Steam MakeItems at pcmkitem.c line 165 initializes 946 distinct entries
without duplicate constructors. Its return value of 955 is the highest
item ID. IDs 18–25 and 59 have no constructor in this function. The SDK
retains their eUnk placeholders. They should not be treated as known items.
A missing constructor here makes no claim about later modded assignments.

The index records the `i =` line or helper invocation, initial item type,
subtype, icon, model, price and spell. The name column contains 777 literal
names and 169 symbolic lookups. For the latter, SDK labels come from the
original SDK row order. Localized text can differ from the spell symbol.
Zero represents a zeroed field if the constructor omits that assignment.
Regenerate with Python 3.9 or newer. The optional last argument fills the
comparison columns from the unmodified SDK.

```sh
python3 tools/SteamItems.py /path/to/6_DungeonLords_Steam_2016 docs/SteamItems.tsv --previous /path/to/original/Data/Items.hpp
```
