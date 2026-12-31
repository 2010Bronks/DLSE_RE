#pragma once

// Steam 1.60M.R5 packed data declarations from netmsg.h. Include via Net.hpp.
// Sizes describe the C structures and buffer capacities. Messages with
// variable tails can occupy fewer or more bytes than their base structure.
// No sending, dispatching or reinterpretation of unvalidated data here.
#pragma pack(push, 1)
namespace DLords::NetRecords
{
	struct TimedStatus
	{
		int16_t code;
		int16_t strength;
		uint32_t duration;
	};

	struct AbilityPair
	{
		int16_t base;
		int16_t current;
	};

	struct SkillProgress
	{
		int32_t rank;
		int32_t progress;
	};

	struct OrderOps
	{
		char banner;
		uint8_t stoneOp;
		uint8_t follow;
	};

	struct Order
	{
		int16_t action;
		int16_t acknowledged;
		int32_t slot;
		uint32_t target;
		float dest[3];
	};

	struct PCMount
	{
		int16_t owner;
		char capacity;
		uint8_t queued;
		uint8_t steering;
		uint8_t pad005;
		int16_t seats[6];
	};

	// Keep the embedded engine objects opaque here to avoid an include
	// cycle with Player.hpp and Entity.hpp.
	struct ObjExt
	{
		uint8_t bytes[0xA8];
	};

	struct PC
	{
		uint8_t bytes[0xBABE];
	};

	static_assert(sizeof(TimedStatus) == 8);
	static_assert(sizeof(AbilityPair) == 4);
	static_assert(sizeof(SkillProgress) == 8);
	static_assert(sizeof(OrderOps) == 3);
	static_assert(sizeof(Order) == 24);
	static_assert(sizeof(PCMount) == 18);
	static_assert(sizeof(PC) == 47806);

	struct AttributePair
	{
		int32_t base;
		int32_t current;
	};

	struct NetMan
	{
		int16_t currentHP;	// signed in NetMan, unsigned on the actor
		int16_t maxHP;
		int16_t currentMana;
		int16_t maxMana;
		int16_t attack;
		int16_t parry;
		int16_t armor;
		int16_t shield;
		int16_t status;
		int32_t phaseTime;
		int16_t fatigue;
		int32_t affliction[16];
		uint32_t afflictTimer;
		TimedStatus effects[16];
		int16_t dodgeMod;
		int16_t armorMod;
		int16_t damageMod;
		int16_t attractMod;
		int16_t speedMod;
		uint32_t enchantFlags;
		uint32_t flags;
		uint16_t attackFlags;
		int16_t reaction;
		int16_t mode;
		int16_t nextMode;
		uint16_t action;
		uint16_t nextAction;
		uint32_t timer;
		uint32_t nextTimer;
		float floor;
		int32_t sinkTimer;
		int32_t removeTimer;
		int32_t lootCount;
		int32_t loot[10];
		int16_t spellCycle;	// received heading
		float movement;
		uint8_t form;
		uint8_t fadeLevel;
		int8_t fadeDir;
		uint8_t fadeGoal;
		int16_t fadeDelay;
		int16_t fadeTimer;
		int16_t baseAir;
		int16_t baseMaxAir;
		int32_t currentAir;
		int32_t maxAir;
		int32_t breathDelay;
		float animSpeed;
		float baseAnimSpeed;
	};
	static_assert(sizeof(NetMan) == 352);

	struct NetPC
	{
		uint32_t owner;
		int32_t rosterSlot;
		char name[32];
		int16_t gender;
		int16_t clan;
		int8_t classes[5];
		AbilityPair ability[6];
		AbilityPair resist[6];
		int16_t currentHP;
		int16_t maxHP;
		int16_t currentMana;
		int16_t maxMana;
		float capacity;
		float carryLoad;
		int16_t weight;
		int16_t height;
		int32_t gold;
		int32_t age;
		int32_t points;
		int32_t experience;
		int32_t skillPoints;
		int16_t level;
		int16_t role;
		int32_t regenTime;
		int16_t attack;
		int16_t currentAttack;
		int16_t parry;
		int16_t currentParry;
		int16_t armor;
		int16_t shield;
		int16_t status;
		int16_t delay;
		int16_t influence;
		int16_t damageBonus;
		int16_t critical;
		int16_t equipStats[12];
		uint32_t rampUp;
		int16_t model;
		int16_t portrait;
		uint8_t face;
		uint8_t hair;
		uint8_t beard;
		uint8_t skin;
		uint32_t unk_00CB;	// PC +0xF5
		SkillProgress skills[64];
		int16_t maxFatigue;
		int16_t fatigue;
		uint32_t affliction[16];
		uint32_t drainDelay;
		uint32_t trait[4];
		dl_item_t inventory[409];
		int16_t weapon[4];
		int16_t ammunition[4];
		int16_t shieldItem[2];
		int16_t armorItem[12];
		int8_t questFlags[256];
		int8_t npcRating[160];
		uint32_t npcFlags[160];
		int32_t speed;
		OrderOps orderOps;
		uint16_t form;
		uint32_t kills[4];
		uint32_t gameReg;
		int32_t gameData[32];
	};
	static_assert(sizeof(NetPC) == 21696);

	struct NetMonster
	{
		int16_t index;
		int16_t monsterId;
		int16_t terrainTag;
		int32_t flags;
		int16_t attachments[22];
		int32_t gold;
		dl_item_t inventory[10];
		dl_item_t armorSlot[6];
		int16_t activeNpc;
		int8_t npcState;
		uint8_t enemy;
		uint8_t tradeFlag;
		float position[3];
		float rotation[3];
		int16_t mount;
		int16_t mountSlot;
		float velocity;
		uint16_t motion;
		uint16_t physFlags;
		NetMan man;
		float unk_04C3;	// Monster +0x614
		float offset[3];
		uint8_t visible;
		int8_t shadow;
	};
	static_assert(sizeof(NetMonster) == 1237);

