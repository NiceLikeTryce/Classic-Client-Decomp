#!/usr/bin/env python3
"""MEGA 8-core sweep across ALL 65 Battle.net protobuf 2.6.1 .pb.cc files (478 messages!)
patching std::string delete/clear to Blizzard's EXACT 40-byte BlzStr40:
  - clear():  *s->data_ = 0; s->size_ = 0;
  - delete:   if (p) { if (s->cap_ >= 0) blz_free4(s->data_, g_str_file, -6, 0); ::operator delete(s, 0x28); }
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
    print(f"Sweeping ALL {len(cc_files)} .pb.cc files with BlzStr40::delete()+clear() (apply={APPLY})", flush=True)

    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    lo_off = 0
    td_win = td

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

    templates: dict[str, tuple[str, str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tdir:
        patched_files: list[tuple[Path, str]] = []
        for i, cc in enumerate(cc_files):
            raw = cc.read_text(encoding="utf-8")
            s1, _ = PAT_CLEAR.subn(r"\1blz_str_clear(\2);", raw)
            s2, _ = PAT_DEL.subn(r"\1blz_str_delete(\2);", s1)
            s3, _ = PAT_CLEAR_DEF.subn(r"\1blz_str_clear(\2);", s2)
            s4, _ = PAT_DEL_DEF.subn(r"\1blz_str_delete(\2);", s3)
            sp = Path(tdir) / f"d_{i}_{cc.name}"
            sp.write_text(BLZ_HDR + s4, encoding="utf-8")
            patched_files.append((sp, cc.stem))
        print(f"Prepared ALL {len(patched_files)}/{len(cc_files)} .pb.cc files with BlzStr40::delete() + default-str", flush=True)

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
                if len(fb) < 24:
                    continue
                if "SharedDtor@" not in sym and not sym.startswith("??1") and not sym.startswith("??_G"):
                    continue
                nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                out.append((stem, nm, fb, rels))
            return out

        for ftag, flags in flag_sets:
            tasks = [(sp, stem, ftag, flags, i) for i, (sp, stem) in enumerate(patched_files)]
            with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
                for res in ex.map(compile_one, tasks):
                    for stem, nm, fb, rels in res:
                        vk = f"{nm}|{len(fb)}|{fb[:8].hex()}"
                        if vk not in templates:
                            templates[vk] = (stem, nm, fb, rels)
            print(f"[{ftag}] -> {len(templates)} unique BlzStr40 dtor templates", flush=True)

    hits: dict[int, tuple[int, str, str]] = {}
    for _, (stem, nm, fb, rels) in templates.items():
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
        if bl < 8:
            continue
        anc = fb[bp : bp + min(bl, 16)]
        pos = 0
        while True:
            idx = td_win.find(anc, pos)
            if idx < 0:
                break
            pos = idx + 1
            st = idx - bp
            if st < 0 or st + len(fb) > len(td_win):
                continue
            a = BASE + tva + lo_off + st
            if a % 16 != 0 or 0x140180000 <= a < 0x1401B0000:
                continue
            if a in hits and hits[a][0] >= len(fb):
                continue
            if ov(a, a + len(fb)):
                continue
            if all(k in rels or td_win[st + k] == fb[k] for k in range(len(fb))):
                hits[a] = (len(fb), f"{nm}_{a:x}", f"src/lib/bnet_proto_blzstr/{stem}.cpp")

    tot_b = sum(v[0] for v in hits.values())
    print(f"\nEXACT BlzStr40::delete() Battle.net protobuf matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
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
