#!/usr/bin/env python3
"""MEGA sweep of BlzSmallVec<T> move constructors (0x140295d00 285B family) and copy constructors
across element sizes 1, 2, 4, 8, 12, 16, 20, 24, 32, 40, 48, 56, 64, 72, 80, 96, 128 + BlzStr40,
and alloc tags 3, 9, 11!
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

CPP_GEN = r"""
#include <new>

extern const char g_vec_file[];
extern void* blz_alloc6(unsigned long long sz, int tag, const char* file, unsigned int hash, int line, unsigned int flags);

static __forceinline unsigned int blz_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (unsigned int c = static_cast<unsigned char>(*s++); c != 0; c = static_cast<unsigned char>(*s++)) {
        h = (h ^ c) * 0x1000193u;
    }
    return h;
}

template<int Sz>
struct Pod {
    unsigned char b[Sz];
};

template<typename T, int Tag>
struct BlzVec {
    T* data;
    unsigned long long size;
    unsigned long long cap_flag;

    __declspec(noinline) BlzVec(BlzVec&& other)
        : data(nullptr), size(0), cap_flag(0)
    {
        T* src = other.data;
        if (static_cast<long long>(other.cap_flag) >= 0) {
            data = src;
            size = other.size;
            cap_flag = other.cap_flag & 0x7fffffffffffffffULL;
            other.cap_flag &= 0x8000000000000000ULL;
            other.data = nullptr;
            other.size = 0;
        } else {
            unsigned long long n = other.size;
            T* end = src + n;
            unsigned int h = blz_fnv1a(g_vec_file);
            T* dst = static_cast<T*>(blz_alloc6(n * sizeof(T), Tag, g_vec_file, h, -6, 0));
            data = dst;
            cap_flag = n & 0x7fffffffffffffffULL;
            for (; src != end; ++src, ++dst) {
                new (dst) T(*src);
            }
            size = n;
        }
    }

    __declspec(noinline) BlzVec(const BlzVec& other)
        : data(nullptr), size(0), cap_flag(0)
    {
        unsigned long long n = other.size;
        if (n) {
            T* src = other.data;
            T* end = src + n;
            unsigned int h = blz_fnv1a(g_vec_file);
            T* dst = static_cast<T*>(blz_alloc6(n * sizeof(T), Tag, g_vec_file, h, -6, 0));
            data = dst;
            cap_flag = n & 0x7fffffffffffffffULL;
            for (; src != end; ++src, ++dst) {
                new (dst) T(*src);
            }
            size = n;
        }
    }
};

template<typename T, int Tag>
void inst_one(BlzVec<T, Tag>& a) {
    BlzVec<T, Tag> b(static_cast<BlzVec<T, Tag>&&>(a));
    BlzVec<T, Tag> c(a);
}

