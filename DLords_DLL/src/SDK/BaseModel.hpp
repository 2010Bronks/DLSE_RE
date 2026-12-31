#pragma once

/*
	Usefull stuff:

	DEEP6::LoadAnimInfo

	E8 ? ? ? ? 8D 47 ? 3D ? ? ? ? 0F 87 ? ? ? ? 0F B6 80 ? ? ? ? FF 24 85 ? ? ? ? 8D 54 24
	void __fastcall GetModelNameByIdx(int idx, char *out_name)


*/

enum EModelId : uint32_t
{
	GDAK_basemodel = 1,

	EMDL_Invalid1 = 2,

	WOTAI_basemodel = 3,
	BOT_basemodel = 4,
	MINIBOT_basemodel = 5,

	MAGE_basemodel = 7,
	BRUTE_basemodel = 8,
	BAT_basemodel = 9,
	MUMMY_basemodel = 10,
	EVDAK_basemodel = 11,

	EMDL_Invalid2 = 12,
	EMDL_Invalid3 = 13,

	ELFArindale_basemodel = 14,
	TOWNGUARD_basemodel = 15,
	DEVILDOG_basemodel = 16,
	GUILDMASTER_basemodel = 17,
	TOWNFEMALEA_basemodel = 18,
	SKELETON_basemodel = 19,
	GOBLIN_basemodel = 20,
	RAT_basemodel = 21,
	THIEF_basemodel = 22,
	INNKEEPER_basemodel = 23,
	CW_basemodel = 24,
	OGRE_basemodel = 25,
	DGHOUL_basemodel_palerot = 26,
	KNIGHTTEMPLAR_UD_basemodel = 27,
	BARROWGUARD_basemodel = 28,
	SLIME_green_basemodel = 29,

	PCHM_basemodel = 30,

	GOBLIN_MAGE_basemodel = 31,

	PCHF_basemodel = 32,
	PCUM_basemodel_pants1 = 33,

	MOONBEAST_basemodel = 34,
	FEMALE_STATUE_basemodel = 35,
	DRAKE_FIRE_basemodel = 36,
	NAGA_QUEEN_basemodel = 37,
	NAGA_basemodel = 38,
	SCORAB_basemodel = 39,
	SWAMPC_basemodel = 40,
	WOLF_basemodel = 41,
	SPIDERA_basemodel1 = 42,
	FUNGUS_basemodel = 43,
	CHUNNELER_basemodel = 44,
	WRAITH_basemodel = 45,
	DUNGEON_CRAWLER_basemodel = 46,
	KNIGHTTEMPLAR_reg_basemodel = 47,
	MINOTAUR_basemodel = 48,

	PCDM_basemodel_pants = 49,

	SLIME_violet_basemodel = 50,
	GIANTSNAKE_basemodel = 51,
	DEAMONLESSER_basemodel = 52,
	KTELFSPIRIT_basemodel = 53,
	ELFFATHIEN_basemodel = 54,
	ELFDRAE_basemodel = 55,
	ELFSPIRITA_basemodel = 56,
	NAGA_basemodel_fire = 57,
	SMALLSNAKE_basemodelBgreen = 58,
	MONSTERFISH_basemodelA = 59,
	GIANTHORNET_basemodel_red = 60,
	GOBLIN_BALLISTA_basemodel = 61,
	PCHM_LORD_GALDRYN = 62,
	watcherA_basemodel = 63,

	PCWM_basemodel_pants1 = 64,
	PCEM_basemodel = 65,
	PCEF_basemodel = 66,

	swamphag_basemodel = 67,
	PCHF_ELLOWYN_basemodel = 68,
	CACODEMON_basemodel1 = 69,
	SUCCUBUS_basemodel = 70,
	PCHM_DRAEDOTH_GUARD_basemodel = 71,
	CACODEMON_basemodel_STATUE = 72,
	BORLOTH_basemodel = 73,

	CACODEMON_basemodel2 = 74,

	PCDT_basemodel_pants = 75,
	PCZM_basemodel_pants1 = 76,

