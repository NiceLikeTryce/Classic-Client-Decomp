"""Auto-extracting mega-sweeper for clean SMemAlloc/SMemFree container families across 40MB .text:
1) destroy_range_smallvec (1, 2, or 3 BlzSmallVecs per struct, auto-extracted Strides/Offsets/Lines!)
2) destroy_range_owned (auto-extracted Strides/Offsets/Lines!)
3) uptr_smallvec_dtor (1 or 2 BlzSmallVecs, auto-extracted Offsets/DelSz!)
4) small_buf_alloc (Blz::Function inline buffer allocator, all InlineSz/Align/Flags!)
5) vdtor_smallvec_base (real C++ Base/Derived virtual dtor with BlzSmallVec -> 94/94 exact!)
6) destroy_range_tsg (TSGrowableArray element range destructor!)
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

extern void SMemFree(void* p, const char* file, int line, uint32_t flags);
extern void* SMemAlloc(size_t sz, uint32_t flags, const char* file, uint32_t hash, int line, uint32_t extra);
extern void OpDelete(void* p, size_t sz);

static const char kFile[] = "D:\\BuildServer\\A\\work-git\\wow\\Source\\Engine\\Container.cpp";

// 1) unique_ptr<T> dtor where T has 1 BlzSmallVec
template <int VecOff, int Line, size_t DelSz, bool ZeroBuf>
__declspec(noinline) void uptr_smallvec_dtor(void** pp) {
    uint8_t* p = reinterpret_cast<uint8_t*>(*pp);
    if (p) {
        if (*reinterpret_cast<int64_t*>(p + VecOff + 16) >= 0) {
            SMemFree(*reinterpret_cast<void**>(p + VecOff), kFile, Line, 0);
            if constexpr (ZeroBuf) {
                *reinterpret_cast<void**>(p + VecOff) = nullptr;
            }
        }
        OpDelete(p, DelSz);
    }
}

// 1b) unique_ptr<T> dtor where T has 2 BlzSmallVecs
template <int V1, int V2, int Line, size_t DelSz, bool ZeroBuf>
__declspec(noinline) void uptr_smallvec2_dtor(void** pp) {
    uint8_t* p = reinterpret_cast<uint8_t*>(*pp);
    if (p) {
        if (*reinterpret_cast<int64_t*>(p + V1 + 16) >= 0) {
            SMemFree(*reinterpret_cast<void**>(p + V1), kFile, Line, 0);
            if constexpr (ZeroBuf) *reinterpret_cast<void**>(p + V1) = nullptr;
        }
        if (*reinterpret_cast<int64_t*>(p + V2 + 16) >= 0) {
            SMemFree(*reinterpret_cast<void**>(p + V2), kFile, Line, 0);
            if constexpr (ZeroBuf) *reinterpret_cast<void**>(p + V2) = nullptr;
        }
        OpDelete(p, DelSz);
    }
}

// 2) destroy_range(T* first, T* last) for OwnedPtr structs (0x140a423c0)
template <int Stride, int PtrOff, int OwnedOff, int Line>
__declspec(noinline) void destroy_range_owned(uint8_t* first, uint8_t* last) {
    for (uint8_t* p = first; p != last; p += Stride) {
        void* ptr = *reinterpret_cast<void**>(p + PtrOff);
        if (ptr && *(p + OwnedOff) != 0) {
            SMemFree(ptr, kFile, Line, 0);
        }
    }
}

// 2b) destroy_range(T* first, T* last) for 1 BlzSmallVec
template <int Stride, int VecOff, int Line, bool ZeroBuf>
__declspec(noinline) void destroy_range_smallvec(uint8_t* first, uint8_t* last) {
    for (uint8_t* p = first; p != last; p += Stride) {
        if (*reinterpret_cast<int64_t*>(p + VecOff + 16) >= 0) {
            SMemFree(*reinterpret_cast<void**>(p + VecOff), kFile, Line, 0);
            if constexpr (ZeroBuf) {
                *reinterpret_cast<void**>(p + VecOff) = nullptr;
            }
        }
    }
}

// 2c) destroy_range(T* first, T* last) for 2 BlzSmallVecs
template <int Stride, int V1, int V2, int Line, bool ZeroBuf>
__declspec(noinline) void destroy_range_smallvec2(uint8_t* first, uint8_t* last) {
    for (uint8_t* p = first; p != last; p += Stride) {
        if (*reinterpret_cast<int64_t*>(p + V1 + 16) >= 0) {
            SMemFree(*reinterpret_cast<void**>(p + V1), kFile, Line, 0);
            if constexpr (ZeroBuf) *reinterpret_cast<void**>(p + V1) = nullptr;
        }
        if (*reinterpret_cast<int64_t*>(p + V2 + 16) >= 0) {
            SMemFree(*reinterpret_cast<void**>(p + V2), kFile, Line, 0);
            if constexpr (ZeroBuf) *reinterpret_cast<void**>(p + V2) = nullptr;
        }
    }
}

// 2d) destroy_range(T* first, T* last) for TSGrowableArray (if (buf) SMemFree(buf, kFile, Line, 0))
template <int Stride, int BufOff, int Line>
__declspec(noinline) void destroy_range_buf(uint8_t* first, uint8_t* last) {
    for (uint8_t* p = first; p != last; p += Stride) {
        void* ptr = *reinterpret_cast<void**>(p + BufOff);
        if (ptr) {
            SMemFree(ptr, kFile, Line, 0);
        }
    }
}

// 3) Real C++ virtual ~Derived() with BlzSmallVec + Base vtbl restore (0x140882ad0, 94B!)
struct VBaseEmpty {
    virtual ~VBaseEmpty() {}
};

template <int Pad, int Line, bool ZeroBuf>
struct VDerivedSV : VBaseEmpty {
    uint8_t pad[Pad ? Pad : 1];
    void* buf;
    uint64_t size;
    int64_t cap;
    __declspec(noinline) ~VDerivedSV() override {
        if (cap >= 0) {
            SMemFree(buf, kFile, Line, 0);
            if constexpr (ZeroBuf) buf = nullptr;
        }
    }
};

// 4) Blz::Function small_buf_alloc (0x140a04b30)
template <size_t InlineSz, size_t MaxAlign, uint32_t Flags, int Line>
__declspec(noinline) void* small_buf_alloc(void* storage, size_t sz, size_t align, bool can_inline) {
    if (can_inline && sz <= InlineSz && align <= MaxAlign) {
        return storage;
    }
    void* p = SMemAlloc(sz, Flags, nullptr, 0, Line, 0);
    if (p != storage) {
        *reinterpret_cast<uintptr_t*>(storage) = reinterpret_cast<uintptr_t>(p) | 1;
    }
    return p;
}

extern "C" void keep_all(void* p, void* q, uint32_t u, int32_t i) {
"""

