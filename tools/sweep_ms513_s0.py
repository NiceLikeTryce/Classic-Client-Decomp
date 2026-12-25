#!/usr/bin/env python3
"""MEGA sweep of ALL sub_1413ACA40 MsObj513 magic-static initializer shapes:
  - s0 = handler(&tmp_out) + elems[0] = name (0x1413ad280)
  - s0 = name(get_s0(arg)) + elems[0] = name (0x1413ad7b0)
  - s0 = name(get_s0(arg)) + elems[0] = name + elems[1] = handler (0x1413ae040 / 0x1413b2900)
  - s0 + s1 + elems[0..2] combos with/without tmp_out = -1!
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
struct __declspec(align(8)) MsSub513A {
    unsigned char b0;
    unsigned long long q8;
    unsigned long long q10;
    unsigned long long q18;
    MsSub513A() : b0(0), q8(0), q10(0), q18(0) {}
};
struct __declspec(align(8)) MsSub513B {
    unsigned char b0;
    unsigned long long q8;
    unsigned long long q10;
    unsigned long long q18;
    MsSub513B() : q8(0), q10(0), q18(0) {}
};
struct MsObj513 {
    unsigned char b0;
    unsigned int d4;
    MsSub513A s0;
    MsSub513A s1;
    MsElem elems[8];
    MsObj513() {}
};
extern const char g_ms_str[];
extern void* ms_get_ctx();
extern void* ms_get_ctx_arg(unsigned long long a);
extern unsigned long long ms_get_name(void* ctx);
extern unsigned long long ms_get_handler(void* out_arg);
}
"""


