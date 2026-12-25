import sys, pathlib, tempfile, subprocess, csv, os, bisect, argparse
sys.path.insert(0, 'tools')
import match, pefile, msvc_env

BASE = 0x140000000
ANTI = [(0x140180000,0x1401D0000),(0x140C80000,0x140FA0000),(0x140575000,0x140590000),(0x14234F000,0x142370000)]

CPP_SRC = r'''
#include <cstdint>
#include <cstddef>
#include <utility>
#include <immintrin.h>

extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_sv_file[];

template<typename T> inline void sv_swap_t(T& x, T& y) { T t = x; x = y; y = t; }

struct B1  { uint8_t  v; };
struct B2  { uint16_t v; };
struct B3  { uint8_t  a[3]; };
struct B4  { uint32_t v; };
struct B5  { uint8_t  a[5]; };
struct B6  { uint16_t a[3]; };
struct B8  { uint64_t v; };
struct B12 { uint32_t a, b, c; };
struct B16 { uint64_t a, b; };
struct B20 { uint32_t a[5]; };
struct B24 { uint64_t a[3]; };
struct B28 { uint32_t a[7]; };
struct B32 { uint64_t a[4]; };
struct B36 { uint32_t a[9]; };
struct B40 { uint64_t a[5]; };
struct B44 { uint32_t a[11]; };
struct B48 { uint64_t a[6]; };
struct B56 { uint64_t a[7]; };
struct B64 { uint64_t a[8]; };
struct B72 { uint64_t a[9]; };
struct B80 { uint64_t a[10]; };
struct B96 { uint64_t a[12]; };
struct B112 { uint64_t a[14]; };
struct B128 { uint64_t a[16]; };

// Mode 0: br1 has early `sv_swap_t(size, other.size); return;` (exact 638/638 match for 0x140404840!)
// Mode 1: `sv_swap_t(size, other.size);` once after all branches
// Mode 2: `sv_swap_t(size, other.size);` inside each of br1, br2, br3
// Mode 3: Mode 0 with `size >= other.size`
// Mode 5: Mode 0 with flipped swap (`T t = *q; *q = *p; *p = t;`) -> flips rax<->rcx!
template<typename T, int Mode>
struct SmallVecT {
    T* data;
    uint64_t size;
    uint64_t cap : 63;
    uint64_t is_inline : 1;
    T* alloc_buf(uint64_t n);

    void swap_sv(SmallVecT& other) {
        if (!is_inline && !other.is_inline) {
            sv_swap_t(data, other.data);
            sv_swap_t(size, other.size);
            uint64_t tc = cap; cap = other.cap; other.cap = tc;
            return;
        }
        SmallVecT* sm = this; SmallVecT* lg = &other;
        if constexpr (Mode == 3) {
            if (size >= other.size) { sm = &other; lg = this; }
        } else {
            if (other.size <= size) { sm = &other; lg = this; }
        }
        if (size <= other.cap && other.size <= cap) {
            auto sw_r = [](T* a, T* ae, T* b){
                T* p = a; T* q = b;
                if constexpr (Mode == 5) {
                    while (p != ae) { T t = *q; *q = *p; *p = t; ++p; ++q; }
                } else {
                    while (p != ae) { T t = *p; *p = *q; *q = t; ++p; ++q; }
                }
                return q;
            };
            T* lp = sw_r(sm->data, sm->data + sm->size, lg->data);
            auto cp_r = [](T* a, T* ae, T* b){
                while (a != ae) { *b = *a; ++b; ++a; }
            };
            cp_r(lp, lg->data + lg->size, sm->data + sm->size);
            if constexpr (Mode == 0 || Mode == 3 || Mode == 5 || Mode == 2) {
                sv_swap_t(size, other.size);
                if constexpr (Mode != 2) return;
            }
        } else if (lg->is_inline) {
            T* buf = sm->alloc_buf(lg->size);
            T* dst = buf;
            for (T* p = lg->data, *e = lg->data + lg->size; p != e; ++p, ++dst) *dst = *p;
            T* dst2 = lg->data;
            for (T* p = sm->data, *e = sm->data + sm->size; p != e; ++p, ++dst2) *dst2 = *p;
            if (!sm->is_inline) s_free(sm->data, k_sv_file, -6, 0);
            sm->data = buf;
            sm->is_inline = 0;
            sm->cap = lg->size;
            if constexpr (Mode == 2) sv_swap_t(size, other.size);
        } else {
            T* buf = sm->alloc_buf(sm->size);
            T* dst = buf;
            for (T* p = sm->data, *e = sm->data + sm->size; p != e; ++p, ++dst) *dst = *p;
            sm->data = lg->data; sm->is_inline = 0; sm->cap = lg->cap;
            lg->data = buf; lg->is_inline = 0; lg->cap = sm->size;
            if constexpr (Mode == 2) sv_swap_t(size, other.size);
        }
        if constexpr (Mode != 2) {
            sv_swap_t(size, other.size);
        }
    }
};

// Mode 0..3 instantiations across ALL common WoW SmallVec element types!
template struct SmallVecT<uint8_t,  0>;
template struct SmallVecT<uint16_t, 0>;
template struct SmallVecT<uint32_t, 0>;
template struct SmallVecT<uint64_t, 0>;
template struct SmallVecT<float,    0>;
template struct SmallVecT<double,   0>;
template struct SmallVecT<B12,      0>;
template struct SmallVecT<B16,      0>;
template struct SmallVecT<B20,      0>;
template struct SmallVecT<B24,      0>;
template struct SmallVecT<B28,      0>;
template struct SmallVecT<B32,      0>;
template struct SmallVecT<B40,      0>;
template struct SmallVecT<B48,      0>;
template struct SmallVecT<B64,      0>;

template struct SmallVecT<uint8_t,  1>;
template struct SmallVecT<uint16_t, 1>;
template struct SmallVecT<uint32_t, 1>;
template struct SmallVecT<uint64_t, 1>;
template struct SmallVecT<B12,      1>;
template struct SmallVecT<B16,      1>;
template struct SmallVecT<B24,      1>;
template struct SmallVecT<B32,      1>;

template struct SmallVecT<uint8_t,  2>;
template struct SmallVecT<uint16_t, 2>;
template struct SmallVecT<uint32_t, 2>;
template struct SmallVecT<uint64_t, 2>;
template struct SmallVecT<B12,      2>;
template struct SmallVecT<B16,      2>;
template struct SmallVecT<B24,      2>;
template struct SmallVecT<B32,      2>;

template struct SmallVecT<uint8_t,  3>;
template struct SmallVecT<uint16_t, 3>;
template struct SmallVecT<uint32_t, 3>;
template struct SmallVecT<uint64_t, 3>;
template struct SmallVecT<B12,      3>;
template struct SmallVecT<B16,      3>;
template struct SmallVecT<B24,      3>;
template struct SmallVecT<B32,      3>;

template struct SmallVecT<B3,       0>;
template struct SmallVecT<B5,       0>;
template struct SmallVecT<B6,       0>;
template struct SmallVecT<B36,      0>;
template struct SmallVecT<B44,      0>;
template struct SmallVecT<B56,      0>;
template struct SmallVecT<B72,      0>;
template struct SmallVecT<B80,      0>;
template struct SmallVecT<B96,      0>;
template struct SmallVecT<B112,     0>;
template struct SmallVecT<B128,     0>;

template struct SmallVecT<uint8_t,  5>;
template struct SmallVecT<uint16_t, 5>;
template struct SmallVecT<uint32_t, 5>;
template struct SmallVecT<uint64_t, 5>;
template struct SmallVecT<B12,      5>;
template struct SmallVecT<B16,      5>;
template struct SmallVecT<B20,      5>;
template struct SmallVecT<B24,      5>;
template struct SmallVecT<B32,      5>;
template struct SmallVecT<B40,      5>;
template struct SmallVecT<B48,      5>;
template struct SmallVecT<B64,      5>;
'''

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    text = next(s for s in pe.sections if s.Name.startswith(b'.text'))
    raw = text.get_data()
    tva = BASE + text.VirtualAddress

    cx, ev = msvc_env.get_msvc_env('14.28')
    with tempfile.TemporaryDirectory() as td:
        cpp = pathlib.Path(td)/'sv_swap_mega.cpp'
        obj = pathlib.Path(td)/'sv_swap_mega.obj'
        cpp.write_text(CPP_SRC, encoding='utf-8')
        r = subprocess.run([cx, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/std:c++17', f'/Fo{obj}', str(cpp)], env=ev, capture_output=True, text=True)
        assert r.returncode == 0, r.stdout + r.stderr
        funcs = [f for f in match.extract_coff_functions(obj) if 'swap_sv' in f[0] and len(f[1]) >= 200]

    # Check against 0x14108A3B0 (SmallVec16::swap, 607B) too!
    tc_607 = match.read_rva(pe, 0x14108A3B0 - BASE, 607)
    best_607 = max(((match.compare_bytes(cc, cr, tc_607)[0], len(cc), sym) for sym, cc, cr in funcs if 'G@' in sym or 'H@' in sym), default=(0,0,''))
    print(f'CHECK 0x14108A3B0 (607B): best={best_607[0]}/607 len={best_607[1]} {best_607[2]}')

    rows = list(csv.DictReader(open('config/functions.csv', encoding='utf-8', newline='')))
    assert len(rows) >= 248000
    m_rows = sorted((int(r['address'],16), int(r['address'],16)+int(r['size']), int(r['size'])) for r in rows if r['status']=='matched')
    m_st = [x[0] for x in m_rows]
    matched_vas = set(x[0] for x in m_rows)

    def get_overlaps(va, end):
        i = max(0, bisect.bisect_right(m_st, va) - 10)
        out = []
        while i < len(m_rows) and m_rows[i][0] < end:
            if m_rows[i][1] > va:
                out.append(m_rows[i])
            i += 1
        return out

    hits = {}
    by_sym = {}
    for sym, cc, cr in funcs:
        ln = len(cc)
        pfx = cc[:24]
        pos = 0
        c_hit = 0
        while True:
            idx = raw.find(pfx, pos)
            if idx < 0: break
            pos = idx + 1
            va = tva + idx
            if va in matched_vas or va in hits or idx + ln > len(raw): continue
            if any(a <= va < b for a, b in ANTI): continue
            mb, tot = match.compare_bytes(cc, cr, raw[idx:idx+ln])
            if mb == tot:
                ovs = get_overlaps(va, va + ln)
                if all(o[0] >= va and o[1] <= va + ln for o in ovs):
                    ov_b = sum(o[2] for o in ovs)
                    if ln > ov_b:
                        hits[va] = (ln, ov_b, len(ovs), sym)
                        c_hit += 1
        if c_hit:
            by_sym[sym] = (ln, c_hit)

    print(f'Compiled {len(funcs)} SmallVec::swap templates!')
    print('=== SmallVec::swap EXACT 100.00% HITS ===')
    for sym, (ln, cnt) in sorted(by_sym.items(), key=lambda kv: -kv[1][0]*kv[1][1]):
        print(f'  {sym:62s} sz={ln:3d}B  hits={cnt:3d}  gross={ln*cnt:7,d}B')
    gross = sum(v[0] for v in hits.values())
    net = sum(v[0] - v[1] for v in hits.values())
    ov_cnt = sum(v[2] for v in hits.values())
    print(f'NEW TOTAL: {len(hits)} funcs, gross={gross:,d}B, replaced_matched_subfrags={ov_cnt}, NET=+{net:,d}B')

    if args.apply and hits:
        os.makedirs('src/game', exist_ok=True)
        pathlib.Path('src/game/smallvec_swap_mega.cpp').write_text(CPP_SRC, encoding='utf-8')
        hit_ranges = sorted((va, va + v[0]) for va, v in hits.items())
        h_st = [x[0] for x in hit_ranges]
        def inside_hit(va):
            i = bisect.bisect_right(h_st, va) - 1
            return i >= 0 and hit_ranges[i][0] <= va < hit_ranges[i][1]
        new_rows = []
        updated = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in hits:
                sz, ov_b, nov, sym = hits[va]
                r['size'] = str(sz)
                r['status'] = 'matched'
                r['unit'] = 'src/game/smallvec_swap_mega.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'blz_smallvec_swap_{va:x}'
                new_rows.append(r)
                updated.add(va)
            elif inside_hit(va):
                continue
            else:
                new_rows.append(r)
        for va, (sz, ov_b, nov, sym) in sorted(hits.items()):
            if va not in updated:
                new_rows.append({
                    'address': f'0x{va:016x}',
                    'rva': f'0x{va - BASE:08x}',
                    'size': str(sz),
                    'name': f'blz_smallvec_swap_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/smallvec_swap_mega.cpp',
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
        print(f'APPLIED {len(hits)} NEW SmallVec::swap exact matches (NET +{net:,d}B)!')

if __name__ == '__main__':
    main()
