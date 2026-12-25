#!/usr/bin/env python3
"""NUCLEAR SWEEP: Download official Google protoc 2.6.1, regenerate ALL 65
extracted Battle.net .proto files into exact protobuf-2.6.1 C++ (.pb.h/.pb.cc),
compile them in parallel with cached MSVC 14.28.29910 across 8 cores, and scan
the entire 40MB .text for 100.00% masked byte-exact non-overlapping matches!
Target: protobuf_bnet (514KB!)."""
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
PB_ROOT = OSS_DIR / "protobuf-2.6.1"
PB_SRC = PB_ROOT / "src"
PB_WIN = PB_ROOT / "_win_build"
PROTO_DIR = ROOT / "extracted" / "protos"
OUT_GEN = ROOT / "scratch" / "proto_gen_261"
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv

PROTOC_URL = "https://github.com/protocolbuffers/protobuf/releases/download/v2.6.1/protoc-2.6.1-win32.zip"


def ensure_protoc_261() -> Path:
    dest = OSS_DIR / "protoc-2.6.1"
    exe = dest / "protoc.exe"
    if exe.is_file():
        return exe
    zpath = OSS_DIR / "protoc-2.6.1-win32.zip"
    if not zpath.is_file():
        print(f"Downloading protoc 2.6.1 from {PROTOC_URL}...")
        req = urllib.request.Request(PROTOC_URL, headers={"User-Agent": "Mozilla/5.0"})
        with urllib.request.urlopen(req, timeout=60) as resp, open(zpath, "wb") as f:
            shutil.copyfileobj(resp, f)
    dest.mkdir(parents=True, exist_ok=True)
    with zipfile.ZipFile(zpath, "r") as zf:
        zf.extractall(dest)
    for cand in dest.rglob("protoc.exe"):
        return cand
    raise SystemExit("protoc.exe not found after extracting protoc-2.6.1-win32.zip")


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
    protoc = ensure_protoc_261()
    print(f"Using exact protoc 2.6.1: {protoc}")
    ver = subprocess.run([str(protoc), "--version"], capture_output=True, text=True)
    print(" ", (ver.stdout or ver.stderr).strip())

    # Generate all 65 extracted .proto files with exact protoc 2.6.1!
    if OUT_GEN.exists():
        shutil.rmtree(OUT_GEN)
    OUT_GEN.mkdir(parents=True, exist_ok=True)
    protos = sorted(PROTO_DIR.rglob("*.proto"))
    ok_proto = 0
    failed = []
    for pf in protos:
        r = subprocess.run(
            [str(protoc), f"-I{PROTO_DIR}", f"-I{PB_SRC}", f"--cpp_out={OUT_GEN}", str(pf)],
            capture_output=True, text=True,
        )
        if r.returncode == 0:
            ok_proto += 1
        else:
            failed.append((pf.name, (r.stderr or r.stdout).strip().splitlines()[:1]))
    cc_files = sorted(OUT_GEN.rglob("*.pb.cc"))
    print(f"Generated {ok_proto}/{len(protos)} .proto files -> {len(cc_files)} .pb.cc files")
    for fn, err in failed[:5]:
        print(f"  skip {fn}: {err}")
    if not cc_files:
        return

    # Compile all generated .pb.cc files in parallel with cached MSVC 14.28.29910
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
    base_flags = [
        "/nologo", "/c", "/O2", "/Oi", "/Gy",
        "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS",
        "/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS",
        "/DHAVE_HASH_MAP", "/DHAVE_HASH_SET", "/DHAVE_CONFIG_H",
        f"/I{OUT_GEN}", f"/I{PB_WIN}", f"/I{PB_SRC}",
    ]

    variants = [
        ("/GS", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/fp:fast"),
        ("/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/fp:fast"),
        ("/GS", "/EHsc", "/std:c++14"),
    ]

    def compile_one(args):
        idx, cf, extra, out_dir = args
        obj = out_dir / f"pb_{idx}.obj"
        cmd = [cl_exe] + base_flags + list(extra) + [str(cf), f"/Fo{obj}"]
        r = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=str(out_dir))
        if r.returncode != 0 or not obj.is_file():
            err = (r.stderr or r.stdout).strip().splitlines()[:1]
            return (0, [], f"{cf.name}: {err}")
        out = []
        for sym, fb, rels in m.extract_coff_functions(obj):
            if len(fb) >= 16:
                out.append((cf.name, sym, fb, rels))
        return (1, out, "")

    compiled = []
    ok_units = 0
    errors = []
    with tempfile.TemporaryDirectory() as tdir:
        out_dir = Path(tdir)
        jobs = []
        idx = 0
        for cf in cc_files:
            for ex in variants:
                jobs.append((idx, cf, ex, out_dir))
                idx += 1
        print(f"Compiling {len(jobs)} .pb.cc unit variants across 8 cores...")
        with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
            for ok, out, err in ex.map(compile_one, jobs):
                ok_units += ok
                compiled.extend(out)
                if not ok and err:
                    errors.append(err)

    print(f"Compiled {ok_units}/{len(jobs)} .pb.cc variants -> {len(compiled)} candidate functions!")
    for e in errors[:5]:
        print("  ERR:", e)

    hits = {}
    for fname, sym, fb, rels in compiled:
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
                hits[va] = (flen, fname, sym)

    chosen = []
    used = []
    for va, (flen, fname, sym) in sorted(hits.items(), key=lambda kv: (-kv[1][0], kv[0])):
        b = va + flen
        if not any(va < ub and b > ua for ua, ub in used):
            used.append((va, b))
            chosen.append((va, flen, fname, sym))

    total_b = sum(x[1] for x in chosen)
    print(f"BNET PROTOS 2.6.1 STRICT EXACT HITS: {len(chosen)} functions, {total_b:,} bytes!!")
    for va, flen, fname, sym in chosen[:25]:
        print(f"  0x{va:x}  {flen:5d}B  {fname} :: {sym[:55]}")

    if not APPLY or not chosen:
        return

    rows = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            rows.append(r)

    chosen_map = {va: (flen, fname, sym) for va, flen, fname, sym in chosen}
    chosen_ranges = sorted((va, va + flen, va) for va, flen, _, _ in chosen)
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
                flen, fname, sym = chosen_map[cov]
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

    for va, flen, fname, sym in chosen:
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
    print(f"Applied {len(inserted)} exact bnet proto 2.6.1 rows (replaced {replaced_cnt} unmatched rows)")


if __name__ == "__main__":
    main()
