#!/usr/bin/env python3
"""Sweep official Xiph libogg and libvorbis C sources against WowClassic.exe
(targeting FMOD Ogg Vorbis Codec region and full 40MB .text) with exact
100.00% masked byte matching using cached MSVC 14.28.29910."""
from __future__ import annotations

import bisect
import concurrent.futures
import csv
import shutil
import subprocess
import sys
import tempfile
import urllib.request
import zipfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402

OSS_DIR = ROOT / "scratch" / "oss_src"
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv

SOURCES = [
    ("libogg-1.3.5", "https://github.com/xiph/ogg/archive/refs/tags/v1.3.5.zip"),
    ("libvorbis-1.3.7", "https://github.com/xiph/vorbis/archive/refs/tags/v1.3.7.zip"),
    ("libvorbis-1.3.6", "https://github.com/xiph/vorbis/archive/refs/tags/v1.3.6.zip"),
]


def ensure_source(name: str, url: str) -> Path:
    dest = OSS_DIR / name
    if dest.is_dir():
        return dest
    OSS_DIR.mkdir(parents=True, exist_ok=True)
    zpath = OSS_DIR / f"{name}.zip"
    if not zpath.is_file():
        print(f"Downloading {name}...", flush=True)
        req = urllib.request.Request(url, headers={"User-Agent": "Mozilla/5.0"})
        with urllib.request.urlopen(req, timeout=60) as resp, open(zpath, "wb") as f:
            shutil.copyfileobj(resp, f)
    tmp = OSS_DIR / f"_tmp_{name}"
    if tmp.exists():
        shutil.rmtree(tmp)
    with zipfile.ZipFile(zpath, "r") as zf:
        zf.extractall(tmp)
    subdirs = [p for p in tmp.iterdir() if p.is_dir()]
    shutil.move(str(subdirs[0]), str(dest))
    shutil.rmtree(tmp, ignore_errors=True)
    return dest


