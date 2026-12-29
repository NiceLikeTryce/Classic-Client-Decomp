#!/usr/bin/env python3
"""Zero-token local prep script for automated Classic Decomp runs.

Refreshes live progress and the biggest remaining targets, writing a compact
summary to scratch/next_run_brief.txt so automated AI runs waste zero extra
tokens scanning the repo before sweeping.
"""
from __future__ import annotations

import concurrent.futures
import subprocess
import sys
from datetime import datetime
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "scratch" / "next_run_brief.txt"
HANDOFF = ROOT / "scratch" / "handoff_note.txt"


NO_WIN = getattr(subprocess, "CREATE_NO_WINDOW", 0)


def git_recent(n: int = 5) -> str:
    res = subprocess.run(
        ["git", "log", f"-n{n}", "--format=%h %s"],
        cwd=str(ROOT),
        capture_output=True,
        text=True,
        creationflags=NO_WIN,
    )
    return (res.stdout or "").strip()


def run_tool(script: str, *args: str) -> str:
    res = subprocess.run(
        [sys.executable, str(ROOT / "tools" / script), *args],
        cwd=str(ROOT),
        capture_output=True,
        text=True,
        creationflags=NO_WIN,
    )
    out = (res.stdout or "").strip()
    if res.returncode != 0 and res.stderr:
        out += f"\n[stderr] {res.stderr.strip()}"
    return out


