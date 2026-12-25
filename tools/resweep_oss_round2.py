#!/usr/bin/env python3
"""Round 2 combined /fp:fast + protocol-flag mega-resweep across:
- curl 7.75.0 (combining /DCURL_DISABLE_* + /fp:fast + /GS /GS- + /DUSE_IPV6 + /DHTTP_ONLY)
- lua 5.1.4 (WoW-patched) with /fp:fast
- PCRE 8.36 with /fp:fast
- libpng 1.6.37 / jpeg 6b with /O1 /fp:fast"""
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
    jobs = []

    # 1. curl 7.75.0 combined disable flags + /fp:fast + /GS /GS-
    curl_root = OSS_DIR / "curl-7.75.0"
    curl_lib = curl_root / "lib"
    curl_inc = curl_root / "include"
    dis_all = [
        "/DCURL_DISABLE_FTP", "/DCURL_DISABLE_LDAP", "/DCURL_DISABLE_LDAPS",
        "/DCURL_DISABLE_TELNET", "/DCURL_DISABLE_DICT", "/DCURL_DISABLE_FILE",
        "/DCURL_DISABLE_TFTP", "/DCURL_DISABLE_GOPHER", "/DCURL_DISABLE_RTSP",
        "/DCURL_DISABLE_IMAP", "/DCURL_DISABLE_POP3", "/DCURL_DISABLE_SMTP",
        "/DCURL_DISABLE_SMB", "/DCURL_DISABLE_MQTT",
    ]
    if curl_lib.is_dir():
        base_curl = [
            "/nologo", "/c", "/Oi", "/Gy",
            "/DCURL_STATICLIB", "/DBUILDING_LIBCURL",
            "/DWIN32", "/D_WIN32", "/DNDEBUG",
            "/D_CRT_SECURE_NO_WARNINGS", "/D_WINSOCK_DEPRECATED_NO_WARNINGS",
            "/DUSE_WINDOWS_SSPI", "/DUSE_SCHANNEL",
            f"/I{curl_inc}", f"/I{curl_lib}",
        ]
        for cf in sorted(curl_lib.rglob("*.c")):
            for ex in (
                ["/O2", "/GS", "/fp:fast"] + dis_all,
                ["/O2", "/GS-", "/fp:fast"] + dis_all,
                ["/O2", "/GS", "/fp:fast", "/DHTTP_ONLY"],
                ["/O2", "/GS", "/fp:fast", "/DUSE_IPV6"] + dis_all,
            ):
                jobs.append(("curl775", cf, base_curl + ex))

    # 2. Lua 5.1.4 (WoW-patched) with /fp:fast
    for ldir_name in ("lua-5.1.4-wow", "lua-5.1.4"):
        ldir = OSS_DIR / ldir_name / "src"
        if not ldir.is_dir():
            ldir = OSS_DIR / ldir_name
        if ldir.is_dir():
            for cf in sorted(ldir.glob("*.c")):
                if cf.name in ("lua.c", "luac.c", "print.c"):
                    continue
                for ex in (["/O2", "/GS", "/fp:fast"], ["/O2", "/GS-", "/fp:fast"]):
                    jobs.append((ldir_name, cf, ["/nologo", "/c", "/Oi", "/Gy", "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS", f"/I{ldir}"] + ex))

    # 3. PCRE 8.36 with /fp:fast
    pdir = OSS_DIR / "pcre-8.36"
    pgen = pdir / "_win_build"
    if pdir.is_dir() and pgen.is_dir():
        for cf in sorted(pdir.glob("pcre_*.c")):
            for ex in (["/O2", "/GS", "/fp:fast"], ["/O2", "/GS-", "/fp:fast"]):
                jobs.append(("pcre836", cf, ["/nologo", "/c", "/Oi", "/Gy", "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS", "/DHAVE_CONFIG_H", "/DPCRE_STATIC", "/DSUPPORT_PCRE8", f"/I{pgen}", f"/I{pdir}"] + ex))

    print(f"Running {len(jobs)} unit variants across curl 7.75.0, Lua 5.1.4, and PCRE 8.36...")

    def compile_one(args):
        idx, (lib, cf, flags), out_dir = args
        obj = out_dir / f"{lib}_{idx}.obj"
        cmd = [cl_exe] + flags + [str(cf), f"/Fo{obj}"]
        r = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=str(out_dir))
        if r.returncode != 0 or not obj.is_file():
            return (0, [])
        out = []
        for sym, fb, rels in m.extract_coff_functions(obj):
            if len(fb) >= 16:
                out.append((lib, cf.name, sym, fb, rels))
        return (1, out)

    compiled = []
    ok_units = 0
    with tempfile.TemporaryDirectory() as tdir:
        out_dir = Path(tdir)
        work = [(i, j, out_dir) for i, j in enumerate(jobs)]
        with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
            for ok, out in ex.map(compile_one, work):
                ok_units += ok
                compiled.extend(out)

    print(f"Compiled {ok_units}/{len(jobs)} unit variants -> {len(compiled)} candidate functions")

    hits = {}
    for lib, fname, sym, fb, rels in compiled:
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
            if not all(i in rels or td[start + i] == fb[i] for i in range(flen)):
                continue
            va = BASE + tva + start
            if ov(va, flen):
                continue
            prev = hits.get(va)
            if prev is None or flen > prev[0]:
                hits[va] = (flen, lib, fname, sym)

    chosen = []
    used = []
    for va, (flen, lib, fname, sym) in sorted(hits.items(), key=lambda kv: (-kv[1][0], kv[0])):
        b = va + flen
        if not any(va < ub and b > ua for ua, ub in used):
            used.append((va, b))
            chosen.append((va, flen, lib, fname, sym))

    total_b = sum(x[1] for x in chosen)
    by_lib = {}
    for _, flen, lib, _, _ in chosen:
        by_lib.setdefault(lib, [0, 0])
        by_lib[lib][0] += 1
        by_lib[lib][1] += flen
    print(f"ROUND 2 STRICT EXACT HITS: {len(chosen)} functions, {total_b:,} bytes")
    for lib, (cnt, nb) in sorted(by_lib.items()):
        print(f"  {lib:14s}: {cnt:4d} funcs, {nb:7,d} bytes")
    for va, flen, lib, fname, sym in chosen[:15]:
        print(f"  0x{va:x}  {flen:5d}B  [{lib}] {fname} :: {sym}")

    if not APPLY or not chosen:
        return

    rows = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            rows.append(r)

    chosen_map = {va: (flen, lib, fname, sym) for va, flen, lib, fname, sym in chosen}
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
                flen, lib, fname, sym = chosen_map[cov]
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

    for va, flen, lib, fname, sym in chosen:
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
    print(f"Applied {len(inserted)} exact round-2 rows (replaced {replaced_cnt} unmatched rows)")


if __name__ == "__main__":
    main()
