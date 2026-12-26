"""
Sweeper for:
1) SmallVec::push_unique (both Owner* param and get_owner() zero-arg variants,
   all struct offsets & element sizes) -> ~66+ funcs (~27KB+)
2) SmallString<char/wchar_t>::reserve (1B/2B + memmove) -> ~10+ funcs (~3KB+)
3) Global SmallVec::emplace_back (0x14024e420 family)
All strictly 100.0% byte-verified on MSVC 14.28.29910.
"""
import argparse, bisect, csv, pathlib, re, subprocess, sys, tempfile
from collections import defaultdict
import capstone, pefile

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m
import msvc_env
import sweep_sv_op_assign_mc as sw

HDR = r"""
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
extern "C" void* memmove(void*, const void*, unsigned long long);
#pragma intrinsic(memmove)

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

template <typename T, unsigned int Tag = 0xb, int AllocLine = -6, int FreeLine = -6>
struct SmallVec {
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
            for (; p != e; ++p, ++dst) *dst = *p;
            if (!is_inline) sv_free4(data, g_file, FreeLine, 0);
            is_inline = 0;
            data = nb;
        }
    }
};

template <typename CharT, unsigned int Tag = 0xb, int AllocLine = -6, int FreeLine = -6, bool WithNull = true>
struct SmallStr {
    CharT* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;

    void reserve(unsigned long long new_cap) {
        if (new_cap > cap) {
            unsigned long long nc = cap + (cap >> 1);
            if (nc < new_cap) nc = new_cap;
            cap = nc;
            unsigned int h = sv_fnv1a(g_file);
            unsigned long long bytes = WithNull ? ((nc + 1) * sizeof(CharT)) : (nc * sizeof(CharT));
            CharT* nb = static_cast<CharT*>(sv_alloc6(bytes, Tag, g_file, h, AllocLine, 0));
            unsigned long long cnt = WithNull ? (size + 1) : size;
            if (cnt) memmove(nb, data, cnt * sizeof(CharT));
            if (!is_inline) sv_free4(data, g_file, FreeLine, 0);
            is_inline = 0;
            data = nb;
        }
    }
};

bool pred_item(const void* p);
void* get_owner();

template <typename T, unsigned int VecOff, bool ZeroArg, unsigned int Tag = 0xb, int AllocLine = -6, int FreeLine = -6>
void sv_push_unique_impl(void* raw_self) {
    unsigned char* base_ptr = ZeroArg ? static_cast<unsigned char*>(get_owner()) : static_cast<unsigned char*>(raw_self);
    auto& v = *reinterpret_cast<SmallVec<T, Tag, AllocLine, FreeLine>*>(base_ptr + VecOff);
    T* p = v.data;
    T* e = p + v.size;
    for (; p != e; ++p) {
        if (pred_item(p)) return;
    }
    if (v.size == v.cap) {
        v.reserve_grow(v.cap + 1);
    }
    ++v.size;
}

template <typename T, unsigned int VecOff, unsigned int Tag = 0xb, int AllocLine = -6, int FreeLine = -6>
void sv_push_unique_zero() {
    unsigned char* base_ptr = static_cast<unsigned char*>(get_owner());
    auto& v = *reinterpret_cast<SmallVec<T, Tag, AllocLine, FreeLine>*>(base_ptr + VecOff);
    T* p = v.data;
    T* e = p + v.size;
    for (; p != e; ++p) {
        if (pred_item(p)) return;
    }
    if (v.size == v.cap) {
        v.reserve_grow(v.cap + 1);
    }
    ++v.size;
}

struct Pair16 {
    unsigned long long a;
    unsigned long long b;
    Pair16(unsigned long long x, unsigned long long y) : a(x), b(y) {}
    Pair16& operator=(const Pair16& o) { a = o.a; b = o.b; return *this; }
};
extern SmallVec<Pair16, 0xb, -6, -6> g_pair_vec;
void sv_global_emplace_pair16(unsigned long long a, unsigned long long b) {
    if (g_pair_vec.size == g_pair_vec.cap) g_pair_vec.reserve_grow(g_pair_vec.cap + 1);
    ::new (g_pair_vec.data + g_pair_vec.size) Pair16(a, b);
    ++g_pair_vec.size;
}
"""


def parse_imm(s):
    s = s.strip()
    if s.startswith("-0x"): return -int(s[3:], 16)
    if s.startswith("0x"): return int(s[2:], 16)
    return int(s)