def main() -> None:
    OUT.parent.mkdir(parents=True, exist_ok=True)
    # Keep scratch/ clean and warm the atomic SQLite cache ONCE before fanning out readers in parallel
    run_tool("clean_scratch.py", "--min-age-mins", "120", "--apply")
    run_tool("func_cache.py")
    stamp = datetime.now().strftime("%Y-%m-%d %H:%M:%S")
    has_mmap = (ROOT / "extracted" / "module_map.json").is_file()
    turbo_exe = ROOT / "rust" / "decomp-turbo" / "target" / "release" / "decomp-turbo.exe"

    def _run_whales() -> str:
        if not turbo_exe.is_file():
            return ""
        wres = subprocess.run(
            [str(turbo_exe), "--root", str(ROOT)],
            cwd=str(ROOT),
            capture_output=True,
            text=True,
            creationflags=NO_WIN,
        )
        return (wres.stdout or "").strip()

    def _run_clusters() -> str:
        if not turbo_exe.is_file():
            return ""
        cres = subprocess.run(
            [str(turbo_exe), "clusters", "--root", str(ROOT)],
            cwd=str(ROOT),
            capture_output=True,
            text=True,
            creationflags=NO_WIN,
        )
        return (cres.stdout or "").strip()

    jobs: dict[str, tuple] = {
        "progress": (run_tool, "progress.py"),
        "keystones": (run_tool, "keystone_unlockers.py", "--top", "15"),
        "smemfree": (run_tool, "smemfree_goldmine.py"),
        "fuzzy": (run_tool, "fuzzy_families.py", "--top", "10", "--min-size", "64"),
        "unified": (run_tool, "unified_sweep.py", "--top", "10", "--min-size", "64"),
        "targets": (run_tool, "next_targets.py", "--limit", "10"),
        "whales": (_run_whales,),
        "clusters": (_run_clusters,),
    }
    if has_mmap:
        jobs["depts"] = (run_tool, "dept_progress.py")
        jobs["src_queue"] = (run_tool, "source_file_queue.py", "--top", "15")
        jobs["bosses"] = (run_tool, "boss_radar.py", "--top", "15")

    results: dict[str, str] = {}
    with concurrent.futures.ThreadPoolExecutor(max_workers=6) as pool:
        futs = {pool.submit(spec[0], *spec[1:]): name for name, spec in jobs.items()}
        for fut in concurrent.futures.as_completed(futs):
            results[futs[fut]] = fut.result()

    progress = results.get("progress", "")
    keystones = results.get("keystones", "")
    smemfree = results.get("smemfree", "")
    whales = results.get("whales", "")
    clusters = results.get("clusters", "")
    fuzzy = results.get("fuzzy", "")
    unified = results.get("unified", "")
    depts = results.get("depts", "")
    src_queue = results.get("src_queue", "")
    bosses = results.get("bosses", "")
    targets = results.get("targets", "")
    brief = (
        f"Updated: {stamp}\n"
        f"=== PROGRESS ===\n{progress}\n\n"
        f"=== DEPARTMENT COMPLETION BOARD (Finish ONE Department at a Time, Tiers 1 -> 5!) ===\n{depts}\n\n"
        f"=== BULK-SWEEP CALLEE JACKPOT CLUSTERS (decomp-turbo clusters, ALL 110k+ zero-overlap funcs!) ===\n{clusters}\n\n"
        f"=== ZERO-OVERLAP MEGA-BOSS RADAR (Tier 1 -> 4, REAL_VA & IDA_VA Pre-Verified!) ===\n{bosses}\n\n"
        f"=== ORIGINAL BLIZZARD SOURCE-FILE QUEUE (Tier 1 -> 5, File-by-File!) ===\n{src_queue}\n\n"
        f"=== KEYSTONE DOMINO UNLOCKERS (Match 1 -> Unlock Megabytes!) ===\n{keystones}\n\n"
        f"=== SMEMFREE CALLER GOLDMINE ===\n{smemfree}\n\n"
        f"=== GIANT WHALE RADAR (decomp-turbo iced-x86) ===\n{whales}\n\n"
        f"{fuzzy}\n\n"
        f"{unified}\n\n"
        f"=== TOP TARGETS ===\n{targets}\n"
    )
    OUT.write_text(brief, encoding="utf-8")

    # Also write a tiny "relay baton" handoff note for instant fresh/compacted chat resumes
    dept_lines = [ln for ln in depts.splitlines() if "DEPARTMENT COMPLETION" in ln or "[FOCUS]" in ln or "[RUST-READY]" in ln or "[T1 " in ln][:8]
    focus_funcs_block = ""
    dp_json = ROOT / "extracted" / "department_progress.json"
    if dp_json.is_file():
        try:
            import json as _json
            _dp = _json.loads(dp_json.read_text(encoding="utf-8"))
            _rec = _dp.get("recommended_focus_department")
            _rec_d = next((x for x in _dp.get("departments", []) if x.get("department") == _rec), None)
            if _rec_d and _rec_d.get("top_open_funcs"):
                _top12 = _rec_d["top_open_funcs"][:12]
                _sum12 = sum(x["size"] for x in _top12)
                focus_funcs_block = (
                    f"\n## Top 12 LARGEST Open Functions in Active Department [{_rec}] ({_sum12:,}B — target 25KB-60KB+/run!)\n"
                    + "\n".join(
                        f"  {x['size']:6d}B | REAL={x['real_va']} (IDA={x['ida_va']}) | {x['path']}"
                        for x in _top12
                    )
                    + "\n"
                )
        except Exception:
            pass
    ks_lines = [ln for ln in keystones.splitlines() if "called by" in ln][:4]
    sf_lines = [ln for ln in src_queue.splitlines() if "[T" in ln][:5]
    boss_lines = [ln for ln in bosses.splitlines() if "REAL=" in ln][:6]
    cluster_lines = [ln for ln in clusters.splitlines() if "callee=" in ln][:6]
    whale_lines = [ln for ln in whales.splitlines() if "sample=" in ln or "branches=" in ln][:4]
    recent = git_recent(4)
    handoff_txt = (
        f"# Relay Baton (Updated {stamp})\n"
        f"Progress: {progress}\n\n"
        f"## Active Department Focus (Finish ONE Department at a Time, 50/50 Exact + Rebuild!)\n" + ("\n".join(dept_lines) if dept_lines else "(run dept_progress.py)") + "\n"
        + focus_funcs_block + "\n"
        f"## Last 4 Commits\n{recent}\n\n"
        f"## Top Bulk-Sweep Jackpot Clusters (decomp-turbo clusters)\n" + ("\n".join(cluster_lines) if cluster_lines else "(run decomp-turbo clusters)") + "\n\n"
        f"## Top Zero-Overlap Mega-Bosses (REAL_VA & IDA_VA Ready!)\n" + ("\n".join(boss_lines) if boss_lines else "(run boss_radar.py)") + "\n\n"
        f"## Top Original Blizzard Source Files (Tier 1 -> 5)\n" + ("\n".join(sf_lines) if sf_lines else "(run source_file_queue.py)") + "\n\n"
        f"## Top Keystone Unlockers (Match & sync to Zword first!)\n" + ("\n".join(ks_lines) if ks_lines else "(none)") + "\n\n"
        f"## Top Untouched Whales\n" + ("\n".join(whale_lines) if whale_lines else "(run decomp-turbo)") + "\n\n"
        f"## Fast Local Tool Cheat Card (NEVER write throwaway scout/dump/pefile scripts!)\n"
        f"- Sibling cousins (172ms): `rust/decomp-turbo/target/release/decomp-turbo.exe siblings --callee 0x14...` (or `--va 0x14...`)\n"
        f"- Boss range & overlap check: `python tools/boss_radar.py --all-csv --min-size 4000 --max-size 6000` / `--check 0xVA...`\n"
        f"- IDA dump + inline .rdata floats/strings: `python tools/clean_ida_dump.py <dump> --summary|--globals|--lines 1:150`\n"
        f"- Scan/diff/bank/auto-crack (sccache-cached): `python tools/bank_matches.py <cpp...> --profile all --near 92 --apply --dk --sync` | `python tools/auto_crack_near.py <cpp> --apply`\n"
        f"- Fast single-module compile: `python tools/build_modules.py --only net,ui,render` (0.02s cached!)\n"
        f"- Department completion & link check: `python tools/dept_progress.py --dept <name>` | `python tools/check_module_links.py --new`\n"
    )
    HANDOFF.write_text(handoff_txt, encoding="utf-8")
    print(f"Wrote {OUT} ({len(brief)} bytes) + {HANDOFF} ({len(handoff_txt)} bytes)")


if __name__ == "__main__":
    main()
