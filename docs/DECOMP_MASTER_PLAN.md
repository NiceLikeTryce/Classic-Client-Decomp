# Classic Client Decompilation Master Plan

**Goal**: Complete all 5 phases below until the decompilation project is 100% complete, verified, and contributor-ready.

## Phase 1: Label Main Game Areas
- Scan strings, RTTI names, and import calls in the local Classic client executable under `orig/` (`tools/categorize.py`).
- Group the 188,594 functions in `config/functions.csv` into named subsystems (`src/math/`, `src/world/`, `src/ui/`, `src/sound/`, `src/net/`, `src/combat/`, `src/data/`).
- Update `docs/PROGRESS.md` and `progress.json`.

## Phase 2: Decompile Smallest Starter Blocks First
- Claim the smallest unclaimed blocks via `python tools/claim.py list`.
- Decompile small math, coordinate, timer, and string helpers into clean C++ under `src/` and `include/wow/`.
- Update `config/functions.csv` (`name`, `status`, `unit`) as functions are completed.

## Phase 3: Set Up Automatic Match Checking
- Configure local MSVC / clang-cl byte-comparison in `tools/check.py` and `objdiff.json`.
- Verify every matched function automatically on build and in CI.

## Phase 4: Open Starter GitHub Issues for Contributors
- Create clear, beginner-friendly GitHub Issues for unclaimed starter blocks pointing to `docs/START_HERE.md` and `CONTRIBUTING.md`.

## Phase 5: Sync Verified Rules Back to Rust Client
- Run `python tools/sync_rust.py` to export verified constants, layouts, and behaviors into the Rust client workspace.
- Keep both repositories tested, committed, and pushed under `NiceLikeTryce`.

## Stop Condition
- When all phases and functions in this plan are 100% complete and verified (`python tools/check.py` and `python -m unittest discover -s tests` pass), cancel the 15-minute recurring schedule.
