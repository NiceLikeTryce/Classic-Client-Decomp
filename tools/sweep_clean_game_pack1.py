#!/usr/bin/env python3
"""MEGA sweep of 3 ultra-clean game-code families:
1. BlzSmallVec<T>::~BlzSmallVec() with element release/dtor (0x1404545f0 111B family, strides 8..128)
2. Derived scalar deleting dtors with handle != -1 close + base dtor + sized delete (0x140254c80 93B family)
3. SetPtrWithFlags (0x1406c4080 94B family, generalized over offsets)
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
extern const char g_vec_file[];
#include <new>
extern void blz_free4(void* p, const char* file, int line, unsigned int flags);
extern void blz_op_delete(void* p, unsigned long long sz);
extern void elem_release2(void* slot, void* ptr);
extern void elem_release1(void* ptr);
extern void elem_dtor1(void* elem);
extern void close_handle(int h, void* ctx);
extern void base_dtor(void* self);
extern int check_ptr_fn(void* p);

struct VObj {
    virtual ~VObj() {}
    virtual void v1() {}
    virtual void v2() {}
};

// --- Family 1: BlzSmallVec<T>::~BlzSmallVec() (0x1404545f0 111B) ---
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
            } else if constexpr (CallKind == 4) {
                VObj* q = *reinterpret_cast<VObj**>(p + PtrOff);
                if (q) q->v2();
            } else if constexpr (CallKind == 5) {
                // RefCounted decrement + release
                int* rc = *reinterpret_cast<int**>(p + PtrOff);
                if (rc) elem_release1(rc);
            }
        }
        if (cap >= 0) {
            blz_free4(data, g_vec_file, -6, 0);
            if constexpr (ZeroData == 1) {
                data = nullptr;
            }
        }
    }
};

// --- Family 2: Derived scalar deleting dtor with handle != -1 close (0x140254c80 93B) ---
template<int HandleOff, int TotalSz>
struct DerivedHandle {
    struct Base {
        virtual ~Base() { base_dtor(this); }
        unsigned char pad[HandleOff - 8];
        int handle;
        void* ctx;
    };
    struct Der : Base {
        unsigned char extra[TotalSz > HandleOff + 16 ? TotalSz - (HandleOff + 16) : 1];
        ~Der() override {
            if (handle != -1) {
                close_handle(handle, ctx);
            }
        }
        void operator delete(void* p, unsigned long long sz) { blz_op_delete(p, sz); }
    };
    struct DerExact : Base {
        ~DerExact() override {
            if (handle != -1) {
                close_handle(handle, ctx);
            }
        }
        void operator delete(void* p, unsigned long long sz) { blz_op_delete(p, sz); }
    };
    static Base* inst(void* mem) {
        if constexpr (TotalSz == HandleOff + 16) return new (mem) DerExact();
        else return new (mem) Der();
    }
};

// --- Family 3: SetPtrWithFlags (0x1406c4080 94B) ---
template<int FlagOff>
struct FlagPtrObj {
    unsigned char pad[FlagOff];
    unsigned char flags;
    unsigned char pad2[7];
    void* ptr;
    void* clear_ptr;

    __declspec(noinline) void set(void* p) {
        clear_ptr = nullptr;
        if (!p) {
            flags &= ~0x10;
            return;
        }
        if (check_ptr_fn(p)) {
            flags |= 0x20;
            ptr = p;
        }
        flags &= ~0x10;
    }
};

void force_inst(void* p) {
    // Family 1: BlzVecDtor
    for (int i = 0; i < 1; ++i) {
        static_cast<BlzVecDtor<8, 0, 0, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<16, 0, 0, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<16, 8, 0, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<24, 0, 0, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<24, 8, 0, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<32, 0, 0, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<32, 8, 0, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<40, 0, 0, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<48, 0, 0, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<64, 0, 0, 1>*>(p)->dtor();

        static_cast<BlzVecDtor<8, 0, 1, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<8, 0, 1, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<16, 0, 1, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<16, 8, 1, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<24, 0, 1, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<24, 8, 1, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<32, 0, 1, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<40, 0, 1, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<48, 0, 1, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<64, 0, 1, 1>*>(p)->dtor();

        static_cast<BlzVecDtor<8, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<8, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<16, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<16, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<24, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<24, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<32, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<32, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<40, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<40, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<48, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<56, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<64, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<72, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<80, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<88, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<96, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<104, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<112, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<120, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<128, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<136, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<144, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<152, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<160, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<168, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<176, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<184, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<192, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<200, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<208, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<216, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<224, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<232, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<240, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<248, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<256, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<272, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<288, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<304, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<320, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<352, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<384, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<448, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<512, 0, 2, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<48, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<56, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<64, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<72, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<80, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<88, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<96, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<104, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<112, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<120, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<128, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<144, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<160, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<192, 0, 2, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<256, 0, 2, 0>*>(p)->dtor();

        static_cast<BlzVecDtor<8, 0, 3, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<8, 0, 3, 0>*>(p)->dtor();
        static_cast<BlzVecDtor<16, 0, 3, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<16, 8, 3, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<24, 0, 3, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<24, 8, 3, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<32, 0, 3, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<8, 0, 4, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<16, 0, 4, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<16, 8, 4, 1>*>(p)->dtor();
        static_cast<BlzVecDtor<24, 8, 4, 1>*>(p)->dtor();
    }

    // Family 2: DerivedHandle (pass non-null p so ??_GDer is emitted!)
    DerivedHandle<0x28, 0x38>::inst(static_cast<DerivedHandle<0x28, 0x38>::Der*>(p));
    DerivedHandle<0x28, 0x40>::inst(static_cast<DerivedHandle<0x28, 0x40>::Der*>(p));
    DerivedHandle<0x28, 0x48>::inst(static_cast<DerivedHandle<0x28, 0x48>::Der*>(p));
    DerivedHandle<0x28, 0x50>::inst(static_cast<DerivedHandle<0x28, 0x50>::Der*>(p));
    DerivedHandle<0x28, 0x58>::inst(static_cast<DerivedHandle<0x28, 0x58>::Der*>(p));
    DerivedHandle<0x28, 0x60>::inst(static_cast<DerivedHandle<0x28, 0x60>::Der*>(p));
    DerivedHandle<0x28, 0x68>::inst(static_cast<DerivedHandle<0x28, 0x68>::Der*>(p));
    DerivedHandle<0x28, 0x70>::inst(static_cast<DerivedHandle<0x28, 0x70>::Der*>(p));
    DerivedHandle<0x28, 0x78>::inst(static_cast<DerivedHandle<0x28, 0x78>::Der*>(p));
    DerivedHandle<0x28, 0x80>::inst(static_cast<DerivedHandle<0x28, 0x80>::Der*>(p));
    DerivedHandle<0x28, 0x88>::inst(static_cast<DerivedHandle<0x28, 0x88>::Der*>(p));
    DerivedHandle<0x28, 0x90>::inst(static_cast<DerivedHandle<0x28, 0x90>::Der*>(p));
    DerivedHandle<0x28, 0xa0>::inst(static_cast<DerivedHandle<0x28, 0xa0>::Der*>(p));
    DerivedHandle<0x28, 0xb0>::inst(static_cast<DerivedHandle<0x28, 0xb0>::Der*>(p));
    DerivedHandle<0x28, 0xc0>::inst(static_cast<DerivedHandle<0x28, 0xc0>::Der*>(p));
    DerivedHandle<0x28, 0x100>::inst(static_cast<DerivedHandle<0x28, 0x100>::Der*>(p));
    DerivedHandle<0x18, 0x28>::inst(static_cast<DerivedHandle<0x18, 0x28>::Der*>(p));
    DerivedHandle<0x20, 0x30>::inst(static_cast<DerivedHandle<0x20, 0x30>::Der*>(p));
    DerivedHandle<0x30, 0x40>::inst(static_cast<DerivedHandle<0x30, 0x40>::Der*>(p));

    // Family 3: FlagPtrObj
    static_cast<FlagPtrObj<0x168>*>(p)->set(p);
    static_cast<FlagPtrObj<0x158>*>(p)->set(p);
    static_cast<FlagPtrObj<0x178>*>(p)->set(p);
    static_cast<FlagPtrObj<0x188>*>(p)->set(p);
    static_cast<FlagPtrObj<0x148>*>(p)->set(p);
    static_cast<FlagPtrObj<0x128>*>(p)->set(p);
    static_cast<FlagPtrObj<0x108>*>(p)->set(p);
    static_cast<FlagPtrObj<0x0e8>*>(p)->set(p);
    static_cast<FlagPtrObj<0x0c8>*>(p)->set(p);
    static_cast<FlagPtrObj<0x0a8>*>(p)->set(p);
    static_cast<FlagPtrObj<0x088>*>(p)->set(p);
    static_cast<FlagPtrObj<0x068>*>(p)->set(p);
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
        sp = tdir / "pack1.cpp"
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
    print(f"Compiled {len(uniq)} unique game-pack-1 templates.", flush=True)

    for tgt_va, tgt_sz, kw in [
        (0x1404545f0, 111, "BlzVecDtor"),
        (0x140254c80, 93,  "DerivedHandle"),
        (0x1406c4080, 94,  "FlagPtrObj"),
    ]:
        tgt = td[tgt_va - (BASE + tva) : tgt_va - (BASE + tva) + tgt_sz]
        best = (9999, "", 0)
        for nm, fb, rels in uniq:
            if kw not in nm:
                continue
            d = sum(1 for k in range(min(len(fb), tgt_sz)) if k not in rels and fb[k] != tgt[k]) + abs(len(fb) - tgt_sz)
            if d < best[0]:
                best = (d, nm, len(fb))
        print(f"  Diag vs 0x{tgt_va:x} ({tgt_sz}B): best diffs={best[0]} len={best[2]} ({best[1]})")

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
    print(f"EXACT game-pack-1 matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for va, sz, lbl in sorted(hits, key=lambda x: -x[1])[:40]:
        print(f"  0x{va:x}  {sz:5d}B  {lbl}")
    if len(hits) > 40:
        print(f"  ... ({len(hits) - 40} more)")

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
                        r["file"] = "tools/sweep_clean_game_pack1.py"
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
                    new_r["file"] = "tools/sweep_clean_game_pack1.py"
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
