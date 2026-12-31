#pragma once
#include <cstddef>
#include <stdint.h>

// Steam bspfile.h. Lump numbers describe the on-disk directory. The
// in-memory BSPFile below stores its pointers in a different order.
namespace DLords::BSP
{
	constexpr auto MAX_TERRAIN_BSPS = 16;
	constexpr auto MAX_MAP_HULLS = 4;
	constexpr auto MAX_MAP_MODELS = 256;
	constexpr auto MAX_MAP_FACES = 80000;
	constexpr auto MAX_MAP_NODES = 40000;
	constexpr auto MAX_MAP_VERTS = 65536;
	constexpr auto MAX_NAV_LOOKUP = 20000;
	constexpr auto MAX_ENTITY_IDS = 4096;
	constexpr auto MAX_LMAP_BACKUPS = 1024;
	constexpr auto MAX_DLIGHTS = 32;
	constexpr auto MAX_FOUNTAINS = 16;
	constexpr auto BSP_SCALE = 16.0f;

	enum ELump : int
	{
		LUMP_ENTITIES = 0,
		LUMP_PLANES = 1,
		LUMP_TEXTURES = 2,
		LUMP_VERTEXES = 3,
		LUMP_VISIBILITY = 4,
		LUMP_NODES = 5,
		LUMP_TEXINFO = 6,
		LUMP_FACES = 7,
		LUMP_LIGHTING = 8,
		LUMP_CLIPNODES = 9,
		LUMP_LEAFS = 10,
		LUMP_MARKSURFACES = 11,
		LUMP_EDGES = 12,
		LUMP_SURFEDGES = 13,
		LUMP_MODELS = 14,
		HEADER_LUMPS = 15
	};

	enum EContents : int
	{
		CONTENTS_EMPTY = -1,
		CONTENTS_SOLID = -2,
		CONTENTS_WATER = -3,
		CONTENTS_SLIME = -4,
		CONTENTS_LAVA = -5,
		CONTENTS_SKY = -6
	};

	enum ENavFlags : uint16_t
	{
		NAV_BLOCKED = 0x01,
		NAV_LAVA = 0x02,
		NAV_WATER = 0x04,
		NAV_EXACT = 0x08,
		NAV_PASSAGE = 0x10,
		NAV_NOSTOP = 0x20,
		NAV_QUEUED = 0x40,
		NAV_VISITED = 0x80
	};

	enum EEntityType : int
	{
		ENTTYPE_NONE = 0,
		ENTTYPE_LIFT = 1,
		ENTTYPE_ROTATE = 2,
		ENTTYPE_LIGHT = 3
	};

	enum EMiptex : uint32_t
	{
		MIPTEX_INDEX = 0xFFF,
		MIPTEX_SLIME = 0x1000,
		MIPTEX_LAVA = 0x2000,
		MIPTEX_CLIP = 0x4000,
		MIPTEX_WATER = 0x8000,
		MIPTEX_TERRAIN = 0x20000
	};
}

#pragma pack(push, 4)
struct bsp_lump_t
{
	int fileOffset;
	int fileLength;
};

struct bsp_header_t
{
	int version;
	bsp_lump_t lumps[DLords::BSP::HEADER_LUMPS];
};
static_assert(sizeof(bsp_header_t) == 0x7C);

struct bsp_plane_t
{
	vector3 normal;
	float offset;
	int type;
};
static_assert(sizeof(bsp_plane_t) == 20);

struct bsp_vertex_t
{
	float x;
	float y;
	float z;
};
static_assert(sizeof(bsp_vertex_t) == 12);

struct bsp_node_t
{
	int planeIndex;
	int children[2];
	int16_t mins[3];
	int16_t maxs[3];
	uint32_t firstFace;
	int faceCount;
};
static_assert(sizeof(bsp_node_t) == 32);
static_assert(offsetof(bsp_node_t, firstFace) == 0x18);

