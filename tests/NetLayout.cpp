// Win32 compile-only checks. Source offsets from Steam netmsg.h.
#include "precompiled.hpp"

static_assert(offsetof(DLords::NetRecords::NetMan, currentHP) == 0x0000);
static_assert(offsetof(DLords::NetRecords::NetMan, maxHP) == 0x0002);
static_assert(offsetof(DLords::NetRecords::NetMan, currentMana) == 0x0004);
static_assert(offsetof(DLords::NetRecords::NetMan, maxMana) == 0x0006);
static_assert(offsetof(DLords::NetRecords::NetMan, attack) == 0x0008);
static_assert(offsetof(DLords::NetRecords::NetMan, parry) == 0x000A);
static_assert(offsetof(DLords::NetRecords::NetMan, armor) == 0x000C);
static_assert(offsetof(DLords::NetRecords::NetMan, shield) == 0x000E);
static_assert(offsetof(DLords::NetRecords::NetMan, status) == 0x0010);
static_assert(offsetof(DLords::NetRecords::NetMan, phaseTime) == 0x0012);
static_assert(offsetof(DLords::NetRecords::NetMan, fatigue) == 0x0016);
static_assert(offsetof(DLords::NetRecords::NetMan, affliction) == 0x0018);
static_assert(offsetof(DLords::NetRecords::NetMan, afflictTimer) == 0x0058);
static_assert(offsetof(DLords::NetRecords::NetMan, effects) == 0x005C);
static_assert(offsetof(DLords::NetRecords::NetMan, dodgeMod) == 0x00DC);
static_assert(offsetof(DLords::NetRecords::NetMan, armorMod) == 0x00DE);
static_assert(offsetof(DLords::NetRecords::NetMan, damageMod) == 0x00E0);
static_assert(offsetof(DLords::NetRecords::NetMan, attractMod) == 0x00E2);
static_assert(offsetof(DLords::NetRecords::NetMan, speedMod) == 0x00E4);
static_assert(offsetof(DLords::NetRecords::NetMan, enchantFlags) == 0x00E6);
static_assert(offsetof(DLords::NetRecords::NetMan, flags) == 0x00EA);
static_assert(offsetof(DLords::NetRecords::NetMan, attackFlags) == 0x00EE);
static_assert(offsetof(DLords::NetRecords::NetMan, reaction) == 0x00F0);
static_assert(offsetof(DLords::NetRecords::NetMan, mode) == 0x00F2);
static_assert(offsetof(DLords::NetRecords::NetMan, nextMode) == 0x00F4);
static_assert(offsetof(DLords::NetRecords::NetMan, action) == 0x00F6);
static_assert(offsetof(DLords::NetRecords::NetMan, nextAction) == 0x00F8);
static_assert(offsetof(DLords::NetRecords::NetMan, timer) == 0x00FA);
static_assert(offsetof(DLords::NetRecords::NetMan, nextTimer) == 0x00FE);
static_assert(offsetof(DLords::NetRecords::NetMan, floor) == 0x0102);
static_assert(offsetof(DLords::NetRecords::NetMan, sinkTimer) == 0x0106);
static_assert(offsetof(DLords::NetRecords::NetMan, removeTimer) == 0x010A);
static_assert(offsetof(DLords::NetRecords::NetMan, lootCount) == 0x010E);
static_assert(offsetof(DLords::NetRecords::NetMan, loot) == 0x0112);
static_assert(offsetof(DLords::NetRecords::NetMan, spellCycle) == 0x013A);
static_assert(offsetof(DLords::NetRecords::NetMan, movement) == 0x013C);
static_assert(offsetof(DLords::NetRecords::NetMan, form) == 0x0140);
static_assert(offsetof(DLords::NetRecords::NetMan, fadeLevel) == 0x0141);
static_assert(offsetof(DLords::NetRecords::NetMan, fadeDir) == 0x0142);
static_assert(offsetof(DLords::NetRecords::NetMan, fadeGoal) == 0x0143);
static_assert(offsetof(DLords::NetRecords::NetMan, fadeDelay) == 0x0144);
static_assert(offsetof(DLords::NetRecords::NetMan, fadeTimer) == 0x0146);
static_assert(offsetof(DLords::NetRecords::NetMan, baseAir) == 0x0148);
static_assert(offsetof(DLords::NetRecords::NetMan, baseMaxAir) == 0x014A);
static_assert(offsetof(DLords::NetRecords::NetMan, currentAir) == 0x014C);
static_assert(offsetof(DLords::NetRecords::NetMan, maxAir) == 0x0150);
static_assert(offsetof(DLords::NetRecords::NetMan, breathDelay) == 0x0154);
static_assert(offsetof(DLords::NetRecords::NetMan, animSpeed) == 0x0158);
static_assert(offsetof(DLords::NetRecords::NetMan, baseAnimSpeed) == 0x015C);

