#!/usr/bin/env python3
"""Massive sweep across ALL 65 generated Battle.net protobuf 2.6.1 .pb.cc files
using the discovered custom UnknownFieldSet::FieldVec {data_, size_, capacity_}
layout! Also checks google/protobuf/*.cc if --with-pb is passed."""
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
PB_ROOT = OSS_DIR / "protobuf-2.6.1"
PB_SRC = PB_ROOT / "src"
PB_WIN = PB_ROOT / "_win_build"
OUT_GEN = ROOT / "scratch" / "proto_gen_261"
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv
WITH_PB = "--with-pb" in sys.argv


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
    cc_files = sorted(OUT_GEN.rglob("*.pb.cc"))
    if WITH_PB:
        pb_cc = sorted((PB_SRC / "google" / "protobuf").rglob("*.cc"))
        pb_cc = [
            p for p in pb_cc
            if "test" not in p.name and "unittest" not in p.name
            and "protoc" not in str(p) and "compiler" not in str(p)
            and "zero_copy_stream_impl" not in p.name
            and "gzip_stream" not in p.name
            and "printer" not in p.name
        ]
        cc_files = cc_files + pb_cc
    print(f"Target translation units: {len(cc_files)} (apply={APPLY}, with_pb={WITH_PB})", flush=True)

    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    # Fast window: Battle.net protos live in ~0x141d00000..0x142300000 (6MB)
    # Build 8-byte anchor index only over the protobuf regions? No, scanning 40MB
    # is fine if we only scan unique (len, bytes) or scan the bnet+pb regions first.
    lo_off = max(0, (0x141d00000 - BASE) - tva)
    hi_off = min(len(td), (0x142300000 - BASE) - tva)
    td_win = td[lo_off:hi_off]
    print(f"Scan window: 0x{BASE+tva+lo_off:x}..0x{BASE+tva+hi_off:x} ({len(td_win):,} bytes)", flush=True)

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
        if i > 0 and matched_ranges[i - 1][1] > a:
            return True
        if i < len(matched_ranges) and matched_ranges[i][0] < b:
            return True
        return False

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    flag_sets = [
        ("gs_cpp17_fp", ["/GS", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/fp:fast"]),
        ("nogs_cpp17_fp", ["/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/fp:fast"]),
    ]

    jobs = []
    for idx, cc in enumerate(cc_files):
        for tag, fl in flag_sets:
            jobs.append((idx, tag, fl, cc))

    hits = []  # (addr, size, sym, lib_tag)
    ok_comp = 0
    fail_comp = 0
    with tempfile.TemporaryDirectory() as tdir:
        def worker(job):
            idx, tag, fl, cc = job
            obj = Path(tdir) / f"{idx}_{tag}.obj"
            cmd = [
                cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy",
                *fl,
                "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS",
                "/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS",
                "/DHAVE_HASH_MAP", "/DHAVE_HASH_SET", "/DHAVE_CONFIG_H",
                f"/I{OUT_GEN}", f"/I{PB_WIN}", f"/I{PB_SRC}",
                str(cc), f"/Fo{obj}",
            ]
            r = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=tdir)
            if r.returncode != 0 or not obj.is_file():
                return (False, [])
            local_hits = []
            try:
                funcs = m.extract_coff_functions(obj)
            except Exception:
                return (False, [])
            for sym, fb, rels in funcs:
                if len(fb) < 16:
                    continue
                if fb.count(b"\xcc") == len(fb):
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
                    if 0x140180000 <= addr < 0x1401B0000:
                        continue
                    if overlaps_matched(addr, addr + len(fb)):
                        continue
                    ok = True
                    for k in range(len(fb)):
                        if k not in rels and td[st + k] != fb[k]:
                            ok = False
                            break
                    if ok:
                        local_hits.append((addr, len(fb), sym, f"{cc.stem}_{tag}"))
                        found_here += 1
                        if found_here >= 40:
                            break
            return (True, local_hits)

        with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
            for ok, lh in ex.map(worker, jobs):
                if ok:
                    ok_comp += 1
                    hits.extend(lh)
                else:
                    fail_comp += 1

    print(f"Compiled {ok_comp}/{ok_comp+fail_comp} variants -> {len(hits)} raw exact hits")
    # Deduplicate non-overlapping, largest first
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
    print(f"Accepted {len(accepted)} unique non-overlapping exact hits = +{total_b:,} bytes!")
    for addr, sz, sym, tag in accepted[:15]:
        print(f"  0x{addr:x} {sz:5d}B  [{tag}] {sym[:70]}")

    if APPLY and accepted:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            reader = csv.DictReader(f)
            fields = reader.fieldnames
            rows = list(reader)
        by_addr = {int(r["address"], 16): r for r in rows}
        added_new = 0
        updated = 0
        for addr, sz, sym, tag in accepted:
            clean_name = sym.split("@@")[0].lstrip("?")[:80]
            if addr in by_addr:
                r = by_addr[addr]
                r["status"] = "matched"
                r["size"] = str(sz)
                r["name"] = f"pb_{clean_name}"
                r["unit"] = f"src/lib/bnet_proto_fieldvec/{tag}.cpp"
                updated += 1
            else:
                rows.append({
                    "address": f"0x{addr:016x}",
                    "rva": f"0x{addr - BASE:08x}",
                    "size": str(sz),
                    "name": f"pb_{clean_name}",
                    "status": "matched",
                    "unit": f"src/lib/bnet_proto_fieldvec/{tag}.cpp",
                    "unwind_rva": "",
                })
                added_new += 1
        rows.sort(key=lambda r: int(r["address"], 16))
        assert len(rows) >= 248000, f"Refusing to write truncated CSV ({len(rows)} rows)!"
        tmp_path = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp_path, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fields)
            w.writeheader()
            w.writerows(rows)
        tmp_path.replace(CSV_PATH)
        print(f"WROTE CSV: updated={updated}, added_new={added_new}, total_bytes=+{total_b:,}B")


if __name__ == "__main__":
    main()