def build_src() -> str:
    fs = []
    # Pattern A: s0=handler(&tmp_out), e0=name(get_ctx()), str on e0.q28 (0x1413ad280)
    fs.append("""
MsObj513* ms_A_s1h_e0n() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned int tmp_out;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_handler(&tmp_out);
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Pattern A2: same with tmp_out = -1
    fs.append("""
MsObj513* ms_A2_s0h_e0n_neg1() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned int tmp_out = 0xffffffffu;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_handler(&tmp_out);
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Pattern B: s0=name(get_ctx_arg(a)), e0=name(get_ctx()), str on e0.q28 (0x1413ad7b0)
    fs.append("""
MsObj513* ms_B_s1n_e0n() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned long long a;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_name(ms_get_ctx_arg(a));
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Pattern C: Pattern B + e1=handler(&tmp_out) (0x1413ae040, 0x1413b2900!)
    fs.append("""
MsObj513* ms_C_s1n_e0n_e1h() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned long long a;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_name(ms_get_ctx_arg(a));
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms_get_handler(&a);
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Pattern C2: same with tmp_out initialized to -1
    fs.append("""
MsObj513* ms_C2_s1n_e0n_e1h_neg1() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned long long a;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_name(ms_get_ctx_arg(a));
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    a = 0xffffffffu;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms_get_handler(&a);
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Pattern D: Pattern A + e1=handler(&tmp_out)
    fs.append("""
MsObj513* ms_D_s1h_e0n_e1h() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned int tmp_out;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_handler(&tmp_out);
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms_get_handler(&tmp_out);
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Pattern E: Pattern C + e2=handler(&a)
    fs.append("""
MsObj513* ms_E_s1n_e0n_e1h_e2h() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned long long a;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_name(ms_get_ctx_arg(a));
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms_get_handler(&a);
    tmp.elems[1].q18 = 0;
    tmp.elems[2].b0 = 1;
    tmp.elems[2].d20 = 1;
    tmp.elems[2].q10 = ms_get_handler(&a);
    tmp.elems[2].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Pattern F: Pattern A with s0.b0=1, b0=1, e0=name(get_ctx()) (NO q28)
    fs.append("""
MsObj513* ms_F_s1h_e0n_nostr() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned int tmp_out;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_handler(&tmp_out);
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Pattern G: Pattern B + e0.q28 set AFTER e0.q10
    fs.append("""
MsObj513* ms_G_s1n_e0n_s1() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned long long a;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_name(ms_get_ctx_arg(a));
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Pattern J: s1=handler(&a) with a=0, e0=name(get_ctx()), e1=name(get_ctx_arg(a)) (0x1413b2d40)
    fs.append("""
MsObj513* ms_J_s1h0_e0n_e1na() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned long long a = 0;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_handler(&a);
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms_get_name(ms_get_ctx_arg(a));
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Pattern K: e0=name(get_ctx()), e1=handler(&a), e2=name(get_ctx()) (0x1414566c0)
    fs.append("""
MsObj513* ms_K_e0n_e1h_e2n() {
    static MsObj513 s;
    MsObj513 tmp;
    tmp.b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    unsigned long long a;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms_get_handler(&a);
    tmp.elems[1].q18 = 0;
    tmp.elems[2].b0 = 1;
    tmp.elems[2].d20 = 2;
    tmp.elems[2].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[2].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Pattern L: e0=name(get_ctx()), e1=name(get_ctx()), e2=handler(&a) (0x1414574f0)
    fs.append("""
MsObj513* ms_L_e0n_e1n_e2h() {
    static MsObj513 s;
    MsObj513 tmp;
    tmp.b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[1].q18 = 0;
    unsigned long long a;
    tmp.elems[2].b0 = 1;
    tmp.elems[2].d20 = 2;
    tmp.elems[2].q10 = ms_get_handler(&a);
    tmp.elems[2].q18 = 0;
    s = tmp;
    return &s;
}""")
    # Pattern M: s1=handler(&a), e0=name(get_ctx()), e1=name(get_ctx()) (0x141459120)
    fs.append("""
MsObj513* ms_M_s1h_e0n_e1n() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned long long a;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_handler(&a);
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;
}""")
    return HDR + "\nnamespace wow {\n" + "\n".join(fs) + "\n}\n"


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
        sp = Path(tdir) / "ms2.cpp"
        sp.write_text(build_src(), encoding="utf-8")
        obj = Path(tdir) / "ms2.obj"
        r = subprocess.run(
            [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", str(sp), f"/Fo{obj}"],
            capture_output=True, text=True, env=env, cwd=tdir,
        )
        if r.returncode != 0:
            print(r.stdout, r.stderr)
            return
        for sym, fb, rels in m.extract_coff_functions(obj):
            if "ms_" in sym and "_get_" not in sym:
                templates.append((sym.split("@@")[0].lstrip("?"), fb, rels))
    print(f"Compiled {len(templates)} MsObj513 patterns.", flush=True)

    pat = bytes.fromhex("48895c2410574881ecf001000065488b04255800")
    cands = []
    pos = 0
    while True:
        i = td.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        a = BASE + tva + i
        if 0x140180000 <= a < 0x1401B0000 or ov(a, a + 450):
            continue
        cands.append(i)
    print(f"Scanning {len(cands)} unmatched sub_1413ACA40 candidates...", flush=True)

    hits = {}
    for nm, fb, rels in templates:
        for st in cands:
            a = BASE + tva + st
            if a in hits or st + len(fb) > len(td):
                continue
            if ov(a, a + len(fb)):
                continue
            if all(k in rels or td[st + k] == fb[k] for k in range(len(fb))):
                hits[a] = (len(fb), f"{nm}_{a:x}")

    tot_b = sum(v[0] for v in hits.values())
    print(f"EXACT MsObj513 matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for a, (sz, nm) in sorted(hits.items())[:20]:
        print(f"  0x{a:x} {sz:4d}B  {nm}")

    if not hits:
        for target in (0x1413ad280, 0x1413ad7b0, 0x1413ae040, 0x1413b2900):
            st0 = target - BASE - tva
            best = sorted((sum(1 for k in range(min(513, len(fb))) if k not in rels and td[st0+k] != fb[k]), nm, len(fb)) for nm, fb, rels in templates)
            print(f"  best on 0x{target:x}: {best[0]}", flush=True)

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
