"""Mega-sweep of clean leaf & M2Model lookup families:
1. 4x-unrolled scalar/vector copy loops (float/double/C2Vec/C3Vec/C4Vec/etc., all arg orders & count types!)
2. M2Model indexed lookup (0x141141540, 157/157 EXACT with 0xffffu != slot, swept across all M2 offsets!)
Includes strict va-0x1000 duplicate guard."""
import argparse, bisect, csv, os, subprocess, sys
from collections import Counter
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

HEADER = r"""
#include <cstdint>

struct Vec2f { float x, y; };
struct Vec3f { float x, y, z; };
struct Vec4f { float x, y, z, w; };
struct Vec2d { double x, y; };
struct Vec3d { double x, y, z; };
struct PairU32 { uint32_t a, b; };
struct TriU32 { uint32_t a, b, c; };

template <typename T, typename N>
__declspec(noinline) void copy_nds(N n, T* dst, const T* src) {
    for (N i = 0; i < n; ++i) dst[i] = src[i];
}
template <typename T, typename N>
__declspec(noinline) void copy_dsn(T* dst, const T* src, N n) {
    for (N i = 0; i < n; ++i) dst[i] = src[i];
}
template <typename T, typename N>
__declspec(noinline) void copy_sdn(const T* src, T* dst, N n) {
    for (N i = 0; i < n; ++i) dst[i] = src[i];
}
template <typename T, typename N>
__declspec(noinline) void copy_nsd(N n, const T* src, T* dst) {
    for (N i = 0; i < n; ++i) dst[i] = src[i];
}
template <typename T, typename N>
__declspec(noinline) void copy_dns(T* dst, N n, const T* src) {
    for (N i = 0; i < n; ++i) dst[i] = src[i];
}
template <typename T, typename N>
__declspec(noinline) void copy_nds_res(N n, T* __restrict dst, const T* __restrict src) {
    for (N i = 0; i < n; ++i) dst[i] = src[i];
}
template <typename T, typename N>
__declspec(noinline) void copy_dsn_res(T* __restrict dst, const T* __restrict src, N n) {
    for (N i = 0; i < n; ++i) dst[i] = src[i];
}

// --- M2Model indexed lookup (0x141141540, 157/157 EXACT!) ---
struct M2Vtbl {
    void* f0;
    void (*load)(void* self, int arg);
};

template <int HdrOff, int DataOff, int MapOff, int TblOff, typename ElemT>
__declspec(noinline) int m2_lookup_157(uint8_t* self, uint32_t idx, ElemT* out) {
    if (out) *out = 0;
    if (!(self[8] & 1)) {
        (*reinterpret_cast<M2Vtbl**>(self))->load(self, 0);
    }
    uint8_t* hdr = *reinterpret_cast<uint8_t**>(self + HdrOff);
    uint8_t* data = *reinterpret_cast<uint8_t**>(hdr + DataOff);
    uint16_t cnt = *reinterpret_cast<uint16_t*>(data + MapOff);
    if (idx < cnt) {
        uint64_t lo = *reinterpret_cast<uint32_t*>(data + MapOff + 4);
        uint64_t hi = *reinterpret_cast<uint16_t*>(data + MapOff + 2);
        const uint16_t* map = reinterpret_cast<const uint16_t*>((hi << 32) | lo);
        uint16_t slot = map[idx];
        if (0xffffu != slot) {
            if (out) {
                ElemT* tbl = *reinterpret_cast<ElemT**>(self + TblOff);
                *out = tbl[slot];
            }
            return 1;
        }
    }
    return 0;
}

extern "C" void keep_all(uint32_t n, void* a, void* b) {
"""

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    lines = [HEADER]
    types = ['float', 'double', 'Vec2f', 'Vec3f', 'Vec4f', 'Vec2d', 'Vec3d', 'PairU32', 'TriU32', 'uint16_t', 'int16_t', 'uint32_t', 'int32_t', 'uint64_t']
    ntypes = ['uint32_t', 'int32_t', 'uint64_t']
    for t in types:
        for nt in ntypes:
            lines.append(f'    copy_nds<{t},{nt}>(({nt})n, ({t}*)a, (const {t}*)b);')
            lines.append(f'    copy_dsn<{t},{nt}>(({t}*)a, (const {t}*)b, ({nt})n);')
            lines.append(f'    copy_sdn<{t},{nt}>((const {t}*)a, ({t}*)b, ({nt})n);')
            lines.append(f'    copy_nsd<{t},{nt}>(({nt})n, (const {t}*)a, ({t}*)b);')
            lines.append(f'    copy_dns<{t},{nt}>(({t}*)a, ({nt})n, (const {t}*)b);')
            lines.append(f'    copy_nds_res<{t},{nt}>(({nt})n, ({t}*)a, (const {t}*)b);')
            lines.append(f'    copy_dsn_res<{t},{nt}>(({t}*)a, (const {t}*)b, ({nt})n);')

    lines.append('    volatile int r = 0;')
    # Sweep M2Model lookup across common M2 data/map/table offsets
    for mo in range(0x20, 0x100, 8):
        for to in range(0x400, 0x520, 8):
            if abs((to - 0x4b0) - (mo - 0x68)) <= 0x40:
                lines.append(f'    r += m2_lookup_157<0x3d0, 0x1d8, {mo}, {to}, void*>((uint8_t*)a, n, (void**)b);')
    lines.append('    (void)r;\n}\n')

    os.makedirs('scratch/leaf_1606', exist_ok=True)
    cpp = 'scratch/leaf_1606/leaf2.cpp'
    obj = 'scratch/leaf_1606/leaf2.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(lines))

    cl, env = msvc_env.get_msvc_env('14.28')
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    assert r.returncode == 0, r.stdout[:400] + r.stderr[:400]

    funcs = sp.parse_coff_obj(obj)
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

    n = len(tdata)
    starts = [off for off in range(0, n, 16) if (off == 0 or tdata[off-1] == 0xCC) and tdata[off] != 0xCC]
    by_sz = {}
    for i, off in enumerate(starts):
        va = tva + off
        if va in matched_by_va: continue
        end = starts[i+1] if i+1 < len(starts) else n
        while end > off and tdata[end-1] == 0xCC: end -= 1
        sz = end - off
        if 32 <= sz <= 400:
            if matched_by_va.get(va - 0x1000) == sz: continue
            by_sz.setdefault(sz, []).append((off, va))

    templates = {}
    for sym, c, mk in funcs:
        if 'keep_all' in sym or len(c) < 32: continue
        templates.setdefault((len(c), c, mk), sym)
    print(f'Compiled {len(templates)} unique leaf/M2 templates')

    hits = {}
    for (sz, c, mk), sym in templates.items():
        for off, va in by_sz.get(sz, ()):
            if va in hits: continue
            if all((b1 & m) == b2 for b1, b2, m in zip(tdata[off:off+sz], c, mk)):
                ovs = get_overlaps(va, va+sz)
                if all(o[0] >= va and o[1] <= va+sz for o in ovs):
                    ov_b = sum(o[2] for o in ovs)
                    if sz > ov_b:
                        hits[va] = (sz, ov_b, len(ovs), sym)

    net = sum(x[0] - x[1] for x in hits.values())
    print(f'=== LEAF/M2 PACK 1606 EXACT HITS: {len(hits)} funcs, gross={sum(x[0] for x in hits.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(hits.items())[:25]:
        print(f'  {hex(va)}  {sz:4d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {sym[:55]}')

    if args.apply and hits:
        hit_ranges = sorted((va, va + sz) for va, (sz, _, _, _) in hits.items())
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
                r['unit'] = 'src/game/leaf_pack_1606.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'leaf1606_{va:x}'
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
                    'name': f'leaf1606_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/leaf_pack_1606.cpp',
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
        print(f'APPLIED {len(hits)} leaf/M2 matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