void force_inst(void* p) {
    inst_one(*static_cast<BlzVec<unsigned char, 11>*>(p));
    inst_one(*static_cast<BlzVec<unsigned short, 11>*>(p));
    inst_one(*static_cast<BlzVec<unsigned int, 11>*>(p));
    inst_one(*static_cast<BlzVec<unsigned long long, 11>*>(p));
    inst_one(*static_cast<BlzVec<Pod<12>, 11>*>(p));
    inst_one(*static_cast<BlzVec<Pod<16>, 11>*>(p));
    inst_one(*static_cast<BlzVec<Pod<20>, 11>*>(p));
    inst_one(*static_cast<BlzVec<Pod<24>, 11>*>(p));
    inst_one(*static_cast<BlzVec<Pod<32>, 11>*>(p));
    inst_one(*static_cast<BlzVec<Pod<40>, 11>*>(p));
    inst_one(*static_cast<BlzVec<Pod<48>, 11>*>(p));
    inst_one(*static_cast<BlzVec<Pod<56>, 11>*>(p));
    inst_one(*static_cast<BlzVec<Pod<64>, 11>*>(p));
    inst_one(*static_cast<BlzVec<Pod<72>, 11>*>(p));
    inst_one(*static_cast<BlzVec<Pod<80>, 11>*>(p));
    inst_one(*static_cast<BlzVec<Pod<96>, 11>*>(p));
    inst_one(*static_cast<BlzVec<Pod<128>, 11>*>(p));

    inst_one(*static_cast<BlzVec<unsigned char, 3>*>(p));
    inst_one(*static_cast<BlzVec<unsigned int, 3>*>(p));
    inst_one(*static_cast<BlzVec<unsigned long long, 3>*>(p));
    inst_one(*static_cast<BlzVec<Pod<16>, 3>*>(p));
    inst_one(*static_cast<BlzVec<Pod<24>, 3>*>(p));
    inst_one(*static_cast<BlzVec<Pod<32>, 3>*>(p));
    inst_one(*static_cast<BlzVec<Pod<40>, 3>*>(p));
    inst_one(*static_cast<BlzVec<Pod<48>, 3>*>(p));
    inst_one(*static_cast<BlzVec<Pod<64>, 3>*>(p));

    inst_one(*static_cast<BlzVec<unsigned char, 9>*>(p));
    inst_one(*static_cast<BlzVec<unsigned int, 9>*>(p));
    inst_one(*static_cast<BlzVec<unsigned long long, 9>*>(p));
    inst_one(*static_cast<BlzVec<Pod<16>, 9>*>(p));
    inst_one(*static_cast<BlzVec<Pod<24>, 9>*>(p));
    inst_one(*static_cast<BlzVec<Pod<32>, 9>*>(p));
    inst_one(*static_cast<BlzVec<Pod<40>, 9>*>(p));
    inst_one(*static_cast<BlzVec<Pod<48>, 9>*>(p));
    inst_one(*static_cast<BlzVec<Pod<64>, 9>*>(p));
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

    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tmp:
        tdir = Path(tmp)
        sp = tdir / "bv.cpp"
        sp.write_text(CPP_GEN, encoding="utf-8")
        for ver in ("14.28", "14.29"):
            cl_exe, env = msvc_env.get_msvc_env(ver)
            for tag, flags in [
                ("noeh", ["/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17"]),
                ("eh",   ["/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++17"]),
            ]:
                obj = tdir / f"{ver}_{tag}.obj"
                cmd = [cl_exe, "/nologo", "/c", "/W0", *flags, f"/Fo{obj}", str(sp)]
                r = subprocess.run(cmd, env=env, capture_output=True, text=True)
                if r.returncode != 0 or not obj.is_file():
                    print(f"FAIL {ver}/{tag}: {r.stdout[:300]}")
                    continue
                for sym, fb, rels in m.extract_coff_functions(obj):
                    if len(fb) < 32 or "force_inst" in sym or "inst_one" in sym:
                        continue
                    masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                    sig = (masked_b, frozenset(rels))
                    if sig not in templates:
                        nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                        templates[sig] = (nm, fb, rels)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Compiled {len(uniq)} unique BlzVec move/copy ctor templates.", flush=True)

    # Diagnostic vs 0x140295d00 (285B)
    tgt = td[0x140295d00 - (BASE + tva) : 0x140295d00 - (BASE + tva) + 285]
    best = (9999, "", 0)
    for nm, fb, rels in uniq:
        d = sum(1 for k in range(min(len(fb), 285)) if k not in rels and fb[k] != tgt[k]) + abs(len(fb) - 285)
        if d < best[0]:
            best = (d, nm, len(fb))
    print(f"  Diag vs 0x140295d00 (285B): best diffs={best[0]} len={best[2]} ({best[1]})")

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
        best_s, best_l, cur_s = 0, 0, 0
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
    print(f"EXACT BlzVec move/copy ctor matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for va, sz, lbl in sorted(hits, key=lambda x: -x[1])[:35]:
        print(f"  0x{va:x}  {sz:5d}B  {lbl}")
    if len(hits) > 35:
        print(f"  ... ({len(hits) - 35} more)")

    if APPLY and hits:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            reader = csv.DictReader(f)
            fieldnames = list(reader.fieldnames or [])
            rows = list(reader)
        by_addr = {int(r["address"], 16): r for r in rows}
        added = 0
        updated = 0
        for va, sz, lbl in hits:
            if va in by_addr:
                r = by_addr[va]
                if r["status"] != "matched":
                    r["size"] = str(sz)
                    r["status"] = "matched"
                    if "file" in fieldnames:
                        r["file"] = "tools/sweep_blz_smallvec_mv_cp.py"
                    if not r.get("name") or r["name"].startswith("sub_"):
                        r["name"] = lbl
                    updated += 1
            else:
                new_r = {k: "" for k in fieldnames}
                new_r["address"] = f"0x{va:x}"
                new_r["size"] = str(sz)
                new_r["name"] = lbl
                new_r["status"] = "matched"
                if "file" in fieldnames:
                    new_r["file"] = "tools/sweep_blz_smallvec_mv_cp.py"
                rows.append(new_r)
                by_addr[va] = new_r
                added += 1
        assert len(rows) >= 248000, f"Row guard failed: {len(rows)}"
        tmp_csv = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp_csv, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        tmp_csv.replace(CSV_PATH)
        print(f"WROTE CSV safely: updated={updated}, added={added}, total=+{len(hits)} funcs (+{tot_b:,}B)")


if __name__ == "__main__":
    main()
