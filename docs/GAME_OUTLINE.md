# WowClassic 1.14.2 Master Game Outline (IDA Pro Aligned)

Generated from canonical `orig/wow_ida_clean.exe` (exact `0x140000000`, `.text` aligned `-0xC00` to `.pdata`, clean `.rdata` preserved with all 94k+ pointers intact).

- **Zero pseudocode middle step**: all unbuilt modules use `WOW_STUB` / `WOW_STUB_RET` stand-ins (`include/wow/stub.h`).
- **Stage A (COMPLETE)**: all 27/27 sections have aligned IDA Pro outlines (`orig/wow_ida_clean.exe.i64`, 130,050 funcs, 26,282+ named, 1,070+ local types, 2,594 resolved vtable slots), clean blueprints (`include/wow/blueprints/*.h`), stand-in modules (`src/modules/*_module.cpp`), and headers (`include/wow/*.h`).
- **Stage B (ACTIVE — Tier 1 -> 5 Exact Decompilation)**: replace stand-ins with 100% exact 1-to-1 code strictly down `extracted/source_file_queue.json`, syncing names + struct layouts automatically to both Zword and IDA Pro (`python tools/sync_zword_names.py`) and verifying the whole modular build (`python tools/dk.py --batch`).
  - **Tier 1 Wins Banked So Far:** `data` `/Od` island (`198` exact, `+71KB`), `data` `WowClientDB2` (`40` exact), `data` `DBCTypes.h` (`10` exact, active!), `core` sorting template sweeps (`68` exact, `+14.8KB`), `bnet` RPC/notify/flatbuf/AES-GCM (`153` exact, `+37KB`).
  - **Next Tier 1 Queue:** Finish `WoW/Source/DB/DBCTypes.h` (766 funcs / 351KB) -> `Engine/Source/Base/DynamicString.h` (78 funcs / 58KB) -> `blz/mem_shared_ptr.h` -> `StandardDownloaderImpl.cpp` -> then advance cleanly into Tier 2 (`camera`, `input`, `render`, `lighting`, `terrain`, `world`, `animation`)!

## Tier 1 — Core Foundations

| Module | Classes | Linked Files | VTables (Named / File-Linked) | Verified Field Offsets | Header Status |
|---|---:|---:|---:|---:|---|
| `bnet` | 31 | 192 | 775 (760 / 71) | 35 | created (`include/wow/bnet.h`) +5 structs |
| `core` | 759 | 71 | 4037 (202 / 12) | 149 | updated (`include/wow/core.h`) +8 structs |
| `data` | 31 | 204 | 723 (674 / 61) | 141 | mapped (`include/wow/data.h`) |
| `math` | 40 | 2 | 2 (2 / 0) | 17 | updated (`include/wow/math.h`) +2 structs |
| `net` | 44 | 10 | 12 (8 / 4) | 43 | updated (`include/wow/net.h`) +5 structs |

## Tier 2 — Rendering, Camera & World

| Module | Classes | Linked Files | VTables (Named / File-Linked) | Verified Field Offsets | Header Status |
|---|---:|---:|---:|---:|---|
| `animation` | 83 | 39 | 1 (0 / 1) | 80 | updated (`include/wow/animation.h`) +8 structs |
| `camera` | 5 | 3 | 0 (0 / 0) | 4 | updated (`include/wow/camera.h`) +1 structs |
| `input` | 92 | 13 | 0 (0 / 0) | 13 | updated (`include/wow/input.h`) +5 structs |
| `lighting` | 29 | 6 | 0 (0 / 0) | 12 | updated (`include/wow/lighting.h`) +2 structs |
| `render` | 34 | 12 | 13 (13 / 0) | 69 | created (`include/wow/render.h`) +7 structs |
| `terrain` | 41 | 7 | 1 (0 / 1) | 8 | updated (`include/wow/terrain.h`) +2 structs |
| `world` | 31 | 61 | 6 (4 / 3) | 91 | mapped (`include/wow/world.h`) |

## Tier 3 — Gameplay Systems

| Module | Classes | Linked Files | VTables (Named / File-Linked) | Verified Field Offsets | Header Status |
|---|---:|---:|---:|---:|---|
| `chat` | 17 | 0 | 0 (0 / 0) | 0 | updated (`include/wow/chat.h`) |
| `combat` | 124 | 22 | 2 (1 / 2) | 64 | mapped (`include/wow/combat.h`) |
| `group` | 74 | 6 | 0 (0 / 0) | 21 | updated (`include/wow/group.h`) +2 structs |
| `inventory` | 40 | 4 | 1 (1 / 1) | 7 | updated (`include/wow/inventory.h`) +2 structs |
| `loot` | 8 | 2 | 0 (0 / 0) | 0 | updated (`include/wow/loot.h`) |
| `player` | 45 | 11 | 0 (0 / 0) | 18 | updated (`include/wow/player.h`) +6 structs |
| `professions` | 22 | 1 | 0 (0 / 0) | 0 | updated (`include/wow/professions.h`) |
| `pvp` | 11 | 0 | 0 (0 / 0) | 0 | updated (`include/wow/pvp.h`) |
| `quests` | 81 | 6 | 9 (9 / 0) | 2 | updated (`include/wow/quests.h`) +1 structs |
| `social` | 43 | 3 | 14 (14 / 0) | 3 | updated (`include/wow/social.h`) +2 structs |
| `talents` | 23 | 0 | 3 (3 / 0) | 0 | updated (`include/wow/talents.h`) |
| `travel` | 10 | 2 | 0 (0 / 0) | 4 | updated (`include/wow/travel.h`) +1 structs |
| `unit` | 38 | 18 | 2 (2 / 0) | 43 | mapped (`include/wow/unit.h`) |

## Tier 4 — User Interface

| Module | Classes | Linked Files | VTables (Named / File-Linked) | Verified Field Offsets | Header Status |
|---|---:|---:|---:|---:|---|
| `ui` | 73 | 135 | 6 (2 / 5) | 38 | mapped (`include/wow/ui.h`) |

## Tier 5 — Audio Engine

| Module | Classes | Linked Files | VTables (Named / File-Linked) | Verified Field Offsets | Header Status |
|---|---:|---:|---:|---:|---|
| `sound` | 33 | 98 | 13 (4 / 10) | 14 | mapped (`include/wow/sound.h`) |

