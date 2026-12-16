# Blueprint Twin-Sweep Method

This documents the repeatable method used to achieve 100% 1:1 byte-matched batches at high speed.

## Core Steps

1. **Scan by exact inner blueprint (`python tools/blueprint_scan.py`)**:
   - Disassemble unmatched 16-byte aligned `0xCC`-padded functions in `orig/wow_world_module.exe`.
   - Normalize instruction operands by masking `RIP`-relative addresses and `call`/`jmp` targets while preserving the full instruction sequence and size.
   - Rank the largest twin families (e.g., 15 to 300+ identical-shape functions).

2. **Auto-generate C++ implementations for top twin families**:
   - Match the exact byte skeleton for each family, extracting any per-function immediates or struct offsets.
   - Insert declarations and definitions into `src/game/gx_api.cpp` and register/update entries in `config/functions.csv` and `config/binary_info.json` (`split_extra_entries`).

3. **Strict 1:1 verification**:
   - Run `python tools/match.py src/game/gx_api.cpp`.
   - Keep **only** 100.0% byte-for-byte matches; revert and trim any misses before committing.
   - Run `python tools/check.py` and `python tools/progress.py` to confirm metadata integrity.

4. **Commit and push**:
   - Commit under the primary contributor account with ordered patch notes.
