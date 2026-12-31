# World, rendering and effects

The Win32 descriptions target the supplied Steam tree. The relevant headers are in
`DLords_DLL/src/SDK/Game/`. Existing SDK calls use the same actor, effect owner,
spell, display dimensions and device accesses. Mods using old placeholder fields
must update them. No new hooks are installed by these four headers.

## BSP and terrain

`BSP.hpp` uses the lump directory in `bspfile.h`. The runtime order differs
from the file directory. Read a lump's own count before indexing its array.

| Lump | Runtime pointer | Element bytes |
| --- | --- | ---: |
| 3, vertices | pVertices | 12 |
| 5, nodes | pNodes | 32 |
| 6, texture projections | pTexInfo | 52 |
| 7, faces | pFaces | 26 |
| 9, clip nodes | pClipnodes | 12 |
| 10, leaves | pLeaves | 32 |
| 11, mark surfaces | pMarkSurfaces | 4 |
| 12, edges | pEdges | 8 |
| 13, signed surface edges | pSurfEdges | 4 |
| 14, models | pModels | 68 |

The face array at +0x4C uses two-byte packing. Runtime lightmaps at +0x5C
are separate 52-byte records. The texture archive is at +0x88. In the original
SDK, several of these fields were named after unrelated lumps. Retire old
assumptions about pFaces, pLeaves, pNodes, and the index at +0x5C90.

`SetRuntimeEntities` in bspfile.c initializes that index with -1. The SDK's
`GetEntityById` checks both the 4096-entry lookup and the 256-entry entity
array. It takes a local d6entid. Navigation starts at +0x7C90. The bounds
start at +0x1B51C. The point lights, leaf object lists, dynamic lights and
1024 lightmap backups follow. Colored lights form one contiguous array.

## Visual effects and cameras

`Effects.hpp` maps Effect from effect.h and jEDesc, jEmitter and jParticle
from jhp_part.h. Use phase at +0x24 for effect-specific logic, state at
+0x74 for the lifecycle, and ownerId and targetId as tagged object IDs.
The 48 trail parts begin at +0xC0. The emitter embeds its preset at offset
zero. The engine uses some effect IDs in multiple contexts. Numeric aliases
are retained for names used by the Steam C sources.

`DrawSpellEFX` in efx.c passes a Camera pointer to the draw callback.
`Camera.hpp` maps that camera separately from the wi_Gx camera controller.
CCameraMovement embeds its view at +0x74. TRefPtr contains a vtable pointer
before the referenced address. Treat these SDK views as borrowed game state.
The calling conventions of the callbacks have not been live-tested.

## Renderer

`GameRenderer.hpp` follows card.h and cardctrl.h. The RenderContext contains
6144 lightmap slots, two liquid textures, 127 shadow textures and 142 world
slots. DrawAPI includes shader versions, fullscreen state, client dimensions
and client-screen position. The renderer's fog density is a float.
The map overlay bitmap uses 16-bit pixels. Map label and projection records
follow gamemap.h and gamemap.c.

All four headers passed i386 layout compilation with platform declarations
supplied locally. A separate C check compiled the Steam headers directly,
using substitute Direct3D declarations. No Direct3D rendering was exercised.
