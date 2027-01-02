#!/usr/bin/env python3
"""Computes the live, zero-double-count COMBINED total progress across all active worktrees.

Reads config/functions.csv from every active git worktree (e.g., Agent 1 on main +
Agent 2 on agent2-tiers345), merges matched and rebuilt byte ranges via exact
interval union (so shared addresses or split-row differences NEVER double-count),
and atomically writes the shared scoreboard file:

  extracted/combined_progress.txt   (shared across all worktrees, gitignored)

Usage:
  python tools/combined_progress.py
"""
from __future__ import annotations

import csv
import json
import os
import subprocess
import tempfile
from datetime import datetime
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
OUT_TXT = ROOT / "extracted" / "combined_progress.txt"
OUT_JSON = ROOT / "extracted" / "combined_progress.json"


def _norm_wt_path(raw: str) -> Path:
    s = raw.strip()
    # Convert Git Bash / MSYS2 drive paths like "/g/G Cortana/..." -> "G:/G Cortana/..."
    if len(s) >= 3 and s[0] == "/" and s[1].isalpha() and s[2] == "/":
        s = f"{s[1].upper()}:/{s[3:]}"
    return Path(s)


def _discover_worktrees(root: Path = ROOT) -> list[tuple[str, Path]]:
    """Return list of (branch_label, path) for all git worktrees with config/functions.csv."""
    no_win = getattr(subprocess, "CREATE_NO_WINDOW", 0)
    res = subprocess.run(
        ["git", "worktree", "list", "--porcelain"],
        cwd=str(root),
        capture_output=True,
        text=True,
        creationflags=no_win,
    )
    found: list[tuple[str, Path]] = []
    if res.returncode == 0:
        cur_path: Path | None = None
        cur_branch = "detached"
        for ln in res.stdout.splitlines():
            if ln.startswith("worktree "):
                if cur_path is not None and (cur_path / "config" / "functions.csv").is_file():
                    found.append((cur_branch, cur_path))
                cur_path = _norm_wt_path(ln[len("worktree "):])
                cur_branch = "detached"
            elif ln.startswith("branch "):
                cur_branch = ln[len("branch "):].strip().rsplit("/", 1)[-1]
        if cur_path is not None and (cur_path / "config" / "functions.csv").is_file():
            found.append((cur_branch, cur_path))
    if not found and (root / "config" / "functions.csv").is_file():
        found.append(("current", root))
    # Deduplicate by resolved path
    seen: set[str] = set()
    uniq: list[tuple[str, Path]] = []
    for br, p in found:
        key = str(p.resolve()).lower()
        if key not in seen:
            seen.add(key)
            uniq.append((br, p))
    return uniq


def _union_len(intervals: list[tuple[int, int]]) -> int:
    if not intervals:
        return 0
    intervals.sort()
    total = 0
    cur_s, cur_e = intervals[0]
    for s, e in intervals[1:]:
        if s <= cur_e:
            if e > cur_e:
                cur_e = e
        else:
            total += cur_e - cur_s
            cur_s, cur_e = s, e
    total += cur_e - cur_s
    return total


def _atomic_write(path: Path, text: str) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    fd, tmp_name = tempfile.mkstemp(dir=str(path.parent), prefix=".tmp_comb_", suffix=".tmp")
    try:
        with os.fdopen(fd, "w", encoding="utf-8", newline="\n") as f:
            f.write(text)
        os.replace(tmp_name, path)
    finally:
        if os.path.exists(tmp_name):
            try:
                os.unlink(tmp_name)
            except OSError:
                pass


