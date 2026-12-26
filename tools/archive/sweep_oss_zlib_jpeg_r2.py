#!/usr/bin/env python3
"""8-core Round 2 MEGA sweep of embedded zlib 1.2.8/1.2.11 + jpeg-6b + libpng-1.6.37
across /Ob1, /O1, /Ox, /fp:fast, /GS, /GS- and MSVC 14.16 / 14.28 / 14.29!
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

OSS = ROOT / "scratch" / "oss_src"
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv

SKIP_JPEG = {
    "cjpeg.c", "djpeg.c", "jpegtran.c", "rdjpgcom.c", "wrjpgcom.c",
    "example.c", "ckconfig.c", "ansi2knr.c",
    "jmemdos.c", "jmemmac.c", "jmemansi.c", "jmemname.c",
    "rdbmp.c", "rdgif.c", "rdppm.c", "rdrle.c", "rdtarga.c", "rdcolmap.c", "rdswitch.c",
    "wrbmp.c", "wrgif.c", "wrppm.c", "wrrle.c", "wrtarga.c", "cdjpeg.c", "transupp.c",
}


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

    jobs: list[tuple[str, Path, list[str]]] = []
    for zver in ("zlib-1.2.8", "zlib-1.2.11"):
        zd = OSS / zver
        if zd.is_dir():
            for cf in sorted(zd.glob("*.c")):
                if cf.name not in ("example.c", "minigzip.c", "infcover.c"):
                    jobs.append((zver, cf, [f"/I{zd}"]))
    jd = OSS / "jpeg-6b"
    if jd.is_dir():
        for cf in sorted(jd.glob("*.c")):
            if cf.name not in SKIP_JPEG:
                jobs.append(("jpeg-6b", cf, [f"/I{jd}"]))
    pd = OSS / "libpng-1.6.37"
    zd11 = OSS / "zlib-1.2.11"
    if pd.is_dir():
        for cf in sorted(pd.glob("png*.c")):
            if cf.name not in ("pngtest.c",):
                jobs.append(("libpng-1.6.37", cf, [f"/I{pd}", f"/I{zd11}"]))

    flag_sets = [
        ("o2_ob1_nogs", ["/O2", "/Ob1", "/Oi", "/Gy", "/GS-"]),
        ("o2_ob1_gs",   ["/O2", "/Ob1", "/Oi", "/Gy", "/GS"]),
        ("o1_nogs",     ["/O1", "/Oi", "/Gy", "/GS-"]),
        ("o1_gs",       ["/O1", "/Oi", "/Gy", "/GS"]),
        ("ox_nogs",     ["/Ox", "/Oi", "/Gy", "/GS-"]),
        ("o2_fast",     ["/O2", "/Oi", "/Gy", "/GS-", "/fp:fast"]),
    ]

    templates: dict[str, tuple[str, str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tdir:
        for mver in ("14.16", "14.28", "14.29"):
            cl_exe, env = msvc_env.get_msvc_env(mver)

            def run_one(args):
                tag, cf, incs, ftag, fl, idx = args
                obj = Path(tdir) / f"{mver}_{tag}_{ftag}_{idx}.obj"
                r = subprocess.run(
                    [cl_exe, "/nologo", "/c", "/TC", *fl, "/D_CRT_SECURE_NO_WARNINGS", "/DNDEBUG", *incs, str(cf), f"/Fo{obj}"],
                    capture_output=True, text=True, env=env, cwd=tdir,
                )
                if r.returncode != 0 or not obj.is_file():
                    return []
                out = []
                for sym, fb, rels in m.extract_coff_functions(obj):
                    if len(fb) >= 16:
                        out.append((tag, sym.lstrip("_"), fb, rels))
                return out

            tasks = [(tag, cf, incs, ftag, fl, i) for i, (tag, cf, incs) in enumerate(jobs) for ftag, fl in flag_sets]
            with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
                for res in ex.map(run_one, tasks):
                    for tag, nm, fb, rels in res:
                        vk = f"{tag}|{nm}|{len(fb)}|{fb[:8].hex()}"
                        if vk not in templates:
                            templates[vk] = (tag, nm, fb, rels)
            print(f"[MSVC {mver}] -> {len(templates)} unique templates", flush=True)

    hits: dict[int, tuple[int, str, str]] = {}
    for _, (tag, nm, fb, rels) in templates.items():
        bp, bl, cp, cl = 0, 0, 0, 0
        for k in range(min(len(fb), 64)):
            if k in rels:
                if cl > bl:
                    bp, bl = cp, cl
                cl = 0
                cp = k + 1
            else:
                cl += 1
        if cl > bl:
            bp, bl = cp, cl
        if bl < 6:
            continue
        anc = fb[bp : bp + min(bl, 16)]
        pos = 0
        while True:
            idx = td.find(anc, pos)
            if idx < 0:
                break
            pos = idx + 1
            st = idx - bp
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
                unit = f"src/third_party/{tag.replace('-', '_')}.c"
                hits[a] = (len(fb), f"{tag.replace('-', '_')}_{nm}_{a:x}", unit)

    tot_b = sum(v[0] for v in hits.values())
    print(f"\nEXACT zlib+jpeg+png round2 matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for a, (sz, nm, u) in sorted(hits.items(), key=lambda kv: -kv[1][0])[:30]:
        print(f"  0x{a:x} {sz:5d}B  {nm}")

    if APPLY and hits:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            rdr = csv.DictReader(f)
            fields = rdr.fieldnames
            rows = list(rdr)
        by_a = {int(r["address"], 16): r for r in rows}
        for a, (sz, nm, unit) in hits.items():
            if a in by_a:
                r = by_a[a]
                r["status"] = "matched"
                r["size"] = str(sz)
                r["name"] = nm
                r["unit"] = unit
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": unit,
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