struct bsp_texinfo_t
{
	float vecs[2][4];
	vector3 point;
	uint32_t miptex;	// index and modifier bits
	int flags;
};
static_assert(sizeof(bsp_texinfo_t) == 52);
static_assert(offsetof(bsp_texinfo_t, miptex) == 0x2C);

#pragma pack(push, 2)
struct bsp_face_t
{
	int planeIndex;
	int16_t side;
	int firstEdge;
	int edgeCount;
	int texInfo;
	uint8_t styles[4];
	int lightOffset;
};
#pragma pack(pop)
static_assert(sizeof(bsp_face_t) == 26);
static_assert(offsetof(bsp_face_t, firstEdge) == 0x06);
static_assert(offsetof(bsp_face_t, lightOffset) == 0x16);

struct bsp_clipnode_t
{
	int planeIndex;
	int frontChild;
	int backChild;
};
static_assert(sizeof(bsp_clipnode_t) == 12);

struct bsp_leaf_t
{
	int contentFlags;
	int visOffset;
	int16_t mins[3];
	int16_t maxs[3];
	uint32_t firstMarkSurface;
	int markSurfaceCount;
	uint8_t ambientLevel[4];
};
using bsp_leaf_info_t = bsp_leaf_t;
static_assert(sizeof(bsp_leaf_t) == 32);
static_assert(offsetof(bsp_leaf_t, firstMarkSurface) == 0x14);

using bsp_marksurface_t = uint32_t;

struct bsp_edge_t
{
	uint32_t vertex[2];
};
static_assert(sizeof(bsp_edge_t) == 8);

struct bsp_model_t
{
	vector3 mins;
	vector3 maxs;
	vector3 origin;
	int bspTreeRoots[DLords::BSP::MAX_MAP_HULLS];
	int visibleLeafCount;
	int firstFaceIndex;
	int faceCount;
	int entityIndex;
};
using bsp_cluster_t = bsp_model_t;
static_assert(sizeof(bsp_model_t) == 68);
static_assert(offsetof(bsp_model_t, bspTreeRoots) == 0x24);

// Runtime records (bspfile.h, light.h and texture.h).
struct bsp_entity_t
{
	int d6type;
	int d6axis;
	float d6maxmove;
	int d6entid;
	int modelIndex;
	int d6flags;
	vector3 pivot;
	float currentValue;
	m3x3_t rotMatrix;
	char d6string[16];
};
static_assert(sizeof(bsp_entity_t) == 92);
static_assert(offsetof(bsp_entity_t, d6string) == 0x4C);

struct bsp_nav_point_t
{
	vector3 pos;
	float clearance;
	uint16_t neighbours[6];
	uint16_t flags;
	uint16_t id;
	float distance;
	float score;
	uint16_t parent;
	uint16_t next;
};
static_assert(sizeof(bsp_nav_point_t) == 44);
static_assert(offsetof(bsp_nav_point_t, flags) == 0x1C);

struct bsp_data_t;
struct bsp_cache_item_t;
struct bsp_texture_t;
struct bsp_lightmap_t;
struct bsp_light_obj_t;
struct bsp_world_slot_t;
struct bsp_lmap_slot_t;
struct ProcessedFrame;
struct dl_object_t;

struct bsp_cache_item_t
{
	bsp_cache_item_t* pNext;
	bsp_cache_item_t* pPrev;
	int mip;
	bsp_texture_t* pTexture;
	void* pBitmap;
	bsp_lightmap_t* pLightmap;
	uint16_t* pPixels;
};
static_assert(sizeof(bsp_cache_item_t) == 28);

struct bsp_texture_t
{
	char name[80];
	int width;
	int height;
	uint16_t* mips[4];
	bsp_cache_item_t* cache[4];
	ProcessedFrame* mipmap[4];
	bsp_world_slot_t* pSlot;
};
static_assert(sizeof(bsp_texture_t) == 0x8C);
static_assert(offsetof(bsp_texture_t, pSlot) == 0x88);

