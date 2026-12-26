#!/usr/bin/env python3
"""MEGA sweep of embedded Xiph reference libFLAC 1.2.1 (20070917) in FMOD!
Discovered exact version marker in .rdata: 'reference libFLAC 1.2.1 20070917'.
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
FLAC_DIR = ROOT / "scratch" / "oss_src" / "flac-1.2.1"
BASE = 0x140000000
APPLY = "--apply" in sys.argv

# Pure decoder + shared C sources (skip ogg_* unless present, include all safe ones!)
C_FILES = [
    "bitmath.c",
    "bitreader.c",
    "crc.c",
    "fixed.c",
    "float.c",
    "format.c",
    "lpc.c",
    "md5.c",
    "memory.c",
    "stream_decoder.c",
    "cpu.c",
    "window.c",
    "bitwriter.c",
    "metadata_object.c",
    "metadata_iterators.c",
    "stream_encoder.c",
    "stream_encoder_framing.c",
]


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

    # Create minimal config.h for MSVC x64
    inc_root = FLAC_DIR / "include"
    inc_priv = FLAC_DIR / "src" / "libFLAC" / "include"

    # Build a fast index of 8-byte anchors from all compiled functions across flag combos
    cl_exe, env = msvc_env.get_msvc_env("14.28")
    templates: dict[str, tuple[bytes, set[int], str]] = {}

    flag_sets = [
        ("o2", ["/O2", "/Oi", "/Gy", "/GS-"]),
        ("o2_ob1", ["/O2", "/Ob1", "/Oi", "/Gy", "/GS-"]),
        ("o2_ob0", ["/O2", "/Ob0", "/Oi", "/Gy", "/GS-"]),
        ("o2_nooi", ["/O2", "/Gy", "/GS-"]),
        ("o2_int", ["/O2", "/Oi", "/Gy", "/GS-", "/DFLAC__INTEGER_ONLY_LIBRARY", "/DFLAC__NO_ASM"]),
        ("o1", ["/O1", "/Oi", "/Gy", "/GS-"]),
    ]

    with tempfile.TemporaryDirectory() as tdir:
        cfg_dir = Path(tdir) / "cfg"
        cfg_dir.mkdir()
        (cfg_dir / "config.h").write_text(
            '#pragma once\n'
            '#define PACKAGE_VERSION "1.2.1"\n'
            '#define VERSION "1.2.1"\n'
            '#define FLAC__NO_ASM 1\n'
            '#define FLAC__ALIGN_MALLOC_DATA 1\n'
            '#define HAVE_STDINT_H 1\n'
            '#define HAVE_INTTYPES_H 1\n'
            '#define FLAC__SYS_TYPES_H 1\n'
            '#define inline __inline\n'
            '#define FLAC__inline __inline\n'
            '#define restrict __restrict\n'
            '#define SIZEOF_OFF_T 8\n'
            '#define SIZEOF_VOIDP 8\n'
            '#include <stddef.h>\n'
            '#include <sys/types.h>\n'
            '#include <stdint.h>\n'
            '#include <stdlib.h>\n'
            '#define HAVE_BSWAP32 0\n'
            '#define FLAC__HAS_OGG 0\n'
            '#pragma warning(disable: 4996 4244 4267 4018 4146 4305 4005)\n',
            encoding="utf-8",
        )
        # Provide stub unistd.h if needed
        (cfg_dir / "unistd.h").write_text("#pragma once\n#include <io.h>\n", encoding="utf-8")

        for ftag, flags in flag_sets:
            compiled = 0
            for cfile in C_FILES:
                src = FLAC_DIR / "src" / "libFLAC" / cfile
                if not src.exists():
                    continue
                obj = Path(tdir) / f"{ftag}_{cfile}.obj"
                cmd = [
                    cl_exe, "/nologo", "/c", "/TC",
                    *flags,
                    "/D_CRT_SECURE_NO_WARNINGS",
                    "/DFLAC__NO_DLL",
                    "/DHAVE_CONFIG_H",
                    f'/I{cfg_dir}',
                    f'/I{inc_root}',
                    f'/I{inc_priv}',
                    str(src),
                    f"/Fo{obj}",
                ]
                r = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=tdir)
                if r.returncode != 0:
                    if ftag == "o2":
                        print(f"  [skip {cfile}]: {r.stdout.strip().splitlines()[-1] if r.stdout.strip() else r.stderr.strip()}", flush=True)
                    continue
                compiled += 1
                for sym, fb, rels in m.extract_coff_functions(obj):
                    if len(fb) < 16:
                        continue
                    key = (sym, fb, tuple(sorted(rels)))
                    if sym not in templates or ftag == "o2":
                        # Store unique (sym, fb) variants
                        vkey = f"{sym}|{len(fb)}|{fb[:8].hex()}"
                        if vkey not in templates:
                            templates[vkey] = (sym, fb, rels, f"{ftag}/{cfile}")
            print(f"[{ftag}] compiled {compiled}/{len(C_FILES)} files -> {len(templates)} unique templates", flush=True)

    # Scan full 40MB .text (skipping anti-tamper 0x140180000..0x1401b0000)
    hits: dict[int, tuple[int, str]] = {}
    for _, (sym, fb, rels, origin) in templates.items():
        # Find longest unrelocated anchor within first 32 bytes (min 6 bytes)
        best_pos, best_len = 0, 0
        cur_pos, cur_len = 0, 0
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
                hits[a] = (len(fb), f"flac121_{sym.lstrip('_')}_{a:x}")

    tot_b = sum(v[0] for v in hits.values())
    print(f"\nEXACT libFLAC 1.2.1 matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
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
                r["unit"] = "src/third_party/libflac_121.c"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/third_party/libflac_121.c",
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