	struct NetPush
	{
		uint32_t tag;
		float position[3];
		float rotation[3];
	};
	static_assert(sizeof(NetPush) == 28);

	struct D6MSG_GENERIC
	{
		int32_t type;
	};
	static_assert(sizeof(D6MSG_GENERIC) == 4);

	struct D6MSG_I2ITEM
	{
		int32_t type;
		int32_t player;
		int32_t slot;
		int32_t oldItem;
		int32_t item;
		int32_t charges;
	};
	static_assert(sizeof(D6MSG_I2ITEM) == 24);

	struct D6MSG_DROPITEM
	{
		int32_t type;
		int32_t item;
		float position[3];
		int32_t hasEntry;
		dl_item_t entry;
	};
	static_assert(sizeof(D6MSG_DROPITEM) == 72);

	struct D6MSG_NEWITEM
	{
		int32_t type;
		int32_t terrObjN;
		int32_t object;
		int32_t item;
		float position[3];
		float rotation[3];
		int32_t hasExtension;
		int32_t locked;
		ObjExt extension;
	};
	static_assert(sizeof(D6MSG_NEWITEM) == 216);

	struct D6MSG_DETACHITEM
	{
		int32_t type;
		int32_t terrObjN;
		int32_t monster;
		int32_t attachment;
		int32_t object;
		int32_t item;
		float position[3];
		float rotation[3];
		int32_t tag;
		uint32_t flags;
		int32_t hasExtension;
		ObjExt extension;
	};
	static_assert(sizeof(D6MSG_DETACHITEM) == 228);

	struct D6MSG_MONCLEAR
	{
		int32_t type;
		int32_t monster;
	};
	using D6MSG_MONVANREM = D6MSG_MONCLEAR;
	static_assert(sizeof(D6MSG_MONCLEAR) == 8);

	struct D6MSG_NEWMONS
	{
		int32_t type;
		int32_t creaturesN;
		int32_t numActiveNpc;
		int32_t activeNpc[128];
		NetMonster monster;
	};
	static_assert(sizeof(D6MSG_NEWMONS) == 1761);

	struct D6MSG_MONREMAKE
	{
		int32_t type;
		NetMonster monster;
	};
	static_assert(sizeof(D6MSG_MONREMAKE) == 1241);

	struct D6MSG_LOOTSTATUS
	{
		int32_t type;
		int32_t monster;
		int32_t lootCount;
		int32_t loot[10];
	};
	static_assert(sizeof(D6MSG_LOOTSTATUS) == 52);

	struct D6MSG_REQLOOT
	{
		int32_t type;
		int32_t player;
		int32_t monster;
		int32_t slot;
	};
	static_assert(sizeof(D6MSG_REQLOOT) == 16);

	struct D6MSG_REQLOOTACK
	{
		int32_t type;
		int32_t player;
		int16_t mode;
		int16_t nextMode;
		int16_t action;
		int16_t nextAction;
		int32_t timer;
		int32_t nextTimer;
		int32_t monster;
		int32_t slot;
	};
	static_assert(sizeof(D6MSG_REQLOOTACK) == 32);

	struct D6MSG_PCMONEY
	{
		int32_t type;
		int32_t player;
		int32_t gold;
	};
	static_assert(sizeof(D6MSG_PCMONEY) == 12);

	struct D6MSG_TARGET
	{
		int32_t type;
		int32_t player;
		int32_t target;
		int32_t inCombat;
	};
	static_assert(sizeof(D6MSG_TARGET) == 16);

	struct D6MSG_POWERATTACK
	{
		int32_t type;
		int32_t player;
		int32_t target;
		int32_t comboState;
		int32_t value;
		float aim[3];
		float camera[3];
	};
	static_assert(sizeof(D6MSG_POWERATTACK) == 44);

	struct D6MSG_PCATTR
	{
		int32_t type;
		int32_t player;
		AttributePair ability[6];
	};
	static_assert(sizeof(D6MSG_PCATTR) == 56);

	struct D6MSG_AWARDEXP
	{
		int32_t type;
		int32_t player;
		int32_t points;
		int32_t experience;
		int32_t gain;
		uint32_t kills[4];
	};
	static_assert(sizeof(D6MSG_AWARDEXP) == 36);

	struct D6MSG_MSLATTACH
	{
		int32_t type;
		int32_t object;
		int32_t target;
		int32_t attachment;
	};
	static_assert(sizeof(D6MSG_MSLATTACH) == 16);

	struct D6MSG_MSLMOVE
	{
		int32_t type;
		int32_t object;
		float position[3];
		float rotation[3];
	};
	static_assert(sizeof(D6MSG_MSLMOVE) == 32);

	struct D6MSG_NEWATTACH
	{
		int32_t type;
		int32_t monster;
		int32_t item;
		int32_t attachment;
	};
	static_assert(sizeof(D6MSG_NEWATTACH) == 16);

	struct D6MSG_MONXLATE
	{
		int32_t type;
		int32_t monster;
		float position[3];
		float rotation[3];
		int32_t destNav;
		int32_t lastNav;
	};
	static_assert(sizeof(D6MSG_MONXLATE) == 40);

	struct D6MSG_MOVENT
	{
		int32_t type;
		int32_t bsp;
		int32_t entity;
		float position;
		int32_t nav;
		int32_t navFlag;
		int32_t count;
		NetPush objects[584];
	};
	static_assert(sizeof(D6MSG_MOVENT) == 16380);

	struct NetMoveEntity
	{
		int32_t bsp;
		int32_t entity;
		float position;
		int32_t nav;
		int32_t navFlag;
	};
	static_assert(sizeof(NetMoveEntity) == 20);

	struct D6MSG_MOVENTPACK
	{
		int32_t type;
		int32_t entities;
		int32_t objects;
		int32_t entityOffset;
		int32_t objectOffset;
	};
	static_assert(sizeof(D6MSG_MOVENTPACK) == 20);