static_assert(offsetof(DLords::NetRecords::NetPC, owner) == 0x0000);
static_assert(offsetof(DLords::NetRecords::NetPC, rosterSlot) == 0x0004);
static_assert(offsetof(DLords::NetRecords::NetPC, name) == 0x0008);
static_assert(offsetof(DLords::NetRecords::NetPC, gender) == 0x0028);
static_assert(offsetof(DLords::NetRecords::NetPC, clan) == 0x002A);
static_assert(offsetof(DLords::NetRecords::NetPC, classes) == 0x002C);
static_assert(offsetof(DLords::NetRecords::NetPC, ability) == 0x0031);
static_assert(offsetof(DLords::NetRecords::NetPC, resist) == 0x0049);
static_assert(offsetof(DLords::NetRecords::NetPC, currentHP) == 0x0061);
static_assert(offsetof(DLords::NetRecords::NetPC, maxHP) == 0x0063);
static_assert(offsetof(DLords::NetRecords::NetPC, currentMana) == 0x0065);
static_assert(offsetof(DLords::NetRecords::NetPC, maxMana) == 0x0067);
static_assert(offsetof(DLords::NetRecords::NetPC, capacity) == 0x0069);
static_assert(offsetof(DLords::NetRecords::NetPC, carryLoad) == 0x006D);
static_assert(offsetof(DLords::NetRecords::NetPC, weight) == 0x0071);
static_assert(offsetof(DLords::NetRecords::NetPC, height) == 0x0073);
static_assert(offsetof(DLords::NetRecords::NetPC, gold) == 0x0075);
static_assert(offsetof(DLords::NetRecords::NetPC, age) == 0x0079);
static_assert(offsetof(DLords::NetRecords::NetPC, points) == 0x007D);
static_assert(offsetof(DLords::NetRecords::NetPC, experience) == 0x0081);
static_assert(offsetof(DLords::NetRecords::NetPC, skillPoints) == 0x0085);
static_assert(offsetof(DLords::NetRecords::NetPC, level) == 0x0089);
static_assert(offsetof(DLords::NetRecords::NetPC, role) == 0x008B);
static_assert(offsetof(DLords::NetRecords::NetPC, regenTime) == 0x008D);
static_assert(offsetof(DLords::NetRecords::NetPC, attack) == 0x0091);
static_assert(offsetof(DLords::NetRecords::NetPC, currentAttack) == 0x0093);
static_assert(offsetof(DLords::NetRecords::NetPC, parry) == 0x0095);
static_assert(offsetof(DLords::NetRecords::NetPC, currentParry) == 0x0097);
static_assert(offsetof(DLords::NetRecords::NetPC, armor) == 0x0099);
static_assert(offsetof(DLords::NetRecords::NetPC, shield) == 0x009B);
static_assert(offsetof(DLords::NetRecords::NetPC, status) == 0x009D);
static_assert(offsetof(DLords::NetRecords::NetPC, delay) == 0x009F);
static_assert(offsetof(DLords::NetRecords::NetPC, influence) == 0x00A1);
static_assert(offsetof(DLords::NetRecords::NetPC, damageBonus) == 0x00A3);
static_assert(offsetof(DLords::NetRecords::NetPC, critical) == 0x00A5);
static_assert(offsetof(DLords::NetRecords::NetPC, equipStats) == 0x00A7);
static_assert(offsetof(DLords::NetRecords::NetPC, rampUp) == 0x00BF);
static_assert(offsetof(DLords::NetRecords::NetPC, model) == 0x00C3);
static_assert(offsetof(DLords::NetRecords::NetPC, portrait) == 0x00C5);
static_assert(offsetof(DLords::NetRecords::NetPC, face) == 0x00C7);
static_assert(offsetof(DLords::NetRecords::NetPC, hair) == 0x00C8);
static_assert(offsetof(DLords::NetRecords::NetPC, beard) == 0x00C9);
static_assert(offsetof(DLords::NetRecords::NetPC, skin) == 0x00CA);
static_assert(offsetof(DLords::NetRecords::NetPC, unk_00CB) == 0x00CB);
static_assert(offsetof(DLords::NetRecords::NetPC, skills) == 0x00CF);
static_assert(offsetof(DLords::NetRecords::NetPC, maxFatigue) == 0x02CF);
static_assert(offsetof(DLords::NetRecords::NetPC, fatigue) == 0x02D1);
static_assert(offsetof(DLords::NetRecords::NetPC, affliction) == 0x02D3);
static_assert(offsetof(DLords::NetRecords::NetPC, drainDelay) == 0x0313);
static_assert(offsetof(DLords::NetRecords::NetPC, trait) == 0x0317);
static_assert(offsetof(DLords::NetRecords::NetPC, inventory) == 0x0327);
static_assert(offsetof(DLords::NetRecords::NetPC, weapon) == 0x4FD7);
static_assert(offsetof(DLords::NetRecords::NetPC, ammunition) == 0x4FDF);
static_assert(offsetof(DLords::NetRecords::NetPC, shieldItem) == 0x4FE7);
static_assert(offsetof(DLords::NetRecords::NetPC, armorItem) == 0x4FEB);
static_assert(offsetof(DLords::NetRecords::NetPC, questFlags) == 0x5003);
static_assert(offsetof(DLords::NetRecords::NetPC, npcRating) == 0x5103);
static_assert(offsetof(DLords::NetRecords::NetPC, npcFlags) == 0x51A3);
static_assert(offsetof(DLords::NetRecords::NetPC, speed) == 0x5423);
static_assert(offsetof(DLords::NetRecords::NetPC, orderOps) == 0x5427);
static_assert(offsetof(DLords::NetRecords::NetPC, form) == 0x542A);
static_assert(offsetof(DLords::NetRecords::NetPC, kills) == 0x542C);
static_assert(offsetof(DLords::NetRecords::NetPC, gameReg) == 0x543C);
static_assert(offsetof(DLords::NetRecords::NetPC, gameData) == 0x5440);

static_assert(offsetof(DLords::NetRecords::NetMonster, index) == 0x0000);
static_assert(offsetof(DLords::NetRecords::NetMonster, monsterId) == 0x0002);
static_assert(offsetof(DLords::NetRecords::NetMonster, terrainTag) == 0x0004);
static_assert(offsetof(DLords::NetRecords::NetMonster, flags) == 0x0006);
static_assert(offsetof(DLords::NetRecords::NetMonster, attachments) == 0x000A);
static_assert(offsetof(DLords::NetRecords::NetMonster, gold) == 0x0036);
static_assert(offsetof(DLords::NetRecords::NetMonster, inventory) == 0x003A);
static_assert(offsetof(DLords::NetRecords::NetMonster, armorSlot) == 0x021A);
static_assert(offsetof(DLords::NetRecords::NetMonster, activeNpc) == 0x033A);
static_assert(offsetof(DLords::NetRecords::NetMonster, npcState) == 0x033C);
static_assert(offsetof(DLords::NetRecords::NetMonster, enemy) == 0x033D);
static_assert(offsetof(DLords::NetRecords::NetMonster, tradeFlag) == 0x033E);
static_assert(offsetof(DLords::NetRecords::NetMonster, position) == 0x033F);
static_assert(offsetof(DLords::NetRecords::NetMonster, rotation) == 0x034B);
static_assert(offsetof(DLords::NetRecords::NetMonster, mount) == 0x0357);
static_assert(offsetof(DLords::NetRecords::NetMonster, mountSlot) == 0x0359);
static_assert(offsetof(DLords::NetRecords::NetMonster, velocity) == 0x035B);
static_assert(offsetof(DLords::NetRecords::NetMonster, motion) == 0x035F);
static_assert(offsetof(DLords::NetRecords::NetMonster, physFlags) == 0x0361);
static_assert(offsetof(DLords::NetRecords::NetMonster, man) == 0x0363);
static_assert(offsetof(DLords::NetRecords::NetMonster, unk_04C3) == 0x04C3);
static_assert(offsetof(DLords::NetRecords::NetMonster, offset) == 0x04C7);
static_assert(offsetof(DLords::NetRecords::NetMonster, visible) == 0x04D3);
static_assert(offsetof(DLords::NetRecords::NetMonster, shadow) == 0x04D4);

static_assert(offsetof(DLords::NetRecords::NetPush, tag) == 0x0000);
static_assert(offsetof(DLords::NetRecords::NetPush, position) == 0x0004);
static_assert(offsetof(DLords::NetRecords::NetPush, rotation) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_GENERIC, type) == 0x0000);

static_assert(offsetof(DLords::NetRecords::D6MSG_I2ITEM, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_I2ITEM, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_I2ITEM, slot) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_I2ITEM, oldItem) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_I2ITEM, item) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_I2ITEM, charges) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_DROPITEM, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_DROPITEM, item) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_DROPITEM, position) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_DROPITEM, hasEntry) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_DROPITEM, entry) == 0x0018);

static_assert(offsetof(DLords::NetRecords::D6MSG_NEWITEM, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWITEM, terrObjN) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWITEM, object) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWITEM, item) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWITEM, position) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWITEM, rotation) == 0x001C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWITEM, hasExtension) == 0x0028);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWITEM, locked) == 0x002C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWITEM, extension) == 0x0030);

