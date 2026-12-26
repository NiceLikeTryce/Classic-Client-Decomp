# High-Speed Blueprint & Sweep Method

This documents the repeatable workflow used to achieve 100% 1:1 byte-matched batches quickly and cleanly. See **[PLAN.md](../PLAN.md)** and **[docs/PLAYBOOK.md](PLAYBOOK.md)** for full strategy and compiler tricks.

## Core Steps

1. **Find the biggest untouched targets first:**
   - Run `python tools/auto_prep.py` (which runs the native Rust `rust/decomp-turbo` giant-whale radar, `tools/fuzzy_families.py`, and `tools/unified_sweep.py`) and read `scratch/next_run_brief.txt`.
   - Prioritize large/giant whale families (`512B+` / `2048B+`), generalized Blizzard C++ templates, and 8-core `tools/sweep_cfg_*` backlog passes over tiny isolated scraps.

2. **Draft cleanly with Zword & shared blueprints:**
   - Pull instant drafts and cross-references with **Zword** (`zword` / `.zword-store`).
   - Reuse shared structs and class names from `include/wow/` (`master_rtti.h`, `master_containers.h`) instead of repeating ad-hoc placeholders.
   - Prototype throwaway experiments in `scratch/`.

3. **Snap near-misses to 100% locally across all CPU cores:**
   - Test with `python tools/dk.py <file.cpp> --msvc 14.28` (and check `docs/PLAYBOOK.md` for proven MSVC codegen tricks).
   - For 90%+ near-misses, run the multi-core mega-pack permuter:
     ```bash
     python tools/permute_match.py <file.cpp> <func_name> --megapack --rounds 4 --beam 4 --msvc 14.28 --apply
     ```

4. **Strict 1:1 verification & clean commit:**
   - Keep **only** 100.0% masked byte-exact matches (zero guesses, zero duplicates).
   - Run `python tools/dk.py --batch` and `python -m unittest discover -s tests`.
   - Commit under your own GitHub account with brief ordered patch notes and open a Pull Request.
