# Actors, monsters and objects

Keep the original SDK include order and target Win32. The layouts come from
the supplied Steam reconstruction, especially monster.h, graphobj.h, npc.h,
path.h, objext.h and granmodl.h. Explicit padding maintains native offsets
inside the packed actor declarations.

| SDK type | Steam record or role | Bytes |
| --- | --- | ---: |
| dl_monster_t | MonRec, the cached D6MONS definition | 0x154 |
| dl_entity_t | Monster, one live player or monster slot | 0x6E4 |
| dl_object_t | GraphObj, the scene object | 0x14C |
| dl_npc_record_t | NPC definition | 0x24 |
| dl_npc_t | NPC runtime state | 0x680 |
| dl_model_instance_t | ModelInstance | 0x654 |
| model_info_t | ModelResource | 0x4A24 |

The monster definition, actor slot and scene object have different IDs.
Use `GetEntityByIndex` with a slot index below `GetEntityCount()`. The
count includes up to eight player slots and can include inactive entries.
Check `active` before using the slot. A player can have a null `pMonster`.
The Info tab displays actor values under **Actor details** for a selected EntID.

## Field corrections

| Old name or assumption | Steam interpretation |
| --- | --- |
| objID.type | Use objID.GetType() for a single tag or rawObjID with an OBJID mask. The low 16 bits hold the index. |
| dl_object_t::size | radius, height and boundRadius |
| maxs at 0x12C | mins at 0x12C and maxs at 0x138 |
| hasDetailedCollision | pFootprint points to a collision grid |
| isMonster | active. Player slots can be active too. |
| entityHeight | waterLevel at 0x60. Actor height is at 0x70. |
| moveSpeedX/Y/Z | velocity.x/y/z are floats |
| iStrength through iHonor | ability indexed by EStatType |
| iProMagic through iProGas | resist indexed by EResistType |
| shieldRating at 0x56E | armorRating at 0x56E and shieldRating at 0x570 |
| actionDelay at 0x574 | phaseTime at 0x574 and actionDelay at 0x6B4 |
| targetPos at 0x670 | anchor at 0x670 and targetPosition at 0xF0 |
| inv_loot | armorInventory. The loot count is at 0x6B8 and the list starts at 0x6BC. |
| npc at 0x168 | baseAnimation. Use npcId at 0x170 and pNpcMem at 0x174. |

## Interpretation

- The actor's HP and mana fields at 0x55A through 0x560 are unsigned.
  The packed network copy has its own signed fields.
- The Steam heading field at 0x80 is assigned by multimsg.c and used for yaw.
- DrawShortcutBar in pcinvent.c reads the cooldown and cast pairs. Combat
  code extends casting and maintains a delay count at 0x158.
- Affliction entries have different purposes. For example, combat3.c stores a
  possession owner plus one in slot 11 and a duration in slot 15.
- In MonRec, alignType at 0x022, maxFatigue at 0x078 and swimDepth at 0x08C
  are source labels. Their Steam gameplay effects are unconfirmed. Preserve
  the values when editing a record.
- In dl_entity_t, fields at 0x16C, 0x5E4 and 0x614 retain unknown names.
  The old 480-byte raw inventory view is now ten typed slots. The unreferenced
  struct_613 remains opaque because its owner is unconfirmed.

The 371 member checks in tests/EntityLayout.cpp each cover the offset and
width of a field. Two other checks exercise tagged object IDs. Layout tests
can detect drift. They cannot verify a field's gameplay meaning.
