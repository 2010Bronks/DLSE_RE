#pragma once
#include <cstddef>
#include <stdint.h>
#include <d3d9.h>

#pragma pack(push, 4)

struct scr_info_t
{
	int iWidth;
	int iHeight;
	int iRefreshRate;
	int iFormat;
};

struct display_mode_t
{
	int id;
	int iWidth;
	int iHeight;
	int iRefreshRate;
};

struct texture_bits_t
{
	int redBits;
	int greenBits;
	int blueBits;
	int alphaBits;
};

struct texture_format_t
{
	D3DFORMAT format;
	int isPalettized;
	texture_bits_t bits;
	int indexBits;
	int numBytes;
};

static_assert(sizeof(texture_format_t) == 0x20);

enum ETextureFormatType : uint32_t
{
	eAlpha,
	eMask,
	eRGB,
	eLMap,

	eTFT_Max
};

// CardSettings in cardctrl.h
struct renderer_states_t
{
	int alpha_blend_enable;
	int alpha_test_enable;
	int alpha_ref;
	int alpha_func;
	int z_enable;
	int z_write_enable;
	int z_func;
	int perspective;
	int color_key;
	int mag_filter;
	int min_filter;
	int cull_mode;
	int shade_mode;
	int src_blend;
	int dest_blend;
	int fog_enable;
	uint32_t fog_color;
	int fog_vertex_mode;
	float fog_start;
	float fog_end;
	float fog_density;
	int range_fog_enable;
	int color_op;
	int color_arg1;
	int color_arg2;
	int fill_mode;
	int dither_enable;
	int specular_enable;
	int multi_sample_antialias;
	int alpha_op;
	int alpha_arg1;
	int alpha_arg2;
	int clipping;
	int lighting;
	int max_anisotropy;

	__forceinline bool operator==(const renderer_states_t& other) const
	{
		return
			alpha_blend_enable == other.alpha_blend_enable &&
			alpha_test_enable == other.alpha_test_enable &&
			alpha_ref == other.alpha_ref &&
			alpha_func == other.alpha_func &&
			z_enable == other.z_enable &&
			z_write_enable == other.z_write_enable &&
			z_func == other.z_func &&
			perspective == other.perspective &&
			color_key == other.color_key &&
			mag_filter == other.mag_filter &&
			min_filter == other.min_filter &&
			cull_mode == other.cull_mode &&
			shade_mode == other.shade_mode &&
			src_blend == other.src_blend &&
			dest_blend == other.dest_blend &&
			fog_enable == other.fog_enable &&
			fog_color == other.fog_color &&
			fog_vertex_mode == other.fog_vertex_mode &&
			fog_start == other.fog_start &&
			fog_end == other.fog_end &&
			fog_density == other.fog_density &&
			range_fog_enable == other.range_fog_enable &&
			color_op == other.color_op &&
			color_arg1 == other.color_arg1 &&
			color_arg2 == other.color_arg2 &&
			fill_mode == other.fill_mode &&
			dither_enable == other.dither_enable &&
			specular_enable == other.specular_enable &&
			multi_sample_antialias == other.multi_sample_antialias &&
			alpha_op == other.alpha_op &&
			alpha_arg1 == other.alpha_arg1 &&
			alpha_arg2 == other.alpha_arg2 &&
			clipping == other.clipping &&
			lighting == other.lighting &&
			max_anisotropy == other.max_anisotropy;

	}

	__forceinline bool operator!=(const renderer_states_t& other) const
	{
		return !(*this == other);
	}
};
static_assert(sizeof(renderer_states_t) == 0x8C);
static_assert(offsetof(renderer_states_t, perspective) == 0x1C);
static_assert(offsetof(renderer_states_t, fog_density) == 0x50);
static_assert(offsetof(renderer_states_t, lighting) == 0x84);

// card.h. Runtime caches hold references to BSP records.
struct bsp_lightmap_t;
struct bsp_texture_t;
struct ProcessedFrame;

struct bsp_lmap_slot_t
{
	ProcessedFrame* pTexture;
	bsp_lightmap_t* pOwner;
	uint32_t frame;
};
static_assert(sizeof(bsp_lmap_slot_t) == 0x0C);

struct bsp_world_slot_t
{
	ProcessedFrame* mip[4];
	bsp_texture_t* pTexture;
};
static_assert(sizeof(bsp_world_slot_t) == 0x14);

