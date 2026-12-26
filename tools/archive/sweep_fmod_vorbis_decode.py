#!/usr/bin/env python3
"""Sweep FMOD's decode-only libvorbis-1.3.5 (analysisp + encoder-only fields
moved after halfrate_flag in vorbis_dsp_state / codec_setup_info) across the
FMOD Ogg Vorbis region (0x141d40000..0x141dc0000) with exact 100.00% masked
byte matching!"""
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

OSS_DIR = ROOT / "scratch" / "oss_src"
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv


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
    ogg_dir = (OSS_DIR / "libogg-1.3.5").resolve()
    v_dir = (OSS_DIR / "libvorbis-1.3.5").resolve()
    incs = [f"/I{ogg_dir}/_win_inc", f"/I{ogg_dir}/include", f"/I{v_dir}/include", f"/I{v_dir}/lib"]
    c_files = [c for c in sorted((v_dir / "lib").glob("*.c")) if c.name not in ("psytune.c", "tone.c", "barkmel.c", "misc.c")]
    flags = [
        ("gs_fp", ["/O2", "/Oi", "/Gy", "/GS", "/fp:fast"]),
        ("nogs_fp", ["/O2", "/Oi", "/Gy", "/GS-", "/fp:fast"]),
        ("gs_def", ["/O2", "/Oi", "/Gy", "/GS"]),
        ("nogs_def", ["/O2", "/Oi", "/Gy", "/GS-"]),
    ]
    jobs = [(idx, tag, fl, c) for idx, c in enumerate(c_files) for tag, fl in flags]
    print(f"Queued {len(jobs)} FMOD-vorbis-1.3.5 decode-only variants (apply={APPLY})", flush=True)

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

    lo_off = max(0, (0x141d40000 - BASE) - tva)
    hi_off = min(len(td), (0x141dc0000 - BASE) - tva)
    td_win = td[lo_off:hi_off]

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    hits = []
    ok_c = 0
    fail_c = 0
    with tempfile.TemporaryDirectory() as tdir:
        def worker(job):
            idx, tag, fl, c = job
            obj = Path(tdir) / f"{idx}_{tag}.obj"
            cmd = [cl_exe, "/nologo", "/c", *fl, "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS", *incs, str(c), f"/Fo{obj}"]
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
                    i = td_win.find(ap, pos)
                    if i == -1:
                        break
                    pos = i + 1
                    st = lo_off + i - aoff
                    if st < 0 or st + len(fb) > len(td):
                        continue
                    addr = BASE + tva + st
                    if 0x140180000 <= addr < 0x1401B0000 or overlaps_matched(addr, addr + len(fb)):
                        continue
                    if all(k in rels or td[st + k] == fb[k] for k in range(len(fb))):
                        lh.append((addr, len(fb), sym, f"fmod_vorbis_{c.stem}_{tag}"))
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
    for addr, sz, sym, tag in accepted[:25]:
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
                r["unit"] = f"src/lib/fmod_vorbis/{tag}.c"
                updated += 1
            else:
                rows.append({
                    "address": f"0x{addr:016x}",
                    "rva": f"0x{addr - BASE:08x}",
                    "size": str(sz),
                    "name": clean,
                    "status": "matched",
                    "unit": f"src/lib/fmod_vorbis/{tag}.c",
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
