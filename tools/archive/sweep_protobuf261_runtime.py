#!/usr/bin/env python3
"""MEGA 8-core sweep of embedded Google protobuf 2.6.1 FULL C++ runtime (33 .cc files -> 0x142200000..0x142265000)!
Compiles all protobuf-2.6.1 runtime .cc files with MSVC 14.28 (/GS- and /GS, /EHs-c- and /EHsc, /Ob1)
and scans the entire 40MB .text for strictly 100.00% masked byte-exact matches!
Atomic >=248,000-row CSV save."""
from __future__ import annotations

import bisect
import concurrent.futures
import csv
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
PB_ROOT = ROOT / "scratch" / "oss_src" / "protobuf-2.6.1"
PB_SRC = PB_ROOT / "src"
PB_WIN = PB_ROOT / "_win_build"
BASE = 0x140000000
APPLY = "--apply" in sys.argv


def main() -> None:
    pb = PB_SRC / "google" / "protobuf"
    cc_files = [
        p for p in sorted(pb.rglob("*.cc"))
        if "compiler" not in p.parts
        and "testing" not in p.parts
        and "unittest" not in p.name
        and "_test" not in p.name
        and "test_util" not in p.name
        and "x86_gcc" not in p.name
        and "gzip_stream" not in p.name
    ]
    print(f"Sweeping ALL {len(cc_files)} protobuf-2.6.1 runtime .cc files.", flush=True)

    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    matched_ranges = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_ranges.append((a, a + int(r["size"])))
    matched_ranges.sort()
    ms = [x for x, _ in matched_ranges]

    def ov(a: int, b: int) -> bool:
        i = bisect.bisect_right(ms, a)
        return (i > 0 and matched_ranges[i - 1][1] > a) or (i < len(matched_ranges) and matched_ranges[i][0] < b)

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    flag_sets = [
        ("gs0_noeh", ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS"]),
        ("gs1_noeh", ["/MT", "/O2", "/Oi", "/Gy", "/GS",  "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS"]),
        ("gs0_eh",   ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS"]),
        ("gs1_eh",   ["/MT", "/O2", "/Oi", "/Gy", "/GS",  "/EHsc", "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS"]),
        ("ob1_noeh", ["/MT", "/O2", "/Ob1", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS"]),
    ]

    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tmp:
        tdir = Path(tmp)

        def compile_one(args):
            cc, ftag, flags, idx = args
            obj = tdir / f"{ftag}_{idx}.obj"
            cmd = [
                cl_exe, "/nologo", "/c", "/W0",
                f"/I{PB_SRC}", f"/I{PB_WIN}",
                *flags,
                f"/Fo{obj}",
                str(cc),
            ]
            r = subprocess.run(cmd, env=env, capture_output=True, text=True)
            if r.returncode != 0 or not obj.is_file():
                return []
            out = []
            for sym, fb, rels in m.extract_coff_functions(obj):
                if len(fb) < 16 or "std@@" in sym or "__security" in sym:
                    continue
                nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                out.append((nm, fb, rels))
            return out

        for ftag, flags in flag_sets:
            before = len(templates)
            ok_cnt = 0
            tasks = [(cc, ftag, flags, i) for i, cc in enumerate(cc_files)]
            with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
                for res in ex.map(compile_one, tasks):
                    if res:
                        ok_cnt += 1
                        for nm, fb, rels in res:
                            masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                            sig = (masked_b, frozenset(rels))
                            if sig not in templates:
                                templates[sig] = (nm, fb, rels)
            print(f"  [{ftag}] {ok_cnt}/{len(cc_files)} .cc -> +{len(templates) - before} templates (total {len(templates)})", flush=True)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Scanning {len(uniq)} unique protobuf-2.6.1 runtime templates against full 40MB .text...", flush=True)

    hits: list[tuple[int, int, str]] = []
    claimed: list[tuple[int, int]] = []
    claimed_starts: list[int] = []

    def ov_claimed(a: int, b: int) -> bool:
        i = bisect.bisect_right(claimed_starts, a)
        return (i > 0 and claimed[i - 1][1] > a) or (i < len(claimed) and claimed[i][0] < b)

    def add_claimed(a: int, b: int) -> None:
        i = bisect.bisect_left(claimed_starts, a)
        claimed_starts.insert(i, a)
        claimed.insert(i, (a, b))

    for nm, fb, rels in uniq:
        sz = len(fb)
        best_s, best_l, cur_s = 0, 0, 0
        for k in range(sz + 1):
            if k == sz or k in rels:
                if k - cur_s > best_l:
                    best_s, best_l = cur_s, k - cur_s
                cur_s = k + 1
        if best_l < 6:
            continue
        anchor = fb[best_s : best_s + min(best_l, 24)]
        pos = 0
        while True:
            idx = td.find(anchor, pos)
            if idx == -1:
                break
            pos = idx + 1
            fstart = idx - best_s
            if fstart < 0 or fstart + sz > len(td):
                continue
            va = BASE + tva + fstart
            if ov(va, va + sz) or ov_claimed(va, va + sz):
                continue
            chunk = td[fstart : fstart + sz]
            ok = True
            for k in range(sz):
                if k not in rels and chunk[k] != fb[k]:
                    ok = False
                    break
            if ok:
                add_claimed(va, va + sz)
                hits.append((va, sz, nm))

    hits.sort()
    tot_b = sum(s for _, s, _ in hits)
    print(f"EXACT protobuf-2.6.1 runtime matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for va, sz, lbl in sorted(hits, key=lambda x: -x[1])[:40]:
        print(f"  0x{va:x}  {sz:5d}B  {lbl}")
    if len(hits) > 40:
        print(f"  ... ({len(hits) - 40} more)")

    if APPLY and hits:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            reader = csv.DictReader(f)
            fieldnames = list(reader.fieldnames or [])
            rows = list(reader)
        by_addr = {int(r["address"], 16): r for r in rows}
        added = 0
        updated = 0
        for va, sz, lbl in hits:
            if va in by_addr:
                r = by_addr[va]
                if r["status"] != "matched":
                    r["size"] = str(sz)
                    r["status"] = "matched"
                    if "file" in fieldnames:
                        r["file"] = "tools/sweep_protobuf261_runtime.py"
                    if not r.get("name") or r["name"].startswith("sub_"):
                        r["name"] = lbl
                    updated += 1
            else:
                new_r = {k: "" for k in fieldnames}
                new_r["address"] = f"0x{va:x}"
                new_r["size"] = str(sz)
                new_r["name"] = lbl
                new_r["status"] = "matched"
                if "file" in fieldnames:
                    new_r["file"] = "tools/sweep_protobuf261_runtime.py"
                rows.append(new_r)
                by_addr[va] = new_r
                added += 1
        assert len(rows) >= 248000, f"Row guard failed: {len(rows)}"
        tmp_csv = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp_csv, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        tmp_csv.replace(CSV_PATH)
        print(f"WROTE CSV safely: updated={updated}, added={added}, total=+{len(hits)} funcs (+{tot_b:,}B)")


if __name__ == "__main__":
    main()