struct d3d_data_t
{
	IDirect3D9* pData;
	IDirect3DDevice9* pDevice;
	D3DCAPS9 Caps;
	texture_format_t aTextureFormats[ETextureFormatType::eTFT_Max];

	union { uint32_t textureMemory; uint32_t iAvailableTextureMem; };
	union { uint32_t freeTextureMemory; uint32_t iAvailableTextureMem2; };
	int lightMapIndex;
	bsp_lmap_slot_t lightCache[6144];
	ProcessedFrame* liquid[2];
	ProcessedFrame* shadow[127];
	int worldIndex[3];
	bsp_world_slot_t worldCache[142];

	bool IsReady() const;
};
static_assert(sizeof(d3d_data_t) == 77548);
static_assert(offsetof(d3d_data_t, aTextureFormats) == 0x138);
static_assert(offsetof(d3d_data_t, lightCache) == 0x1C4);
static_assert(offsetof(d3d_data_t, liquid) == 0x121C4);
static_assert(offsetof(d3d_data_t, shadow) == 0x121CC);
static_assert(offsetof(d3d_data_t, worldCache) == 0x123D4);

struct renderer_data_t
{
	int iAdapterCount;				// 0
	int iAdapter;					// 4
	int iPixelSize;					// 8
	D3DFORMAT eFormat;				// 12
	D3DFORMAT eZBufferFormat;		// 16
	int iDisplayModeCount;			// 20
	scr_info_t* pDisplayModes;		// 24

	display_mode_t sCurDisplayMode;	// 28
	d3d_data_t* pD3d;		// 44
	uint32_t vertexShaderMajor;
	uint32_t pixelShaderMajor;
	int isFullscreen;
	int clientWidth;
	int clientHeight;
	POINT clientOnPrimary;
	IDirect3DSurface9* pBackBuffer;
	int currentBackBuffer;

	bool IsReady() const;
	IDirect3DDevice9* GetDevice();
};

struct cursor_prop_t
{
	UINT XHotSpot;
	UINT YHotSpot;
	IDirect3DSurface9 *pCursorBitmap;
};

static_assert(sizeof(scr_info_t) == 16);
static_assert(sizeof(display_mode_t) == 16);
static_assert(offsetof(renderer_data_t, sCurDisplayMode) == 0x1C);
static_assert(offsetof(renderer_data_t, isFullscreen) == 0x38);
static_assert(offsetof(renderer_data_t, pBackBuffer) == 0x4C);
static_assert(offsetof(renderer_data_t, pD3d) == 44);
static_assert(sizeof(renderer_data_t) == 84);

struct RawFrame4444
{
	int width;
	int height;
	unsigned short* pixels;
};

// BMP file structure
struct RawFrame8888
{
	int width;
	int height;
	unsigned int* pixels;
};

struct ProcessedFrame
{
	IDirect3DTexture9* texture;
	UINT  newWidth;
	UINT  newHeight;
	float scaleX;
	float scaleY;
	union { int format; int bytesPerPixel; };
};

static_assert(sizeof(ProcessedFrame) == 0x18);

struct AnimTexAlpha4444
{
	int numFrames;
	RawFrame4444* rawFrames;
	ProcessedFrame* processedFrames;
};

struct AnimTexAlpha8888
{
	int numFrames;
	RawFrame8888* rawFrames;
	ProcessedFrame* processedFrames;
};

struct GraphicResource
{
	const char* fname;
	int type;
	int extra;
};

struct GameMap_t
{
	int currentSpoke;
	int numOfMaps;
	int idx[8];
	union { int shared[8]; int isLoaded[8]; };
	RawFrame8888* rawBmp[8];
	ProcessedFrame* vtex[8];
	RawFrame4444* rawBmp16[8];
	ProcessedFrame* maskVtex[8];
};
static_assert(sizeof(GameMap_t) == 0xC8);
static_assert(offsetof(GameMap_t, rawBmp16) == 0x88);

// Map projection and labels from gamemap.h
struct game_map_record_t
{
	int segment;
	int bsp;
	int shared;
	const char* picture;
	const char* overlay;
	vector3 minimum;
	vector3 maximum;
	int x0;
	int y0;
	float worldX0;
	float worldZ0;
	int x1;
	int y1;
	float worldX1;
	float worldZ1;
};
static_assert(sizeof(game_map_record_t) == 0x4C);

struct game_map_label_t
{
	int segment;
	uint32_t flags;
	int x;
	int y;
	int visitX;
	int visitY;
	char text[2][20];
};
static_assert(sizeof(game_map_label_t) == 0x40);
#pragma pack(pop)
