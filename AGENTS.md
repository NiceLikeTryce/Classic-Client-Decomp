# Classic Decomp Agent Instructions

Always follow `PLAN.md` in this repository.

## Mandatory High-Speed Workflow
1. **Pick high-value targets first:** Run `python tools/next_targets.py` to see the biggest repeating size clusters (for bulk sweeping) and largest 200+ byte unmatched functions (for Zword-assisted matching). Never chase tiny 5-byte functions one by one.
2. **Use Zword for big functions:** Use the `zword` MCP server (or `zword.exe` CLI with `--store G:\G Cortana\Projects\wow-classic-1142-decompiled\.zword-store`) to inspect pseudocode, cross-references, and data layouts instead of reading raw disassembly line by line.
3. **Use the local permuter for near-misses:** When a function reaches 90%+ match in `tools/match.py`, run `python tools/permute_match.py <cpp_file> <func_name> --apply` to automatically brute-force minor MSVC codegen tweaks across CPU cores until it hits 100%.
4. **Expand bulk sweepers for repeating shapes:** Whenever a matched pattern has 10+ repeating copies, add it to `tools/auto_stamp.py` or `tools/sweep_templates.py` and clear the whole family at once.
5. **Minimum batch size before committing:** Never verify, rebuild `progress.json`, or commit 1 or 2 tiny functions. Wait until a batch hits **at least 25 matched functions OR at least 2,000 matched bytes**, then validate once and commit once under `NiceLikeTryce` with brief ordered patch notes.
6. **Stop only when 100% complete** (skipping anti-tamper wrappers and off-the-shelf third-party libraries per `PLAN.md`).