def write_ogg_config(ogg_dir: Path) -> Path:
    inc = ogg_dir / "_win_inc"
    (inc / "ogg").mkdir(parents=True, exist_ok=True)
    cfg = inc / "ogg" / "config_types.h"
    cfg.write_text(
        "#ifndef __CONFIG_TYPES_H__\n#define __CONFIG_TYPES_H__\n"
        "#include <stdint.h>\n"
        "typedef int16_t ogg_int16_t;\n"
        "typedef uint16_t ogg_uint16_t;\n"
        "typedef int32_t ogg_int32_t;\n"
        "typedef uint32_t ogg_uint32_t;\n"
        "typedef int64_t ogg_int64_t;\n"
        "typedef uint64_t ogg_uint64_t;\n"
        "#endif\n",
        encoding="utf-8",
    )
    return inc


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
    dirs = {}
    for name, url in SOURCES:
        dirs[name] = ensure_source(name, url)
    ogg_dir = dirs["libogg-1.3.5"]
    ogg_cfg = write_ogg_config(ogg_dir)
    ogg_inc = ogg_dir / "include"

    c_jobs = []
    for c in sorted((ogg_dir / "src").glob("*.c")):
        c_jobs.append(("ogg135", c, [f"/I{ogg_cfg}", f"/I{ogg_inc}"]))
    for vname in ("libvorbis-1.3.7", "libvorbis-1.3.6"):
        vd = dirs[vname]
        vlib = vd / "lib"
        vinc = vd / "include"
        for c in sorted(vlib.glob("*.c")):
            if c.name in ("psytune.c", "tone.c", "barkmel.c", "misc.c"):
                continue
            c_jobs.append((vname, c, [f"/I{ogg_cfg}", f"/I{ogg_inc}", f"/I{vinc}", f"/I{vlib}"]))
    print(f"Queued {len(c_jobs)} C source files (apply={APPLY})", flush=True)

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

    def overlaps_matched(a: int, b: int) -> bool:
        i = bisect.bisect_right(ms, a)
        return (i > 0 and matched_ranges[i - 1][1] > a) or (i < len(matched_ranges) and matched_ranges[i][0] < b)

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    flag_sets = [
        ("gs_fp", ["/GS", "/fp:fast"]),
        ("nogs_fp", ["/GS-", "/fp:fast"]),
        ("gs_def", ["/GS"]),
        ("nogs_def", ["/GS-"]),
    ]
    jobs = []
    for idx, (lib, c, incs) in enumerate(c_jobs):
        for tag, fl in flag_sets:
            jobs.append((idx, lib, tag, fl, c, incs))

    hits = []
    ok_c = 0
    fail_c = 0
    with tempfile.TemporaryDirectory() as tdir:
        def worker(job):
            idx, lib, tag, fl, c, incs = job
            obj = Path(tdir) / f"{idx}_{tag}.obj"
            cmd = [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", *fl, "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS", *incs, str(c), f"/Fo{obj}"]
            r = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=tdir)
            if r.returncode != 0 or not obj.is_file():
                return (False, [])
            lh = []
            try:
                funcs = m.extract_coff_functions(obj)
            except Exception:
                return (False, [])
            for sym, fb, rels in funcs:
                if len(fb) < 16 or fb.count(b"\xcc") == len(fb):
                    continue
                anc = find_anchor(fb, rels)
                if not anc:
                    continue
                aoff, ap = anc
                pos = 0
                found_here = 0
                while True:
                    i = td.find(ap, pos)
                    if i == -1:
                        break
                    pos = i + 1
                    st = i - aoff
                    if st < 0 or st + len(fb) > len(td):
                        continue
                    addr = BASE + tva + st
                    if 0x140180000 <= addr < 0x1401B0000 or overlaps_matched(addr, addr + len(fb)):
                        continue
                    ok = True
                    for k in range(len(fb)):
                        if k not in rels and td[st + k] != fb[k]:
                            ok = False
                            break
                    if ok:
                        lh.append((addr, len(fb), sym, f"{lib}_{c.stem}_{tag}"))
                        found_here += 1
                        if found_here >= 20:
                            break
            return (True, lh)

        with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
            for ok, lh in ex.map(worker, jobs):
                if ok:
                    ok_c += 1
                    hits.extend(lh)
                else:
                    fail_c += 1

    print(f"Compiled {ok_c}/{ok_c+fail_c} variants -> {len(hits)} raw exact hits", flush=True)
    hits.sort(key=lambda x: (-x[1], x[0]))
    accepted = []
    acc_ranges = []
    acc_s = []
    for addr, sz, sym, tag in hits:
        b = addr + sz
        i = bisect.bisect_right(acc_s, addr)
        if i > 0 and acc_ranges[i - 1][1] > addr:
            continue
        if i < len(acc_ranges) and acc_ranges[i][0] < b:
            continue
        if overlaps_matched(addr, b):
            continue
        bisect.insort(acc_ranges, (addr, b))
        acc_s.insert(i, addr)
        accepted.append((addr, sz, sym, tag))

    total_b = sum(x[1] for x in accepted)
    print(f"Accepted {len(accepted)} unique non-overlapping exact hits = +{total_b:,} bytes!", flush=True)
    for addr, sz, sym, tag in accepted[:20]:
        print(f"  0x{addr:x} {sz:5d}B  [{tag}] {sym}")

    if APPLY and accepted:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            reader = csv.DictReader(f)
            fields = reader.fieldnames
            rows = list(reader)
        by_addr = {int(r["address"], 16): r for r in rows}
        updated = 0
        added = 0
        for addr, sz, sym, tag in accepted:
            clean = sym.lstrip("_")[:80]
            if addr in by_addr:
                r = by_addr[addr]
                r["status"] = "matched"
                r["size"] = str(sz)
                r["name"] = clean
                r["unit"] = f"src/lib/ogg_vorbis/{tag}.c"
                updated += 1
            else:
                rows.append({
                    "address": f"0x{addr:016x}",
                    "rva": f"0x{addr - BASE:08x}",
                    "size": str(sz),
                    "name": clean,
                    "status": "matched",
                    "unit": f"src/lib/ogg_vorbis/{tag}.c",
                    "unwind_rva": "",
                })
                added += 1
        rows.sort(key=lambda r: int(r["address"], 16))
        assert len(rows) >= 248000, f"Refusing truncated CSV ({len(rows)} rows)!"
        tmp = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fields)
            w.writeheader()
            w.writerows(rows)
        tmp.replace(CSV_PATH)
        print(f"WROTE CSV: updated={updated}, added={added}, total_bytes=+{total_b:,}B", flush=True)


if __name__ == "__main__":
    main()
