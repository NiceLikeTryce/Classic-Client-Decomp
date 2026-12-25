#!/usr/bin/env python3
"""Download official expat 1.95.5 (exact version string 'expat_1.95.5' detected
inside WowClassic.exe!), compile lib/*.c in parallel with cached MSVC 14.28.29910,
and scan the entire 40MB .text for 100.00% masked byte-exact non-overlapping matches."""
from __future__ import annotations

import bisect
import concurrent.futures
import csv
import shutil
import subprocess
import sys
import tarfile
import tempfile
import urllib.request
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402

OSS_DIR = ROOT / "scratch" / "oss_src"
URLS = [
    "https://github.com/libexpat/libexpat/archive/refs/tags/R_1_95_5.tar.gz",
]
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000


def ensure_expat() -> Path:
    OSS_DIR.mkdir(parents=True, exist_ok=True)
    for cand in [OSS_DIR / "libexpat-R_1_95_5" / "expat" / "lib", OSS_DIR / "libexpat-R_1_95_5" / "lib"]:
        if cand.is_dir():
            return cand
    tgz = OSS_DIR / "expat-1.95.5.tar.gz"
    if not tgz.is_file():
        print(f"Downloading expat 1.95.5 from {URLS[0]}...")
        req = urllib.request.Request(URLS[0], headers={"User-Agent": "Mozilla/5.0"})
        with urllib.request.urlopen(req, timeout=30) as resp, open(tgz, "wb") as f:
            shutil.copyfileobj(resp, f)
    print("Extracting expat-1.95.5.tar.gz...")
    with tarfile.open(tgz, "r:gz") as tf:
        tf.extractall(OSS_DIR, filter="data")
    for cand in [OSS_DIR / "libexpat-R_1_95_5" / "expat" / "lib", OSS_DIR / "libexpat-R_1_95_5" / "lib"]:
        if cand.is_dir():
            return cand
    raise SystemExit("Could not locate expat lib dir after extract")


def find_anchor(fn_bytes: bytes, relocs: set[int], min_len: int = 12):
    best_off, best_len, cur_off, cur_len = -1, 0, 0, 0
    for i in range(len(fn_bytes)):
        if i in relocs:
            cur_len = 0
            cur_off = i + 1
        else:
            if cur_len == 0:
                cur_off = i
            cur_len += 1
            if cur_len > best_len:
                best_len, best_off = cur_len, cur_off
                if best_len >= 16:
                    return best_off, fn_bytes[best_off : best_off + 16]
    if best_len >= min_len:
        return best_off, fn_bytes[best_off : best_off + best_len]
    return None


def main() -> None:
    d = ensure_expat()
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

    def ov(a: int, sz: int) -> bool:
        b = a + sz
        i = bisect.bisect_right(ms, a) - 1
        if i >= 0 and matched_ranges[i][1] > a: return True
        if i + 1 < len(matched_ranges) and matched_ranges[i + 1][0] < b: return True
        return False

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    c_files = sorted(d.glob("*.c"))
    base_flags = [
        "/nologo", "/c", "/O2", "/Oi", "/Gy",
        "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS",
        "/DCOMPILED_FROM_DSP", "/DXML_STATIC",
        f"/I{d}",
    ]

    def compile_one(args):
        cf, gs, out_dir = args
        tag = "gs" if gs == "/GS" else "nogs"
        obj = out_dir / f"{cf.stem}_{tag}.obj"
        cmd = [cl_exe] + base_flags + [gs, str(cf), f"/Fo{obj}"]
        r = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=str(out_dir))
        if r.returncode != 0 or not obj.is_file():
            return (0, [])
        out = []
        for sym, fb, rels in m.extract_coff_functions(obj):
            if len(fb) >= 16:
                out.append((cf.name, sym, gs, fb, rels))
        return (1, out)

    compiled = []
    ok_units = 0
    with tempfile.TemporaryDirectory() as tdir:
        out_dir = Path(tdir)
        jobs = [(cf, gs, out_dir) for cf in c_files for gs in ("/GS-", "/GS")]
        with concurrent.futures.ThreadPoolExecutor(max_workers=8) as pool:
            for ok, res in pool.map(compile_one, jobs):
                ok_units += ok
                compiled.extend(res)

    print(f"Compiled {ok_units}/{len(c_files)*2} expat 1.95.5 unit variants -> {len(compiled)} functions.")

    hits = {}
    accepted = []

    def ov_acc(a: int, b: int) -> bool:
        for x, y in accepted:
            if y <= a: continue
            if x >= b: break
            return True
        return False

    for cf, sym, gs, fb, rels in compiled:
        anc = find_anchor(fb, rels, 12)
        if not anc:
            continue
        a_off, a_bytes = anc
        pos = 0
        while True:
            idx = td.find(a_bytes, pos)
            if idx < 0: break
            start = idx - a_off
            if start >= 0 and start + len(fb) <= len(td):
                va = BASE + tva + start
                if va not in hits and not ov(va, len(fb)) and not ov_acc(va, va + len(fb)):
                    if all(i in rels or td[start + i] == fb[i] for i in range(len(fb))):
                        hits[va] = (len(fb), f"third_party/expat-1.95.5/{cf}", sym)
                        accepted.append((va, va + len(fb)))
                        accepted.sort()
            pos = idx + 1

    tot_b = sum(s for s, _, _ in hits.values())
    print(f"\nSTRICT 100.00% EXACT EXPAT 1.95.5 HITS: {len(hits)} funcs ({tot_b:,}B)!")
    if not hits:
        return

    rows = []
    fieldnames = None
    removed_unm = 0
    v_sorted = sorted((va, va + sz) for va, (sz, _, _) in hits.items())

    def ov_v(a: int, b: int) -> bool:
        for x, y in v_sorted:
            if y <= a: continue
            if x >= b: break
            return True
        return False

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            a = int(r["address"], 16)
            sz = int(r["size"])
            if r["status"] != "matched" and ov_v(a, a + sz):
                removed_unm += 1
                continue
            rows.append(r)

    for va in sorted(hits):
        sz, unit, sym = hits[va]
        rows.append({
            "address": f"0x{va:016x}",
            "rva": f"0x{va - BASE:08x}",
            "size": str(sz),
            "name": f"{sym}_{va:x}",
            "status": "matched",
            "unit": unit,
            "unwind_rva": "",
        })
    rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)
    print(f"Updated {CSV_PATH.name}: +{len(hits)} matched ({tot_b:,}B), -{removed_unm} overlapping unmatched rows removed.")


if __name__ == "__main__":
    main()