	struct D6MSG_SFX
	{
		int32_t type;
		int32_t sound;
		int32_t kind;
		int32_t index;
		float offset[3];
	};
	static_assert(sizeof(D6MSG_SFX) == 28);

	struct D6MSG_EFX
	{
		int32_t type;
		int32_t effect;
		float start[3];
		float end[3];
		float matrix[3][3];
		int32_t owner;
		int32_t target;
		int32_t spell;
		int32_t flags;
		int32_t slot;
	};
	static_assert(sizeof(D6MSG_EFX) == 88);

	struct D6MSG_ZEROINVITEM
	{
		int32_t type;
		int32_t player;
		int32_t slot;
	};
	static_assert(sizeof(D6MSG_ZEROINVITEM) == 12);

	struct D6MSG_REVIEW
	{
		int32_t type;
		int32_t player;
		int32_t state;
	};
	static_assert(sizeof(D6MSG_REVIEW) == 12);

	struct D6MSG_PCUPDATE
	{
		int32_t type;
		int32_t player;
		NetPC pc;
	};
	static_assert(sizeof(D6MSG_PCUPDATE) == 21704);

	struct D6MSG_DELOEXT
	{
		int32_t type;
		int32_t object;
		int32_t item;
	};
	static_assert(sizeof(D6MSG_DELOEXT) == 12);

	struct D6MSG_OBJTWID
	{
		int32_t type;
		int32_t object;
		int32_t twidType;
		int32_t value;
		int32_t option;
	};
	static_assert(sizeof(D6MSG_OBJTWID) == 20);

	struct D6MSG_MONFADE
	{
		int32_t type;
		int32_t monster;
		int32_t fadeDir;
		int32_t fadeLevel;
		int32_t fadeGoal;
		int32_t fadeDelay;
	};
	static_assert(sizeof(D6MSG_MONFADE) == 24);

	struct D6MSG_EQITEM
	{
		int32_t type;
		int32_t player;
		int32_t item;
		int32_t slot;
	};
	static_assert(sizeof(D6MSG_EQITEM) == 16);

	struct D6MSG_SWAPWEAP
	{
		int32_t type;
		int32_t index;
		int32_t item;
		int32_t primary;
		int32_t alternate;
		int32_t hand;
	};
	using D6MSG_MONSWAPWEAP = D6MSG_SWAPWEAP;
	static_assert(sizeof(D6MSG_SWAPWEAP) == 24);

	struct D6MSG_NEWPROP
	{
		int32_t type;
		int32_t object;
		int32_t prop;
		float position[3];
		float rotation[3];
	};
	static_assert(sizeof(D6MSG_NEWPROP) == 36);

	struct D6MSG_NEWMISSILE
	{
		int32_t type;
		int32_t object;
		int32_t enabled;
	};
	static_assert(sizeof(D6MSG_NEWMISSILE) == 12);

	struct D6MSG_BONEEMITSTART
	{
		int32_t type;
		int32_t monster;
		int32_t effect;
		int32_t tag;
		int32_t texture1;
		int32_t texture2;
		int32_t texture3;
		int32_t sound;
		int32_t item;
	};
	static_assert(sizeof(D6MSG_BONEEMITSTART) == 36);

	struct D6MSG_BONEEMITEND
	{
		int32_t type;
		int32_t monster;
		int32_t tag;
	};
	using D6MSG_SWTRAILEND = D6MSG_BONEEMITEND;
	static_assert(sizeof(D6MSG_BONEEMITEND) == 12);

	struct D6MSG_MONONFIRE
	{
		int32_t type;
		int32_t monster;
		int32_t remaining;
		int32_t duration;
		float radius;
		float growth;
		float offset[3];
		uint32_t kind;
	};
	static_assert(sizeof(D6MSG_MONONFIRE) == 40);

	struct D6MSG_SWTRAILSTART
	{
		int32_t type;
		int32_t monster;
		int32_t tag;
		int32_t texture;
		int32_t alpha;
	};
	static_assert(sizeof(D6MSG_SWTRAILSTART) == 20);

	struct D6MSG_FIRESWORD
	{
		int32_t type;
		int32_t monster;
		int32_t kind;
		int32_t duration;
		int32_t accuracy;
		int32_t damage;
		int32_t hitEffect;
		int32_t texture;
		int32_t sound;
		int32_t option;
		int32_t item;
	};
	static_assert(sizeof(D6MSG_FIRESWORD) == 44);

	struct D6MSG_RIDEOBJ
	{
		int32_t type;
		uint32_t object;
		float position[3];
		float delta[3];
	};
	static_assert(sizeof(D6MSG_RIDEOBJ) == 32);

	struct D6MSG_MONEQUIP
	{
		int32_t type;
		int32_t monster;
		int16_t item;
		int16_t enabled;
	};
	static_assert(sizeof(D6MSG_MONEQUIP) == 12);

	struct D6MSG_MONGOBJFLAGS
	{
		int32_t type;
		int32_t monster;
		int32_t flag;
		int32_t value;
	};
	static_assert(sizeof(D6MSG_MONGOBJFLAGS) == 16);

	struct D6MSG_MONINVULNERABLE
	{
		int32_t type;
		int32_t monster;
		int32_t enabled;
	};
	static_assert(sizeof(D6MSG_MONINVULNERABLE) == 12);

	struct D6MSG_GAMESTATUS
	{
		int32_t type;
		int32_t status;
		int32_t value;
	};
	static_assert(sizeof(D6MSG_GAMESTATUS) == 12);

	struct D6MSG_MBTELEPORT
	{
		int32_t type;
		int32_t segment;
		int32_t region;
		float position[3];
	};
	static_assert(sizeof(D6MSG_MBTELEPORT) == 24);

	struct D6MSG_MONONICE
	{
		int32_t type;
		int32_t monster;
		float radius;
		uint32_t kind;
	};
	static_assert(sizeof(D6MSG_MONONICE) == 16);

