# Classic Client Decomp Master Plan

**Goal**: Finish decompiling the WoW Classic 1.14.2 client in clear, non-overlapping steps so both automation and contributors can work side by side without stepping on each other.

## Phase 1: Large Functions Sweep (>= 0x80) [DONE]
- Swept all functions sized `0x80` and larger across the entire client (`0x7FF743F7E610` to `0x7FF7463DBEA0`) in Batches 1 to 357.
- Recorded discovered constants, IDs, and layouts into `include/wow/`.

## Phase 2: Small Functions Sweep (< 0x80) [IN PROGRESS]
- Split the remaining smaller functions (`< 0x80`) into small, non-overlapping address chunks in `docs/WORK_SPLIT.md`.
- Automation claims one chunk at a time, logs each batch, marks it `Done` when finished, and automatically claims the next `Unclaimed` chunk and pushes immediately.
- Contributors can claim any `Unclaimed` chunk in `docs/WORK_SPLIT.md`, push their claim, and work without overlapping anyone else.

## Phase 3: Clean C++ Functions & Match Verification
- Claim and decompile named subsystem blocks via `python tools/claim.py list`.
- Verify compiled output against the original binary using `tools/check.py` and `objdiff.json`.
- Update `config/functions.csv`, `docs/PROGRESS.md`, and `progress.json` as functions match.

## Phase 4: Contributor Onboarding & GitHub Issues
- Keep `docs/WORK_SPLIT.md`, `docs/START_HERE.md`, and `CONTRIBUTING.md` clear and up to date.
- Open beginner-friendly GitHub Issues for unclaimed chunks and starter blocks.

## Phase 5: Sync Verified Values to Rust Client
- Run `python tools/sync_rust.py` to export verified constants, structs, and behaviors into the Rust client.
- Keep both repositories tested and pushed under `NiceLikeTryce`.

## Stop Condition
- Cancel the recurring schedule only when all chunks in `docs/WORK_SPLIT.md` are `Done`, no `Unclaimed` work remains, and `python tools/check.py` and `python -m unittest discover -s tests` pass.
