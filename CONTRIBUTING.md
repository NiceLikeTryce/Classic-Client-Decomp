# Classic Client Decomp: Contributing

Thank you for helping with the Classic client decompilation! This file is the primary instruction guide for new contributors and contributor agents.

## Quick Start

1. Put your own legal copy of the game file in the `orig/` folder (or run `.\tools\setup_orig.ps1`).
2. Run `python tools/dk.py` for a fast one-button health check and live progress count.
3. Run `python tools/auto_prep.py` to refresh the ranked target brief in `scratch/next_run_brief.txt` (including the native Rust `decomp-turbo` giant-whale radar).
4. Run `python tools/claim.py list` to see open areas you can work on.
5. Inspect any function with **Zword** (fast primary draft reader) or `python tools/disasm.py sub_140001000`, and use `objdiff` with `objdiff.json` for side-by-side diffs.

## Recommended Toolbelt (Strongly Suggested)

To match code accurately and work as fast as possible, set up this free starter kit:

- **Visual Studio 2019 (MSVC `14.28`) & Visual Studio 2022 (MSVC `14.29`) Build Tools (Must-have):** Builds code the exact same way the original client was compiled so matches verify cleanly.
- **Zword (Primary code reader):** Instant lookups and readable drafts with zero startup lag. Much faster than heavier disassemblers for day-to-day work.
- **`objdiff` (Side-by-side checker):** Shows the original piece right next to your compiled version so tiny mismatches stand out immediately.
- **Built-in Rust Whale Radar (`rust/decomp-turbo/`):** Uses `iced-x86` and `rayon` to scan and rank the biggest remaining unmatched functions in milliseconds (`cargo build --release` inside `rust/decomp-turbo/`).
- **Built-in Project Helper Kit:**
  - `tools/dk.py` — One-button `[GREEN]` / `[RED]` checker (cached compile, exact verification, repo check, and progress update).
  - `tools/permute_match.py` + `tools/batch_compile.py` — Multi-core mega-pack auto-tweaker for snapping 90%+ near-misses to 100%.
  - `tools/auto_prep.py` — Refreshes your ranked target brief in `scratch/next_run_brief.txt`.
  - `tools/msvc_env.py` + `tools/func_cache.py` — Cached builder environments and fast SQLite index over `config/functions.csv`.
  - `tools/fuzzy_families.py` + `tools/unified_sweep.py` — Spots hidden template and call-sequence families across the binary.
  - `tools/extract_protos.py`, `tools/bulk_proto_build.py`, `tools/extract_rtti.py`, `tools/gen_master_blueprints.py` — Recovers real `.proto` blueprints, class names, and shared headers (`include/wow/master_rtti.h`, `include/wow/master_containers.h`).
  - `tools/clean_scratch.py` + `tools/fix_csv_dups.py` — Keeps `scratch/` clean and `config/functions.csv` duplicate-free.
  - `PLAN.md` + `docs/PLAYBOOK.md` — Read before starting a batch for current targets and proven compiler tricks.
- **Optional Extras (Only When Stuck):**
  - **Ghidra** for rare big-picture browsing.
  - **x64dbg** for inspecting a running process when static analysis stalls.
  - **ReClass.NET** for visually mapping mystery data structures.
  - **Ninja** & **sccache** for faster parallel builds and caching.

## Rules

1. **Never commit copyrighted files** (client `.exe`, `.dll`, game data, or leaked material).
2. **Claim before you work** so two contributors do not duplicate the same block:
   ```bash
   python tools/claim.py list
   python tools/claim.py claim src/game/block_001.cpp your-github-handle
   ```
3. **Keep functions clean and readable** in `src/` and `include/wow/` (and put throwaway experiments in `scratch/`, never `tools/`).
4. **Update `config/functions.csv`** (`name`, `status` = `wip` or `matched`, `unit`) when you finish a function.
5. **Run checks before opening a Pull Request**:
   ```bash
   python tools/dk.py --batch
   python -m unittest discover -s tests
   ```
