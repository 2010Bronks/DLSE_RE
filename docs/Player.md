# Steam player record

The Steam `PC` declaration in `d6pc.h` is packed to one byte. Its stride
remains `0xBABE` (47,806 bytes). Rebuild clients using this header. Several
old offsets had misleading names and some unused raw members have been replaced.

| Offset | Meaning | SDK use |
| --- | --- | --- |
| `0x02E` | Five class bytes | `iClassID` aliases the first byte |
| `0x05B`, `0x05F` | Unsigned current and maximum HP, mana | `Health`, `Mana` and CPlayer getters preserve values above 32,767 |
| `0x0CF` | Character level | `iLevel16` |
| `0x0D1` | Equipment regeneration modifier | `regenTime`, previously called `iLevel32` |
| `0x109` | First of 64 physical skill slots | `skill0`, then `skills[0..55]` for engine IDs 1..56, then `reservedSkills[0..6]` |
| `0x309` | Four trait words | `trait`, replacing the oversized `heraldy` view. CPlayer heraldry helpers accept IDs 0..39 |
| `0x354` | Sixteen affliction values | `affliction` |
| `0x3BA` | Quest state | `questFlags[256]` |
| `0x4BA`, `0x55A` | Per-NPC rating and flags | 160 entries each |
| `0x85E` | 409 inventory slots | SDK `other[0..274]` spans absolute slots 134..408 |
| `0x550E` | Three pages of twelve shortcuts | `GetShortcut(page, index)` |
| `0x56BE` | 160 NPC lexicons of 79 keys plus count | `GetLexicon(npcId)` |

`pcinvent.c` initializes shortcut slots to -1, uses page times 12 plus
index, and reads trait bits by word and bit number. It also sums equipped
regeneration bonuses into `regenTime`. The regeneration code in `d6spoke.c`
consumes that value as a percentage. The equipment scan covers slots
120..139, including six slots in the SDK's `other` array.

The bounds-checked accessors return null for invalid indices or an unavailable
player record. As with the existing inventory API, returned pointers refer to
game-owned storage. Reacquire them after a player or scene change.
