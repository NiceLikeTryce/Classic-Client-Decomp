# Classic Client Decomp: Agent Setup & Handoff

Use this page to get any AI coding agent set up on your PC and contributing cleanly right away.

## Before You Start

You need your own legal copy of the target 64-bit Windows v1.14.2 Classic client executable. Nothing else is required ahead of time — the prompt below tells the agent to check what is already installed and only set up what is missing.

## Copy-and-Paste Prompt for Your Agent

```text
Help me set up and contribute to Classic Client Decomp (GitHub: NiceLikeTryce/Classic-Client-Decomp).

1. Check what is already installed on my PC and skip anything that already works:
   - Check for Git, Python 3.10+, Visual Studio 2019/2022 C++ Build Tools (MSVC 14.28 / 14.29), Rust/Cargo, Zword, and objdiff. Only install or ask me to install what is missing.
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
   - Run python tools/source_file_queue.py --top 15 (or python tools/claim.py list) to find the biggest open Tier 1 -> 5 Blizzard source file, and claim it with python tools/claim.py claim <unit> <my-github-handle>.

4. Work module-first & match code to 100% exact accuracy:
   - Never use raw pseudocode as a middle step! Stage A (all 27 module outlines & WOW_STUB skeletons) is complete in docs/GAME_OUTLINE.md. If you have IDA Pro, run python tools/ida_sync.py --outline <module> first; otherwise inspect classes/fields in Zword + include/wow/.
   - Never create numbered *_wave*.cpp files or lazy offset-number field names (like f23ac); use real descriptive names in include/wow/<module>.h and include/wow/stub.h stand-ins for unbuilt methods.
   - Sync both verified names and struct layouts back via python tools/sync_zword_names.py (auto-pushes to IDA Pro too if configured).
   - For 85%+ near-misses, run: python tools/permute_match.py <cpp> <func> --auto-flags --rounds 4 --beam 4 --apply (auto-detects all 6 Blizzard compiler profiles including /O2, /Od /Ob1 /Os /Oi, /std:c++14, and /fp:fast!).
   - Whenever you crack a generic template helper, sweep it across all common strides with rust/decomp-turbo/target/release/decomp-turbo.exe match --obj.
   - Only mark functions as matched in config/functions.csv when they are 100.00% byte-exact with zero guesses, duplicates, or overlapping sub-fragments.

5. Verify and open a Pull Request:
   - Run: python tools/dk.py --batch
   - Run: python -m unittest discover -s tests
   - Never commit orig/, extracted/, scratch/, .exe, .dll, or any game files.
   - Commit only under my own GitHub name/email (never list AI tools as contributors) with brief patch notes ordered most important to least, then help me open a Pull Request.
```
