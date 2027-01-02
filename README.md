# Classic Client Decomp (Work in Progress)

An open community project to rebuild a **v1.14.2 Classic client** into clean, readable C++ code (and then clean, behavior-identical Rust).

Helpers study their own legal copy of the game program, write matching C++ code, check that it matches their local copy, and share their progress here.

## Progress

<!-- PROGRESS_START -->
![Progress bar](docs/progress-bar.svg) **59.77%**

Matched `90,764` of `214,842` functions (`11,831,982` of `38,626,823` bytes, `30.63%`) to 100% byte-exact accuracy. Plus `46,986` logic-verified equivalent functions (`11,254,807` bytes -> **59.77%** total rebuilt).
<!-- PROGRESS_END -->

## Getting Started (New Contributors & Agents)

Use **[CONTRIBUTING.md](CONTRIBUTING.md)** as the primary instructions for setting up and working on this project (including Quick Start, the recommended toolbelt, and contribution rules).

To pick your own section with zero overlap, see **[docs/CLAIMS.md](docs/CLAIMS.md)**. For live progress details, see [docs/PROGRESS.md](docs/PROGRESS.md) and the full 27-section outline in [docs/GAME_OUTLINE.md](docs/GAME_OUTLINE.md). For deeper guides, see [PLAN.md](PLAN.md), [AGENTS.md](AGENTS.md), and [docs/PLAYBOOK.md](docs/PLAYBOOK.md).

## No Game Files Included

- No game files (`.exe`, `.dll`, or game data).
- No leaked source code or private tools.
- Read [LEGAL.md](LEGAL.md) and [PROVENANCE.md](PROVENANCE.md) for details.

## Target Game File

| Item | Details |
| --- | --- |
| Program | 64-bit Windows client (`x86_64 PE32+`) |
| SHA-256 | `43f407c791568c74a22aa8a0d542f92b54502057fb63a9b3f5f873f4be175f44` |
| Built on | `2022-03-04 00:49:09 UTC` |
| Functions found | `188,594` (`36,006,187` bytes) |
