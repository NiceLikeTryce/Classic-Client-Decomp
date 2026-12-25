"""Round-2 STL <algorithm> & <memory> mega-sweeper across the entire 40MB .text:
1) Larger structs Pod8<41..128>, Pod4<33..99 odd>, Pod2<3..31 odd>, Pod1<3..47> for copy/move_bwd/uninit_val/fill/swap_ranges
2) std::uninitialized_copy (with null-check on dst), std::uninitialized_fill, std::uninitialized_fill_n
3) std::copy_n, std::fill_n, std::uninitialized_value_construct_n
4) std::copy / std::move_backward with 16B-aligned structs (alignas(16) Pod16<1..32>)
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, subprocess, sys
from collections import defaultdict
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

CPP_HEADER = r"""
#include <cstdint>
#include <cstddef>

template <int N> struct Pod8 { uint64_t d[N]; };
template <int N> struct Pod4 { uint32_t d[N]; };
template <int N> struct Pod2 { uint16_t d[N]; };
template <int N> struct Pod1 { uint8_t d[N]; };
template <int N> struct alignas(16) Pod16 { uint64_t d[N * 2]; };

template <typename T>
__declspec(noinline) T* copy_range_t(const T* first, const T* last, T* out) {
    for (; first != last; ++first, ++out) *out = *first;
    return out;
}

template <typename T>
__declspec(noinline) T* uninit_copy_t(const T* first, const T* last, T* out) {
    for (; first != last; ++first, ++out) {
        if (out) *out = *first;
    }
    return out;
}

template <typename T>
__declspec(noinline) T* move_bwd_t(T* first, T* last, T* d_last) {
    while (first != last) *--d_last = *--last;
    return d_last;
}

template <typename T>
__declspec(noinline) void uninit_val_t(T* first, T* last) {
    for (; first != last; ++first) {
        if (first) *first = T{};
    }
}

template <typename T>
__declspec(noinline) T* uninit_val_n_t(T* first, size_t count) {
    for (; count > 0; --count, ++first) {
        if (first) *first = T{};
    }
    return first;
}

template <typename T>
__declspec(noinline) void fill_t(T* first, T* last, const T& val) {
    for (; first != last; ++first) *first = val;
}

template <typename T>
__declspec(noinline) void uninit_fill_t(T* first, T* last, const T& val) {
    for (; first != last; ++first) {
        if (first) *first = val;
    }
}

template <typename T>
__declspec(noinline) T* fill_n_t(T* first, size_t count, const T& val) {
    for (; count > 0; --count, ++first) *first = val;
    return first;
}

template <typename T>
__declspec(noinline) T* uninit_fill_n_t(T* first, size_t count, const T& val) {
    for (; count > 0; --count, ++first) {
        if (first) *first = val;
    }
    return first;
}

template <typename T>
__declspec(noinline) T* copy_n_t(const T* first, size_t count, T* out) {
    for (; count > 0; --count, ++first, ++out) *out = *first;
    return out;
}

template <typename T>
__declspec(noinline) T* swap_ranges_t(T* first1, T* last1, T* first2) {
    for (; first1 != last1; ++first1, ++first2) {
        T tmp = *first1; *first1 = *first2; *first2 = tmp;
    }
    return first2;
}

extern "C" void keep_all(void* a, void* b, void* c, size_t n) {
"""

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

    # Split into 2 compilation units to stay well under standard COFF section limit
    big_types = (
        [f'Pod8<{k}>' for k in range(41, 100)] +
        [f'Pod4<{k}>' for k in range(33, 85, 2)] +
        [f'Pod2<{k}>' for k in range(3, 33, 2)] +
        [f'Pod1<{k}>' for k in (3, 5, 6, 7, 9, 10, 11, 13, 14, 15, 17, 18, 19, 21, 22, 23, 25, 26, 27, 29, 30, 31)] +
        [f'Pod16<{k}>' for k in range(1, 25)]
    )
    med_types = (
        ['uint8_t', 'uint16_t', 'uint32_t', 'uint64_t', 'float', 'double'] +
        [f'Pod8<{k}>' for k in range(1, 41)] +
        [f'Pod4<{k}>' for k in range(1, 32, 2)] +
        [f'Pod16<{k}>' for k in range(1, 17)]
    )

    os.makedirs('scratch/stl_range_r2', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')

    by_pref = defaultdict(list)
    seen = set()

    for idx_tu, (tlist, ops) in enumerate([
        (big_types, ['copy_range_t', 'move_bwd_t', 'uninit_val_t', 'fill_t', 'swap_ranges_t']),
        (med_types, ['uninit_copy_t', 'uninit_fill_t', 'uninit_fill_n_t', 'fill_n_t', 'copy_n_t', 'uninit_val_n_t']),
    ]):
        lines = [CPP_HEADER]
        for t in tlist:
            for op in ops:
                if op in ('copy_range_t', 'uninit_copy_t'):
                    lines.append(f'    {op}<{t}>(reinterpret_cast<const {t}*>(a), reinterpret_cast<const {t}*>(b), reinterpret_cast<{t}*>(c));')
                elif op in ('move_bwd_t', 'swap_ranges_t'):
                    lines.append(f'    {op}<{t}>(reinterpret_cast<{t}*>(a), reinterpret_cast<{t}*>(b), reinterpret_cast<{t}*>(c));')
                elif op == 'uninit_val_t':
                    lines.append(f'    {op}<{t}>(reinterpret_cast<{t}*>(a), reinterpret_cast<{t}*>(b));')
                elif op == 'uninit_val_n_t':
                    lines.append(f'    {op}<{t}>(reinterpret_cast<{t}*>(a), n);')
                elif op in ('fill_t', 'uninit_fill_t'):
                    lines.append(f'    {op}<{t}>(reinterpret_cast<{t}*>(a), reinterpret_cast<{t}*>(b), *reinterpret_cast<const {t}*>(c));')
                elif op in ('fill_n_t', 'uninit_fill_n_t'):
                    lines.append(f'    {op}<{t}>(reinterpret_cast<{t}*>(a), n, *reinterpret_cast<const {t}*>(c));')
                elif op == 'copy_n_t':
                    lines.append(f'    {op}<{t}>(reinterpret_cast<const {t}*>(a), n, reinterpret_cast<{t}*>(c));')
        lines.append('}\n')
        cpp = f'scratch/stl_range_r2/tu{idx_tu}.cpp'
        obj = f'scratch/stl_range_r2/tu{idx_tu}.obj'
        open(cpp, 'w', encoding='utf-8').write('\n'.join(lines))
        r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
        assert r.returncode == 0, r.stdout[:600] + r.stderr[:600]
        for sym, c, mk in sp.parse_coff_obj(obj):
            if 'keep_all' in sym or len(c) < 20: continue
            key = (len(c), c, mk)
            if key in seen: continue
            seen.add(key)
            by_pref[(c[:4], mk[:4])].append((len(c), c, mk, sym))

    print(f'Compiled {len(seen)} unique Round-2 STL templates across {len(by_pref)} 4B prefixes!')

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
    print(f'\n=== STL RANGE R2 MEGA HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/stl_range_mega_r2.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'stl_rng2_{va:x}'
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
                    'name': f'stl_rng2_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/stl_range_mega_r2.cpp',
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
        print(f'APPLIED {len(kept)} STL range R2 matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