static_assert(offsetof(DLords::NetRecords::D6MSG_DETACHITEM, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_DETACHITEM, terrObjN) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_DETACHITEM, monster) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_DETACHITEM, attachment) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_DETACHITEM, object) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_DETACHITEM, item) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_DETACHITEM, position) == 0x0018);
static_assert(offsetof(DLords::NetRecords::D6MSG_DETACHITEM, rotation) == 0x0024);
static_assert(offsetof(DLords::NetRecords::D6MSG_DETACHITEM, tag) == 0x0030);
static_assert(offsetof(DLords::NetRecords::D6MSG_DETACHITEM, flags) == 0x0034);
static_assert(offsetof(DLords::NetRecords::D6MSG_DETACHITEM, hasExtension) == 0x0038);
static_assert(offsetof(DLords::NetRecords::D6MSG_DETACHITEM, extension) == 0x003C);

static_assert(offsetof(DLords::NetRecords::D6MSG_MONCLEAR, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONCLEAR, monster) == 0x0004);

static_assert(offsetof(DLords::NetRecords::D6MSG_NEWMONS, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWMONS, creaturesN) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWMONS, numActiveNpc) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWMONS, activeNpc) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWMONS, monster) == 0x020C);

static_assert(offsetof(DLords::NetRecords::D6MSG_MONREMAKE, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONREMAKE, monster) == 0x0004);

static_assert(offsetof(DLords::NetRecords::D6MSG_LOOTSTATUS, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_LOOTSTATUS, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_LOOTSTATUS, lootCount) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_LOOTSTATUS, loot) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_REQLOOT, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQLOOT, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQLOOT, monster) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQLOOT, slot) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_REQLOOTACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQLOOTACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQLOOTACK, mode) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQLOOTACK, nextMode) == 0x000A);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQLOOTACK, action) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQLOOTACK, nextAction) == 0x000E);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQLOOTACK, timer) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQLOOTACK, nextTimer) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQLOOTACK, monster) == 0x0018);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQLOOTACK, slot) == 0x001C);

static_assert(offsetof(DLords::NetRecords::D6MSG_PCMONEY, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCMONEY, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCMONEY, gold) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_TARGET, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_TARGET, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_TARGET, target) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_TARGET, inCombat) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_POWERATTACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_POWERATTACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_POWERATTACK, target) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_POWERATTACK, comboState) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_POWERATTACK, value) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_POWERATTACK, aim) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_POWERATTACK, camera) == 0x0020);

static_assert(offsetof(DLords::NetRecords::D6MSG_PCATTR, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCATTR, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCATTR, ability) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_AWARDEXP, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_AWARDEXP, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_AWARDEXP, points) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_AWARDEXP, experience) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_AWARDEXP, gain) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_AWARDEXP, kills) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_MSLATTACH, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MSLATTACH, object) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MSLATTACH, target) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MSLATTACH, attachment) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_MSLMOVE, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MSLMOVE, object) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MSLMOVE, position) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MSLMOVE, rotation) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_NEWATTACH, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWATTACH, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWATTACH, item) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWATTACH, attachment) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_MONXLATE, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONXLATE, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONXLATE, position) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONXLATE, rotation) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONXLATE, destNav) == 0x0020);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONXLATE, lastNav) == 0x0024);

static_assert(offsetof(DLords::NetRecords::D6MSG_MOVENT, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOVENT, bsp) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOVENT, entity) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOVENT, position) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOVENT, nav) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOVENT, navFlag) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOVENT, count) == 0x0018);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOVENT, objects) == 0x001C);

static_assert(offsetof(DLords::NetRecords::NetMoveEntity, bsp) == 0x0000);
static_assert(offsetof(DLords::NetRecords::NetMoveEntity, entity) == 0x0004);
static_assert(offsetof(DLords::NetRecords::NetMoveEntity, position) == 0x0008);
static_assert(offsetof(DLords::NetRecords::NetMoveEntity, nav) == 0x000C);
static_assert(offsetof(DLords::NetRecords::NetMoveEntity, navFlag) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_MOVENTPACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOVENTPACK, entities) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOVENTPACK, objects) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOVENTPACK, entityOffset) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOVENTPACK, objectOffset) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_SFX, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_SFX, sound) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_SFX, kind) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_SFX, index) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_SFX, offset) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_EFX, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_EFX, effect) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_EFX, start) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_EFX, end) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_EFX, matrix) == 0x0020);
static_assert(offsetof(DLords::NetRecords::D6MSG_EFX, owner) == 0x0044);
static_assert(offsetof(DLords::NetRecords::D6MSG_EFX, target) == 0x0048);
static_assert(offsetof(DLords::NetRecords::D6MSG_EFX, spell) == 0x004C);
static_assert(offsetof(DLords::NetRecords::D6MSG_EFX, flags) == 0x0050);
static_assert(offsetof(DLords::NetRecords::D6MSG_EFX, slot) == 0x0054);

static_assert(offsetof(DLords::NetRecords::D6MSG_ZEROINVITEM, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_ZEROINVITEM, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_ZEROINVITEM, slot) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_REVIEW, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_REVIEW, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_REVIEW, state) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_PCUPDATE, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCUPDATE, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCUPDATE, pc) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_DELOEXT, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_DELOEXT, object) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_DELOEXT, item) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_OBJTWID, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_OBJTWID, object) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_OBJTWID, twidType) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_OBJTWID, value) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_OBJTWID, option) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_MONFADE, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONFADE, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONFADE, fadeDir) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONFADE, fadeLevel) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONFADE, fadeGoal) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONFADE, fadeDelay) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_EQITEM, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_EQITEM, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_EQITEM, item) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_EQITEM, slot) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_SWAPWEAP, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_SWAPWEAP, index) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_SWAPWEAP, item) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_SWAPWEAP, primary) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_SWAPWEAP, alternate) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_SWAPWEAP, hand) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_NEWPROP, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWPROP, object) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWPROP, prop) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWPROP, position) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWPROP, rotation) == 0x0018);

static_assert(offsetof(DLords::NetRecords::D6MSG_NEWMISSILE, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWMISSILE, object) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NEWMISSILE, enabled) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_BONEEMITSTART, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_BONEEMITSTART, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_BONEEMITSTART, effect) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_BONEEMITSTART, tag) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_BONEEMITSTART, texture1) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_BONEEMITSTART, texture2) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_BONEEMITSTART, texture3) == 0x0018);
static_assert(offsetof(DLords::NetRecords::D6MSG_BONEEMITSTART, sound) == 0x001C);
static_assert(offsetof(DLords::NetRecords::D6MSG_BONEEMITSTART, item) == 0x0020);

static_assert(offsetof(DLords::NetRecords::D6MSG_BONEEMITEND, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_BONEEMITEND, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_BONEEMITEND, tag) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_MONONFIRE, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONONFIRE, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONONFIRE, remaining) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONONFIRE, duration) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONONFIRE, radius) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONONFIRE, growth) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONONFIRE, offset) == 0x0018);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONONFIRE, kind) == 0x0024);