	VARTUGG_basemodel = 77,
	THRALL_GUARD = 78,
	TREEANT_basemodel = 79,
	PCUM_basemodel_pants2 = 80,
	PCWM_basemodel_pants2 = 81,
	PCZM_basemodel_pants2 = 82,
	SOULDEVOURER_basemodel = 83,
	PCHM_Volgar = 84,
	GHOST_basemodel = 85,
	PIRANHA_basemodelA = 86,
	mimic_basemodel = 87,
	mimic_basemodel_keep = 88,
	mimic_basemodel_SR = 89,
	mimic_basemodel_moors = 90,
	PCHM_Ahn_Po = 91,
	PCDM_Aliester = 92,
	PCDM_Augustus = 93,
	PCHM_Black_Knight = 94,
	PCHF_Celestine = 95,
	PCHM_Davenmor = 96,
	PCHF_Deliah_Irons = 97,
	PCEF_Elvithra = 98,
	PCEM_Emindor = 99,
	PCEF_Fathien_Bladewitch = 100,
	PCEM_FathienLords = 101,
	PCWM_Feras_Dhuul = 102,
	PCHF_Gilea = 103,
	PCDM_Grimlok = 104,
	PCDM_Grunmeir = 105,
	PCHF_Hetta = 106,
	KHAD_basemodel = 107,
	PCHF_LadyLoria = 108,
	PCDM_Lord_Barrowgrim = 109,
	PCEM_Lord_Galebriand = 110,
	PCHM_Lord_Graemare = 111,
	PCEM_MageSpirit = 112,
	PCHF_Mara = 113,
	PCWM_Minas_Tau = 114,
	PCEF_Narako = 115,
	PCEM_Nausolaum = 116,
	PCEM_Nivial = 117,
	PCHM_Okatta = 118,
	PCEM_Orlan_Dray = 119,
	PCHM_Paulus = 120,
	PCHF_Rianne = 121,
	PCHF_Sharia = 122,
	SIMON_basemodel = 123,
	PCEF_SirenSpirit_basemodel = 124,
	PCHF_Sister_Dara =  125,
	PCHF_Staroxia = 126,

	EMDL_Invalid4 = 127,

	PCUM_Turvang_Hammer = 128,
	PCHM_UndeadWarrior_basemodel = 129,
	PCHM_Valdane = 130,
	PCEM_Yoshi_Tamaka = 131,
	PCEM_Vetrion = 132,
	PCDT_Primitive = 133,
	PCHM_EvilSamurai = 134,
	PCHM_Master_Thief = 135,
	PCHM_Ninja_Red = 136,
	PCHM_Rothn_Soldier = 137,
	PCZM_Larok_Ma = 138,
	PCHF_WitchEvil = 139,
	PCHM_NinjaMaster = 140,
	PCHM_Shugenja_Evil = 141,
	PCHM_Warlock_Evil = 142,
	PCHM_Warlock_EvilB = 143,
	PCUM_Urgoth_Evil = 144,
	bat_undead_basemodel = 145,
	drake_lich_basemodel = 146,
	dungeon_crawler_basemodel_blue = 147,
	dungeon_crawler_basemodel_palegreen = 148,
	watcher_soulsphere_basemodel = 149,
	watcher_shadow_basemodel = 150,
	moonbeast_basemodel_hellcat = 151,
	ogre_war_basemodel = 152,
	scorab_basemodel_giant = 153,
	wraith_basemodel_blood = 154,
	goblin_mage_flame_basemodel = 155,
	ghost_basemodel_fire = 156,
	ghost_basemodel_shadow = 157,
	PCEM_ElderB_Basemodel = 158,

	SPIDERA_basemodel2 = 159,

	PCHF_DeliahStreet = 160,
	PCHM_Taluk = 161,

	EMDL_MAX = 162,
	// GDAK_basemodel = default for other
};

// Steam MDLData, model.h
struct item_model_t
{
	char name[80];
	float scale;
};
static_assert(sizeof(item_model_t) == 0x54);

// granmodl.h
#pragma pack(push, 4)
struct ModelShadowEdge
{
	uint16_t triangles[2];
	uint16_t vertices[2];
};
static_assert(sizeof(ModelShadowEdge) == 0x8);

