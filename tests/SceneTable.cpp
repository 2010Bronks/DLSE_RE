// Standalone C++17 test. A nonzero exit code identifies a failed check.
#include "../DLords_DLL/src/SDK/Game/SceneTable.hpp"

using DLords::Files::SceneKind;
using DLords::Files::SceneTable;

#define CHECK(test) do { if (!(test)) return __LINE__; } while (0)

int main()
{
	struct Fixture
	{
		SceneKind kind;
		size_t stride;
		size_t limit;
	};
	const Fixture cases[] =
	{
		{ SceneKind::Trigger, 0xB8, 511 },
		{ SceneKind::Bound, 0x26, 279 },
		{ SceneKind::Special, 0x1A, 127 },
		{ SceneKind::Switch, 0x15, 254 },
		{ SceneKind::Trap, 0x24, 255 },
	};

	static uint8_t buffer[1 + 514 * 184];
	uint8_t* data = buffer + 1;	// allow unaligned inputs
	SceneTable table;

	CHECK(!table.GetRow(1));
	CHECK(!table.Open(static_cast<SceneKind>(42), data, 4));
	for (const auto& c : cases)
	{
		auto setCount = [data](uint32_t value)
		{
			for (int i = 0; i < 4; ++i)
				data[i] = uint8_t(value >> (8 * i));
		};
		setCount(0);
		CHECK(!table.Open(c.kind, nullptr, 4));
		CHECK(!table.Open(c.kind, data, 3));
		CHECK(table.Open(c.kind, data, 4));
		CHECK(table.GetCount() == 0 && table.GetRowSize() == c.stride);
		CHECK(!table.GetRow(0) && !table.GetRow(1));
		CHECK(table.Open(c.kind, data, c.stride));
		CHECK(table.GetTrailingBytes() == c.stride - 4);

		setCount(1);
		data[4] = 0xFF;	// opaque header residue
		CHECK(!table.Open(c.kind, data, 4));
		CHECK(!table.Open(c.kind, data, c.stride));
		CHECK(!table.Open(c.kind, data, 2 * c.stride - 1));
		CHECK(table.Open(c.kind, data, 2 * c.stride + 1));
		CHECK(table.GetTrailingBytes() == 1 && !table.GetRow(2));
		CHECK(table.Open(c.kind, data, 3 * c.stride));
		CHECK(table.GetCount() == 1 && table.GetTrailingBytes() == c.stride);
		CHECK(table.GetRow(1) == data + c.stride);
		CHECK(!table.GetRow(0) && !table.GetRow(2) && !table.GetRow(SIZE_MAX));

		setCount(uint32_t(c.limit));
		CHECK(table.Open(c.kind, data, (c.limit + 1) * c.stride));
		CHECK(table.GetRow(c.limit) == data + c.limit * c.stride);
		setCount(uint32_t(c.limit + 1));
		CHECK(!table.Open(c.kind, data, (c.limit + 2) * c.stride));
		CHECK(!table.GetRow(1) && !table.GetRowSize() && !table.GetCount());
		CHECK(!table.GetTrailingBytes());
		setCount(UINT32_MAX);
		CHECK(!table.Open(c.kind, data, 4));
	}

	return 0;
}
