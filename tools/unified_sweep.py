#!/usr/bin/env python3
"""Unified high-yield decomp scanner & parallel sweeper coordinator.

Replaces the habit of spawning endless tiny throwaway scripts by:
1. Ranking the highest-ROI jackpots (Lua Event Dispatch, WowClientDB2 getters,
   SmallVec, Protobuf descriptors, RTTI virtual methods, third-party neighborhoods,
   and top repeating unmatched .text prologues across the entire 40MB binary).
2. Running existing dry-run sweepers in parallel across CPU cores to find any
   instant free matches before writing new code.
"""
from __future__ import annotations

import argparse
import concurrent.futures
import csv
import json
import subprocess
import sys
from collections import Counter, defaultdict
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
PROTO_INDEX = ROOT / "extracted" / "proto_index.json"
RTTI_INDEX = ROOT / "extracted" / "rtti_classes.json"
LIB_INDEX = ROOT / "extracted" / "third_party_map.json"
FUZZY_INDEX = ROOT / "extracted" / "fuzzy_families.json"
DRAINED_PATH = ROOT / "scratch" / "drained_sweepers.json"


def scan_prologue_jackpots(top_n: int = 15, min_size: int = 40) -> list[tuple[int, int, str, int, str]]:
    """Find the biggest unmatched byte clusters grouped by 12-byte prologue signature."""
    exe = match_mod.find_unpacked_exe()
    if not exe:
        return []
    pe = pefile.PE(str(exe), fast_load=True)
    img_base = 0x140000000
    raw = exe.read_bytes()
    text_sec = next((s for s in pe.sections if s.Characteristics & 0x20000000), None)
    if text_sec is None:
        return []
    t_va = img_base + text_sec.VirtualAddress
    t_off = text_sec.PointerToRawData
    t_end = t_va + text_sec.SizeOfRawData

    sig_bytes: Counter[bytes] = Counter()
    sig_counts: Counter[bytes] = Counter()
    sig_sample: dict[bytes, tuple[int, str]] = {}

    from func_cache import ensure_cache
    conn = ensure_cache()
    for va, addr_hex, sz in conn.execute(
        "SELECT address, address_hex, size FROM functions WHERE status != 'matched' AND size >= ?",
        (min_size,),
    ):
        if not (t_va <= va and va + 12 <= t_end):
            continue
        off = t_off + (va - t_va)
        head = raw[off : off + 12]
        sig_bytes[head] += sz
        sig_counts[head] += 1
        if head not in sig_sample:
            sig_sample[head] = (sz, addr_hex)

    ranked = []
    for head, total_b in sig_bytes.most_common(top_n):
        cnt = sig_counts[head]
        if cnt < 5:
            continue
        ssz, saddr = sig_sample[head]
        ranked.append((total_b, cnt, head.hex(), ssz, saddr))
    return ranked


def dry_run_sweeper(script: Path) -> tuple[str, int, str]:
    try:
        res = subprocess.run(
            [sys.executable, str(script)],
            cwd=str(ROOT),
            capture_output=True,
            text=True,
            timeout=45,
        )
        out = (res.stdout or "").strip().splitlines()
        summary = " | ".join(out[-2:]) if out else "(no output)"
        return (script.name, res.returncode, summary[:160])
    except Exception as exc:
        return (script.name, -1, f"error: {exc}")


def main() -> None:
    ap = argparse.ArgumentParser(description="Unified Classic Decomp jackpot scanner & parallel sweeper runner.")
    ap.add_argument("--top", type=int, default=12, help="Top prologue clusters to print (default: 12)")
    ap.add_argument("--min-size", type=int, default=64, help="Minimum function size for jackpot scan (default: 64)")
    ap.add_argument("--dry-run-glob", help="Run matching tools/sweep_*.py scripts in parallel (dry-run only)")
    ap.add_argument("--workers", type=int, default=4, help="Parallel worker threads for --dry-run-glob")
    args = ap.parse_args()

    print("=== UNIFIED JACKPOT BRIEF ===")
    if PROTO_INDEX.exists():
        pi = json.loads(PROTO_INDEX.read_text(encoding="utf-8"))
        print(f"  Protos extracted : {pi['proto_files']} .proto files ({pi['total_messages']} messages, {pi['total_services']} services)")
    if RTTI_INDEX.exists():
        ri = json.loads(RTTI_INDEX.read_text(encoding="utf-8"))
        print(
            f"  RTTI recovered   : {ri['type_descriptors_total']} classes, {ri['vtables_found']} vtables, "
            f"{ri['unique_virtual_methods']} vmethods ({ri['unmatched_vmethod_bytes']:,}B unmatched)"
        )
    if LIB_INDEX.exists():
        li = json.loads(LIB_INDEX.read_text(encoding="utf-8"))
        top_libs = sorted(
            li["libraries"].items(),
            key=lambda kv: kv[1]["cluster_neighborhood_unmatched_bytes"],
            reverse=True,
        )[:5]
        print("  Third-party map  :", ", ".join(f"{k}={v['cluster_neighborhood_unmatched_bytes'] // 1024:,}KB" for k, v in top_libs))

    print(f"\n=== TOP UNMATCHED 12-BYTE PROLOGUE CLUSTERS (>= {args.min_size}B) ===")
    for total_b, cnt, hx, ssz, saddr in scan_prologue_jackpots(args.top, args.min_size):
        print(f"  {total_b:9,d}B  ({cnt:5,d} funcs, sample={saddr} {ssz}B)  sig={hx}")

    if FUZZY_INDEX.exists():
        fi = json.loads(FUZZY_INDEX.read_text(encoding="utf-8"))
        print("\n=== TOP UNTOUCHED FUZZY CALL-SEQUENCE MEGA-FAMILIES (DO THESE BEFORE OLD SWEEPERS!) ===")
        for fam in fi.get("call_sequence_families", [])[:8]:
            print(
                f"  {fam['total_bytes']:9,d}B  ({fam['count']:4d} funcs, {fam['min_size']}..{fam['max_size']}B)  "
                f"sample={fam['sample_address']} ({fam['sample_size']}B)"
            )

    if args.dry_run_glob:
        drained: set[str] = set()
        if DRAINED_PATH.is_file():
            try:
                drained = set(json.loads(DRAINED_PATH.read_text(encoding="utf-8")))
            except Exception:
                drained = set()
        scripts = [s for s in sorted((ROOT / "tools").glob(args.dry_run_glob)) if s.name not in drained]
        print(f"\n=== PARALLEL DRY-RUN ({len(scripts)} active scripts, skipped {len(drained)} drained, {args.workers} workers) ===")
        newly_drained = set(drained)
        with concurrent.futures.ThreadPoolExecutor(max_workers=args.workers) as pool:
            for name, rc, msg in pool.map(dry_run_sweeper, scripts):
                print(f"  [{rc:2d}] {name:<28s}  {msg}")
                if rc == 0 and any(tok in msg for tok in ("0 exact", "0/0", "(0B)", "(0 bytes", "Found 0")):
                    newly_drained.add(name)
        DRAINED_PATH.parent.mkdir(parents=True, exist_ok=True)
        DRAINED_PATH.write_text(json.dumps(sorted(newly_drained), indent=2), encoding="utf-8")


if __name__ == "__main__":
    main()
