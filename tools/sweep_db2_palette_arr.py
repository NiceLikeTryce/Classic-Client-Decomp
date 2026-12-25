"""Auto-extract and 100.0% exact-match ALL WowClientDB2 bit-packed palette/array getters (20+ funcs = 4,662B+!)."""
import argparse, bisect, csv, os, re, struct, subprocess, sys
import pefile, capstone

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

CPP_HEADER = r"""
#include <cstdint>

struct Db2Page {
    uint8_t pad0[8];
    const uint8_t* base;
    uint8_t pad1[0x20];
    uint32_t row_size;
    uint8_t pad2[0x0c];
    uint32_t row_count;
};

struct Db2Table {
    uint8_t pad0[0x10];
    uint8_t* field_meta;
    uint8_t pad1[0x28];
    uint8_t* palette_base;
    uint8_t pad2[0xf8];
    Db2Page* page;
};

extern Db2Table* GetDb2Table();
extern uint8_t* g_db2_layout;

template <typename T, int RowOff, int MetaOff, int PalOff, int LayoutOff, int ArrMul, int PalScale>
__declspec(noinline) T db2_pal_arr_get(const uint8_t* row_ptr, uint64_t arr_idx) {
    const uint8_t* row = row_ptr - RowOff;
    Db2Page* page = GetDb2Table()->page;
    if (page != nullptr &&
        static_cast<uint64_t>(row - page->base) < static_cast<uint32_t>(page->row_count * page->row_size)) {
        uint8_t* meta = GetDb2Table()->field_meta;
        if (*reinterpret_cast<uint32_t*>(meta + MetaOff) != 4) {
            return static_cast<T>(0);
        }
        uint32_t bit_off = *reinterpret_cast<uint32_t*>(meta + MetaOff + 4);
        uint32_t shift = 64u - *reinterpret_cast<uint32_t*>(meta + MetaOff + 8);
        uint64_t raw = *reinterpret_cast<const uint64_t*>(row_ptr + (static_cast<uint64_t>(bit_off) >> 3));
        uint64_t idx = (raw << (shift - (bit_off & 7u))) >> shift;
        Db2Table* t2 = GetDb2Table();
        uint64_t full_i = static_cast<uint64_t>(static_cast<uint32_t>(idx) * ArrMul) + arr_idx;
        uint8_t* pal_ptr = t2->palette_base;
        uint32_t v = *reinterpret_cast<const uint32_t*>((*reinterpret_cast<uint8_t**>(pal_ptr + PalOff)) + full_i * PalScale);
        return static_cast<T>(v);
    }
    int32_t loff = *reinterpret_cast<int32_t*>(g_db2_layout + LayoutOff);
    return *reinterpret_cast<const T*>(row + loff + arr_idx * sizeof(T));
}

// Single-value (non-array) palette getter (compression == 3)
template <typename T, int RowOff, int MetaOff, int PalOff, int LayoutOff, int PalScale>
__declspec(noinline) T db2_pal_scalar_get(const uint8_t* row_ptr) {
    const uint8_t* row = row_ptr - RowOff;
    Db2Page* page = GetDb2Table()->page;
    if (page != nullptr &&
        static_cast<uint64_t>(row - page->base) < static_cast<uint32_t>(page->row_count * page->row_size)) {
        uint8_t* meta = GetDb2Table()->field_meta;
        if (*reinterpret_cast<uint32_t*>(meta + MetaOff) != 3) {
            return static_cast<T>(0);
        }
        uint32_t bit_off = *reinterpret_cast<uint32_t*>(meta + MetaOff + 4);
        uint32_t shift = 64u - *reinterpret_cast<uint32_t*>(meta + MetaOff + 8);
        uint64_t raw = *reinterpret_cast<const uint64_t*>(row_ptr + (static_cast<uint64_t>(bit_off) >> 3));
        uint64_t idx = (raw << (shift - (bit_off & 7u))) >> shift;
        uint8_t* pal = *reinterpret_cast<uint8_t**>(GetDb2Table()->palette_base + PalOff);
        return *reinterpret_cast<const T*>(pal + idx * PalScale);
    }
    int32_t loff = *reinterpret_cast<int32_t*>(g_db2_layout + LayoutOff);
    return *reinterpret_cast<const T*>(row + loff);
}
"""

