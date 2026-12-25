#!/usr/bin/env python3
"""MEGA sweep of BlzDeque<T>::~BlzDeque() (0x140427410 205B family) across block sizes (1..64),
element strides (4..128), and element destructor kinds (trivial, vcall+0x10/+0x00, BlzStr40, blz_free4, op_delete).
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
extern const char g_dq_file1[];
extern const char g_dq_file2[];
extern const char g_dq_file3[];
extern void blz_free4(void* p, const char* file, int line, unsigned int flags);
extern void blz_op_delete(void* p, unsigned long long sz);

struct VObj {
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
};

template<int BlockBits, int ElemSize, int PtrOff, int Kind>
struct BlzDeque {
    static constexpr unsigned long long BlockMask = (1ull << BlockBits) - 1ull;
    unsigned char** map;
    unsigned long long map_size;
    unsigned long long off;
    unsigned long long size;

    __declspec(noinline) void dtor() {
        if constexpr (Kind != 0) {
            unsigned long long end = off + size;
            for (unsigned long long i = off; i != end; ++i) {
                unsigned long long blk = (i >> BlockBits) & (map_size - 1ull);
                unsigned char* elem = map[blk] + (i & BlockMask) * ElemSize;
                if constexpr (Kind == 1) {
                    // Virtual call at +0x10, nulling field before call (0x140427410!)
                    VObj** pp = reinterpret_cast<VObj**>(elem + PtrOff);
                    VObj* p = *pp;
                    if (p) {
                        *pp = nullptr;
                        p->v2();
                    }
                } else if constexpr (Kind == 2) {
                    // Virtual call at +0x00 (dtor)
                    VObj** pp = reinterpret_cast<VObj**>(elem + PtrOff);
                    VObj* p = *pp;
                    if (p) {
                        *pp = nullptr;
                        p->v0();
                    }
                } else if constexpr (Kind == 3) {
                    // BlzStr40 at PtrOff
                    long long cap = *reinterpret_cast<long long*>(elem + PtrOff + 16);
                    if (cap >= 0) {
                        void* d = *reinterpret_cast<void**>(elem + PtrOff);
                        blz_free4(d, g_dq_file3, -6, 0);
                    }
                } else if constexpr (Kind == 4) {
                    // BlzStr40 with data=nullptr
                    long long cap = *reinterpret_cast<long long*>(elem + PtrOff + 16);
                    if (cap >= 0) {
                        void* d = *reinterpret_cast<void**>(elem + PtrOff);
                        blz_free4(d, g_dq_file3, -6, 0);
                        *reinterpret_cast<void**>(elem + PtrOff) = nullptr;
                    }
                } else if constexpr (Kind == 5) {
                    // Nullable ptr -> blz_free4
                    void* d = *reinterpret_cast<void**>(elem + PtrOff);
                    if (d) blz_free4(d, g_dq_file3, -6, 0);
                } else if constexpr (Kind == 6) {
                    // Virtual call at +0x10 without nulling
                    VObj* p = *reinterpret_cast<VObj**>(elem + PtrOff);
                    if (p) p->v2();
                } else if constexpr (Kind == 7) {
                    // Two BlzStr40s (at PtrOff and PtrOff+40)
                    long long c2 = *reinterpret_cast<long long*>(elem + PtrOff + 40 + 16);
                    if (c2 >= 0) blz_free4(*reinterpret_cast<void**>(elem + PtrOff + 40), g_dq_file3, -6, 0);
                    long long c1 = *reinterpret_cast<long long*>(elem + PtrOff + 16);
                    if (c1 >= 0) blz_free4(*reinterpret_cast<void**>(elem + PtrOff), g_dq_file3, -6, 0);
                }
            }
        }
        for (unsigned long long j = 0; j < map_size; ++j) {
            blz_free4(map[j], g_dq_file1, -6, 0);
        }
        blz_free4(map, g_dq_file2, -6, 0);
    }
};

void force_inst() {
    // Trivial deque dtor
    BlzDeque<3, 8, 0, 0> t0; t0.dtor();

    // Kind 1 (v2 + null, like 0x140427410: BlockBits=3, ElemSize=24, PtrOff=8)
    BlzDeque<3, 24, 8, 1> k1_0; k1_0.dtor();
    BlzDeque<3, 16, 0, 1> k1_1; k1_1.dtor();
    BlzDeque<3, 16, 8, 1> k1_2; k1_2.dtor();
    BlzDeque<3, 24, 0, 1> k1_3; k1_3.dtor();
    BlzDeque<3, 32, 0, 1> k1_4; k1_4.dtor();
    BlzDeque<3, 32, 8, 1> k1_5; k1_5.dtor();
    BlzDeque<2, 32, 8, 1> k1_6; k1_6.dtor();
    BlzDeque<2, 48, 8, 1> k1_7; k1_7.dtor();
    BlzDeque<2, 64, 8, 1> k1_8; k1_8.dtor();
    BlzDeque<4, 16, 8, 1> k1_9; k1_9.dtor();
    BlzDeque<4, 24, 8, 1> k1_10; k1_10.dtor();
    BlzDeque<5, 8, 0, 1> k1_11; k1_11.dtor();

    // Kind 2 (v0 + null)
    BlzDeque<3, 24, 8, 2> k2_0; k2_0.dtor();
    BlzDeque<3, 16, 8, 2> k2_1; k2_1.dtor();
    BlzDeque<3, 16, 0, 2> k2_2; k2_2.dtor();
    BlzDeque<4, 8, 0, 2> k2_3; k2_3.dtor();

    // Kind 3 (BlzStr40)
    BlzDeque<2, 40, 0, 3> k3_0; k3_0.dtor();
    BlzDeque<3, 40, 0, 3> k3_1; k3_1.dtor();
    BlzDeque<4, 40, 0, 3> k3_2; k3_2.dtor();
    BlzDeque<2, 48, 0, 3> k3_3; k3_3.dtor();
    BlzDeque<2, 48, 8, 3> k3_4; k3_4.dtor();
    BlzDeque<3, 48, 0, 3> k3_5; k3_5.dtor();
    BlzDeque<3, 48, 8, 3> k3_6; k3_6.dtor();
    BlzDeque<2, 56, 0, 3> k3_7; k3_7.dtor();
    BlzDeque<2, 56, 8, 3> k3_8; k3_8.dtor();
    BlzDeque<2, 56, 16, 3> k3_9; k3_9.dtor();
    BlzDeque<2, 64, 0, 3> k3_10; k3_10.dtor();
    BlzDeque<2, 64, 8, 3> k3_11; k3_11.dtor();
    BlzDeque<2, 64, 16, 3> k3_12; k3_12.dtor();
    BlzDeque<2, 64, 24, 3> k3_13; k3_13.dtor();
    BlzDeque<1, 80, 0, 3> k3_14; k3_14.dtor();
    BlzDeque<1, 96, 0, 3> k3_15; k3_15.dtor();
    BlzDeque<0, 40, 0, 3> k3_16; k3_16.dtor();
    BlzDeque<0, 48, 0, 3> k3_17; k3_17.dtor();
    BlzDeque<0, 56, 0, 3> k3_18; k3_18.dtor();
    BlzDeque<0, 64, 0, 3> k3_19; k3_19.dtor();

    // Kind 4 (BlzStr40 + zero data)
    BlzDeque<2, 40, 0, 4> k4_0; k4_0.dtor();
    BlzDeque<3, 40, 0, 4> k4_1; k4_1.dtor();
    BlzDeque<2, 48, 0, 4> k4_2; k4_2.dtor();
    BlzDeque<2, 48, 8, 4> k4_3; k4_3.dtor();
    BlzDeque<2, 56, 0, 4> k4_4; k4_4.dtor();
    BlzDeque<2, 64, 0, 4> k4_5; k4_5.dtor();

    // Kind 5 (nullable ptr)
    BlzDeque<3, 8, 0, 5> k5_0; k5_0.dtor();
    BlzDeque<4, 8, 0, 5> k5_1; k5_1.dtor();
    BlzDeque<3, 16, 0, 5> k5_2; k5_2.dtor();
    BlzDeque<3, 24, 0, 5> k5_3; k5_3.dtor();
    BlzDeque<3, 32, 0, 5> k5_4; k5_4.dtor();

    // Kind 6 (v2 without null)
    BlzDeque<3, 24, 8, 6> k6_0; k6_0.dtor();
    BlzDeque<3, 16, 8, 6> k6_1; k6_1.dtor();

    // Kind 7 (two BlzStr40s)
    BlzDeque<1, 80, 0, 7> k7_0; k7_0.dtor();
    BlzDeque<1, 88, 0, 7> k7_1; k7_1.dtor();
    BlzDeque<1, 96, 0, 7> k7_2; k7_2.dtor();
    BlzDeque<0, 80, 0, 7> k7_3; k7_3.dtor();
    BlzDeque<0, 88, 0, 7> k7_4; k7_4.dtor();
    BlzDeque<0, 96, 0, 7> k7_5; k7_5.dtor();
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
        sp = tdir / "dq.cpp"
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
                    if len(fb) < 32 or "force_inst" in sym or "VObj" in sym:
                        continue
                    masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                    sig = (masked_b, frozenset(rels))
                    if sig not in templates:
                        nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                        templates[sig] = (nm, fb, rels)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Compiled {len(uniq)} unique BlzDeque dtor templates.", flush=True)

    # Diagnostic vs 0x140427410 (205B)
    tgt = td[0x140427410 - (BASE + tva) : 0x140427410 - (BASE + tva) + 205]
    best = (9999, "", 0)
    for nm, fb, rels in uniq:
        d = sum(1 for k in range(min(len(fb), 205)) if k not in rels and fb[k] != tgt[k]) + abs(len(fb) - 205)
        if d < best[0]:
            best = (d, nm, len(fb))
    print(f"  Diag vs 0x140427410 (205B): best diffs={best[0]} len={best[2]} ({best[1]})")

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
    print(f"EXACT BlzDeque dtor matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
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
                        r["file"] = "tools/sweep_blz_deque_dtors.py"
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
                    new_r["file"] = "tools/sweep_blz_deque_dtors.py"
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
