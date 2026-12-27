# World of Warcraft Classic 1.14.2 Decompilation & Rust Translation Plan

Single permanent, evergreen reference guide for goals, boundaries, proven mega-jump engines, toolbelt, and speed rules. **#1 Priority on EVERY run: maximize total % progress gained per run while staying 100.00% exact.** Never hard-code live percentages or byte counts here — `scratch/handoff_note.txt` and `scratch/next_run_brief.txt` (auto-refreshed every 20 min for zero tokens) are the live scoreboard and ranked target sheets.

## Core Goals & Boundaries
1. **100% Exact 1-to-1 Decompilation First:** Match `WowClassic.exe` piece-for-piece (zero guesses, zero duplicates) before translating each finished subsystem into clean, behavior-identical **Rust**.
2. **Off-the-Shelf Libraries Rule:** Auto-match untouched statically linked SDKs/libraries in bulk when they yield **50KB+ exact hits in minutes**, NEVER hand-rewrite them, and swap them cleanly during the Rust phase.
3. **Skip Anti-Tamper / Anti-Cheat:** Never recreate legacy copy-protection or anti-tamper wrappers. Load original assets directly from the user's installed game folder and target a local private classic server.

## Execution Phases & Milestones
- **Phase 1 (Done):** Base sweeps, boundary fixes, and initial static library passes (`0% -> 25%+`).
- **Phase 2 (Active — Breaking Past the Cookie-Cutter Wall):** Combine our **4 Proven Mega-Jump Engines** with **Systematic One-Off Real-Game Matching** across real Blizzard game subsystems (core/DB2, networking/packets, world/maps, entities/combat, rendering, animations, UI/Lua, audio):
  - **Milestone 35%:** Finish 95%–99% parked giant jackpots + top `extracted/giant_whales.json` families + 8-core `sweep_cfg_*` backlog expansions.
  - **Milestone 50%:** Lock down core shared structs in `include/wow/` and push our first complete self-contained game subsystems to **100% exact match**, immediately translating each finished subsystem into clean, behavior-identical **Rust**.
  - **Milestone 75% -> 100%:** Complete remaining unique gameplay/rendering/UI subsystems and Rust translations.
- **Phase 3:** Full Rust client integration & 1-to-1 verification against the local private classic server.

## Zero-Overlap Work Splitting (Community & Multi-Worker Ready)
- All open vs claimed sections live in `config/owners.json` and the live board **`docs/CLAIMS.md`** (managed by `tools/claim.py`).
- Before starting a unit, claim it (`python tools/claim.py claim <unit> <handle>`) so solo runs, parallel workers, and community PRs never collide. Release finished or paused units with `python tools/claim.py release <unit>`.
- Running `python tools/progress.py` automatically keeps `docs/progress-bar.svg`, `README.md`, `docs/PROGRESS.md`, and `progress.json` live and synced — and GitHub Actions CI checks `tools/check.py`, forbidden binaries, and unit tests on every push and PR.

## The 5 Proven Mega-Jump & Force-Multiplier Engines (ALWAYS LEAD WITH THESE!)
Our git history and call-graph analysis prove **5 specific engines** drive the fastest % progress:

0. **Engine #0 — Keystone Domino Unlockers (`tools/keystone_unlockers.py` -> `extracted/keystone_unlockers.json`, Force Multiplier!):**
   - Matching & naming ONE tiny high-fan-in unmatched helper (called by **500 to 9,700+ unmatched functions!**) and running `python tools/sync_zword_names.py` immediately reveals the types, call signatures, and structure of **megabytes (up to ~10%+) of downstream unmatched code** in Zword! Clear the top unmatched keystones first whenever high-fan-in ones appear.
1. **Engine #1 — Large & Giant Whale Hunting + Generalized Blizzard Template Mega-Sweeps (`37%` of game in just `~12.9k` large+giant funcs, `10.6%+` in `~1.1k` giants alone!):**
   - Run `rust/decomp-turbo/target/release/decomp-turbo.exe` (`extracted/giant_whales.json`, also auto-included in `scratch/next_run_brief.txt`) to prioritize **Large (512–2,047B) and Giant (2,048B+) whale families and low-branch giant bosses** BEFORE chasing small `< 200B` helpers!
   - Crack **ONE** core Blizzard template class/method (`WowClientDB2<T>`, `TSHashTable<T>`, `SmallVec<T>`, `RBTree<T>`, `Lua` dispatch/pushers, `OuterMap<T>`, etc.) using **Zword** + `extracted/giant_whales.json` + `extracted/fuzzy_families.json` + shared structs in `include/wow/`, then generalize across all 41MB of `.text` (and clear crooked overlapping splits in the same pass).
