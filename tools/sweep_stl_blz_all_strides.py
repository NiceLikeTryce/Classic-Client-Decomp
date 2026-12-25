#!/usr/bin/env python3
"""MEGA 8-core full-stride sweep (EVERY multiple of 4 from 4..512B + odd sizes 1..31B) of:
- std::destroy / std::_Destroy_range<NonPod<N>*>
- std::_Construct_in_place<Pod<N>> / <NonPod<N>>
- std::fill / std::_Uninitialized_fill_n<Pod<N>*>
- BlzSmallVec<Stride>::clear() & ~BlzSmallVec() (with elem_dtor / elem_rel1 / elem_rel2)
Compiles across 8 cores with MSVC 14.28 (/GS- & /GS) and scans full 40MB .text!
Strictly 100.00% masked byte-exact. Atomic >=248,000-row CSV save."""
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


def gen_unit(sizes: list[int]) -> str:
    lines = [
        "#include <algorithm>",
        "#include <memory>",
        "#include <vector>",
        "#include <cstdint>",
        "extern const char g_file[];",
        "extern void blz_free4(void* p, const char* f, int l, unsigned int fl);",
        "extern void elem_dtor(void* p);",
        "extern void elem_rel1(void* p);",
        "extern void elem_rel2(void* slot, void* p);",
        "template<int N> struct Pod { unsigned char d[N]; };",
        "template<int N> struct NonPod { unsigned char d[N]; NonPod(); NonPod(const NonPod&); ~NonPod(); };",
        """
template<int S, int Kind>
struct BVec {
    unsigned char* data;
    unsigned long long count;
    long long cap;
    __declspec(noinline) void clear() {
        unsigned char* p = data;
        unsigned char* e = data + count * S;
        for (; p != e; p += S) {
            if constexpr (Kind == 0) elem_dtor(p);
            else if constexpr (Kind == 1) { void* q = *reinterpret_cast<void**>(p); if (q) elem_rel1(q); }
            else { void* q = *reinterpret_cast<void**>(p); if (q) elem_rel2(p, q); }
        }
        count = 0;
    }
    __declspec(noinline) void dtor() {
        unsigned char* p = data;
        unsigned char* e = data + count * S;
        for (; p != e; p += S) {
            if constexpr (Kind == 0) elem_dtor(p);
            else if constexpr (Kind == 1) { void* q = *reinterpret_cast<void**>(p); if (q) elem_rel1(q); }
            else { void* q = *reinterpret_cast<void**>(p); if (q) elem_rel2(p, q); }
        }
        if (cap >= 0) blz_free4(data, g_file, -6, 0);
    }
};
""",
        "void inst_u(void* a, void* b, void* c, size_t n) {",
    ]
    for s in sizes:
        lines.append(f"    std::fill((Pod<{s}>*)a, (Pod<{s}>*)b, *(const Pod<{s}>*)c);")
        lines.append(f"    std::uninitialized_fill_n((Pod<{s}>*)a, n, *(const Pod<{s}>*)c);")
        lines.append(f"    std::destroy((NonPod<{s}>*)a, (NonPod<{s}>*)b);")
        lines.append(f"    std::uninitialized_copy((NonPod<{s}>*)a, (NonPod<{s}>*)b, (NonPod<{s}>*)c);")
        lines.append(f"    ((BVec<{s}, 0>*)a)->clear(); ((BVec<{s}, 1>*)a)->clear(); ((BVec<{s}, 2>*)a)->clear();")
        lines.append(f"    ((BVec<{s}, 0>*)a)->dtor();  ((BVec<{s}, 1>*)a)->dtor();  ((BVec<{s}, 2>*)a)->dtor();")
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

    all_sizes = list(range(5, 32, 2)) + list(range(4, 520, 4))
    all_sizes = sorted(set(all_sizes))
    # Split into 8 balanced compilation units
    chunks = [all_sizes[i::8] for i in range(8)]

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    flag_sets = [
        ("gs0", ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/DNDEBUG"]),
        ("gs1", ["/MT", "/O2", "/Oi", "/Gy", "/GS",  "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/DNDEBUG"]),
    ]

    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tmp:
        tdir = Path(tmp)
        tasks = []
        idx = 0
        for ci, ch in enumerate(chunks):
            cpp = tdir / f"stride_{ci}.cpp"
            cpp.write_text(gen_unit(ch), encoding="utf-8")
            for ftag, flags in flag_sets:
                tasks.append((cpp, f"s{ci}_{ftag}", flags, idx))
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
                if len(fb) < 20 or "__security" in sym or "inst_u" in sym:
                    continue
                nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                out.append((nm, fb, rels))
            return out

        print(f"Compiling {len(tasks)} full-stride units ({len(all_sizes)} sizes) across 8 cores...", flush=True)
        with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
            for res in ex.map(compile_one, tasks):
                for nm, fb, rels in res:
                    masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                    sig = (masked_b, frozenset(rels))
                    if sig not in templates:
                        templates[sig] = (nm, fb, rels)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Scanning {len(uniq)} unique full-stride templates against full 40MB .text...", flush=True)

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
    print(f"EXACT full-stride matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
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
                    r["unit"] = "src/core/stl_blz_strides"
                    updated += 1
            else:
                nr = {fn: "" for fn in fieldnames}
                nr["address"] = f"0x{va:016x}"
                nr["rva"] = f"0x{va - BASE:08x}"
                nr["size"] = str(sz)
                nr["name"] = lbl
                nr["status"] = "matched"
                nr["unit"] = "src/core/stl_blz_strides"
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
