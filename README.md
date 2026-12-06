# Return Decomp Client (WIP)

An open, community-driven reverse-engineering and clean-room reconstruction project for a **legacy 64-bit Windows game client (x86_64)**, modeled after community matching decompilation projects.

Contributors analyze functions from their own legally obtained local client executable, recreate readable C++ logic, verify matches against their own local binary, and share progress openly.

**New here? Start with [docs/HOW_TO_USE.md](docs/HOW_TO_USE.md), [docs/START_HERE.md](docs/START_HERE.md) and [CONTRIBUTING.md](CONTRIBUTING.md).**

## What this repository does not contain

- No game executables (`.exe`, `.dll`) or packed game assets.
- No leaked source code, PDBs, or proprietary SDK files.
- See [LEGAL.md](LEGAL.md) and [PROVENANCE.md](PROVENANCE.md).

## Target Binary

| Field | Value |
| --- | --- |
| Binary | Target 64-bit Windows client (`x86_64 PE32+`) |
| SHA-256 | `43f407c791568c74a22aa8a0d542f92b54502057fb63a9b3f5f873f4be175f44` |
| Linked | `2022-03-04 00:49:09 UTC` |
| Discovered `.pdata` Functions | `188,594` (`36,006,187` bytes) |

## Quick Start

1. Place your own legally obtained client executable in `orig/` (or run `.\tools\setup_orig.ps1`).
2. Run `python tools/progress.py` and `python tools/check.py` to see current progress.
3. Run `python tools/claim.py list` to find open unclaimed blocks to work on.
4. Inspect any function with `python tools/disasm.py sub_140001000`.
5. Use `objdiff` with `objdiff.json` for visual side-by-side matching.

See [docs/PROGRESS.md](docs/PROGRESS.md) for the live breakdown.
