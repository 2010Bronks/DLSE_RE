#pragma once

// ============================================================================
//  AIL — Miles Sound System (mss32.dll): game-side audio structures
// ============================================================================
//  The Miles Sound System C API ("_AIL_*", imported from mss32.dll) is
//  handle-based: it works on opaque handles (3D sample / stream / listener /
//  provider), not exposed structs, and mss32.dll's internals are not part of
//  the executable image. The structures below model the GAME's own audio
//  bookkeeping layered on top of AIL:
//
//    snd_slot_t        per-frame 3D sound-slot record (700 owners x 8 slots)
//    sfx_cache_entry_t per-owner SFX cache entry (keyed by sound filename)
//    sfx_cache_node_t  pooled cache node holding decompressed sound data
//
//  Reverse-engineered from DLSteamEdition_dump_SCY.exe; semantics are
//  best-effort (see sound_system_report.md). Layouts verified by
//  static_assert (x86: pointers are 4 bytes).
// ============================================================================

// --- Miles Sound System opaque handles --------------------------------------
// AIL passes these as opaque values; `int` is the common representation.
using AIL_3DSampleHandle = int;   // AIL_allocate/release_3D_sample_handle; g_3DSampleHandles[]
using AIL_StreamHandle   = int;   // AIL_open/close/start/pause_stream
using AIL_ListenerHandle = int;   // AIL_open/close_3D_listener; g_listenerHandle

// --- Table dimensions -------------------------------------------------------
inline constexpr int AIL_MAX_SFX_OWNERS      = 700; // sfx_cache_entry_t entries (g_pSFXCache)
inline constexpr int AIL_SFX_SLOTS_PER_OWNER = 8;   // sample slots per sfx_cache_node_t

struct sfx_cache_node_t;
struct sfx_cache_entry_t;

// --- 3D sound slot (per-frame position / volume tracking) -------------------
struct snd_slot_t   // size = 36 bytes; table 700 x 8 @ 0x350A940
{
	int8_t  active;       // 0x00 — slot in use (only the low byte is used)
	int8_t  pad_01[3];    // 0x01 — unused
	int32_t sndType;      // 0x04 — 1/6/7=monster, 2=effect, 3=missile, 4/5/9/11=fixed pos, 10=world object
	int32_t sourceId;     // 0x08 — entity / effect / missile / object index
	float   anchorX;      // 0x0C — anchor (offset) position
	float   anchorY;      // 0x10
	float   anchorZ;      // 0x14
	float   distMin;      // 0x18 — AIL_set_3D_sample_distances: minimum
	float   distMax;      // 0x1C — AIL_set_3D_sample_distances: maximum
	int32_t sampleHandle; // 0x20 — AIL 3D sample handle / category (dword_350A960)
};
static_assert(sizeof(snd_slot_t) == 36, "Incorrect size of: snd_slot_t");

// --- SFX cache owner entry (one per sound filename) -------------------------
struct sfx_cache_entry_t   // size = 16 bytes; table 700 @ 0xBB6380 (g_pSFXCache)
{
	int32_t           state;      // 0x00 — bit1 (0x2) = instance loaded
	char*             szFilename; // 0x04 — sound filename (Calloc'd copy)
	int32_t           rateFactor; // 0x08 — playback-rate factor (SFXCache_SetSamplePlaybackRate)
	sfx_cache_node_t* pNode;      // 0x0C — pooled node holding the loaded sound
};
static_assert(sizeof(sfx_cache_entry_t) == 16, "Incorrect size of: sfx_cache_entry_t");

// --- SFX cache node (pooled; decompressed sound + 8 sample slots) -----------
// Pool lists: free = 0x8C00C4 (g_pSFXCacheFreeList), used = 0x8C00C8 (g_pSFXCacheUsedList),
// tail = 0x8C00CC (g_pSFXCacheTail).
struct sfx_cache_node_t   // size = 152 bytes
{
	sfx_cache_node_t* pNext;                             // 0x00 — pool list: next
	sfx_cache_node_t* pPrev;                             // 0x04 — pool list: prev
	int32_t           state;                             // 0x08
	int32_t           soundSize;                         // 0x0C — AIL_file_size of the sound
	void*             pSoundData;                        // 0x10 — decompressed audio (AIL_file_read + decompress ADPCM/ASI)
	int32_t           sampleSlots[AIL_SFX_SLOTS_PER_OWNER]; // 0x14 — sample ids (-1 = free)
	float             playbackRate[AIL_SFX_SLOTS_PER_OWNER]; // 0x34 — per-slot playback rate (node[13+slot]) -> AIL_set_3D_sample_playback_rate
	int32_t           reserved_54[16];                   // 0x54 — NOT identified (gap before back-pointer)
	sfx_cache_entry_t* pOwnerEntry;                      // 0x94 — back-pointer to the owning entry
};
static_assert(sizeof(sfx_cache_node_t) == 152, "Incorrect size of: sfx_cache_node_t");