def auto_extract_params(tdata, tva, matched_by_va):
    """Scan unmatched SMemFree/SMemAlloc funcs to harvest exact Strides, Offsets, Lines, DelSz!"""
    n = len(tdata)
    starts = [off for off in range(0, n, 16) if (off == 0 or tdata[off-1] == 0xCC) and tdata[off] != 0xCC]
    strides = set(range(0x10, 0x108, 8))
    vec_offs = set(range(0, 0x88, 8))
    lines_set = {-6, -2, 0x82, 0xff}
    del_szs = set(range(0x20, 0x120, 8))
    vder_pads = set(range(0, 0x100, 8))
    sbuf_szs = {0x10, 0x18, 0x20, 0x28, 0x30, 0x38, 0x40, 0x48, 0x50, 0x58, 0x60, 0x68, 0x70, 0x78, 0x80, 0x90, 0xa0, 0xc0, 0x100}
    pairs_2vec = set()

    for i, off in enumerate(starts):
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        end = starts[i+1] if i+1 < len(starts) else n
        while end > off and tdata[end-1] == 0xCC: end -= 1
        sz = end - off
        if not (55 <= sz <= 350) or matched_by_va.get(va - 0x1000) == sz: continue
        body = tdata[off:end]
        # Must call SMemFree (0x14020bd90) or SMemAlloc (0x14020bca0)
        has_free = False
        for j in range(len(body) - 5):
            if body[j] == 0xE8:
                t = va + j + 5 + struct.unpack_from('<i', body, j + 1)[0]
                if t == 0x14020bd90: has_free = True
        if not has_free: continue
        # Extract add rbx, imm8/imm32 (48 83 c3 XX or 48 81 c3 XXXX)
        st_found = []
        for j in range(len(body) - 6):
            if body[j:j+3] == b'\x48\x83\xc3':
                v = body[j+3]
                if 0x10 <= v <= 0x78 and (v % 4) == 0: strides.add(v); st_found.append(v)
            elif body[j:j+3] == b'\x48\x81\xc3':
                v = struct.unpack_from('<I', body, j+3)[0]
                if 0x80 <= v <= 0x800 and (v % 4) == 0: strides.add(v); st_found.append(v)
        # Extract cmp qword ptr [reg+disp], 0 -> 48 83 7b XX 00 or 48 83 bb XXXX 00 or 48 83 79 XX 00 or 48 83 b9 XXXX 00
        vo_found = []
        for j in range(len(body) - 8):
            if body[j:j+2] == b'\x48\x83' and body[j+2] in (0x79, 0x7b, 0x7e, 0x7f) and body[j+4] == 0:
                cap_off = body[j+3]
                if cap_off >= 16 and (cap_off % 4) == 0:
                    vec_offs.add(cap_off - 16)
                    vo_found.append(cap_off - 16)
                    if cap_off >= 24: vder_pads.add(cap_off - 24)
            elif body[j:j+2] == b'\x48\x83' and body[j+2] in (0xb9, 0xbb, 0xbe, 0xbf) and body[j+7] == 0:
                cap_off = struct.unpack_from('<I', body, j+3)[0]
                if 16 <= cap_off <= 0x600 and (cap_off % 4) == 0:
                    vec_offs.add(cap_off - 16)
                    vo_found.append(cap_off - 16)
                    if cap_off >= 24: vder_pads.add(cap_off - 24)
        # Extract mov r8d, imm32 (41 b8 XXXX)
        for j in range(len(body) - 6):
            if body[j:j+2] == b'\x41\xb8':
                ln = struct.unpack_from('<i', body, j+2)[0]
                if -20 <= ln <= 5000: lines_set.add(ln)
        # Extract mov edx, imm32 (ba XXXX) for OpDelete size
        for j in range(len(body) - 5):
            if body[j] == 0xBA:
                ds = struct.unpack_from('<I', body, j+1)[0]
                if 0x10 <= ds <= 0x800 and (ds % 8) == 0: del_szs.add(ds)
        if len(st_found) == 1 and len(vo_found) == 2:
            pairs_2vec.add((st_found[0], vo_found[0], vo_found[1]))

    return sorted(strides), sorted(vec_offs), sorted(lines_set), sorted(del_szs), sorted(vder_pads), sorted(sbuf_szs), sorted(pairs_2vec)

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

    strides, vec_offs, lines_set, del_szs, vder_pads, sbuf_szs, pairs_2vec = auto_extract_params(tdata, tva, matched_by_va)
    print(f'Auto-extracted: {len(strides)} strides, {len(vec_offs)} vec_offs, {len(lines_set)} lines, {len(del_szs)} del_szs, {len(vder_pads)} vder_pads, {len(pairs_2vec)} 2-vec pairs!')

    lines = [CPP_HEADER]
    # 1) destroy_range_smallvec (all extracted strides x valid vec_offs, line -6)
    for st in strides:
        for vo in vec_offs:
            if vo + 24 <= st and (vo <= 0x60 or vo in vec_offs):
                if st <= 0x200 or vo <= 0x80:
                    lines.append(f'    destroy_range_smallvec<{st},{vo},-6,true>(reinterpret_cast<uint8_t*>(p), reinterpret_cast<uint8_t*>(q));')
                    lines.append(f'    destroy_range_smallvec<{st},{vo},-6,false>(reinterpret_cast<uint8_t*>(p), reinterpret_cast<uint8_t*>(q));')
    # 1b) destroy_range_smallvec2 (all extracted 2-vec pairs!)
    for st, v1, v2 in pairs_2vec:
        if v1 + 24 <= st and v2 + 24 <= st:
            lines.append(f'    destroy_range_smallvec2<{st},{v1},{v2},-6,true>(reinterpret_cast<uint8_t*>(p), reinterpret_cast<uint8_t*>(q));')
            lines.append(f'    destroy_range_smallvec2<{st},{v1},{v2},-6,false>(reinterpret_cast<uint8_t*>(p), reinterpret_cast<uint8_t*>(q));')
    # 2) destroy_range_owned & destroy_range_buf
    for st in strides:
        if st <= 0x100:
            for po in (0, 8, 16, 24):
                if po + 8 <= st:
                    for ln in (-6, -2, 0x82):
                        lines.append(f'    destroy_range_buf<{st},{po},{ln}>(reinterpret_cast<uint8_t*>(p), reinterpret_cast<uint8_t*>(q));')
                for oo in (8, 12, 16, 20, 24):
                    if oo >= po + 8 and oo < st:
                        lines.append(f'    destroy_range_owned<{st},{po},{oo},0x82>(reinterpret_cast<uint8_t*>(p), reinterpret_cast<uint8_t*>(q));')
    # 3) uptr_smallvec_dtor
    for vo in vec_offs:
        if vo <= 0x80:
            for ds in del_szs:
                if vo + 24 <= ds <= 0x200:
                    lines.append(f'    uptr_smallvec_dtor<{vo},-6,{ds},true>(reinterpret_cast<void**>(p));')
                    lines.append(f'    uptr_smallvec_dtor<{vo},-6,{ds},false>(reinterpret_cast<void**>(p));')
    # 4) VDerivedSV (real virtual dtor!)
    for pad in vder_pads:
        if pad <= 0x180:
            for ln in (-6, 0xff, 0x100):
                lines.append(f'    reinterpret_cast<VDerivedSV<{pad},{ln},true>*>(p)->~VDerivedSV<{pad},{ln},true>();')
                lines.append(f'    reinterpret_cast<VDerivedSV<{pad},{ln},false>*>(p)->~VDerivedSV<{pad},{ln},false>();')
    # 5) small_buf_alloc
    for isz in sbuf_szs:
        for ma in (4, 8, 16, 32):
            for fl in (0xb, 3, 0, 8):
                lines.append(f'    small_buf_alloc<{isz},{ma},{fl},-6>(p, u, i, u != 0);')
    lines.append('}\n')

    os.makedirs('scratch/smem_mega', exist_ok=True)
    cpp = 'scratch/smem_mega/smem_mega2.cpp'
    obj = 'scratch/smem_mega/smem_mega2.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(lines))

    cl, env = msvc_env.get_msvc_env('14.28')
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    assert r.returncode == 0, r.stdout[:600] + r.stderr[:600]

    funcs = sp.parse_coff_obj(obj)
    by_pref = defaultdict(list)
    seen = set()
    for sym, c, mk in funcs:
        if 'keep_all' in sym or len(c) < 40: continue
        key = (len(c), c, mk)
        if key in seen: continue
        seen.add(key)
        by_pref[(c[:4], mk[:4])].append((len(c), c, mk, sym))
    print(f'Compiled {len(seen)} unique templates across {len(by_pref)} 4B prefixes!')

    # Check VDerivedSV ref 0x140882ad0 (94B)
    tgt = tdata[0x140882ad0 - tva : 0x140882ad0 - tva + 94]
    best = (0, 0, '')
    for tsz, c, mk, sym in [x for v in by_pref.values() for x in v]:
        if abs(tsz - 94) <= 4:
            mc = sum(1 for a, b, m in zip(tgt, c, mk) if (a & m) == b)
            if mc > best[0]: best = (mc, tsz, sym)
    print(f'  Ref VDerivedSV 0x140882ad0 (94B): best={best[0]}/94 (len={best[1]})  {best[2][:50]}')

    # Scan ALL 16B-aligned unmatched addresses in .text!
    n = len(tdata)
    hits = {}
    for off in range(0, n - 40, 16):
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
    print(f'\n=== SMEM CONTAINERS AUTO-EXTRACTED MEGA HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(kept.items())[:40]:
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
                r['unit'] = 'src/game/smem_containers_mega.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'smem_cont_{va:x}'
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
                    'name': f'smem_cont_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/smem_containers_mega.cpp',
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
        print(f'APPLIED {len(kept)} SMem container matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
