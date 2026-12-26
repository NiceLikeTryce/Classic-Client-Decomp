#!/usr/bin/env python3
"""Sweep variants of the 513B MSVC magic-static initializer family
(sub_1413ACA40 / 0x1413af360 / 0x1413ad280..0x1413b2d40, 29+ unmatched copies)!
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

HDR = r"""
namespace wow {
struct MsElem {
    unsigned char b0;
    unsigned long long q8;
    unsigned long long q10;
    unsigned long long q18;
    unsigned int d20;
    unsigned long long q28;
    MsElem() : b0(0), q8(0), q10(0), q18(0), d20(0), q28(0) {}
};
struct __declspec(align(8)) MsSub513 {
    unsigned char b0;
    unsigned long long q8;
    unsigned long long q10;
    unsigned long long q18;
    MsSub513() : b0(0), q8(0), q10(0), q18(0) {}
};
struct MsObj513 {
    unsigned char b0;
    unsigned int d4;
    MsSub513 s0;
    MsSub513 s1;
    MsElem elems[8];
    unsigned int tail_flag;
    MsObj513() : b0(0) {}
};
struct MsObj513NoTail {
    unsigned char b0;
    unsigned int d4;
    MsSub513 s0;
    MsSub513 s1;
    MsElem elems[8];
    MsObj513NoTail() : b0(0) {}
};
extern const char g_ms_str[];
extern const char g_ms_str2[];
extern void* ms513_get_ctx();
extern unsigned long long ms513_get_name(void* ctx);
extern unsigned long long ms513_get_handler(void* out_arg);
extern unsigned long long ms513_get_handler2(void* out_arg);
}
"""


def build_src() -> str:
    funcs = []
    # Variant 1: exact tmp_out = -1 before ms513_get_handler(&tmp_out) (0x1413af360!)
    funcs.append("""
