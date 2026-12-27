# World of Warcraft Classic 1.14.2 Decompilation & Rust Translation Plan

Single permanent, evergreen reference guide for goals, boundaries, proven mega-jump engines, toolbelt, and speed rules. **#1 Priority on EVERY run: maximize total % progress gained per run while staying 100.00% exact.** Never hard-code live percentages or byte counts here — `scratch/handoff_note.txt` and `scratch/next_run_brief.txt` (auto-refreshed every 20 min for zero tokens) are the live scoreboard and ranked target sheets.

## Core Goals & Boundaries
1. **100% Exact 1-to-1 Decompilation First:** Match `WowClassic.exe` piece-for-piece (zero guesses, zero duplicates) before translating each finished subsystem into clean, behavior-identical **Rust**.
2. **Module-First, Class-First Workflow (STRICTLY ENFORCED — NO Fake Wave Files, Mystery Structs, or Offset-Number Field Names!):** For real game and sound subsystems, **NEVER dump raw unnamed pseudocode, numbered `*_wave*.cpp` junk files, hex-named throwaway structs (`DspRelCab650`, `OdSub2410Wrap`, `OdHandle78`), or lazy offset-number field names (`f23ac`, `f23b0`, `f34`, `f48`)!** Follow this strict 2-Stage rule:
   - **Stage A (Map & Name Meaning First — Inside IDA Pro & `include/wow/<module>.h`):** Pull the module's **IDA Pro outline** (`python tools/ida_sync.py --outline <module>`), inspect callers/strings/vtables so every class, field, and function gets a **real descriptive human name** (use `pad_...` ONLY for untouched gap padding!), write the verified layout into `include/wow/<module>.h`, sync BOTH Zword and IDA Pro automatically (`python tools/sync_zword_names.py`), and create the real module source file (`src/<subsystem>/<module>.cpp`) using **`include/wow/stub.h`** (`WOW_STUB` / `WOW_STUB_RET`) for unbuilt methods!
   - **Stage B (Fill In Whole Classes Cleanly):** Replace `WOW_STUB` stand-ins directly inside that real module file using the real named classes from `include/wow/<module>.h` (NEVER create a separate `*_wave2.cpp` file or leave raw `f23ac`-style field names behind!). Focus on **large/chunky module methods (512B+)** instead of nibbling on tiny `< 150B` helpers!
3. **Off-the-Shelf Libraries Rule:** Auto-match untouched statically linked SDKs/libraries in bulk when they yield **50KB+ exact hits in minutes**, NEVER hand-rewrite them, and swap them cleanly during the Rust phase.
4. **Skip Anti-Tamper / Anti-Cheat:** Never recreate legacy copy-protection or anti-tamper wrappers. Load original assets directly from the user's installed game folder and target a local private classic server.

## Master Ordered Game Sections Roadmap (Stay On Track — Tiers 1 -> 5!)
Follow this exact dependency-ordered roadmap (all 27 real sections from `docs/ARCHITECTURE_MAP.md`) so foundational types unlock upper layers automatically and every run produces maximum clean % progress. **For each section: (1) map real verified classes, fields, vtables, & addresses in `include/wow/<section>.h` + Zword (`WOW_STUB` stand-ins, ZERO invented method names!), then (2) immediately fill in & verify its real 1-to-1 code (512B+ chunky methods first via `permute_match.py --auto-flags`) before advancing!**

- **Tier 1 — Shared Foundation & Core Data (DO FIRST — Unlocks Everything Else!):**
  1. `math` (NTempest 3D math: vectors, matrices, boxes, frustums)
  2. `core` (Blizzard containers, memory, strings, RTTI base types — 1,133 classes, 66 source files)
  3. `data` (WowClientDB2 tables, `/Od /Ob1 /Os /Oi` easy-mode island, CASC/streaming — 192 source files)
  4. `net` & `bnet` (Packets, `CDataStore`, Battle.net 65 `BlzStr40` `.proto` blueprints — bulk-sweep `bnet`, never hand-rewrite generic SDKs!)
