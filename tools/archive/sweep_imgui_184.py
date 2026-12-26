#!/usr/bin/env python3
"""Download official Dear ImGui (1.84 WIP docking!), compile core C++ units
with cached MSVC 14.28.29910, and scan the entire 40MB .text for 100.00%
masked byte-exact non-overlapping matches."""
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
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000

TAG = sys.argv[1] if len(sys.argv) > 1 else "v1.84"
APPLY = "--apply" in sys.argv
if len(TAG) >= 7 and all(c in "0123456789abcdef" for c in TAG.lower()):
    URL = f"https://github.com/ocornut/imgui/archive/{TAG}.tar.gz"
else:
    URL = f"https://github.com/ocornut/imgui/archive/refs/tags/{TAG}.tar.gz"


def ensure_imgui(tag: str) -> Path:
    OSS_DIR.mkdir(parents=True, exist_ok=True)
    name = tag.lstrip("v")
    for cand in list(OSS_DIR.glob(f"imgui-{name}*")) + [OSS_DIR / f"imgui-{tag}"]:
        if cand.is_dir():
            return cand
    tgz = OSS_DIR / f"imgui-{tag}.tar.gz"
    if not tgz.is_file():
        print(f"Downloading Dear ImGui {tag} from {URL}...")
        req = urllib.request.Request(URL, headers={"User-Agent": "Mozilla/5.0"})
        with urllib.request.urlopen(req, timeout=60) as resp, open(tgz, "wb") as f:
            shutil.copyfileobj(resp, f)
    print(f"Extracting imgui-{tag}.tar.gz...")
    with tarfile.open(tgz, "r:gz") as tf:
        tf.extractall(OSS_DIR, filter="data")
    for cand in list(OSS_DIR.glob(f"imgui-{name}*")) + [OSS_DIR / f"imgui-{tag}"]:
        if cand.is_dir():
            return cand
    raise SystemExit(f"Could not locate extracted imgui dir for {tag}")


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
    d = ensure_imgui(TAG)
    cpp_files = [
        d / fn for fn in ["imgui.cpp", "imgui_draw.cpp", "imgui_tables.cpp", "imgui_widgets.cpp", "imgui_demo.cpp"]
        if (d / fn).is_file()
    ]
    print(f"Found {len(cpp_files)} ImGui C++ units in {d}")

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
        if i >= 0 and matched_ranges[i][1] > a:
            return True
        if i + 1 < len(matched_ranges) and matched_ranges[i + 1][0] < b:
            return True
        return False

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    base_flags = [
        "/nologo", "/c", "/O2", "/Oi", "/Gy",
        "/std:c++17", "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS",
        f"/I{d}",
    ]

    def compile_one(args):
        cf, extra, out_dir = args
        tag = "_".join(x.lstrip("/").replace(":", "") for x in extra)
        obj = out_dir / f"{cf.stem}_{tag}.obj"
        cmd = [cl_exe] + base_flags + list(extra) + [str(cf), f"/Fo{obj}"]
        r = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=str(out_dir))
        if r.returncode != 0 or not obj.is_file():
            return (0, [], r.stderr or r.stdout)
        out = []
        for sym, fb, rels in m.extract_coff_functions(obj):
            if len(fb) >= 16:
                out.append((cf.name, sym, tag, fb, rels))
        return (1, out, "")

    compiled = []
    ok_units = 0
    variants = [
        ("/GS", "/EHsc", "/fp:fast"),
        ("/GS-", "/EHsc", "/fp:fast"),
        ("/GS", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/fp:fast"),
        ("/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/fp:fast"),
    ]
    with tempfile.TemporaryDirectory() as tdir:
        out_dir = Path(tdir)
        jobs = [(cf, ex, out_dir) for cf in cpp_files for ex in variants]
        with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
            for ok, out, err in ex.map(compile_one, jobs):
                ok_units += ok
                compiled.extend(out)
                if not ok and err:
                    print("ERR:", err.strip().splitlines()[:3])

    print(f"Compiled {ok_units}/{len(cpp_files)*len(variants)} units -> {len(compiled)} candidate functions")

    hits = {}
    for fname, sym, gs, fb, rels in compiled:
        anc = find_anchor(fb, rels)
        if anc is None:
            continue
        aoff, abytes = anc
        pos = 0
        flen = len(fb)
        while True:
            idx = td.find(abytes, pos)
            if idx == -1:
                break
            pos = idx + 1
            start = idx - aoff
            if start < 0 or start + flen > len(td):
                continue
            ok = True
            for i in range(flen):
                if i not in rels and td[start + i] != fb[i]:
                    ok = False
                    break
            if not ok:
                continue
            va = BASE + tva + start
            if ov(va, flen):
                continue
            prev = hits.get(va)
            if prev is None or flen > prev[0]:
                hits[va] = (flen, fname, sym, gs)

    chosen = []
    used = []
    for va, (flen, fname, sym, gs) in sorted(hits.items(), key=lambda kv: (-kv[1][0], kv[0])):
        b = va + flen
        if not any(va < ub and b > ua for ua, ub in used):
            used.append((va, b))
            chosen.append((va, flen, fname, sym, gs))

    total_b = sum(x[1] for x in chosen)
    print(f"IMGUI {TAG} STRICT EXACT HITS: {len(chosen)} functions, {total_b:,} bytes")
    for va, flen, fname, sym, gs in chosen[:20]:
        print(f"  0x{va:x}  {flen:5d}B  {fname} :: {sym[:60]} ({gs})")

    if not APPLY or not chosen:
        return

    rows = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            rows.append(r)

    chosen_map = {va: (flen, fname, sym, gs) for va, flen, fname, sym, gs in chosen}
    chosen_ranges = sorted((va, va + flen, va) for va, flen, _, _, _ in chosen)
    c_starts = [x[0] for x in chosen_ranges]

    def covering(a: int, sz: int):
        b = a + sz
        i = bisect.bisect_right(c_starts, a) - 1
        if i >= 0 and chosen_ranges[i][1] > a:
            return chosen_ranges[i][2]
        if i + 1 < len(chosen_ranges) and chosen_ranges[i + 1][0] < b:
            return chosen_ranges[i + 1][2]
        return None

    new_rows = []
    inserted = set()
    replaced_cnt = 0
    for r in rows:
        a = int(r["address"], 16)
        sz = int(r["size"])
        cov = covering(a, sz)
        if cov is not None and r["status"] != "matched":
            if cov not in inserted:
                flen, fname, sym, _ = chosen_map[cov]
                nr = dict(r)
                nr["address"] = f"0x{cov:016x}"
                nr["size"] = str(flen)
                nr["name"] = sym
                nr["status"] = "matched"
                if "module" in nr:
                    nr["module"] = fname
                new_rows.append(nr)
                inserted.add(cov)
            replaced_cnt += 1
            continue
        new_rows.append(r)

    for va, flen, fname, sym, _ in chosen:
        if va not in inserted:
            nr = {k: "" for k in fieldnames}
            nr["address"] = f"0x{va:016x}"
            nr["size"] = str(flen)
            nr["name"] = sym
            nr["status"] = "matched"
            if "module" in nr:
                nr["module"] = fname
            new_rows.append(nr)
            inserted.add(va)

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Applied {len(inserted)} exact ImGui {TAG} rows (replaced {replaced_cnt} unmatched rows)")


if __name__ == "__main__":
    main()
