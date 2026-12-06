# Classic Client Decomp: How To Use This Repo

A short guide for anyone who wants to build on this project or make their own version.

## What you get

- A list of every function found in the game program (`config/ghidra_functions.csv`).
- Confirmed values, such as sizes and constants, saved in `include/wow/`. Each one is marked with the address it came from.
- A JSON copy of those values in `extracted/verified_constants.json`.
- Helper tools in `tools/` for checking progress and looking at functions.
- A progress report in `docs/PROGRESS.md`.

## What you do not get

- No game files. You need your own legal copy of the Classic client.
- No finished game code yet. The project is still early, so most functions are not rebuilt.

## Steps

1. **Download the repo.** Clone it from GitHub.
2. **Add your game file.** Copy your own Classic client executable into the `orig` folder. On Windows you can run `tools/setup_orig.ps1 -GameDir "path to your game folder"`.
3. **Check it matches.** Run `python tools/check.py`. It confirms your copy is the same version this project uses. A different version will not work because the addresses will not line up.
4. **See the progress.** Run `python tools/progress.py`.
5. **Use the confirmed values.** Open the files in `include/wow/`. They are grouped by topic: sound, data, network, interface and so on.
6. **Look at a function.** Run `python tools/disasm.py <function name>`.
7. **Help out.** Run `python tools/claim.py list` to find open blocks. Read `CONTRIBUTING.md` first.

## Want to dig deeper?

You can open the game file in Ghidra (a free tool) and use the addresses in this repo to jump straight to each function. `docs/WORK_SPLIT.md` shows which areas are done or being worked on.

## Rules

- Never upload game files.
- Only add values you have checked yourself, and note the address.
- See `LEGAL.md` and `PROVENANCE.md`.