- **Tier 2 — World, Rendering, & Engine Runtime:**
  5. `camera` & `input` (Camera controller, keybinds, mouse/input)
  6. `render` & `lighting` (Graphics pipeline, shaders, lights)
  7. `terrain` & `world` (Maps, `WorldFrame`, `GameObject_C`, vehicles, missiles — 67 source files)
  8. `animation` (`Effect_C`, `ScriptActor`, `M2Shared`/`M2Model`, anim kits — 174 classes, 36 source files)
- **Tier 3 — Core Gameplay Systems (The Heart of WoW!):**
  9. `unit` (`CGUnit_C`, `CUnitDisplay`, `CMovement_C`, `CCreatureModel` — 18 source files)
  10. `player` (Local player state, controller, movement sync)
  11. `combat` (`Spell_C`, `ClientSpellCast`, `UnitCombatLog_C`, `UnitCombat_C`, `SpellVisuals` — 209 classes, 22 source files)
  12. `inventory` & `loot` (Bags, items, equipment, loot)
  13. `quests`, `talents`, `professions`, `travel`, `pvp` (Progression & world gameplay systems)
  14. `group`, `social`, `chat` (Party/raid, friends/guild, chat channels)
- **Tier 4 — User Interface & Lua Scripting:**
  15. `ui` (`GameUI`, `Tooltip`, `ContainerFrame`, `ChatFrame`, `NamePlate`, `ScriptEvents` — 105 classes, 120 source files)
