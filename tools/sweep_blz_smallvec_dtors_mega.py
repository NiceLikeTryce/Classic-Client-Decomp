"""Mega-sweep ALL BlzSmallVec<T> destructors & clear() variants across all strides (0x08..0x200) and inner offsets:
1. sv_nested_dtor<Stride, InnerOff> (1 inline SmallVec member)
2. sv_nested_dtor2<Stride, Off1, Off2> (2 inline SmallVec members)
3. sv_elem_call_dtor<Stride> (calls ElemDtor(it) in loop, then SMemFree outer)
4. sv_elem_call_dtor_rev<Stride> (reverse order dtor loop, then SMemFree outer)
5. sv_clear_call_dtor<Stride> (calls ElemDtor(it) in loop, sets size = 0)
6. sv_nested_clear<Stride, InnerOff> (frees inner SmallVecs, sets outer size = 0)
"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor, as_completed
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

HEADER = r"""
#include <cstdint>

extern void SMemFree(void* p, const char* file, int line, uint32_t flags);
extern void ElemDtor(void* p);
extern void ElemDtor2(void* p);
extern const char kFile1[];
extern const char kFile2[];
extern const char kFile3[];

struct SmallVecHdr {
    uint8_t* ptr;
    uint64_t size;
    int64_t  cap_flags;
};

template <int Stride, int InnerOff>
__declspec(noinline) void sv_nested_dtor(SmallVecHdr* self) {
    uint8_t* it = self->ptr;
    uint8_t* end = it + self->size * Stride;
    for (; it != end; it += Stride) {
        if (*reinterpret_cast<int64_t*>(it + InnerOff + 0x10) >= 0) {
            SMemFree(*reinterpret_cast<void**>(it + InnerOff), kFile1, -6, 0);
            *reinterpret_cast<void**>(it + InnerOff) = nullptr;
        }
    }
    if (self->cap_flags >= 0) {
        SMemFree(self->ptr, kFile2, -6, 0);
        self->ptr = nullptr;
    }
}

template <int Stride, int InnerOff>
__declspec(noinline) void sv_nested_dtor_nozero(SmallVecHdr* self) {
    uint8_t* it = self->ptr;
    uint8_t* end = it + self->size * Stride;
    for (; it != end; it += Stride) {
        if (*reinterpret_cast<int64_t*>(it + InnerOff + 0x10) >= 0) {
            SMemFree(*reinterpret_cast<void**>(it + InnerOff), kFile1, -6, 0);
        }
    }
    if (self->cap_flags >= 0) {
        SMemFree(self->ptr, kFile2, -6, 0);
    }
}

template <int Stride, int Off1, int Off2>
__declspec(noinline) void sv_nested_dtor2(SmallVecHdr* self) {
    uint8_t* it = self->ptr;
    uint8_t* end = it + self->size * Stride;
    for (; it != end; it += Stride) {
        if (*reinterpret_cast<int64_t*>(it + Off1 + 0x10) >= 0) {
            SMemFree(*reinterpret_cast<void**>(it + Off1), kFile1, -6, 0);
            *reinterpret_cast<void**>(it + Off1) = nullptr;
        }
        if (*reinterpret_cast<int64_t*>(it + Off2 + 0x10) >= 0) {
            SMemFree(*reinterpret_cast<void**>(it + Off2), kFile2, -6, 0);
            *reinterpret_cast<void**>(it + Off2) = nullptr;
        }
    }
    if (self->cap_flags >= 0) {
        SMemFree(self->ptr, kFile3, -6, 0);
        self->ptr = nullptr;
    }
}

template <int Stride>
__declspec(noinline) void sv_elem_call_dtor(SmallVecHdr* self) {
    uint8_t* it = self->ptr;
    uint8_t* end = it + self->size * Stride;
    for (; it != end; it += Stride) {
        ElemDtor(it);
    }
    if (self->cap_flags >= 0) {
        SMemFree(self->ptr, kFile1, -6, 0);
        self->ptr = nullptr;
    }
}

