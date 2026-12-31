# Steam symbol reference

[SteamSymbols.tsv](SteamSymbols.tsv) indexes explicit annotations from the
supplied 31 December 2026 export of `6_DungeonLords_Steam_2016`. It covers the
Steam executable linked 8 March 2016. The SDK does not load this table.

| Kind | Rows | Distinct addresses |
| --- | ---: | ---: |
| Function | 3,650 | 3,591 |
| Data | 2,472 | 2,472 |
| Total | 6,122 | 6,063 |

Each row gives the original virtual address, RVA relative to `0x00400000`,
kind, name, relative source path, one-based declaration line and normalized
declaration. A shared address can represent several declarations. All 16
such addresses retain their aliases. For example, both `AnimTex_Free` and
`AnimTex_Free_Alpha8888` point to `0x00401C10` in `animtex.c`.

## Coverage and limits

The generator scans C and C++ sources and headers recursively, skipping
`External_Lib`. It indexes `OFFSET` as function and `STATIC` as data, including
local statics. It skips inlined and unannotated code. Signatures retain argument
defaults and omit function bodies, constructor initializer lists and data
initializers. Source names describe the reconstruction. They may differ from
original developer names. The table does not independently establish calling
conventions, binary compatibility, function sizes or data ownership.

All 6,122 rows from 163 files were checked against the source annotations,
declaration text and RVA arithmetic. Examples checked directly include
`GenerateEncounter` at `0x0047A870` in genenc.c line 936,
`gPCactive` at `0x033B3FA0` in d6glob.c line 133 and
`gMonster` at `0x03412BA0` in d6glob.c line 241.
No executable or live process was used for this check.

## Rebuild

Run from the repository root with Python 3.8 or newer and the separate source export.

```sh
python3 tools/SteamSymbols.py /path/to/6_DungeonLords_Steam_2016 docs/SteamSymbols.tsv
```

The parser follows the annotation and declaration conventions in this export.
A different tree may require parser changes. Repeating the command on the
supplied export yielded an identical file.