static_assert(offsetof(DLords::NetRecords::D6MSG_SWTRAILSTART, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_SWTRAILSTART, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_SWTRAILSTART, tag) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_SWTRAILSTART, texture) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_SWTRAILSTART, alpha) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_FIRESWORD, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIRESWORD, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIRESWORD, kind) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIRESWORD, duration) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIRESWORD, accuracy) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIRESWORD, damage) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIRESWORD, hitEffect) == 0x0018);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIRESWORD, texture) == 0x001C);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIRESWORD, sound) == 0x0020);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIRESWORD, option) == 0x0024);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIRESWORD, item) == 0x0028);

static_assert(offsetof(DLords::NetRecords::D6MSG_RIDEOBJ, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_RIDEOBJ, object) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_RIDEOBJ, position) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_RIDEOBJ, delta) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_MONEQUIP, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONEQUIP, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONEQUIP, item) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONEQUIP, enabled) == 0x000A);

static_assert(offsetof(DLords::NetRecords::D6MSG_MONGOBJFLAGS, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONGOBJFLAGS, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONGOBJFLAGS, flag) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONGOBJFLAGS, value) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_MONINVULNERABLE, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONINVULNERABLE, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONINVULNERABLE, enabled) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_GAMESTATUS, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_GAMESTATUS, status) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_GAMESTATUS, value) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_MBTELEPORT, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MBTELEPORT, segment) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MBTELEPORT, region) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MBTELEPORT, position) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_MONONICE, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONONICE, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONONICE, radius) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MONONICE, kind) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_TORCHLIGHT, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_TORCHLIGHT, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_TORCHLIGHT, spellLight) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_TORCHLIGHT, spellBrite) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_TORCHLIGHT, torchLight) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_TORCHLIGHT, torchBrite) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_PCQFLAG, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCQFLAG, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCQFLAG, flag) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCQFLAG, value) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEITPC, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEITPC, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEITPC, item) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEITPC, reason) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEITPC, hasEntry) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEITPC, entry) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_DELTERRO, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_DELTERRO, object) == 0x0004);

static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEMACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEMACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEMACK, mode) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEMACK, nextMode) == 0x000A);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEMACK, action) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEMACK, nextAction) == 0x000E);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEMACK, timer) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEMACK, nextTimer) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEMACK, target) == 0x0018);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEMACK, difficulty) == 0x001C);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEMACK, trap) == 0x0020);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEMACK, jammed) == 0x0022);

static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEM, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEM, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEM, target) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQITEM, mode) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_PCITEM, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCITEM, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCITEM, slot) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCITEM, entry) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_ITEMUP, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_ITEMUP, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_ITEMUP, slot) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_ITEMUP, item) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_ITEMUP, operation) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_ITEMUP, value) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCCOUNTFLAG, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCCOUNTFLAG, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCCOUNTFLAG, npc) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCCOUNTFLAG, index) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCCOUNTFLAG, value) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_RELICBOON, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_RELICBOON, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_RELICBOON, boon) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_RELICBOON, points) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_RELICBOON, bonus) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCKILLSPEECH, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCKILLSPEECH, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCKILLSPEECH, speaker) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_STATMSG, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_STATMSG, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_STATMSG, text) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_TMBEND, type) == 0x0000);

static_assert(offsetof(DLords::NetRecords::D6MSG_TMBACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_TMBACK, player) == 0x0004);

static_assert(offsetof(DLords::NetRecords::D6MSG_MULTIOPS, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MULTIOPS, damage) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MULTIOPS, difficulty) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_DEPRUNE, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_DEPRUNE, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_DEPRUNE, count) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_DEPRUNE, slots) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_DEPRUNE, quantities) == 0x0034);

static_assert(offsetof(DLords::NetRecords::D6MSG_PCGOLD, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCGOLD, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCGOLD, delta) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_CHATMSG, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_CHATMSG, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_CHATMSG, text) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_LOADNPCINV, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_LOADNPCINV, npc) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_LOADNPCINV, count) == 0x0006);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYACK, slot) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYACK, value) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYACK, operation) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYSELL, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYSELL, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYSELL, npc) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYSELL, sell) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYSELL, slot) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYSELL, quantity) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYSELL, entry) == 0x0018);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYTRAINACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYTRAINACK, player) == 0x0004);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYTRAIN, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYTRAIN, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYTRAIN, npc) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYTRAIN, training) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCBUYTRAIN, price) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCTRADE, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCTRADE, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCTRADE, npc) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCINV, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCINV, npc) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCINV, slot) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCINV, value) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCINV, gold) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCINV, entry) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCREGS, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCREGS, npcId) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCREGS, player) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCREGS, rating) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCREGS, flags) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCFLAGS, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCFLAGS, npc) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCFLAGS, flags) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCLEXIOP, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCLEXIOP, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCLEXIOP, npc) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCLEXIOP, entry) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCLEXIOP, value) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_QUESTLOG, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_QUESTLOG, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_QUESTLOG, value) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_PCCLASS, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCCLASS, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCCLASS, index) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCCLASS, value) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_CAMPLOCK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_CAMPLOCK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_CAMPLOCK, locked) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_MAPTAG, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MAPTAG, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MAPTAG, segment) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MAPTAG, tag) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCKILLMSGQ, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCKILLMSGQ, npc) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCKILLMSGQ, player) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMDR, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMDR, npc) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMDR, player) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMDR, mdr) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMDR, id) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMSG, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMSG, source) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMSG, npc) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMSG, player) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMSG, mdr) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMSG, question) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMSG, message) == 0x0018);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMSG, id) == 0x001C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMSG, response) == 0x0020);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMSG, kind) == 0x0024);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMSG, link) == 0x0028);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCMSG, text) == 0x0030);

static_assert(offsetof(DLords::NetRecords::D6MSG_RLOCK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_RLOCK, npc) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_RLOCK, player) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_RLOCK, mdr) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_RLOCK, question) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_RLOCK, response) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_REPLY, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_REPLY, npc) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_REPLY, player) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_REPLY, reply) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_REPLY, selection) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_REPLY, response) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_NPCTALK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCTALK, npc) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCTALK, player) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCTALK, topic) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCTALK, key) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_NPCTALK, text) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_TEXTMSG, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_TEXTMSG, text) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_TEXTMSG, unk_0008) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_TEXTMSG, value) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_FALLDAM, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_FALLDAM, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_FALLDAM, damage) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_FALLDAM, mode) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_FALLDAM, delay) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_FALLDAM, position) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_BLASTPC, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLASTPC, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLASTPC, magnitude) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLASTPC, direction) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_HITMSG, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITMSG, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITMSG, monster) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITMSG, font) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITMSG, text) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_PCTALK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCTALK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCTALK, key) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCTALK, text) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, partner) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, mount) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, mountSlot) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, slot) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, pcMount) == 0x0018);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, playerHeight) == 0x002A);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, partnerHeight) == 0x002E);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, fell) == 0x0032);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, riding) == 0x0033);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, mode) == 0x0034);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, nextMode) == 0x0036);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, action) == 0x0038);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, nextAction) == 0x003A);
static_assert(offsetof(DLords::NetRecords::D6MSG_DOMOUNT, position) == 0x003C);