	struct D6MSG_TORCHLIGHT
	{
		int32_t type;
		int32_t player;
		int32_t spellLight;
		int32_t spellBrite;
		int32_t torchLight;
		int32_t torchBrite;
	};
	static_assert(sizeof(D6MSG_TORCHLIGHT) == 24);

	struct D6MSG_PCQFLAG
	{
		int32_t type;
		int32_t player;
		int32_t flag;
		int32_t value;
	};
	static_assert(sizeof(D6MSG_PCQFLAG) == 16);

	struct D6MSG_GIVEITPC
	{
		int32_t type;
		int32_t player;
		int32_t item;
		int32_t reason;
		int32_t hasEntry;
		dl_item_t entry;
	};
	static_assert(sizeof(D6MSG_GIVEITPC) == 68);

	struct D6MSG_DELTERRO
	{
		int32_t type;
		int32_t object;
	};
	static_assert(sizeof(D6MSG_DELTERRO) == 8);

	struct D6MSG_REQITEMACK
	{
		int32_t type;
		int32_t player;
		int16_t mode;
		int16_t nextMode;
		int16_t action;
		int16_t nextAction;
		int32_t timer;
		int32_t nextTimer;
		int32_t target;
		int32_t difficulty;
		int16_t trap;
		int16_t jammed;
	};
	static_assert(sizeof(D6MSG_REQITEMACK) == 36);

	struct D6MSG_REQITEM
	{
		int32_t type;
		int32_t player;
		int32_t target;
		int32_t mode;
	};
	static_assert(sizeof(D6MSG_REQITEM) == 16);

	struct D6MSG_PCITEM
	{
		int32_t type;
		int32_t player;
		int32_t slot;
		dl_item_t entry;
	};
	static_assert(sizeof(D6MSG_PCITEM) == 60);

	struct D6MSG_ITEMUP
	{
		int32_t type;
		int32_t player;
		int32_t slot;
		int32_t item;
		int32_t operation;
		int32_t value;
	};
	static_assert(sizeof(D6MSG_ITEMUP) == 24);

	struct D6MSG_NPCCOUNTFLAG
	{
		int32_t type;
		int32_t player;
		int32_t npc;
		int32_t index;
		int32_t value;
	};
	static_assert(sizeof(D6MSG_NPCCOUNTFLAG) == 20);

	struct D6MSG_RELICBOON
	{
		int32_t type;
		int32_t player;
		int32_t boon;
		int32_t points;
		int32_t bonus;
	};
	static_assert(sizeof(D6MSG_RELICBOON) == 20);

	struct D6MSG_NPCKILLSPEECH
	{
		int32_t type;
		int32_t player;
		int32_t speaker;
	};
	static_assert(sizeof(D6MSG_NPCKILLSPEECH) == 12);

	struct D6MSG_STATMSG
	{
		int32_t type;
		int32_t player;
		char text[256];
	};
	static_assert(sizeof(D6MSG_STATMSG) == 264);

	struct D6MSG_TMBEND
	{
		int32_t type;
	};
	using D6MSG_TMBLOCK = D6MSG_TMBEND;
	static_assert(sizeof(D6MSG_TMBEND) == 4);

	struct D6MSG_TMBACK
	{
		int32_t type;
		uint32_t player;
	};
	static_assert(sizeof(D6MSG_TMBACK) == 8);

	struct D6MSG_MULTIOPS
	{
		int32_t type;
		int32_t damage;
		int32_t difficulty;
	};
	static_assert(sizeof(D6MSG_MULTIOPS) == 12);

	struct D6MSG_DEPRUNE
	{
		int32_t type;
		int32_t player;
		int32_t count;
		int32_t slots[10];
		int32_t quantities[10];
	};
	static_assert(sizeof(D6MSG_DEPRUNE) == 92);

	struct D6MSG_PCGOLD
	{
		int32_t type;
		int32_t player;
		int32_t delta;
	};
	static_assert(sizeof(D6MSG_PCGOLD) == 12);

	struct D6MSG_CHATMSG
	{
		int32_t type;
		int32_t player;
		char text[1];
	};
	static_assert(sizeof(D6MSG_CHATMSG) == 9);

	struct D6MSG_LOADNPCINV
	{
		int32_t type;
		int16_t npc;
		int16_t count;
	};
	static_assert(sizeof(D6MSG_LOADNPCINV) == 8);

	struct D6MSG_NPCBUYACK
	{
		int32_t type;
		int32_t player;
		int32_t slot;
		int32_t value;
		int32_t operation;
	};
	static_assert(sizeof(D6MSG_NPCBUYACK) == 20);

	struct D6MSG_NPCBUYSELL
	{
		int32_t type;
		int32_t player;
		int32_t npc;
		int32_t sell;
		int32_t slot;
		int32_t quantity;
		dl_item_t entry;
	};
	static_assert(sizeof(D6MSG_NPCBUYSELL) == 72);

	struct D6MSG_NPCBUYTRAINACK
	{
		int32_t type;
		int32_t player;
	};
	using D6MSG_MOUNTACK = D6MSG_NPCBUYTRAINACK;
	using D6MSG_PCLATCH = D6MSG_NPCBUYTRAINACK;
	using D6MSG_BLOCK = D6MSG_NPCBUYTRAINACK;
	using D6MSG_REVIVEPC = D6MSG_NPCBUYTRAINACK;
	static_assert(sizeof(D6MSG_NPCBUYTRAINACK) == 8);

	struct D6MSG_NPCBUYTRAIN
	{
		int32_t type;
		int32_t player;
		int32_t npc;
		int32_t training;
		int32_t price;
	};
	static_assert(sizeof(D6MSG_NPCBUYTRAIN) == 20);

	struct D6MSG_NPCTRADE
	{
		int32_t type;
		int32_t player;
		int32_t npc;
	};
	using D6MSG_NPCTRAIN = D6MSG_NPCTRADE;
	using D6MSG_NPCTALKMODE = D6MSG_NPCTRADE;
	static_assert(sizeof(D6MSG_NPCTRADE) == 12);

