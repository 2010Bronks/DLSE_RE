# Verification

## Windows

Double-click **CheckWin32.cmd** with the Visual Studio C++ x86 build tools
and a Windows SDK installed. The script uses the x86 developer environment,
or locates it with vswhere. It runs compiler checks and builds the standalone
scene test under build/checks. It does not load the DLL or open the game.
Use the main solution in Release x86 or Debug x86 to build the DLL separately.

| File | Checks |
| --- | --- |
| EntityLayout.cpp | 371 member offsets and widths, plus tagged object IDs |
| NetLayout.cpp | 947 member offsets and 246 defined message IDs |
| WorldLayout.cpp | 276 offsets for model, world, script and file records |
| SteamChecks.cpp | Spell lookup, object pointer indirection, item IDs, archive ranges, queued events, world tags, segment titles, settings and modifier rolls |
| SceneTable.cpp | Five table formats, unaligned input, empty, short and oversized counts, trailing data and invalid lookups |

The first four translation units compile against the SDK. The last test is
portable C++17 and uses no game or DirectX dependencies. To run just that test
from the project root on a Unix-like system, use a C++17 compiler.

```sh
c++ -std=c++17 -Wall -Wextra -pedantic tests/SceneTable.cpp -o scene-check
./scene-check
```

## Checks performed on this snapshot

The SDK layouts and changed translation units passed a GCC i386 syntax
check using substitutes for unavailable Windows, Direct3D, ImGui and standard
library declarations. Separate i386 checks used the relevant reconstructed C
declarations for actors and selected world records. The scene test ran on the
host. Isolated host checks covered player accessors, item helpers, inventory
selection, stock gaps and segment lookups. Both source index generators
reproduced the bundled TSVs with the supplied Steam tree and the original
SDK item enumeration.

Native MSVC compilation, the Windows check script, DLL loading, signature
resolution, live behavior and multiplayer remain unverified. The source
export describes function-level matching for Steam. No complete executable
identity was established here.

## Suggested in-game checks

Use a disposable single-player save. The original mod changes gameplay.

1. Check startup logs for failed lookups before opening a save. A failed
   lookup or an unexpected game version makes live addresses suspect.
2. In Info, select slot 0 and a known active monster. Compare the displayed
   HP, mana, position and casting timers with the game. Try an inactive slot.
3. Check the first and last item rows, the nine empty IDs and Shadowslayer
   at 214. Check that the spell log identifies Magic Missile as 2.
4. Change levels and recheck the actor panel, player inventory and spells.
   Do not retain pointers from the previous scene.