static_assert(offsetof(DLords::NetRecords::D6MSG_MOUNT, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOUNT, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOUNT, target) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_MOONBRACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOONBRACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOONBRACK, target) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOONBRACK, mask) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_INSPECTACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_INSPECTACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_INSPECTACK, mode) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_INSPECTACK, nextMode) == 0x000A);
static_assert(offsetof(DLords::NetRecords::D6MSG_INSPECTACK, action) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_INSPECTACK, nextAction) == 0x000E);
static_assert(offsetof(DLords::NetRecords::D6MSG_INSPECTACK, nextTimer) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_INSPECTACK, timer) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_INSPECTACK, target) == 0x0018);
static_assert(offsetof(DLords::NetRecords::D6MSG_INSPECTACK, difficulty) == 0x001C);
static_assert(offsetof(DLords::NetRecords::D6MSG_INSPECTACK, trap) == 0x0020);
static_assert(offsetof(DLords::NetRecords::D6MSG_INSPECTACK, jammed) == 0x0022);

static_assert(offsetof(DLords::NetRecords::D6MSG_DISARMTRAP, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_DISARMTRAP, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_DISARMTRAP, target) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_DISARMTRAP, trap) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_DISARMTRAP, trip) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_DISARMTRAP, slot) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_DISARMTRAP, entry) == 0x0018);

static_assert(offsetof(DLords::NetRecords::D6MSG_DISARMTRAPACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_DISARMTRAPACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_DISARMTRAPACK, result) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_DISARMTRAPACK, slot) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_DISARMTRAPACK, entry) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_HITSWACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITSWACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITSWACK, result) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITSWACK, entry) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITSWACK, mode) == 0x003C);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITSWACK, nextMode) == 0x003E);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITSWACK, action) == 0x0040);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITSWACK, nextAction) == 0x0042);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITSWACK, nextTimer) == 0x0044);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITSWACK, timer) == 0x0048);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITSWACK, target) == 0x004C);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITSWACK, difficulty) == 0x0050);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITSWACK, trap) == 0x0054);
static_assert(offsetof(DLords::NetRecords::D6MSG_HITSWACK, jammed) == 0x0056);

static_assert(offsetof(DLords::NetRecords::D6MSG_FOUNTAINACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_FOUNTAINACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_FOUNTAINACK, mode) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_FOUNTAINACK, nextMode) == 0x000A);
static_assert(offsetof(DLords::NetRecords::D6MSG_FOUNTAINACK, action) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_FOUNTAINACK, nextAction) == 0x000E);

static_assert(offsetof(DLords::NetRecords::D6MSG_MOONBRLOCK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOONBRLOCK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOONBRLOCK, target) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MOONBRLOCK, locked) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_LATCHPROPACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_LATCHPROPACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_LATCHPROPACK, latch) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_LATCHPROPACK, mode) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_LATCHPROPACK, nextMode) == 0x000E);
static_assert(offsetof(DLords::NetRecords::D6MSG_LATCHPROPACK, action) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_LATCHPROPACK, nextAction) == 0x0012);

static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEACK, slot) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEACK, entry) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEITEM, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEITEM, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEITEM, target) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEITEM, slot) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_GIVEITEM, entry) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_USEITEM, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEITEM, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEITEM, target) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEITEM, slot) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEITEM, entry) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEITEM, option) == 0x0040);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEITEM, aim) == 0x0044);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEITEM, camera) == 0x0050);

static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, slot) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, result) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, entry) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, mode) == 0x0040);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, nextMode) == 0x0042);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, action) == 0x0044);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, nextAction) == 0x0046);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, timer) == 0x0048);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, nextTimer) == 0x004C);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, target) == 0x0050);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, combatTimer) == 0x0054);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, approachTarget) == 0x0058);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, absorbDamage) == 0x005C);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, currentMana) == 0x0060);
static_assert(offsetof(DLords::NetRecords::D6MSG_USEACK, unk_0064) == 0x0064);

static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, slot) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, result) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, entry) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, mode) == 0x0040);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, nextMode) == 0x0042);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, action) == 0x0044);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, nextAction) == 0x0046);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, timer) == 0x0048);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, nextTimer) == 0x004C);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, target) == 0x0050);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, combatTimer) == 0x0054);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, fatigue) == 0x0058);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELLACK, phaseAdjustment) == 0x005A);

static_assert(offsetof(DLords::NetRecords::D6MSG_SPELL, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELL, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELL, target) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELL, spell) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELL, aim) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_SPELL, camera) == 0x001C);

static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, mode) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, nextMode) == 0x000A);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, action) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, nextAction) == 0x000E);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, timer) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, nextTimer) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, attackFlags) == 0x0018);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, fatigue) == 0x001A);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, phaseAdjustment) == 0x001C);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, reaction) == 0x0020);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, comboState) == 0x0022);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, comboDelay) == 0x0024);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, comboRecovery) == 0x0028);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, powerAttack) == 0x002C);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, powerAttackTimer) == 0x0030);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, target) == 0x0034);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHTACK, combatTimer) == 0x0038);

static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKACK, mode) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKACK, nextMode) == 0x000A);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKACK, action) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKACK, nextAction) == 0x000E);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKACK, timer) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKACK, nextTimer) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKACK, attackFlags) == 0x0018);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKACK, fatigue) == 0x001A);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKACK, phaseAdjustment) == 0x001C);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKACK, reaction) == 0x0020);

static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHT, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHT, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHT, target) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHT, aim) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_FIGHT, camera) == 0x0018);

static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKEND, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKEND, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKEND, mode) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKEND, nextMode) == 0x000A);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKEND, action) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKEND, nextAction) == 0x000E);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKEND, timer) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_BLOCKEND, nextTimer) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_STEALACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_STEALACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_STEALACK, mode) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_STEALACK, nextMode) == 0x000A);
static_assert(offsetof(DLords::NetRecords::D6MSG_STEALACK, action) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_STEALACK, nextAction) == 0x000E);
static_assert(offsetof(DLords::NetRecords::D6MSG_STEALACK, timer) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_STEALACK, nextTimer) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_STEALACK, fatigue) == 0x0018);
static_assert(offsetof(DLords::NetRecords::D6MSG_STEALACK, phaseAdjustment) == 0x001A);

static_assert(offsetof(DLords::NetRecords::D6MSG_SETPCMODE, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_SETPCMODE, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_SETPCMODE, mode) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_SETPCMODE, data) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_SETPCMODE, target) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_AFFLI, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_AFFLI, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_AFFLI, affliction) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_AFFLI, animSpeed) == 0x0048);
static_assert(offsetof(DLords::NetRecords::D6MSG_AFFLI, baseAnimSpeed) == 0x004C);
static_assert(offsetof(DLords::NetRecords::D6MSG_AFFLI, afflictTimer) == 0x0050);