	struct D6MSG_NPCINV
	{
		int32_t type;
		int32_t npc;
		int32_t slot;
		int32_t value;
		int32_t gold;
		dl_item_t entry;
	};
	static_assert(sizeof(D6MSG_NPCINV) == 68);

	struct D6MSG_NPCREGS
	{
		int32_t type;
		int32_t npcId;
		int32_t player;
		int32_t rating;
		uint32_t flags;
	};
	static_assert(sizeof(D6MSG_NPCREGS) == 20);

	struct D6MSG_NPCFLAGS
	{
		int32_t type;
		int32_t npc;
		uint32_t flags;
	};
	static_assert(sizeof(D6MSG_NPCFLAGS) == 12);

	struct D6MSG_NPCLEXIOP
	{
		int32_t type;
		int32_t player;
		int32_t npc;
		int32_t entry;
		int32_t value;
	};
	static_assert(sizeof(D6MSG_NPCLEXIOP) == 20);

	struct D6MSG_QUESTLOG
	{
		int32_t type;
		int32_t player;
		int32_t value;
	};
	using D6MSG_HERALDRY = D6MSG_QUESTLOG;
	static_assert(sizeof(D6MSG_QUESTLOG) == 12);

	struct D6MSG_PCCLASS
	{
		int32_t type;
		int32_t player;
		int32_t index;
		int32_t value;
	};
	static_assert(sizeof(D6MSG_PCCLASS) == 16);

	struct D6MSG_CAMPLOCK
	{
		int32_t type;
		int32_t player;
		int32_t locked;
	};
	static_assert(sizeof(D6MSG_CAMPLOCK) == 12);

	struct D6MSG_MAPTAG
	{
		int32_t type;
		int32_t player;
		int32_t segment;
		int32_t tag;
	};
	static_assert(sizeof(D6MSG_MAPTAG) == 16);

	struct D6MSG_NPCKILLMSGQ
	{
		int32_t type;
		int32_t npc;
		int32_t player;
	};
	using D6MSG_NPCINITTALK = D6MSG_NPCKILLMSGQ;
	using D6MSG_NPCDONETALK = D6MSG_NPCKILLMSGQ;
	using D6MSG_NPCDONETRADE = D6MSG_NPCKILLMSGQ;
	using D6MSG_NPCBYE = D6MSG_NPCKILLMSGQ;
	using D6MSG_NPCADIOS = D6MSG_NPCKILLMSGQ;
	static_assert(sizeof(D6MSG_NPCKILLMSGQ) == 12);

	struct D6MSG_NPCMDR
	{
		int32_t type;
		int32_t npc;
		int32_t player;
		int32_t mdr;
		int32_t id;
	};
	static_assert(sizeof(D6MSG_NPCMDR) == 20);

	struct D6MSG_NPCMSG
	{
		int32_t type;
		int32_t source;
		int32_t npc;
		int32_t player;
		int32_t mdr;
		int32_t question;
		int32_t message;
		int32_t id;
		int32_t response;
		int32_t kind;
		uint8_t link[8];
		char text[1];
	};
	static_assert(sizeof(D6MSG_NPCMSG) == 49);

	struct D6MSG_RLOCK
	{
		int32_t type;
		int32_t npc;
		int32_t player;
		int32_t mdr;
		int32_t question;
		int32_t response;
	};
	static_assert(sizeof(D6MSG_RLOCK) == 24);

	struct D6MSG_REPLY
	{
		int32_t type;
		int32_t npc;
		int32_t player;
		int32_t reply;
		int32_t selection;
		int32_t response;
	};
	static_assert(sizeof(D6MSG_REPLY) == 24);

	struct D6MSG_NPCTALK
	{
		int32_t type;
		int32_t npc;
		int32_t player;
		int32_t topic;
		int32_t key;
		char text[82];
	};
	static_assert(sizeof(D6MSG_NPCTALK) == 102);

	struct D6MSG_TEXTMSG
	{
		int32_t type;
		int32_t text;
		int32_t unk_0008;
		int32_t value;
	};
	static_assert(sizeof(D6MSG_TEXTMSG) == 16);

	struct D6MSG_FALLDAM
	{
		int32_t type;
		int32_t monster;
		int32_t damage;
		int32_t mode;
		int32_t delay;
		float position[3];
	};
	static_assert(sizeof(D6MSG_FALLDAM) == 32);

	struct D6MSG_BLASTPC
	{
		int32_t type;
		int32_t player;
		float magnitude;
		float direction[3];
	};
	static_assert(sizeof(D6MSG_BLASTPC) == 24);

	struct D6MSG_HITMSG
	{
		int32_t type;
		int32_t player;
		int32_t monster;
		int32_t font;
		char text[1];
	};
	static_assert(sizeof(D6MSG_HITMSG) == 17);

	struct D6MSG_PCTALK
	{
		int32_t type;
		int32_t player;
		int32_t key;
		char text[1];
	};
	static_assert(sizeof(D6MSG_PCTALK) == 13);

	struct D6MSG_DOMOUNT
	{
		int32_t type;
		int32_t player;
		int32_t partner;
		int32_t mount;
		int32_t mountSlot;
		int32_t slot;
		PCMount pcMount;
		float playerHeight;
		float partnerHeight;
		uint8_t fell;
		uint8_t riding;
		int16_t mode;
		int16_t nextMode;
		int16_t action;
		int16_t nextAction;
		float position[3];
	};
	static_assert(sizeof(D6MSG_DOMOUNT) == 72);

