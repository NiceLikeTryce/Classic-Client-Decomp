#!/usr/bin/env python3
"""Sweep tiny out-param relay wrappers across the entire 40MB .text:
  void wrap(void* a, void* b, T* out) { T tmp = 0; fn(a, b, &tmp); *out = tmp; }
  R wrap(void* a, void* b, T* out) { T tmp = 0; R r = fn(a, b, &tmp); *out = tmp; return r; }
Covers 1..4 args, out at arg 2/3/4, T in {u32, u64, u16, u8, float}, R in {void, u32, bool, void*}.
Strictly 100.00% masked byte-exact (diffs=0) with atomic >=248,000-row CSV save."""
from __future__ import annotations

import bisect
import csv
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv


def build_cpp() -> str:
    lines = ["namespace wow {"]
    types = [("u32", "unsigned int"), ("u64", "unsigned long long"), ("u8", "unsigned char"), ("u16", "unsigned short"), ("f32", "float")]
    rets = [("v", "void", False), ("i", "int", True), ("b", "bool", True), ("p", "void*", True)]
    for tn, T in types:
        init = "0.0f" if tn == "f32" else "0"
        for rn, R, has_r in rets:
            # 3-arg (a, b, out)
            lines.append(f"extern {R} f3_{tn}_{rn}(void*, void*, {T}*);")
            if has_r:
                lines.append(f"{R} w3_{tn}_{rn}(void* a, void* b, {T}* out) {{ {T} tmp = {init}; {R} r = f3_{tn}_{rn}(a, b, &tmp); *out = tmp; return r; }}")
            else:
                lines.append(f"void w3_{tn}_{rn}(void* a, void* b, {T}* out) {{ {T} tmp = {init}; f3_{tn}_{rn}(a, b, &tmp); *out = tmp; }}")
            # 2-arg (a, out)
            lines.append(f"extern {R} f2_{tn}_{rn}(void*, {T}*);")
            if has_r:
                lines.append(f"{R} w2_{tn}_{rn}(void* a, {T}* out) {{ {T} tmp = {init}; {R} r = f2_{tn}_{rn}(a, &tmp); *out = tmp; return r; }}")
            else:
                lines.append(f"void w2_{tn}_{rn}(void* a, {T}* out) {{ {T} tmp = {init}; f2_{tn}_{rn}(a, &tmp); *out = tmp; }}")
            # 4-arg (a, b, c, out)
            lines.append(f"extern {R} f4_{tn}_{rn}(void*, void*, void*, {T}*);")
            if has_r:
                lines.append(f"{R} w4_{tn}_{rn}(void* a, void* b, void* c, {T}* out) {{ {T} tmp = {init}; {R} r = f4_{tn}_{rn}(a, b, c, &tmp); *out = tmp; return r; }}")
            else:
                lines.append(f"void w4_{tn}_{rn}(void* a, void* b, void* c, {T}* out) {{ {T} tmp = {init}; f4_{tn}_{rn}(a, b, c, &tmp); *out = tmp; }}")
            # 3-arg (a, out, b) -> out at rdx!
            lines.append(f"extern {R} f3b_{tn}_{rn}(void*, {T}*, void*);")
            if has_r:
                lines.append(f"{R} w3b_{tn}_{rn}(void* a, {T}* out, void* b) {{ {T} tmp = {init}; {R} r = f3b_{tn}_{rn}(a, &tmp, b); *out = tmp; return r; }}")
            else:
                lines.append(f"void w3b_{tn}_{rn}(void* a, {T}* out, void* b) {{ {T} tmp = {init}; f3b_{tn}_{rn}(a, &tmp, b); *out = tmp; }}")
            # 1-arg (out)
            lines.append(f"extern {R} f1_{tn}_{rn}({T}*);")
            if has_r:
                lines.append(f"{R} w1_{tn}_{rn}({T}* out) {{ {T} tmp = {init}; {R} r = f1_{tn}_{rn}(&tmp); *out = tmp; return r; }}")
            else:
                lines.append(f"void w1_{tn}_{rn}({T}* out) {{ {T} tmp = {init}; f1_{tn}_{rn}(&tmp); *out = tmp; }}")
    lines.append("}")
    return "\n".join(lines)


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
    templates = []
    with tempfile.TemporaryDirectory() as tdir:
        sp = Path(tdir) / "ow.cpp"
        sp.write_text(build_cpp(), encoding="utf-8")
        for fl_tag, fl in [("gs", ["/GS"]), ("nogs", ["/GS-"])]:
            obj = Path(tdir) / f"ow_{fl_tag}.obj"
            r = subprocess.run(
                [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", *fl, "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", str(sp), f"/Fo{obj}"],
                capture_output=True, text=True, env=env, cwd=tdir,
            )
            if r.returncode != 0:
                print(r.stdout, r.stderr)
                continue
            for sym, fb, rels in m.extract_coff_functions(obj):
                if "?w" in sym and len(fb) >= 24:
                    templates.append((sym.split("@@")[0].lstrip("?"), fb, rels))
    print(f"Compiled {len(templates)} out-param wrap templates.", flush=True)

    hits = {}
    for nm, fb, rels in templates:
        # Use longest non-reloc prefix >= 12 bytes
        bo, bl, co, cl = -1, 0, 0, 0
        for k in range(len(fb)):
            if k in rels:
                cl = 0
                co = k + 1
            else:
                if cl == 0:
                    co = k
                cl += 1
                if cl > bl:
                    bl, bo = cl, co
                    if bl >= 16:
                        break
        if bl < 12:
            continue
        ap = fb[bo : bo + min(16, bl)]
        pos = 0
        while True:
            i = td.find(ap, pos)
            if i == -1:
                break
            pos = i + 1
            st = i - bo
            if st < 0 or st + len(fb) > len(td):
                continue
            a = BASE + tva + st
            if a % 16 != 0 or (st > 0 and td[st - 1] not in (0xCC, 0x90, 0xC3)):
                continue
            if 0x140180000 <= a < 0x1401B0000 or a in hits or ov(a, a + len(fb)):
                continue
            if all(k in rels or td[st + k] == fb[k] for k in range(len(fb))):
                hits[a] = (len(fb), f"{nm}_{a:x}")

    tot_b = sum(v[0] for v in hits.values())
    print(f"EXACT out-param wrap matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for a, (sz, nm) in sorted(hits.items())[:20]:
        print(f"  0x{a:x} {sz:4d}B  {nm}")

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
                r["unit"] = "src/game/out_param_wraps.cpp"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/game/out_param_wraps.cpp",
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