template <int Stride, int SubOff>
__declspec(noinline) void sv_elem_sub_call_dtor(SmallVecHdr* self) {
    uint8_t* it = self->ptr;
    uint8_t* end = it + self->size * Stride;
    for (; it != end; it += Stride) {
        ElemDtor(it + SubOff);
    }
    if (self->cap_flags >= 0) {
        SMemFree(self->ptr, kFile1, -6, 0);
        self->ptr = nullptr;
    }
}

template <int Stride>
__declspec(noinline) void sv_clear_call_dtor(SmallVecHdr* self) {
    uint8_t* it = self->ptr;
    uint8_t* end = it + self->size * Stride;
    for (; it != end; it += Stride) {
        ElemDtor(it);
    }
    self->size = 0;
}

template <int Stride, int InnerOff>
__declspec(noinline) void sv_nested_clear(SmallVecHdr* self) {
    uint8_t* it = self->ptr;
    uint8_t* end = it + self->size * Stride;
    for (; it != end; it += Stride) {
        if (*reinterpret_cast<int64_t*>(it + InnerOff + 0x10) >= 0) {
            SMemFree(*reinterpret_cast<void**>(it + InnerOff), kFile1, -6, 0);
            *reinterpret_cast<void**>(it + InnerOff) = nullptr;
        }
    }
    self->size = 0;
}
"""

def build_shards():
    shards = []
    # Shard 0: sv_elem_call_dtor & sv_clear_call_dtor across all strides 8..512 step 4/8
    lines = [HEADER, 'extern "C" void s0(SmallVecHdr* p) {']
    strides = list(range(8, 128, 4)) + list(range(128, 520, 8))
    for st in strides:
        lines.append(f'  sv_elem_call_dtor<{st}>(p);')
        lines.append(f'  sv_clear_call_dtor<{st}>(p);')
    for st in range(16, 160, 8):
        for off in range(8, min(st, 64), 8):
            lines.append(f'  sv_elem_sub_call_dtor<{st},{off}>(p);')
    lines.append('}')
    shards.append(('call_dtors', '\n'.join(lines)))

    # Shards 1..4: sv_nested_dtor & sv_nested_clear across strides 0x18..0x180 and inner offsets
    n_strides = list(range(0x18, 0x120, 8)) + [0x1c, 0x24, 0x2c, 0x34, 0x3c, 0x44, 0x4c, 0x54, 0x5c, 0x64, 0x128, 0x130, 0x140, 0x150, 0x160, 0x180]
    for ci in range(0, len(n_strides), 10):
        sub = n_strides[ci:ci+10]
        lines = [HEADER, f'extern "C" void sn_{ci}(SmallVecHdr* p) {{']
        for st in sub:
            for off in range(0, st - 0x17, 8):
                lines.append(f'  sv_nested_dtor<{st},{off}>(p);')
                lines.append(f'  sv_nested_clear<{st},{off}>(p);')
        lines.append('}')
        shards.append((f'nested_{ci}', '\n'.join(lines)))

    # Shard 5: sv_nested_dtor2 for common 2-SmallVec structs (stride 0x30..0x90)
    lines = [HEADER, 'extern "C" void sn2(SmallVecHdr* p) {']
    for st in range(0x30, 0x98, 8):
        for o1 in range(0, st - 0x2f, 8):
            for o2 in range(o1 + 0x18, st - 0x17, 8):
                lines.append(f'  sv_nested_dtor2<{st},{o1},{o2}>(p);')
    lines.append('}')
    shards.append(('nested2', '\n'.join(lines)))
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
    od = 'scratch/sv_dtors_mega'
    os.makedirs(od, exist_ok=True)
    shards = build_shards()

    objs = []
    with ThreadPoolExecutor(max_workers=8) as ex:
        futs = [ex.submit(compile_shard, nm, code, od, cl, env, flags) for nm, code in shards]
        for f in as_completed(futs):
            nm, obj, rc, msg = f.result()
            if rc == 0 and os.path.exists(obj):
                objs.append((nm, obj))
            else:
                print(f'FAIL {nm}: {msg}')

    templates = {}
    for nm, obj in objs:
        for sym, code, mask in sp.parse_coff_obj(obj):
            if len(code) >= 32 and not sym.startswith(('s0', 'sn_', 'sn2')):
                templates.setdefault((len(code), code, mask), sym)
    print(f'Compiled {len(objs)} shards -> {len(templates)} unique SmallVec dtor/clear templates')

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    text = [s for s in pe.sections if s.Name.startswith(b'.text')][0]
    tva = BASE + text.VirtualAddress
    tdata = text.get_data()

    rows = list(csv.DictReader(open('config/functions.csv', encoding='utf-8')))
    assert len(rows) >= 248000
    m_ivs = sorted((int(r['address'],16), int(r['address'],16)+int(r['size'])) for r in rows if r['status']=='matched')
    m_st = [x[0] for x in m_ivs]
    def ov(va, end):
        i = bisect.bisect_right(m_st, va) - 1
        if i >= 0 and m_ivs[i][1] > va: return True
        if i+1 < len(m_ivs) and m_ivs[i+1][0] < end: return True
        return False

    n = len(tdata)
    starts = [off for off in range(0, n, 16) if (off == 0 or tdata[off-1] == 0xCC) and tdata[off] != 0xCC]
    by_sz = {}
    for i, off in enumerate(starts):
        va = tva + off
        end = starts[i+1] if i+1 < len(starts) else n
        while end > off and tdata[end-1] == 0xCC: end -= 1
        sz = end - off
        if 32 <= sz <= 350 and not ov(va, va+sz):
            by_sz.setdefault(sz, []).append((off, va))

    hits = {}
    for (sz, code, mask), sym in templates.items():
        for off, va in by_sz.get(sz, ()):
            if va in hits: continue
            if all((b1 & m) == b2 for b1, b2, m in zip(tdata[off:off+sz], code, mask)):
                hits[va] = (sz, sym)

    tot = sum(x[0] for x in hits.values())
    print(f'=== EXACT NON-OVERLAPPING HITS: {len(hits)} funcs, {tot:,}B ===')
    from collections import Counter
    by_fam = Counter()
    for va, (sz, sym) in hits.items():
        fam = sym.split('@')[0].lstrip('?$')
        by_fam[fam] += 1
    for fam, cnt in by_fam.most_common():
        b = sum(sz for sz, s in hits.values() if s.split('@')[0].lstrip('?$') == fam)
        print(f'  {fam:35s}: {cnt:3d} funcs, {b:6,d}B')

    if args.apply and hits:
        hit_ranges = sorted((va, va + sz) for va, (sz, _) in hits.items())
        h_st = [x[0] for x in hit_ranges]
        def inside_hit(va):
            i = bisect.bisect_right(h_st, va) - 1
            return i >= 0 and hit_ranges[i][0] <= va < hit_ranges[i][1]

        new_rows = []
        updated = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in hits:
                sz, sym = hits[va]
                r['size'] = str(sz)
                r['status'] = 'matched'
                r['unit'] = 'src/game/blz_smallvec_dtors_mega.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'sv_dtor_{va:x}'
                new_rows.append(r)
                updated.add(va)
            elif r['status'] != 'matched' and inside_hit(va):
                continue
            else:
                new_rows.append(r)
        for va, (sz, sym) in sorted(hits.items()):
            if va not in updated:
                new_rows.append({
                    'address': f'0x{va:016x}',
                    'rva': f'0x{va - BASE:08x}',
                    'size': str(sz),
                    'name': f'sv_dtor_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/blz_smallvec_dtors_mega.cpp',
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
        print(f'APPLIED {len(hits)} matches (+{tot:,}B) to config/functions.csv!')

if __name__ == '__main__':
    main()
