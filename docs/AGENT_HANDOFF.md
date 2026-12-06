# Classic Client Decomp: Agent Setup & Handoff

Use this page if you want an AI coding agent to set up this project on your PC and start helping right away.

## Before you start

You need your own legal copy of the target 64-bit Windows Classic client executable. Nothing else is required ahead of time; the prompt below tells the agent to check what you already have and only set up what is missing.

## Copy-and-paste prompt for your agent

```text
Help me set up and contribute to Classic Client Decomp (GitHub: NiceLikeTryce/Classic-Client-Decomp).

1. Check what is already set up on my PC and skip anything that already works:
   - Check if Git, Python 3, Java (JDK 17+), and Ghidra are installed. Only install or ask me to install what is missing.
   - Check if this repository is already cloned locally. If not, clone it.
   - Check if my legal Classic client executable is already in orig/ and passes python tools/check.py. If not, ask me for the folder path to my client and run tools/setup_orig.ps1 (or copy the executable into orig/) and verify with python tools/check.py.
   - Check if a Ghidra project already exists for this executable. If not, create one and import the binary.

2. Read these files before doing any decomp work:
   - README.md
   - CONTRIBUTING.md
   - LEGAL.md
   - docs/WORK_SPLIT.md

3. Avoid overlapping with other contributors:
   - Run git pull --rebase origin main first.
   - Check docs/WORK_SPLIT.md for unowned ranges. Never touch ranges owned by someone else.
   - Claim an open range or block (for example via docs/WORK_SPLIT.md or python tools/claim.py list) and push that claim before starting, if working in a shared range.

4. Work in small batches of 20 functions at a time:
   - Decompile with Ghidra headless (read-only if another session is open, 10 second limit per function).
   - Skip scrambled or unclear code. Never guess values or names.
   - Save only verified constants into the matching include/wow/*.h file with a comment like: // Verified at 0x7FF7....
   - Do not add names that already exist.

5. Verify every batch before pushing:
   - Run: python tools/sync_rust.py
   - Run: python tools/progress.py
   - Run: python tools/check.py
   - Run: python -m unittest discover -s tests

6. Commit and push rules:
   - Always run git pull --rebase origin main before git push origin main.
   - Commit only under my own GitHub name/email (never list AI tools as contributors).
   - Never commit .exe, .dll, or the orig/ folder.
   - Keep replies short, simple, and in plain language.
```