	struct D6MSG_MOUNT
	{
		int32_t type;
		int32_t player;
		int32_t target;
	};
	using D6MSG_INSPECT = D6MSG_MOUNT;
	using D6MSG_HITSW = D6MSG_MOUNT;
	using D6MSG_SMASH = D6MSG_MOUNT;
	using D6MSG_FOUNTAIN = D6MSG_MOUNT;
	using D6MSG_LATCHPROP = D6MSG_MOUNT;
	using D6MSG_MOONBR = D6MSG_MOUNT;
	using D6MSG_CAMP = D6MSG_MOUNT;
	using D6MSG_STEAL = D6MSG_MOUNT;
	static_assert(sizeof(D6MSG_MOUNT) == 12);

	struct D6MSG_MOONBRACK
	{
		int32_t type;
		int32_t player;
		int32_t target;
		int32_t mask;
	};
	static_assert(sizeof(D6MSG_MOONBRACK) == 16);

	struct D6MSG_INSPECTACK
	{
		int32_t type;
		int32_t player;
		int16_t mode;
		int16_t nextMode;
		int16_t action;
		int16_t nextAction;
		int32_t nextTimer;
		int32_t timer;
		int32_t target;
		int32_t difficulty;
		int16_t trap;
		int16_t jammed;
	};
	using D6MSG_SMASHACK = D6MSG_INSPECTACK;
	static_assert(sizeof(D6MSG_INSPECTACK) == 36);

	struct D6MSG_DISARMTRAP
	{
		int32_t type;
		int32_t player;
		int32_t target;
		int32_t trap;
		int32_t trip;
		int32_t slot;
		dl_item_t entry;
	};
	static_assert(sizeof(D6MSG_DISARMTRAP) == 72);

	struct D6MSG_DISARMTRAPACK
	{
		int32_t type;
		int32_t player;
		int32_t result;
		int32_t slot;
		dl_item_t entry;
	};
	static_assert(sizeof(D6MSG_DISARMTRAPACK) == 64);

	struct D6MSG_HITSWACK
	{
		int32_t type;
		int32_t player;
		int32_t result;
		dl_item_t entry;
		int16_t mode;
		int16_t nextMode;
		int16_t action;
		int16_t nextAction;
		int32_t nextTimer;
		int32_t timer;
		int32_t target;
		int32_t difficulty;
		int16_t trap;
		int16_t jammed;
	};
	static_assert(sizeof(D6MSG_HITSWACK) == 88);

	struct D6MSG_FOUNTAINACK
	{
		int32_t type;
		int32_t player;
		int16_t mode;
		int16_t nextMode;
		int16_t action;
		int16_t nextAction;
	};
	static_assert(sizeof(D6MSG_FOUNTAINACK) == 16);

	struct D6MSG_MOONBRLOCK
	{
		int32_t type;
		int32_t player;
		int32_t target;
		int32_t locked;
	};
	static_assert(sizeof(D6MSG_MOONBRLOCK) == 16);

	struct D6MSG_LATCHPROPACK
	{
		int32_t type;
		int32_t player;
		int32_t latch;
		int16_t mode;
		int16_t nextMode;
		int16_t action;
		int16_t nextAction;
	};
	static_assert(sizeof(D6MSG_LATCHPROPACK) == 20);

	struct D6MSG_GIVEACK
	{
		int32_t type;
		int32_t player;
		int32_t slot;
		dl_item_t entry;
	};
	using D6MSG_REVIVEACK = D6MSG_GIVEACK;
	static_assert(sizeof(D6MSG_GIVEACK) == 60);

	struct D6MSG_GIVEITEM
	{
		int32_t type;
		int32_t player;
		int32_t target;
		int32_t slot;
		dl_item_t entry;
	};
	static_assert(sizeof(D6MSG_GIVEITEM) == 64);

	struct D6MSG_USEITEM
	{
		int32_t type;
		int32_t player;
		int32_t target;
		int32_t slot;
		dl_item_t entry;
		int32_t option;
		float aim[3];
		float camera[3];
	};
	static_assert(sizeof(D6MSG_USEITEM) == 92);

	struct D6MSG_USEACK
	{
		int32_t type;
		int32_t player;
		int32_t slot;
		int32_t result;
		dl_item_t entry;
		int16_t mode;
		int16_t nextMode;
		int16_t action;
		int16_t nextAction;
		int32_t timer;
		int32_t nextTimer;
		int32_t target;
		int32_t combatTimer;
		int32_t approachTarget;
		int32_t absorbDamage;
		int32_t currentMana;
		int16_t unk_0064;
	};
	static_assert(sizeof(D6MSG_USEACK) == 102);

	struct D6MSG_SPELLACK
	{
		int32_t type;
		int32_t player;
		int32_t slot;
		int32_t result;
		dl_item_t entry;
		int16_t mode;
		int16_t nextMode;
		int16_t action;
		int16_t nextAction;
		int32_t timer;
		int32_t nextTimer;
		int32_t target;
		int32_t combatTimer;
		int16_t fatigue;
		int32_t phaseAdjustment;
	};
	static_assert(sizeof(D6MSG_SPELLACK) == 94);

	struct D6MSG_SPELL
	{
		int32_t type;
		int32_t player;
		int32_t target;
		int32_t spell;
		float aim[3];
		float camera[3];
	};
	static_assert(sizeof(D6MSG_SPELL) == 40);

	struct D6MSG_FIGHTACK
	{
		int32_t type;
		int32_t player;
		int16_t mode;
		int16_t nextMode;
		int16_t action;
		int16_t nextAction;
		int32_t timer;
		int32_t nextTimer;
		int16_t attackFlags;
		int16_t fatigue;
		int32_t phaseAdjustment;
		int16_t reaction;
		int16_t comboState;
		int32_t comboDelay;
		int32_t comboRecovery;
		int32_t powerAttack;
		int32_t powerAttackTimer;
		int32_t target;
		int32_t combatTimer;
	};
	static_assert(sizeof(D6MSG_FIGHTACK) == 60);

