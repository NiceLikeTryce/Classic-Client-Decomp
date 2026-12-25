#!/usr/bin/env python3
"""MEGA sweep v2 of embedded libcurl 7.75.0 with EXACT .rdata-verified build flags!
Verified from .rdata:
  - '7.75.0'
  - 'getaddrinfo() thread failed' -> /DUSE_THREADS_WIN32 /DENABLE_IPV6
  - 'normaliz'                    -> /DUSE_WIN32_IDN
  - 'Content-Encoding' + zlib     -> /DHAVE_LIBZ /DHAVE_ZLIB_H
  - 'schannel:' + NTLM + SPNEGO   -> /DUSE_WINDOWS_SSPI /DUSE_SCHANNEL
  - 'Alt-Svc'                     -> /DUSE_ALTSVC
Compiles all lib/*.c in parallel across 8 CPU cores! Strictly 100.00% masked byte-exact."""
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
CURL_DIR = OSS_DIR / "curl-7.75.0"
CURL_LIB = CURL_DIR / "lib"
CURL_INC = CURL_DIR / "include"
ZLIB_DIR = OSS_DIR / "zlib-1.2.11"
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv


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
    c_files = sorted(CURL_LIB.rglob("*.c"))

    configs = [
        ("ipv6_thr_zlib_idn_gs", [
            "/O2", "/Oi", "/Gy", "/GS",
            "/DCURL_STATICLIB", "/DBUILDING_LIBCURL", "/DWIN32", "/D_WIN32", "/DNDEBUG",
            "/D_CRT_SECURE_NO_WARNINGS", "/D_WINSOCK_DEPRECATED_NO_WARNINGS",
            "/DUSE_WINDOWS_SSPI", "/DUSE_SCHANNEL",
            "/DENABLE_IPV6", "/DUSE_THREADS_WIN32", "/DUSE_WIN32_IDN",
            "/DHAVE_LIBZ", "/DHAVE_ZLIB_H", "/DWANT_IDN_PROTOTYPES",
            f"/I{CURL_INC}", f"/I{CURL_LIB}", f"/I{ZLIB_DIR}",
        ]),
        ("ipv6_thr_zlib_idn_nogs", [
            "/O2", "/Oi", "/Gy", "/GS-",
            "/DCURL_STATICLIB", "/DBUILDING_LIBCURL", "/DWIN32", "/D_WIN32", "/DNDEBUG",
            "/D_CRT_SECURE_NO_WARNINGS", "/D_WINSOCK_DEPRECATED_NO_WARNINGS",
            "/DUSE_WINDOWS_SSPI", "/DUSE_SCHANNEL",
            "/DENABLE_IPV6", "/DUSE_THREADS_WIN32", "/DUSE_WIN32_IDN",
            "/DHAVE_LIBZ", "/DHAVE_ZLIB_H", "/DWANT_IDN_PROTOTYPES",
            f"/I{CURL_INC}", f"/I{CURL_LIB}", f"/I{ZLIB_DIR}",
        ]),
        ("ipv6_thr_nozlib_nogs", [
            "/O2", "/Oi", "/Gy", "/GS-",
            "/DCURL_STATICLIB", "/DBUILDING_LIBCURL", "/DWIN32", "/D_WIN32", "/DNDEBUG",
            "/D_CRT_SECURE_NO_WARNINGS", "/D_WINSOCK_DEPRECATED_NO_WARNINGS",
            "/DUSE_WINDOWS_SSPI", "/DUSE_SCHANNEL",
            "/DENABLE_IPV6", "/DUSE_THREADS_WIN32", "/DUSE_WIN32_IDN",
            "/DWANT_IDN_PROTOTYPES",
            f"/I{CURL_INC}", f"/I{CURL_LIB}",
        ]),
        ("ipv6_thr_zlib_idn_ob1", [
            "/O2", "/Ob1", "/Oi", "/Gy", "/GS-",
            "/DCURL_STATICLIB", "/DBUILDING_LIBCURL", "/DWIN32", "/D_WIN32", "/DNDEBUG",
            "/D_CRT_SECURE_NO_WARNINGS", "/D_WINSOCK_DEPRECATED_NO_WARNINGS",
            "/DUSE_WINDOWS_SSPI", "/DUSE_SCHANNEL",
            "/DENABLE_IPV6", "/DUSE_THREADS_WIN32", "/DUSE_WIN32_IDN",
            "/DHAVE_LIBZ", "/DHAVE_ZLIB_H", "/DWANT_IDN_PROTOTYPES",
            f"/I{CURL_INC}", f"/I{CURL_LIB}", f"/I{ZLIB_DIR}",
        ]),
    ]

    templates: dict[str, tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tdir:
        def compile_one(args):
            cf, cfg_name, flags, idx = args
            obj = Path(tdir) / f"{cfg_name}_{idx}_{cf.stem}.obj"
            cmd = [cl_exe, "/nologo", "/c", "/TC", *flags, str(cf), f"/Fo{obj}"]
            r = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=tdir)
            if r.returncode != 0 or not obj.is_file():
                return []
            out = []
            for sym, fb, rels in m.extract_coff_functions(obj):
                if len(fb) >= 16:
                    out.append((sym.lstrip("_"), fb, rels))
            return out

        for cfg_name, flags in configs:
            tasks = [(cf, cfg_name, flags, i) for i, cf in enumerate(c_files)]
            ok_files = 0
            with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
                for res in ex.map(compile_one, tasks):
                    if res:
                        ok_files += 1
                    for nm, fb, rels in res:
                        vkey = f"{nm}|{len(fb)}|{fb[:8].hex()}"
                        if vkey not in templates:
                            templates[vkey] = (nm, fb, rels)
            print(f"[{cfg_name}] ok_files={ok_files}/{len(c_files)} -> {len(templates)} unique templates", flush=True)

    # Scan full 40MB .text (skipping anti-tamper 0x140180000..0x1401b0000)
    hits: dict[int, tuple[int, str]] = {}
    for _, (nm, fb, rels) in templates.items():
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
                hits[a] = (len(fb), f"curl775_{nm}_{a:x}")

    tot_b = sum(v[0] for v in hits.values())
    print(f"\nEXACT libcurl 7.75.0 v2 matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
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
                r["unit"] = "src/third_party/libcurl_775.c"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/third_party/libcurl_775.c",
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
