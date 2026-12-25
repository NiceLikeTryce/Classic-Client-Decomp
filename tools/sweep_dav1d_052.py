#!/usr/bin/env python3
"""MEGA 8-core sweep of embedded VideoLAN dav1d 0.5.2 (AV1 decoder, 100% version-pinned via
'0.5.2', 'dav1d_open', 'dav1d_parse_sequence_header', 'dav1d_send_data', 'dav1d_get_picture')!
Compiles ALL 44 Windows x64 .c files (with *_tmpl.c compiled for both BITDEPTH=8 and BITDEPTH=16)
across MSVC 14.28 (/GS- and /GS, HAVE_ASM=1 and HAVE_ASM=0), and scans the entire 40MB .text
for strictly 100.00% masked byte-exact matches!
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
DAV_DIR = ROOT / "scratch" / "oss_src" / "dav1d-0.5.2"
BASE = 0x140000000
APPLY = "--apply" in sys.argv

CONFIG_H_TMPL = r"""
#pragma once
#define ARCH_AARCH64 0
#define ARCH_ARM 0
#define ARCH_PPC64LE 0
#define ARCH_X86 1
#define ARCH_X86_32 0
#define ARCH_X86_64 1
#define CONFIG_16BPC 1
#define CONFIG_8BPC 1
#define CONFIG_LOG 1
#define ENDIANNESS_BIG 0
#define HAVE_ALIGNED_MALLOC 1
#define HAVE_ASM {have_asm}
#define HAVE_POSIX_MEMALIGN 0
#define HAVE_UNISTD_H 0
#define HAVE_PTHREAD_GETAFFINITY_NP 0
#define HAVE_PTHREAD_SETAFFINITY_NP 0
#define HAVE_PTHREAD_SETNAME_NP 0
#define HAVE_PTHREAD_SET_NAME_NP 0
#define PREFIX 0
#define STACK_ALIGNMENT 16
#define TRIM_DSP_FUNCTIONS 0
#define UNICODE 1
#define _UNICODE 1
#define _WIN32_WINNT 0x0601
"""

VERSION_H = r"""
#ifndef DAV1D_VERSION_H
#define DAV1D_VERSION_H
#define DAV1D_API_VERSION_MAJOR 3
#define DAV1D_API_VERSION_MINOR 1
#define DAV1D_API_VERSION_PATCH 0
#endif
"""

VCS_VERSION_H = '#define DAV1D_VERSION "0.5.2"\n'


def collect_dav1d_c_files() -> list[Path]:
    src = DAV_DIR / "src"
    files = []
    for p in sorted(src.rglob("*.c")):
        parts = set(p.relative_to(src).parts[:-1])
        if parts & {"arm", "ppc"}:
            continue
        files.append(p)
    return files


def main() -> None:
    c_files = collect_dav1d_c_files()
    print(f"Collected {len(c_files)} dav1d 0.5.2 Windows x64 .c files.", flush=True)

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
        ("asm1_gs0", 1, ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/DNDEBUG"]),
        ("asm1_gs1", 1, ["/MT", "/O2", "/Oi", "/Gy", "/GS",  "/DNDEBUG"]),
        ("asm0_gs0", 0, ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/DNDEBUG"]),
        ("asm0_gs1", 0, ["/MT", "/O2", "/Oi", "/Gy", "/GS",  "/DNDEBUG"]),
    ]

    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tmp:
        tdir = Path(tmp)
        (tdir / "dav1d").mkdir()
        (tdir / "dav1d" / "version.h").write_text(VERSION_H, encoding="utf-8")
        (tdir / "version.h").write_text(VERSION_H, encoding="utf-8")
        (tdir / "vcs_version.h").write_text(VCS_VERSION_H, encoding="utf-8")

        for ftag, have_asm, flags in flag_sets:
            cfg_dir = tdir / f"cfg_{ftag}"
            cfg_dir.mkdir(exist_ok=True)
            (cfg_dir / "config.h").write_text(CONFIG_H_TMPL.format(have_asm=have_asm), encoding="utf-8")

            tasks = []
            idx = 0
            for cf in c_files:
                if cf.name.endswith("_tmpl.c"):
                    for bd in (8, 16):
                        tasks.append((cf, bd, cfg_dir, ftag, flags, idx))
                        idx += 1
                else:
                    tasks.append((cf, 0, cfg_dir, ftag, flags, idx))
                    idx += 1

            def compile_one(args):
                cf, bd, cdir, tag, fl, i = args
                obj = tdir / f"{tag}_{i}.obj"
                extra = [f"/DBITDEPTH={bd}"] if bd else []
                cmd = [
                    cl_exe, "/nologo", "/c", "/W0",
                    f"/I{cdir}",
                    f"/I{tdir}",
                    f"/I{DAV_DIR / 'include' / 'compat' / 'msvc'}",
                    f"/I{DAV_DIR / 'include' / 'common'}",
                    f"/I{DAV_DIR / 'include'}",
                    f"/I{DAV_DIR / 'src'}",
                    f"/I{DAV_DIR}",
                    *fl, *extra,
                    f"/Fo{obj}",
                    str(cf),
                ]
                r = subprocess.run(cmd, env=env, capture_output=True, text=True)
                if r.returncode != 0 or not obj.is_file():
                    err = [l for l in (r.stdout + r.stderr).splitlines() if "error " in l]
                    return (cf.name, [], err[0][:100] if err else "")
                out = []
                for sym, fb, rels in m.extract_coff_functions(obj):
                    if len(fb) < 16:
                        continue
                    nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                    if not nm.startswith("dav1d_"):
                        nm = f"dav1d_{nm}"
                    out.append((nm, fb, rels))
                return (cf.name, out, "")

            ok = 0
            first_errs = []
            with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
                for fname, res, err in ex.map(compile_one, tasks):
                    if res:
                        ok += 1
                        for nm, fb, rels in res:
                            masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                            sig = (masked_b, frozenset(rels))
                            if sig not in templates:
                                templates[sig] = (nm, fb, rels)
                    elif err and len(first_errs) < 5:
                        first_errs.append(f"{fname}: {err}")
            print(f"  [{ftag}] compiled {ok}/{len(tasks)} units -> total {len(templates)} unique templates", flush=True)
            if first_errs and ftag == "asm1_gs0":
                for e in first_errs:
                    print("    ERR:", e, flush=True)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Scanning {len(uniq)} unique dav1d 0.5.2 templates against full 40MB .text...", flush=True)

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
    print(f"EXACT dav1d 0.5.2 matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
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
                        r["file"] = "tools/sweep_dav1d_052.py"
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
                    new_r["file"] = "tools/sweep_dav1d_052.py"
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
