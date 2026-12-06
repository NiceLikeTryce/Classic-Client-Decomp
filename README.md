# Classic Client Decomp (Work in Progress)

An open community project to rebuild a **64-bit Windows Classic client** into clean, readable C++ code.

Helpers study their own legal copy of the game program, write matching C++ code, check that it matches their local copy, and share their progress here.

**New here? Check [docs/HOW_TO_USE.md](docs/HOW_TO_USE.md), [docs/START_HERE.md](docs/START_HERE.md), [docs/AGENT_HANDOFF.md](docs/AGENT_HANDOFF.md), and [CONTRIBUTING.md](CONTRIBUTING.md).**

## Legal & Safe: No Game Files Included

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
2. Run `python tools/progress.py` and `python tools/check.py` to check progress and verify your setup.
3. Run `python tools/claim.py list` to see open areas you can work on.
4. Look at any function with `python tools/disasm.py sub_140001000`.
5. Use `objdiff` with `objdiff.json` to compare your code side by side with the original.

See [docs/PROGRESS.md](docs/PROGRESS.md) for the live progress breakdown.
