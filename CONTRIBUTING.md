# Classic Client Decomp: Contributing

Thank you for helping with the Classic client decompilation!

## Rules

1. **Never commit copyrighted files** (client `.exe`, `.dll`, game data, or leaked material).
2. **Claim before you work** so two contributors do not duplicate the same block:
   ```bash
   python tools/claim.py list
   python tools/claim.py claim src/game/block_001.cpp your-github-handle
   ```
3. **Keep functions clean and readable** in `src/` and `include/wow/`.
4. **Update `config/functions.csv`** (`name`, `status` = `wip` or `matched`, `unit`) when you finish a function.
5. **Run checks before opening a Pull Request**:
   ```bash
   python tools/check.py
   python tools/progress.py
   python -m unittest discover -s tests
   ```