struct bsp_texwad_t
{
	int textureCount;
	bsp_texture_t* textures[1024];
};
static_assert(sizeof(bsp_texwad_t) == 0x1004);

struct bsp_lightmap_t
{
	int size;
	void* pSamples;
	int16_t width;
	int16_t height;
	int16_t texMins[2];
	bsp_cache_item_t* cache[4];
	int level;
	int offset;
	uint32_t unk028;
	uint32_t lights;
	bsp_lmap_slot_t* pSlot;
};
using tex_desc_t = bsp_lightmap_t;
static_assert(sizeof(bsp_lightmap_t) == 52);
static_assert(offsetof(bsp_lightmap_t, pSlot) == 0x30);

struct bsp_lightmap_backup_t
{
	bsp_lightmap_t* pLightmap;
	union
	{
		uint8_t bytes[1024];
		uint16_t words[512];
	};
	uint16_t* pOriginal;
};
static_assert(sizeof(bsp_lightmap_backup_t) == 0x408);

struct bsp_light_change_t
{
	uint32_t index;
	int16_t delta;
};
static_assert(sizeof(bsp_light_change_t) == 8);

struct bsp_point_light_t
{
	bsp_point_light_t* pNext;
	int count;
	bsp_light_change_t changes[256];
	uint8_t active;
};
static_assert(sizeof(bsp_point_light_t) == 2060);

struct bsp_dynamic_light_t
{
	float radius;
	float intensity;
	vector3 rgb;
	vector3 pos;
};
static_assert(sizeof(bsp_dynamic_light_t) == 32);

struct light_entity_t
{
	float radius;
	float innerRadius;
	vector3 pos;
	float colorR;
	float colorG;
	float colorB;
	int style;
	uint32_t partnerStyle;
	bsp_light_obj_t* pObject;
};
static_assert(sizeof(light_entity_t) == 44);
static_assert(offsetof(light_entity_t, pObject) == 0x28);

struct bsp_light_obj_t
{
	vector3 pos;
	int id;
	uint32_t flags;
	light_entity_t* pOwner;
	bsp_data_t* pWorld;
	bsp_light_obj_t* pPrev;
	bsp_light_obj_t* pNext;
};
static_assert(sizeof(bsp_light_obj_t) == 36);

struct bsp_data_t
{
	union { int modelCount; int clusterCount; };
	union { bsp_model_t* pModels; bsp_cluster_t* pClusters; };
	int visDataSize;
	uint8_t* pVisData;
	int lightmapArraySize;
	int16_t* pLightmapArray;
	int rawCount;
	char* pRawData;
	union { int leafCount; int leafInfoCount; };
	union { bsp_leaf_t* pLeaves; bsp_leaf_info_t* pLeafInfo; };
	int planeCount;
	bsp_plane_t* pPlanes;
	int vertexCount;
	bsp_vertex_t* pVertices;
	int nodeCount;
	bsp_node_t* pNodes;
	int texInfoCount;
	bsp_texinfo_t* pTexInfo;
	int faceCount;
	bsp_face_t* pFaces;
	uint32_t* pCornerFlags;
	int lightFlag;
	int surfaceLightCount;
	bsp_lightmap_t* pSurfaceLights;
	int lightDataSize;
	void* pLightData;
	int clipnodeCount;
	bsp_clipnode_t* pClipnodes;
	int edgeCount;
	bsp_edge_t* pEdges;
	int markSurfCount;
	bsp_marksurface_t* pMarkSurfaces;
	int surfEdgeCount;
	int* pSurfEdges;
	bsp_texwad_t* pWad;