	struct D6MSG_BLOCKACK
	{
		int32_t type;
		int32_t player;
		int16_t mode;
		int16_t nextMode;
		int16_t action;
		int16_t nextAction;
		int32_t timer;
		int32_t nextTimer;
		int16_t attackFlags;
		int16_t fatigue;
		int32_t phaseAdjustment;
		int16_t reaction;
	};
	static_assert(sizeof(D6MSG_BLOCKACK) == 34);

	struct D6MSG_FIGHT
	{
		int32_t type;
		int32_t player;
		int32_t target;
		float aim[3];
		float camera[3];
	};
	using D6MSG_FIREGUN = D6MSG_FIGHT;
	static_assert(sizeof(D6MSG_FIGHT) == 36);

	struct D6MSG_BLOCKEND
	{
		int32_t type;
		int32_t player;
		int16_t mode;
		int16_t nextMode;
		int16_t action;
		int16_t nextAction;
		int32_t timer;
		int32_t nextTimer;
	};
	static_assert(sizeof(D6MSG_BLOCKEND) == 24);

	struct D6MSG_STEALACK
	{
		int32_t type;
		int32_t player;
		int16_t mode;
		int16_t nextMode;
		int16_t action;
		int16_t nextAction;
		int32_t timer;
		int32_t nextTimer;
		int16_t fatigue;
		int32_t phaseAdjustment;
	};
	using D6MSG_FIREGUNACK = D6MSG_STEALACK;
	static_assert(sizeof(D6MSG_STEALACK) == 30);

	struct D6MSG_SETPCMODE
	{
		int32_t type;
		int32_t player;
		int32_t mode;
		int32_t data;
		int32_t target;
	};
	static_assert(sizeof(D6MSG_SETPCMODE) == 20);

	struct D6MSG_AFFLI
	{
		int32_t type;
		int32_t monster;
		int32_t affliction[16];
		float animSpeed;
		float baseAnimSpeed;
		uint32_t afflictTimer;
	};
	static_assert(sizeof(D6MSG_AFFLI) == 84);

	struct D6MSG_PMAN
	{
		int32_t type;
		int32_t monster;
		NetMan man;
	};
	static_assert(sizeof(D6MSG_PMAN) == 360);

	struct D6MSG_PCSTAT
	{
		int32_t type;
		int32_t player;
		int32_t kind;
		int32_t index;
		int32_t value;
		int32_t progress;
	};
	static_assert(sizeof(D6MSG_PCSTAT) == 24);

	struct D6MSG_COMBMSG
	{
		int32_t type;
		int32_t color;
		int32_t duration;
		char text[1];
	};
	static_assert(sizeof(D6MSG_COMBMSG) == 13);

	struct D6MSG_PCORDERS
	{
		int32_t type;
		int32_t player;
		Order orders;
	};
	static_assert(sizeof(D6MSG_PCORDERS) == 32);

	struct D6MSG_PLAYERID
	{
		int32_t type;
		uint32_t ids[8];
		char names[8][128];
		int32_t locations[8];
	};
	static_assert(sizeof(D6MSG_PLAYERID) == 1092);

	struct D6MSG_DELPC
	{
		int32_t type;
		uint32_t id;
	};
	using D6MSG_PENTRY = D6MSG_DELPC;
	using D6MSG_PCEXIT = D6MSG_DELPC;
	using D6MSG_SRQINIT = D6MSG_DELPC;
	static_assert(sizeof(D6MSG_DELPC) == 8);

	struct D6MSG_PLOC
	{
		int32_t type;
		uint32_t id;
		int32_t location;
	};
	static_assert(sizeof(D6MSG_PLOC) == 12);

	struct D6MSG_ADDPC
	{
		int32_t type;
		uint32_t id;
		int32_t bytes;
		uint8_t data[22206];
	};
	static_assert(sizeof(D6MSG_ADDPC) == 22218);

	struct D6MSG_PCRECORD
	{
		int32_t type;
		int32_t player;
		int32_t bytes;
		int32_t full;
		uint32_t owner;
		uint8_t data[sizeof(PC)];
	};
	static_assert(sizeof(D6MSG_PCRECORD) == 47826);

	struct D6MSG_PCFULL
	{
		int32_t type;
		int32_t player;
		uint32_t owner;
		uint32_t controller;
	};
	static_assert(sizeof(D6MSG_PCFULL) == 16);

	struct D6MSG_PCFULLACK
	{
		int32_t type;
		int32_t player;
		int32_t bytes;
		uint32_t owner;
		uint32_t sender;
		PC record;
	};
	static_assert(sizeof(D6MSG_PCFULLACK) == 47826);

	struct D6MSG_SAVEINFO
	{
		int32_t type;
		int32_t count;
		int32_t loadGame;
		char filename[128];
		char name[8][32];
		int32_t state[8];
		uint32_t owner[8];
		int32_t slot[8];
		int32_t level[8];
		int32_t clan[8];
		int32_t gender[8];
		int32_t status[8];
	};
	static_assert(sizeof(D6MSG_SAVEINFO) == 620);

	struct D6MSG_REQPC
	{
		int32_t type;
		uint32_t id;
		int32_t index;
	};
	static_assert(sizeof(D6MSG_REQPC) == 12);

	struct D6MSG_MPLOADPOS
	{
		int32_t type;
		uint32_t id;
	};
	static_assert(sizeof(D6MSG_MPLOADPOS) == 8);

	struct D6MSG_MPLOADPOSACK
	{
		int32_t type;
		int32_t segment;
		int32_t entry;
		int32_t teleport;
		float position[3];
	};
	static_assert(sizeof(D6MSG_MPLOADPOSACK) == 28);

	struct D6MSG_PCINDEX
	{
		int32_t type;
		int32_t partyN;
		int32_t partyI[8];
		int32_t partyS[8];
	};
	static_assert(sizeof(D6MSG_PCINDEX) == 72);

	struct D6MSG_NETCHAT
	{
		int32_t type;
		uint32_t sender;
		char text[891 + 1];
	};
	static_assert(sizeof(D6MSG_NETCHAT) == 900);

