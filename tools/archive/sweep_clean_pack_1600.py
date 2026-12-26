"""Multi-family mega-sweeper for 5 clean repeating engine families:
1. Nested BlzSmallVec<ElemWithSmallVec>::~BlzSmallVec() (0x140606760, generalized across all strides & inner offsets!)
2. ObjPool::AllocAndConstruct<T>() (0x1405d1ae0, 109B x 13+!)
3. SetHandleWithFlags() (0x1406c4080, 94B x 14+ across offsets!)
4. ArrayLookupSlotCheck() (0x1405d67d0, 124B x 15+!)
5. XmlFrameInit() (0x140990760, 143B x 10+!)
"""
import argparse, bisect, csv, os, subprocess, sys
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

CPP_SRC = r"""
#include <cstdint>
#include <intrin.h>

extern void SMemFree(void* p, const char* file, int line, uint32_t flags);
extern const char kFile1[];
extern const char kFile2[];

// --- Family 1: Nested BlzSmallVec dtor (0x140606760, 142B, generalized across strides & inner offsets) ---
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

// --- Family 2: ObjPool::AllocAndConstruct (0x1405d1ae0, 109B) ---
struct ObjPoolDesc {
    uint64_t pad0;
    uint32_t elem_size;
    uint32_t pad1;
    volatile long long alloc_count;
    volatile long long active_count;
    uint64_t pad2;
    uint32_t pool_id;
};
extern ObjPoolDesc* g_pool;
extern uint8_t* ObjPool_RawAlloc(uint32_t pool_id, uint32_t* out_id, uint32_t flags);
extern void* Obj_Ctor(void* mem);

__declspec(noinline) void* objpool_alloc_ctor_109() {
    ObjPoolDesc* p = g_pool;
    if (!p) return nullptr;
    uint32_t out_id;
    uint8_t* mem = ObjPool_RawAlloc(p->pool_id, &out_id, 0);
    if (mem) {
        *reinterpret_cast<uint32_t*>(mem + p->elem_size - 4) = out_id;
        _InterlockedExchangeAdd64(&p->alloc_count, 1);
        _InterlockedExchangeAdd64(&p->active_count, 1);
        return Obj_Ctor(mem);
    }
    return Obj_Ctor(nullptr);
}

// --- Family 3: SetHandleWithFlags (0x1406c4080, 94B, generalized across offsets) ---
extern int ValidateHandle(void* h);

template <int FlagOff, int PtrOff, int ZeroOff, uint8_t OrMask, uint8_t AndMask>
__declspec(noinline) void set_handle_flags(uint8_t* self, void* h) {
    *reinterpret_cast<uint64_t*>(self + ZeroOff) = 0;
    if (h) {
        if (ValidateHandle(h)) {
            self[FlagOff] |= OrMask;
            *reinterpret_cast<void**>(self + PtrOff) = h;
        }
    }
    self[FlagOff] &= AndMask;
}

// --- Family 4: ArrayLookupSlotCheck (0x1405d67d0, 124B) ---
extern void* LookupObj(void* a1, void* a2);
extern uint32_t GetObjId(void* sub);
extern uint64_t g_arr_count;
extern uint8_t* g_arr_data;

template <int RowStride, int SubOff, int SlotScale, int F1Off, int F2Off>
__declspec(noinline) bool array_slot_check(void* a1, void* a2, uint32_t slot) {
    void* obj = LookupObj(a1, a2);
    if (!obj) return false;
    uint32_t id = GetObjId(static_cast<uint8_t*>(obj) + SubOff);
    uint64_t n = g_arr_count;
    uint8_t* base = g_arr_data;
    uint32_t idx = 0;
    if (n != 0) {
        while (*reinterpret_cast<uint32_t*>(base + static_cast<uint64_t>(idx) * RowStride) != id) {
            ++idx;
            if (static_cast<uint64_t>(idx) >= n) {
                idx = 0xffffffffu;
                break;
            }
        }
    } else {
        idx = 0xffffffffu;
    }
    if (static_cast<uint64_t>(idx) >= n) return false;
    uint8_t* row = base + static_cast<uint64_t>(idx) * RowStride;
    return (*reinterpret_cast<uint32_t*>(row + static_cast<uint64_t>(slot) * SlotScale + F2Off) +
            *reinterpret_cast<uint32_t*>(row + static_cast<uint64_t>(slot) * SlotScale + F1Off)) != 0;
}

// --- Family 5: XmlFrameInit (0x140990760, 143B) ---
extern void* XmlFindChild(void* node, const char* name);
extern void XmlApplyAttr(void* self, void* parent, void* dst, void* node);
extern void XmlFinish(void* self, void* parent);
extern const char kXmlName[];

__declspec(noinline) bool xml_frame_init_143(uint8_t* self, uint8_t* parent) {
    void* node = XmlFindChild(*reinterpret_cast<void**>(self + 0x78), kXmlName);
    if (node) {
        *reinterpret_cast<uint32_t*>(self + 0xb8) |= 1;
        XmlApplyAttr(self, parent, self + 0xc0, node);
    }
    *reinterpret_cast<uint32_t*>(self + 0x70) = *reinterpret_cast<uint32_t*>(parent + 8) - static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    *reinterpret_cast<uint32_t*>(self + 0x70) = *reinterpret_cast<uint32_t*>(parent + 8) - static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    uint8_t* sub = *reinterpret_cast<uint8_t**>(self + 0x78);
    void* attr = *reinterpret_cast<void**>(sub + 0x48);
    if (attr) {
        *reinterpret_cast<uint32_t*>(self + 0xa0) |= 1;
        XmlApplyAttr(self, parent, self + 0xa8, attr);
    }
    XmlFinish(self, parent);
    return true;
}

extern "C" void keep_all(void* a, void* b, uint32_t c) {
    // Instantiations of Family 1 across common strides & inner offsets
    sv_nested_dtor<0x18, 0x00>((SmallVecHdr*)a);
    sv_nested_dtor<0x20, 0x00>((SmallVecHdr*)a);
    sv_nested_dtor<0x20, 0x08>((SmallVecHdr*)a);
    sv_nested_dtor<0x28, 0x00>((SmallVecHdr*)a);
    sv_nested_dtor<0x28, 0x08>((SmallVecHdr*)a);
    sv_nested_dtor<0x28, 0x10>((SmallVecHdr*)a);
    sv_nested_dtor<0x30, 0x00>((SmallVecHdr*)a);
    sv_nested_dtor<0x30, 0x08>((SmallVecHdr*)a);
    sv_nested_dtor<0x30, 0x10>((SmallVecHdr*)a);
    sv_nested_dtor<0x30, 0x18>((SmallVecHdr*)a);
    sv_nested_dtor<0x38, 0x00>((SmallVecHdr*)a);
    sv_nested_dtor<0x38, 0x08>((SmallVecHdr*)a);
    sv_nested_dtor<0x38, 0x10>((SmallVecHdr*)a);
    sv_nested_dtor<0x38, 0x18>((SmallVecHdr*)a);
    sv_nested_dtor<0x38, 0x20>((SmallVecHdr*)a);
    sv_nested_dtor<0x40, 0x00>((SmallVecHdr*)a);
    sv_nested_dtor<0x40, 0x08>((SmallVecHdr*)a);
    sv_nested_dtor<0x40, 0x10>((SmallVecHdr*)a);
    sv_nested_dtor<0x40, 0x18>((SmallVecHdr*)a);
    sv_nested_dtor<0x40, 0x20>((SmallVecHdr*)a);
    sv_nested_dtor<0x40, 0x28>((SmallVecHdr*)a);
    sv_nested_dtor<0x48, 0x00>((SmallVecHdr*)a);
    sv_nested_dtor<0x48, 0x10>((SmallVecHdr*)a);
    sv_nested_dtor<0x48, 0x20>((SmallVecHdr*)a);
    sv_nested_dtor<0x50, 0x00>((SmallVecHdr*)a);
    sv_nested_dtor<0x50, 0x10>((SmallVecHdr*)a);
    sv_nested_dtor<0x50, 0x20>((SmallVecHdr*)a);
    sv_nested_dtor<0x58, 0x00>((SmallVecHdr*)a);
    sv_nested_dtor<0x60, 0x00>((SmallVecHdr*)a);
    sv_nested_dtor<0x60, 0x10>((SmallVecHdr*)a);
    sv_nested_dtor<0x68, 0x00>((SmallVecHdr*)a);
    sv_nested_dtor<0x70, 0x00>((SmallVecHdr*)a);
    sv_nested_dtor<0x80, 0x00>((SmallVecHdr*)a);

    // Family 2
    volatile void* p2 = objpool_alloc_ctor_109(); (void)p2;

    // Family 3 across common offsets
    set_handle_flags<0x168, 0x170, 0x178, 0x20, 0xef>((uint8_t*)a, b);
    set_handle_flags<0x158, 0x160, 0x168, 0x20, 0xef>((uint8_t*)a, b);
    set_handle_flags<0x178, 0x180, 0x188, 0x20, 0xef>((uint8_t*)a, b);
    set_handle_flags<0x188, 0x190, 0x198, 0x20, 0xef>((uint8_t*)a, b);
    set_handle_flags<0x148, 0x150, 0x158, 0x20, 0xef>((uint8_t*)a, b);
    set_handle_flags<0x138, 0x140, 0x148, 0x20, 0xef>((uint8_t*)a, b);
    set_handle_flags<0x128, 0x130, 0x138, 0x20, 0xef>((uint8_t*)a, b);

    // Family 4
    volatile bool b4 = array_slot_check<0x1ec, 0x18, 24, 0x18, 0x1c>(a, b, c); (void)b4;

    // Family 5
    volatile bool b5 = xml_frame_init_143((uint8_t*)a, (uint8_t*)b); (void)b5;
}
"""

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    os.makedirs('scratch/pack1600', exist_ok=True)
    cpp = 'scratch/pack1600/pack1600.cpp'
    obj = 'scratch/pack1600/pack1600.obj'
    open(cpp, 'w', encoding='utf-8').write(CPP_SRC)

    cl, env = msvc_env.get_msvc_env('14.28')
    cmd = [cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp]
    r = subprocess.run(cmd, env=env, capture_output=True, text=True)
    if r.returncode != 0:
        print('COMPILE FAIL:', r.stdout, r.stderr)
        sys.exit(1)

    funcs = sp.parse_coff_obj(obj)
    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    text = [s for s in pe.sections if s.Name.startswith(b'.text')][0]
    tva = BASE + text.VirtualAddress
    tdata = text.get_data()

    # Check exact byte match on each of the 5 reference samples
    refs = [
        ('sv_nested_dtor<48,16>', 0x140606760, 142, 'sv_nested_dtor@$0DA@$0BA@'),
        ('objpool_alloc_ctor_109', 0x1405d1ae0, 109, 'objpool_alloc_ctor_109'),
        ('set_handle_flags_168', 0x1406c4080, 94, 'set_handle_flags@$0BGI@'),
        ('array_slot_check_124', 0x1405d67d0, 124, 'array_slot_check'),
        ('xml_frame_init_143', 0x140990760, 143, 'xml_frame_init_143'),
    ]
    print('=== Reference Sample Accuracy ===')
    for label, va, sz, key in refs:
        tgt = tdata[va - tva : va - tva + sz]
        for sym, code, mask in funcs:
            if key in sym:
                mc = sum(1 for a, b, m in zip(tgt, code, mask) if (a & m) == b)
                print(f'  {label:25s}: len={len(code):3d} vs {sz:3d}  match={mc}/{min(len(code),sz)}  {"*** EXACT ***" if len(code)==sz and mc==sz else ""}')
                break

    # Sweep all templates against non-overlapping 16B-aligned true functions in .text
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
        if 48 <= sz <= 300 and not ov(va, va+sz):
            by_sz.setdefault(sz, []).append((off, va))

    templates = {}
    for sym, code, mask in funcs:
        if 'keep_all' in sym or len(code) < 48: continue
        templates.setdefault((len(code), code, mask), sym)

    hits = {}
    for (sz, code, mask), sym in templates.items():
        for off, va in by_sz.get(sz, ()):
            if va in hits: continue
            if all((b1 & m) == b2 for b1, b2, m in zip(tdata[off:off+sz], code, mask)):
                hits[va] = (sz, sym)

    tot = sum(x[0] for x in hits.values())
    print(f'\n=== EXACT NON-OVERLAPPING HITS: {len(hits)} funcs, {tot:,}B ===')
    from collections import Counter
    by_fam = Counter()
    for va, (sz, sym) in hits.items():
        fam = sym.split('@')[0].lstrip('?')
        by_fam[fam] += 1
    for fam, cnt in by_fam.most_common():
        b = sum(sz for sz, s in hits.values() if s.split('@')[0].lstrip('?') == fam)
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
                r['unit'] = 'src/game/clean_pack_1600.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cp1600_{va:x}'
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
                    'name': f'cp1600_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/clean_pack_1600.cpp',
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