static_assert(offsetof(DLords::NetRecords::D6MSG_PMAN, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PMAN, monster) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PMAN, man) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_PCSTAT, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCSTAT, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCSTAT, kind) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCSTAT, index) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCSTAT, value) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCSTAT, progress) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_COMBMSG, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_COMBMSG, color) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_COMBMSG, duration) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_COMBMSG, text) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_PCORDERS, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCORDERS, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCORDERS, orders) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_PLAYERID, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PLAYERID, ids) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PLAYERID, names) == 0x0024);
static_assert(offsetof(DLords::NetRecords::D6MSG_PLAYERID, locations) == 0x0424);

static_assert(offsetof(DLords::NetRecords::D6MSG_DELPC, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_DELPC, id) == 0x0004);

static_assert(offsetof(DLords::NetRecords::D6MSG_PLOC, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PLOC, id) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PLOC, location) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_ADDPC, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_ADDPC, id) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_ADDPC, bytes) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_ADDPC, data) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_PCRECORD, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCRECORD, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCRECORD, bytes) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCRECORD, full) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCRECORD, owner) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCRECORD, data) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_PCFULL, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCFULL, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCFULL, owner) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCFULL, controller) == 0x000C);

static_assert(offsetof(DLords::NetRecords::D6MSG_PCFULLACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCFULLACK, player) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCFULLACK, bytes) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCFULLACK, owner) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCFULLACK, sender) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCFULLACK, record) == 0x0014);

static_assert(offsetof(DLords::NetRecords::D6MSG_SAVEINFO, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_SAVEINFO, count) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_SAVEINFO, loadGame) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_SAVEINFO, filename) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_SAVEINFO, name) == 0x008C);
static_assert(offsetof(DLords::NetRecords::D6MSG_SAVEINFO, state) == 0x018C);
static_assert(offsetof(DLords::NetRecords::D6MSG_SAVEINFO, owner) == 0x01AC);
static_assert(offsetof(DLords::NetRecords::D6MSG_SAVEINFO, slot) == 0x01CC);
static_assert(offsetof(DLords::NetRecords::D6MSG_SAVEINFO, level) == 0x01EC);
static_assert(offsetof(DLords::NetRecords::D6MSG_SAVEINFO, clan) == 0x020C);
static_assert(offsetof(DLords::NetRecords::D6MSG_SAVEINFO, gender) == 0x022C);
static_assert(offsetof(DLords::NetRecords::D6MSG_SAVEINFO, status) == 0x024C);

static_assert(offsetof(DLords::NetRecords::D6MSG_REQPC, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQPC, id) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_REQPC, index) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_MPLOADPOS, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MPLOADPOS, id) == 0x0004);

static_assert(offsetof(DLords::NetRecords::D6MSG_MPLOADPOSACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_MPLOADPOSACK, segment) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_MPLOADPOSACK, entry) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_MPLOADPOSACK, teleport) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_MPLOADPOSACK, position) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_PCINDEX, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCINDEX, partyN) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCINDEX, partyI) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_PCINDEX, partyS) == 0x0028);

static_assert(offsetof(DLords::NetRecords::D6MSG_NETCHAT, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_NETCHAT, sender) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_NETCHAT, text) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_PLAYERREADY, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PLAYERREADY, id) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PLAYERREADY, ready) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_ALLPLAYERSREADY, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_ALLPLAYERSREADY, ready) == 0x0004);

static_assert(offsetof(DLords::NetRecords::D6MSG_STARTGAME, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_STARTGAME, spoke) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_STARTGAME, entry) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_SEGLOAD, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_SEGLOAD, id) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_SEGLOAD, status) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_SEGLOAD, segment) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_SEGLOAD, teleport) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_SEGLOAD, position) == 0x0014);

static_assert(offsetof(DLords::NetRecords::NetPartyPC, position) == 0x0000);
static_assert(offsetof(DLords::NetRecords::NetPartyPC, rotation) == 0x000C);
static_assert(offsetof(DLords::NetRecords::NetPartyPC, flags) == 0x0018);
static_assert(offsetof(DLords::NetRecords::NetPartyPC, mount) == 0x001C);
static_assert(offsetof(DLords::NetRecords::NetPartyPC, mountSlot) == 0x001E);
static_assert(offsetof(DLords::NetRecords::NetPartyPC, velocity) == 0x0020);
static_assert(offsetof(DLords::NetRecords::NetPartyPC, motion) == 0x0024);
static_assert(offsetof(DLords::NetRecords::NetPartyPC, physFlags) == 0x0026);

static_assert(offsetof(DLords::NetRecords::D6MSG_ADDPARTY, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_ADDPARTY, owner) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_ADDPARTY, active) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_ADDPARTY, members) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_DELPARTY, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_DELPARTY, owner) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_DELPARTY, active) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_TERRMAPBDONE, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_TERRMAPBDONE, terrObjN) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_TERRMAPBDONE, firstTerrObject) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_TERRMAPBDONE, creaturesN) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_TERRMAPBDONE, worldClock) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_TERRMAPBDONE, numActiveNpc) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_TERRMAPBDONE, activeNpc) == 0x0018);

static_assert(offsetof(DLords::NetRecords::D6MSG_SRQDONE, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_SRQDONE, terrObjN) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_SRQDONE, firstTerrObject) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_SRQDONE, creaturesN) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_SRQDONE, worldClock) == 0x0010);
static_assert(offsetof(DLords::NetRecords::D6MSG_SRQDONE, numActiveNpc) == 0x0014);
static_assert(offsetof(DLords::NetRecords::D6MSG_SRQDONE, activeNpc) == 0x0018);
static_assert(offsetof(DLords::NetRecords::D6MSG_SRQDONE, bspObjFirst) == 0x0218);

static_assert(offsetof(DLords::NetRecords::D6MSG_SRQTERRMAP, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_SRQTERRMAP, dest) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_SRQTERRMAP, x) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_SRQTERRMAP, z) == 0x000C);

static_assert(offsetof(DLords::NetRecords::NetEntity, bsp) == 0x0000);
static_assert(offsetof(DLords::NetRecords::NetEntity, entity) == 0x0004);
static_assert(offsetof(DLords::NetRecords::NetEntity, position) == 0x0008);
static_assert(offsetof(DLords::NetRecords::NetEntity, nav) == 0x000C);
static_assert(offsetof(DLords::NetRecords::NetEntity, navFlag) == 0x0010);

static_assert(offsetof(DLords::NetRecords::NetSwitch, object) == 0x0000);
static_assert(offsetof(DLords::NetRecords::NetSwitch, animation) == 0x0004);

static_assert(offsetof(DLords::NetRecords::D6MSG_SWITCHPACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_SWITCHPACK, count) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_SWITCHPACK, records) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_GENTPACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_GENTPACK, count) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_GENTPACK, records) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_GTERPACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_GTERPACK, count) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_GTERPACK, data) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_GMONPACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_GMONPACK, count) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_GMONPACK, creaturesN) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_GMONPACK, numActiveNpc) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_GMONPACK, data) == 0x0010);

