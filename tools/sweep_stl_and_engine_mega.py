#!/usr/bin/env python3
"""MEGA 8-core sweep of MSVC 14.28 STL containers (std::vector, std::map, std::set,
std::unordered_map, std::unordered_set, std::list, std::deque) + Blizzard engine templates
(BlzSmallVec, TSGrowableArray, SpinLazy) across ALL common element sizes and key/value types!
Compiles across 8 cores with /GS- & /GS, /EHs-c- & /EHsc, /std:c++17, and scans the entire
40MB .text for strictly 100.00% masked byte-exact matches! Atomic >=248,000-row CSV save."""
from __future__ import annotations

import bisect
import concurrent.futures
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


def gen_stl_vec_unit(sizes: list[int]) -> str:
    lines = [
        "#include <vector>",
        "#include <string>",
        "#include <cstdint>",
        "template<int N> struct Pod { unsigned char d[N]; };",
        "template<int N> struct NonPod { unsigned char d[N]; NonPod(); NonPod(const NonPod&); NonPod(NonPod&&) noexcept; NonPod& operator=(const NonPod&); NonPod& operator=(NonPod&&) noexcept; ~NonPod(); };",
    ]
    for n in sizes:
        lines.append(f"template class std::vector<Pod<{n}>>;")
        lines.append(f"void use_vp_{n}(std::vector<Pod<{n}>>& v, const Pod<{n}>& x, size_t n) {{ v.push_back(x); v.reserve(n); v.resize(n); v.clear(); }}")
    for n in [8, 16, 24, 32, 40, 48, 56, 64, 72, 80, 96, 112, 128]:
        if n in sizes:
            lines.append(f"void use_vnp_{n}(std::vector<NonPod<{n}>>& v, const NonPod<{n}>& x, size_t n) {{ v.push_back(x); v.reserve(n); v.clear(); v.~vector(); }}")
    lines.append("void use_vstr(std::vector<std::string>& v, const std::string& s, size_t n) { v.push_back(s); v.reserve(n); v.resize(n); v.clear(); }")
    return "\n".join(lines)


def gen_stl_map_unit(idx: int, pairs: list[tuple[str, str]]) -> str:
    lines = [
        "#include <map>",
        "#include <set>",
        "#include <string>",
        "#include <cstdint>",
        "template<int N> struct Pod { unsigned char d[N]; };",
    ]
    for i, (k, v) in enumerate(pairs):
        if v == "SET":
            lines.append(f"void use_set_{idx}_{i}(std::set<{k}>& s, const {k}& key) {{ s.insert(key); s.find(key); s.erase(key); s.clear(); }}")
        else:
            lines.append(f"void use_map_{idx}_{i}(std::map<{k}, {v}>& m, const {k}& key, const {v}& val) {{ m[key] = val; m.find(key); m.erase(key); m.clear(); }}")
    return "\n".join(lines)


def gen_stl_umap_unit(idx: int, pairs: list[tuple[str, str]]) -> str:
    lines = [
        "#include <unordered_map>",
        "#include <unordered_set>",
        "#include <string>",
        "#include <cstdint>",
        "template<int N> struct Pod { unsigned char d[N]; };",
    ]
    for i, (k, v) in enumerate(pairs):
        if v == "SET":
            lines.append(f"void use_uset_{idx}_{i}(std::unordered_set<{k}>& s, const {k}& key) {{ s.insert(key); s.find(key); s.erase(key); s.rehash(32); s.clear(); }}")
        else:
            lines.append(f"void use_umap_{idx}_{i}(std::unordered_map<{k}, {v}>& m, const {k}& key, const {v}& val) {{ m[key] = val; m.find(key); m.erase(key); m.rehash(32); m.clear(); }}")
    return "\n".join(lines)


def gen_stl_list_deque_unit(sizes: list[int]) -> str:
    lines = [
        "#include <list>",
        "#include <deque>",
        "#include <string>",
        "#include <cstdint>",
        "template<int N> struct Pod { unsigned char d[N]; };",
    ]
    for n in sizes:
        lines.append(f"void use_list_{n}(std::list<Pod<{n}>>& l, const Pod<{n}>& x) {{ l.push_back(x); l.push_front(x); l.pop_front(); l.clear(); }}")
        lines.append(f"void use_deq_{n}(std::deque<Pod<{n}>>& d, const Pod<{n}>& x) {{ d.push_back(x); d.push_front(x); d.pop_front(); d.clear(); }}")
    lines.append("void use_lstr(std::list<std::string>& l, const std::string& s) { l.push_back(s); l.clear(); }")
    lines.append("void use_dstr(std::deque<std::string>& d, const std::string& s) { d.push_back(s); d.pop_front(); d.clear(); }")
    return "\n".join(lines)


