#!/usr/bin/env python3
"""Bulk sweeper for HandlerTable::add (0x141bc87b0 family, 16+ x 506B = 8,096B+).
Strict 100.00% exact masked byte match -> src/game/handler_table_add.cpp."""
from __future__ import annotations

import bisect
import csv
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402
import sweep_sv_op_assign_mc as sw  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "handler_table_add.cpp"
BASE = 0x140000000

HEADER = r"""// Auto-generated strict 100.00% exact HandlerTable::add sweep (MSVC 14.28.29910).
namespace wow {
extern const unsigned int g_invalid_id;
static const char g_ht_file[] = "D:\\build\\src\\handler.cpp";
extern void* g_entry_vtbl[];
void* smem_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);

static __forceinline unsigned int fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}
static __forceinline unsigned long long fmix_ns(unsigned long long k) {
    k *= 0xff51afd7ed558ccdull;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ull;
    k ^= k >> 33;
    return k;
}

struct StorageInfo {
    unsigned long long size;
    unsigned long long align;
    bool movable;
};
struct FuncBase {
    virtual ~FuncBase() = default;
    virtual bool invoke(const void* a, void* b, unsigned int* out) = 0;
    virtual void info(StorageInfo* out) const = 0;
    virtual void copy_to(void* dst) const = 0;
    virtual void move_to(void* dst) const = 0;
};
struct BlzFunc {
    unsigned long long raw;
    unsigned char inline_buf[0x20];
    __forceinline FuncBase* get() const {
        const unsigned char* self = reinterpret_cast<const unsigned char*>(this);
        if (self[0] & 1) return reinterpret_cast<FuncBase*>(raw & ~1ull);
        return reinterpret_cast<FuncBase*>(const_cast<BlzFunc*>(this));
    }
    __forceinline void copy_from(const BlzFunc& src) {
        raw = 1;
        FuncBase* f = src.get();
        if (!f) return;
        StorageInfo si;
        f->info(&si);
        void* dst;
        unsigned long long sz = si.size;
        if (si.movable && sz <= 0x28 && si.align <= 8) {
            dst = this;
        } else {
            dst = smem_alloc6(sz, 11u, nullptr, 0, -6, 0);
            if (dst != this) {
                raw = reinterpret_cast<unsigned long long>(dst) | 1ull;
            }
        }
        f->move_to(dst);
    }
};
struct Entry {
    void** vtbl;
    const void* type;
    BlzFunc fn;
    __forceinline void destroy() {
        reinterpret_cast<void(*)(Entry*, int)>(vtbl[0])(this, 1);
    }
};
struct Node {
    Node* next;
    unsigned int key;
    Entry* val;
};
struct Map {
    unsigned long long num_buckets;
    Node** buckets;
    Entry*& insert_slot(const unsigned int& key);
    struct View { unsigned long long nb; Node** bs; };
    __forceinline Node* find(unsigned int key) const {
        View v{ num_buckets, buckets };
        if (!v.bs) return nullptr;
        unsigned long long bi = fmix_ns(key) & (v.nb - 1);
        Node** slot = &v.bs[bi];
        Node* n = *slot;
        while (n && key != n->key) { slot = &n->next; n = *slot; }
        return *slot;
    }
};
template <typename Tag>
struct HandlerTable {
    unsigned char pad00[0x40];
    Map map;
    unsigned char pad50[0x38];
    BlzFunc gen;
    unsigned int add(const void* type, void* ctx, const BlzFunc& fn) {
        unsigned int id;
        const void* t = type;
        if (!gen.get()->invoke(&t, ctx, &id)) return g_invalid_id;
        if (map.find(id)) return g_invalid_id;
        Entry* e = static_cast<Entry*>(smem_alloc6(0x38, 0x19u, g_ht_file, fnv1a(g_ht_file), 0x170, 0));
        e->vtbl = g_entry_vtbl;
        e->type = type;
        e->fn.copy_from(fn);
        Entry*& slot = map.insert_slot(id);
        Entry* old = slot;
        slot = e;
        if (old) old->destroy();
        return id;
    }
};
"""


def make_mask(code: bytes, relocs) -> bytearray:
    mask = bytearray(len(code))
    for ro, _rt in relocs:
        for k in range(4):
            if ro + k < len(mask):
                mask[ro + k] = 1
    return mask


def is_exact(td: bytes, off: int, code: bytes, mask: bytearray) -> bool:
    if off < 0 or off + len(code) > len(td):
        return False
    return all(mask[i] or td[off + i] == code[i] for i in range(len(code)))