struct ModelShadowTopology
{
	int32_t edgeCount;
	ModelShadowEdge* edges;
	int32_t deformed;
	int32_t indexCount;
	int32_t vertexCount;
	uint16_t* indices;
	uint16_t* originalVertices;
	uint16_t* adjacentTriangles;
};
static_assert(sizeof(ModelShadowTopology) == 0x20);

struct ModelMaterial
{
	char name[64];
	IDirect3DTexture9* texture;
	int32_t width;
	int32_t height;
	uint16_t flags;
	int32_t format;
	int32_t scrollU;
	int32_t scrollV;
	granny_pixel_layout layout;
};
static_assert(sizeof(ModelMaterial) == 0x80);

struct ModelMesh
{
	granny_mesh* mesh;
	granny_mesh_binding* binding;
	granny_mesh_deformer* deformer;
	IDirect3DIndexBuffer9* indices;
	IDirect3DVertexBuffer9* vertices;
	int32_t materialCount;
	ModelMaterial** materials;
	int32_t sorted;
	int32_t scrolled;
	uint32_t lodVertexCount;
	uint32_t collapseLevel;
	uint32_t* lodTriangleCounts;
};
static_assert(sizeof(ModelMesh) == 0x30);

struct ModelCollisionMesh
{
	int32_t vertexCount;
	vector3* positions;
	int32_t indexCount;
	uint16_t* indices;
};
static_assert(sizeof(ModelCollisionMesh) == 0x10);

struct ModelResourcePart
{
	int32_t meshCount;
	ModelMesh* meshes;
	ModelCollisionMesh* collisions;
	ModelShadowTopology* shadows;
};
static_assert(sizeof(ModelResourcePart) == 0x10);

struct ModelLodGroup
{
	uint32_t firstTriangle;
	uint32_t endTriangle;
	uint32_t unk008;
	uint32_t* triangleCounts;
};
static_assert(sizeof(ModelLodGroup) == 0x10);

struct ModelLodMesh
{
	uint32_t vertexCount;
	uint32_t vertexStride;
	uint32_t indexCount;
	uint16_t* indices;
	uint32_t collapseCount;
	uint32_t* vertexCounts;
	uint32_t* collapseMap;
	uint32_t groupCount;
	ModelLodGroup* groups;
};
static_assert(sizeof(ModelLodMesh) == 0x24);

struct model_leaves_t
{
	ProcessedFrame* primary;
	ProcessedFrame* secondary;
	float primarySize;
	float secondarySize;
	float scale;
};
static_assert(sizeof(model_leaves_t) == 0x14);

struct model_info_t
{
	char name[256];
	char animationNames[256][64];
	uint8_t animationFlags[256];
	float scale;
	granny_file* file;
	granny_file_info* pFileInfo;
	granny_file* animationFiles[256];
	granny_animation* animations[256];
	int32_t Models_count;
	ModelResourcePart* parts;
	int32_t textureCount;
	ModelMaterial* textures;
	ModelLodMesh* lodMeshes;
	model_leaves_t* leaves;
};
static_assert(sizeof(model_info_t) == 0x4A24);

struct AnimCues
{
	int32_t frameCount;
	int16_t effects[8];
	int16_t sounds[8];
	int16_t frames[8];
};
static_assert(sizeof(AnimCues) == 0x34);

struct ModelAttachment
{
	vector3 position;
	vector3 angles;
	m3x3_t orientation;
	m3x3_t inverse;
};
static_assert(sizeof(ModelAttachment) == 0x60);

struct ShadowPlane
{
	vector3 normal;
	float dist;
};
static_assert(sizeof(ShadowPlane) == 0x10);

struct ShadowPlanes
{
	ShadowPlane planes[5];
	int32_t count;
};
static_assert(sizeof(ShadowPlanes) == 0x54);

#pragma pack(pop)

using model_unk1_t = model_leaves_t;
static_assert(offsetof(model_info_t, animationNames) == 0x100);
static_assert(offsetof(model_info_t, scale) == 0x4200);
static_assert(offsetof(model_info_t, pFileInfo) == 0x4208);
static_assert(offsetof(model_info_t, Models_count) == 0x4A0C);
static_assert(offsetof(model_info_t, leaves) == 0x4A20);
