# Read-only scene tables

Include `SDK/Game/SceneTable.hpp` for a standalone C++17 view. Pass one complete
file as a byte buffer and keep the buffer alive and unchanged while using the
table. The caller selects the file kind. The files have no type signature.

| File | SceneKind | Bytes per row | Highest accepted ID | Corresponding SDK record |
| --- | --- | ---: | ---: | --- |
| D6TRIG | Trigger | 184 | 511 | DLords::Events::TriggerRec |
| D6BOUN | Bound | 38 | 279 | DLords::Events::BoundRec |
| D6SPEC | Special | 26 | 127 | DLords::Events::SpecialRec |
| D6SWIT | Switch | 21 | 254 | DLords::Events::Switch |
| D6TRAP | Trap | 36 | 255 | dl_trap_t |

```cpp
DLords::Files::SceneTable table;
if (table.Open(DLords::Files::SceneKind::Switch, data, bytes))
{
	if (const uint8_t* row = table.GetRow(1))
	{
		uint8_t flags = row[0x11];
		// Interpret flags using DLords::Events::SwitchFlags.
	}
}
```

The first four bytes hold the little-endian highest ID. Empty files require
four bytes. Other files reserve one full row for the header. File IDs start at
one, including traps, even though the Steam trap array starts at zero. The
physical offset is ID multiplied by the row size. Unused bytes beyond the
declared rows are reported by `GetTrailingBytes()` and excluded from lookups.
A failed open clears the view. Invalid IDs return a null pointer.

These checks validate file extents and counts only. Decode unaligned fields
as little-endian bytes. Avoid casting the returned pointer to a live object.
Trigger code addresses are resolved at load time. Bounds may use local BSP
coordinates. Switch state can change during loading.

The count limits come from the Steam loaders in events.c and traps.c.
LoadSwitches rejects 255 while InitSpokeTraps accepts it. All five sizes agree
with the Steam events.h layouts. The standalone test in tests/SceneTable.cpp
exercises both valid and malformed inputs. Additional cross-edition checks
used the 64 complete D6BOUN and 64 complete D6TRAP files embedded in the CE
specifications, plus synthetic files matching the recorded counts and lengths
of the 192 trigger, special and switch banks. No game assets are bundled.
