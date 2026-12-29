# Classic Client Decomp: Contributing

Thank you for helping with the Classic client decompilation! This file is the primary instruction guide for new contributors and contributor agents.

**Using an AI coding agent?** Grab our ready-to-paste setup and workflow prompt in [docs/AGENT_HANDOFF.md](docs/AGENT_HANDOFF.md).

## Prerequisites

- **Git** and **Python 3.10+** (`pip install -r requirements-dev.txt`)
- **Visual Studio 2019 (`MSVC 14.28`) & Visual Studio 2022 (`MSVC 14.29`) C++ Build Tools** (required so compiled code matches the original client exactly)
- **Your own legal copy** of the target 64-bit Windows v1.14.2 Classic client executable (kept locally in `orig/`, never committed)
- **Rust (`cargo`)** *(strongly recommended)* for building the native `rust/decomp-turbo` giant-whale scanner

## Quick Start

1. Fork and clone this repository, create a feature branch, and run `pip install -r requirements-dev.txt`.
2. Put your own legal copy of the game file in `orig/` (or on Windows run `.\tools\setup_orig.ps1 -GameDir "C:\Path\To\GameClient"`).
3. Run the one-click Setup Doctor to verify every tool, build `decomp-turbo`, warm caches, and refresh your ranked target brief:
   ```bash
   python tools/doctor.py --fix
   ```
4. Browse **[docs/CLAIMS.md](docs/CLAIMS.md)** or run `claim.py` to reserve your own section so contributors never overlap:
   ```bash
   python tools/claim.py list --biggest
   python tools/claim.py claim src/game/block_010.cpp your-github-handle
   ```
5. **Map whole modules first (no messy pseudocode middle step):** Before writing real function bodies for a game section, map the module's real classes, field names, function names, and virtual tables in **Zword** (or IDA/Ghidra) and `include/wow/`, sync verified names with `python tools/sync_zword_names.py`, and use clean stand-ins (`include/wow/stub.h` -> `WOW_STUB` / `WOW_STUB_RET`) for unbuilt parts. Use `python tools/disasm.py sub_140001000` and `objdiff` with `objdiff.json` for side-by-side checks.
6. Verify your work with `python tools/dk.py --batch` and `python -m unittest discover -s tests`, then open a Pull Request!

## Recommended Toolbelt (Strongly Suggested)