- **Tier 5 — Audio (Blizzard `SE3` Only — Do NOT Camp Hand-Building Third-Party FMOD!):**
  16. `sound` (Rebuild Blizzard's own `SE3` wrapper; only finish already-parked 99% near-misses or bulk SDK matches on third-party FMOD — NEVER spend hours hand-building generic FMOD DSP/codecs while Tiers 1–4 are waiting!)

## Execution Phases & Milestones
- **Phase 1 (Done):** Base sweeps, boundary fixes, and initial static library passes (`0% -> 25%+`).
- **Phase 2 (Active — Tiered Module-First Buildout):** Work down **Tiers 1 -> 5** above, combining bulk sweeps on untouched high-yield pools (`data` `/Od` island, `bnet` 65 `BlzStr40` protos) with clean module-first 1-to-1 matching on real WoW systems:
  - **Milestone 35%:** Finish Tier 1 (`math`, `core`, `data` `/Od` island, `net`/`bnet` 65 protos) + top `extracted/giant_whales.json` families.
  - **Milestone 50%:** Complete Tier 2 (`camera`, `input`, `render`, `lighting`, `terrain`, `world`, `animation`) and translate finished 100% sections cleanly into **Rust**.
  - **Milestone 75% -> 100%:** Complete Tiers 3–5 (`unit`, `player`, `combat`, `inventory`/`loot`, gameplay systems, `ui`, `SE3` sound) and their Rust translations.
- **Phase 3:** Full Rust client integration & 1-to-1 verification against the local private classic server.

## Zero-Overlap Work Splitting (Community & Multi-Worker Ready)
- All open vs claimed sections live in `config/owners.json` and the live board **`docs/CLAIMS.md`** (managed by `tools/claim.py`).
- Before starting a unit, claim it (`python tools/claim.py claim <unit> <handle>`) so solo runs, parallel workers, and community PRs never collide. Release finished or paused units with `python tools/claim.py release <unit>`.
- Running `python tools/progress.py` automatically keeps `docs/progress-bar.svg`, `README.md`, `docs/PROGRESS.md`, and `progress.json` live and synced — and GitHub Actions CI checks `tools/check.py`, forbidden binaries, and unit tests on every push and PR.

## The 4 Active Mega-Jump & Force-Multiplier Engines (ALWAYS LEAD WITH THESE!)
Our git history and call-graph analysis prove **4 active engines** drive the fastest % progress right now:

1. **Engine #1 — Untouched Big Embedded Subsystems & Easy-Mode Islands (HIGHEST IMMEDIATE YIELD!):**
   - Attack the largest untouched confirmed unmatched pools FIRST: **Tier 1 `data` `/Od /Ob1 /Os /Oi` easy-mode island** and **Battle.net Protobuf messaging (~514KB unmatched via `extracted/proto_blzstr40_targets.json` + `BlzStr40`)**, plus any confirmed untouched **AMD AGS / RAD Telemetry / DirectX** static libs. Skip immediately if a candidate yields `< 50KB`, and **NEVER hand-build third-party FMOD DSP/codecs piece-by-piece** when Tier 1–4 WoW modules are waiting!
2. **Engine #2 — Large & Giant Whale Hunting + Generalized Blizzard Template Mega-Sweeps (`37%` of game in just `~12.9k` large+giant funcs, `10.6%+` in `~1.1k` giants alone!):**
   - Run `rust/decomp-turbo/target/release/decomp-turbo.exe` (`extracted/giant_whales.json`, also auto-included in `scratch/next_run_brief.txt`) to prioritize **Large (512–2,047B) and Giant (2,048B+) whale families, `SMemFree` caller clusters (3.70MB), and low-branch giant bosses** BEFORE chasing small `< 200B` helpers!
   - Crack **ONE** core Blizzard template class/method (`WowClientDB2<T>`, `TSHashTable<T>`, `SmallVec<T>`, `RBTree<T>`, `OuterMap<T>`, etc.) using **Zword** + `extracted/giant_whales.json` + `extracted/fuzzy_families.json` + shared structs in `include/wow/`, then generalize across all 41MB of `.text` (and clear crooked overlapping splits in the same pass).
3. **Engine #3 — Surgical Keystone Domino Unlockers (`tools/keystone_unlockers.py` -> `extracted/keystone_unlockers.json`, Force Multiplier!):**
   - Match & name a high-fan-in unmatched helper + run `python tools/sync_zword_names.py` ONLY when you are about to sweep its downstream callers right afterward (do NOT spend entire runs matching single tiny helpers without sweeping the megabytes they unlock!).
4. **Engine #4 — Safe Strictly-Containing Upgrades & Crooked-Split Rescue (`+83KB` net in 1 pass!):**
   - Periodically run safe strictly-containing upgrade passes (`tools/sweep_cached_oss_rescan.py`) and boundary cleanups whenever large compiled `.obj` pools or new template sweeps land so real full functions replace fake tiny sub-fragments.

## Dead-End Graveyard (Already Drained or Proven Dry — DO NOT RE-TEST!)
Append a 1-line note here whenever a library, flag, or target proves dry so compacted chats never waste time testing it twice:
- **Drained OSS / Static Libraries (do NOT re-scrape alternate versions for `< 4KB` crumbs):** `FreeType 2`, `dav1d`, `libvpx`, `SDL2`, `libpng`, `libjpeg`, `expat`, `PCRE`, `libcurl`, `Dear ImGui`, `FLAC`/`libogg`/`libvorbis`, `zlib 1.2.8`/`1.2.11`, `Lua 5.1.4`, `NVAPI64`, `MSVC CRT`/`Win10 UCRT` base passes, `protoc 2.6.1` standard pass, `protoc 2.6.1` `BlzStr40` `/Ob1` pass (yielded only overlapping stale fragments + 52B new).
- **Compiler Flags Proven Non-Fixing:** `/GL` + `/LTCG` (proven identical diffs to non-LTCG on parked AST near-misses).
- **Retired / Drained Generic CFG Auto-Lifters & Legacy Scripts (DO NOT EXPAND FURTHER!):**
  - **Generic `tools/sweep_cfg_*` CFG auto-lifters are OFFICIALLY RETIRED** — `v42` (`4,138` funcs = `1.34 MB`) hit only `4` funcs (`+361B`), and `pure-leaf CFG v26` hit `1` func (`+31B`). Stop writing `v43+` generic CFG lifters!
  - Never batch-re-run old exhausted `tools/sweep_*.py` scripts or drained Lua sweeps.
  - **CRITICAL INTEGRITY NOTE (`-0x1000` historical shift):** Old matched rows in `config/functions.csv` sometimes sit at `va - 0x1000` with identical size (from an ancient base-offset bug). Always check `va - 0x1000` bytes before counting a `v40`-style hit as new — `204` (`12,367B`) were cleaned up after `cda2d2e`!
- **Confirmed `14.28.29910` vs `14.28.29917` Minor-Build / Register-Rotation Diffs (do NOT re-test without exact `14.28.29917`):**
  - `Battle.net AddDesc` (`11` exact-length giants = `14,912B`): `564/565B` match on `0x141dc5a00`; only diff is `+0x17` `cmp [g_already], r14b` vs `bl` (shifting all following bytes by 1).
  - `OuterMap::Register` (`34 x 940B = 31,960B`): only diff is `+0x1af` `0x90` `nop` alignment padding.
  - `bnet_match_ids` (`43 x 168B = 7,224B`, `0x141df7f60`): `157/168` (`len=168/168`), 100% instruction-exact; only diff is 3-way `(rbp, rsi, r14) -> (rsi, r14, rbp)` rotation across 300+ variants (`scratch/rotate_43x.py`).
  - `flat_hash_map::insert` (`3 x 393B = 1,179B`, `0x140454660`): `375/393` (`len=393/393`), 100% instruction-exact via `probe(k, found)`; only diff is `r10 <-> r11` swap across 120+ variants (`scratch/snap_flat_r10_r11.py`).

## Toolset, Compiler & Hardware Rules
- **Compilers (`tools/msvc_env.py`, auto-discovered via `vswhere` + pre-cached — 5x–10x faster):** Original binary built with **MSVC 14.28.29917** (`/O2 /Oi /Gy /GS- /std:c++17` and **`/std:c++14`** for LHS-before-RHS sequencing!), **PLUS entire unoptimized/size-optimized islands built with `/Od /Ob1 /Os /Oi /Gy /GS-`** (both `/std:c++17` and `/std:c++14` — e.g., `0x1411f8000..0x141260000` DB2 & container island!), plus `/MT` and `/fp:fast` on specific modules. Both **`14.28`** (default in `permute_match.py`) and **`14.29`** are cached locally in `scratch/msvc_env_*.json`. Always run `tools/permute_match.py --auto-flags` on new neighborhoods so it auto-detects all 6 Blizzard compiler profiles (`/O2` c++17/14, `/Od /Ob1 /Os /Oi` c++17/14, `/fp:fast`, `/O1`) in 1 second!
- **Local CPU-First + Native Rust Speed (`rust/decomp-turbo`, `iced-x86` + `rayon`; exclude repo folder from antivirus on Windows):** Use native Rust **`rust/decomp-turbo/target/release/decomp-turbo.exe`** for BOTH **giant-whale scanning** (`whales`, ~60ms) AND **multi-thread COFF `.obj` exact matching** (`match --obj <file.obj>`, 50x faster than Python!). Run all mass compiles, CFG lifters, and mega-pack permutations locally across physical CPU cores (`tools/batch_compile.py`, `tools/permute_match.py --megapack`, `tools/scratch_dir.py`, `sccache`, `Ninja`). Never use a small local GPU LLM in place of frontier cloud reasoning.
- **IDA Pro Structure-First Framework (`tools/ida_sync.py` + `orig/wow_world_module.i64`) + Zword Two-Way Sync (`tools/sync_zword_names.py` + `tools/sync_zword_types.py`):**
  - Use **IDA Pro (`orig/wow_world_module.i64`)** for deep class, field, vtable, and Hex-Rays type propagation BEFORE writing real code: run `python tools/ida_sync.py --bootstrap` to sync all verified names, `include/wow/*.h` struct layouts, 4,848 vtables, and 878 Blizzard source-file tags into IDA, and `python tools/ida_sync.py --outline <module>` to export a clean class/vtable/signature outline (`extracted/ida_outlines/<module>_detailed.json`, zero raw pseudocode!).
  - Use **Zword** (`zword` MCP / `zword.exe --store .zword-store`) for millisecond read lookups during sweeps; `python tools/sync_zword_names.py` syncs BOTH all verified function names AND all mapped `include/wow/*.h` struct/class field layouts (`zword types-define`) straight back into Zword!
- **Original Source-File Queue (`tools/source_file_queue.py`) & Whole-Module Build Check (`tools/build_modules.py`):** Work through one original Blizzard `.cpp` file at a time from `extracted/source_file_queue.json` (auto-refreshed in `scratch/next_run_brief.txt`, ordered Tiers 1 -> 5!) since functions in the same `.cpp` share compiler flags, helpers, and structs. `tools/dk.py --batch` now runs `tools/build_modules.py` automatically (<1s across 8 cores) to prove all `include/wow/*.h` headers and clean modular `.cpp` files compile cleanly together with zero clashes!
- **Core Blueprints & Stand-In Stubs First (`include/wow/stub.h`):** Before writing real game code for any subsystem, lock down the module's real classes, field names, and virtual tables in `include/wow/<module>.h` (using `include/wow/master_rtti.h`, `include/wow/master_containers.h`, and Zword) and wire unbuilt methods with `WOW_STUB("Class::Method")` / `WOW_STUB_RET(...)` stand-ins instead of messy pseudocode or throwaway `SelfXXXX` placeholder structs!
- **Key Acceleration Scripts:** `tools/doctor.py --fix` (one-click setup verification & cache warmup), `rust/decomp-turbo/target/release/decomp-turbo.exe` (native Rust `iced-x86` giant-whale radar + multi-thread `.obj` exact matcher), `tools/sync_zword_names.py` (feeds verified names into Zword), `tools/dk.py` (one-button `[GREEN]`/`[RED]` oracle), `tools/func_cache.py` (~15ms SQLite CSV index), `tools/fuzzy_families.py` + `tools/unified_sweep.py` (auto-refreshed in `scratch/next_run_brief.txt` + compact `scratch/handoff_note.txt` relay baton), `tools/bulk_proto_build.py` (`extracted/proto_blzstr40_targets.json` for 65 Battle.net `BlzStr40` blueprints), `tools/permute_match.py --auto-flags`, `tools/overnight_cracker.py` (`config/crack_queue.json` -> `scratch/cracker_results.json`), `tools/fix_csv_dups.py`, `tools/fix_csv_overlaps.py` (`--apply` safely cleans strictly-contained matched overlaps), `tools/clean_scratch.py`, `docs/PLAYBOOK.md`.

## Mandatory Speed, Hygiene & Anti-Stall Rules (Check Every Run)
1. **Hunt Untouched Big Pools, Whales, & Real One-Off Game Code (NEVER Chase Tiny Scraps or Dry CFG Lifters!):** Always check `scratch/active_mission.txt`, `scratch/handoff_note.txt`, `extracted/smemfree_goldmine.json`, and `extracted/giant_whales.json` first. **NEVER spend an hour matching 5 tiny `< 150B` helpers (`+514B`) or writing new generic `sweep_cfg_*` lifters!** Prioritize **Battle.net Protobuf (~514KB)**, **FMOD audio (~226KB)**, 512B+ whale families, and newly unlocked `SMemFree` caller clusters (3.70 MB!).
2. **1-Try Hand-Tweak Limit -> Mandatory 8-Core Mega-Pack Permuter (`tools/permute_match.py --auto-flags`):**
   - **NEVER hand-tweak an 85%–99% near-miss more than ONCE!** Immediately run `python tools/permute_match.py <cpp> <func> --auto-flags --rounds 4 --beam 4 --apply` across all 8 cores (mega-pack is ON by default, now supports `#include` headers via automatic header hoisting, defaults to MSVC `14.28`, and auto-detects `/O2` vs `/Od /Ob1 /Os /Oi` vs `/fp:fast` vs `/O1`!). Use `rust/decomp-turbo/target/release/decomp-turbo.exe match --obj <file.obj>` for 50x-faster exact scanning!
   - **Giant 95%–99% Jackpots (`>= 50KB` or `>= 100` funcs):** Do NOT walk away after 2 tries — push through with Zword, `docs/PLAYBOOK.md`, and the 8-core mega-pack permuter until those final 1–4 bytes snap to 100%.
   - **Small / Cold Leads (`< 25KB` or `< 80%`):** Pivot immediately after 2 tries (or queue in `config/crack_queue.json`).
3. **60-Second Early-Kill Rule for Long CPU Sweeps:** Spot-check the first ~10% of any wide background CPU wave after 60 seconds; if the hit rate is tiny (`< 1%` or `< 4KB` projected), **kill it immediately**, log it in the Dead-End Graveyard above, and pivot.
4. **Strict `scratch/`-Only Rule for One-Off Scripts & Auto-Clean:** Put **ALL** one-off/temporary sweepers in `scratch/` (NEVER add new one-off `sweep_*.py` files to `tools/` — `tools/` is ONLY for permanent reusable core tooling!). `tools/auto_prep.py` now runs `tools/clean_scratch.py --min-age-mins 120 --apply` automatically so `scratch/` stays lean.
5. **Finish-What-You-Started Mission Lock (`scratch/active_mission.txt`) + Smart Banking:**
   - **NEVER target-hop every run!** At the start of every run, read `scratch/active_mission.txt`. If a big target (`>= 15KB` family, giant whale, or 8-core CFG wave) is already in progress, **stay locked on it and push it across the finish line** (our fastest `+175KB / +0.42%` streak came from running Waves 1–10 on ONE big family in a row!). Only clear/replace `scratch/active_mission.txt` once it is finished or proven dry.
   - **Hard 3-Call Research Cap:** Spend at most 2–3 quick calls inspecting a target, then immediately run an 8-core bulk sweeper, CFG lifter, or `--megapack` permuter. Never burn a whole run just scanning or poking!
   - **Always Bank Real Wins Before Stopping:** Aim for **25,000B–150,000B+** per mega-sweep or CFG lifter wave. If you already locked in **>= 4,000B** of verified exact matches (or a Keystone Domino) in a run, verify (`tools/dk.py --batch`), commit, and push them before ending the run — NEVER leave verified matches stranded in `scratch/` and report 0 commits!
6. **Keep Chat Light (Auto-Compact Reminder) & Update `docs/PLAYBOOK.md`:** After ~8–10 runs in one chat, remind the user to run `/compact` so turns stay fast and cheap, and append a 2-line entry to `docs/PLAYBOOK.md` whenever a new compiler quirk snaps to 100%.

## Automated Run Protocol (1-Line Trigger: `"Continue Classic decomp using PLAN.md."`)
1. Read `scratch/active_mission.txt` FIRST (if an active big wave is mid-flight, finish & bank it before shopping for anything new!). Otherwise read `scratch/handoff_note.txt`, `scratch/next_run_brief.txt`, `extracted/keystone_unlockers.json`, `extracted/giant_whales.json`, and `scratch/cracker_results.json`. **Always pick the target with the BIGGEST % progress gain first:** (a) untouched big pools (**Battle.net Protobuf ~514KB**, **FMOD audio ~226KB**, **AMD AGS / RAD Telemetry**), (b) top 512B+/2048B+ whale families & `SMemFree` caller clusters from `rust/decomp-turbo/target/release/decomp-turbo.exe`, (c) large unique one-off subsystem functions, or (d) a surgical Keystone Domino ONLY right before sweeping its callers (skip anything in the Dead-End Graveyard, including retired generic `sweep_cfg_*` lifters!). Write your chosen mission to `scratch/active_mission.txt`.
2. Spend at most 2–3 quick calls inspecting structs/Zword, then **immediately launch the 8-core bulk sweeper, CFG lifter, or `--megapack` permuter** (use `decomp-turbo.exe match --obj <file.obj>` for 16-thread 50x-faster exact matching across all 41MB of `.text`).
3. Enforce the **Smart Tiered Stall Rule** (never quit 1–4 bytes shy of a 100+ func jackpot; pivot fast on cold small leads) and the **60-second early-kill rule** on slow CPU waves.
4. Verify 100% exact accuracy (zero guesses, zero duplicates), run `python tools/progress.py` and `python tools/dk.py --batch`, update `scratch/active_mission.txt` (mark done or record next wave), then commit & push under `NiceLikeTryce` only with brief patch notes (most important first).
5. Report a short, simple summary: new progress %, bytes gained, and whether the active mission continues or moved to the next biggest target.