def main() -> None:
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    big_matched = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                sz = int(r["size"])
                if sz >= 120:
                    big_matched.append((a, a + sz))
    big_matched.sort()
    ms = [x for x, _ in big_matched]

    def overlaps_big(a: int, sz: int) -> bool:
        b = a + sz
        i = bisect.bisect_right(ms, a) - 1
        if i >= 0 and big_matched[i][1] > a:
            return True
        if i + 1 < len(big_matched) and big_matched[i + 1][0] < b:
            return True
        return False

    probe = HEADER + "\nstruct P_0 {}; template unsigned int HandlerTable<P_0>::add(const void*, void*, const BlzFunc&);\n}\n"
    cl_exe, env = msvc_env.get_msvc_env("14.28")
    with tempfile.TemporaryDirectory() as tdir:
        cpp = Path(tdir) / "probe.cpp"
        obj = Path(tdir) / "probe.obj"
        cpp.write_text(probe, encoding="utf-8")
        r = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
        if r.returncode != 0:
            print(r.stdout, r.stderr); sys.exit(1)
        fs = sw.extract_funcs(obj)

    code, relocs = [v for k, v in fs.items() if "add@" in k][0]
    mask = make_mask(code, relocs)
    anchor = code[:16]
    hits = {}
    pos = 0
    while True:
        idx = td.find(anchor, pos)
        if idx < 0:
            break
        va = BASE + tva + idx
        if va not in hits and is_exact(td, idx, code, mask) and not overlaps_big(va, len(code)):
            hits[va] = len(code)
        pos = idx + 1

    print(f"Strict 100.00% exact HandlerTable::add hits: {len(hits)} funcs ({sum(hits.values()):,}B)")
    if not hits:
        orig = td[0x141bc87b0 - BASE - tva : 0x141bc87b0 - BASE - tva + len(code)]
        diffs = [(i, hex(code[i]), hex(orig[i])) for i in range(len(code)) if not mask[i] and code[i] != orig[i]]
        print(f"DEBUG 0x141bc87b0: len={len(code)} diffs={diffs[:10]}")
        return

    lines = [HEADER, "// Explicit strict-verified instantiations:"]
    for va in sorted(hits):
        lines.append(f"struct T_{va:016X} {{}};")
        lines.append(f"template unsigned int HandlerTable<T_{va:016X}>::add(const void*, void*, const BlzFunc&);")
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")

    with tempfile.TemporaryDirectory() as tdir:
        obj = Path(tdir) / "v.obj"
        r = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(OUT_PATH)], env=env, capture_output=True, text=True)
        if r.returncode != 0:
            print("VERIFY COMPILE FAILED:", r.stdout, r.stderr); sys.exit(1)
        vfs = sw.extract_funcs(obj)

    verified = {}
    for sym, (vc, vr) in vfs.items():
        if not sym.startswith("?add@"):
            continue
        mo = re.search(r"T_([0-9A-F]{16})", sym)
        if not mo:
            continue
        va = int(mo.group(1), 16)
        off = (va - BASE) - tva
        if not is_exact(td, off, vc, make_mask(vc, vr)):
            print(f"DISK VERIFY FAILED at 0x{va:x} sym={sym} len={len(vc)}"); sys.exit(1)
        verified[va] = len(vc)

    print(f"STRICT DISK-VERIFIED FROM {OUT_PATH.name}: {len(verified)}/{len(hits)} (100.00% EXACT), {sum(verified.values()):,} bytes")

    rows = []
    fieldnames = None
    removed_unm = 0
    removed_stub = 0
    removed_stub_bytes = 0
    v_sorted = sorted((va, va + sz) for va, sz in verified.items())

    def overlaps_v(a: int, b: int) -> bool:
        for x, y in v_sorted:
            if y <= a: continue
            if x >= b: break
            return True
        return False

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            a = int(r["address"], 16)
            sz = int(r["size"])
            if overlaps_v(a, a + sz):
                if r["status"] != "matched":
                    removed_unm += 1
                    continue
                if sz < 120:
                    removed_stub += 1
                    removed_stub_bytes += sz
                    continue
            rows.append(r)

    for va in sorted(verified):
        sz = verified[va]
        rows.append({
            "address": f"0x{va:016x}",
            "rva": f"0x{va - BASE:08x}",
            "size": str(sz),
            "name": f"HandlerTable_add_{va:x}",
            "status": "matched",
            "unit": "src/game/handler_table_add.cpp",
            "unwind_rva": "",
        })
    rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)
    tot_new = sum(verified.values())
    print(f"Updated {CSV_PATH.name}: +{len(verified)} matched ({tot_new:,}B), -{removed_stub} stubs ({removed_stub_bytes:,}B), -{removed_unm} unmatched rows.")
    print(f"NET GAIN: +{tot_new - removed_stub_bytes:,} matched bytes!")


if __name__ == "__main__":
    main()
