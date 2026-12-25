#!/usr/bin/env python3
"""MEGA sweep of 3 brand-new ultra-clean game-code families:
1. DerivedHandleDtor (0x140254c80 93B x 11+): Base with out-of-line member dtor + handle != -1 close
2. BlzDequeSlotSet (0x14043d2f0 109B x 8+): pre_call + deque[off+idx] = {obj, a, b}
3. SpinLazyInit (0x1403e02e0 108B x 8+): atomic byte xchg spinlock lazy init + register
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
#include <atomic>

extern void close_handle(int h, void* ctx);
extern void blz_op_delete(void* p, unsigned long long sz);
extern void pre_slot_call(void* self, unsigned int idx, void* field);
extern void lazy_init_fn(void* self);
extern void lazy_reg_fn(void* cb, void* self);
extern void lazy_cb_fn();

// --- Family 1: DerivedHandleDtor (0x140254c80 93B x 11+) ---
struct OutOfLineBase {
    virtual ~OutOfLineBase() = default;
    struct Inner {
        ~Inner();
    };
    Inner inner;
};

template<int HandleOff, int TotalSz>
struct DerH {
    struct Base {
        virtual ~Base() { base_cleanup(); }
        void base_cleanup();
        unsigned char pad[HandleOff - 8];
        int handle;
        void* ctx;
    };
    struct Der : Base {
        unsigned char extra[TotalSz > HandleOff + 16 ? TotalSz - (HandleOff + 16) : 1];
        ~Der() override {
            if (handle != -1) close_handle(handle, ctx);
        }
        void operator delete(void* p, unsigned long long sz) { blz_op_delete(p, sz); }
    };
    struct DerExact : Base {
        ~DerExact() override {
            if (handle != -1) close_handle(handle, ctx);
        }
        void operator delete(void* p, unsigned long long sz) { blz_op_delete(p, sz); }
    };
    static Base* mk(void* mem) {
        if constexpr (TotalSz == HandleOff + 16) return new (mem) DerExact();
        else return new (mem) Der();
    }
};

// --- Family 2: BlzDequeSlotSet (0x14043d2f0 109B x 8+) ---
struct DqSlot {
    void* obj;
    int a;
    int b;
};

template<int ObjFieldOff, int ValA, int ValB>
struct DqMgr {
    unsigned char pad[0x38];
    DqSlot** map;
    unsigned long long map_size;
    unsigned long long off;

    __declspec(noinline) void set_slot(unsigned int idx, unsigned char* obj) {
        pre_slot_call(this, idx, *reinterpret_cast<void**>(obj + ObjFieldOff));
        unsigned long long i = off + idx;
        DqSlot* s = &map[(i >> 3) & (map_size - 1)][i & 7];
        s->obj = obj;
        s->a = ValA;
        s->b = ValB;
    }
};

// --- Family 3: SpinLazyInit (0x1403e02e0 108B x 8+) ---
struct SpinLazy {
    unsigned char pad[8];
    unsigned char inited;
    unsigned char dead;
    std::atomic<unsigned char> lock;

    __declspec(noinline) SpinLazy* get() {
        if (!dead) {
            while (lock.exchange(1) != 1) {}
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

void force_inst(void* p) {
    // Family 1
    DerH<0x28, 0x38>::mk(p);
    DerH<0x28, 0x40>::mk(p);
    DerH<0x28, 0x48>::mk(p);
    DerH<0x28, 0x50>::mk(p);
    DerH<0x28, 0x58>::mk(p);
    DerH<0x28, 0x60>::mk(p);
    DerH<0x28, 0x68>::mk(p);
    DerH<0x28, 0x70>::mk(p);
    DerH<0x28, 0x78>::mk(p);
    DerH<0x28, 0x80>::mk(p);
    DerH<0x28, 0x88>::mk(p);
    DerH<0x28, 0x90>::mk(p);
    DerH<0x28, 0xa0>::mk(p);
    DerH<0x28, 0xb0>::mk(p);
    DerH<0x28, 0xc0>::mk(p);
    DerH<0x18, 0x28>::mk(p);
    DerH<0x20, 0x30>::mk(p);
    DerH<0x30, 0x40>::mk(p);

    // Family 2
    static_cast<DqMgr<0x78, 2, 0x40>*>(p)->set_slot(0, static_cast<unsigned char*>(p));
    static_cast<DqMgr<0x78, 1, 0x40>*>(p)->set_slot(0, static_cast<unsigned char*>(p));
    static_cast<DqMgr<0x78, 2, 0x20>*>(p)->set_slot(0, static_cast<unsigned char*>(p));
    static_cast<DqMgr<0x78, 2, 0x10>*>(p)->set_slot(0, static_cast<unsigned char*>(p));
    static_cast<DqMgr<0x78, 2, 0x80>*>(p)->set_slot(0, static_cast<unsigned char*>(p));
    static_cast<DqMgr<0x78, 3, 0x40>*>(p)->set_slot(0, static_cast<unsigned char*>(p));
    static_cast<DqMgr<0x78, 4, 0x40>*>(p)->set_slot(0, static_cast<unsigned char*>(p));
    static_cast<DqMgr<0x78, 0, 0x40>*>(p)->set_slot(0, static_cast<unsigned char*>(p));
    static_cast<DqMgr<0x70, 2, 0x40>*>(p)->set_slot(0, static_cast<unsigned char*>(p));
    static_cast<DqMgr<0x80, 2, 0x40>*>(p)->set_slot(0, static_cast<unsigned char*>(p));
    static_cast<DqMgr<0x88, 2, 0x40>*>(p)->set_slot(0, static_cast<unsigned char*>(p));
    static_cast<DqMgr<0x90, 2, 0x40>*>(p)->set_slot(0, static_cast<unsigned char*>(p));
    static_cast<DqMgr<0x68, 2, 0x40>*>(p)->set_slot(0, static_cast<unsigned char*>(p));
    static_cast<DqMgr<0x60, 2, 0x40>*>(p)->set_slot(0, static_cast<unsigned char*>(p));

    // Family 3
    static_cast<SpinLazy*>(p)->get();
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
        sp = tdir / "pack2.cpp"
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
                    if len(fb) < 32 or "force_inst" in sym or "mk@" in sym or "OutOfLineBase" in sym:
                        continue
                    masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                    sig = (masked_b, frozenset(rels))
                    if sig not in templates:
                        nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                        templates[sig] = (nm, fb, rels)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Compiled {len(uniq)} unique game-pack-2 templates.", flush=True)

    for tgt_va, tgt_sz, kw in [
        (0x140254c80, 93,  "DerH"),
        (0x14043d2f0, 109, "DqMgr"),
        (0x1403e02e0, 108, "SpinLazy"),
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
    print(f"EXACT game-pack-2 matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for va, sz, lbl in sorted(hits, key=lambda x: -x[1])[:40]:
        print(f"  0x{va:x}  {sz:5d}B  {lbl}")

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
                        r["file"] = "tools/sweep_clean_game_pack2.py"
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
                    new_r["file"] = "tools/sweep_clean_game_pack2.py"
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
