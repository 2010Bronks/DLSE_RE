#pragma once

#include <stddef.h>
#include <stdint.h>

namespace DLords::Files
{
	enum class SceneKind
	{
		Trigger,	// D6TRIG
		Bound,		// D6BOUN
		Special,	// D6SPEC
		Switch,		// D6SWIT
		Trap		// D6TRAP
	};

	// Borrowed view of one complete SCENEDATA file. Row zero is the header.
	// GetRow returns unmodified bytes, including unaligned fields and padding.
	class SceneTable
	{
	public:
		bool Open(SceneKind kind, const uint8_t* data, size_t bytes)
		{
			*this = SceneTable{};
			if (!data || bytes < 4)
				return false;

			size_t stride;
			uint32_t limit;
			switch (kind)
			{
			case SceneKind::Trigger: stride = 184; limit = 511; break;
			case SceneKind::Bound:   stride = 38;  limit = 279; break;
			case SceneKind::Special: stride = 26;  limit = 127; break;
			case SceneKind::Switch:  stride = 21;  limit = 254; break;
			case SceneKind::Trap:    stride = 36;  limit = 255; break;
			default: return false;
			}

			// Steam LoadSwitches rejects count >= MAX_SWITCHES - 1.
			// All other loaders reject count >= the full array capacity.
			uint32_t count = uint32_t(data[0]) | (uint32_t(data[1]) << 8) |
				(uint32_t(data[2]) << 16) | (uint32_t(data[3]) << 24);
			if (count > limit)
				return false;

			// Count is now bounded. Some stock banks contain partial tails.
			size_t required = count == 0 ? 4 : (size_t(count) + 1) * stride;
			if (bytes < required)
				return false;

			m_trailingBytes = bytes - required;
			m_data = data;
			m_stride = stride;
			m_count = count;
			return true;
		}

		const uint8_t* GetRow(size_t id) const
		{
			if (id == 0 || id > m_count)
				return nullptr;

			return m_data + id * m_stride;
		}

		size_t GetRowSize() const { return m_stride; }
		size_t GetCount() const { return m_count; }
		size_t GetTrailingBytes() const { return m_trailingBytes; }

	private:
		const uint8_t* m_data = nullptr;
		size_t m_stride = 0;
		size_t m_count = 0;
		size_t m_trailingBytes = 0;
	};
}
