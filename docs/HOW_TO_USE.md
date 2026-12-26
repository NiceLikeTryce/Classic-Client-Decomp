# Classic Client Decomp: How To Use This Repo

A plain-English overview for anyone who wants to explore, build on, or contribute to this project. For full setup instructions and the recommended toolbelt, see **[CONTRIBUTING.md](../CONTRIBUTING.md)**.

## What You Get

- A complete function map of the v1.14.2 client (`config/functions.csv`).
- Verified C++ source files (`src/game/`) and shared game headers (`include/wow/`, including `master_rtti.h` and `master_containers.h`).
- High-speed local matching, scanning, and verification tools in `tools/` and `rust/decomp-turbo/`.
- A compiler tricks cheat sheet in [docs/PLAYBOOK.md](PLAYBOOK.md) and live progress tracking in [docs/PROGRESS.md](PROGRESS.md).

## What You Do Not Get

- **No game files:** You must supply your own legal copy of the v1.14.2 Classic client locally in `orig/`.
- **Not 100% finished yet:** This is an active community decompilation; see [README.md](../README.md) for current progress.

## Quick Steps

1. Follow **[CONTRIBUTING.md](../CONTRIBUTING.md)** to clone the repo, add your local client executable into `orig/`, and install the recommended tools.
2. Run `python tools/dk.py` to confirm your client matches and everything is healthy.
3. Run `python tools/auto_prep.py` to see live progress and the highest-value remaining targets in `scratch/next_run_brief.txt`.
4. Browse verified constants and structs in `include/wow/` (grouped by topic: combat, data, network, sound, UI, world, etc.).
5. Want to contribute? Claim an open area with `python tools/claim.py list`, read [PLAN.md](../PLAN.md), or use the copy-and-paste AI agent prompt in [docs/AGENT_HANDOFF.md](AGENT_HANDOFF.md).

## Core Rules

- Never upload or commit game files (`.exe`, `.dll`, assets, or `orig/`).
- Only mark functions `matched` when they verify to 100% exact accuracy.
- See [LEGAL.md](../LEGAL.md) and [PROVENANCE.md](../PROVENANCE.md).
