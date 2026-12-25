"""
Ultra-wide SmallVec<T>::emplace_back & SmallVec<T>::reserve sweeper across the entire 40MB .text.
Covers:
- T& / void SmallVec<T>::emplace_back(const T&), emplace_back(T), emplace_back() across all elem sizes
- SmallVec<T>::reserve(size_t) for trivial types, ext_move+ext_dtor, ext_move-only,
  SmartPtr (g_mgr->vtbl->fn and ptr->vtbl->fn at any vtable offset), OptPair, etc.
- SmallVec<T>::alloc_grow(size_t) (0x14086c1e0 family)
All strictly 100.0% byte-verified on MSVC 14.28.29910.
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
extern "C" void* memmove(void*, const void*, unsigned long long);
extern "C" void* memcpy(void*, const void*, unsigned long long);
#pragma intrinsic(memmove, memcpy)

namespace wow {
extern const char g_file[];
void* sv_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void sv_free4(void* ptr, const char* file, int line, unsigned int flags);

static __forceinline unsigned int sv_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

template <typename T>
static __forceinline void destroy_range(T* first, T* last) {
    for (; first != last; ++first) first->~T();
}

template <typename T, unsigned int Tag = 0xb, int AllocLine = -6, int FreeLine = -6, bool NonTrivial = false>
struct SmallVecER {
    T* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;

    __forceinline void reserve_grow(unsigned long long new_cap) {
        if (new_cap > cap) {
            unsigned long long nc = cap + (cap >> 1);
            if (nc < new_cap) nc = new_cap;
            cap = nc;
            unsigned int h = sv_fnv1a(g_file);
            T* nb = static_cast<T*>(sv_alloc6(nc * sizeof(T), Tag, g_file, h, AllocLine, 0));
            T* dst = nb;
            T* p = data;
            T* e = p + size;
            if constexpr (NonTrivial) {
                for (; p != e; ++dst, ++p) ::new (dst) T(static_cast<T&&>(*p));
                destroy_range(data, data + size);
            } else {
                for (; p != e; ++p, ++dst) *dst = *p;
            }
            if (!is_inline) sv_free4(data, g_file, FreeLine, 0);
            is_inline = 0;
            data = nb;
        }
    }

    void reserve(unsigned long long new_cap) {
        reserve_grow(new_cap);
    }

    T& emplace_ref_ret(const T& val) {
        if (size == cap) reserve_grow(cap + 1);
        T* dst = data + size;
        ::new (dst) T(val);
        ++size;
        return *dst;
    }

    void emplace_ref_void(const T& val) {
        if (size == cap) reserve_grow(cap + 1);
        ::new (data + size) T(val);
        ++size;
    }

    T& emplace_val_ret(T val) {
        if (size == cap) reserve_grow(cap + 1);
        T* dst = data + size;
        ::new (dst) T(val);
        ++size;
        return *dst;
    }

    void emplace_val_void(T val) {
        if (size == cap) reserve_grow(cap + 1);
        ::new (data + size) T(val);
        ++size;
    }

    T& emplace_zero_ret() {
        if (size == cap) reserve_grow(cap + 1);
        T* dst = data + size;
        ::new (dst) T();
        ++size;
        return *dst;
    }

    void emplace_zero_void() {
        if (size == cap) reserve_grow(cap + 1);
        ::new (data + size) T();
        ++size;
    }

    T* alloc_grow_only(unsigned long long new_cap) {
        unsigned long long nc = cap + (cap >> 1);
        if (nc < new_cap) nc = new_cap;
        cap = nc;
        unsigned int h = sv_fnv1a(g_file);
        return static_cast<T*>(sv_alloc6(nc * sizeof(T), Tag, g_file, h, AllocLine, 0));
    }
};

template <unsigned int VOff>
struct MgrVtblT {
    void* pad[VOff / 8];
    void (*release)(void*, void*);
};
template <unsigned int VOff>
struct MgrT { MgrVtblT<VOff>* vtbl; };

template <unsigned int VOff>
extern MgrT<VOff>* g_mgr_t;

template <unsigned int VOff, unsigned int PreBytes>
struct SmartMgrElem {
    unsigned char pre[PreBytes];
    void* ptr;
    SmartMgrElem(SmartMgrElem&& o) noexcept {
        for (unsigned int i = 0; i < PreBytes / 8; ++i)
            reinterpret_cast<unsigned long long*>(pre)[i] = reinterpret_cast<const unsigned long long*>(o.pre)[i];
        void* p = o.ptr;
        o.ptr = nullptr;
        ptr = p;
    }
    ~SmartMgrElem() { if (ptr) g_mgr_t<VOff>->vtbl->release(g_mgr_t<VOff>, ptr); }
};

template <unsigned int VOff>
struct SmartMgrElem8 {
    unsigned long long a;
    void* ptr;
    SmartMgrElem8(SmartMgrElem8&& o) noexcept {
        a = o.a;
        void* p = o.ptr;
        o.ptr = nullptr;
        ptr = p;
    }
    ~SmartMgrElem8() { if (ptr) g_mgr_t<VOff>->vtbl->release(g_mgr_t<VOff>, ptr); }
};

template <unsigned int VOff>
struct SmartMgrElem0 {
    void* ptr;
    SmartMgrElem0(SmartMgrElem0&& o) noexcept {
        void* p = o.ptr;
        o.ptr = nullptr;
        ptr = p;
    }
    ~SmartMgrElem0() { if (ptr) g_mgr_t<VOff>->vtbl->release(g_mgr_t<VOff>, ptr); }
};

template <unsigned int VOff>
struct ObjVtblT {
    void* pad[VOff / 8];
    void (*release)(void*);
};
template <unsigned int VOff>
struct ObjT { ObjVtblT<VOff>* vtbl; };

template <unsigned int VOff, unsigned int TailU32>
struct SmartSelfElem {
    ObjT<VOff>* ptr;
    unsigned int tail[TailU32];
    SmartSelfElem(SmartSelfElem&& o) noexcept : ptr(nullptr) {
        if (this != &o) {
            ObjT<VOff>* p = o.ptr;
            o.ptr = nullptr;
            ptr = p;
            for (unsigned int i = 0; i < TailU32; ++i) tail[i] = o.tail[i];
        }
    }
    ~SmartSelfElem() {
        if (ptr) {
            ObjT<VOff>* p = ptr;
            ptr = nullptr;
            p->vtbl->release(p);
        }
    }
};

template <unsigned int VOff>
struct SmartSelfElem0 {
    ObjT<VOff>* ptr;
    SmartSelfElem0(SmartSelfElem0&& o) noexcept : ptr(nullptr) {
        if (this != &o) {
            ObjT<VOff>* p = o.ptr;
            o.ptr = nullptr;
            ptr = p;
        }
    }
    ~SmartSelfElem0() {
        if (ptr) {
            ObjT<VOff>* p = ptr;
            ptr = nullptr;
            p->vtbl->release(p);
        }
    }
};

struct OptU32 {
    unsigned int val;
    bool has;
    OptU32(OptU32&& o) noexcept : has(o.has) { if (has) val = o.val; }
    ~OptU32() { has = false; }
};
struct OptPair16 {
    OptU32 a;
    OptU32 b;
};

template <unsigned int N>
struct ExtMoveDtorQ {
    unsigned long long a[N / 8];
    ExtMoveDtorQ(ExtMoveDtorQ&&) noexcept;
    ~ExtMoveDtorQ();
};
template <unsigned int N>
struct ExtMoveDtorD {
    unsigned int a[N / 4];
    ExtMoveDtorD(ExtMoveDtorD&&) noexcept;
    ~ExtMoveDtorD();
};
template <unsigned int N>
struct ExtMoveDtorB {
    unsigned char a[N];
    ExtMoveDtorB(ExtMoveDtorB&&) noexcept;
    ~ExtMoveDtorB();
};
template <unsigned int N>
struct ExtMoveOnlyQ {
    unsigned long long a[N / 8];
    ExtMoveOnlyQ(ExtMoveOnlyQ&&) noexcept;
};
template <unsigned int N>
struct ExtMoveOnlyD {
    unsigned int a[N / 4];
    ExtMoveOnlyD(ExtMoveOnlyD&&) noexcept;
};
template <unsigned int N>
struct ExtCopyCtorQ {
    unsigned long long a[N / 8];
    ExtCopyCtorQ(const ExtCopyCtorQ&);
};
template <unsigned int N>
struct PodQ { unsigned long long a[N / 8]; };
template <unsigned int N>
struct PodD { unsigned int a[N / 4]; };
template <unsigned int N>
struct PodW { unsigned short a[N / 2]; };
template <unsigned int N>
struct PodB { unsigned char a[N]; };
"""


