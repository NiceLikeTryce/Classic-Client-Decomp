"""8-core mega-sweep for TSGrowableArray nested/element destructors & std::_Destroy_range SMemFree/SmallVec loops
across all strides and field offsets. Uses 16B-aligned + safe strictly-containing upgrade matching."""
import argparse, bisect, csv, os, subprocess, sys
from collections import Counter
from concurrent.futures import ThreadPoolExecutor, as_completed
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

HEADER = r"""
#include <cstdint>

extern void SMemFree(void* p, const char* file, int line, uint32_t flags);
extern void ElemDtor(void* p);
extern const char kFile1[];
extern const char kFile2[];

struct TSGA {
    uint32_t count;
    uint32_t pad;
    uint8_t* data;
    uint32_t alloc;
};

template <int Stride, int InnerOff, int Line>
__declspec(noinline) void tsg_nested_dtor(TSGA* self) {
    for (uint32_t i = 0; i < self->count; ++i) {
        TSGA* e = reinterpret_cast<TSGA*>(self->data + static_cast<uint64_t>(i) * Stride + InnerOff);
        if (e->data) {
            SMemFree(e->data, kFile1, Line, 0);
        }
        e->alloc = 0;
        e->count = 0;
        e->data = nullptr;
    }
    if (self->data) {
        SMemFree(self->data, kFile2, Line, 0);
    }
}

template <int Stride, int InnerOff, int Line>
__declspec(noinline) void tsg_nested_dtor_zero_self(TSGA* self) {
    for (uint32_t i = 0; i < self->count; ++i) {
        TSGA* e = reinterpret_cast<TSGA*>(self->data + static_cast<uint64_t>(i) * Stride + InnerOff);
        if (e->data) {
            SMemFree(e->data, kFile1, Line, 0);
        }
        e->alloc = 0;
        e->count = 0;
        e->data = nullptr;
    }
    if (self->data) {
        SMemFree(self->data, kFile2, Line, 0);
    }
    self->alloc = 0;
    self->count = 0;
    self->data = nullptr;
}

template <int Stride, int Line>
__declspec(noinline) void tsg_call_dtor(TSGA* self) {
    for (uint32_t i = 0; i < self->count; ++i) {
        ElemDtor(self->data + static_cast<uint64_t>(i) * Stride);
    }
    if (self->data) {
        SMemFree(self->data, kFile1, Line, 0);
    }
}

template <int Stride, int Off1, int Line>
__declspec(noinline) void destroy_free1(uint8_t* first, uint8_t* last) {
    for (; first != last; first += Stride) {
        SMemFree(*reinterpret_cast<void**>(first + Off1), kFile1, Line, 0);
    }
}

template <int Stride, int Off1, int Line>
__declspec(noinline) void destroy_free1_chk(uint8_t* first, uint8_t* last) {
    for (; first != last; first += Stride) {
        void* p = *reinterpret_cast<void**>(first + Off1);
        if (p) SMemFree(p, kFile1, Line, 0);
    }
}

template <int Stride, int Off1, int Off2, int Line>
__declspec(noinline) void destroy_free2(uint8_t* first, uint8_t* last) {
    for (; first != last; first += Stride) {
        SMemFree(*reinterpret_cast<void**>(first + Off1), kFile1, Line, 0);
        SMemFree(*reinterpret_cast<void**>(first + Off2), kFile2, Line, 0);
    }
}

template <int Stride, int Off1>
__declspec(noinline) void destroy_sv1(uint8_t* first, uint8_t* last) {
    for (; first != last; first += Stride) {
        if (*reinterpret_cast<int64_t*>(first + Off1 + 0x10) >= 0) {
            SMemFree(*reinterpret_cast<void**>(first + Off1), kFile1, -6, 0);
            *reinterpret_cast<void**>(first + Off1) = nullptr;
        }
    }
}

template <int Stride, int Off1, int Off2>
__declspec(noinline) void destroy_sv2(uint8_t* first, uint8_t* last) {
    for (; first != last; first += Stride) {
        if (*reinterpret_cast<int64_t*>(first + Off1 + 0x10) >= 0) {
            SMemFree(*reinterpret_cast<void**>(first + Off1), kFile1, -6, 0);
            *reinterpret_cast<void**>(first + Off1) = nullptr;
        }
        if (*reinterpret_cast<int64_t*>(first + Off2 + 0x10) >= 0) {
            SMemFree(*reinterpret_cast<void**>(first + Off2), kFile2, -6, 0);
            *reinterpret_cast<void**>(first + Off2) = nullptr;
        }
    }
}
"""

