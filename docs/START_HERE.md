# Classic Client Decomp: Start Here

For the complete contributor guide, prerequisites, and recommended toolbelt, see **[CONTRIBUTING.md](../CONTRIBUTING.md)**.

## 1. Quick Setup Checklist

1. Fork and clone this repository, then run `pip install -r requirements-dev.txt`.
2. Copy your own legal v1.14.2 Classic client executable into `orig/`, or on Windows run:
   ```powershell
   .\tools\setup_orig.ps1 -GameDir "C:\Path\To\GameClient"
   ```
3. Verify your setup and generate your ranked target brief:
   ```bash
   python tools/dk.py
   python tools/auto_prep.py
   ```
4. Pick and claim an open block:
   ```bash
   python tools/claim.py list
   python tools/claim.py claim src/game/block_001.cpp your-github-handle
   ```

## 2. Inspecting & Matching a Function

- Use **Zword** (fast primary draft reader) or `python tools/disasm.py sub_140001000`.
- Compare side by side with `objdiff` (`objdiff.json`) or compile & verify in one command:
  ```bash
  python tools/dk.py src/game/your_file.cpp --msvc 14.28
  ```
- Snap 90%+ near-misses to 100% automatically across all CPU cores:
  ```bash
  python tools/permute_match.py src/game/your_file.cpp sub_140001000 --megapack --msvc 14.28 --apply
  ```

## 3. Using an AI Coding Agent?

Grab our full copy-and-paste setup and contribution prompt in **[docs/AGENT_HANDOFF.md](AGENT_HANDOFF.md)**.