- **Visual Studio 2019 (`MSVC 14.28`) & Visual Studio 2022 (`MSVC 14.29`) Build Tools (Must-have):** Builds code the exact same way the original client was compiled so matches verify cleanly.
- **Zword (Primary code reader):** Instant lookups and readable drafts with zero startup lag. Much faster than heavier disassemblers for day-to-day work.
- **`objdiff` (Side-by-side checker):** Shows the original piece right next to your compiled version so tiny mismatches stand out immediately.
- **Built-in Rust Whale Radar & Exact Matcher (`rust/decomp-turbo/`):** Uses `iced-x86` and `rayon` to scan and rank large/giant unmatched functions in milliseconds AND run 16-thread exact `.obj` matching (`cargo build --release` inside `rust/decomp-turbo/`).
- **Built-in Project Helper Kit:**
  - `include/wow/stub.h` — Clean `WOW_STUB` / `WOW_STUB_RET` stand-in macros for unbuilt module methods (replaces messy pseudocode while mapping whole modules and classes).
  - `tools/bank_matches.py` — One-button peek (`--peek 0xVA`), byte diff (`--diff 0xVA`), 16-thread exact scanner/banker (`<cpp> --profile all --apply --dk --sync`), and whole-file fast-lane banker (`--equivalent-from-cpp <cpp> --apply --dk --sync`) with automatic duplicate cleanup and scoreboard sync.
  - `tools/boss_radar.py` — Pre-computes zero-overlap Tier 1–4 Mega-Bosses (`extracted/mega_boss_queue.json`, `--all-csv` for all 220+ unmapped `>=3KB` giants, `--check 0xVA...` for instant overlap checks).
  - `tools/clean_ida_dump.py` — Instant summarizer, callee resolver, offset extractor, and line slicer for large IDA Pro MCP decompile outputs.
  - `tools/dk.py` — One-button `[GREEN]` / `[RED]` checker (cached compile, hygiene guard, repo check, progress update, and auto-staged scoreboard files).
  - `tools/ida_sync.py` + `tools/ida_env.py` — Optional IDA Pro Structure-First driver (and live `ida-pro` MCP compatible — auto-skips headless push cleanly while live IDA is open!).
  - `tools/source_file_queue.py` — Ranks all 748+ open original Blizzard source files by Tier 1 -> 5 for file-by-file decompilation.
  - `tools/build_modules.py` — Content-hash cached whole-module build & unified cross-header check (supports `--only <module>`, runs in `0.02s` when cached inside `tools/dk.py --batch`).
  - `tools/proto_bulk_sweep.py` + `tools/sweep_rapidjson.py` — Local CPU bulk generators/sweepers for all 65 Battle.net `.proto` blueprints and official RapidJSON v1.1.0.
  - `tools/sync_zword_names.py` + `tools/sync_zword_types.py` — Exports verified function names AND `include/wow/*.h` struct layouts back into Zword so unknown functions show real callee and field names.
  - `tools/permute_match.py` + `tools/batch_compile.py` — Multi-core mega-pack auto-tweaker (`--auto-flags`, supports `#include` headers, defaults to MSVC `14.28`, auto-detects `/O2`, `/Od /Ob1 /Os /Oi`, `/fp:fast`, `/O1`).
  - `tools/auto_prep.py` — Refreshes your ranked target brief (`scratch/next_run_brief.txt`) and compact relay baton (`scratch/handoff_note.txt`).
  - `tools/msvc_env.py` + `tools/func_cache.py` — Cached builder environments and fast SQLite index over `config/functions.csv`.
  - `tools/fuzzy_families.py` + `tools/unified_sweep.py` — Spots hidden template and call-sequence families across the binary.
  - `tools/extract_protos.py`, `tools/bulk_proto_build.py`, `tools/extract_rtti.py`, `tools/gen_master_blueprints.py` — Recovers real `.proto` blueprints (all 65 ranked in `extracted/proto_blzstr40_targets.json`), class names, and shared headers (`include/wow/master_rtti.h`, `include/wow/master_containers.h`).
  - `tools/clean_scratch.py`, `tools/fix_csv_dups.py`, & `tools/fix_csv_overlaps.py` — Keeps `scratch/` clean and `config/functions.csv` free of duplicates and overlapping sub-fragments.
  - `PLAN.md`, `AGENTS.md`, `docs/GAME_OUTLINE.md`, & `docs/PLAYBOOK.md` — Read before starting a batch for the 5-Tier Roadmap, full 27-module outline, active priorities, and proven compiler tricks.
- **Optional Extras (Only When Stuck or Preferred):**
  - **IDA Pro** or **Ghidra** for deep manual class, field, and vtable mapping.
  - **x64dbg** for inspecting a running process when static analysis stalls.
  - **ReClass.NET** for visually mapping mystery data structures.
  - **Ninja** & **sccache** for faster parallel builds and caching.

## Rules

1. **Never commit copyrighted files** (client `.exe`, `.dll`, game data, `orig/`, `extracted/`, `scratch/`, or leaked material).
2. **Claim before you work** using `python tools/claim.py` so two contributors do not duplicate the same block.
3. **Accuracy-first (exact first, honest fast lane when needed):** Always attempt 100% byte-exact (`status = matched`) first (especially on critical Tier 1 `math`/`core`/`data`/`net` foundations). Never guess addresses or fake `matched`; non-critical 100% IDA-verified functions blocked only by trivial compiler register coloring may be banked honestly as `status = equivalent` (tracked separately from `matched`) via `tools/bank_matches.py --equivalent-from-cpp`.
4. **Scripts-first, module-first & keep the repo tidy:** Run bulk sweeps and checks locally via scripts (`tools/bank_matches.py`, `tools/boss_radar.py`, `tools/clean_ida_dump.py`, `tools/permute_match.py --auto-flags`), map classes and field names in `include/wow/` first (never numbered `*_wave*.cpp`/`*_b2.cpp` batch files or raw byte-offset math), use `include/wow/stub.h` stand-ins instead of messy pseudocode, and put throwaway experiments in `scratch/` (never `tools/`).
5. **Open a Pull Request:** Commit under your own GitHub account (never list AI tools as contributors), run `python tools/dk.py --batch` and `python -m unittest discover -s tests`, and include brief patch notes in your PR.
