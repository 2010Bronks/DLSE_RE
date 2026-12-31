#pragma once

namespace DLords::DEEP6
{
#pragma pack(push, 1)

	struct d6prop_hdr_t
	{
		int32_t numProps;		// 571 in the shipped DAT
		uint8_t reserved04[60];	// all zero, purpose unknown
	};
	static_assert(sizeof(d6prop_hdr_t) == 0x40);

	struct d6prop_t
	{
		char name[22];
		int16_t objectType;
		int16_t alternateType;
		int16_t state;
		int32_t model;
		uint32_t flags;
		float radius;
		float height;
		float weight;
		int16_t replacement;
		int16_t effect;
		int16_t soundId;
		int16_t unk036;
		int32_t soundRate;
		int16_t emitter;
		int16_t unk03E;
	};
	static_assert(sizeof(d6prop_t) == 0x40);
	static_assert(offsetof(d6prop_t, model) == 0x01C);
	static_assert(offsetof(d6prop_t, radius) == 0x024);
	static_assert(offsetof(d6prop_t, soundId) == 0x034);

#pragma pack(pop)

	// Size check before casting a loaded DAT to d6prop_t. Returns record count, or -1.
	inline int d6prop_validate(const void* pData, size_t size)
	{
		if (size < sizeof(d6prop_hdr_t))
			return -1;

		const d6prop_hdr_t* pHdr = static_cast<const d6prop_hdr_t*>(pData);
		if (pHdr->numProps <= 0)
			return -1;

		if (size != sizeof(d6prop_hdr_t) + (size_t)pHdr->numProps * sizeof(d6prop_t))
			return -1;

		return pHdr->numProps;
	}

} // namespace DLords::DEEP6