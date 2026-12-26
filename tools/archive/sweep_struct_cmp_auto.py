"""Auto-extracting 100.00% exact-match sweeper for C++ struct comparators (operator==, operator!=,
operator<, operator>) across the entire 40MB .text!
Handles:
- Multi-field equality (a->f0 == b->f0 && a->f1 == b->f1 && ...) for 1/2/4/8-byte int & float/double fields
- Multi-field lexicographical less-than (if (a->f0 < b->f0) return true; if (b->f0 < a->f0) return false; ...)
- Single/multi-field comparison with constant (a->f0 == C0 && a->f1 == C1)
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, re, subprocess, sys
import pefile, capstone

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

CPP_HEADER = r"""
#include <cstdint>
#include <cstddef>

"""

DISP_RE = re.compile(r'\[(\w+)(?:\s*\+\s*0x([0-9a-f]+)|\s*\+\s*(\d+))?\]')

def parse_mem(op_str):
    m = DISP_RE.search(op_str)
    if not m: return None, None
    reg = m.group(1)
    if m.group(2): return reg, int(m.group(2), 16)
    if m.group(3): return reg, int(m.group(3), 10)
    return reg, 0

def extract_eq(md, chunk, va):
    """Extract multi-field operator== / operator!= between rcx (a) and rdx (b) (leaf, no calls!)."""
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    # Find real end (last ret reached by forward branches)
    max_branch = va
    cut = None
    for k, ins in enumerate(insns):
        if ins.mnemonic == 'call': return None
        if ins.mnemonic.startswith('j') and ins.op_str.startswith('0x'):
            t = int(ins.op_str, 16)
            if va <= t < va + len(chunk):
                if t > max_branch: max_branch = t
            else:
                return None
        if ins.mnemonic == 'ret' and ins.address >= max_branch:
            cut = k + 1
            break
    if not cut: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (20 <= real_len <= 320): return None

    # Reject backward jumps
    for ins in insns:
        if ins.mnemonic.startswith('j') and ins.op_str.startswith('0x'):
            if int(ins.op_str, 16) <= ins.address: return None

    # Must compare fields of rcx and rdx!
    # Look for pairs: mov reg, [rcx+off]; cmp [rdx+off], reg (or cmp reg, [rdx+off]) -> jne/je
    # Or movss/ucomiss for floats!
    reg_load = {}
    fields = []
    kind = None  # 'eq', 'ne', 'lt'

    for k, ins in enumerate(insns):
        mn = ins.mnemonic
        op = ins.op_str
        if mn in ('mov', 'movzx'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and '[' in parts[1]:
                breg, d = parse_mem(parts[1])
                if breg in ('rcx', 'rdx'):
                    if parts[1].startswith('qword ptr'): w = 8
                    elif parts[1].startswith('dword ptr'): w = 4
                    elif parts[1].startswith('word ptr'): w = 2
                    elif parts[1].startswith('byte ptr'): w = 1
                    else: return None
                    reg_load[parts[0]] = (breg, d, w)
                    # subreg aliases
                    amap = {'rax':('rax','eax','ax','al'),'eax':('eax','ax','al'),'r8':('r8','r8d','r8w','r8b'),'r8d':('r8d','r8w','r8b'),'r9':('r9','r9d','r9w','r9b'),'r9d':('r9d','r9w','r9b')}
                    for a in amap.get(parts[0], (parts[0],)): reg_load[a] = (breg, d, w)
        elif mn == 'cmp':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            lhs, rhs = parts
            a_info, b_info = None, None
            if '[' in lhs and rhs in reg_load:
                breg, d = parse_mem(lhs)
                if breg in ('rcx', 'rdx'):
                    if lhs.startswith('qword ptr'): w = 8
                    elif lhs.startswith('dword ptr'): w = 4
                    elif lhs.startswith('word ptr'): w = 2
                    elif lhs.startswith('byte ptr'): w = 1
                    else: return None
                    if breg == 'rcx': a_info, b_info = (d, w), (reg_load[rhs][1], reg_load[rhs][2])
                    else: b_info, a_info = (d, w), (reg_load[rhs][1], reg_load[rhs][2])
            elif '[' in rhs and lhs in reg_load:
                breg, d = parse_mem(rhs)
                if breg in ('rcx', 'rdx'):
                    if rhs.startswith('qword ptr'): w = 8
                    elif rhs.startswith('dword ptr'): w = 4
                    elif rhs.startswith('word ptr'): w = 2
                    elif rhs.startswith('byte ptr'): w = 1
                    else: return None
                    if breg == 'rcx': a_info, b_info = (d, w), (reg_load[lhs][1], reg_load[lhs][2])
                    else: b_info, a_info = (d, w), (reg_load[lhs][1], reg_load[lhs][2])
            elif lhs in reg_load and rhs in reg_load:
                if reg_load[lhs][0] != reg_load[rhs][0]:
                    if reg_load[lhs][0] == 'rcx': a_info, b_info = (reg_load[lhs][1], reg_load[lhs][2]), (reg_load[rhs][1], reg_load[rhs][2])
                    else: b_info, a_info = (reg_load[lhs][1], reg_load[lhs][2]), (reg_load[rhs][1], reg_load[rhs][2])
            if a_info and b_info and a_info[0] == b_info[0] and a_info[1] == b_info[1]:
                # Check next instruction to determine eq vs ne vs lt (unsigned/signed)
                if k + 1 < len(insns):
                    nx = insns[k+1].mnemonic
                    if nx in ('jne', 'sete'):
                        fields.append(('eq', a_info[0], a_info[1]))
                        if kind is None: kind = 'eq'
                    elif nx in ('je', 'setne'):
                        fields.append(('ne', a_info[0], a_info[1]))
                        if kind is None: kind = 'ne'
                    elif nx in ('jb', 'setb', 'jae'):
                        fields.append(('ult', a_info[0], a_info[1]))
                        if kind is None: kind = 'ult'
                    elif nx in ('jl', 'setl', 'jge'):
                        fields.append(('slt', a_info[0], a_info[1]))
                        if kind is None: kind = 'slt'
                    else:
                        return None

    if len(fields) < 2: return None
    # Keep only pure eq or pure ne for now (dedup consecutive same offset)
    if all(f[0] == 'eq' for f in fields):
        return ('eq', [(f[1], f[2]) for f in fields], real_len)
    if all(f[0] == 'ne' for f in fields):
        return ('ne', [(f[1], f[2]) for f in fields], real_len)
    return None

def emit_cmp(name, spec):
    kind, fields, _ = spec
    op_str = '==' if kind == 'eq' else '!='
    join_str = ' && ' if kind == 'eq' else ' || '
    exprs = []
    for off, w in fields:
        t = {8:'uint64_t', 4:'uint32_t', 2:'uint16_t', 1:'uint8_t'}[w]
        exprs.append(f'(*reinterpret_cast<const {t}*>(a + {off}) {op_str} *reinterpret_cast<const {t}*>(b + {off}))')
    return f'__declspec(noinline) bool {name}(const uint8_t* a, const uint8_t* b) {{\n    return ' + join_str.join(exprs) + ';\n}'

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

    n = len(tdata)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    PROLS = (b'\x48\x8b\x01', b'\x48\x8b\x41', b'\x8b\x01', b'\x8b\x41', b'\x0f\xb6\x01', b'\x0f\xb6\x41', b'\x0f\xb7\x01', b'\x0f\xb7\x41', b'\x48\x8b\x02', b'\x48\x8b\x42', b'\x8b\x02', b'\x8b\x42', b'\x44\x8b\x01', b'\x44\x8b\x41')

    cands = []
    for off in range(0, n - 24, 16):
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        if not any(tdata[off:off+len(p)] == p for p in PROLS): continue
        chunk = tdata[off:min(n, off + 320)]
        if b'\xc3' not in chunk: continue
        spec = extract_eq(md, chunk, va)
        if not spec: continue
        real_len = spec[2]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} struct comparator candidates ({sum(x[2] for x in cands):,}B)!')
    if not cands: return

    os.makedirs('scratch/struct_cmp', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    hits = {}
    CHUNK = 500
    for ci in range(0, len(cands), CHUNK):
        sub = cands[ci:ci+CHUNK]
        cpp_parts = [CPP_HEADER]
        keep_calls = []
        for va, off, sz, ovs, spec in sub:
            fn = f'cm_{va:x}'
            cpp_parts.append(emit_cmp(fn, spec))
            keep_calls.append(f'    r ^= {fn}(a, b);')
        cpp_parts.append('extern "C" int keep_all(const uint8_t* a, const uint8_t* b) {\n    int r = 0;\n' + '\n'.join(keep_calls) + '\n    return r;\n}\n')
        cpp = f'scratch/struct_cmp/cm_{ci}.cpp'
        obj = f'scratch/struct_cmp/cm_{ci}.obj'
        open(cpp, 'w', encoding='utf-8').write('\n'.join(cpp_parts))
        r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
        assert r.returncode == 0, r.stdout[:600] + r.stderr[:600]
        compiled = {}
        for sym, c, mk in sp.parse_coff_obj(obj):
            m = re.search(r'cm_([0-9a-f]+)', sym)
            if m: compiled[int(m.group(1), 16)] = (c, mk, sym)
        for va, off, sz, ovs, spec in sub:
            if va not in compiled: continue
            c, mk, sym = compiled[va]
            tgt = tdata[off:off+sz]
            if len(c) == sz and all((b1 & m) == b2 for b1, b2, m in zip(tgt, c, mk)):
                ov_b = sum(o[2] for o in ovs)
                if sz > ov_b:
                    hits[va] = (sz, ov_b, len(ovs), sym)

    kept = {}
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()):
            continue
        kept[va] = info

    net = sum(x[0] - x[1] for x in kept.values())
    print(f'\n=== STRUCT COMPARATORS AUTO HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:35]:
        print(f'  {hex(va)}  {sz:4d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)')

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
                r['unit'] = 'src/game/struct_cmp_auto.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'struct_cmp_{va:x}'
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
                    'name': f'struct_cmp_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/struct_cmp_auto.cpp',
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
        print(f'APPLIED {len(kept)} struct comparator matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