def build_shards():
    shards = []
    # Shard 0: tsg_call_dtor across strides 8..512
    lines = [HEADER, 'extern "C" void s_tsg_call(TSGA* p) {']
    for st in list(range(8, 128, 4)) + list(range(128, 520, 8)):
        lines.append(f'  tsg_call_dtor<{st}, -2>(p);')
        lines.append(f'  tsg_call_dtor<{st}, -6>(p);')
    lines.append('}')
    shards.append(('tsg_call', '\n'.join(lines)))

    # Shard 1..2: tsg_nested_dtor across strides 0x18..0x100
    n_strides = list(range(0x18, 0x108, 8))
    for ci in range(0, len(n_strides), 15):
        sub = n_strides[ci:ci+15]
        lines = [HEADER, f'extern "C" void s_tsg_n{ci}(TSGA* p) {{']
        for st in sub:
            for off in range(0, st - 0x17, 8):
                lines.append(f'  tsg_nested_dtor<{st},{off},-2>(p);')
                lines.append(f'  tsg_nested_dtor_zero_self<{st},{off},-2>(p);')
        lines.append('}')
        shards.append((f'tsg_nested_{ci}', '\n'.join(lines)))

    # Shard 3..4: destroy_free1 & destroy_sv1 across strides 8..256
    d_strides = list(range(8, 128, 8)) + list(range(128, 264, 16))
    for ci in range(0, len(d_strides), 12):
        sub = d_strides[ci:ci+12]
        lines = [HEADER, f'extern "C" void s_df1_{ci}(uint8_t* a, uint8_t* b) {{']
        for st in sub:
            for off in range(0, st, 8):
                lines.append(f'  destroy_free1<{st},{off},-6>(a, b);')
                lines.append(f'  destroy_free1_chk<{st},{off},-2>(a, b);')
                if off + 0x18 <= st:
                    lines.append(f'  destroy_sv1<{st},{off}>(a, b);')
        lines.append('}')
        shards.append((f'df1_{ci}', '\n'.join(lines)))

    # Shard 5..6: destroy_free2 & destroy_sv2 across strides 0x10..0x80
    lines = [HEADER, 'extern "C" void s_df2(uint8_t* a, uint8_t* b) {']
    for st in range(0x10, 0x88, 8):
        for o1 in range(0, st, 8):
            for o2 in range(0, st, 8):
                if o1 == o2: continue
                if abs(o1 - o2) in (8, 16, 24, 32, 40, 48):
                    lines.append(f'  destroy_free2<{st},{o1},{o2},-6>(a, b);')
                if o1 < o2 and o1 + 0x18 <= o2 and o2 + 0x18 <= st:
                    lines.append(f'  destroy_sv2<{st},{o1},{o2}>(a, b);')
    lines.append('}')
    shards.append(('df2', '\n'.join(lines)))
    return shards

def compile_shard(name, code, od, cl, env, flags):
    cpp = os.path.join(od, f'{name}.cpp')
    obj = os.path.join(od, f'{name}.obj')
    open(cpp, 'w', encoding='utf-8').write(code)
    r = subprocess.run([cl, '/nologo', '/c', *flags, f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    return name, obj, r.returncode, (r.stdout + r.stderr)[:200]

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    cl, env = msvc_env.get_msvc_env('14.28')
    flags = '/O2 /Oi /Gy /GS- /EHs-c- /D_HAS_EXCEPTIONS=0 /GR- /std:c++17 /MD /DNDEBUG'.split()
    od = 'scratch/tsg_destroy_mega'
    os.makedirs(od, exist_ok=True)
    shards = build_shards()

    objs = []
    with ThreadPoolExecutor(max_workers=8) as ex:
        futs = [ex.submit(compile_shard, nm, code, od, cl, env, flags) for nm, code in shards]
        for f in as_completed(futs):
            nm, obj, rc, msg = f.result()
            if rc == 0 and os.path.exists(obj): objs.append((nm, obj))
            else: print(f'FAIL {nm}: {msg}')

    templates = {}
    for nm, obj in objs:
        for sym, code, mask in sp.parse_coff_obj(obj):
            if len(code) >= 32 and not sym.startswith('s_'):
                templates.setdefault((len(code), code, mask), sym)
    print(f'Compiled {len(objs)} shards -> {len(templates)} unique TSG/Destroy templates')

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    text = [s for s in pe.sections if s.Name.startswith(b'.text')][0]
    tva = BASE + text.VirtualAddress
    tdata = text.get_data()

    rows = list(csv.DictReader(open('config/functions.csv', encoding='utf-8')))
    assert len(rows) >= 248000
    m_rows = sorted((int(r['address'],16), int(r['address'],16)+int(r['size']), int(r['size'])) for r in rows if r['status']=='matched')
    m_st = [x[0] for x in m_rows]
    matched_vas = set(x[0] for x in m_rows)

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
        if va in matched_vas: continue
        end = starts[i+1] if i+1 < len(starts) else n
        while end > off and tdata[end-1] == 0xCC: end -= 1
        sz = end - off
        if 32 <= sz <= 320: by_sz.setdefault(sz, []).append((off, va))

    hits = {}
    for (sz, code, mask), sym in templates.items():
        for off, va in by_sz.get(sz, ()):
            if va in hits: continue
            if all((b1 & m) == b2 for b1, b2, m in zip(tdata[off:off+sz], code, mask)):
                ovs = get_overlaps(va, va+sz)
                if all(o[0] >= va and o[1] <= va+sz for o in ovs):
                    ov_b = sum(o[2] for o in ovs)
                    if sz > ov_b:
                        hits[va] = (sz, ov_b, len(ovs), sym)

    net = sum(x[0] - x[1] for x in hits.values())
    print(f'=== TSG/DESTROY EXACT HITS: {len(hits)} funcs, gross={sum(x[0] for x in hits.values()):,}B, NET=+{net:,}B ===')
    by_fam = Counter()
    for va, (sz, ov_b, nov, sym) in hits.items():
        by_fam[sym.split('@')[0].lstrip('?$')] += 1
    for fam, cnt in by_fam.most_common():
        b = sum(sz - ov_b for sz, ov_b, _, s in hits.values() if s.split('@')[0].lstrip('?$') == fam)
        print(f'  {fam:30s}: {cnt:3d} funcs, NET +{b:6,d}B')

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
                r['unit'] = 'src/game/tsg_destroy_mega.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'tsg_dtor_{va:x}'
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
                    'name': f'tsg_dtor_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/tsg_destroy_mega.cpp',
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
        print(f'APPLIED {len(hits)} TSG/Destroy matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
