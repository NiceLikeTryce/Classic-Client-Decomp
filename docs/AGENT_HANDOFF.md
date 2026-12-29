# Classic Client Decomp: Agent Setup & Handoff

Use this page to get any AI coding agent set up on your PC and contributing cleanly right away.

## Before You Start

You need your own legal copy of the target 64-bit Windows v1.14.2 Classic client executable. Nothing else is required ahead of time — the prompt below tells the agent to check what is already installed and only set up what is missing.

## Copy-and-Paste Prompt for Your Agent

```text
Help me set up and contribute to Classic Client Decomp (GitHub: NiceLikeTryce/Classic-Client-Decomp).

1. Check what is already installed on my PC and skip anything that already works:
   - Check for Git, Python 3.10+, Visual Studio 2019/2022 C++ Build Tools (MSVC 14.28 / 14.29), Rust/Cargo, Zword, objdiff / objdiff-cli, sccache, Ninja, native Windows CMake, ripgrep (rg), and fd. Only install or ask me to install what is missing.
   - Check if this repository is already cloned locally (if not, fork/clone it and install Python deps with: pip install -r requirements-dev.txt).
   - Check if my legal v1.14.2 Classic client executable is in orig/. If not, ask me for its path and run .\tools\setup_orig.ps1 -GameDir "<path>" (or copy it into orig/).
   - Run python tools/doctor.py --fix to verify all tools, build rust/decomp-turbo, warm caches, check repo health, and generate scratch/next_run_brief.txt + scratch/handoff_note.txt.

2. Read these core guides before writing any code:
   - CONTRIBUTING.md (primary onboarding & toolbelt guide)
   - PLAN.md (active 5-Tier Roadmap & mega-jump engines)
   - docs/GAME_OUTLINE.md (all 27 aligned game modules, classes, & Stage B status)
   - AGENTS.md (mandatory speed, hygiene, and anti-stall rules)
   - docs/PLAYBOOK.md (proven MSVC 14.28 / 14.29 codegen tricks)
   - LEGAL.md

3. Pick open work cleanly (zero overlap):
   - Pull latest main and create a clean feature branch for your work.
   - Read scratch/handoff_note.txt, or run `rust/decomp-turbo/target/release/decomp-turbo.exe clusters`, `python tools/boss_radar.py --all-csv`, or `python tools/source_file_queue.py --top 15` (and `python tools/claim.py list`) to find the biggest open Tier 1 -> 5 targets, and claim your section with `python tools/claim.py claim <unit> <my-github-handle>`.

4. Work scripts-first & module-first (accuracy first, go as fast as possible):
   - Always offload repetitive scanning, compiling, diffing, peeking, constant decoding, and banking to local CPU scripts (`decomp-turbo.exe clusters|siblings|match --near`, `tools/bank_matches.py`, `tools/auto_crack_near.py`, `tools/boss_radar.py`, `tools/clean_ida_dump.py`, `tools/permute_match.py --auto-flags`, `tools/build_modules.py --only <mod>` — all auto-accelerated by `sccache`!).
   - Never use raw pseudocode as a middle step! Stage A (all 27 module outlines & WOW_STUB skeletons) is complete in docs/GAME_OUTLINE.md. If you have live IDA Pro MCP (`ida-pro`), keep it open and query it first (never close/reopen IDA for syncing); otherwise use Zword + include/wow/.
   - Never create numbered *_wave*.cpp / *_b2.cpp batch files, raw byte-offset math dumps, or lazy offset-number field names (like f23ac); use real descriptive names in include/wow/<module>.h and include/wow/stub.h stand-ins for unbuilt methods.
   - Always try 100% byte-exact (`status = matched`) first via local scripts + `python tools/auto_crack_near.py <cpp> --apply` (or `permute_match.py --auto-flags`). Bank exact matches with `python tools/bank_matches.py <cpp...> --profile all --near 92 --apply --dk --sync`.
   - For non-critical gameplay/UI/render/audio functions with 100% IDA-verified exact logic blocked only by trivial compiler register coloring, bank honestly via `python tools/bank_matches.py --equivalent-from-cpp <cpp> --apply --dk --sync` (strictly separate from byte-exact `matched`!).

5. Verify and open a Pull Request:
   - Run: python tools/dk.py --batch
   - Run: python -m unittest discover -s tests
   - Never commit orig/, extracted/, scratch/, .exe, .dll, or any game files.
   - Commit only under my own GitHub name/email (never list AI tools as contributors) with brief patch notes ordered most important to least, then help me open a Pull Request.
```
