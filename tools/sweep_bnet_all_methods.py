#!/usr/bin/env python3
"""MEGA 8-core sweep of ALL methods across ALL 65 Battle.net protobuf 2.6.1 .pb.cc files
with Blizzard's patched BlzStr40 headers (wire_format_lite_inl.h, coded_stream.h, repeated_field.h,
unknown_field_set.h) + blz_str_clear + blz_str_delete!
Strictly 100.00% masked byte-exact (diffs=0) with atomic >=248,000-row CSV save."""
from __future__ import annotations

import bisect
import concurrent.futures
import csv
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402

PB_ROOT = ROOT / "scratch" / "oss_src" / "protobuf-2.6.1"
PB_SRC = PB_ROOT / "src"
PB_WIN = PB_ROOT / "_win_build"
OUT_GEN = ROOT / "scratch" / "proto_gen_261"
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv

BLZ_HDR = (
    "extern const char g_blz_str_file[];\n"
    "extern void blz_free4(void* p, const char* file, int line, unsigned int flags);\n"
    "extern void blz_op_delete(void* p, unsigned long long sz);\n"
    "struct BlzStr40 { char* data_; unsigned long long size_; long long cap_; char buf_[16]; };\n"
    "static __forceinline void blz_str_clear(void* p) {\n"
    "    auto* s = reinterpret_cast<BlzStr40*>(p);\n"
    "    *s->data_ = 0;\n"
    "    s->size_ = 0;\n"
    "}\n"
    "static __forceinline void blz_str_delete(void* p) {\n"
    "    if (p) {\n"
    "        auto* s = reinterpret_cast<BlzStr40*>(p);\n"
    "        if (s->cap_ >= 0) blz_free4(s->data_, g_blz_str_file, -6, 0);\n"
    "        blz_op_delete(s, 0x28ull);\n"
    "    }\n"
    "}\n"
)

PAT_CLEAR = re.compile(r"(GetEmptyStringAlreadyInited\(\)\)\s*\{\s*)([a-zA-Z0-9_]+_)->clear\(\);")
PAT_DEL = re.compile(r"(GetEmptyStringAlreadyInited\(\)\)\s*\{\s*)delete ([a-zA-Z0-9_]+_);")
PAT_CLEAR_DEF = re.compile(r"(_default_[a-zA-Z0-9_]+_\)\s*\{\s*)([a-zA-Z0-9_]+_)->clear\(\);")
PAT_DEL_DEF = re.compile(r"(_default_[a-zA-Z0-9_]+_\)\s*\{\s*)delete ([a-zA-Z0-9_]+_);")


