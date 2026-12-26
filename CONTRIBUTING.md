# Classic Client Decomp: Contributing

Thank you for helping with the Classic client decompilation! This file is the primary instruction guide for new contributors and contributor agents.

**Using an AI coding agent?** Grab our ready-to-paste setup and workflow prompt in [docs/AGENT_HANDOFF.md](docs/AGENT_HANDOFF.md).

## Prerequisites

- **Git** and **Python 3.10+** (`pip install -r requirements-dev.txt`)
- **Visual Studio 2019 (`MSVC 14.28`) & Visual Studio 2022 (`MSVC 14.29`) C++ Build Tools** (required so compiled code matches the original client exactly)
- **Your own legal copy** of the target 64-bit Windows v1.14.2 Classic client executable (kept locally in `orig/`, never committed)
- **Rust (`cargo`)** *(strongly recommended)* for building the native `rust/decomp-turbo` giant-whale scanner

## Quick Start

1. Fork and clone this repository, then create a feature branch for your work.
2. Put your own legal copy of the game file in `orig/` (or on Windows run `.\tools\setup_orig.ps1 -GameDir "C:\Path\To\GameClient"`).
3. Run `python tools/dk.py` for a fast one-button health check and live progress count.
4. Run `python tools/auto_prep.py` to refresh your ranked target brief in `scratch/next_run_brief.txt` (including the native Rust `decomp-turbo` giant-whale radar).
5. Browse **[docs/CLAIMS.md](docs/CLAIMS.md)** or run `claim.py` to reserve your own section so contributors never overlap:
   ```bash
   python tools/claim.py list --biggest
   python tools/claim.py claim src/game/block_010.cpp your-github-handle
   ```
6. Inspect functions with **Zword** (fast primary draft reader) or `python tools/disasm.py sub_140001000`, and use `objdiff` with `objdiff.json` for side-by-side diffs.
7. Verify your work with `python tools/dk.py --batch` and `python -m unittest discover -s tests`, then open a Pull Request!

## Recommended Toolbelt (Strongly Suggested)

- **Visual Studio 2019 (`MSVC 14.28`) & Visual Studio 2022 (`MSVC 14.29`) Build Tools (Must-have):** Builds code the exact same way the original client was compiled so matches verify cleanly.
- **Zword (Primary code reader):** Instant lookups and readable drafts with zero startup lag. Much faster than heavier disassemblers for day-to-day work.
- **`objdiff` (Side-by-side checker):** Shows the original piece right next to your compiled version so tiny mismatches stand out immediately.
- **Built-in Rust Whale Radar & Exact Matcher (`rust/decomp-turbo/`):** Uses `iced-x86` and `rayon` to scan and rank large/giant unmatched functions in milliseconds AND run 16-thread exact `.obj` matching (`cargo build --release` inside `rust/decomp-turbo/`).
- **Built-in Project Helper Kit:**
  - `tools/dk.py` — One-button `[GREEN]` / `[RED]` checker (cached compile, exact verification, repo check, and progress update).
  - `tools/sync_zword_names.py` — Exports verified function names and syncs them back into Zword so unknown functions show real callee names.
  - `tools/permute_match.py` + `tools/batch_compile.py` — Multi-core mega-pack auto-tweaker for snapping 90%+ near-misses to 100%.
  - `tools/auto_prep.py` — Refreshes your ranked target brief (`scratch/next_run_brief.txt`) and compact relay baton (`scratch/handoff_note.txt`).
  - `tools/msvc_env.py` + `tools/func_cache.py` — Cached builder environments and fast SQLite index over `config/functions.csv`.
  - `tools/fuzzy_families.py` + `tools/unified_sweep.py` — Spots hidden template and call-sequence families across the binary.
  - `tools/extract_protos.py`, `tools/bulk_proto_build.py`, `tools/extract_rtti.py`, `tools/gen_master_blueprints.py` — Recovers real `.proto` blueprints, class names, and shared headers (`include/wow/master_rtti.h`, `include/wow/master_containers.h`).
  - `tools/clean_scratch.py` + `tools/fix_csv_dups.py` — Keeps `scratch/` clean and `config/functions.csv` duplicate-free.
  - `PLAN.md`, `AGENTS.md`, & `docs/PLAYBOOK.md` — Read before starting a batch for active priorities and proven compiler tricks.
- **Optional Extras (Only When Stuck):**
  - **Ghidra** for rare big-picture browsing.
  - **x64dbg** for inspecting a running process when static analysis stalls.
  - **ReClass.NET** for visually mapping mystery data structures.
  - **Ninja** & **sccache** for faster parallel builds and caching.

## Rules

1. **Never commit copyrighted files** (client `.exe`, `.dll`, game data, `orig/`, `extracted/`, `scratch/`, or leaked material).
2. **Claim before you work** using `python tools/claim.py` so two contributors do not duplicate the same block.
3. **100% exact matches only:** Never guess addresses, values, or mark near-misses as `matched`.
4. **Keep the repo tidy:** Put throwaway experiments in `scratch/` (never `tools/`), and reuse shared headers in `include/wow/`.
5. **Open a Pull Request:** Commit under your own GitHub account (never list AI tools as contributors), run `python tools/dk.py --batch` and `python -m unittest discover -s tests`, and include brief patch notes in your PR.
