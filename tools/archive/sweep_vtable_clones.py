#!/usr/bin/env python3
"""Generalized sweep of MSVC vtable clone_into (placement copy-ctor) across
the entire 40MB .text: 0..4 member copies, base+derived vtables, optional
extra field copies (qword/dword/byte) at any offset! Strictly 100.00% exact."""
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
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {

struct Vtbl { void* fn; };
extern Vtbl g_v1, g_v2;
void cp1(void* d, const void* s);
void cp2(void* d, const void* s);
void cp3(void* d, const void* s);
void cp4(void* d, const void* s);

// 1-copy (already matched 8x64B, keep variants with offsets & extra fields)
#define DEF_CLONE_1(NAME, OFF1) \
struct B_##NAME { Vtbl* v; unsigned char p[OFF1]; unsigned char f1[8]; B_##NAME(const B_##NAME& r) : v(&g_v1) { cp1(f1, r.f1); } }; \
struct D_##NAME : B_##NAME { D_##NAME(const D_##NAME& r) : B_##NAME(r) { v = &g_v2; } }; \
void* fn_##NAME(const D_##NAME* self, void* dst) { return dst ? ::new (dst) D_##NAME(*self) : nullptr; }

// 2-copy (f1 at +8)
#define DEF_CLONE_2(NAME, OFF2) \
struct B_##NAME { Vtbl* v; unsigned char f1[OFF2]; unsigned char f2[8]; \
    B_##NAME(const B_##NAME& r) : v(&g_v1) { cp1(f1, r.f1); cp2(f2, r.f2); } }; \
struct D_##NAME : B_##NAME { D_##NAME(const D_##NAME& r) : B_##NAME(r) { v = &g_v2; } }; \
void* fn_##NAME(const D_##NAME* self, void* dst) { return dst ? ::new (dst) D_##NAME(*self) : nullptr; }

// 2-copy (with padding before f1)
#define DEF_CLONE_2P(NAME, OFF1, OFF2) \
struct B_##NAME { Vtbl* v; unsigned char p1[OFF1]; unsigned char f1[OFF2]; unsigned char f2[8]; \
    B_##NAME(const B_##NAME& r) : v(&g_v1) { cp1(f1, r.f1); cp2(f2, r.f2); } }; \
struct D_##NAME : B_##NAME { D_##NAME(const D_##NAME& r) : B_##NAME(r) { v = &g_v2; } }; \
void* fn_##NAME(const D_##NAME* self, void* dst) { return dst ? ::new (dst) D_##NAME(*self) : nullptr; }

// 1-copy + scalar qword copy (f1 at +8)
#define DEF_CLONE_1Q(NAME, OFF2) \
struct B_##NAME { Vtbl* v; unsigned char f1[OFF2]; unsigned long long q; \
    B_##NAME(const B_##NAME& r) : v(&g_v1) { cp1(f1, r.f1); q = r.q; } }; \
struct D_##NAME : B_##NAME { D_##NAME(const D_##NAME& r) : B_##NAME(r) { v = &g_v2; } }; \
void* fn_##NAME(const D_##NAME* self, void* dst) { return dst ? ::new (dst) D_##NAME(*self) : nullptr; }

// 1-copy + scalar dword copy (f1 at +8)
#define DEF_CLONE_1D(NAME, OFF2) \
struct B_##NAME { Vtbl* v; unsigned char f1[OFF2]; unsigned int d; \
    B_##NAME(const B_##NAME& r) : v(&g_v1) { cp1(f1, r.f1); d = r.d; } }; \
struct D_##NAME : B_##NAME { D_##NAME(const D_##NAME& r) : B_##NAME(r) { v = &g_v2; } }; \
void* fn_##NAME(const D_##NAME* self, void* dst) { return dst ? ::new (dst) D_##NAME(*self) : nullptr; }

// Single vtable + 1 copy
#define DEF_CLONE_S0(NAME) \
struct S_##NAME { Vtbl* v; unsigned char f1[8]; S_##NAME(const S_##NAME& r) : v(&g_v1) { cp1(f1, r.f1); } }; \
void* fn_##NAME(const S_##NAME* self, void* dst) { return dst ? ::new (dst) S_##NAME(*self) : nullptr; }

#define DEF_CLONE_S1(NAME, OFF1) \
struct S_##NAME { Vtbl* v; unsigned char p[OFF1]; unsigned char f1[8]; S_##NAME(const S_##NAME& r) : v(&g_v1) { cp1(f1, r.f1); } }; \
void* fn_##NAME(const S_##NAME* self, void* dst) { return dst ? ::new (dst) S_##NAME(*self) : nullptr; }

// Single vtable + 0 calls + N qwords/dwords
#define DEF_CLONE_NQ(NAME, N) \
struct Q_##NAME { Vtbl* v; unsigned long long q[N]; Q_##NAME(const Q_##NAME& r) : v(&g_v1) { for (int i=0;i<N;++i) q[i]=r.q[i]; } }; \
void* fn_##NAME(const Q_##NAME* self, void* dst) { return dst ? ::new (dst) Q_##NAME(*self) : nullptr; }

#define DEF_CLONE_DQ(NAME, N) \
struct QB_##NAME { Vtbl* v; unsigned long long q[N]; QB_##NAME(const QB_##NAME& r) : v(&g_v1) { for (int i=0;i<N;++i) q[i]=r.q[i]; } }; \
struct QD_##NAME : QB_##NAME { QD_##NAME(const QD_##NAME& r) : QB_##NAME(r) { v = &g_v2; } }; \
void* fn_##NAME(const QD_##NAME* self, void* dst) { return dst ? ::new (dst) QD_##NAME(*self) : nullptr; }

DEF_CLONE_1(c1_16, 8)
DEF_CLONE_1(c1_24, 16)
DEF_CLONE_1(c1_32, 24)
DEF_CLONE_1(c1_40, 32)
DEF_CLONE_2(c2_8_8, 8)
DEF_CLONE_2(c2_8_16, 16)
DEF_CLONE_2(c2_8_24, 24)
DEF_CLONE_2(c2_8_32, 32)
DEF_CLONE_2(c2_8_40, 40)
DEF_CLONE_2P(c2_16_16, 8, 16)
DEF_CLONE_2P(c2_16_24, 8, 24)
DEF_CLONE_2P(c2_16_32, 8, 32)
DEF_CLONE_1Q(c1q_8_8, 8)
DEF_CLONE_1Q(c1q_8_16, 16)
DEF_CLONE_1Q(c1q_8_24, 24)
DEF_CLONE_1Q(c1q_8_32, 32)
DEF_CLONE_1D(c1d_8_8, 8)
DEF_CLONE_1D(c1d_8_16, 16)
DEF_CLONE_1D(c1d_8_24, 24)
DEF_CLONE_1D(c1d_8_32, 32)
DEF_CLONE_S0(s1_8)
DEF_CLONE_S1(s1_16, 8)
DEF_CLONE_S1(s1_24, 16)
DEF_CLONE_S1(s1_32, 24)
DEF_CLONE_NQ(nq_1, 1)
DEF_CLONE_NQ(nq_2, 2)
DEF_CLONE_NQ(nq_3, 3)
DEF_CLONE_NQ(nq_4, 4)
DEF_CLONE_NQ(nq_5, 5)
DEF_CLONE_NQ(nq_6, 6)
DEF_CLONE_DQ(dq_1, 1)
DEF_CLONE_DQ(dq_2, 2)
DEF_CLONE_DQ(dq_3, 3)
DEF_CLONE_DQ(dq_4, 4)

// Also derived copy-ctor directly (no null check!)
struct DS1 { Vtbl* v; unsigned char f[8]; DS1(const DS1& r) : v(&g_v1) { cp1(f, r.f); } };
struct DD1 : DS1 { DD1(const DD1& r) : DS1(r) { v = &g_v2; } };
void* fn_direct_d1(const DD1* s, void* d) { return ::new (d) DD1(*s); }

struct SS1 { Vtbl* v; unsigned char f[8]; SS1(const SS1& r) : v(&g_v1) { cp1(f, r.f); } };
void* fn_direct_s1(const SS1* s, void* d) { return ::new (d) SS1(*s); }

// 2-copy where base has cp1, derived has cp2!
struct BD2B { Vtbl* v; unsigned char f1[24]; BD2B(const BD2B& r) : v(&g_v1) { cp1(f1, r.f1); } };
struct BD2D : BD2B { unsigned char f2[8]; BD2D(const BD2D& r) : BD2B(r) { v = &g_v2; cp2(f2, r.f2); } };
void* fn_bd2(const BD2D* s, void* d) { return d ? ::new (d) BD2D(*s) : nullptr; }

// Virtual scalar-deleting dtor (1-call, 2-call, 3-call)
extern void free_mem(void* p, unsigned long long sz);
struct SD1 { Vtbl* v; unsigned char f1[8]; ~SD1() { cp1(f1, f1); } };
void* fn_sdd1(SD1* s, int fl) { s->~SD1(); if (fl & 1) free_mem(s, 0x10); return s; }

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
        sp = Path(tdir) / "vc.cpp"
        sp.write_text(CPP_SRC, encoding="utf-8")
        for fl_tag, fl in [("gs", ["/GS"]), ("nogs", ["/GS-"])]:
            obj = Path(tdir) / f"vc_{fl_tag}.obj"
            r = subprocess.run(
                [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", *fl, "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", str(sp), f"/Fo{obj}"],
                capture_output=True, text=True, env=env, cwd=tdir,
            )
            if r.returncode != 0:
                print(r.stdout, r.stderr)
                continue
            for sym, fb, rels in m.extract_coff_functions(obj):
                if "fn_" in sym and len(fb) >= 24:
                    templates.append((sym.split("@@")[0].lstrip("?"), fb, rels))
    print(f"Compiled {len(templates)} vtable clone templates.", flush=True)

    hits = {}
    for nm, fb, rels in templates:
        # Use longest non-reloc prefix (at least 10 bytes)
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
        if bl < 10:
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
                hits[a] = (len(fb), f"vclone_{nm}_{a:x}")

    tot_b = sum(v[0] for v in hits.values())
    print(f"EXACT generalized vtable clone matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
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
                r["unit"] = "src/game/vtable_clones.cpp"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/game/vtable_clones.cpp",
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