	int entityCount;
	bsp_entity_t entities[DLords::BSP::MAX_MAP_MODELS];
	int16_t entityIndex[DLords::BSP::MAX_ENTITY_IDS];	// -1 if absent
	int navPointCount;
	bsp_nav_point_t* pNavPoints;
	int* pLeafToNav;
	int navLookup[DLords::BSP::MAX_NAV_LOOKUP];

	float worldMinsX;
	float worldMinsZ;
	float worldMaxsX;
	float worldMaxsZ;
	float originX;
	float originY;
	float originZ;

	bsp_point_light_t pointLights[36];
	bsp_point_light_t* pPointLightHead;
	dl_object_t** pLeafObjects;
	dl_object_t** pLeafObjects2;
	int mipmap;
	int dynamicLightCount;
	bsp_dynamic_light_t dynamicLights[DLords::BSP::MAX_DLIGHTS];
	light_entity_t dynamicRGB[DLords::BSP::MAX_DLIGHTS];
	bsp_light_obj_t dynamicObjects[DLords::BSP::MAX_DLIGHTS];
	int backupCount;
	bsp_lightmap_backup_t backups[DLords::BSP::MAX_LMAP_BACKUPS];

	char szBspFile[1024];
	int bspIndex;
	int transWater;
	int complete;
	int exterior;
	vector3 center;
	float radius;
	int totalAllocSize;
	int mainLumpsAllocSize;
	int lightEntityCount;
	light_entity_t* pLightEntities;
	int yonClip;

	const bsp_entity_t* GetEntityById(int id) const
	{
		if (id < 0 || id >= DLords::BSP::MAX_ENTITY_IDS)
			return nullptr;

		int index = entityIndex[id];
		if (index < 0 || index >= entityCount || index >= DLords::BSP::MAX_MAP_MODELS)
			return nullptr;

		return &entities[index];
	}
};
static_assert(sizeof(bsp_data_t) == 0x130934);
static_assert(offsetof(bsp_data_t, pVisData) == 0x0C);
static_assert(offsetof(bsp_data_t, pVertices) == 0x34);
static_assert(offsetof(bsp_data_t, pFaces) == 0x4C);
static_assert(offsetof(bsp_data_t, pSurfaceLights) == 0x5C);
static_assert(offsetof(bsp_data_t, pWad) == 0x88);
static_assert(offsetof(bsp_data_t, entities) == 0x90);
static_assert(offsetof(bsp_data_t, entityIndex) == 0x5C90);
static_assert(offsetof(bsp_data_t, navPointCount) == 0x7C90);
static_assert(offsetof(bsp_data_t, navLookup) == 0x7C9C);
static_assert(offsetof(bsp_data_t, worldMinsX) == 0x1B51C);
static_assert(offsetof(bsp_data_t, pointLights) == 0x1B538);
static_assert(offsetof(bsp_data_t, pPointLightHead) == 0x2D6E8);
static_assert(offsetof(bsp_data_t, dynamicLights) == 0x2D6FC);
static_assert(offsetof(bsp_data_t, backupCount) == 0x2E4FC);
static_assert(offsetof(bsp_data_t, backups) == 0x2E500);
static_assert(offsetof(bsp_data_t, szBspFile) == 0x130500);
static_assert(offsetof(bsp_data_t, center) == 0x130910);
static_assert(offsetof(bsp_data_t, pLightEntities) == 0x13092C);

// terrain.h
struct terrain_tile_t
{
	uint16_t texture;
	int16_t height;
	int16_t wallHeight;
	uint8_t light[6][3];
	uint8_t water;
	uint8_t wallStyle;
	uint8_t flags;
	uint8_t hasTexture;
};
static_assert(sizeof(terrain_tile_t) == 28);

struct terrain_t
{
	int width;
	int height;
	int tilesX;
	int tilesZ;
	int bspCount;
	bsp_data_t** pBsps;
	dl_object_t** pObjects;
};
static_assert(sizeof(terrain_t) == 28);
static_assert(offsetof(terrain_t, pBsps) == 0x14);
#pragma pack(pop)