2. **Engine #2 — Full-Backlog 8-Core Automated CFG Lifter Waves (`+111KB` / `1,848 funcs` in 44s!):**
   - Expand `tools/sweep_cfg_*` lifters for the next highest-frequency unlifted instruction/calling/return/frame patterns and sweep the entire unmatched backlog in parallel across all 8 physical cores (zero hand-decompiling!).
3. **Engine #3 — Brand-New Untouched Static Libraries / SDK `.lib`s (`+1.6MB` in 1 morning!):**
   - ONLY run bulk SDK sweeps on **untouched** embedded libraries with confirmed binary hits (e.g., **AMD AGS**, **FMOD**, **RAD Telemetry**, **DirectX/D3D12 SDK static libs**, or newly spotted `.rdata` signatures). Skip immediately if no 50KB+ yield.
4. **Engine #4 — Safe Strictly-Containing Upgrades & Crooked-Split Rescue (`+83KB` net in 1 pass!):**
   - Periodically run safe strictly-containing upgrade passes (`tools/sweep_cached_oss_rescan.py`) and boundary cleanups whenever large compiled `.obj` pools or new template sweeps land so real full functions replace fake tiny sub-fragments.

## Dead-End Graveyard (Already Drained or Proven Dry — DO NOT RE-TEST!)
Append a 1-line note here whenever a library, flag, or target proves dry so compacted chats never waste time testing it twice:
- **Drained OSS / Static Libraries (do NOT re-scrape alternate versions for `< 4KB` crumbs):** `FreeType 2`, `dav1d`, `libvpx`, `SDL2`, `libpng`, `libjpeg`, `expat`, `PCRE`, `libcurl`, `Dear ImGui`, `FLAC`/`libogg`/`libvorbis`, `zlib 1.2.8`/`1.2.11`, `Lua 5.1.4`, `NVAPI64`, `MSVC CRT`/`Win10 UCRT` base passes, `protoc 2.6.1` standard pass.
- **Compiler Flags Proven Non-Fixing:** `/GL` + `/LTCG` (proven identical diffs to non-LTCG on parked AST near-misses).
- **Drained Legacy Scripts:** Never batch-re-run old exhausted `tools/sweep_*.py` scripts.

## Toolset, Compiler & Hardware Rules
- **Compilers (`tools/msvc_env.py`, auto-discovered via `vswhere` + pre-cached — 5x–10x faster):** Original binary built with **MSVC 14.28.29917** (`/O2 /Oi /Gy /GS- /std:c++17`, plus `/MT` and `/fp:fast` on specific modules). Both **`14.28`** and **`14.29`** are cached locally in `scratch/msvc_env_*.json`. Test `14.28` + check `docs/PLAYBOOK.md` on stubborn tie-breakers.
- **Local CPU-First + Native Rust Speed (`rust/decomp-turbo`, `iced-x86` + `rayon`; exclude repo folder from antivirus on Windows):** Use native Rust **`rust/decomp-turbo/target/release/decomp-turbo.exe`** for BOTH **giant-whale scanning** (`whales`, ~60ms) AND **multi-thread COFF `.obj` exact matching** (`match --obj <file.obj>`, 50x faster than Python!). Run all mass compiles, CFG lifters, and mega-pack permutations locally across physical CPU cores (`tools/batch_compile.py`, `tools/permute_match.py --megapack`, `tools/scratch_dir.py`, `sccache`, `Ninja`). Never use a small local GPU LLM in place of frontier cloud reasoning.
- **Zword First + Verified Symbol Sync (`tools/sync_zword_names.py`):** Use **Zword** (`zword` MCP / `zword.exe --store .zword-store`) for instant native drafts, xrefs, and class layouts. Run `python tools/sync_zword_names.py` periodically to feed all verified function names back into Zword so remaining unknown functions display real callee names instead of raw hex addresses! Keep Ghidra, **x64dbg**, **ReClass.NET**, and **objdiff** (`v3.8.3`) strictly for rare visual or live-stalled puzzles.
- **Core Blueprints First:** Before sweeping a new real game subsystem, lock down shared core structs in `include/wow/` (using `include/wow/master_rtti.h` and `include/wow/master_containers.h`).
- **Key Acceleration Scripts:** `tools/doctor.py --fix` (one-click setup verification & cache warmup), `rust/decomp-turbo/target/release/decomp-turbo.exe` (native Rust `iced-x86` giant-whale radar + multi-thread `.obj` exact matcher), `tools/sync_zword_names.py` (feeds verified names into Zword), `tools/dk.py` (one-button `[GREEN]`/`[RED]` oracle), `tools/func_cache.py` (~15ms SQLite CSV index), `tools/fuzzy_families.py` + `tools/unified_sweep.py` (auto-refreshed in `scratch/next_run_brief.txt` + compact `scratch/handoff_note.txt` relay baton), `tools/permute_match.py --megapack`, `tools/overnight_cracker.py` (`config/crack_queue.json` -> `scratch/cracker_results.json`), `tools/fix_csv_dups.py`, `tools/clean_scratch.py`, `docs/PLAYBOOK.md`.

