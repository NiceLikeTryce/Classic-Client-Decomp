"""Expanded Mega-sweeper for STL <algorithm> & <memory> templates across the entire 40MB .text:
1) std::_Destroy_range with 1, 2, or 3 external member destructors (fixed auto-extractor!)
2) std::swap_ranges<T>, std::copy<T>, std::move_backward<T>, std::fill<T>, std::reverse<T>, std::equal<T>
3) std::uninitialized_value_construct<T> (Pod8<1..40>, Pod4<1..32>, Pod2, Pod1)
4) std::find_if, std::lower_bound, std::upper_bound (scalars + struct field comparators)
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, struct, subprocess, sys
from collections import defaultdict
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

CPP_HEADER = r"""
#include <cstdint>
#include <cstddef>
#include <utility>

extern void ExtDtor1(void* p);
extern void ExtDtor2(void* p);
extern void ExtDtor3(void* p);
extern void SMemFree(void* p, const char* file, int line, uint32_t flags);
static const char kFile[] = "D:\\BuildServer\\A\\work-git\\wow\\Source\\Engine\\Range.cpp";

template <int Stride, int Off1>
__declspec(noinline) void dr_1call(uint8_t* first, uint8_t* last) {
    for (uint8_t* p = first; p != last; p += Stride) {
        ExtDtor1(p + Off1);
    }
}

template <int Stride, int Off1, int Off2>
__declspec(noinline) void dr_2call(uint8_t* first, uint8_t* last) {
    for (uint8_t* p = first; p != last; p += Stride) {
        ExtDtor1(p + Off1);
        ExtDtor2(p + Off2);
    }
}

template <int Stride, int Off1, int Off2, int Off3>
__declspec(noinline) void dr_3call(uint8_t* first, uint8_t* last) {
    for (uint8_t* p = first; p != last; p += Stride) {
        ExtDtor1(p + Off1);
        ExtDtor2(p + Off2);
        ExtDtor3(p + Off3);
    }
}

template <int N> struct Pod8 { uint64_t d[N]; };
template <int N> struct Pod4 { uint32_t d[N]; };
template <int N> struct Pod2 { uint16_t d[N]; };

template <typename T>
__declspec(noinline) T* swap_ranges_t(T* first1, T* last1, T* first2) {
    for (; first1 != last1; ++first1, ++first2) {
        T tmp = *first1; *first1 = *first2; *first2 = tmp;
    }
    return first2;
}

template <typename T>
__declspec(noinline) void uninit_val_t(T* first, T* last) {
    for (; first != last; ++first) {
        if (first) *first = T{};
    }
}

template <typename T>
__declspec(noinline) T* copy_range_t(const T* first, const T* last, T* out) {
    for (; first != last; ++first, ++out) {
        *out = *first;
    }
    return out;
}

template <typename T>
__declspec(noinline) T* move_bwd_t(T* first, T* last, T* d_last) {
    while (first != last) {
        *--d_last = *--last;
    }
    return d_last;
}

template <typename T>
__declspec(noinline) void fill_t(T* first, T* last, const T& val) {
    for (; first != last; ++first) {
        *first = val;
    }
}

template <typename T>
__declspec(noinline) void reverse_t(T* first, T* last) {
    for (; first != last && first != --last; ++first) {
        T tmp = *first; *first = *last; *last = tmp;
    }
}

template <typename T>
__declspec(noinline) bool equal_t(const T* first1, const T* last1, const T* first2) {
    for (; first1 != last1; ++first1, ++first2) {
        if (*first1 != *first2) return false;
    }
    return true;
}

