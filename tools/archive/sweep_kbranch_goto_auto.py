"""General Acyclic CFG (1..8 forward branches) Auto-Extractor using structured goto labels!
Lifts any zero-loop function (32..600B) with 1..8 forward branches into clean C++ with:
- Local C++ variables for live registers across basic blocks
- mov / movzx / movsx / lea / xor / add / sub / inc / dec / or / and / shl / shr / setcc
- Memory loads & stores ([base + off] and [rip + ...])
- Direct calls (0..6 args incl. stack args), virtual calls ([vtbl + slot]), and tail-jmps
- Exact MSVC 14.28 compilation + 100.00% masked byte verification!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, re, subprocess, sys
import pefile, capstone

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cond_wrappers_auto_v2 import CPP_HEADER, parse_mem, REG_INFO, c_type

BASE = 0x140000000

# Direct jcc condition (taken -> goto L_target!)
JCC_TAKEN_OP = {
    'je':  ('==', False), 'jne': ('!=', False),
    'jb':  ('<',  False), 'jae': ('>=', False),
    'jbe': ('<=', False), 'ja':  ('>',  False),
    'jl':  ('<',  True),  'jge': ('>=', True),
    'jle': ('<=', True),  'jg':  ('>',  True),
}

SETCC_OP = {
    'sete': ('==', False), 'setne': ('!=', False),
    'setb': ('<',  False), 'setae': ('>=', False),
    'setbe':('<=', False), 'seta':  ('>',  False),
    'setl': ('<',  True),  'setge': ('>=', True),
    'setle':('<=', True),  'setg':  ('>',  True),
}

def extract_acyclic_cfg(md, chunk, va, tva, tlen):
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    # Find real function end (must be strictly acyclic: ALL internal jumps strictly forward!)
    max_branch = va
    cut = None
    j_targets = set()
    n_jcc = 0
    for k, ins in enumerate(insns):
        if ins.mnemonic in JCC_TAKEN_OP and ins.op_str.startswith('0x'):
            t = int(ins.op_str, 16)
            if not (ins.address < t < va + len(chunk)): return None
            j_targets.add(t); n_jcc += 1
            if t > max_branch: max_branch = t
        elif ins.mnemonic == 'jmp':
            if ins.op_str.startswith('0x'):
                t = int(ins.op_str, 16)
                if ins.address < t < va + len(chunk):
                    j_targets.add(t)
                    if t > max_branch: max_branch = t
                elif tva <= t < tva + tlen and (t & 0xF) == 0 and not (va <= t < va + len(chunk)):
                    if ins.address >= max_branch:
                        cut = k + 1; break
                else:
                    return None
            elif '[' in ins.op_str:
                if ins.address >= max_branch:
                    cut = k + 1; break
            else:
                return None
        elif ins.mnemonic.startswith('j'):
            return None
        elif ins.mnemonic == 'ret' and ins.address >= max_branch:
            cut = k + 1; break
    if not cut or n_jcc < 1 or n_jcc > 8: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (32 <= real_len <= 560): return None

    # Verify every jump target is a valid instruction start inside insns
    addr2idx = {ins.address: i for i, ins in enumerate(insns)}
    if not all(t in addr2idx for t in j_targets): return None

    # Reject if any unsupported mnemonic appears (fast filter before lifting)
    ALLOWED = {
        'push','pop','nop','ret','mov','movzx','movsx','movsxd','lea','xor',
        'add','sub','inc','dec','or','and','shl','shr','sar','cmp','test',
        'call','jmp',
    } | set(JCC_TAKEN_OP.keys()) | set(SETCC_OP.keys())
    for ins in insns:
        if ins.mnemonic not in ALLOWED: return None
        if ins.mnemonic == 'mov' and ('xmm' in ins.op_str or 'ymm' in ins.op_str): return None

    # Lift instruction-by-instruction using explicit C++ local register variables!
    # r_rcx = a0, r_rdx = a1, r_r8 = a2, r_r9 = a3, r_rax/r_rbx/r_rdi/r_rsi/r_rbp/r_r10/r_r11/r_r12/r_r13/r_r14/r_r15
    used_regs = set()
    used_in = set()
    sym_idx = 0
    gval_idx = 0
    call_cnt = 0
    has_ret_val = False
    dirty_args = set()
    stack_args = {}
    last_cmp = None  # (kind, lhs_expr, rhs_expr, width)

    def rvar(cr):
        used_regs.add(cr)
        if cr == 'rcx': used_in.add(0)
        elif cr == 'rdx': used_in.add(1)
        elif cr == 'r8': used_in.add(2)
        elif cr == 'r9': used_in.add(3)
        return f'v_{cr}'

    def read_reg(rname, signed=False):
        cr, w = REG_INFO[rname]
        v = rvar(cr)
        if w == 8: return f'static_cast<{c_type(8, signed)}>({v})' if signed else v
        return f'static_cast<{c_type(w, signed)}>({v})'

    def write_reg(rname, expr):
        cr, w = REG_INFO[rname]
        used_regs.add(cr)
        if cr in ('rcx','rdx','r8','r9'): dirty_args.add(cr)
        if w == 8: return f'v_{cr} = ({expr});'
        if w == 4: return f'v_{cr} = static_cast<uint32_t>({expr});'
        if w == 2: return f'v_{cr} = (v_{cr} & ~0xffffull) | (static_cast<uint16_t>({expr}));'
        return f'v_{cr} = (v_{cr} & ~0xffull) | (static_cast<uint8_t>({expr}));'

    def mem_width(s):
        if s.startswith('qword ptr'): return 8
        if s.startswith('dword ptr'): return 4
        if s.startswith('word ptr'): return 2
        if s.startswith('byte ptr'): return 1
        return 0

    lines = []
    # Keep track of whether v_rax was written before ret
    rax_written = False

    for k, ins in enumerate(insns):
        if ins.address in j_targets:
            lines.append(f'L_{ins.address:x}:;')
            last_cmp = None
            dirty_args.clear()
            stack_args.clear()

        mn = ins.mnemonic; op = ins.op_str
        if mn in ('push','pop','nop'): continue
        if mn in ('sub','add') and op.startswith('rsp, '): continue

        if mn == 'ret':
            if rax_written:
                has_ret_val = True
                lines.append('    return v_rax;')
            else:
                lines.append('    return_void;')
            continue

        if mn in ('mov','movzx','movsx','movsxd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            if '[rsp' in dst:
                _, d = parse_mem(dst)
                if d in (0x20, 0x28):
                    if src in REG_INFO: stack_args[d] = read_reg(src)
                    else:
                        try: stack_args[d] = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                        except ValueError: pass
                continue
            if '[rsp' in src: continue
            if '[' in dst:
                w = mem_width(dst)
                if not w: return None
                if src in REG_INFO: val_s = read_reg(src)
                else:
                    try: val_s = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                    except ValueError: return None
                if '[rip' in dst:
                    if gval_idx >= 4: return None
                    gv = f'g_val{gval_idx}'; gval_idx += 1
                    lines.append(f'    {gv} = static_cast<{c_type(w)}>({val_s});')
                    continue
                breg, d = parse_mem(dst)
                if breg not in REG_INFO: return None
                bv = rvar(REG_INFO[breg][0])
                lines.append(f'    *reinterpret_cast<{c_type(w)}*>(reinterpret_cast<uint8_t*>({bv}) + {d}) = static_cast<{c_type(w)}>({val_s});')
                continue
            if dst not in REG_INFO: return None
            if REG_INFO[dst][0] == 'rax': rax_written = True
            if '[rip' in src:
                if gval_idx >= 4: return None
                gv = f'g_val{gval_idx}'; gval_idx += 1
                lines.append('    ' + write_reg(dst, gv))
                continue
            if '[' in src:
                w = mem_width(src)
                if not w: return None
                breg, d = parse_mem(src)
                if breg not in REG_INFO: return None
                bv = rvar(REG_INFO[breg][0])
                signed_ld = mn in ('movsx', 'movsxd')
                expr = f'*reinterpret_cast<const {c_type(w, signed_ld)}*>(reinterpret_cast<const uint8_t*>({bv}) + {d})'
                if signed_ld:
                    expr = f'static_cast<uint64_t>(static_cast<int64_t>({expr}))'
                lines.append('    ' + write_reg(dst, expr))
                continue
            if src in REG_INFO:
                signed_mv = mn in ('movsx', 'movsxd')
                expr = read_reg(src, signed_mv)
                if signed_mv: expr = f'static_cast<uint64_t>(static_cast<int64_t>({expr}))'
                lines.append('    ' + write_reg(dst, expr))
                continue
            try:
                v = int(src, 0) & 0xffffffffffffffff
                lines.append('    ' + write_reg(dst, f'0x{v:x}ull'))
                continue
            except ValueError:
                return None

        elif mn == 'xor':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and parts[0] == parts[1] and parts[0] in REG_INFO:
                if REG_INFO[parts[0]][0] == 'rax': rax_written = True
                lines.append('    ' + write_reg(parts[0], '0ull'))
                continue
            return None

        elif mn == 'lea':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in REG_INFO: return None
            dst, src = parts
            if REG_INFO[dst][0] == 'rax': rax_written = True
            if '[rip' in src:
                if sym_idx >= 5: return None
                lines.append('    ' + write_reg(dst, f'reinterpret_cast<uint64_t>(&g_sym{sym_idx})'))
                sym_idx += 1
                continue
            breg, d = parse_mem(src)
            if breg in REG_INFO:
                bv = rvar(REG_INFO[breg][0])
                # Check if minus sign in src!
                if '-' in src:
                    m = re.search(r'-\s*(0x[0-9a-f]+|\d+)', src)
                    if m: d = -int(m.group(1), 0)
                lines.append('    ' + write_reg(dst, f'({bv} + static_cast<uint64_t>({d}ll))'))
                continue
            return None

        elif mn in ('add','sub','or','and','shl','shr','sar'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            cop = {'add':'+','sub':'-','or':'|','and':'&','shl':'<<','shr':'>>','sar':'>>'}[mn]
            if '[' in dst:
                w = mem_width(dst)
                breg, d = parse_mem(dst)
                if not w or breg not in REG_INFO: return None
                bv = rvar(REG_INFO[breg][0])
                if src in REG_INFO: rhs = read_reg(src)
                else:
                    try: rhs = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                    except ValueError: return None
                t = c_type(w, mn == 'sar')
                lines.append(f'    *reinterpret_cast<{t}*>(reinterpret_cast<uint8_t*>({bv}) + {d}) {cop}= static_cast<{t}>({rhs});')
                continue
            if dst not in REG_INFO: return None
            if REG_INFO[dst][0] == 'rax': rax_written = True
            lhs = read_reg(dst, mn == 'sar')
            if src in REG_INFO: rhs = read_reg(src, mn == 'sar')
            else:
                try: rhs = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                except ValueError: return None
            lines.append('    ' + write_reg(dst, f'({lhs} {cop} {rhs})'))
            # add/sub/and/or also set flags (last_cmp = result vs 0)
            last_cmp = ('zero', read_reg(dst), None, REG_INFO[dst][1])
            continue

        elif mn in ('inc','dec'):
            cop = '+' if mn == 'inc' else '-'
            if '[' in op:
                w = mem_width(op); breg, d = parse_mem(op)
                if not w or breg not in REG_INFO: return None
                bv = rvar(REG_INFO[breg][0])
                lines.append(f'    *reinterpret_cast<{c_type(w)}*>(reinterpret_cast<uint8_t*>({bv}) + {d}) {cop}= 1;')
                continue
            if op not in REG_INFO: return None
            if REG_INFO[op][0] == 'rax': rax_written = True
            lines.append('    ' + write_reg(op, f'({read_reg(op)} {cop} 1)'))
            last_cmp = ('zero', read_reg(op), None, REG_INFO[op][1])
            continue

        elif mn in ('cmp', 'test'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            lhs, rhs = parts
            def r_op(s):
                if s in REG_INFO: return ('reg', s, REG_INFO[s][1])
                if '[' in s and '[rip' not in s:
                    w = mem_width(s); breg, d = parse_mem(s)
                    if not w or breg not in REG_INFO: return None
                    bv = rvar(REG_INFO[breg][0])
                    return ('mem', (bv, d, w), w)
                try: return ('imm', int(s, 0), 0)
                except ValueError: return None
            lo = r_op(lhs); ro = r_op(rhs)
            if not lo or not ro: return None
            w = lo[2] or ro[2] or 4
            last_cmp = (mn, lo, ro, w)
            continue

        elif mn in JCC_TAKEN_OP:
            if not last_cmp: return None
            tgt = int(op, 16)
            cop, is_signed = JCC_TAKEN_OP[mn]
            ck = last_cmp[0]
            if ck == 'zero':
                cond = f'(static_cast<{c_type(last_cmp[3], is_signed)}>({last_cmp[1]}) {cop} 0)'
            else:
                _, lo, ro, w = last_cmp
                def fmt(o, sg):
                    if o[0] == 'reg': return read_reg(o[1], sg)
                    if o[0] == 'mem':
                        bv, d, mw = o[1]
                        return f'(*reinterpret_cast<const {c_type(mw, sg)}*>(reinterpret_cast<const uint8_t*>({bv}) + {d}))'
                    return f'static_cast<{c_type(w, sg)}>({o[1]}ll)'
                if ck == 'test':
                    if lo[0] == 'reg' and ro[0] == 'reg' and lo[1] == ro[1]:
                        cond = f'({fmt(lo, is_signed)} {cop} 0)'
                    else:
                        cond = f'(({fmt(lo, False)} & {fmt(ro, False)}) {cop} 0)'
                else:
                    cond = f'({fmt(lo, is_signed)} {cop} {fmt(ro, is_signed)})'
            lines.append(f'    if {cond} goto L_{tgt:x};')
            last_cmp = None
            continue

        elif mn in SETCC_OP:
            if not last_cmp or op not in REG_INFO: return None
            cop, is_signed = SETCC_OP[mn]
            if REG_INFO[op][0] == 'rax': rax_written = True
            ck = last_cmp[0]
            if ck == 'zero':
                cond = f'(static_cast<{c_type(last_cmp[3], is_signed)}>({last_cmp[1]}) {cop} 0)'
            else:
                _, lo, ro, w = last_cmp
                def fmt(o, sg):
                    if o[0] == 'reg': return read_reg(o[1], sg)
                    if o[0] == 'mem':
                        bv, d, mw = o[1]
                        return f'(*reinterpret_cast<const {c_type(mw, sg)}*>(reinterpret_cast<const uint8_t*>({bv}) + {d}))'
                    return f'static_cast<{c_type(w, sg)}>({o[1]}ll)'
                if ck == 'test':
                    cond = f'({fmt(lo, is_signed)} {cop} 0)' if (lo[0]=='reg' and ro[0]=='reg' and lo[1]==ro[1]) else f'(({fmt(lo, False)} & {fmt(ro, False)}) {cop} 0)'
                else:
                    cond = f'({fmt(lo, is_signed)} {cop} {fmt(ro, is_signed)})'
            lines.append('    ' + write_reg(op, f'({cond} ? 1u : 0u)'))
            continue

        elif mn == 'jmp' and op.startswith('0x') and int(op, 16) in j_targets:
            lines.append(f'    goto L_{int(op, 16):x};')
            last_cmp = None
            continue

        elif mn in ('call', 'jmp'):
            arg_regs = ['rcx','rdx','r8','r9']
            if '[' in op:
                breg, slot_b = parse_mem(op)
                if breg not in REG_INFO or (slot_b % 8) != 0: return None
                bv = rvar(REG_INFO[breg][0]); slot = slot_b // 8
                n_args = 1
                for idx2, ar in enumerate(arg_regs):
                    if ar in dirty_args: n_args = idx2 + 1
                if n_args > 4: return None
                al = [rvar(arg_regs[i]) for i in range(n_args)]
                cs = f'reinterpret_cast<VF{n_args}*>({bv})[{slot}](' + ', '.join(al) + ')'
                if mn == 'jmp':
                    has_ret_val = True; lines.append(f'    return {cs};')
                else:
                    used_regs.add('rax'); rax_written = True
                    lines.append(f'    v_rax = {cs};')
                dirty_args.clear(); stack_args.clear(); last_cmp = None
                continue
            elif op.startswith('0x'):
                t = int(op, 16)
                if not (tva <= t < tva + tlen and (t & 0xF) == 0): return None
                if call_cnt >= 4: return None
                n_args = 0
                for idx2, ar in enumerate(arg_regs):
                    if ar in dirty_args: n_args = idx2 + 1
                if stack_args:
                    n_args = max(n_args, 4)
                    if 0x20 in stack_args: n_args = max(n_args, 5)
                    if 0x28 in stack_args: n_args = max(n_args, 6)
                if n_args == 0 and 'rcx' in used_regs: n_args = 1
                cid = call_cnt
                if (cid == 0 and n_args > 6) or (cid == 1 and n_args > 5) or (cid >= 2 and n_args > 4):
                    return None
                al = [rvar(arg_regs[i]) for i in range(min(n_args, 4))]
                for sp_off in (0x20, 0x28):
                    if len(al) < n_args: al.append(stack_args.get(sp_off, '0ull'))
                call_cnt += 1
                cs = f'Fn{cid}_{n_args}(' + ', '.join(al) + ')'
                if mn == 'jmp':
                    has_ret_val = True; lines.append(f'    return {cs};')
                else:
                    used_regs.add('rax'); rax_written = True
                    lines.append(f'    v_rax = {cs};')
                dirty_args.clear(); stack_args.clear(); last_cmp = None
                continue
            return None

    return (lines, used_regs, used_in, has_ret_val, real_len)

def emit_cfg(name, spec):
    lines, used_regs, used_in, has_ret_val, _ = spec
    max_a = max(used_in) + 1 if used_in else 0
    params = ', '.join(f'uint64_t a{i}' for i in range(max_a))
    ret_t = 'uint64_t' if has_ret_val else 'void'
    out = [f'__declspec(noinline) {ret_t} {name}({params}) {{']
    init_map = {'rcx': 'a0', 'rdx': 'a1', 'r8': 'a2', 'r9': 'a3'}
    for cr in sorted(used_regs):
        if cr in init_map and int(init_map[cr][1]) < max_a:
            out.append(f'    uint64_t v_{cr} = {init_map[cr]};')
        else:
            out.append(f'    uint64_t v_{cr} = 0;')
    for ln in lines:
        if ln == '    return_void;':
            out.append('    return 0;' if has_ret_val else '    return;')
        elif not has_ret_val and ln.startswith('    return '):
            out.append('    ' + ln[11:])
        else:
            out.append(ln)
    if has_ret_val:
        out.append('    return 0;')
    out.append('}')
    return '\n'.join(out), max_a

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
    PROLS = (
        b'\x48\x83\xec', b'\x40\x53', b'\x48\x89\x5c\x24', b'\x40\x57', b'\x40\x56',
        b'\x48\x85\xc9', b'\x85\xc9', b'\x85\xd2', b'\x48\x8b\x09', b'\x48\x8b\x49',
        b'\x48\x8b\x01', b'\x48\x8b\x41', b'\x8b\x01', b'\x8b\x41', b'\x0f\xb6',
        b'\x80\x79', b'\x80\xb9', b'\x83\x79', b'\x83\xb9', b'\xf6\x41', b'\xf6\x81',
        b'\x48\x8b\x05', b'\x48\x8b\x0d', b'\x83\xfa', b'\x83\xf9',
    )

    cands = []
    for off in range(0, n - 32, 16):
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        if not any(tdata[off:off+len(p)] == p for p in PROLS): continue
        chunk = tdata[off:min(n, off + 560)]
        spec = extract_acyclic_cfg(md, chunk, va, tva, n)
        if not spec: continue
        real_len = spec[4]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} acyclic 1..8-branch CFG candidates ({sum(x[2] for x in cands):,}B)!')
    if not cands: return

    os.makedirs('scratch/kbranch', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    hits = {}
    CHUNK = 500
    for ci in range(0, len(cands), CHUNK):
        sub = cands[ci:ci+CHUNK]
        cpp_parts = [CPP_HEADER]
        keep_calls = []
        for va, off, sz, ovs, spec in sub:
            fn = f'kb_{va:x}'
            code, ma = emit_cfg(fn, spec)
            cpp_parts.append(code)
            keep_calls.append(f'    {fn}(' + ', '.join(['u']*ma) + ');')
        cpp_parts.append('extern "C" void keep_all(uint64_t u) {\n' + '\n'.join(keep_calls) + '\n}\n')
        cpp = f'scratch/kbranch/kb_{ci}.cpp'
        obj = f'scratch/kbranch/kb_{ci}.obj'
        open(cpp, 'w', encoding='utf-8').write('\n'.join(cpp_parts))
        r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
        assert r.returncode == 0, r.stdout[:600] + r.stderr[:600]
        compiled = {}
        for sym, c, mk in sp.parse_coff_obj(obj):
            m = re.search(r'kb_([0-9a-f]+)', sym)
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
    print(f'\n=== ACYCLIC K-BRANCH CFG AUTO HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:45]:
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
                r['unit'] = 'src/game/kbranch_cfg_auto.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'kbr_{va:x}'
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
                    'name': f'kbr_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/kbranch_cfg_auto.cpp',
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
        print(f'APPLIED {len(kept)} acyclic k-branch CFG matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
