# Classic Client Decomp (Work in Progress)

An open community project to rebuild a **v1.14.2 Classic client** into clean, readable C++ code (and then clean, behavior-identical Rust).

Helpers study their own legal copy of the game program, write matching C++ code, check that it matches their local copy, and share their progress here.

## Progress

![Progress bar](docs/progress-bar.svg) **25.57%**

Over a quarter of the game client is now matched to 100% exact accuracy (`89,743` of `247,617` functions, `10,709,584` of `41,887,963` bytes).

**New here? Check [PLAN.md](PLAN.md), [AGENTS.md](AGENTS.md), [docs/PLAYBOOK.md](docs/PLAYBOOK.md), [docs/HOW_TO_USE.md](docs/HOW_TO_USE.md), [docs/START_HERE.md](docs/START_HERE.md), and [CONTRIBUTING.md](CONTRIBUTING.md).**

## No Game Files Included

- No game files (`.exe`, `.dll`, or game data).
- No leaked source code or private tools.
- Read [LEGAL.md](LEGAL.md) and [PROVENANCE.md](PROVENANCE.md) for details.

## Target Game File

| Item | Details |
| --- | --- |
| Program | 64-bit Windows client (`x86_64 PE32+`) |
| SHA-256 | `43f407c791568c74a22aa8a0d542f92b54502057fb63a9b3f5f873f4be175f44` |
| Built on | `2022-03-04 00:49:09 UTC` |
| Functions found | `188,594` (`36,006,187` bytes) |

## Quick Start

1. Put your own legal copy of the game file in the `orig/` folder (or run `.\tools\setup_orig.ps1`).
2. Run `python tools/dk.py` for a fast one-button health check and live progress count.
3. Run `python tools/auto_prep.py` to refresh the ranked target brief in `scratch/next_run_brief.txt` (including the native Rust `decomp-turbo` giant-whale radar).
4. Run `python tools/claim.py list` to see open areas you can work on.
5. Inspect any function with **Zword** (fast primary draft reader) or `python tools/disasm.py sub_140001000`, and use `objdiff` with `objdiff.json` for side-by-side diffs.

## Updated High-Speed Toolbelt

- **One-button checker (`tools/dk.py`):** Combines cached compile, exact byte verification, repo checks, and progress updates in one fast command.
- **Native Rust giant-whale radar (`rust/decomp-turbo/`):** Uses `iced-x86` + `rayon` to scan and rank large and giant unmatched functions in milliseconds (`cargo build --release` inside `rust/decomp-turbo/`).
- **Fast caches (`tools/msvc_env.py`, `tools/func_cache.py`, `tools/scratch_dir.py`):** Caches Visual Studio environments (`14.28` / `14.29`), keeps a fast SQLite index over `config/functions.csv`, and routes temp build files cleanly.
- **Multi-core batch matcher & permuter (`tools/batch_compile.py`, `tools/permute_match.py`):** Packs 24+ variants per compile across CPU cores to snap 90%+ near-misses to 100% automatically (plus `tools/overnight_cracker.py` and `config/crack_queue.json`).
- **Blueprint & discovery tools (`tools/fuzzy_families.py`, `tools/unified_sweep.py`, `tools/extract_protos.py`, `tools/bulk_proto_build.py`, `tools/extract_rtti.py`, `tools/gen_master_blueprints.py`, `tools/tag_third_party.py`, `tools/oss_lib_match.py`):** Recover `.proto` blueprints, MSVC class names, shared headers (`include/wow/master_rtti.h`, `include/wow/master_containers.h`), third-party maps, and fuzzy call-sequence families.
- **Hygiene helpers (`tools/fix_csv_dups.py`, `tools/clean_scratch.py`):** Deduplicate `config/functions.csv` safely and prune stale scratch files.
- **Optional live helpers (when static analysis stalls):** `x64dbg` and `ReClass.NET`.

See [docs/PROGRESS.md](docs/PROGRESS.md) for the live progress breakdown.