## Mandatory Speed, Hygiene & Anti-Stall Rules (Check Every Run)
1. **Hunt Whales & Real One-Off Game Code (NEVER Walk Past Unique Code!):** Always check `extracted/giant_whales.json` / `scratch/next_run_brief.txt` first. Most easy identical twins are already done — **never peek into a giant game neighborhood, see unique one-off functions, and walk away empty-handed!** Solve unique 512B–5,000B functions directly using **Zword** + `include/wow/` shared blueprints, OR expand the 8-core `tools/sweep_cfg_*` lifter (which matches unique one-off functions in bulk without needing twins!).
2. **Smart Tiered Stall Rule (NEVER Quit 2 Bytes Short of a Giant Jackpot!):**
   - **Giant 95%–99% Jackpots (`>= 50KB` or `>= 100` funcs, e.g., 1,000+ shared-counter cleanup, hash-scrambler, DB2 column getters):** Do **NOT** quit after 2 tries! Stay locked in (up to 6–8 targeted attempts + `docs/PLAYBOOK.md` + `tools/permute_match.py --megapack --rounds 4 --beam 4 --msvc 14.28 --apply`) until those final 1–4 bytes snap to 100%!
   - **Small / Cold Guesses (`< 25KB` or `< 80%`):** Still pivot fast after 2 quick tries (or queue in `config/crack_queue.json`) so small cold leads never stall a run.
3. **60-Second Early-Kill Rule for Long CPU Sweeps:** Spot-check the first ~10% of any wide background CPU wave after 60 seconds; if the hit rate is tiny (`< 1%` or `< 4KB` projected), **kill it immediately**, log it in the Dead-End Graveyard above, and pivot.
4. **Junk-Drawer & Tools Folder Hygiene:** Put all throwaway/WIP test scripts in `scratch/`. ONLY save clean, verified 100%-match sweepers in `tools/` (and prefer expanding native Rust `rust/decomp-turbo` over adding redundant Python scanners). Run `python tools/clean_scratch.py --apply` periodically so `scratch/` never bloats into gigabytes of stale build trash.
5. **Minimum Batch Size That Moves the Meter:** Aim for **25,000B–150,000B+** on mega-sweeps / CFG lifter passes, or **>= 8,000B (`+0.02%+`)** on unique one-off subsystem batches (never commit tiny `< 4,150B` scraps alone).
6. **Update `docs/PLAYBOOK.md`:** Append a 2-line entry whenever a new compiler quirk snaps to 100%.

## Automated Run Protocol (1-Line Trigger: `"Continue Classic decomp using PLAN.md."`)
1. Read `scratch/handoff_note.txt` (instant relay baton, especially after `/compact`), `scratch/next_run_brief.txt`, `extracted/keystone_unlockers.json`, `extracted/giant_whales.json`, and `scratch/cracker_results.json`. **Always pick the target with the BIGGEST % progress gain (or downstream unlock) first:** (0) top unmatched **Keystone Domino Unlockers** (`tools/keystone_unlockers.py` -> match, name, and run `tools/sync_zword_names.py` to light up megabytes of callers!), (a) finishing 95%–99% giant jackpots (1–4 bytes away from 100+ funcs), (b) top 512B+/2048B+ whale families from `rust/decomp-turbo/target/release/decomp-turbo.exe`, (c) 8-core full-backlog `tools/sweep_cfg_*` lifter waves, or (d) large unique one-off subsystem functions (skip anything in the Dead-End Graveyard).
2. Lock down core shared structs in `include/wow/` first, pull instant drafts via **Zword** (run `python tools/sync_zword_names.py` periodically so Zword shows real verified callee names!), prototype in `scratch/`, and use `decomp-turbo.exe match --obj <file.obj>` for 16-thread 50x-faster exact matching across all 41MB of `.text`.
3. Enforce the **Smart Tiered Stall Rule** (never quit 1–4 bytes shy of a 100+ func jackpot; pivot fast on cold small leads) and the **60-second early-kill rule** on slow CPU waves.
4. Verify 100% exact accuracy (zero guesses, zero duplicates), run `python tools/progress.py` (auto-syncs `README.md`, `docs/progress-bar.svg`, `docs/PROGRESS.md`, `progress.json`, AND `config/binary_info.json` so CI stays green!) and `python tools/dk.py --batch`, promote only winning sweepers to `tools/`, then commit & push under `NiceLikeTryce` only with brief patch notes (most important first).
5. Report a short, simple summary: new progress %, bytes gained, and next biggest % target.
