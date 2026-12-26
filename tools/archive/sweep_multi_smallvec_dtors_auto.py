"""Auto-extracting 100.00% exact-match sweeper for multi-BlzSmallVec / TSGrowableArray / RawPtr
struct destructors across the entire 40MB .text (93 funcs = 33,047B!).
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, re, struct, subprocess, sys
import pefile, capstone

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

CPP_HEADER = r"""
#include <cstdint>
#include <cstddef>

extern void SMemFree(void* p, const char* file, int line, uint32_t flags);
extern void OpDelete(void* p, size_t sz);
extern void TailDtor(void* self);
extern void* g_vtbl;
extern void* g_vtbl_base;
static const char kFile[] = "D:\\BuildServer\\A\\work-git\\wow\\Source\\Engine\\Container.cpp";

"""

DISP_RE = re.compile(r'\[(?:rcx|rbx|rdi|rsi|rbp|r12|r13|r14|r15)(?:\s*\+\s*0x([0-9a-f]+)|\s*\+\s*(\d+))?\]')

def parse_disp(op_str):
    m = DISP_RE.search(op_str)
    if not m: return None
    if m.group(1): return int(m.group(1), 16)
    if m.group(2): return int(m.group(2), 10)
    return 0

def extract_ops(md, body, va):
    """Extract ordered list of ('sv'|'ptr', buf_off, cap_off, line, zero_buf) + optional tail_jmp/del_sz/has_vtbl."""
    insns = list(md.disasm(body, va))
    # Truncate insns at the real function end (first ret not jumped over by an earlier branch)
    max_branch = va
    cut = len(insns)
    for k, ins in enumerate(insns):
        if ins.mnemonic.startswith('j') and ins.op_str.startswith('0x'):
            t = int(ins.op_str, 16)
            if va <= t < va + len(body) and t > max_branch:
                max_branch = t
        if ins.mnemonic == 'ret' and ins.address >= max_branch:
            cut = k + 1
            break
    insns = insns[:cut]
    if not insns: return None
    real_len = (insns[-1].address + insns[-1].size) - va
    ops = []
    has_vtbl = False
    has_end_vtbl = False
    tail_jmp = False
    del_sz = None
    del_cond = False

    # Check vtbl write at start: lea rax, [rip+...]; mov [rcx], rax
    for ins in insns[:8]:
        if ins.mnemonic == 'mov' and ins.op_str.startswith('qword ptr [rcx], r'):
            has_vtbl = True

    # Check end for base vtbl restore, tail jmp or OpDelete
    for k in range(max(0, len(insns)-10), len(insns)):
        ins = insns[k]
        if ins.mnemonic == 'mov' and (ins.op_str.startswith('qword ptr [rbx], r') or ins.op_str.startswith('qword ptr [rcx], r')) and k >= len(insns) - 6:
            has_end_vtbl = True
        if ins.mnemonic == 'jmp' and ins.op_str.startswith('0x'):
            t = int(ins.op_str, 16)
            if not (va <= t < va + len(body)):
                if t == 0x14020ae60:
                    for j in range(max(0, k-5), k):
                        if insns[j].mnemonic == 'mov' and insns[j].op_str.startswith('edx, '):
                            del_sz = int(insns[j].op_str.split(',')[1].strip(), 0)
                elif t != 0x14020bd90:
                    tail_jmp = True
        if ins.mnemonic == 'call' and ins.op_str == '0x14020ae60':
            for j in range(max(0, k-6), k):
                if insns[j].mnemonic == 'mov' and insns[j].op_str.startswith('edx, '):
                    del_sz = int(insns[j].op_str.split(',')[1].strip(), 0)
                if insns[j].mnemonic == 'test' and ('dl, 1' in insns[j].op_str or 'sil, 1' in insns[j].op_str or 'bpl, 1' in insns[j].op_str or 'dil, 1' in insns[j].op_str):
                    del_cond = True

    # Find each call or tail-jmp to SMemFree (0x14020bd90)
    for k, ins in enumerate(insns):
        if ins.mnemonic in ('call', 'jmp') and ins.op_str == '0x14020bd90':
            # Look back up to 10 insns for buf_off, cap_off/test, and line
            buf_off = None
            cap_off = None
            line = -6
            kind = None
            for j in range(k - 1, max(-1, k - 12), -1):
                p = insns[j]
                if p.mnemonic == 'call': break
                if p.mnemonic == 'mov' and p.op_str.startswith('rcx, qword ptr ['):
                    if buf_off is None: buf_off = parse_disp(p.op_str)
                elif p.mnemonic == 'cmp' and p.op_str.startswith('qword ptr ['):
                    if cap_off is None:
                        cap_off = parse_disp(p.op_str)
                        kind = 'sv'
                elif p.mnemonic == 'test' and p.op_str in ('rcx, rcx', 'rax, rax'):
                    if kind is None: kind = 'ptr'
                elif p.mnemonic == 'mov' and p.op_str.startswith('r8d, '):
                    try:
                        v = int(p.op_str.split(',')[1].strip(), 0)
                        if v >= 0x80000000: v -= 0x100000000
                        line = v
                    except ValueError:
                        pass
                elif p.mnemonic == 'lea' and p.op_str.startswith('r8d, ['):
                    m = re.search(r'-\s*(0x[0-9a-f]+|\d+)', p.op_str)
                    if m: line = -int(m.group(1), 0)
                    else:
                        m2 = re.search(r'\+\s*(0x[0-9a-f]+|\d+)', p.op_str)
                        if m2: line = int(m2.group(1), 0)
                elif p.mnemonic == 'xor' and p.op_str == 'r8d, r8d':
                    line = 0
            if buf_off is None: return None
            if kind is None: kind = 'raw'
            # Look ahead 1-3 insns for zeroing buf_off
            zero_buf = False
            zero_cap = False
            for j in range(k + 1, min(len(insns), k + 5)):
                nx = insns[j]
                if nx.mnemonic in ('call', 'cmp', 'test', 'ret', 'jmp'): break
                if nx.mnemonic == 'mov' and nx.op_str.startswith('qword ptr ['):
                    d = parse_disp(nx.op_str)
                    if d == buf_off: zero_buf = True
                    elif cap_off is not None and d == cap_off: zero_cap = True
            ops.append((kind, buf_off, cap_off, line, zero_buf, zero_cap))

    if len(ops) < 1: return None
    return (ops, has_vtbl, has_end_vtbl, tail_jmp, del_sz, del_cond, real_len)

def emit_cpp_func(name, spec):
    ops, has_vtbl, has_end_vtbl, tail_jmp, del_sz, del_cond, _ = spec
    if del_cond and del_sz:
        sig = f'__declspec(noinline) void* {name}(uint8_t* self, uint32_t flags)'
    else:
        sig = f'__declspec(noinline) void {name}(uint8_t* self)'
    out = [sig + ' {']
    if has_vtbl:
        out.append('    *reinterpret_cast<void**>(self) = &g_vtbl;')
    for kind, buf_off, cap_off, line, zero_buf, zero_cap in ops:
        if kind == 'sv' and cap_off is not None:
            out.append(f'    if (*reinterpret_cast<int64_t*>(self + {cap_off}) >= 0) {{')
            out.append(f'        SMemFree(*reinterpret_cast<void**>(self + {buf_off}), kFile, {line}, 0);')
            if zero_buf:
                out.append(f'        *reinterpret_cast<void**>(self + {buf_off}) = nullptr;')
            if zero_cap:
                out.append(f'        *reinterpret_cast<int64_t*>(self + {cap_off}) = 0;')
            out.append('    }')
        elif kind == 'ptr':
            out.append(f'    if (void* p = *reinterpret_cast<void**>(self + {buf_off})) {{')
            out.append(f'        SMemFree(p, kFile, {line}, 0);')
            if zero_buf:
                out.append(f'        *reinterpret_cast<void**>(self + {buf_off}) = nullptr;')
            out.append('    }')
        else:
            out.append(f'    SMemFree(*reinterpret_cast<void**>(self + {buf_off}), kFile, {line}, 0);')
            if zero_buf:
                out.append(f'    *reinterpret_cast<void**>(self + {buf_off}) = nullptr;')
    if has_end_vtbl:
        out.append('    *reinterpret_cast<void**>(self) = &g_vtbl_base;')
    if del_cond and del_sz:
        out.append(f'    if (flags & 1) OpDelete(self, {del_sz});')
        out.append('    return self;')
    elif del_sz:
        out.append(f'    OpDelete(self, {del_sz});')
    elif tail_jmp:
        out.append('    TailDtor(self);')
    out.append('}')
    return '\n'.join(out)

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

    # Scan EVERY 16B-aligned unmatched function starting with standard prologue (push rbx / mov [rsp+8], rbx / sub rsp)
    cands = []
    PROLS = (b'\x40\x53', b'\x48\x89\x5c\x24', b'\x48\x83\xec', b'\x40\x55', b'\x40\x56', b'\x40\x57', b'\x53\x48\x83\xec')
    for off in range(0, n - 48, 16):
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        if not any(tdata[off:off+len(p)] == p for p in PROLS): continue
        chunk = tdata[off:min(n, off + 2500)]
        # Quick check: must have a call or jmp to SMemFree (0x14020bd90) within first 600B
        has_free = False
        for j in range(min(len(chunk) - 5, 600)):
            if chunk[j] in (0xE8, 0xE9) and va + j + 5 + struct.unpack_from('<i', chunk, j + 1)[0] == 0x14020bd90:
                has_free = True
                break
        if not has_free: continue
        spec = extract_ops(md, chunk, va)
        if not spec: continue
        real_len = spec[6]
        if not (32 <= real_len <= 2500) or matched_by_va.get(va - 0x1000) == real_len: continue
        body = chunk[:real_len]
        if b'\xf0\x0f\xc1' in body: continue
        # Check all calls inside real_len are only SMemFree or OpDelete
        calls = [va+j+5+struct.unpack_from('<i', body, j+1)[0] for j in range(len(body)-5) if body[j]==0xE8]
        calls = [t for t in calls if tva <= t < tva+n and (t&0xF)==0]
        if calls and not all(t in (0x14020bd90, 0x14020ae60) for t in calls): continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted specs for {len(cands)} multi-SMemFree destructor candidates ({sum(x[2] for x in cands):,}B)!')

    cpp_parts = [CPP_HEADER]
    keep_calls = []
    for va, off, sz, ovs, spec in cands:
        fn = f'msv_{va:x}'
        cpp_parts.append(emit_cpp_func(fn, spec))
        if spec[5] and spec[4]:
            keep_calls.append(f'    {fn}(p, u);')
        else:
            keep_calls.append(f'    {fn}(p);')
    cpp_parts.append('extern "C" void keep_all(uint8_t* p, uint32_t u) {\n' + '\n'.join(keep_calls) + '\n}\n')

    os.makedirs('scratch/multi_sv', exist_ok=True)
    cpp = 'scratch/multi_sv/multi_sv.cpp'
    obj = 'scratch/multi_sv/multi_sv.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(cpp_parts))

    cl, env = msvc_env.get_msvc_env('14.28')
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    assert r.returncode == 0, r.stdout[:600] + r.stderr[:600]

    compiled = {}
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'msv_([0-9a-f]+)', sym)
        if m:
            compiled[int(m.group(1), 16)] = (c, mk, sym)

    hits = {}
    near = []
    for va, off, sz, ovs, spec in cands:
        if va not in compiled: continue
        c, mk, sym = compiled[va]
        tgt = tdata[off:off+sz]
        if len(c) == sz and all((b1 & m) == b2 for b1, b2, m in zip(tgt, c, mk)):
            ov_b = sum(o[2] for o in ovs)
            if sz > ov_b:
                hits[va] = (sz, ov_b, len(ovs), sym)
        elif len(c) <= sz and all((b1 & m) == b2 for b1, b2, m in zip(tgt[:len(c)], c, mk)):
            ovs2 = get_overlaps(va, va + len(c))
            if all(o[0] >= va and o[1] <= va + len(c) for o in ovs2):
                ov_b = sum(o[2] for o in ovs2)
                if len(c) > ov_b and matched_by_va.get(va - 0x1000) != len(c):
                    hits[va] = (len(c), ov_b, len(ovs2), sym)
        else:
            mc = sum(1 for a, b, m in zip(tgt, c, mk) if (a & m) == b)
            near.append((mc / max(sz, len(c)), va, sz, len(c), mc))

    net = sum(x[0] - x[1] for x in hits.values())
    print(f'\n=== MULTI-SMALLVEC AUTO HITS: {len(hits)} funcs, gross={sum(x[0] for x in hits.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(hits.items()):
        print(f'  {hex(va)}  {sz:4d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)')
    near.sort(reverse=True)
    print('\nTop 10 near-misses:')
    for pct, va, sz, clen, mc in near[:10]:
        print(f'  {hex(va)}  tgt={sz:4d}B got={clen:4d}B  match={mc}/{sz} ({pct*100:.1f}%)')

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
                r['unit'] = 'src/game/multi_smallvec_dtors.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'msv_dtor_{va:x}'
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
                    'name': f'msv_dtor_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/multi_smallvec_dtors.cpp',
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
        print(f'APPLIED {len(hits)} multi-SmallVec dtor matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