def decode_signed32(v):
    v &= 0xFFFFFFFF
    return v - 0x100000000 if v >= 0x80000000 else v


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--out", default="src/game/sv_push_unique.cpp")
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

    # Scan ALL unmatched 16B-aligned functions with 0x3fffffffffffffff
    needle3f = b'\xff\xff\xff\xff\xff\xff\xff\x3f'
    pos = 0
    seen = set()
    cands = []
    while True:
        idx = b.find(needle3f, pos)
        if idx < 0: break
        pos = idx + 1
        if in_matched(base + idx): continue
        found = None
        for s in range(idx & ~15, max(-1, idx - 0x100), -16):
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
        for ins in md.disasm(b[found:found + 600], addr):
            if ins.mnemonic == 'ret' and ins.address > base + idx + 25:
                end = ins.address + ins.size - addr
                break
        if end:
            cands.append((addr, found, end))

    print(f"Scanning {len(cands)} unmatched SmallVec growth functions...")

    # Discover all (vec_off, elem_sz, zero_arg, tag, alloc_line, free_line) needed for push_unique
    pu_configs = set()
    for addr, s, end in cands:
        if end > 460: continue
        insns = list(md.disasm(b[s:s + end], addr))
        # Check for inc qword ptr [rdi + off] near end
        inc_off = None
        for ins in insns[-12:]:
            if ins.mnemonic == 'inc' and ins.op_str.startswith('qword ptr ['):
                m_o = re.search(r'\+\s*(0x[0-9a-f]+|\d+)\]', ins.op_str)
                inc_off = parse_imm(m_o.group(1)) if m_o else 0
                break
        if inc_off is None or inc_off < 8 or inc_off > 0x100000:
            continue
        vec_off = inc_off - 8
        # Detect zero_arg: first insn after sub rsp is call
        sub_i = next((i for i, ins in enumerate(insns[:8]) if ins.mnemonic == 'sub'), None)
        if sub_i is None: continue
        zero_arg = (insns[sub_i + 1].mnemonic == 'call')
        # Detect elem_sz from add rbx, K in loop
        elem_sz = 2
        for ins in insns[:30]:
            if ins.mnemonic == 'add' and ins.op_str.startswith('rbx,'):
                elem_sz = parse_imm(ins.op_str.split(',')[1]); break
        if elem_sz not in (1, 2, 4, 8): continue
        pu_configs.add((elem_sz, vec_off, zero_arg))

    print(f"Discovered {len(pu_configs)} unique push_unique configs: {sorted(pu_configs)}")

    # Build probe TU with all push_unique configs + SmallStr<char/wchar_t>::reserve + global pair16
    type_map = {1: "unsigned char", 2: "unsigned short", 4: "unsigned int", 8: "unsigned long long"}
    parts = [HDR]
    inst_defs = []  # (name, code_line)
    for elem_sz, vec_off, zero_arg in sorted(pu_configs):
        t = type_map[elem_sz]
        if zero_arg:
            fn = f"sv_pu0_{elem_sz}_{vec_off:x}"
            line = f"void {fn}() {{ sv_push_unique_zero<{t}, 0x{vec_off:x}u>(); }}"
        else:
            fn = f"sv_pu1_{elem_sz}_{vec_off:x}"
            line = f"void {fn}(void* self) {{ sv_push_unique_impl<{t}, 0x{vec_off:x}u, false>(self); }}"
        parts.append(line)
        inst_defs.append((fn, line))

    # SmallStr reserve variants (char/wchar_t/uint32/uint64, WithNull true/false, tags 0xb/0)
    for cname, ct in [("c", "char"), ("w", "unsigned short"), ("u4", "unsigned int"), ("u8", "unsigned long long")]:
        for wn in (True, False):
            for tag in (0xb, 0):
                fn = f"sv_sres_{cname}_{int(wn)}_{tag}"
                line = f"void {fn}(SmallStr<{ct}, {tag}u, -6, -6, {'true' if wn else 'false'}>& s, unsigned long long n) {{ s.reserve(n); }}"
                parts.append(line)
                inst_defs.append((fn, line))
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

    matches = []
    for addr, s, end in cands:
        orig = b[s:s + end]
        for k, cb, rels in by_len.get(end, ()):
            if sw.is_exact(cb, rels, orig):
                matches.append((addr, end, k))
                break

    print(f"\nEXACT 100.0% MATCHES: {len(matches)} functions, {sum(x[1] for x in matches):,} BYTES!")
    from collections import Counter
    for k, cnt in Counter(x[2][:50] for x in matches).most_common(15):
        print(f"  {cnt:3d}x {k}")

    if not args.apply or not matches:
        return 0

    out_path = ROOT / args.out
    out_path.write_text("// Auto-generated 100.0% exact SmallVec push_unique & SmallStr::reserve matches (MSVC 14.28.29910)\n" + "\n".join(parts), encoding="utf-8")

    # Strict disk verify!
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

    # Update config/functions.csv cleanly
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
