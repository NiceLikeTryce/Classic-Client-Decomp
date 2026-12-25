#!/usr/bin/env python3
"""Download official PCRE 8.xx, compile core C units with cached MSVC 14.28.29910,
and scan the entire 40MB .text for 100.00% masked byte-exact non-overlapping matches."""
from __future__ import annotations

import bisect
import concurrent.futures
import csv
import shutil
import subprocess
import sys
import tarfile
import tempfile
import urllib.request
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402

OSS_DIR = ROOT / "scratch" / "oss_src"
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000

VER = sys.argv[1] if len(sys.argv) > 1 else "8.45"
APPLY = "--apply" in sys.argv

URLS = [
    f"https://github.com/PCRE2Project/pcre/archive/refs/tags/pcre-{VER}.tar.gz",
    f"https://ftp.exim.org/pub/pcre/pcre-{VER}.tar.gz",
    f"https://downloads.sourceforge.net/project/pcre/pcre/{VER}/pcre-{VER}.tar.gz",
]

CORE_FILES = [
    "pcre_byte_order.c",
    "pcre_chartables.c",
    "pcre_compile.c",
    "pcre_config.c",
    "pcre_dfa_exec.c",
    "pcre_exec.c",
    "pcre_fullinfo.c",
    "pcre_get.c",
    "pcre_globals.c",
    "pcre_jit_compile.c",
    "pcre_maketables.c",
    "pcre_newline.c",
    "pcre_ord2utf8.c",
    "pcre_refcount.c",
    "pcre_string_utils.c",
    "pcre_study.c",
    "pcre_tables.c",
    "pcre_ucd.c",
    "pcre_valid_utf8.c",
    "pcre_version.c",
    "pcre_xclass.c",
]


