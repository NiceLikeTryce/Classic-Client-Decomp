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
- **`sccache` + `Ninja` + native Windows `CMake` (Strongly Recommended):** Auto-detected by `tools/msvc_env.py` and `CMakePresets.json` (`ninja-msvc`) for **99x faster** cached MSVC compiles (`0.025s` hits) and full modular static-library builds (`build/wow_decomp.lib` in ~9s, `0.06s` incremental!).
- **Zword (Primary code reader) & Optional Live IDA Pro 9 MCP (`ida-pro`):** Instant lookups, Hex-Rays class/vtable mapping, and built-in 64-bit MSVC/Win10 FLIRT/TIL signatures (`tools/ida_scripts/apply_flirt_tils.py`).
- **`objdiff` + `objdiff-cli` (Side-by-side checker) & `ripgrep` (`rg`) / `fd`:** Visual and CLI side-by-side diffs plus instant multi-file code search.
- **Built-in Native Rust Super-Scanner (`rust/decomp-turbo/`):** Uses `iced-x86` + `rayon` for 4 sub-second modes (`cargo build --release` inside `rust/decomp-turbo/`):
  - `match` (single-pass 4-byte index scans 8,000+ compiled funcs across 41.8MB in ~0.3s, plus `--near 92` Near-Miss Radar!)
  - `clusters` (233ms full-binary Jackpot Cluster Radar across all 46k+ zero-overlap functions)
  - `siblings` (172ms zero-overlap cousin-family finder by `--callee` or `--va`)
  - `whales` (158ms large/giant boss radar)
- **Built-in Project Helper Kit:**
  - `include/wow/stub.h` — Clean `WOW_STUB` / `WOW_STUB_RET` stand-in macros for unbuilt module methods (replaces messy pseudocode while mapping whole modules and classes).
  - `tools/bank_matches.py` — One-button peek (`--peek 0xVA`), side-by-side Capstone assembly diff (`--diff 0xVA`), multi-file `sccache`-cached exact scanner/banker (`<cpp...> --profile all --near 92 --apply --dk --sync`), and whole-file fast-lane banker (`--equivalent-from-cpp <cpp> --apply --dk --sync`) with automatic duplicate cleanup and scoreboard sync.
  - `tools/auto_crack_near.py` — Zero-AI local near-miss auto-cracker (detects 92%–99.9% near-misses via `decomp-turbo --near`, runs 8-core `sccache`-backed `permute_match.py`, and banks 100% wins automatically).
  - `tools/boss_radar.py` — Pre-computes zero-overlap Tier 1–4 Mega-Bosses (`extracted/mega_boss_queue.json`, `--all-csv`, `--min-size`/`--max-size` range filters, `--check 0xVA...`).
  - `tools/clean_ida_dump.py` — Instant summarizer, callee resolver, offset extractor, line slicer, and **inline `.rdata` float/double/xmm/string decoder** (`--globals` / `--lines`) for large IDA Pro MCP dumps.
  - `tools/dept_progress.py` — Department-by-department completion board (Tiers 1 -> 5) tracking exact %, rebuilt %, open files, and Rust-readiness so contributors finish ONE whole department at a time.
  - `tools/check_module_links.py` — Cross-module linkability and strict 1-to-1 accuracy checker (blocks isolated single-function mini-headers, ABI-breaking `*Env` wrappers, duplicate core types, lazy hex-offset field names, missing `static_assert` layout checks, and `extern` signature conflicts; runs automatically inside `tools/dk.py --batch`).
  - `tools/dk.py` — In-process 0.6s `[GREEN]` / `[RED]` checker (link/accuracy gate, cached build check, hygiene guard, fast CSV validation, two-tone progress bar update, and auto-staged scoreboard files).
  - `tools/ida_sync.py` + `tools/ida_env.py` + `tools/ida_scripts/apply_flirt_tils.py` — Optional IDA Pro Structure-First driver (auto-skips headless push cleanly while live IDA MCP is open!).
  - `tools/source_file_queue.py` — Ranks all 748+ open original Blizzard source files by Tier 1 -> 5 for file-by-file decompilation.
  - `tools/build_modules.py` — Content-hash cached whole-module build & unified cross-header check (supports `--only net,ui,render`, runs in `0.02s` when cached inside `tools/dk.py --batch`).
  - `tools/proto_bulk_sweep.py` + `tools/sweep_rapidjson.py` — Local CPU bulk generators/sweepers for all 65 Battle.net `.proto` blueprints and official RapidJSON v1.1.0.
  - `tools/sync_zword_names.py` + `tools/sync_zword_types.py` — Hash-cached two-way sync exporting verified function names AND `include/wow/*.h` struct layouts back into Zword (and IDA when idle).
  - `tools/sync_rust.py` — Exports verified constants, enums, and 1,075+ `static_assert`-verified struct layouts from `include/wow/*.h` for 1-to-1 Rust client parity.
  - `tools/permute_match.py` + `tools/batch_compile.py` — Multi-core `sccache`-cached mega-pack auto-tweaker (`--auto-flags`, supports `#include` headers and modern `u32`/`i32`/`u64`/`i64` types, defaults to MSVC `14.28`).
  - `tools/auto_prep.py` — Parallel 2.4s refresher writing `scratch/next_run_brief.txt` and compact `scratch/handoff_note.txt` (with Jackpot Clusters, Mega-Bosses, and Tool Cheat Card).
  - `tools/msvc_env.py` + `tools/func_cache.py` — Cached `sccache`-wrapped MSVC environments and atomic, self-healing SQLite index over `config/functions.csv`.
  - `CMakeLists.txt` + `CMakePresets.json` — Auto-discovers all clean modular `src/<subsystem>/*.cpp` files into a real `wow_decomp.lib` static library (`cmake --preset ninja-msvc && cmake --build --preset ninja-msvc`).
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
3. **Strict 1-to-1 accuracy & balanced exact + fast lane:** Always attempt 100% byte-exact (`status = matched`) first (especially on critical Tier 1 `math`/`core`/`data`/`net` foundations) and balance exact bulk sweeps with clean department rebuilds. Never guess addresses, invent fake `*Env` parameter structs that change the binary signature, omit `static_assert` layout checks, or fake `matched`; non-critical 100% IDA-verified 1-to-1 functions blocked only by trivial compiler register coloring may be banked honestly as `status = equivalent` (tracked separately from `matched`) via `tools/bank_matches.py --equivalent-from-cpp`.
4. **Scripts-first, one department at a time, & shared blueprints:** Finish one department at a time (`python tools/dept_progress.py`) instead of jumping randomly across modules. Put shared structs and declarations in `include/wow/<department>.h` (never 1-function private mini-headers, duplicate core types, numbered `*_wave*.cpp`/`*_b2.cpp` files, raw byte-offset math, or lazy `fieldBDC`/`f23ac` names), anchor `extern` helpers to their verified `0x14...` VA, use `include/wow/stub.h` stand-ins instead of messy pseudocode, and put throwaway experiments in `scratch/` (never `tools/`).
5. **Open a Pull Request:** Commit under your own GitHub account (never list AI tools as contributors), run `python tools/dk.py --batch` and `python -m unittest discover -s tests`, and include brief patch notes in your PR.