def main() -> None:
    cc_files = sorted(OUT_GEN.rglob("*.pb.cc"))
    print(f"Sweeping ALL methods of ALL {len(cc_files)} .pb.cc files (apply={APPLY})", flush=True)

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
    flag_sets = [
        ("nogs_noeh", ["/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/fp:fast"]),
        ("gs_noeh",   ["/O2", "/Oi", "/Gy", "/GS",  "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/fp:fast"]),
        ("nogs_eh",   ["/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++17", "/fp:fast"]),
        ("gs_eh",     ["/O2", "/Oi", "/Gy", "/GS",  "/EHsc", "/std:c++17", "/fp:fast"]),
    ]

    templates: dict[str, tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tdir:
        patched_files: list[tuple[Path, str]] = []
        for i, cc in enumerate(cc_files):
            raw = cc.read_text(encoding="utf-8")
            s1, _ = PAT_CLEAR.subn(r"\1blz_str_clear(\2);", raw)
            s2, _ = PAT_DEL.subn(r"\1blz_str_delete(\2);", s1)
            s3, _ = PAT_CLEAR_DEF.subn(r"\1blz_str_clear(\2);", s2)
            s4, _ = PAT_DEL_DEF.subn(r"\1blz_str_delete(\2);", s3)
            sp = Path(tdir) / f"all_{i}_{cc.name}"
            sp.write_text(BLZ_HDR + s4, encoding="utf-8")
            patched_files.append((sp, cc.stem))

        def compile_one(args):
            sp, stem, ftag, flags, idx = args
            obj = Path(tdir) / f"{ftag}_{idx}.obj"
            cmd = [
                cl_exe, "/nologo", "/c", *flags,
                "/D_CRT_SECURE_NO_WARNINGS", "/DNDEBUG",
                f"/I{PB_SRC}", f"/I{PB_WIN}", f"/I{OUT_GEN}",
                str(sp), f"/Fo{obj}",
            ]
            r = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=tdir)
            if r.returncode != 0 or not obj.is_file():
                return []
            out = []
            for sym, fb, rels in m.extract_coff_functions(obj):
                if len(fb) < 20:
                    continue
                # Skip std:: / CRT internals
                if "std@@" in sym or "__security" in sym:
                    continue
                nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                out.append((nm, fb, rels))
            return out

        for ftag, flags in flag_sets:
            tasks = [(sp, stem, ftag, flags, i) for i, (sp, stem) in enumerate(patched_files)]
            with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
                for res in ex.map(compile_one, tasks):
                    for nm, fb, rels in res:
                        masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                        sig = (masked_b, frozenset(rels))
                        if sig not in templates:
                            templates[sig] = (nm, fb, rels)
            print(f"  [{ftag}] unique templates so far: {len(templates)}", flush=True)

    # Scan against the Bnet+Telemetry+PB windows first (fast) AND full .text!
    # Actually let's scan full .text using anchor >= 8 bytes (super fast in C via bytes.find)
    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Scanning {len(uniq)} unique templates against full .text...", flush=True)

    # Scan in parallel across 8 threads (bytes.find releases GIL? No, keep it simple & fast: use 12-byte anchor!)
    hits: list[tuple[int, int, str]] = []
    claimed: list[tuple[int, int]] = []
    claimed_starts: list[int] = []

    def ov_claimed(a: int, b: int) -> bool:
        i = bisect.bisect_right(claimed_starts, a)
        return (i > 0 and claimed[i - 1][1] > a) or (i < len(claimed) and claimed[i][0] < b)

    def add_claimed(a: int, b: int) -> None:
        i = bisect.bisect_left(claimed_starts, a)
        claimed_starts.insert(i, a)
        claimed.insert(i, (a, b))

    for nm, fb, rels in uniq:
        sz = len(fb)
        # Find longest unmasked anchor
        best_s, best_l, cur_s = 0, 0, 0
        for k in range(sz + 1):
            if k == sz or k in rels:
                if k - cur_s > best_l:
                    best_s, best_l = cur_s, k - cur_s
                cur_s = k + 1
        if best_l < 6:
            continue
        anchor = fb[best_s : best_s + min(best_l, 24)]
        pos = 0
        while True:
            idx = td.find(anchor, pos)
            if idx == -1:
                break
            pos = idx + 1
            fstart = idx - best_s
            if fstart < 0 or fstart + sz > len(td):
                continue
            va = BASE + tva + fstart
            if ov(va, va + sz) or ov_claimed(va, va + sz):
                continue
            chunk = td[fstart : fstart + sz]
            ok = True
            for k in range(sz):
                if k not in rels and chunk[k] != fb[k]:
                    ok = False
                    break
            if ok:
                add_claimed(va, va + sz)
                hits.append((va, sz, nm))

    hits.sort()
    tot_b = sum(s for _, s, _ in hits)
    print(f"EXACT ALL-METHODS Bnet PB matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for va, sz, lbl in sorted(hits, key=lambda x: -x[1])[:35]:
        print(f"  0x{va:x}  {sz:5d}B  {lbl}")
    if len(hits) > 35:
        print(f"  ... ({len(hits) - 35} more)")

    if APPLY and hits:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            reader = csv.DictReader(f)
            fieldnames = list(reader.fieldnames or [])
            rows = list(reader)
        by_addr = {int(r["address"], 16): r for r in rows}
        added = 0
        updated = 0
        for va, sz, lbl in hits:
            if va in by_addr:
                r = by_addr[va]
                if r["status"] != "matched":
                    r["size"] = str(sz)
                    r["status"] = "matched"
                    if "source" in fieldnames:
                        r["source"] = "tools/sweep_bnet_all_methods.py"
                    elif "file" in fieldnames:
                        r["file"] = "tools/sweep_bnet_all_methods.py"
                    if not r.get("name") or r["name"].startswith("sub_"):
                        r["name"] = lbl
                    updated += 1
            else:
                new_r = {k: "" for k in fieldnames}
                new_r["address"] = f"0x{va:x}"
                new_r["size"] = str(sz)
                new_r["name"] = lbl
                new_r["status"] = "matched"
                if "source" in fieldnames:
                    new_r["source"] = "tools/sweep_bnet_all_methods.py"
                elif "file" in fieldnames:
                    new_r["file"] = "tools/sweep_bnet_all_methods.py"
                rows.append(new_r)
                by_addr[va] = new_r
                added += 1
        assert len(rows) >= 248000, f"Row guard failed: {len(rows)}"
        tmp_csv = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp_csv, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        tmp_csv.replace(CSV_PATH)
        print(f"WROTE CSV safely: updated={updated}, added={added}, total=+{len(hits)} funcs (+{tot_b:,}B)")


if __name__ == "__main__":
    main()