def compute_combined(root: Path = ROOT) -> dict:
    worktrees = _discover_worktrees(root)
    all_matched: list[tuple[int, int]] = []
    all_rebuilt: list[tuple[int, int]] = []
    all_total: list[tuple[int, int]] = []
    per_worker: list[dict] = []

    for br, wt_path in worktrees:
        csv_path = wt_path / "config" / "functions.csv"
        wt_total_ivs: list[tuple[int, int]] = []
        wt_matched: list[tuple[int, int]] = []
        wt_rebuilt: list[tuple[int, int]] = []
        with csv_path.open("r", encoding="utf-8", newline="") as f:
            rdr = csv.reader(f)
            hdr = next(rdr, [])
            col = {h.strip(): i for i, h in enumerate(hdr)}
            i_addr, i_sz, i_st = col["address"], col["size"], col["status"]
            for row in rdr:
                if len(row) <= max(i_addr, i_sz, i_st):
                    continue
                va = int(row[i_addr], 16)
                sz = int(row[i_sz])
                if sz <= 0:
                    continue
                iv = (va, va + sz)
                wt_total_ivs.append(iv)
                all_total.append(iv)
                st = row[i_st].strip().lower()
                if st == "matched" or st == "equivalent":
                    wt_rebuilt.append(iv)
                    all_rebuilt.append(iv)
                    if st == "matched":
                        wt_matched.append(iv)
                        all_matched.append(iv)

        wt_total_b = _union_len(wt_total_ivs)
        m_b = _union_len(wt_matched)
        r_b = _union_len(wt_rebuilt)
        per_worker.append({
            "branch": br,
            "path": str(wt_path),
            "exact_bytes": m_b,
            "rebuilt_bytes": r_b,
            "total_bytes": wt_total_b,
            "exact_pct": round(100.0 * m_b / wt_total_b, 2) if wt_total_b else 0.0,
            "rebuilt_pct": round(100.0 * r_b / wt_total_b, 2) if wt_total_b else 0.0,
        })

    denom_bytes = _union_len(all_total)
    comb_exact_b = _union_len(all_matched)
    comb_rebuilt_b = _union_len(all_rebuilt)
    comb_exact_pct = round(100.0 * comb_exact_b / denom_bytes, 2) if denom_bytes else 0.0
    comb_rebuilt_pct = round(100.0 * comb_rebuilt_b / denom_bytes, 2) if denom_bytes else 0.0

    return {
        "updated_at": datetime.now().strftime("%Y-%m-%d %H:%M:%S"),
        "total_bytes": denom_bytes,
        "combined_exact_bytes": comb_exact_b,
        "combined_rebuilt_bytes": comb_rebuilt_b,
        "combined_exact_pct": comb_exact_pct,
        "combined_rebuilt_pct": comb_rebuilt_pct,
        "workers": per_worker,
    }


def update_combined(root: Path = ROOT) -> dict:
    data = compute_combined(root)
    footer = f"Progress: {data['combined_rebuilt_pct']:.2f}% total | {data['combined_exact_pct']:.2f}% exact"
    lines = [
        footer,
        f"Combined Bytes: {data['combined_rebuilt_bytes']:,} / {data['total_bytes']:,} rebuilt ({data['combined_exact_bytes']:,} exact)",
        f"Updated: {data['updated_at']}",
    ]
    for w in data["workers"]:
        lines.append(
            f"- [{w['branch']}] {w['rebuilt_pct']:.2f}% total | {w['exact_pct']:.2f}% exact | {w['rebuilt_bytes']:,}B"
        )
    out_txt = root / "extracted" / "combined_progress.txt"
    out_json = root / "extracted" / "combined_progress.json"
    _atomic_write(out_txt, "\n".join(lines) + "\n")
    _atomic_write(out_json, json.dumps(data, indent=2) + "\n")
    return data


def main() -> int:
    data = update_combined(ROOT)
    print(f"Progress: {data['combined_rebuilt_pct']:.2f}% total | {data['combined_exact_pct']:.2f}% exact")
    for w in data["workers"]:
        print(f"  [{w['branch']}] {w['rebuilt_pct']:.2f}% total | {w['exact_pct']:.2f}% exact")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