static_assert(offsetof(DLords::NetRecords::NetPackRecord, index) == 0x0000);
static_assert(offsetof(DLords::NetRecords::NetPackRecord, bytes) == 0x0004);
static_assert(offsetof(DLords::NetRecords::NetPackRecord, link) == 0x0008);
static_assert(offsetof(DLords::NetRecords::NetPackRecord, data) == 0x000C);

static_assert(offsetof(DLords::NetRecords::NetRelease, index) == 0x0000);
static_assert(offsetof(DLords::NetRecords::NetRelease, kind) == 0x0004);

static_assert(offsetof(DLords::NetRecords::D6MSG_TERRMAPBLOCK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_TERRMAPBLOCK, x) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_TERRMAPBLOCK, z) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_TERRMAPBLOCK, count) == 0x000C);
static_assert(offsetof(DLords::NetRecords::D6MSG_TERRMAPBLOCK, records) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_TMBPARTY, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_TMBPARTY, teleport) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_TMBPARTY, active) == 0x0008);
static_assert(offsetof(DLords::NetRecords::D6MSG_TMBPARTY, position) == 0x0010);

static_assert(offsetof(DLords::NetRecords::D6MSG_PUSHPACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_PUSHPACK, count) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_PUSHPACK, records) == 0x0008);

static_assert(offsetof(DLords::NetRecords::NetPartAnim, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::NetPartAnim, actor) == 0x0004);
static_assert(offsetof(DLords::NetRecords::NetPartAnim, blend) == 0x0006);

static_assert(offsetof(DLords::NetRecords::NetActionAnim, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::NetActionAnim, actor) == 0x0004);
static_assert(offsetof(DLords::NetRecords::NetActionAnim, action) == 0x0006);
static_assert(offsetof(DLords::NetRecords::NetActionAnim, delay) == 0x0008);
static_assert(offsetof(DLords::NetRecords::NetActionAnim, speed) == 0x000C);

static_assert(offsetof(DLords::NetRecords::NetBaseAnim, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::NetBaseAnim, actor) == 0x0004);
static_assert(offsetof(DLords::NetRecords::NetBaseAnim, action) == 0x0006);
static_assert(offsetof(DLords::NetRecords::NetBaseAnim, speed) == 0x0008);

static_assert(offsetof(DLords::NetRecords::D6MSG_ANIMPACK, type) == 0x0000);
static_assert(offsetof(DLords::NetRecords::D6MSG_ANIMPACK, count) == 0x0004);
static_assert(offsetof(DLords::NetRecords::D6MSG_ANIMPACK, data) == 0x0008);

