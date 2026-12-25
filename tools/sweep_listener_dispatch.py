#!/usr/bin/env python3
"""MEGA sweep of SmallVec<Listener*> virtual/fn-ptr dispatch loops
(0x140c57780 family: 47+ exact 167B clones + 0..5-arg bool/void variants!).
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
struct Listener {
    unsigned char pad[0x30];
    bool (*fn_b5)(void*, unsigned int, void*, void*, unsigned int);
};
struct ListenerV {
    unsigned char pad[0x30];
    void (*fn_v5)(void*, unsigned int, void*, void*, unsigned int);
};
struct Listener4B {
    unsigned char pad[0x30];
    bool (*fn_b4)(void*, unsigned int, void*, void*);
};
struct Listener4V {
    unsigned char pad[0x30];
    void (*fn_v4)(void*, unsigned int, void*, void*);
};
struct Listener3B {
    unsigned char pad[0x30];
    bool (*fn_b3)(void*, unsigned int, void*);
};
struct Listener3V {
    unsigned char pad[0x30];
    void (*fn_v3)(void*, unsigned int, void*);
};
struct Listener2B {
    unsigned char pad[0x30];
    bool (*fn_b2)(void*, unsigned int);
};
struct Listener2V {
    unsigned char pad[0x30];
    void (*fn_v2)(void*, unsigned int);
};
struct Listener1B {
    unsigned char pad[0x30];
    bool (*fn_b1)(void*);
};
struct Listener1V {
    unsigned char pad[0x30];
    void (*fn_v1)(void*);
};
struct Listener0B {
    unsigned char pad[0x30];
    bool (*fn_b0)();
};
struct Listener0V {
    unsigned char pad[0x30];
    void (*fn_v0)();
};
struct ListenerP5B {
    unsigned char pad[0x30];
    bool (*fn_p5b)(void*, void*, void*, void*, void*);
};
struct ListenerP5V {
    unsigned char pad[0x30];
    void (*fn_p5v)(void*, void*, void*, void*, void*);
};
struct Listener5Swap {
    unsigned char pad[0x30];
    bool (*fn_s5)(unsigned int, void*, void*, void*, unsigned int);
};

template<class T>
struct ListenerVec {
    T** data;
    unsigned long long count;
};

extern ListenerVec<Listener>* get_l5b();
extern ListenerVec<ListenerV>* get_l5v();
extern ListenerVec<Listener4B>* get_l4b();
extern ListenerVec<Listener4V>* get_l4v();
extern ListenerVec<Listener3B>* get_l3b();
extern ListenerVec<Listener3V>* get_l3v();
extern ListenerVec<Listener2B>* get_l2b();
extern ListenerVec<Listener2V>* get_l2v();
extern ListenerVec<Listener1B>* get_l1b();
extern ListenerVec<Listener1V>* get_l1v();
extern ListenerVec<Listener0B>* get_l0b();
extern ListenerVec<Listener0V>* get_l0v();
extern ListenerVec<ListenerP5B>* get_lp5b();
extern ListenerVec<ListenerP5V>* get_lp5v();
extern ListenerVec<Listener5Swap>* get_ls5();

// 5-arg bool (exact 0x140c57780!)
bool ld_b5(unsigned int a1, void* a2, void* a3, void* a4, unsigned int a5) {
    auto* v = get_l5b();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        if ((*p)->fn_b5(a2, a1, a3, a4, a5)) return true;
    return false;
}
void ld_v5(unsigned int a1, void* a2, void* a3, void* a4, unsigned int a5) {
    auto* v = get_l5v();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        (*p)->fn_v5(a2, a1, a3, a4, a5);
}
bool ld_b5_same(unsigned int a1, void* a2, void* a3, void* a4, unsigned int a5) {
    auto* v = get_ls5();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        if ((*p)->fn_s5(a1, a2, a3, a4, a5)) return true;
    return false;
}
bool ld_bp5(void* a1, void* a2, void* a3, void* a4, void* a5) {
    auto* v = get_lp5b();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        if ((*p)->fn_p5b(a1, a2, a3, a4, a5)) return true;
    return false;
}
void ld_vp5(void* a1, void* a2, void* a3, void* a4, void* a5) {
    auto* v = get_lp5v();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        (*p)->fn_p5v(a1, a2, a3, a4, a5);
}
bool ld_b4(unsigned int a1, void* a2, void* a3, void* a4) {
    auto* v = get_l4b();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        if ((*p)->fn_b4(a2, a1, a3, a4)) return true;
    return false;
}
void ld_v4(unsigned int a1, void* a2, void* a3, void* a4) {
    auto* v = get_l4v();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        (*p)->fn_v4(a2, a1, a3, a4);
}
bool ld_b3(unsigned int a1, void* a2, void* a3) {
    auto* v = get_l3b();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        if ((*p)->fn_b3(a2, a1, a3)) return true;
    return false;
}
void ld_v3(unsigned int a1, void* a2, void* a3) {
    auto* v = get_l3v();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        (*p)->fn_v3(a2, a1, a3);
}
bool ld_b2(unsigned int a1, void* a2) {
    auto* v = get_l2b();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        if ((*p)->fn_b2(a2, a1)) return true;
    return false;
}
void ld_v2(unsigned int a1, void* a2) {
    auto* v = get_l2v();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        (*p)->fn_v2(a2, a1);
}
bool ld_b1(void* a1) {
    auto* v = get_l1b();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        if ((*p)->fn_b1(a1)) return true;
    return false;
}
void ld_v1(void* a1) {
    auto* v = get_l1v();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        (*p)->fn_v1(a1);
}
bool ld_b0() {
    auto* v = get_l0b();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        if ((*p)->fn_b0()) return true;
    return false;
}
void ld_v0() {
    auto* v = get_l0v();
    for (auto** p = v->data; p != v->data + v->count; ++p)
        (*p)->fn_v0();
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
        sp = Path(tdir) / "ld.cpp"
        sp.write_text(CPP_SRC, encoding="utf-8")
        obj = Path(tdir) / "ld.obj"
        r = subprocess.run(
            [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", str(sp), f"/Fo{obj}"],
            capture_output=True, text=True, env=env, cwd=tdir,
        )
        if r.returncode != 0:
            print(r.stdout, r.stderr)
            return
        for sym, fb, rels in m.extract_coff_functions(obj):
            if "ld_" in sym:
                templates.append((sym.split("@")[0].lstrip("?"), fb, rels))
    print(f"Compiled {len(templates)} listener dispatch patterns.", flush=True)

    # Index by first 8 bytes (fast exact scan across all 40MB .text!)
    hits = {}
    for nm, fb, rels in templates:
        # Find longest unrelocated prefix (at least 8 bytes)
        anchor = bytearray()
        for k in range(min(16, len(fb))):
            if k in rels:
                break
            anchor.append(fb[k])
        ab = bytes(anchor)
        pos = 0
        while True:
            i = td.find(ab, pos)
            if i < 0:
                break
            pos = i + 1
            a = BASE + tva + i
            if a % 16 != 0 or a in hits or 0x140180000 <= a < 0x1401B0000:
                continue
            if i + len(fb) > len(td) or ov(a, a + len(fb)):
                continue
            if all(k in rels or td[i + k] == fb[k] for k in range(len(fb))):
                hits[a] = (len(fb), f"{nm}_{a:x}")
    tot_b = sum(v[0] for v in hits.values())
    print(f"EXACT listener dispatch matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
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
                r["unit"] = "src/game/listener_dispatch.cpp"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/game/listener_dispatch.cpp",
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