def ensure_pcre(ver: str) -> Path:
    OSS_DIR.mkdir(parents=True, exist_ok=True)
    for cand in [OSS_DIR / f"pcre-pcre-{ver}", OSS_DIR / f"pcre-{ver}"]:
        if cand.is_dir():
            return cand
    tgz = OSS_DIR / f"pcre-{ver}.tar.gz"
    if not tgz.is_file():
        last_err = None
        for url in URLS:
            try:
                print(f"Downloading PCRE {ver} from {url}...")
                req = urllib.request.Request(url, headers={"User-Agent": "Mozilla/5.0"})
                with urllib.request.urlopen(req, timeout=45) as resp, open(tgz, "wb") as f:
                    shutil.copyfileobj(resp, f)
                break
            except Exception as e:
                last_err = e
                print(f"  failed: {e}")
        if not tgz.is_file():
            raise SystemExit(f"Could not download PCRE {ver}: {last_err}")
    print(f"Extracting pcre-{ver}.tar.gz...")
    with tarfile.open(tgz, "r:gz") as tf:
        tf.extractall(OSS_DIR, filter="data")
    for cand in [OSS_DIR / f"pcre-pcre-{ver}", OSS_DIR / f"pcre-{ver}"]:
        if cand.is_dir():
            return cand
    raise SystemExit("Could not locate extracted pcre dir")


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
    d = ensure_pcre(VER)
    # Prepare generated headers if missing
    gen_dir = d / "_win_build"
    gen_dir.mkdir(exist_ok=True)
    if (d / "pcre.h.generic").is_file() and not (gen_dir / "pcre.h").is_file():
        shutil.copy(d / "pcre.h.generic", gen_dir / "pcre.h")
    if (d / "pcre_chartables.c.dist").is_file() and not (d / "pcre_chartables.c").is_file():
        shutil.copy(d / "pcre_chartables.c.dist", d / "pcre_chartables.c")
    # Write minimal config.h for non-UTF/non-UCP Windows x64 build
    cfg_h = gen_dir / "config.h"
    cfg_h.write_text(
        """#define HAVE_STDINT_H 1
#define HAVE_INTTYPES_H 0
#define HAVE_LIMITS_H 1
#define HAVE_SYS_TYPES_H 1
#define HAVE_SYS_STAT_H 1
#define HAVE_WINDOWS_H 1
#define STDC_HEADERS 1
#define HAVE_MEMMOVE 1
#define HAVE_STRERROR 1
#define HAVE_STRTOQ 0
#define HAVE_STRTOLL 1
#define SUPPORT_PCRE8 1
#define NEWLINE 10
#define LINK_SIZE 2
#define MATCH_LIMIT 10000000
#define MATCH_LIMIT_RECURSION 10000000
#define POSIX_MALLOC_THRESHOLD 10
#define PARENS_NEST_LIMIT 250
#define MAX_NAME_SIZE 32
#define MAX_NAME_COUNT 10000
#define PCRE_STATIC 1
""",
        encoding="utf-8",
    )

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
    c_files = [d / fn for fn in CORE_FILES if (d / fn).is_file()]
    print(f"Found {len(c_files)} core PCRE C files in {d}")

    base_flags = [
        "/nologo", "/c", "/O2", "/Oi", "/Gy",
        "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS",
        "/DHAVE_CONFIG_H", "/DPCRE_STATIC", "/DSUPPORT_PCRE8",
        f"/I{gen_dir}", f"/I{d}",
    ]

    def compile_one(args):
        cf, gs, out_dir = args
        tag = "gs" if gs == "/GS" else "nogs"
        obj = out_dir / f"{cf.stem}_{tag}.obj"
        cmd = [cl_exe] + base_flags + [gs, str(cf), f"/Fo{obj}"]
        r = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=str(out_dir))
        if r.returncode != 0 or not obj.is_file():
            return (0, [], r.stderr or r.stdout)
        out = []
        for sym, fb, rels in m.extract_coff_functions(obj):
            if len(fb) >= 16:
                out.append((cf.name, sym, gs, fb, rels))
        return (1, out, "")

    compiled = []
    ok_units = 0
    errors = []
    with tempfile.TemporaryDirectory() as tdir:
        out_dir = Path(tdir)
        jobs = [(cf, gs, out_dir) for cf in c_files for gs in ("/GS", "/GS-")]
        with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
            for ok, out, err in ex.map(compile_one, jobs):
                ok_units += ok
                compiled.extend(out)
                if not ok and err:
                    errors.append(err.strip().splitlines()[:3])

    print(f"Compiled {ok_units}/{len(c_files)*2} units -> {len(compiled)} candidate functions")
    if errors:
        print("Sample compile error:", errors[0])

    # Deduplicate exact matches by address, preferring largest exact function
    hits = {}
    for fname, sym, gs, fb, rels in compiled:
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
            # Check masked equality
            ok = True
            for i in range(flen):
                if i not in rels and td[start + i] != fb[i]:
                    ok = False
                    break
            if not ok:
                continue
            va = BASE + tva + start
            if ov(va, flen):
                continue
            prev = hits.get(va)
            if prev is None or flen > prev[0]:
                hits[va] = (flen, fname, sym, gs)

    # Filter non-overlapping greedily by largest size first
    chosen = []
    used = []
    for va, (flen, fname, sym, gs) in sorted(hits.items(), key=lambda kv: (-kv[1][0], kv[0])):
        b = va + flen
        conflict = False
        for ua, ub in used:
            if va < ub and b > ua:
                conflict = True
                break
        if not conflict:
            used.append((va, b))
            chosen.append((va, flen, fname, sym, gs))

    total_b = sum(x[1] for x in chosen)
    print(f"PCRE {VER} STRICT EXACT HITS: {len(chosen)} functions, {total_b:,} bytes")
    for va, flen, fname, sym, gs in chosen[:15]:
        print(f"  0x{va:x}  {flen:5d}B  {fname} :: {sym} ({gs})")

    if not APPLY or not chosen:
        return

    # Apply to config/functions.csv (updating existing rows or replacing covered rows / inserting new)
    rows = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            rows.append(r)

    chosen_map = {va: (flen, fname, sym, gs) for va, flen, fname, sym, gs in chosen}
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
                flen, fname, sym, _ = chosen_map[cov]
                nr = dict(r)
                nr["address"] = f"0x{cov:016x}"
                nr["size"] = str(flen)
                nr["name"] = f"pcre_{sym}" if not sym.startswith("pcre") else sym
                nr["status"] = "matched"
                if "module" in nr:
                    nr["module"] = fname
                new_rows.append(nr)
                inserted.add(cov)
            replaced_cnt += 1
            continue
        new_rows.append(r)

    for va, flen, fname, sym, _ in chosen:
        if va not in inserted:
            nr = {k: "" for k in fieldnames}
            nr["address"] = f"0x{va:016x}"
            nr["size"] = str(flen)
            nr["name"] = f"pcre_{sym}" if not sym.startswith("pcre") else sym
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
    print(f"Applied {len(inserted)} exact PCRE {VER} rows (replaced {replaced_cnt} unmatched rows) to {CSV_PATH}")


if __name__ == "__main__":
    main()
