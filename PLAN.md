# World of Warcraft Classic 1.14.2 Decompilation & Rust Translation Plan

This document is the permanent reference guide for our methodology, goals, and phase order so we stay consistent throughout the project.

## Core Goals
1. **1-to-1 Exact Decompilation First:** Match the original game client piece-for-piece before translating anything.
2. **Exact 1-to-1 Rust Translation (Clean Insides):** Translate matched areas into Rust so that gameplay, visuals, animations, UI, and behavior are 100% identical to the original client, while keeping the internal Rust structure clean, safe, and easy to maintain or mod later.
3. **Pure Finish Line:** Prioritize reaching 100% matching accuracy over rushing an early half-baked playable build.

## Scope & Boundaries
- **Skip Anti-Tamper / Anti-Cheat:** Do not recreate legacy copy-protection or anti-tamper wrappers.
- **Swap Off-the-Shelf Helpers:** Replace standard third-party helper libraries with clean modern equivalents so all effort goes into the actual game logic.
- **Original Game Assets:** Load art, models, audio, and world maps directly from the existing installed game folder without repacking or duplicating assets.
- **Server Target:** Connect to a local private classic server running on the user's PC.

## Execution Phases

### Phase 1: Big-Net Sweeps (Completed: 27,528 functions / 1,093,323 bytes / 2.73%)
- Scan the binary directly for large repeating patterns and fix crooked function boundaries where needed.
- Batch-match and verify every candidate to 100% byte accuracy before committing.
- Continue until high-volume repeating chunks are cleared out.

### Phase 2: Area-by-Area Matching + Immediate Rust Translation (Current Phase)
- Once the big-net sweeps are exhausted, work through the game one complete subsystem/area at a time (for example: core systems, networking, world/maps, rendering, animations, UI, audio).
- As soon as a subsystem reaches 100% exact match in the decompilation, immediately translate that exact subsystem into clean, behavior-identical Rust.
- Validate each area against the original behavior before moving to the next.

### Phase 3: Integration & Local Server Verification
- Connect the completed Rust client to the local private server.
- Verify login, character rendering, animations, world asset placement, UI layout, and gameplay match the original 1.14.2 client 1-to-1.

## Working Style & Pacing
- **Pace:** Full-throttle automated sweeps with short milestone check-ins whenever a major chunk or phase is finished.
- **Validation & Commits:** Validate repository integrity before every commit, attach brief ordered patch notes, and commit under the main GitHub account (`NiceLikeTryce`).
