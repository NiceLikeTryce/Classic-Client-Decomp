# Start Here

## 1. Setup Checklist

1. Clone this repository.
2. Copy your own `WowClassic.exe` (v1.14.2) into `orig/WowClassic.exe`, or on Windows run:
   ```powershell
   .\tools\setup_orig.ps1 -GameDir "C:\Path\To\World of Warcraft"
   ```
3. Verify everything is ready:
   ```bash
   python tools/check.py
   python tools/progress.py
   ```
4. Pick an open block:
   ```bash
   python tools/claim.py list
   python tools/claim.py claim src/game/block_001.cpp your-handle
   ```

## 2. Inspecting a Function

```bash
python tools/disasm.py sub_140001000
```

## 3. Optional AI Coding Agent Prompt

You can paste this into your coding assistant to help analyze a claimed block:

> Work in this repository on `<unit>`. Use `python tools/disasm.py <func>` to inspect functions in `orig/WowClassic.exe`, write clean C++ implementations under `src/` and headers under `include/wow/`, update `config/functions.csv` (`name`, `status`), and verify with `python tools/check.py` and `python tools/progress.py`. Never commit `orig/` or any `.exe`/`.dll` files.