MsObj513NoTail* ms_v1_tail_neg1() {
    static MsObj513NoTail s;
    MsObj513NoTail tmp;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].q10 = ms513_get_name(ms513_get_ctx());
    tmp.elems[0].q18 = 0;
    unsigned int tmp_out = 0xffffffffu;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms513_get_handler(&tmp_out);
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Variant 1b: tmp_out = -1 as int, declared at top or inside
    funcs.append("""
MsObj513NoTail* ms_v1b_tmp_out_u64() {
    static MsObj513NoTail s;
    MsObj513NoTail tmp;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].q10 = ms513_get_name(ms513_get_ctx());
    tmp.elems[0].q18 = 0;
    unsigned int tmp_out;
    tmp_out = 0xffffffffu;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms513_get_handler(&tmp_out);
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Variant 1c: tmp_out passed as &tmp_out initialized right after tmp.elems[0].q18 = 0
    funcs.append("""
MsObj513NoTail* ms_v1c_tmp_out_after() {
    static MsObj513NoTail s;
    MsObj513NoTail tmp;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].q10 = ms513_get_name(ms513_get_ctx());
    tmp.elems[0].q18 = 0;
    unsigned int tmp_out = 0xffffffffu;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms513_get_handler(&tmp_out);
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Variant 1d: tmp_out = -1 with elems[0] having q28 = g_ms_str after q18=0
    funcs.append("""
MsObj513NoTail* ms_v1d_tmp_out_before_b0() {
    static MsObj513NoTail s;
    MsObj513NoTail tmp;
    unsigned int tmp_out = 0xffffffffu;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].q10 = ms513_get_name(ms513_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms513_get_handler(&tmp_out);
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Variant 2: s.tail_flag after elems[1]
    funcs.append("""
MsObj513* ms_v2_tail_after() {
    static MsObj513 s;
    MsObj513 tmp;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].q10 = ms513_get_name(ms513_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    unsigned long long tmp_out;
    tmp.elems[1].q10 = ms513_get_handler(&tmp_out);
    tmp.elems[1].q18 = 0;
    tmp.tail_flag = 0xffffffffu;
    s = tmp;
    return &s;
}""")
    # Variant 3: elems[0] name + elems[1] handler + elems[1].q28 = g_ms_str2
    funcs.append("""
MsObj513NoTail* ms_v3_two_strs() {
    static MsObj513NoTail s;
    MsObj513NoTail tmp;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].q10 = ms513_get_name(ms513_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q28 = reinterpret_cast<unsigned long long>(g_ms_str2);
    unsigned long long tmp_out;
    tmp.elems[1].q10 = ms513_get_handler(&tmp_out);
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Variant 4: elems[0] = handler, elems[1] = name
    funcs.append("""
MsObj513NoTail* ms_v4_swap01() {
    static MsObj513NoTail s;
    MsObj513NoTail tmp;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].d20 = 1;
    unsigned long long tmp_out;
    tmp.elems[0].q10 = ms513_get_handler(&tmp_out);
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[1].q10 = ms513_get_name(ms513_get_ctx());
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Variant 5: d4 = 1 or 0
    for d4v in (0, 1, 2, 3):
        funcs.append(f"""
MsObj513NoTail* ms_v5_d4_{d4v}() {{
    static MsObj513NoTail s;
    MsObj513NoTail tmp;
    tmp.b0 = 1;
    tmp.d4 = {d4v}u;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].q10 = ms513_get_name(ms513_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    unsigned long long tmp_out;
    tmp.elems[1].q10 = ms513_get_handler(&tmp_out);
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;
}}""")
    # Variant 6: no tmp_out; just handler(&tmp_out) with tail_flag = -1 on elems[0] only
    funcs.append("""
MsObj513* ms_v6_e0_only() {
    static MsObj513 s;
    MsObj513 tmp;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].q10 = ms513_get_name(ms513_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.tail_flag = 0xffffffffu;
    s = tmp;
    return &s;
}""")
    # Variant 7: elems[0] handler + no name call
    funcs.append("""
MsObj513* ms_v7_e0_handler_tail() {
    static MsObj513 s;
    MsObj513 tmp;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].d20 = 1;
    unsigned long long tmp_out;
    tmp.elems[0].q10 = ms513_get_handler(&tmp_out);
    tmp.elems[0].q18 = 0;
    tmp.tail_flag = 0xffffffffu;
    s = tmp;
    return &s;
}""")
    # Variant 8: elems[0] name + elems[1] handler + elems[0].d20 = 1
    funcs.append("""
MsObj513NoTail* ms_v8_e0_d20() {
    static MsObj513NoTail s;
    MsObj513NoTail tmp;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].d20 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].q10 = ms513_get_name(ms513_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    unsigned long long tmp_out;
    tmp.elems[1].q10 = ms513_get_handler(&tmp_out);
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Variant 9: s0.b0 = 1 + elems[0] + elems[1]
    funcs.append("""
MsObj513NoTail* ms_v9_s0() {
    static MsObj513NoTail s;
    MsObj513NoTail tmp;
    tmp.b0 = 1;
    tmp.s0.b0 = 1;
    tmp.s0.q10 = ms513_get_name(ms513_get_ctx());
    tmp.s0.q18 = 0;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].q10 = ms513_get_name(ms513_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    unsigned long long tmp_out;
    tmp.elems[1].q10 = ms513_get_handler(&tmp_out);
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;
}""")
    return HDR + "\nnamespace wow {\n" + "\n".join(funcs) + "\n}\n"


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
        sp = Path(tdir) / "msv.cpp"
        sp.write_text(build_src(), encoding="utf-8")
        for fl_tag, fl in [("gs", ["/GS"]), ("nogs", ["/GS-"])]:
            obj = Path(tdir) / f"msv_{fl_tag}.obj"
            r = subprocess.run(
                [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", *fl, "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", str(sp), f"/Fo{obj}"],
                capture_output=True, text=True, env=env, cwd=tdir,
            )
            if r.returncode != 0:
                print(r.stdout, r.stderr)
                continue
            for sym, fb, rels in m.extract_coff_functions(obj):
                if "ms_v" in sym:
                    templates.append((sym.split("@@")[0].lstrip("?"), fb, rels))
    print(f"Compiled {len(templates)} ms513 variants.", flush=True)

    pat = bytes.fromhex("48895c2410574881ecf001000065488b04255800")
    cands = []
    pos = 0
    while True:
        i = td.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        a = BASE + tva + i
        if 0x140180000 <= a < 0x1401B0000 or ov(a, a + 513):
            continue
        cands.append(i)
    print(f"Scanning {len(cands)} unmatched sub_1413ACA40 magic-static candidates...", flush=True)

    hits = {}
    for nm, fb, rels in templates:
        for st in cands:
            a = BASE + tva + st
            if a in hits or st + len(fb) > len(td):
                continue
            if all(k in rels or td[st + k] == fb[k] for k in range(len(fb))):
                hits[a] = (len(fb), f"{nm}_{a:x}")
    if not hits:
        # Print best near-miss against 0x1413af360
        st0 = 0x1413af360 - BASE - tva
        best = sorted((sum(1 for k in range(min(513, len(fb))) if k not in rels and td[st0+k] != fb[k]), nm, len(fb)) for nm, fb, rels in templates)
        print("Top 5 near-misses on 0x1413af360:", best[:5], flush=True)

    tot_b = sum(v[0] for v in hits.values())
    print(f"EXACT ms513 variant matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for a, (sz, nm) in sorted(hits.items())[:15]:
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
                r["unit"] = "src/game/ms_init_variants.cpp"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/game/ms_init_variants.cpp",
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