def gen_blz_engine_unit() -> str:
    return r"""
#include <atomic>
#include <cstdint>
#include <cstring>

extern const char g_vec_file[];
extern void blz_free4(void* p, const char* file, int line, unsigned int flags);
extern void* blz_alloc4(unsigned long long sz, const char* file, int line, unsigned int flags);
extern void elem_release2(void* slot, void* ptr);
extern void elem_release1(void* ptr);
extern void elem_dtor1(void* elem);
extern void lazy_init_fn(void* self);
extern void lazy_reg_fn(void* cb, void* self);
extern void lazy_cb_fn();

struct VObj {
    virtual ~VObj() {}
    virtual void v1() {}
    virtual void v2() {}
};

template<int Stride, int PtrOff, int CallKind, int ZeroData>
struct BlzVecDtor {
    unsigned char* data;
    unsigned long long count;
    long long cap;

    __declspec(noinline) void dtor() {
        unsigned char* p = data;
        unsigned char* end = data + count * Stride;
        for (; p != end; p += Stride) {
            if constexpr (CallKind == 0) {
                void* q = *reinterpret_cast<void**>(p + PtrOff);
                if (q) elem_release2(p, q);
            } else if constexpr (CallKind == 1) {
                void* q = *reinterpret_cast<void**>(p + PtrOff);
                if (q) elem_release1(q);
            } else if constexpr (CallKind == 2) {
                elem_dtor1(p);
            } else if constexpr (CallKind == 3) {
                VObj* q = *reinterpret_cast<VObj**>(p + PtrOff);
                if (q) delete q;
            }
        }
        if (cap >= 0) {
            blz_free4(data, g_vec_file, -6, 0);
            if constexpr (ZeroData == 1) data = nullptr;
        }
    }
    __declspec(noinline) void clear() {
        unsigned char* p = data;
        unsigned char* end = data + count * Stride;
        for (; p != end; p += Stride) {
            if constexpr (CallKind == 2) elem_dtor1(p);
            else if constexpr (CallKind == 1) {
                void* q = *reinterpret_cast<void**>(p + PtrOff);
                if (q) elem_release1(q);
            }
        }
        count = 0;
    }
};

template<int Pad, int SpinEq>
struct SpinLazyT {
    unsigned char pad[Pad > 0 ? Pad : 1];
    unsigned char inited;
    unsigned char dead;
    std::atomic<unsigned char> lock;

    __declspec(noinline) SpinLazyT* get() {
        if (!dead) {
            if constexpr (SpinEq == 0) {
                while (lock.exchange(1) != 1) {}
            } else {
                while (lock.exchange(1) == 1) {}
            }
            if (!inited) {
                lazy_init_fn(this);
                inited = 1;
                lock.exchange(0);
                lazy_reg_fn(reinterpret_cast<void*>(&lazy_cb_fn), this);
            } else {
                lock.exchange(0);
            }
        }
        return dead ? nullptr : this;
    }
};

template<int Stride>
void inst_stride(void* p) {
    reinterpret_cast<BlzVecDtor<Stride, 0, 0, 0>*>(p)->dtor();
    reinterpret_cast<BlzVecDtor<Stride, 0, 1, 0>*>(p)->dtor();
    reinterpret_cast<BlzVecDtor<Stride, 0, 2, 0>*>(p)->dtor();
    reinterpret_cast<BlzVecDtor<Stride, 0, 2, 1>*>(p)->dtor();
    reinterpret_cast<BlzVecDtor<Stride, 0, 2, 0>*>(p)->clear();
    reinterpret_cast<BlzVecDtor<Stride, 0, 1, 0>*>(p)->clear();
    if constexpr (Stride >= 16) {
        reinterpret_cast<BlzVecDtor<Stride, 8, 0, 0>*>(p)->dtor();
        reinterpret_cast<BlzVecDtor<Stride, 8, 1, 0>*>(p)->dtor();
        reinterpret_cast<BlzVecDtor<Stride, 0, 3, 0>*>(p)->dtor();
    }
    if constexpr (Stride >= 24) {
        reinterpret_cast<BlzVecDtor<Stride, 16, 0, 0>*>(p)->dtor();
        reinterpret_cast<BlzVecDtor<Stride, 16, 1, 0>*>(p)->dtor();
    }
}

void inst_all(void* p) {
    inst_stride<4>(p); inst_stride<8>(p); inst_stride<12>(p); inst_stride<16>(p);
    inst_stride<20>(p); inst_stride<24>(p); inst_stride<28>(p); inst_stride<32>(p);
    inst_stride<36>(p); inst_stride<40>(p); inst_stride<44>(p); inst_stride<48>(p);
    inst_stride<56>(p); inst_stride<64>(p); inst_stride<72>(p); inst_stride<80>(p);
    inst_stride<88>(p); inst_stride<96>(p); inst_stride<104>(p); inst_stride<112>(p);
    inst_stride<120>(p); inst_stride<128>(p); inst_stride<136>(p); inst_stride<144>(p);
    inst_stride<152>(p); inst_stride<160>(p); inst_stride<176>(p); inst_stride<192>(p);
    inst_stride<208>(p); inst_stride<224>(p); inst_stride<240>(p); inst_stride<256>(p);
    inst_stride<288>(p); inst_stride<320>(p); inst_stride<384>(p); inst_stride<512>(p);

    reinterpret_cast<SpinLazyT<4, 0>*>(p)->get();
    reinterpret_cast<SpinLazyT<8, 0>*>(p)->get();
    reinterpret_cast<SpinLazyT<16, 0>*>(p)->get();
    reinterpret_cast<SpinLazyT<24, 0>*>(p)->get();
    reinterpret_cast<SpinLazyT<32, 0>*>(p)->get();
    reinterpret_cast<SpinLazyT<40, 0>*>(p)->get();
    reinterpret_cast<SpinLazyT<48, 0>*>(p)->get();
    reinterpret_cast<SpinLazyT<64, 0>*>(p)->get();
    reinterpret_cast<SpinLazyT<4, 1>*>(p)->get();
    reinterpret_cast<SpinLazyT<8, 1>*>(p)->get();
    reinterpret_cast<SpinLazyT<16, 1>*>(p)->get();
    reinterpret_cast<SpinLazyT<24, 1>*>(p)->get();
    reinterpret_cast<SpinLazyT<32, 1>*>(p)->get();
    reinterpret_cast<SpinLazyT<40, 1>*>(p)->get();
    reinterpret_cast<SpinLazyT<48, 1>*>(p)->get();
    reinterpret_cast<SpinLazyT<64, 1>*>(p)->get();
}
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

    units: list[tuple[str, str]] = [
        ("vec_1", gen_stl_vec_unit([1, 2, 4, 8, 12, 16, 20, 24, 28, 32])),
        ("vec_2", gen_stl_vec_unit([36, 40, 44, 48, 56, 64, 72, 80, 88, 96])),
        ("vec_3", gen_stl_vec_unit([104, 112, 120, 128, 144, 160, 192, 256])),
        ("map_1", gen_stl_map_unit(1, [
            ("uint32_t", "SET"), ("int32_t", "SET"), ("uint64_t", "SET"), ("int64_t", "SET"),
            ("void*", "SET"), ("std::string", "SET"),
            ("uint32_t", "uint32_t"), ("uint32_t", "uint64_t"), ("uint32_t", "void*"),
            ("uint64_t", "uint32_t"), ("uint64_t", "uint64_t"), ("uint64_t", "void*"),
        ])),
        ("map_2", gen_stl_map_unit(2, [
            ("int32_t", "int32_t"), ("int32_t", "void*"), ("void*", "void*"), ("void*", "uint32_t"),
            ("std::string", "uint32_t"), ("std::string", "uint64_t"), ("std::string", "void*"),
            ("std::string", "std::string"), ("uint32_t", "std::string"), ("uint64_t", "std::string"),
            ("uint32_t", "Pod<16>"), ("uint32_t", "Pod<24>"), ("uint32_t", "Pod<32>"), ("uint64_t", "Pod<16>"),
        ])),
        ("umap_1", gen_stl_umap_unit(1, [
            ("uint32_t", "SET"), ("uint64_t", "SET"), ("void*", "SET"), ("std::string", "SET"),
            ("uint32_t", "uint32_t"), ("uint32_t", "uint64_t"), ("uint32_t", "void*"),
            ("uint64_t", "uint32_t"), ("uint64_t", "uint64_t"), ("uint64_t", "void*"),
        ])),
        ("umap_2", gen_stl_umap_unit(2, [
            ("int32_t", "void*"), ("void*", "void*"), ("std::string", "uint32_t"),
            ("std::string", "void*"), ("std::string", "std::string"),
            ("uint32_t", "Pod<16>"), ("uint32_t", "Pod<24>"), ("uint32_t", "Pod<32>"),
            ("uint64_t", "Pod<16>"), ("uint64_t", "Pod<24>"), ("uint64_t", "Pod<32>"),
        ])),
        ("list_deq", gen_stl_list_deque_unit([4, 8, 12, 16, 24, 32, 40, 48, 56, 64, 80, 96, 128])),
        ("blz_eng", gen_blz_engine_unit()),
    ]

    flag_sets = [
        ("gs0_noeh", ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/DNDEBUG"]),
        ("gs1_noeh", ["/MT", "/O2", "/Oi", "/Gy", "/GS",  "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/DNDEBUG"]),
        ("gs0_eh",   ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++17", "/DNDEBUG"]),
        ("gs1_eh",   ["/MT", "/O2", "/Oi", "/Gy", "/GS",  "/EHsc", "/std:c++17", "/DNDEBUG"]),
    ]

    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tmp:
        tdir = Path(tmp)
        tasks = []
        idx = 0
        for uname, src in units:
            cpp = tdir / f"{uname}.cpp"
            cpp.write_text(src, encoding="utf-8")
            for ftag, flags in flag_sets:
                tasks.append((cpp, f"{uname}_{ftag}", flags, idx))
                idx += 1

        def compile_one(args):
            cpp, tag, flags, i = args
            obj = tdir / f"{tag}_{i}.obj"
            cmd = [cl_exe, "/nologo", "/c", "/W0", *flags, f"/Fo{obj}", str(cpp)]
            r = subprocess.run(cmd, env=env, capture_output=True, text=True)
            if r.returncode != 0 or not obj.is_file():
                return []
            out = []
            for sym, fb, rels in m.extract_coff_functions(obj):
                if len(fb) < 20 or "__security" in sym or "inst_all" in sym or "use_" in sym:
                    continue
                nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                out.append((nm, fb, rels))
            return out

        print(f"Compiling {len(tasks)} STL + Blizzard engine template units across 8 cores...", flush=True)
        with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
            for res in ex.map(compile_one, tasks):
                for nm, fb, rels in res:
                    masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                    sig = (masked_b, frozenset(rels))
                    if sig not in templates:
                        templates[sig] = (nm, fb, rels)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Scanning {len(uniq)} unique STL + engine templates against full 40MB .text...", flush=True)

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
        best_s = best_l = cur_s = 0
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
    print(f"EXACT STL + engine mega matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for va, sz, lbl in sorted(hits, key=lambda x: -x[1])[:40]:
        print(f"  0x{va:x}  {sz:5d}B  {lbl}")

    if APPLY and hits:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            reader = csv.DictReader(f)
            fieldnames = list(reader.fieldnames or [])
            rows = list(reader)
        by_addr = {int(r["address"], 16): r for r in rows}
        added = updated = 0
        for va, sz, lbl in hits:
            if va in by_addr:
                r = by_addr[va]
                if r["status"] != "matched":
                    r["size"] = str(sz)
                    r["status"] = "matched"
                    r["name"] = lbl
                    r["unit"] = "src/core/stl_and_engine"
                    updated += 1
            else:
                nr = {fn: "" for fn in fieldnames}
                nr["address"] = f"0x{va:016x}"
                nr["rva"] = f"0x{va - BASE:08x}"
                nr["size"] = str(sz)
                nr["name"] = lbl
                nr["status"] = "matched"
                nr["unit"] = "src/core/stl_and_engine"
                rows.append(nr)
                by_addr[va] = nr
                added += 1
        assert len(rows) >= 248000, f"CSV row guard tripped: {len(rows)}"
        tmp_csv = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp_csv, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        tmp_csv.replace(CSV_PATH)
        print(f"APPLIED: updated={updated}, added={added}, total rows={len(rows)}", flush=True)


if __name__ == "__main__":
    main()
