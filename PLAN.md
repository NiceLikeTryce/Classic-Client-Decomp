# World of Warcraft Classic 1.14.2 Decompilation & Rust Translation Plan

This document is the single permanent reference guide for our goals, boundaries, phase order, tools, and speed rules so every run stays fast and consistent.

## Core Goals
1. **1-to-1 Exact Decompilation First:** Match the original game client piece-for-piece before translating anything.
2. **Exact 1-to-1 Rust Translation (Clean Insides):** Translate matched areas into Rust so that gameplay, visuals, animations, UI, and behavior are 100% identical to the original client, while keeping the internal Rust structure clean, safe, and easy to maintain or mod later.
3. **Pure Finish Line:** Prioritize reaching 100% matching accuracy over rushing an early half-baked playable build.

## Scope & Boundaries
- **Skip Anti-Tamper / Anti-Cheat:** Do not recreate legacy copy-protection or anti-tamper wrappers.
- **Swap Off-the-Shelf Helpers:** Replace standard third-party helper libraries with clean modern equivalents early so zero time is wasted on code we plan to replace anyway.
- **Original Game Assets:** Load art, models, audio, and world maps directly from the existing installed game folder without repacking or duplicating assets.
- **Server Target:** Connect to a local private classic server running on the user's PC.

## Execution Phases

### Phase 1: Big-Net Sweeps (56,768 functions / 2,077,748 bytes / 5.11% matched so far)
- Scan the binary directly for large repeating patterns and fix crooked function boundaries where needed.
- Expand bulk pattern sweepers (`tools/blueprint_scan.py`, `tools/auto_stamp.py`, `tools/sweep_templates.py`) to batch-match entire families of repeating shapes at once.
- Verify every candidate to 100% byte accuracy before committing.

### Phase 2: Area-by-Area Matching + Immediate Rust Translation (Current Phase)
- Work through the game one complete subsystem/area at a time (core systems, networking, world/maps, rendering, animations, UI, audio).
- As soon as a subsystem reaches 100% exact match in the decompilation, immediately translate that exact subsystem into clean, behavior-identical Rust.
- Validate each area against the original behavior before moving to the next.

### Phase 3: Integration & Local Server Verification
- Connect the completed Rust client to the local private server.
- Verify login, character rendering, animations, world asset placement, UI layout, and gameplay match the original 1.14.2 client 1-to-1.

## Toolbelt & Speed Rules (Mandatory)
1. **Pick Big Targets Automatically:** Run `python tools/next_targets.py` at the start of every batch to see the biggest repeating size clusters and largest 200+ byte unmatched functions.
2. **Use Zword for Big Functions & Cross-References:** Use **Zword** (`zword` MCP server or `zword.exe --store .zword-store`) as the primary analysis tool to quickly read large 200+ byte functions, check cross-references, and map out shared data layouts instead of decoding raw instructions by hand.
3. **Auto-Finish Near-Misses with the Local Permuter:** Whenever a hand-matched function reaches ~90%+ in `tools/match.py`, run `python tools/permute_match.py <cpp_file> <func_name> --apply` to automatically test MSVC codegen tweaks across CPU cores until it hits 100%.
4. **Minimum Batch Size Before Committing:** Never stop to check, update `progress.json`, and commit 1 or 2 tiny pieces at a time. Keep working until a batch hits **at least 25 matched functions OR at least 2,000 matched bytes**, then validate and commit once.
5. **Sweep Repeating Shapes First:** Whenever you match a small or medium piece, scan the remaining unmatched pool for other pieces with the same shape. If 10 or more share that shape, add a rule to `tools/auto_stamp.py` and clear the entire family in one shot instead of hand-matching them one by one.
6. **Chase Big Chunks When Hand-Matching:** When doing manual work, focus on large **200+ byte functions** grouped inside one file/subsystem at a time so solving shared layouts unlocks neighboring pieces quickly.
7. **Measure by Bytes per Minute:** Optimize every run for total bytes matched per minute, not commit count.
8. **Keep Sessions Fresh:** When a chat gets long, compact it or start a fresh chat pointing straight at this `PLAN.md`.

## Validation & Commits
- Validate repository integrity before every commit, attach brief patch notes ordered from most important to least, and commit only under the main GitHub account (`NiceLikeTryce`).