// Defined message IDs only. Six values have no Steam definition.
static_assert(D6sys_msgzero == 0);
static_assert(D6sys_id == 1);
static_assert(D6sys_ploc == 2);
static_assert(D6sys_addpc == 3);
static_assert(D6sys_ackno == 4);
static_assert(D6sys_ppc == 5);
static_assert(D6sys_pall == 6);
static_assert(D6sys_delpc == 7);
static_assert(D6sys_dropitem == 8);
static_assert(D6sys_rqp == 9);
static_assert(D6sys_iswap == 10);
static_assert(D6sys_waitcon == 11);
static_assert(D6sys_pwait == 12);
static_assert(D6sys_nowait == 13);
static_assert(D6sys_newcon == 14);
static_assert(D6sys_reqcon == 15);
static_assert(D6sys_mdpack == 16);
static_assert(D6sys_pcpack == 17);
static_assert(D6sys_dstack == 18);
static_assert(D6sys_npcmsg == 19);
static_assert(D6sys_rlock == 20);
static_assert(D6sys_reply == 21);
static_assert(D6sys_npctalk == 22);
static_assert(D6sys_addkey == 23);
static_assert(D6sys_npcbye == 24);
static_assert(D6sys_npcadios == 25);
static_assert(D6sys_steal == 26);
static_assert(D6sys_stealack == 27);
static_assert(D6sys_defend == 28);
static_assert(D6sys_defendack == 29);
static_assert(D6sys_srqinit == 30);
static_assert(D6sys_srqdone == 31);
static_assert(D6sys_gterpack == 32);
static_assert(D6sys_gmonpack == 33);
static_assert(D6sys_combmsg == 34);
static_assert(D6sys_pentry == 35);
static_assert(D6sys_pexit == 36);
static_assert(D6sys_pman == 37);
static_assert(D6sys_tradinit == 38);
static_assert(D6sys_traditem == 39);
static_assert(D6sys_traddone == 40);
static_assert(D6sys_divinit == 41);
static_assert(D6sys_divdeli == 42);
static_assert(D6sys_giveitpc == 43);
static_assert(D6sys_divend == 44);
static_assert(D6sys_divpdone == 45);
static_assert(D6sys_divchoose == 46);
static_assert(D6sys_pcitem == 47);
static_assert(D6sys_pcinv == 48);
static_assert(D6sys_reqitemack == 49);
static_assert(D6sys_useitem == 50);
static_assert(D6sys_useack == 51);
static_assert(D6sys_spell == 52);
static_assert(D6sys_spellack == 53);
static_assert(D6sys_reqitem == 54);
static_assert(D6sys_delterro == 55);
static_assert(D6sys_fight == 56);
static_assert(D6sys_fightack == 57);
static_assert(D6sys_addparty == 58);
static_assert(D6sys_delparty == 59);
static_assert(D6sys_newitem == 60);
static_assert(D6sys_detachitem == 61);
static_assert(D6sys_monclear == 62);
static_assert(D6sys_newmons == 63);
static_assert(D6sys_awardexp == 64);
static_assert(D6sys_npcinv == 65);
static_assert(D6sys_mslattach == 66);
static_assert(D6sys_mslorigin == 67);
static_assert(D6sys_mslmove == 68);
static_assert(D6sys_newattach == 69);
static_assert(D6sys_objanim == 70);
static_assert(D6sys_monxlate == 71);
static_assert(D6sys_movent == 72);
static_assert(D6sys_hitsw == 73);
static_assert(D6sys_hitswack == 74);
static_assert(D6sys_xpolys == 75);
static_assert(D6sys_gentpack == 76);
static_assert(D6sys_textmsg == 77);
static_assert(D6sys_switchpack == 78);
static_assert(D6sys_sfx == 79);
static_assert(D6sys_efx == 80);
static_assert(D6sys_inspect == 81);
static_assert(D6sys_inspectack == 82);
static_assert(D6sys_mount == 83);
static_assert(D6sys_mountack == 84);
static_assert(D6sys_domount == 85);
static_assert(D6sys_pcaop == 86);
static_assert(D6sys_pushpack == 87);
static_assert(D6sys_srqparty == 88);
static_assert(D6sys_segload == 89);
static_assert(D6sys_talent == 90);
static_assert(D6sys_zeroinvitem == 91);
static_assert(D6sys_review == 92);
static_assert(D6sys_pcupdate == 93);
static_assert(D6sys_hpmax == 94);
static_assert(D6sys_addoext == 95);
static_assert(D6sys_deloext == 96);
static_assert(D6sys_goxtpack == 97);
static_assert(D6sys_pctalk == 98);
static_assert(D6sys_latchprop == 99);
static_assert(D6sys_latchpropack == 100);
static_assert(D6sys_pclatch == 101);
static_assert(D6sys_objtwid == 102);
static_assert(D6sys_monfade == 103);
static_assert(D6sys_pcorders == 104);
static_assert(D6sys_giveitem == 105);
static_assert(D6sys_giveack == 106);
static_assert(D6sys_pcgold == 107);
static_assert(D6sys_mountpack == 108);
static_assert(D6sys_takeitpc == 109);
static_assert(D6sys_invcharges == 110);
static_assert(D6sys_eqitem == 111);
static_assert(D6sys_orderops == 112);
static_assert(D6sys_polymorph == 113);
static_assert(D6sys_gameinfo == 114);
static_assert(D6sys_npcmdr == 115);
static_assert(D6sys_npckillmsgq == 116);
static_assert(D6sys_npcregs == 117);
static_assert(D6sys_chatmsg == 118);
static_assert(D6sys_polymons == 119);
static_assert(D6sys_i2item == 120);
static_assert(D6sys_swapweap == 121);
static_assert(D6sys_damitem == 122);
static_assert(D6sys_startgame == 123);
static_assert(D6sys_pkills == 124);
static_assert(D6sys_player_ready == 125);
static_assert(D6sys_all_players_ready == 126);
static_assert(D6sys_monster_diff == 127);
static_assert(D6sys_enc_freq == 128);
static_assert(D6sys_leave_pregame == 129);
static_assert(D6sys_pregame_msg == 130);
static_assert(D6sys_reqallgameopt == 131);
static_assert(D6sys_pcgamereg == 132);
static_assert(D6sys_pcqflag == 133);
static_assert(D6sys_torchlight == 134);
static_assert(D6sys_affli == 135);
static_assert(D6sys_vbite == 136);
static_assert(D6sys_hide == 137);
static_assert(D6sys_specop == 138);
static_assert(D6sys_disarmtrap == 139);
static_assert(D6sys_disarmtrapack == 140);
static_assert(D6sys_pcstat == 141);
static_assert(D6sys_monvanrem == 142);
static_assert(D6sys_reqswapweap == 143);
static_assert(D6sys_requiver == 144);
static_assert(D6sys_equipquiver == 145);
static_assert(D6sys_npctrade == 146);
static_assert(D6sys_npcbuysell == 147);
static_assert(D6sys_npcbuyack == 148);
static_assert(D6sys_smash == 149);
static_assert(D6sys_smashack == 150);
static_assert(D6sys_newprop == 151);
static_assert(D6sys_fountain == 152);
static_assert(D6sys_fountainack == 153);
static_assert(D6sys_polycet == 154);
static_assert(D6sys_chestspell == 155);
static_assert(D6sys_chestspellack == 156);
static_assert(D6sys_monswapweap == 157);
static_assert(D6sys_chestuse == 158);
static_assert(D6sys_chestuseack == 159);
static_assert(D6sys_spiriteye == 160);
static_assert(D6sys_newmissile == 161);
static_assert(D6sys_block == 162);
static_assert(D6sys_blockack == 163);
static_assert(D6sys_firegun == 164);
static_assert(D6sys_firegunack == 165);
static_assert(D6sys_npcinittalk == 166);
static_assert(D6sys_npcdonetalk == 167);
static_assert(D6sys_npctalkmode == 168);
static_assert(D6sys_setpcmode == 169);
static_assert(D6sys_npctrain == 170);
static_assert(D6sys_npcbuytrain == 171);
static_assert(D6sys_npcbuytrainac == 172);
static_assert(D6sys_npcdonetrade == 173);
static_assert(D6sys_loadnpcinv == 174);
static_assert(D6sys_netchat == 175);
static_assert(D6sys_animpack == 176);
static_assert(D6sys_endpartanim == 177);
static_assert(D6sys_endpartloopan == 178);
static_assert(D6sys_actionanim == 179);
static_assert(D6sys_baseanim == 180);
static_assert(D6sys_propanim == 181);
static_assert(D6sys_boneemitstart == 182);
static_assert(D6sys_boneemitend == 183);
static_assert(D6sys_mononfire == 184);
static_assert(D6sys_blockend == 185);
static_assert(D6sys_ladder == 186);
static_assert(D6sys_ladderack == 187);
static_assert(D6sys_swtrailstart == 188);
static_assert(D6sys_swtrailend == 189);
static_assert(D6sys_firesword == 190);
static_assert(D6sys_npclexiop == 191);
static_assert(D6sys_questlog == 192);
static_assert(D6sys_tmbmonpack == 196);
static_assert(D6sys_srqterrmap == 198);
static_assert(D6sys_rideobj == 199);
static_assert(D6sys_monequip == 200);
static_assert(D6sys_hitmsg == 201);
static_assert(D6sys_falldam == 202);
static_assert(D6sys_blastpc == 203);
static_assert(D6sys_objstream == 204);
static_assert(D6sys_npcflags == 205);
static_assert(D6sys_gamestatus == 206);
static_assert(D6sys_heraldry == 207);
static_assert(D6sys_moonbr == 209);
static_assert(D6sys_moonbrack == 210);
static_assert(D6sys_mbteleport == 211);
static_assert(D6sys_moonbrlock == 212);
static_assert(D6sys_deprune == 213);
static_assert(D6sys_mononice == 214);
static_assert(D6sys_camp == 215);
static_assert(D6sys_camplock == 216);
static_assert(D6sys_pcclass == 217);
static_assert(D6sys_mongobjflags == 218);
static_assert(D6sys_revivepc == 219);
static_assert(D6sys_reviveack == 220);
static_assert(D6sys_saveinfo == 221);
static_assert(D6sys_reqpc == 222);
static_assert(D6sys_mploadposack == 224);
static_assert(D6sys_pcfull == 225);
static_assert(D6sys_pcfullack == 226);
static_assert(D6sys_npckillspeech == 227);
static_assert(D6sys_npccountflag == 228);
static_assert(D6sys_relicboon == 229);
static_assert(D6sys_tmbend == 230);
static_assert(D6sys_tmblock == 231);
static_assert(D6sys_tmback == 232);
static_assert(D6sys_multiops == 233);
static_assert(D6sys_itemup == 234);
static_assert(D6sys_statmsg == 235);
static_assert(D6sys_powerattack == 236);
static_assert(D6sys_reqloot == 237);
static_assert(D6sys_reqlootack == 238);
static_assert(D6sys_lootstatus == 239);
static_assert(D6sys_pcmoney == 240);
static_assert(D6sys_target == 241);
static_assert(D6sys_pcattr == 242);
static_assert(D6sys_monremake == 243);
static_assert(D6sys_vulnerable == 244);
static_assert(D6sys_moventpack == 245);
static_assert(D6sys_maptag == 246);
static_assert(D6sys_terrmapblock == 247);
static_assert(D6sys_terrmapbdone == 248);
static_assert(D6sys_tmbobjpack == 249);
static_assert(D6sys_tmbparty == 250);
static_assert(D6sys_mploadpos == 251);