def parse_imm(s):
    s = s.strip()
    if s.startswith("-0x"): return -int(s[3:], 16)
    if s.startswith("0x"): return int(s[2:], 16)
    return int(s)


def decode_elem_sz(insns):
    fnv_i = next((i for i, ins in enumerate(insns) if "811c9dc5" in ins.op_str), None)
    if fnv_i is None:
        return None
    alloc_i = next((j for j in range(fnv_i + 1, min(fnv_i + 35, len(insns))) if insns[j].mnemonic == "call"), None)
    if alloc_i is None:
        return None
    shl_amt = 0
    for j in range(alloc_i - 1, max(fnv_i, alloc_i - 12), -1):
        ins = insns[j]
        if ins.mnemonic == "imul" and ins.op_str.startswith("rcx,"):
            ps = [x.strip() for x in ins.op_str.split(",")]
            if len(ps) == 3:
                return parse_imm(ps[2])
        if ins.mnemonic == "shl" and ins.op_str.startswith("rcx,"):
            shl_amt = parse_imm(ins.op_str.split(",")[1])
        if ins.mnemonic == "lea" and ins.op_str.startswith("rcx,"):
            op = ins.op_str.split(",", 1)[1].strip()
            m_sc = re.match(r'\[r\w+\*(\d+)\]$', op)
            m_ad = re.match(r'\[(r\w+) \+ (r\w+)(?:\*(\d+))?\]$', op)
            if m_sc:
                return int(m_sc.group(1)) << shl_amt
            if m_ad and m_ad.group(1) == m_ad.group(2):
                return (1 + int(m_ad.group(3) or 1)) << shl_amt
        if ins.mnemonic == "mov" and ins.op_str in ("rcx, rdx", "rcx, r8", "rcx, rax"):
            return 1 << shl_amt
    if shl_amt > 0:
        return 1 << shl_amt
    return None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--out", default="src/game/sv_emplace_reserve.cpp")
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

    # Collect ALL clean unmatched SmallVec growth functions
    needle3f = b'\xff\xff\xff\xff\xff\xff\xff\x3f'
    pos = 0
    seen = set()
    cands = []
    elem_sizes = set()
    voffs = set()
    while True:
        idx = b.find(needle3f, pos)
        if idx < 0: break
        pos = idx + 1
        if in_matched(base + idx): continue
        found = None
        for s in range(idx & ~15, max(-1, idx - 0x80), -16):
            sub_pos = b.find(b'\x48\x83\xec', s, min(idx, s + 28))
            if sub_pos < 0: continue
            p = s; ok = True
            while p < sub_pos:
                if b[p:p+2] in (b'\x48\x89', b'\x4c\x89') and p + 5 <= sub_pos and b[p+3] == 0x24: p += 5
                elif b[p] in (0x53, 0x55, 0x56, 0x57): p += 1
                elif b[p] in (0x40, 0x41) and p + 1 < sub_pos and b[p+1] in (0x53, 0x54, 0x55, 0x56, 0x57): p += 2
                else: ok = False; break
            if ok and p == sub_pos:
                found = s
                if s >= 16 and sub_pos - (s - 16) <= 28: continue
                break
        if found is None or found in seen: continue
        seen.add(found)
        addr = base + found
        if in_matched(addr): continue
        end = None
        for ins in md.disasm(b[found:found + 850], addr):
            if ins.mnemonic == 'ret' and ins.address > base + idx + 20:
                end = ins.address + ins.size - addr
                break
        if not end: continue
        insns = list(md.disasm(b[found:found + end], addr))
        esz = decode_elem_sz(insns)
        if esz and 1 <= esz <= 1024:
            elem_sizes.add(esz)
        for ins in insns:
            if ins.mnemonic == 'call' and ins.op_str.startswith('qword ptr [rax + '):
                m_v = re.search(r'\+\s*(0x[0-9a-f]+|\d+)\]', ins.op_str)
                if m_v:
                    vo = parse_imm(m_v.group(1))
                    if 8 <= vo <= 0x300 and vo % 8 == 0:
                        voffs.add(vo)
        cands.append((addr, found, end))

    print(f"Found {len(cands)} unmatched candidates, {len(elem_sizes)} unique elem_sz, voffs={sorted(hex(v) for v in voffs)}")

    # Build comprehensive template TU!
    parts = [HDR]
    # 1. Scalar & POD emplace_back + reserve + alloc_grow_only
    for tname, tag_id in [
        ("unsigned char", "u8"), ("unsigned short", "u16"), ("unsigned int", "u32"),
        ("unsigned long long", "u64"), ("float", "f32"), ("double", "f64"),
    ]:
        parts.append(f"void i_res_{tag_id}(SmallVecER<{tname}>& v, unsigned long long n) {{ v.reserve(n); }}")
        parts.append(f"{tname}& i_ebrr_{tag_id}(SmallVecER<{tname}>& v, const {tname}& x) {{ return v.emplace_ref_ret(x); }}")
        parts.append(f"void i_ebrv_{tag_id}(SmallVecER<{tname}>& v, const {tname}& x) {{ v.emplace_ref_void(x); }}")
        parts.append(f"{tname}& i_ebvr_{tag_id}(SmallVecER<{tname}>& v, {tname} x) {{ return v.emplace_val_ret(x); }}")
        parts.append(f"void i_ebvv_{tag_id}(SmallVecER<{tname}>& v, {tname} x) {{ v.emplace_val_void(x); }}")
        parts.append(f"{tname}& i_ebzr_{tag_id}(SmallVecER<{tname}>& v) {{ return v.emplace_zero_ret(); }}")
        parts.append(f"void i_ebzv_{tag_id}(SmallVecER<{tname}>& v) {{ v.emplace_zero_void(); }}")
        parts.append(f"{tname}* i_ag_{tag_id}(SmallVecER<{tname}>& v, unsigned long long n) {{ return v.alloc_grow_only(n); }}")

    for sz in sorted(elem_sizes):
        if sz > 512:
            continue
        if sz >= 8 and sz % 8 == 0:
            parts.append(f"void i_res_pq_{sz}(SmallVecER<PodQ<{sz}>>& v, unsigned long long n) {{ v.reserve(n); }}")
            parts.append(f"PodQ<{sz}>& i_ebrr_pq_{sz}(SmallVecER<PodQ<{sz}>>& v, const PodQ<{sz}>& x) {{ return v.emplace_ref_ret(x); }}")
            parts.append(f"void i_ebrv_pq_{sz}(SmallVecER<PodQ<{sz}>>& v, const PodQ<{sz}>& x) {{ v.emplace_ref_void(x); }}")
            parts.append(f"PodQ<{sz}>& i_ebzr_pq_{sz}(SmallVecER<PodQ<{sz}>>& v) {{ return v.emplace_zero_ret(); }}")
            parts.append(f"void i_ebzv_pq_{sz}(SmallVecER<PodQ<{sz}>>& v) {{ v.emplace_zero_void(); }}")
            parts.append(f"PodQ<{sz}>* i_ag_pq_{sz}(SmallVecER<PodQ<{sz}>>& v, unsigned long long n) {{ return v.alloc_grow_only(n); }}")
            parts.append(f"void i_res_mdq_{sz}(SmallVecER<ExtMoveDtorQ<{sz}>, 0xb, -6, -6, true>& v, unsigned long long n) {{ v.reserve(n); }}")
            parts.append(f"void i_res_moq_{sz}(SmallVecER<ExtMoveOnlyQ<{sz}>, 0xb, -6, -6, true>& v, unsigned long long n) {{ v.reserve(n); }}")
        if sz >= 4 and sz % 4 == 0 and sz % 8 != 0:
            parts.append(f"void i_res_pd_{sz}(SmallVecER<PodD<{sz}>>& v, unsigned long long n) {{ v.reserve(n); }}")
            parts.append(f"PodD<{sz}>& i_ebrr_pd_{sz}(SmallVecER<PodD<{sz}>>& v, const PodD<{sz}>& x) {{ return v.emplace_ref_ret(x); }}")
            parts.append(f"void i_ebrv_pd_{sz}(SmallVecER<PodD<{sz}>>& v, const PodD<{sz}>& x) {{ v.emplace_ref_void(x); }}")
            parts.append(f"PodD<{sz}>* i_ag_pd_{sz}(SmallVecER<PodD<{sz}>>& v, unsigned long long n) {{ return v.alloc_grow_only(n); }}")
            parts.append(f"void i_res_mdd_{sz}(SmallVecER<ExtMoveDtorD<{sz}>, 0xb, -6, -6, true>& v, unsigned long long n) {{ v.reserve(n); }}")
            parts.append(f"void i_res_mod_{sz}(SmallVecER<ExtMoveOnlyD<{sz}>, 0xb, -6, -6, true>& v, unsigned long long n) {{ v.reserve(n); }}")
        elif sz not in (1, 2, 4, 8) and sz % 4 != 0:
            parts.append(f"void i_res_pb_{sz}(SmallVecER<PodB<{sz}>>& v, unsigned long long n) {{ v.reserve(n); }}")
            parts.append(f"PodB<{sz}>* i_ag_pb_{sz}(SmallVecER<PodB<{sz}>>& v, unsigned long long n) {{ return v.alloc_grow_only(n); }}")
            parts.append(f"void i_res_mdb_{sz}(SmallVecER<ExtMoveDtorB<{sz}>, 0xb, -6, -6, true>& v, unsigned long long n) {{ v.reserve(n); }}")

    # 2. SmartPtr & OptPair reserve instantiations
    parts.append("void i_res_optpair(SmallVecER<OptPair16, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }")
    for vo in sorted(voffs):
        parts.append(f"void i_res_sm0_{vo:x}(SmallVecER<SmartMgrElem0<0x{vo:x}u>, 0xb, -6, -6, true>& v, unsigned long long n) {{ v.reserve(n); }}")
        parts.append(f"void i_res_sm8_{vo:x}(SmallVecER<SmartMgrElem8<0x{vo:x}u>, 0xb, -6, -6, true>& v, unsigned long long n) {{ v.reserve(n); }}")
        parts.append(f"void i_res_ss0_{vo:x}(SmallVecER<SmartSelfElem0<0x{vo:x}u>, 0xb, -6, -6, true>& v, unsigned long long n) {{ v.reserve(n); }}")
        for tu32 in (1, 2, 3, 4, 5, 6):
            parts.append(f"void i_res_ss_{vo:x}_{tu32}(SmallVecER<SmartSelfElem<0x{vo:x}u, {tu32}u>, 0xb, -6, -6, true>& v, unsigned long long n) {{ v.reserve(n); }}")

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
        if len(cb) >= 100:
            by_len[len(cb)].append((k, cb, rels))
    print(f"Compiled {sum(len(v) for v in by_len.values())} unique methods across {len(by_len)} sizes")

    matches = []
    for addr, s, end in cands:
        orig = b[s:s + end]
        for k, cb, rels in by_len.get(end, ()):
            if sw.is_exact(cb, rels, orig):
                matches.append((addr, end, k))
                break

    print(f"\nEXACT 100.0% MATCHES: {len(matches)} functions, {sum(x[1] for x in matches):,} BYTES!")
    for k, cnt in Counter(x[2][:60] for x in matches).most_common(25):
        print(f"  {cnt:3d}x {k}")

    if not args.apply or not matches:
        return 0

    out_path = ROOT / args.out
    out_path.write_text(
        "// Auto-generated 100.0% exact SmallVec::emplace_back & SmallVec::reserve matches (MSVC 14.28.29910)\n"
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
            verified.append((addr, end, f"sub_{addr:X}"))
        else:
            print(f"VERIFY FAIL 0x{addr:x}")
    print(f"STRICT DISK VERIFY: {len(verified)}/{len(matches)} exact ({sum(x[1] for x in verified):,} BYTES)")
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