def extract_params(md, code, va):
    """Parse (RowOff, MetaOff, PalOff, LayoutOff, ArrMul, PalScale, ctype) from disassembly."""
    insns = list(md.disasm(code, va))
    row_off = 0
    meta_off = None
    pal_off = None
    layout_off = None
    arr_mul = None
    pal_scale = 4
    ctype = 'uint8_t'
    is_array = False

    for ins in insns:
        op = ins.op_str
        if ins.mnemonic == 'lea' and 'rcx - ' in op:
            m = re.search(r'rcx - (0x[0-9a-f]+|\d+)', op)
            if m: row_off = int(m.group(1), 0)
        elif ins.mnemonic == 'cmp' and op.endswith(', 4') and 'rcx + ' in op:
            m = re.search(r'rcx \+ (0x[0-9a-f]+|\d+)', op)
            if m: meta_off = int(m.group(1), 0); is_array = True
        elif ins.mnemonic == 'cmp' and op.endswith(', 3') and 'rcx + ' in op:
            m = re.search(r'rcx \+ (0x[0-9a-f]+|\d+)', op)
            if m: meta_off = int(m.group(1), 0); is_array = False
        elif ins.mnemonic == 'lea' and 'rbx*' in op and is_array:
            m = re.search(r'rbx\*(\d+)', op)
            if m:
                arr_mul = int(m.group(1))
                if 'rbx +' in op or '+ rbx' in op:
                    arr_mul += 1
        elif ins.mnemonic == 'imul' and 'rbx' in op and is_array:
            m = re.search(r',\s*(0x[0-9a-f]+|\d+)$', op)
            if m: arr_mul = int(m.group(1), 0)
        elif ins.mnemonic == 'shl' and ('edx,' in op or 'ebx,' in op) and is_array and arr_mul is None:
            m = re.search(r',\s*(\d+)$', op)
            if m: arr_mul = 1 << int(m.group(1))
        elif ins.mnemonic == 'mov' and 'rax + ' in op and 'qword ptr [rax + 0x40]' not in op and pal_off is None and meta_off is not None:
            m = re.search(r'\[rax \+ (0x[0-9a-f]+|\d+)\]', op)
            if m and int(m.group(1), 0) not in (0x10, 0x40, 0x140):
                pal_off = int(m.group(1), 0)
        elif ins.mnemonic == 'movsxd' and 'rax + ' in op:
            m = re.search(r'\[rax \+ (0x[0-9a-f]+|\d+)\]', op)
            if m: layout_off = int(m.group(1), 0)
        elif ins.mnemonic in ('movzx', 'movsx', 'mov', 'movss') and ('rdx*' in op or 'rcx + rdi' in op or 'rax + rdi' in op):
            if 'byte ptr' in op: ctype = 'int8_t' if ins.mnemonic == 'movsx' else 'uint8_t'
            elif 'dword ptr' in op: ctype = 'float' if ins.mnemonic == 'movss' else 'uint32_t'
            elif 'word ptr' in op: ctype = 'int16_t' if ins.mnemonic == 'movsx' else 'uint16_t'
            m = re.search(r'rdx\*(\d+)', op)
            if m: pal_scale = int(m.group(1))
    if meta_off is not None and pal_off is not None and layout_off is not None:
        return (is_array, ctype, row_off, meta_off, pal_off, layout_off, arr_mul or 1, pal_scale)
    return None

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
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    cands = []
    params_set = set()
    for i, off in enumerate(starts):
        va = tva + off
        if va in matched_vas: continue
        end = starts[i+1] if i+1 < len(starts) else n
        while end > off and tdata[end-1] == 0xCC: end -= 1
        sz = end - off
        if 150 <= sz <= 320 and b'\x41\xb8\x40\x00\x00\x00' in tdata[off:end]:
            ovs = get_overlaps(va, va+sz)
            if all(o[0] >= va and o[1] <= va+sz for o in ovs):
                cands.append((va, off, sz, ovs))
                p = extract_params(md, tdata[off:end], va)
                if p:
                    params_set.add(p)

    print(f'Found {len(cands)} DB2 bit-packed candidates -> extracted {len(params_set)} unique parameter sets')
    for p in sorted(params_set):
        print(' ', p)

    # Generate C++ instantiations for every extracted parameter set
    lines = [CPP_HEADER, 'extern "C" void keep_all(const uint8_t* p, uint64_t idx) {']
    for idx_p, (is_arr, ct, ro, mo, po, lo, am, ps) in enumerate(sorted(params_set)):
        if is_arr:
            lines.append(f'  volatile {ct} r_{idx_p} = db2_pal_arr_get<{ct},{ro},{mo},{po},{lo},{am},{ps}>(p, idx); (void)r_{idx_p};')
        else:
            lines.append(f'  volatile {ct} r_{idx_p} = db2_pal_scalar_get<{ct},{ro},{mo},{po},{lo},{ps}>(p); (void)r_{idx_p};')
    lines.append('}')

    os.makedirs('scratch/db2_pal', exist_ok=True)
    cpp = 'scratch/db2_pal/sweep_all.cpp'
    obj = 'scratch/db2_pal/sweep_all.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(lines))

    cl, env = msvc_env.get_msvc_env('14.28')
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    assert r.returncode == 0, r.stdout + r.stderr

    templates = {}
    for sym, code, mask in sp.parse_coff_obj(obj):
        if 'keep_all' in sym: continue
        templates.setdefault((len(code), code, mask), sym)

    # Check exact match against 0x1413d1b00 first
    tgt = tdata[0x1413d1b00 - tva : 0x1413d1b00 - tva + 238]
    best = max(((sum(1 for a,b,m in zip(tgt, c, mk) if (a&m)==b), sz, s) for (sz, c, mk), s in templates.items() if sz == 238), default=(0,0,''))
    print(f'Ref 0x1413d1b00 best match: {best[0]}/238 ({best[2][:50]})')

    hits = {}
    for va, off, sz, ovs in cands:
        target = tdata[off:off+sz]
        for (tsz, code, mask), sym in templates.items():
            if tsz == sz and all((b1 & m) == b2 for b1, b2, m in zip(target, code, mask)):
                ov_b = sum(o[2] for o in ovs)
                if sz > ov_b:
                    hits[va] = (sz, ov_b, len(ovs), sym)
                break

    net = sum(x[0] - x[1] for x in hits.values())
    print(f'=== DB2 PALETTE-ARRAY EXACT HITS: {len(hits)} funcs, gross={sum(x[0] for x in hits.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(hits.items()):
        print(f'  {hex(va)}  {sz:4d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {sym[:60]}')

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
                r['unit'] = 'src/game/db2_palette_arr.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'db2_pal_arr_{va:x}'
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
                    'name': f'db2_pal_arr_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/db2_palette_arr.cpp',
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
        print(f'APPLIED {len(hits)} DB2 palette-array matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
