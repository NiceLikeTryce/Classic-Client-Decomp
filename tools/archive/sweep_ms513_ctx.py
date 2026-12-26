#!/usr/bin/env python3
"""Sweep 0x14143b2a0 family (17x ~449B MsObj513 magic-static initializers
taking &g_ctx) plus 0x1413b2b30 variants! Strictly 100.00% masked byte-exact."""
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
    MsObj513() : b0(0), d4(0) {}
};
extern unsigned char g_ctx[];
extern unsigned long long ms_get_name(void* ctx);
extern void* ms_get_ctx();
extern void* ms_get_ctx_sub(void* sub);

struct Sub2 {
    unsigned char b0;
    ~Sub2();
};

MsObj513* msc_s0_getctx() {
    static MsObj513 s;
    static Sub2 sub;
    MsObj513 tmp;
    s = tmp;
    s.s0.q10 = ms_get_name(ms_get_ctx());
    s.s0.q18 = 0;
    s.s0.b0 = 1;
    return &s;
}
MsObj513* msc_s0_getctx_sub() {
    static MsObj513 s;
    static Sub2 sub;
    MsObj513 tmp;
    s = tmp;
    s.s0.q10 = ms_get_name(ms_get_ctx_sub(&sub));
    s.s0.q18 = 0;
    s.s0.b0 = 1;
    return &s;
}
MsObj513* msc_s0_raw() {
    static MsObj513 s;
    static Sub2 sub;
    MsObj513 tmp;
    s = tmp;
    s.s0.q10 = ms_get_name(&sub);
    s.s0.q18 = 0;
    s.s0.b0 = 1;
    return &s;
}

MsObj513* msc_s0() {
    static MsObj513 s;
    static Sub2 sub;
    MsObj513 tmp;
    s = tmp;
    s.s0.q10 = ms_get_name(&sub);
    s.s0.q18 = 0;
    s.s0.b0 = 1;
    return &s;
}
MsObj513* msc_s0_b() {
    static MsObj513 s;
    static Sub2 sub;
    MsObj513 tmp;
    s = tmp;
    s.s0.b0 = 1;
    s.s0.q10 = ms_get_name(&sub);
    s.s0.q18 = 0;
    return &s;
}
MsObj513* msc_s0_ctor() {
    static MsObj513 s;
    static Sub2 sub;
    MsObj513 tmp;
    s = tmp;
    unsigned long long v = ms_get_name(&sub);
    s.s0.q10 = v;
    s.s0.q18 = 0;
    s.s0.b0 = 1;
    return &s;
}
MsObj513* msc_s1() {
    static MsObj513 s;
    static Sub2 sub;
    MsObj513 tmp;
    s = tmp;
    s.s1.q10 = ms_get_name(&sub);
    s.s1.q18 = 0;
    s.s1.b0 = 1;
    return &s;
}
MsObj513* msc_e0() {
    static MsObj513 s;
    static Sub2 sub;
    MsObj513 tmp;
    s = tmp;
    s.elems[0].q10 = ms_get_name(&sub);
    s.elems[0].q18 = 0;
    s.elems[0].b0 = 1;
    return &s;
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
        sp = Path(tdir) / "msc.cpp"
        sp.write_text(CPP_SRC, encoding="utf-8")
        obj = Path(tdir) / "msc.obj"
        r = subprocess.run(
            [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", str(sp), f"/Fo{obj}"],
            capture_output=True, text=True, env=env, cwd=tdir,
        )
        if r.returncode != 0:
            print(r.stdout, r.stderr)
            return
        for sym, fb, rels in m.extract_coff_functions(obj):
            if "msc_" in sym:
                templates.append((sym.split("@@")[0].lstrip("?"), fb, rels))
    print(f"Compiled {len(templates)} msc patterns.", flush=True)

    pat = bytes.fromhex("48895c24084889742410574881ecf001")
    cands = []
    pos = 0
    while True:
        i = td.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        a = BASE + tva + i
        if 0x140180000 <= a < 0x1401B0000 or ov(a, a + 300):
            continue
        cands.append(i)
    print(f"Scanning {len(cands)} unmatched 0x14143b2a0 candidates...", flush=True)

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
    print(f"EXACT msc matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for a, (sz, nm) in sorted(hits.items())[:15]:
        print(f"  0x{a:x} {sz:4d}B  {nm}")

    if not hits:
        st0 = 0x14143b2a0 - BASE - tva
        best = sorted((sum(1 for k in range(min(440, len(fb))) if k not in rels and td[st0+k] != fb[k]), nm, len(fb)) for nm, fb, rels in templates)
        print("Best near-misses on 0x14143b2a0:", best[:5], flush=True)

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
                r["unit"] = "src/game/ms_init_ctx.cpp"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/game/ms_init_ctx.cpp",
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
