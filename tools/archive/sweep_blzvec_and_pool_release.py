#!/usr/bin/env python3
"""MEGA sweep of two clean game-code families:
1. BlzSmallVec<T> destructors (0x140402640 127B family, generalized across strides 8..128,
   ptr offsets, blz_free4 / BlzStr40 / op_delete, with/without zeroing).
2. Locked PoolEntry release (0x142169350 259B x 12+ family, generalized across offsets & sizes).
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
extern const char g_file1[];
extern const char g_file2[];
extern void blz_free4(void* p, const char* file, int line, unsigned int flags);
extern void blz_op_delete(void* p, unsigned long long sz);
extern void blz_lock(void* cs);
extern void blz_unlock(void* cs);
extern unsigned char g_cs_buf[64];

// --- Family 1: BlzSmallVec<Elem> destructors (0x140402640 127B) ---
template<int Stride, int PtrOff, int ZeroData>
struct BlzVecFreePtr {
    unsigned char* data;
    unsigned long long count;
    long long cap;

    __declspec(noinline) void dtor() {
        unsigned char* p = data;
        unsigned char* end = data + count * Stride;
        for (; p != end; p += Stride) {
            void* q = *reinterpret_cast<void**>(p + PtrOff);
            if (q) {
                blz_free4(q, g_file1, 0xa8, 0);
            }
        }
        if (cap >= 0) {
            blz_free4(data, g_file2, -6, 0);
            if constexpr (ZeroData == 1) {
                data = nullptr;
            } else if constexpr (ZeroData == 2) {
                data = nullptr;
                count = 0;
            }
        }
    }
};

template<int Stride, int StrOff, int ZeroData>
struct BlzVecFreeStr {
    unsigned char* data;
    unsigned long long count;
    long long cap;

    __declspec(noinline) void dtor() {
        unsigned char* p = data;
        unsigned char* end = data + count * Stride;
        for (; p != end; p += Stride) {
            long long scap = *reinterpret_cast<long long*>(p + StrOff + 16);
            if (scap >= 0) {
                void* q = *reinterpret_cast<void**>(p + StrOff);
                blz_free4(q, g_file1, -6, 0);
            }
        }
        if (cap >= 0) {
            blz_free4(data, g_file2, -6, 0);
            if constexpr (ZeroData == 1) {
                data = nullptr;
            }
        }
    }
};

template<int Stride, int PtrOff, int DelSz, int ZeroData>
struct BlzVecOpDel {
    unsigned char* data;
    unsigned long long count;
    long long cap;

    __declspec(noinline) void dtor() {
        unsigned char* p = data;
        unsigned char* end = data + count * Stride;
        for (; p != end; p += Stride) {
            void* q = *reinterpret_cast<void**>(p + PtrOff);
            if (q) {
                blz_op_delete(q, DelSz);
            }
        }
        if (cap >= 0) {
            blz_free4(data, g_file2, -6, 0);
            if constexpr (ZeroData == 1) {
                data = nullptr;
            }
        }
    }
};

// --- Family 2: Locked Pool Release (0x142169350 259B, 24+ exact clones!) ---
template<int NodeNextOff, int OwnerOff, int NodeSz>
struct PoolRel {
    struct Node {
        unsigned char pad[NodeNextOff];
        Node* next;
        unsigned int refcount;
    };
    struct Entry {
        Entry* next;
        unsigned char pad[OwnerOff > 8 ? OwnerOff - 8 : 1];
        Node* owner;
    };
    static Node* s_nodes;
    static Entry* s_entries;

    __declspec(noinline) static void release(Entry* e) {
        blz_lock(g_cs_buf);
        Node* owner = *reinterpret_cast<Node**>(reinterpret_cast<unsigned char*>(e) + OwnerOff);
        if (owner && --owner->refcount == 0) {
            Node* target = *reinterpret_cast<Node**>(reinterpret_cast<unsigned char*>(e) + OwnerOff);
            Node* prev = nullptr;
            Entry* eprev = nullptr;
            Node* cur = s_nodes;
            while (cur != target) {
                prev = cur;
                cur = cur->next;
            }
            Node* nxt = cur->next;
            if (prev) prev->next = nxt;
            else s_nodes = nxt;
            cur->next = nullptr;

            Entry* ecur = s_entries;
            while (ecur) {
                if (*reinterpret_cast<Node**>(reinterpret_cast<unsigned char*>(ecur) + OwnerOff) == target) {
                    if (eprev) eprev->next = ecur->next;
                    else s_entries = ecur->next;
                    Entry* enxt = ecur->next;
                    ecur->next = nullptr;
                    ecur = enxt;
                } else {
                    eprev = ecur;
                    ecur = ecur->next;
                }
            }
            blz_op_delete(target, NodeSz);
            blz_unlock(g_cs_buf);
            return;
        }
        e->next = s_entries;
        s_entries = e;
        blz_unlock(g_cs_buf);
    }
};
template<int A, int B, int C> typename PoolRel<A,B,C>::Node* PoolRel<A,B,C>::s_nodes = nullptr;
template<int A, int B, int C> typename PoolRel<A,B,C>::Entry* PoolRel<A,B,C>::s_entries = nullptr;

void force_inst() {
    // BlzVecFreePtr
    BlzVecFreePtr<8, 0, 0> a0; a0.dtor();
    BlzVecFreePtr<8, 0, 1> a1; a1.dtor();
    BlzVecFreePtr<16, 0, 0> a2; a2.dtor();
    BlzVecFreePtr<16, 0, 1> a3; a3.dtor();
    BlzVecFreePtr<16, 8, 1> a4; a4.dtor();
    BlzVecFreePtr<24, 0, 0> a5; a5.dtor();
    BlzVecFreePtr<24, 0, 1> a6; a6.dtor();
    BlzVecFreePtr<24, 8, 1> a7; a7.dtor();
    BlzVecFreePtr<32, 0, 0> a8; a8.dtor();
    BlzVecFreePtr<32, 0, 1> a9; a9.dtor();
    BlzVecFreePtr<32, 8, 1> a10; a10.dtor();
    BlzVecFreePtr<40, 0, 1> a11; a11.dtor();
    BlzVecFreePtr<48, 0, 1> a12; a12.dtor();
    BlzVecFreePtr<56, 0, 1> a13; a13.dtor();
    BlzVecFreePtr<64, 0, 1> a14; a14.dtor();
    BlzVecFreePtr<80, 0, 1> a15; a15.dtor();
    BlzVecFreePtr<96, 0, 1> a16; a16.dtor();

    // BlzVecFreeStr
    BlzVecFreeStr<40, 0, 0> s0; s0.dtor();
    BlzVecFreeStr<40, 0, 1> s1; s1.dtor();
    BlzVecFreeStr<48, 0, 0> s2; s2.dtor();
    BlzVecFreeStr<48, 0, 1> s3; s3.dtor();
    BlzVecFreeStr<48, 8, 1> s4; s4.dtor();
    BlzVecFreeStr<56, 0, 1> s5; s5.dtor();
    BlzVecFreeStr<56, 8, 1> s6; s6.dtor();
    BlzVecFreeStr<56, 16, 1> s7; s7.dtor();
    BlzVecFreeStr<64, 0, 1> s8; s8.dtor();
    BlzVecFreeStr<64, 8, 1> s9; s9.dtor();
    BlzVecFreeStr<64, 16, 1> s10; s10.dtor();
    BlzVecFreeStr<72, 0, 1> s11; s11.dtor();
    BlzVecFreeStr<80, 0, 1> s12; s12.dtor();

    // BlzVecOpDel
    BlzVecOpDel<8, 0, 0x28, 1> d0; d0.dtor();
    BlzVecOpDel<16, 0, 0x28, 1> d1; d1.dtor();
    BlzVecOpDel<24, 0, 0x28, 1> d2; d2.dtor();
    BlzVecOpDel<32, 0, 0x28, 1> d3; d3.dtor();

    // PoolRel (all 23 exact (NodeNextOff, OwnerOff, NodeSz) combos!)
    PoolRel<0x80, 0x8, 0x90>::release(nullptr);
    PoolRel<0xa0, 0x20, 0xb0>::release(nullptr);
    PoolRel<0x140, 0x48, 0x150>::release(nullptr);
    PoolRel<0x1c0, 0x30, 0x1d0>::release(nullptr);
    PoolRel<0x220, 0x80, 0x230>::release(nullptr);
    PoolRel<0x240, 0x40, 0x250>::release(nullptr);
    PoolRel<0x260, 0x90, 0x270>::release(nullptr);
    PoolRel<0x280, 0x98, 0x290>::release(nullptr);
    PoolRel<0x380, 0x30, 0x390>::release(nullptr);
    PoolRel<0x3c0, 0x70, 0x3d0>::release(nullptr);
    PoolRel<0x4c0, 0x128, 0x4d0>::release(nullptr);
    PoolRel<0x500, 0x138, 0x510>::release(nullptr);
    PoolRel<0xbc0, 0x170, 0xbd0>::release(nullptr);
    PoolRel<0xc00, 0x178, 0xc10>::release(nullptr);
    PoolRel<0xc80, 0xc0, 0xc90>::release(nullptr);
    PoolRel<0xd00, 0x60, 0xd10>::release(nullptr);
    PoolRel<0xe40, 0x1c0, 0xe50>::release(nullptr);
    PoolRel<0xf00, 0x70, 0xf10>::release(nullptr);
    PoolRel<0x1100, 0x108, 0x1110>::release(nullptr);
    PoolRel<0x1180, 0x228, 0x1190>::release(nullptr);
    PoolRel<0x1280, 0x248, 0x1290>::release(nullptr);
    PoolRel<0x1400, 0x138, 0x1410>::release(nullptr);
    PoolRel<0x3f40, 0xfc8, 0x3f50>::release(nullptr);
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

    flag_sets = [
        ("o2_gs0_noeh", ["/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17"]),
        ("o2_gs0_eh",   ["/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++17"]),
    ]

    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tmp:
        tdir = Path(tmp)
        sp = tdir / "gen.cpp"
        sp.write_text(CPP_GEN, encoding="utf-8")
        for ver in ("14.28", "14.29"):
            cl_exe, env = msvc_env.get_msvc_env(ver)
            for tag, flags in flag_sets:
                obj = tdir / f"{ver}_{tag}.obj"
                cmd = [cl_exe, "/nologo", "/c", "/W0", *flags, f"/Fo{obj}", str(sp)]
                r = subprocess.run(cmd, env=env, capture_output=True, text=True)
                if r.returncode != 0 or not obj.is_file():
                    print(f"FAIL {ver}/{tag}: {r.stdout[:200]}")
                    continue
                for sym, fb, rels in m.extract_coff_functions(obj):
                    if len(fb) < 32 or "force_inst" in sym:
                        continue
                    # Mask immediate line number in mov r8d, 0xa8 ONLY? No, keep strict exact except relocs!
                    # Wait: check exact match vs 0x140402640 and 0x142169350
                    masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                    sig = (masked_b, frozenset(rels))
                    if sig not in templates:
                        nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                        templates[sig] = (nm, fb, rels)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Compiled {len(uniq)} unique BlzVec/PoolRel templates.", flush=True)

    # Diagnostic check against 0x140402640 (127B) and 0x142169350 (259B)
    for tgt_va, tgt_sz, kw in [(0x140402640, 127, "BlzVecFreePtr"), (0x142169350, 259, "PoolRel")]:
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
    print(f"EXACT BlzVec/PoolRel matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for va, sz, lbl in sorted(hits, key=lambda x: -x[1])[:35]:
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
                        r["file"] = "tools/sweep_blzvec_and_pool_release.py"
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
                    new_r["file"] = "tools/sweep_blzvec_and_pool_release.py"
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