	struct D6MSG_PLAYERREADY
	{
		int32_t type;
		uint32_t id;
		char ready;
	};
	static_assert(sizeof(D6MSG_PLAYERREADY) == 9);

	struct D6MSG_ALLPLAYERSREADY
	{
		int32_t type;
		char ready[8];
	};
	static_assert(sizeof(D6MSG_ALLPLAYERSREADY) == 12);

	struct D6MSG_STARTGAME
	{
		int32_t type;
		int32_t spoke;
		int32_t entry;
	};
	static_assert(sizeof(D6MSG_STARTGAME) == 12);

	struct D6MSG_SEGLOAD
	{
		int32_t type;
		uint32_t id;
		int32_t status;
		int32_t segment;
		int32_t teleport;
		float position[3];
	};
	static_assert(sizeof(D6MSG_SEGLOAD) == 32);

	struct NetPartyPC
	{
		float position[3];
		float rotation[3];
		int32_t flags;
		int16_t mount;
		int16_t mountSlot;
		float velocity;
		uint16_t motion;
		uint16_t physFlags;
	};
	static_assert(sizeof(NetPartyPC) == 40);

	struct D6MSG_ADDPARTY
	{
		int32_t type;
		uint32_t owner;
		uint8_t active[8];
		NetPartyPC members[8];
	};
	using D6MSG_SRQPARTY = D6MSG_ADDPARTY;
	static_assert(sizeof(D6MSG_ADDPARTY) == 336);

	struct D6MSG_DELPARTY
	{
		int32_t type;
		uint32_t owner;
		uint8_t active[8];
	};
	static_assert(sizeof(D6MSG_DELPARTY) == 16);

	struct D6MSG_TERRMAPBDONE
	{
		int32_t type;
		int32_t terrObjN;
		int32_t firstTerrObject;
		int32_t creaturesN;
		int32_t worldClock;
		int32_t numActiveNpc;
		int32_t activeNpc[128];
	};
	static_assert(sizeof(D6MSG_TERRMAPBDONE) == 536);

	struct D6MSG_SRQDONE
	{
		int32_t type;
		int32_t terrObjN;
		int32_t firstTerrObject;
		int32_t creaturesN;
		int32_t worldClock;
		int32_t numActiveNpc;
		int32_t activeNpc[128];
		int32_t bspObjFirst[16];
	};
	static_assert(sizeof(D6MSG_SRQDONE) == 600);

	struct D6MSG_SRQTERRMAP
	{
		int32_t type;
		uint32_t dest;
		int32_t x;
		int32_t z;
	};
	static_assert(sizeof(D6MSG_SRQTERRMAP) == 16);

	struct NetEntity
	{
		int32_t bsp;
		int32_t entity;
		float position;
		int32_t nav;
		int32_t navFlag;
	};
	static_assert(sizeof(NetEntity) == 20);

	struct NetSwitch
	{
		int32_t object;
		int32_t animation;
	};
	static_assert(sizeof(NetSwitch) == 8);

	struct D6MSG_SWITCHPACK
	{
		int32_t type;
		int32_t count;
		NetSwitch records[8191];
	};
	static_assert(sizeof(D6MSG_SWITCHPACK) == 65536);

	struct D6MSG_GENTPACK
	{
		int32_t type;
		int32_t count;
		NetEntity records[3276];
	};
	static_assert(sizeof(D6MSG_GENTPACK) == 65528);

	struct D6MSG_GTERPACK
	{
		int32_t type;
		int32_t count;
		uint8_t data[65536 - 8];
	};
	using D6MSG_TMBOBJPACK = D6MSG_GTERPACK;
	static_assert(sizeof(D6MSG_GTERPACK) == 65536);

	struct D6MSG_GMONPACK
	{
		int32_t type;
		int32_t count;
		int32_t creaturesN;
		int32_t numActiveNpc;
		uint8_t data[65536 - 16];
	};
	using D6MSG_TMBMONPACK = D6MSG_GMONPACK;
	static_assert(sizeof(D6MSG_GMONPACK) == 65536);

	struct NetPackRecord
	{
		int32_t index;
		int32_t bytes;
		int32_t link;
		uint8_t data[16384 - 12];
	};
	static_assert(sizeof(NetPackRecord) == 16384);

	struct NetRelease
	{
		int32_t index;
		int32_t kind;
	};
	static_assert(sizeof(NetRelease) == 8);

	struct D6MSG_TERRMAPBLOCK
	{
		int32_t type;
		int32_t x;
		int32_t z;
		int32_t count;
		NetRelease records[8190];
	};
	static_assert(sizeof(D6MSG_TERRMAPBLOCK) == 65536);

	struct D6MSG_TMBPARTY
	{
		int32_t type;
		int32_t teleport;
		uint8_t active[8];
		float position[8][3];
	};
	static_assert(sizeof(D6MSG_TMBPARTY) == 112);

	struct D6MSG_PUSHPACK
	{
		int32_t type;
		int32_t count;
		NetPush records[584];
	};
	using D6MSG_OBJSTREAM = D6MSG_PUSHPACK;
	static_assert(sizeof(D6MSG_PUSHPACK) == 16360);

	struct NetPartAnim
	{
		int32_t type;
		int16_t actor;
		float blend;
	};
	static_assert(sizeof(NetPartAnim) == 10);

	struct NetActionAnim
	{
		int32_t type;
		int16_t actor;
		int16_t action;
		float delay;
		float speed;
	};
	static_assert(sizeof(NetActionAnim) == 16);

	struct NetBaseAnim
	{
		int32_t type;
		int16_t actor;
		int16_t action;
		float speed;
	};
	static_assert(sizeof(NetBaseAnim) == 12);

	struct D6MSG_ANIMPACK
	{
		int32_t type;
		int32_t count;
		uint8_t data[4096];
	};
	static_assert(sizeof(D6MSG_ANIMPACK) == 4104);
}
#pragma pack(pop)
