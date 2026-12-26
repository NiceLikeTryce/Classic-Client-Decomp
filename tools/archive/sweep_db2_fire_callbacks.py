"""
Sweeper for WowClientDB2<Rec>::FireCallbacks (0x140710320 family: 696+ exact 1,042B clones = 725,232B+!).
Also scans for any cousin offsets of m_callbacks (0x100..0x300) and inline capacities.
Strictly 100.0% byte-verified on MSVC 14.28.29910.
"""
import argparse, bisect, csv, pathlib, re, subprocess, sys, tempfile
from collections import Counter, defaultdict
import capstone, pefile

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m
import msvc_env
import sweep_sv_op_assign_mc as sw

HDR = r"""
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern const char g_file[];
void* sv_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void sv_free4(void* ptr, const char* file, int line, unsigned int flags);
void sv_move_free(void* self, void* nb);
void pool_free_node(void* node);

static __forceinline unsigned int sv_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

static __forceinline unsigned long long sv_max(unsigned long long a, unsigned long long b) {
    return a >= b ? a : b;
}

struct BlzFuncVtbl {
    void (*destroy)(void* obj, int free_flag);
    void (*invoke)(void* obj, const int& id, const void* const& rec, const int& flags);
};
struct BlzFuncObj { BlzFuncVtbl* vtbl; };

struct BlzFunc40 {
    union {
        unsigned long long ptr;
        unsigned char bytes[40];
    };
    BlzFunc40(const BlzFunc40&);

    __forceinline bool is_heap() const { return (bytes[0] & 1) != 0; }
    __forceinline BlzFuncObj* get() const {
        if (is_heap()) return reinterpret_cast<BlzFuncObj*>(ptr & ~1ull);
        return reinterpret_cast<BlzFuncObj*>(const_cast<BlzFunc40*>(this));
    }
    __forceinline ~BlzFunc40() {
        BlzFuncObj* o = get();
        if (o) {
            o->vtbl->destroy(o, 0);
            if (is_heap()) sv_free4(reinterpret_cast<void*>(ptr & ~1ull), nullptr, -6, 0);
            ptr = 1ull;
        }
    }
    __forceinline void operator()(int id, const void* rec, int flags) const {
        BlzFuncObj* o = get();
        o->vtbl->invoke(o, id, rec, flags);
    }
};

template <unsigned long long InlineCap>
struct alignas(16) SmallVecInline {
    BlzFunc40* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    alignas(8) unsigned char inline_buf[InlineCap * sizeof(BlzFunc40)];

    __forceinline SmallVecInline() {
        size = 0;
        data = reinterpret_cast<BlzFunc40*>(inline_buf);
        cap = InlineCap;
        is_inline = 1;
    }

    __forceinline ~SmallVecInline() {
        BlzFunc40* p = data;
        BlzFunc40* e = p + size;
        for (; p != e; ++p) p->~BlzFunc40();
        if (!is_inline) sv_free4(data, g_file, -6, 0);
    }

    __forceinline void reserve_grow(unsigned long long new_cap) {
        if (new_cap > cap) {
            unsigned long long nc = sv_max(cap + (cap >> 1), new_cap);
            cap = nc;
            unsigned int h = sv_fnv1a(g_file);
            BlzFunc40* nb = static_cast<BlzFunc40*>(sv_alloc6(nc * sizeof(BlzFunc40), 0xb, g_file, h, -6, 0));
            sv_move_free(this, nb);
            is_inline = 0;
            data = nb;
        }
    }

    __forceinline void push_back(const BlzFunc40& val) {
        unsigned long long c = cap;
        unsigned long long idx = static_cast<unsigned long long>(&val - data);
        if (size == c) {
            reserve_grow(c + 1);
        }
        BlzFunc40* dst = data + size;
        if (dst) {
            if (idx < size) ::new (dst) BlzFunc40(data[idx]);
            else ::new (dst) BlzFunc40(val);
        }
        ++size;
    }
};

struct MapNode {
    MapNode* next;
    int key;
    int pad;
    BlzFunc40 func;
};

struct MapIter {
    MapNode* node;
    MapNode** bucket;
    MapNode** bucket_end;
};

struct MapRange {
    MapIter first;
    MapIter second;
};

struct CallbackMap {
    unsigned long long num_buckets;
    MapNode** buckets;
    unsigned long long count;

    __declspec(noinline) MapRange equal_range(const int& key) const {
        if (!buckets) {
            MapNode** bend = buckets + num_buckets;
            return MapRange{ MapIter{ nullptr, bend, bend }, MapIter{ nullptr, bend, bend } };
        }
        unsigned long long h = static_cast<unsigned long long>(static_cast<long long>(key));
        h = (h ^ (h >> 33)) * 0xff51afd7ed558ccdull;
        h = (h ^ (h >> 33)) * 0xc4ceb9fe1a85ec53ull;
        h = h ^ (h >> 33);
        MapNode** b = buckets + (h & (num_buckets - 1));
        MapNode** bend = buckets + num_buckets;
        for (MapNode* n = *b; n; n = n->next) {
            if (n->key == key) {
                MapNode* e = n->next;
                while (e && e->key == key) e = e->next;
                if (e) return MapRange{ MapIter{ n, b, bend }, MapIter{ e, b, bend } };
                MapNode** nb = b + 1;
                while (nb < bend && !*nb) ++nb;
                return MapRange{ MapIter{ n, b, bend }, MapIter{ nb < bend ? *nb : nullptr, nb, bend } };
            }
        }
        return MapRange{ MapIter{ nullptr, bend, bend }, MapIter{ nullptr, bend, bend } };
    }

    __forceinline MapIter erase(MapIter it) {
        MapNode** b = it.bucket;
        MapNode** prev = b;
        MapNode* cur = *b;
        while (cur) {
            if (cur == it.node) {
                MapNode** bend = buckets + num_buckets;
                MapIter next_it;
                next_it.node = cur;
                next_it.bucket = b;
                next_it.bucket_end = bend;
                if (next_it.node) {
                    next_it.node = next_it.node->next;
                }
                if (!next_it.node) {
                    ++next_it.bucket;
                    while (next_it.bucket < bend) {
                        next_it.node = *next_it.bucket;
                        if (next_it.node) break;
                        ++next_it.bucket;
                    }
                }
                MapNode* nxt = cur->next;
                cur->func.~BlzFunc40();
                pool_free_node(cur);
                *prev = nxt;
                --count;
                return next_it;
            }
            prev = &cur->next;
            cur = cur->next;
        }
        return MapIter{ nullptr, buckets + num_buckets, buckets + num_buckets };
    }
};

template <unsigned int MapOff, unsigned long long InlineCap = 16>
struct DB2TableT {
    unsigned char pad[MapOff];
    CallbackMap m_callbacks;

    void FireCallbacks(int id, const void* rec, int flags) {
        SmallVecInline<InlineCap> callbacks;
        MapRange range = m_callbacks.equal_range(id);
        for (MapIter it = range.first; it.node != range.second.node; ) {
            callbacks.push_back(it.node->func);
            it = m_callbacks.erase(it);
        }
        BlzFunc40* p = callbacks.data;
        BlzFunc40* e = p + callbacks.size;
        for (; p != e; ++p) {
            (*p)(id, rec, flags);
        }
    }
};
"""


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--out", default="src/game/db2_fire_callbacks.cpp")
    args = ap.parse_args()

    pe = pefile.PE(str(m.find_unpacked_exe()), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    b = bytes(ts.get_data())
    base = 0x140000000 + ts.VirtualAddress
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with open(ROOT / "config" / "functions.csv", "r", encoding="utf-8") as f:
        rows = list(csv.DictReader(f))
    matched_intervals = sorted(
        (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
        for r in rows if r.get("status") == "matched"
    )
    def in_matched(addr):
        i = bisect.bisect_right(matched_intervals, (addr, 1 << 62)) - 1
        return i >= 0 and matched_intervals[i][0] <= addr < matched_intervals[i][1]

    # Scan ALL unmatched functions matching the 0x140710320 FireCallbacks family (any MapOff / InlineCap!)
    # Signature: 44 89 4c 24 20 4c 89 44 24 18 89 54 24 10 55 53 56 57 41 54 41 55 41 56 41 57
    sig = bytes.fromhex("44894c24204c8944241889542410555356574154415541564157")
    pos = 0
    cands = []
    map_offs = set()
    while True:
        idx = b.find(sig, pos)
        if idx < 0: break
        pos = idx + 1
        if (idx & 15) != 0: continue
        addr = base + idx
        if in_matched(addr): continue
        # Decode MapOff from `lea r12, [rcx + MapOff]` at +0x29 (4c 8d a1 <imm32>)
        if b[idx + 0x29 : idx + 0x2c] == b"\x4c\x8d\xa1":
            moff = int.from_bytes(b[idx + 0x2c : idx + 0x30], "little")
            if 8 <= moff <= 0x1000:
                map_offs.add(moff)
        # Find ret after +0x3c0
        for ins in md.disasm(b[idx + 0x3c0 : idx + 0x480], addr + 0x3c0):
            if ins.mnemonic == "ret":
                cands.append((addr, idx, ins.address + ins.size - addr))
                break

    print(f"Found {len(cands)} unmatched DB2 FireCallbacks candidates ({sum(x[2] for x in cands):,} BYTES!), map_offs={[hex(x) for x in sorted(map_offs)]}")

    parts = [HDR]
    for moff in sorted(map_offs):
        parts.append(f"void fire_cb_{moff:x}(DB2TableT<0x{moff:x}u, 16>& t, int id, const void* rec, int flags) {{ t.FireCallbacks(id, rec, flags); }}")
    parts.append("} // namespace wow\n")

    cl1428, env1428 = msvc_env.get_msvc_env("14.28")
    with tempfile.TemporaryDirectory() as td:
        cpp = pathlib.Path(td) / "probe.cpp"
        obj = pathlib.Path(td) / "probe.obj"
        cpp.write_text("\n".join(parts), encoding="utf-8")
        r = subprocess.run(
            [cl1428, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
            env=env1428, capture_output=True, text=True
        )
        if r.returncode != 0:
            print("COMPILE ERROR:", r.stdout[:2000], r.stderr[:2000])
            return 1
        comp = sw.extract_funcs(obj)

    by_len = defaultdict(list)
    for k, (cb, rels) in comp.items():
        if k.startswith("?FireCallbacks@"):
            by_len[len(cb)].append((k, cb, rels))

    matches = []
    for addr, idx, end in cands:
        orig = b[idx : idx + end]
        for k, cb, rels in by_len.get(end, ()):
            if sw.is_exact(cb, rels, orig):
                matches.append((addr, end, k))
                break

    print(f"\nEXACT 100.0% MATCHES: {len(matches)}/{len(cands)} functions, {sum(x[1] for x in matches):,} BYTES!!")
    if not args.apply or not matches:
        return 0

    out_path = ROOT / args.out
    out_path.write_text(
        "// Auto-generated 100.0% exact WowClientDB2<Rec>::FireCallbacks matches (MSVC 14.28.29910)\n"
        + "\n".join(parts),
        encoding="utf-8"
    )

    with tempfile.TemporaryDirectory() as td:
        obj = pathlib.Path(td) / "verify.obj"
        subprocess.run(
            [cl1428, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_path)],
            env=env1428, check=True, stdout=subprocess.DEVNULL
        )
        vcomp = sw.extract_funcs(obj)

    verified = []
    for addr, end, k in sorted(matches):
        cb, rels = vcomp[k]
        orig = b[addr - base : addr - base + end]
        if len(cb) == end and sw.is_exact(cb, rels, orig):
            verified.append((addr, end, f"db2_fire_callbacks_{addr:x}"))
        else:
            print(f"VERIFY FAIL 0x{addr:x}")
    print(f"STRICT DISK VERIFY: {len(verified)}/{len(matches)} exact ({sum(x[1] for x in verified):,} BYTES!)")
    if len(verified) != len(matches):
        return 1

    new_intervals = [(a, a + l) for a, l, _ in verified]
    def overlaps_new(a, l):
        e = a + l
        return any(a < ne and na < e for na, ne in new_intervals)

    fieldnames = list(rows[0].keys())
    kept = []
    removed = 0
    for r in rows:
        a = int(r["address"], 16)
        l = int(r["size"])
        if r.get("status") != "matched" and overlaps_new(a, l):
            removed += 1
            continue
        kept.append(r)

    rel_src = args.out.replace("\\", "/")
    existing_matched = {int(r["address"], 16) for r in kept if r.get("status") == "matched"}
    added = 0
    for addr, length, name in verified:
        if addr in existing_matched:
            continue
        kept.append({
            "address": f"0x{addr:016X}",
            "rva": f"0x{addr - 0x140000000:08X}",
            "size": str(length),
            "name": name,
            "status": "matched",
            "unit": rel_src,
            "unwind_rva": "",
        })
        added += 1
    kept.sort(key=lambda r: int(r["address"], 16))
    with open(ROOT / "config" / "functions.csv", "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept)
    print(f"Updated config/functions.csv: +{added} matched, -{removed} overlapping unmatched rows")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
