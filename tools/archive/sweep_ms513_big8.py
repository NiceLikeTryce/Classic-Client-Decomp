#!/usr/bin/env python3
"""Sweep the 8x ~625B MsObj513 magic-static family (0x1413ae270)!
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

CPP_SRC = r"""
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
    MsObj513() {}
};
struct Z12 {
    unsigned long long a;
    unsigned int b;
};
extern const char g_ms_str[];
extern void* ms_get_ctx();
extern void* ms_get_ctx_arg(unsigned long long a);
extern void* ms_get_ctx_z(Z12* z);
extern unsigned long long ms_get_name(void* ctx);
extern unsigned long long ms_get_handler(void* out_arg);
extern unsigned long long ms_get_handler2(void* out_arg);

// Pattern 1: 0x1413ae270 exact!
MsObj513* msb_1() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned long long a1, a2;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_name(ms_get_ctx_arg(a1));
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms_get_handler(&a2);
    tmp.elems[1].q18 = 0;
    tmp.elems[2].b0 = 1;
    tmp.elems[2].d20 = 2;
    tmp.elems[2].q10 = ms_get_handler2(&a1);
    tmp.elems[2].q18 = 0;
    Z12 z;
    z.a = 0;
    z.b = 0;
    tmp.elems[3].b0 = 1;
    tmp.elems[3].d20 = 3;
    tmp.elems[3].q10 = ms_get_name(ms_get_ctx_z(&z));
    tmp.elems[3].q18 = 0;
    s = tmp;
    return &s;
}
// Pattern 2: same with handler on e1, e2, e3 (no Z12)
MsObj513* msb_2() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned long long a1, a2;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_name(ms_get_ctx_arg(a1));
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms_get_handler(&a2);
    tmp.elems[1].q18 = 0;
    tmp.elems[2].b0 = 1;
    tmp.elems[2].d20 = 2;
    tmp.elems[2].q10 = ms_get_handler2(&a1);
    tmp.elems[2].q18 = 0;
    s = tmp;
    return &s;
}
// Pattern 3: e0, e1, e2 + Z12 on e3 (no s1)
MsObj513* msb_3() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned long long a1, a2;
    tmp.b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms_get_handler(&a2);
    tmp.elems[1].q18 = 0;
    tmp.elems[2].b0 = 1;
    tmp.elems[2].d20 = 2;
    tmp.elems[2].q10 = ms_get_handler2(&a1);
    tmp.elems[2].q18 = 0;
    Z12 z;
    z.a = 0;
    z.b = 0;
    tmp.elems[3].b0 = 1;
    tmp.elems[3].d20 = 3;
    tmp.elems[3].q10 = ms_get_name(ms_get_ctx_z(&z));
    tmp.elems[3].q18 = 0;
    s = tmp;
    return &s;
}
// Pattern 4: e0=name, e1=handler, e2=handler, e3=name
MsObj513* msb_4() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned long long a1, a2;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_name(ms_get_ctx_arg(a1));
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms_get_handler(&a2);
    tmp.elems[1].q18 = 0;
    tmp.elems[2].b0 = 1;
    tmp.elems[2].d20 = 2;
    tmp.elems[2].q10 = ms_get_handler2(&a1);
    tmp.elems[2].q18 = 0;
    tmp.elems[3].b0 = 1;
    tmp.elems[3].d20 = 3;
    tmp.elems[3].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[3].q18 = 0;
    s = tmp;
    return &s;
}
// Pattern 5: e0..e2 only with Z12 on e2
MsObj513* msb_5() {
    static MsObj513 s;
    MsObj513 tmp;
    unsigned long long a1, a2;
    auto& r1 = tmp.s1;
    r1.b0 = 1;
    r1.q10 = ms_get_name(ms_get_ctx_arg(a1));
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    r1.q18 = 0;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q10 = ms_get_name(ms_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    tmp.elems[1].q10 = ms_get_handler(&a2);
    tmp.elems[1].q18 = 0;
    tmp.elems[2].b0 = 1;
    tmp.elems[2].d20 = 2;
    Z12 z;
    z.a = 0;
    z.b = 0;
    tmp.elems[2].q10 = ms_get_name(ms_get_ctx_z(&z));
    tmp.elems[2].q18 = 0;
    s = tmp;
    return &s;
}
// Pattern 6: e0=n, e1=h(&a2), e2=n(arg(a1)), e3=h(&a1) (0x1413b06d0)
MsObj513* msb_6() {
    static MsObj513 s; MsObj513 tmp; unsigned long long a1, a2;
    tmp.b0 = 1; tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].b0 = 1; tmp.elems[0].q10 = ms_get_name(ms_get_ctx()); tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1; tmp.elems[1].d20 = 1; tmp.elems[1].q10 = ms_get_handler(&a2); tmp.elems[1].q18 = 0;
    tmp.elems[2].b0 = 1; tmp.elems[2].d20 = 2; tmp.elems[2].q10 = ms_get_name(ms_get_ctx_arg(a1)); tmp.elems[2].q18 = 0;
    tmp.elems[3].b0 = 1; tmp.elems[3].d20 = 3; tmp.elems[3].q10 = ms_get_handler2(&a1); tmp.elems[3].q18 = 0;
    s = tmp; return &s;
}
// Pattern 7: e0=n, e1=n(arg(a1)), e2=h(&a1), e3=h(&a2) (0x1413b0910)
MsObj513* msb_7() {
    static MsObj513 s; MsObj513 tmp; unsigned long long a1, a2;
    tmp.b0 = 1; tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].b0 = 1; tmp.elems[0].q10 = ms_get_name(ms_get_ctx()); tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1; tmp.elems[1].d20 = 1; tmp.elems[1].q10 = ms_get_name(ms_get_ctx_arg(a1)); tmp.elems[1].q18 = 0;
    tmp.elems[2].b0 = 1; tmp.elems[2].d20 = 2; tmp.elems[2].q10 = ms_get_handler(&a1); tmp.elems[2].q18 = 0;
    tmp.elems[3].b0 = 1; tmp.elems[3].d20 = 3; tmp.elems[3].q10 = ms_get_handler2(&a2); tmp.elems[3].q18 = 0;
    s = tmp; return &s;
}
// Pattern 8: e0=n, e1=h(&a1), e2=n(z(&z)) (0x1413b0b50)
MsObj513* msb_8() {
    static MsObj513 s; MsObj513 tmp; unsigned long long a1; Z12 z;
    tmp.b0 = 1; tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].b0 = 1; tmp.elems[0].q10 = ms_get_name(ms_get_ctx()); tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1; tmp.elems[1].d20 = 1; tmp.elems[1].q10 = ms_get_handler(&a1); tmp.elems[1].q18 = 0;
    z.a = 0; z.b = 0;
    tmp.elems[2].b0 = 1; tmp.elems[2].d20 = 2; tmp.elems[2].q10 = ms_get_name(ms_get_ctx_z(&z)); tmp.elems[2].q18 = 0;
    s = tmp; return &s;
}
// Pattern 9: e0=n, e1=h(&a1), e2=h(&a2), e3=n(arg(a1)), e4=n(arg(a1)) (0x1413b0d90)
MsObj513* msb_9() {
    static MsObj513 s; MsObj513 tmp; unsigned long long a1, a2;
    tmp.b0 = 1; tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].b0 = 1; tmp.elems[0].q10 = ms_get_name(ms_get_ctx()); tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1; tmp.elems[1].d20 = 1; tmp.elems[1].q10 = ms_get_handler(&a1); tmp.elems[1].q18 = 0;
    tmp.elems[2].b0 = 1; tmp.elems[2].d20 = 2; tmp.elems[2].q10 = ms_get_handler2(&a2); tmp.elems[2].q18 = 0;
    tmp.elems[3].b0 = 1; tmp.elems[3].d20 = 3; tmp.elems[3].q10 = ms_get_name(ms_get_ctx_arg(a1)); tmp.elems[3].q18 = 0;
    tmp.elems[4].b0 = 1; tmp.elems[4].d20 = 4; tmp.elems[4].q10 = ms_get_name(ms_get_ctx_arg(a1)); tmp.elems[4].q18 = 0;
    s = tmp; return &s;
}
// Pattern 10: e0=n, e1=n, e2=n, e3=h, e4=h (0x141455df0)
MsObj513* msb_10() {
    static MsObj513 s; MsObj513 tmp; unsigned long long a1, a2;
    tmp.b0 = 1; tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].b0 = 1; tmp.elems[0].q10 = ms_get_name(ms_get_ctx()); tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1; tmp.elems[1].d20 = 1; tmp.elems[1].q10 = ms_get_name(ms_get_ctx()); tmp.elems[1].q18 = 0;
    tmp.elems[2].b0 = 1; tmp.elems[2].d20 = 2; tmp.elems[2].q10 = ms_get_name(ms_get_ctx()); tmp.elems[2].q18 = 0;
    tmp.elems[3].b0 = 1; tmp.elems[3].d20 = 3; tmp.elems[3].q10 = ms_get_handler(&a1); tmp.elems[3].q18 = 0;
    tmp.elems[4].b0 = 1; tmp.elems[4].d20 = 4; tmp.elems[4].q10 = ms_get_handler2(&a2); tmp.elems[4].q18 = 0;
    s = tmp; return &s;
}
// Pattern 11: e0=n, e1=h(&a.a2), e2=n, e3=h(&a.a1), e4=n (0x141464350)
MsObj513* msb_11() {
    static MsObj513 s; MsObj513 tmp; struct { unsigned long long a2, a1; } a;
    tmp.b0 = 1; tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].b0 = 1; tmp.elems[0].q10 = ms_get_name(ms_get_ctx()); tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1; tmp.elems[1].d20 = 1; tmp.elems[1].q10 = ms_get_handler(&a.a2); tmp.elems[1].q18 = 0;
    tmp.elems[2].b0 = 1; tmp.elems[2].d20 = 2; tmp.elems[2].q10 = ms_get_name(ms_get_ctx()); tmp.elems[2].q18 = 0;
    tmp.elems[3].b0 = 1; tmp.elems[3].d20 = 3; tmp.elems[3].q10 = ms_get_handler2(&a.a1); tmp.elems[3].q18 = 0;
    tmp.elems[4].b0 = 1; tmp.elems[4].d20 = 4; tmp.elems[4].q10 = ms_get_name(ms_get_ctx()); tmp.elems[4].q18 = 0;
    s = tmp; return &s;
}
} // namespace wow
"""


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
        sp = Path(tdir) / "msb.cpp"
        sp.write_text(CPP_SRC, encoding="utf-8")
        obj = Path(tdir) / "msb.obj"
        r = subprocess.run(
            [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", str(sp), f"/Fo{obj}"],
            capture_output=True, text=True, env=env, cwd=tdir,
        )
        if r.returncode != 0:
            print(r.stdout, r.stderr)
            return
        for sym, fb, rels in m.extract_coff_functions(obj):
            if "msb_" in sym:
                templates.append((sym.split("@@")[0].lstrip("?"), fb, rels))
    print(f"Compiled {len(templates)} msb patterns.", flush=True)

    pat = bytes.fromhex("48895c241848897c24205548")
    cands = []
    pos = 0
    while True:
        i = td.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        a = BASE + tva + i
        if a % 16 != 0 or 0x140180000 <= a < 0x1401B0000:
            continue
        if b"\x65\x48\x8b\x04\x25\x58\x00\x00\x00" in td[i : i + 48]:
            cands.append(i)
    print(f"Scanning {len(cands)} unmatched 0x1413ae270 candidates...", flush=True)

    hits = {}
    for nm, fb, rels in templates:
        for st in cands:
            a = BASE + tva + st
            if a in hits or st + len(fb) > len(td) or ov(a, a + len(fb)):
                continue
            if all(k in rels or td[st + k] == fb[k] for k in range(len(fb))):
                hits[a] = (len(fb), f"{nm}_{a:x}")
    tot_b = sum(v[0] for v in hits.values())
    print(f"EXACT msb matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for a, (sz, nm) in sorted(hits.items())[:15]:
        print(f"  0x{a:x} {sz:4d}B  {nm}")

    if not hits:
        st0 = 0x1413ae270 - BASE - tva
        best = sorted((sum(1 for k in range(len(fb)) if k not in rels and td[st0+k] != fb[k]), nm, len(fb)) for nm, fb, rels in templates)
        print("Best near-misses on 0x1413ae270:", best[:5], flush=True)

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
                r["unit"] = "src/game/ms_init_big8.cpp"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/game/ms_init_big8.cpp",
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