template <typename T>
__declspec(noinline) const T* lower_bound_t(const T* first, const T* last, const T& val) {
    ptrdiff_t count = last - first;
    while (count > 0) {
        ptrdiff_t step = count >> 1;
        const T* mid = first + step;
        if (*mid < val) {
            first = mid + 1;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}

template <typename T>
__declspec(noinline) const T* upper_bound_t(const T* first, const T* last, const T& val) {
    ptrdiff_t count = last - first;
    while (count > 0) {
        ptrdiff_t step = count >> 1;
        const T* mid = first + step;
        if (!(val < *mid)) {
            first = mid + 1;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}

template <int Stride, int Off, typename ValT>
__declspec(noinline) const uint8_t* lower_bound_field(const uint8_t* first, const uint8_t* last, const ValT& val) {
    ptrdiff_t count = (last - first) / Stride;
    while (count > 0) {
        ptrdiff_t step = count >> 1;
        const uint8_t* mid = first + step * Stride;
        if (*reinterpret_cast<const ValT*>(mid + Off) < val) {
            first = mid + Stride;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}

template <int Stride, int Off, typename ValT>
__declspec(noinline) uint8_t* find_field_ptr(uint8_t* first, uint8_t* last, const ValT* val) {
    for (; first != last; first += Stride) {
        if (*reinterpret_cast<const ValT*>(first + Off) == *val) break;
    }
    return first;
}

template <int Stride, int Off, typename ValT>
__declspec(noinline) uint8_t* find_field_val(uint8_t* first, uint8_t* last, ValT val) {
    for (; first != last; first += Stride) {
        if (*reinterpret_cast<const ValT*>(first + Off) == val) break;
    }
    return first;
}

extern "C" void keep_all(void* a, void* b, void* c) {
"""

def auto_extract_dr(tdata, tva, matched_by_va):
    """Fixed auto-extractor for (Stride, Off1[, Off2[, Off3]]) from unmatched cmp rcx, rdx loops!"""
    n = len(tdata)
    one_call, two_call, three_call = set(), set(), set()
    for off in range(0, n - 40, 16):
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        if tdata[off:off+3] not in (b'\x48\x3b\xca', b'\x48\x39\xd1'): continue
        # Find end by scanning for pop rdi; ret (5f c3) or pop rbx; ret (5b c3) within 180B
        chunk = tdata[off:off+180]
        end_pos = -1
        for pat in (b'\x5f\xc3', b'\x5b\xc3', b'\x5e\xc3'):
            p = chunk.find(pat)
            if p != -1 and (end_pos == -1 or p < end_pos):
                end_pos = p + 2
        if end_pos < 24: continue
        body = chunk[:end_pos]
        stride = None
        for j in range(len(body)-6):
            if body[j:j+3] == b'\x48\x83\xc3':
                v = body[j+3]
                if 8 <= v <= 0x78 and (v % 4) == 0: stride = v; break
            elif body[j:j+3] == b'\x48\x81\xc3':
                v = struct.unpack_from('<I', body, j+3)[0]
                if 0x80 <= v <= 0x1000 and (v % 4) == 0: stride = v; break
        if not stride: continue
        base = 0
        for j in range(min(36, len(body)-6)):
            if body[j:j+3] == b'\x48\x8d\x59':
                base = body[j+3]; break
            elif body[j:j+3] == b'\x48\x8d\x99':
                base = struct.unpack_from('<I', body, j+3)[0]; break
        call_offs = []
        for j in range(len(body)-5):
            if body[j] == 0xE8:
                co = None
                for k in range(j-1, max(-1, j-12), -1):
                    if body[k:k+3] == b'\x48\x8b\xcb': co = base; break
                    elif body[k:k+3] == b'\x48\x8d\x4b': co = base + struct.unpack_from('<b', body, k+3)[0]; break
                    elif body[k:k+3] == b'\x48\x8d\x8b': co = base + struct.unpack_from('<i', body, k+3)[0]; break
                if co is not None and 0 <= co < stride:
                    call_offs.append(co)
        if len(call_offs) == 1: one_call.add((stride, call_offs[0]))
        elif len(call_offs) == 2: two_call.add((stride, call_offs[0], call_offs[1]))
        elif len(call_offs) == 3: three_call.add((stride, call_offs[0], call_offs[1], call_offs[2]))
    return sorted(one_call), sorted(two_call), sorted(three_call)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    text = [s for s in pe.sections if s.Name.startswith(b'.text')][0]
    tva = BASE + text.VirtualAddress
    tdata = text.get_data()

    rows = list(csv.DictReader(open('config/functions.csv', encoding='utf-8')))
    assert len(rows) >= 248000
    m_rows = sorted((int(r['address'],16), int(r['address'],16)+int(r['size']), int(r['size'])) for r in rows if r['status']=='matched')
    m_st = [x[0] for x in m_rows]
    matched_by_va = {int(r['address'],16): int(r['size']) for r in rows if r['status']=='matched'}
    def get_overlaps(va, end):
        idx = max(0, bisect.bisect_right(m_st, va) - 10)
        out = []
        while idx < len(m_rows) and m_rows[idx][0] < end:
            if m_rows[idx][1] > va: out.append(m_rows[idx])
            idx += 1
        return out

    one_call, two_call, three_call = auto_extract_dr(tdata, tva, matched_by_va)
    print(f'Auto-extracted dr_1call={len(one_call)}, dr_2call={len(two_call)}, dr_3call={len(three_call)}!')

    lines = [CPP_HEADER]
    for st, o1 in one_call:
        lines.append(f'    dr_1call<{st},{o1}>(reinterpret_cast<uint8_t*>(a), reinterpret_cast<uint8_t*>(b));')
    for st, o1, o2 in two_call:
        lines.append(f'    dr_2call<{st},{o1},{o2}>(reinterpret_cast<uint8_t*>(a), reinterpret_cast<uint8_t*>(b));')
    for st, o1, o2, o3 in three_call:
        lines.append(f'    dr_3call<{st},{o1},{o2},{o3}>(reinterpret_cast<uint8_t*>(a), reinterpret_cast<uint8_t*>(b));')

    # Wide Pod8<1..40>, Pod4<1..31 odd>, Pod2<1..15 odd> across ALL STL range algorithms!
    pod_types = [f'Pod8<{n}>' for n in range(1, 41)] + [f'Pod4<{n}>' for n in range(1, 32, 2)] + ['uint8_t', 'uint16_t', 'uint32_t', 'uint64_t']
    for t in pod_types:
        lines.append(f'    uninit_val_t<{t}>(reinterpret_cast<{t}*>(a), reinterpret_cast<{t}*>(b));')
        lines.append(f'    copy_range_t<{t}>(reinterpret_cast<const {t}*>(a), reinterpret_cast<const {t}*>(b), reinterpret_cast<{t}*>(c));')
        lines.append(f'    move_bwd_t<{t}>(reinterpret_cast<{t}*>(a), reinterpret_cast<{t}*>(b), reinterpret_cast<{t}*>(c));')
        lines.append(f'    fill_t<{t}>(reinterpret_cast<{t}*>(a), reinterpret_cast<{t}*>(b), *reinterpret_cast<const {t}*>(c));')
        lines.append(f'    reverse_t<{t}>(reinterpret_cast<{t}*>(a), reinterpret_cast<{t}*>(b));')
        lines.append(f'    swap_ranges_t<{t}>(reinterpret_cast<{t}*>(a), reinterpret_cast<{t}*>(b), reinterpret_cast<{t}*>(c));')

    for t in ('uint8_t', 'int8_t', 'uint16_t', 'int16_t', 'uint32_t', 'int32_t', 'uint64_t', 'int64_t', 'float', 'double'):
        lines.append(f'    equal_t<{t}>(reinterpret_cast<const {t}*>(a), reinterpret_cast<const {t}*>(b), reinterpret_cast<const {t}*>(c));')
        lines.append(f'    lower_bound_t<{t}>(reinterpret_cast<const {t}*>(a), reinterpret_cast<const {t}*>(b), *reinterpret_cast<const {t}*>(c));')
        lines.append(f'    upper_bound_t<{t}>(reinterpret_cast<const {t}*>(a), reinterpret_cast<const {t}*>(b), *reinterpret_cast<const {t}*>(c));')

    for st in (8, 12, 16, 20, 24, 28, 32, 36, 40, 48, 56, 64, 72, 80, 96, 112, 128):
        for o in (0, 4, 8, 12, 16, 24):
            if o + 4 <= st:
                for vt in ('uint32_t', 'int32_t', 'float'):
                    lines.append(f'    lower_bound_field<{st},{o},{vt}>(reinterpret_cast<const uint8_t*>(a), reinterpret_cast<const uint8_t*>(b), *reinterpret_cast<const {vt}*>(c));')
                lines.append(f'    find_field_ptr<{st},{o},uint32_t>(reinterpret_cast<uint8_t*>(a), reinterpret_cast<uint8_t*>(b), reinterpret_cast<const uint32_t*>(c));')
                lines.append(f'    find_field_val<{st},{o},uint32_t>(reinterpret_cast<uint8_t*>(a), reinterpret_cast<uint8_t*>(b), 0u);')
            if o + 8 <= st and (o % 8) == 0:
                for vt in ('uint64_t', 'int64_t'):
                    lines.append(f'    lower_bound_field<{st},{o},{vt}>(reinterpret_cast<const uint8_t*>(a), reinterpret_cast<const uint8_t*>(b), *reinterpret_cast<const {vt}*>(c));')
                lines.append(f'    find_field_ptr<{st},{o},uint64_t>(reinterpret_cast<uint8_t*>(a), reinterpret_cast<uint8_t*>(b), reinterpret_cast<const uint64_t*>(c));')
    lines.append('}\n')

    os.makedirs('scratch/stl_range', exist_ok=True)
    cpp = 'scratch/stl_range/stl_range2.cpp'
    obj = 'scratch/stl_range/stl_range2.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(lines))

    cl, env = msvc_env.get_msvc_env('14.28')
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    assert r.returncode == 0, r.stdout[:600] + r.stderr[:600]

    funcs = sp.parse_coff_obj(obj)
    by_pref = defaultdict(list)
    seen = set()
    for sym, c, mk in funcs:
        if 'keep_all' in sym or len(c) < 20: continue
        key = (len(c), c, mk)
        if key in seen: continue
        seen.add(key)
        by_pref[(c[:4], mk[:4])].append((len(c), c, mk, sym))
    print(f'Compiled {len(seen)} unique STL range templates across {len(by_pref)} 4B prefixes!')

    n = len(tdata)
    hits = {}
    for off in range(0, n - 20, 16):
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        b0, b1, b2, b3 = tdata[off], tdata[off+1], tdata[off+2], tdata[off+3]
        for (pc, pm), tlist in by_pref.items():
            if (b0 & pm[0]) != pc[0] or (b1 & pm[1]) != pc[1] or (b2 & pm[2]) != pc[2] or (b3 & pm[3]) != pc[3]:
                continue
            for tsz, c, mk, sym in tlist:
                if off + tsz > n: continue
                if matched_by_va.get(va - 0x1000) == tsz: continue
                ok = True
                for k in range(4, tsz):
                    if (tdata[off + k] & mk[k]) != c[k]:
                        ok = False
                        break
                if not ok: continue
                ovs = get_overlaps(va, va + tsz)
                if not all(o[0] >= va and o[1] <= va + tsz for o in ovs): continue
                ov_b = sum(o[2] for o in ovs)
                if tsz > ov_b:
                    if va not in hits or tsz > hits[va][0]:
                        hits[va] = (tsz, ov_b, len(ovs), sym)

    kept = {}
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()):
            continue
        kept[va] = info

    net = sum(x[0] - x[1] for x in kept.values())
    print(f'\n=== STL RANGE EXPANDED MEGA HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(kept.items())[:50]:
        print(f'  {hex(va)}  {sz:4d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {sym[:55]}')

    if args.apply and kept:
        hit_ranges = sorted((va, va + sz) for va, (sz, _, _, _) in kept.items())
        h_st = [x[0] for x in hit_ranges]
        def inside_hit(va):
            i = bisect.bisect_right(h_st, va) - 1
            return i >= 0 and hit_ranges[i][0] <= va < hit_ranges[i][1]
        new_rows = []
        updated = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ov_b, nov, sym = kept[va]
                r['size'] = str(sz)
                r['status'] = 'matched'
                r['unit'] = 'src/game/stl_range_mega.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'stl_rng_{va:x}'
                new_rows.append(r)
                updated.add(va)
            elif inside_hit(va):
                continue
            else:
                new_rows.append(r)
        for va, (sz, ov_b, nov, sym) in sorted(kept.items()):
            if va not in updated:
                new_rows.append({
                    'address': f'0x{va:016x}',
                    'rva': f'0x{va - BASE:08x}',
                    'size': str(sz),
                    'name': f'stl_rng_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/stl_range_mega.cpp',
                    'unwind_rva': '',
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', encoding='utf-8', newline='') as f:
            w = csv.DictWriter(f, fieldnames=['address','rva','size','name','status','unit','unwind_rva'])
            w.writeheader()
            w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'APPLIED {len(kept)} STL range matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
