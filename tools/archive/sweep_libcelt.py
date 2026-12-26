#!/usr/bin/env python3
"""MEGA sweep of embedded Xiph libcelt (0.7.1 / 0.11.1 / 0.11.3) in FMOD!
Discovered in .rdata: 'fmod4\\src\\fmod_codec_celt.cpp' + 'libcelt\\custom_support.h'.
Strictly 100.00% masked byte-exact (diffs=0) with atomic >=248,000-row CSV save."""
from __future__ import annotations

import bisect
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
BASE = 0x140000000
APPLY = "--apply" in sys.argv

VERSIONS = ["celt-0.11.2", "celt-0.11.0", "celt-0.10.0", "celt-0.9.1", "celt-0.8.1", "celt-0.11.3", "celt-0.11.1", "celt-0.7.1"]

SKIP_FILES = {"dump_modes.c", "testcelt.c", "static_modes_fixed.c", "static_modes_float.c"}


def main() -> None:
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
    templates: dict[str, tuple[str, bytes, set[int], str]] = {}

    flag_sets = [
        ("o2_flt",    ["/O2", "/Oi", "/Gy", "/GS-", "/DRESTRICT=__restrict", "/DCUSTOM_MODES"]),
        ("o2_fix",    ["/O2", "/Oi", "/Gy", "/GS-", "/DFIXED_POINT", "/DRESTRICT=__restrict", "/DCUSTOM_MODES"]),
        ("o2_pseudo", ["/O2", "/Oi", "/Gy", "/GS-", "/DPSEUDOSTACK", "/DRESTRICT=__restrict", "/DCUSTOM_MODES"]),
        ("o2_ov",     ["/O2", "/Oi", "/Gy", "/GS-", "/DOVERRIDE_CELT_ALLOC", "/DOVERRIDE_CELT_FREE", "/DRESTRICT=__restrict", "/DCUSTOM_MODES"]),
        ("o1_flt",    ["/O1", "/Oi", "/Gy", "/GS-", "/DRESTRICT=__restrict", "/DCUSTOM_MODES"]),
        ("o2_fast",   ["/O2", "/Oi", "/Gy", "/GS-", "/fp:fast", "/DRESTRICT=__restrict", "/DCUSTOM_MODES"]),
    ]

    with tempfile.TemporaryDirectory() as tdir:
        cfg_dir = Path(tdir) / "cfg"
        cfg_dir.mkdir()
        (cfg_dir / "config.h").write_text(
            '#pragma once\n'
            '#define inline __inline\n'
            '#define RESTRICT __restrict\n'
            '#define CELT_BUILD 1\n'
            '#define USE_ALLOCA 1\n'
            '#define _USE_MATH_DEFINES 1\n'
            '#include <math.h>\n'
            '#include <stdlib.h>\n'
            '#include <malloc.h>\n'
            '#pragma warning(disable: 4996 4244 4267 4018 4146 4305 4005 4554)\n',
            encoding="utf-8",
        )
        for ver in VERSIONS:
            vdir = OSS_DIR / ver / "libcelt"
            if not vdir.exists():
                continue
            cfiles = sorted(p for p in vdir.glob("*.c") if p.name not in SKIP_FILES)
            for ftag, flags in flag_sets:
                ok = 0
                for csrc in cfiles:
                    obj = Path(tdir) / f"{ver}_{ftag}_{csrc.stem}.obj"
                    cmd = [
                        cl_exe, "/nologo", "/c", "/TC",
                        *flags,
                        "/DHAVE_CONFIG_H",
                        "/DCELT_BUILD",
                        f"/I{cfg_dir}",
                        f"/I{vdir}",
                        str(csrc),
                        f"/Fo{obj}",
                    ]
                    r = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=tdir)
                    if r.returncode != 0:
                        continue
                    ok += 1
                    for sym, fb, rels in m.extract_coff_functions(obj):
                        if len(fb) < 16:
                            continue
                        vkey = f"{sym}|{len(fb)}|{fb[:8].hex()}"
                        if vkey not in templates:
                            templates[vkey] = (sym, fb, rels, f"{ver}/{ftag}/{csrc.name}")
                print(f"[{ver}/{ftag}] compiled {ok}/{len(cfiles)} files -> {len(templates)} unique templates", flush=True)

    # Scan full 40MB .text (skipping anti-tamper 0x140180000..0x1401b0000)
    hits: dict[int, tuple[int, str]] = {}
    for _, (sym, fb, rels, origin) in templates.items():
        best_pos, best_len, cur_pos, cur_len = 0, 0, 0, 0
        for k in range(min(len(fb), 64)):
            if k in rels:
                if cur_len > best_len:
                    best_pos, best_len = cur_pos, cur_len
                cur_len = 0
                cur_pos = k + 1
            else:
                cur_len += 1
        if cur_len > best_len:
            best_pos, best_len = cur_pos, cur_len
        if best_len < 6:
            continue
        anchor = fb[best_pos : best_pos + min(best_len, 16)]
        pos = 0
        while True:
            idx = td.find(anchor, pos)
            if idx < 0:
                break
            pos = idx + 1
            st = idx - best_pos
            if st < 0 or st + len(fb) > len(td):
                continue
            a = BASE + tva + st
            if a % 16 != 0 or 0x140180000 <= a < 0x1401B0000:
                continue
            if a in hits and hits[a][0] >= len(fb):
                continue
            if ov(a, a + len(fb)):
                continue
            if all(k in rels or td[st + k] == fb[k] for k in range(len(fb))):
                hits[a] = (len(fb), f"celt_{sym.lstrip('_')}_{a:x}")

    tot_b = sum(v[0] for v in hits.values())
    print(f"\nEXACT libcelt matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for a, (sz, nm) in sorted(hits.items(), key=lambda kv: -kv[1][0])[:30]:
        print(f"  0x{a:x} {sz:5d}B  {nm}")

    if APPLY and hits:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            rdr = csv.DictReader(f)
            fields = rdr.fieldnames
            rows = list(rdr)
        by_a = {int(r["address"], 16): r for r in rows}
        for a, (sz, nm) in hits.items():
            if a in by_a:
                r = by_a[a]
                r["status"] = "matched"
                r["size"] = str(sz)
                r["name"] = nm
                r["unit"] = "src/third_party/libcelt.c"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/third_party/libcelt.c",
                    "unwind_rva": "",
                })
        rows.sort(key=lambda r: int(r["address"], 16))
        assert len(rows) >= 248000
        tmp = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fields)
            w.writeheader()
            w.writerows(rows)
        tmp.replace(CSV_PATH)
        print(f"WROTE CSV safely: +{len(hits)} funcs, +{tot_b:,}B", flush=True)


if __name__ == "__main__":
    main()
