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

### Phase 1: Big-Net Sweeps (Done: 56,768+ base)
- Scan the binary directly for large repeating patterns and fix crooked function boundaries where needed.
- Expand bulk pattern sweepers (`tools/blueprint_scan.py`, `tools/auto_stamp.py`, `tools/sweep_*.py`) to batch-match entire families of repeating shapes at once.
- Verify every candidate to 100% byte accuracy before committing.

### Phase 2: Wide Bulk Sweeps + Area-by-Area Matching + Immediate Rust Translation (Current Phase — 62,473 / 261,531 funcs, 3,435,498 / 40,509,776 bytes, 8.4807%)
- Always run the **widest, biggest bulk sweeps possible** first (hundreds/thousands of bytes per run, generalizing working sweepers to catch every variant in one pass).
- Work through the game one complete subsystem/area at a time (core systems, networking, world/maps, rendering, animations, UI, audio).
- As soon as a subsystem reaches 100% exact match in the decompilation, immediately translate that exact subsystem into clean, behavior-identical Rust.
- Validate each area against the original behavior before moving to the next.

### Phase 3: Integration & Local Server Verification
- Connect the completed Rust client to the local private server.
- Verify login, character rendering, animations, world asset placement, UI layout, and gameplay match the original 1.14.2 client 1-to-1.

## Verified Compiler / Toolset Notes
- **Original binary (`orig/WowClassic.exe`) Rich Header:** Built with **MSVC 14.28.29917** (Visual Studio 2019 16.9, `prod=260/261/258 build=29917`).
- **Installed side-by-side on this PC:**
  - `14.28.29910` (VS 2019 Build Tools): `C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe` (installed cleanly beside VS 2022).
  - `14.29.30133` (VS 2022 Community, default in `tools/match.py`).
  - `14.16.27023` (VS 2017) and `14.44.35207` (VS 2022).
- **Important proof:** Testing `14.28.29910` (and `/GL` + `/LTCG`) on the parked 90%-98% near-misses (`ev_63` 62/63, `static_sg` 399/433, `ctor78` 72/78, `ctor77` 71/77, `sv_swap` 547/607) produced the **exact same** diffs as `14.29.30133` — proving those gaps are **C++ AST shape differences**, NOT a compiler version or LTCG issue. Keep both `14.28.29910` and `14.29.30133` available, and test `14.28` whenever a function hits a stubborn tie-breaker.

## Top Active High-Yield Targets (Biggest First)
1. **Generalized `sub rsp, 0x28` Call-Chain Sweepers** (expanding `tools/sweep_reg_tbl_ext.py` — already banked `+13,831B` across 36 exact matches in 2 runs! Expand to ALL `lea`/`mov`/`xor` arg chains, `ret`-ending chains, and `mov r8`/`r9` variants across `.text`).
2. **`WowClientDB2` Column Getters (`1,324` callers = `~629,800B` / `~1.55%`)** — parked WIP in `src/game/db2_getters.cpp` (`433/445 = 97.30%` uint32, `494/510 = 96.86%` float).
3. **`SmallVec16::swap()` (`47x 607B = 28,529B`)** — `548/607 = 90.28%` in `tools/sweep_sv_swap.py`.
4. **`static_singleton` (`34x 433B = 14,722B`)** — `399/433 = 92.15%` in `tools/sweep_static_sglobal.py`.
5. **`ev_63` Event-Dispatch Stubs (`32x 63B = 2,016B`)** — `62/63 = 98.41%` in `tools/sweep_event_63.py`.

## Toolbelt & Speed Rules (Mandatory — Check On Every Run)
1. **GO BIG ALWAYS — Never Regress to Tiny Scraps:** Never hand-match 1 or 2 tiny isolated functions. Always generalize working sweepers across the **entire 40MB `.text`** to clear **dozens to hundreds of functions and thousands to tens of thousands of bytes** in one pass.
2. **Pick Big Targets Automatically:** Run `python tools/next_targets.py` or a full `.text` pattern scan at the start of every batch to target the biggest total-byte clusters first.
3. **Use Zword for Big Functions & Cross-References:** Use **Zword** (`zword` MCP server or `zword.exe --store .zword-store`) as the primary analysis tool to quickly read large 200+ byte functions, check cross-references, and map out shared data layouts instead of decoding raw instructions by hand.
4. **Auto-Finish Near-Misses with the Local Permuter:** Whenever a high-value family template reaches ~90%+ in `tools/match.py`, run `python tools/permute_match.py <cpp_file> <func_name> --apply` (and test `14.28.29910` if needed) until it hits 100%.
5. **Minimum Batch Size Before Committing:** Never stop to check, update `progress.json`, and commit 1 or 2 tiny pieces at a time. Keep working until a batch hits **at least 25 matched functions OR at least 2,000 matched bytes** (aim for **5,000B–25,000B+** whenever a wide sweep is available), then validate and commit once.
6. **Sweep Repeating Shapes First:** Whenever you match a shape, immediately generalize it and scan the entire unmatched `.text` pool for every cousin/variant before moving on.
7. **Measure by Bytes per Minute:** Optimize every run for total bytes matched per minute, not commit count.
8. **Keep Sessions Fresh:** When a chat gets long, compact it or start a fresh chat pointing straight at this `PLAN.md`.

## Validation & Commits
- Validate repository integrity before every commit, attach brief patch notes ordered from most important to least, and commit only under the main GitHub account (`NiceLikeTryce`).
