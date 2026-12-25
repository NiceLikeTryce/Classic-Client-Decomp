#!/usr/bin/env python3
"""MEGA 8-core sweep of Dear ImGui 1.84 WIP docking extras & config variants:
- misc/freetype/imgui_freetype.cpp (with FreeType 2.10.4 headers!)
- backends/imgui_impl_win32.cpp, imgui_impl_dx11.cpp, imgui_impl_dx12.cpp
- core imgui*.cpp with IMGUI_ENABLE_FREETYPE, IMGUI_USE_WCHAR32, /fp:fast, /Ob1, /O1
Strictly 100.00% masked byte-exact (diffs=0) with atomic >=248,000-row CSV save."""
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
OSS_DIR = ROOT / "scratch" / "oss_src"
FT_INC = OSS_DIR / "freetype-2.10.4" / "include"
BASE = 0x140000000
APPLY = "--apply" in sys.argv


def main() -> None:
    imgui_dirs = sorted(p for p in OSS_DIR.glob("imgui-*") if p.is_dir())
    print(f"Sweeping ImGui extras across {len(imgui_dirs)} imgui dirs.", flush=True)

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
        ("ft_gs0",  ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/DNDEBUG", "/DIMGUI_ENABLE_FREETYPE"]),
        ("ft_fp",   ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/fp:fast", "/std:c++17", "/DNDEBUG", "/DIMGUI_ENABLE_FREETYPE"]),
        ("w32_gs0", ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/DNDEBUG", "/DIMGUI_USE_WCHAR32"]),
        ("ob1_gs0", ["/MT", "/O2", "/Ob1", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/DNDEBUG"]),
        ("o1_gs0",  ["/MT", "/O1", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/DNDEBUG"]),
    ]

    rel_files = [
        "imgui.cpp", "imgui_draw.cpp", "imgui_tables.cpp", "imgui_widgets.cpp", "imgui_demo.cpp",
        "misc/freetype/imgui_freetype.cpp",
        "backends/imgui_impl_win32.cpp",
        "backends/imgui_impl_dx11.cpp",
        "backends/imgui_impl_dx12.cpp",
    ]

    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tmp:
        tdir = Path(tmp)

        def compile_one(args):
            idir, rel, ftag, flags, idx = args
            src = idir / rel
            if not src.is_file():
                return []
            obj = tdir / f"{ftag}_{idx}.obj"
            cmd = [
                cl_exe, "/nologo", "/c", "/W0",
                f"/I{idir}",
                f"/I{idir / 'backends'}",
                f"/I{FT_INC}",
                *flags,
                f"/Fo{obj}",
                str(src),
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
            tasks = []
            idx = 0
            for idir in imgui_dirs:
                for rel in rel_files:
                    tasks.append((idir, rel, ftag, flags, idx))
                    idx += 1
            with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
                for res in ex.map(compile_one, tasks):
                    for nm, fb, rels in res:
                        masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                        sig = (masked_b, frozenset(rels))
                        if sig not in templates:
                            templates[sig] = (nm, fb, rels)
            print(f"  [{ftag}] +{len(templates) - before} templates (total {len(templates)})", flush=True)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Scanning {len(uniq)} unique ImGui extra templates against full 40MB .text...", flush=True)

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
    print(f"EXACT ImGui extras matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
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
                        r["file"] = "tools/sweep_imgui_extras.py"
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
                    new_r["file"] = "tools/sweep_imgui_extras.py"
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
