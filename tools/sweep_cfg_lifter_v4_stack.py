"""Full-Throttle CFG Auto-Lifter v4 — Local Stack Variables & Out-Params Edition (8-Core Parallel MSVC)!
Targets ALL unmatched functions that use stack-allocated local variables / out-parameters
(lea reg, [rsp + off] / [rsp + off] reads & writes) across the entire 40MB .text!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile, capstone

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v2 import (
    CPP_HEADER, EXT_REG_INFO, JCC_TAKEN_OP, SETCC_OP, CMOVCC_OP, ALLOWED,
    parse_addr_expr, mem_width, c_type,
)

BASE = 0x140000000

RSP_DISP_RE = re.compile(r'\[rsp(?:\s*\+\s*0x([0-9a-f]+)|\s*\+\s*(\d+))?\]')

def parse_rsp_disp(op_str):
    m = RSP_DISP_RE.search(op_str)
    if not m: return None
    if m.group(1): return int(m.group(1), 16)
    if m.group(2): return int(m.group(2), 10)
    return 0

def extract_stack_cfg(md, chunk, va, tva, tlen):
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    max_branch = va
    cut = None
    j_targets = set()
    n_branches = 0
    has_lea_rsp = False
    for k, ins in enumerate(insns):
        if ins.mnemonic == 'int3': return None
        if ins.mnemonic == 'lea' and '[rsp' in ins.op_str: has_lea_rsp = True
        if ins.mnemonic in JCC_TAKEN_OP and ins.op_str.startswith('0x'):
            t = int(ins.op_str, 16)
            if not (va <= t < va + len(chunk)): return None
            j_targets.add(t); n_branches += 1
            if t > max_branch: max_branch = t
        elif ins.mnemonic == 'jmp':
            if ins.op_str.startswith('0x'):
                t = int(ins.op_str, 16)
                if va <= t < va + len(chunk):
                    j_targets.add(t); n_branches += 1
                    if t > max_branch: max_branch = t
                elif tva <= t < tva + tlen and (t & 0xF) == 0 and not (va <= t < va + len(chunk)):
                    if ins.address >= max_branch:
                        cut = k + 1; break
                else: return None
            elif '[' in ins.op_str:
                if ins.address >= max_branch:
                    cut = k + 1; break
            else: return None
        elif ins.mnemonic.startswith('j'):
            return None
        elif ins.mnemonic == 'ret' and ins.address >= max_branch:
            cut = k + 1; break
    if not cut or not has_lea_rsp or n_branches > 16: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (28 <= real_len <= 700): return None

    addr2idx = {ins.address: i for i, ins in enumerate(insns)}
    if not all(t in addr2idx for t in j_targets): return None
    for ins in insns:
        if ins.mnemonic not in ALLOWED: return None
        if 'xmm' in ins.op_str or 'ymm' in ins.op_str: return None

    # Find stack frame size from `sub rsp, imm` in prologue
    frame_sz = 0
    for ins in insns[:10]:
        if ins.mnemonic == 'sub' and ins.op_str.startswith('rsp, '):
            try: frame_sz = int(ins.op_str.split(',')[1].strip(), 0)
            except ValueError: return None
            break
    if not (0x20 <= frame_sz <= 0x200): return None

    # Collect all local stack offsets referenced by lea [rsp+d] or mov [rsp+d] (excluding prologue/epilogue saves!)
    # Identify callee-saved register home-space spill offsets (in first 8 insns before sub rsp, or >= frame_sz)
    spill_offs = set()
    sub_idx = next((i for i, ins in enumerate(insns[:10]) if ins.mnemonic == 'sub' and ins.op_str.startswith('rsp, ')), 0)
    n_pushes = sum(1 for ins in insns[:sub_idx] if ins.mnemonic == 'push')
    home_start = frame_sz + n_pushes * 8
    for ins in insns[:sub_idx]:
        if ins.mnemonic == 'mov' and '[rsp' in ins.op_str:
            d = parse_rsp_disp(ins.op_str)
            if d is not None: spill_offs.add(d + frame_sz + n_pushes * 8)

    # Determine local buffer range [min_loc, max_loc)
    loc_offs = set()
    for k, ins in enumerate(insns):
        if k <= sub_idx: continue
        if '[rsp' in ins.op_str:
            d = parse_rsp_disp(ins.op_str)
            if d is None or d in spill_offs: continue
            if ins.mnemonic == 'lea':
                loc_offs.add(d)
            elif d >= 0x20 and d < home_start + 0x28:
                # Could be a local var (including home-space local like [rsp+0x30] when sub rsp, 0x28!)
                if ins.mnemonic == 'mov':
                    parts = [x.strip() for x in ins.op_str.split(',')]
                    # Skip epilogue restore of rbx/rbp/rsi/rdi
                    if k >= len(insns) - 8 and parts[0] in ('rbx','rbp','rsi','rdi','r12','r13','r14','r15'):
                        spill_offs.add(d); continue
                loc_offs.add(d)

    if not loc_offs: return None
    min_loc = min(loc_offs)
    max_loc = max(loc_offs) + 8
    buf_sz = max(8, max_loc - min_loc)
    if buf_sz > 0x200: return None

    used_regs = set()
    used_in = set()
    sym_idx = 0
    gval_idx = 0
    call_cnt = 0
    has_ret_val = False
    dirty_args = set()
    stack_args = {}
    last_cmp = None
    rax_written = False

    def rvar(cr):
        used_regs.add(cr)
        if cr == 'rcx': used_in.add(0)
        elif cr == 'rdx': used_in.add(1)
        elif cr == 'r8': used_in.add(2)
        elif cr == 'r9': used_in.add(3)
        return f'v_{cr}'

    def read_reg(rname, signed=False):
        cr, w = EXT_REG_INFO[rname]
        v = rvar(cr)
        if w == 8: return f'static_cast<{c_type(8, signed)}>({v})' if signed else v
        return f'static_cast<{c_type(w, signed)}>({v})'

    def write_reg(rname, expr):
        cr, w = EXT_REG_INFO[rname]
        used_regs.add(cr)
        if cr in ('rcx','rdx','r8','r9'): dirty_args.add(cr)
        if w == 8: return f'v_{cr} = ({expr});'
        if w == 4: return f'v_{cr} = static_cast<uint32_t>({expr});'
        if w == 2: return f'v_{cr} = (v_{cr} & ~0xffffull) | (static_cast<uint16_t>({expr}));'
        return f'v_{cr} = (v_{cr} & ~0xffull) | (static_cast<uint8_t>({expr}));'

    def fmt_cond(cop, is_signed, lc):
        ck = lc[0]
        if ck == 'zero':
            return f'(static_cast<{c_type(lc[3], is_signed)}>({lc[1]}) {cop} 0)'
        _, lo, ro, w = lc
        def fmt(o, sg):
            if o[0] == 'reg': return read_reg(o[1], sg)
            if o[0] == 'mem':
                aexpr, mw = o[1]
                return f'(*reinterpret_cast<const {c_type(mw, sg)}*>(reinterpret_cast<const uint8_t*>({aexpr})))'
            if o[0] == 'gval': return f'static_cast<{c_type(o[1][1], sg)}>({o[1][0]})'
            return f'static_cast<{c_type(w, sg)}>({o[1]}ll)'
        if ck == 'test':
            if lo[0] == 'reg' and ro[0] == 'reg' and lo[1] == ro[1]:
                return f'({fmt(lo, is_signed)} {cop} 0)'
            return f'(({fmt(lo, False)} & {fmt(ro, False)}) {cop} 0)'
        return f'({fmt(lo, is_signed)} {cop} {fmt(ro, is_signed)})'

    def rsp_addr(d):
        return f'(reinterpret_cast<uint64_t>(stk) + {d - min_loc}ull)'

    lines = []
    for k, ins in enumerate(insns):
        if ins.address in j_targets:
            lines.append(f'L_{ins.address:x}:;')
            last_cmp = None; dirty_args.clear(); stack_args.clear()

        mn = ins.mnemonic; op = ins.op_str
        if mn in ('push','pop','nop'): continue
        if mn in ('sub','add') and op.startswith('rsp, '): continue
        if k <= sub_idx and '[rsp' in op: continue

        if mn == 'ret':
            if rax_written:
                has_ret_val = True; lines.append('    return v_rax;')
            else:
                lines.append('    return_void;')
            continue

        if mn == 'cdqe':
            rax_written = True
            lines.append('    v_rax = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v_rax)));')
            continue

        if mn in ('neg', 'not'):
            uop = '-' if mn == 'neg' else '~'
            if op in EXT_REG_INFO:
                if EXT_REG_INFO[op][0] == 'rax': rax_written = True
                lines.append('    ' + write_reg(op, f'({uop}{read_reg(op)})'))
                if mn == 'neg': last_cmp = ('zero', read_reg(op), None, EXT_REG_INFO[op][1])
                continue
            return None

        if mn in ('mov','movzx','movsx','movsxd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            if '[rsp' in dst:
                d = parse_rsp_disp(dst)
                if d is None or d in spill_offs: continue
                if d < min_loc or d >= max_loc:
                    # Stack arg 5/6
                    if d in (0x20, 0x28):
                        if src in EXT_REG_INFO: stack_args[d] = read_reg(src)
                        else:
                            try: stack_args[d] = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                            except ValueError: pass
                    continue
                w = mem_width(dst)
                if not w: return None
                if src in EXT_REG_INFO: val_s = read_reg(src)
                else:
                    try: val_s = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                    except ValueError: return None
                lines.append(f'    *reinterpret_cast<{c_type(w)}*>(stk + {d - min_loc}) = static_cast<{c_type(w)}>({val_s});')
                continue
            if '[rsp' in src:
                d = parse_rsp_disp(src)
                if d is None or d in spill_offs: continue
                if d < min_loc or d >= max_loc or dst not in EXT_REG_INFO: continue
                w = mem_width(src)
                if not w: return None
                if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
                signed_ld = mn in ('movsx','movsxd')
                expr = f'*reinterpret_cast<const {c_type(w, signed_ld)}*>(stk + {d - min_loc})'
                if signed_ld: expr = f'static_cast<uint64_t>(static_cast<int64_t>({expr}))'
                lines.append('    ' + write_reg(dst, expr))
                continue
            if '[' in dst:
                w = mem_width(dst)
                if not w: return None
                if src in EXT_REG_INFO: val_s = read_reg(src)
                else:
                    try: val_s = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                    except ValueError: return None
                if '[rip' in dst:
                    if gval_idx >= 16: return None
                    gv = f'g_val{gval_idx}'; gval_idx += 1
                    lines.append(f'    {gv} = static_cast<{c_type(w)}>({val_s});'); continue
                aexpr = parse_addr_expr(dst, rvar)
                if not aexpr: return None
                lines.append(f'    *reinterpret_cast<{c_type(w)}*>(reinterpret_cast<uint8_t*>({aexpr})) = static_cast<{c_type(w)}>({val_s});')
                continue
            if dst not in EXT_REG_INFO: return None
            if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
            if '[rip' in src:
                if gval_idx >= 16: return None
                gv = f'g_val{gval_idx}'; gval_idx += 1
                lines.append('    ' + write_reg(dst, gv)); continue
            if '[' in src:
                w = mem_width(src); aexpr = parse_addr_expr(src, rvar)
                if not w or not aexpr: return None
                signed_ld = mn in ('movsx','movsxd')
                expr = f'*reinterpret_cast<const {c_type(w, signed_ld)}*>(reinterpret_cast<const uint8_t*>({aexpr}))'
                if signed_ld: expr = f'static_cast<uint64_t>(static_cast<int64_t>({expr}))'
                lines.append('    ' + write_reg(dst, expr)); continue
            if src in EXT_REG_INFO:
                signed_mv = mn in ('movsx','movsxd')
                expr = read_reg(src, signed_mv)
                if signed_mv: expr = f'static_cast<uint64_t>(static_cast<int64_t>({expr}))'
                lines.append('    ' + write_reg(dst, expr)); continue
            try:
                lines.append('    ' + write_reg(dst, f'0x{int(src,0) & 0xffffffffffffffff:x}ull')); continue
            except ValueError: return None

        elif mn == 'xor':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and parts[0] == parts[1] and parts[0] in EXT_REG_INFO:
                if EXT_REG_INFO[parts[0]][0] == 'rax': rax_written = True
                lines.append('    ' + write_reg(parts[0], '0ull')); continue
            return None

        elif mn == 'lea':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in EXT_REG_INFO: return None
            dst, src = parts
            if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
            if '[rsp' in src:
                d = parse_rsp_disp(src)
                if d is None or d < min_loc or d >= max_loc: return None
                lines.append('    ' + write_reg(dst, rsp_addr(d))); continue
            if '[rip' in src:
                if sym_idx >= 16: return None
                lines.append('    ' + write_reg(dst, f'reinterpret_cast<uint64_t>(&g_sym{sym_idx})'))
                sym_idx += 1; continue
            aexpr = parse_addr_expr(src, rvar)
            if not aexpr: return None
            lines.append('    ' + write_reg(dst, aexpr)); continue

        elif mn in ('add','sub','or','and','shl','shr','sar'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in EXT_REG_INFO: return None
            dst, src = parts
            cop = {'add':'+','sub':'-','or':'|','and':'&','shl':'<<','shr':'>>','sar':'>>'}[mn]
            if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
            lhs = read_reg(dst, mn == 'sar')
            if src in EXT_REG_INFO: rhs = read_reg(src, mn == 'sar')
            else:
                try: rhs = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                except ValueError: return None
            lines.append('    ' + write_reg(dst, f'({lhs} {cop} {rhs})'))
            last_cmp = ('zero', read_reg(dst), None, EXT_REG_INFO[dst][1]); continue

        elif mn in ('inc','dec'):
            cop = '+' if mn == 'inc' else '-'
            if op not in EXT_REG_INFO: return None
            if EXT_REG_INFO[op][0] == 'rax': rax_written = True
            lines.append('    ' + write_reg(op, f'({read_reg(op)} {cop} 1)'))
            last_cmp = ('zero', read_reg(op), None, EXT_REG_INFO[op][1]); continue

        elif mn in ('cmp','test'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            lhs, rhs = parts
            def r_op(s):
                nonlocal gval_idx
                if s in EXT_REG_INFO: return ('reg', s, EXT_REG_INFO[s][1])
                if '[rsp' in s:
                    d = parse_rsp_disp(s); w = mem_width(s)
                    if d is None or not w or d < min_loc or d >= max_loc: return None
                    return ('mem', (rsp_addr(d), w), w)
                if '[rip' in s:
                    if gval_idx >= 16: return None
                    w = mem_width(s) or 8; gv = f'g_val{gval_idx}'; gval_idx += 1
                    return ('gval', (gv, w), w)
                if '[' in s:
                    w = mem_width(s); aexpr = parse_addr_expr(s, rvar)
                    if not w or not aexpr: return None
                    return ('mem', (aexpr, w), w)
                try: return ('imm', int(s, 0), 0)
                except ValueError: return None
            lo = r_op(lhs); ro = r_op(rhs)
            if not lo or not ro: return None
            last_cmp = (mn, lo, ro, lo[2] or ro[2] or 4); continue

        elif mn in JCC_TAKEN_OP:
            if not last_cmp: return None
            tgt = int(op, 16); cop, is_signed = JCC_TAKEN_OP[mn]
            lines.append(f'    if {fmt_cond(cop, is_signed, last_cmp)} goto L_{tgt:x};')
            last_cmp = None; continue

        elif mn in SETCC_OP:
            if not last_cmp or op not in EXT_REG_INFO: return None
            cop, is_signed = SETCC_OP[mn]
            if EXT_REG_INFO[op][0] == 'rax': rax_written = True
            lines.append('    ' + write_reg(op, f'({fmt_cond(cop, is_signed, last_cmp)} ? 1u : 0u)'))
            continue

        elif mn == 'jmp' and op.startswith('0x') and int(op, 16) in j_targets:
            lines.append(f'    goto L_{int(op, 16):x};'); last_cmp = None; continue

        elif mn in ('call','jmp'):
            arg_regs = ['rcx','rdx','r8','r9']
            if '[' in op:
                m = re.search(r'\[(\w+)(?:\s*\+\s*0x([0-9a-f]+)|\s*\+\s*(\d+))?\]', op)
                if not m or m.group(1) not in EXT_REG_INFO: return None
                slot_b = int(m.group(2), 16) if m.group(2) else (int(m.group(3), 10) if m.group(3) else 0)
                if (slot_b % 8) != 0: return None
                bv = rvar(EXT_REG_INFO[m.group(1)][0]); slot = slot_b // 8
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
                dirty_args.clear(); stack_args.clear(); last_cmp = None; continue
            elif op.startswith('0x'):
                t = int(op, 16)
                if not (tva <= t < tva + tlen and (t & 0xF) == 0) or call_cnt >= 16: return None
                n_args = 0
                for idx2, ar in enumerate(arg_regs):
                    if ar in dirty_args: n_args = idx2 + 1
                if stack_args:
                    n_args = max(n_args, 4)
                    if 0x20 in stack_args: n_args = max(n_args, 5)
                    if 0x28 in stack_args: n_args = max(n_args, 6)
                if n_args == 0 and 'rcx' in used_regs: n_args = 1
                cid = call_cnt
                if (cid >= 6 and n_args > 4) or n_args > 6: return None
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
                dirty_args.clear(); stack_args.clear(); last_cmp = None; continue
            return None
        else:
            return None

    return (lines, used_regs, used_in, has_ret_val, buf_sz, real_len)

def emit_stack_cfg(name, spec):
    lines, used_regs, used_in, has_ret_val, buf_sz, _ = spec
    max_a = max(used_in) + 1 if used_in else 0
    params = ', '.join(f'uint64_t a{i}' for i in range(max_a))
    ret_t = 'uint64_t' if has_ret_val else 'void'
    out = [f'__declspec(noinline) {ret_t} {name}({params}) {{']
    out.append(f'    alignas(8) uint8_t stk[{buf_sz}];')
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
    if has_ret_val: out.append('    return 0;')
    out.append('}')
    return '\n'.join(out), max_a

def compile_chunk(args_tuple):
    ci, sub, cl, env = args_tuple
    cpp_parts = [CPP_HEADER]
    keep_calls = []
    for va, off, sz, ovs, spec in sub:
        fn = f'st_{va:x}'
        code, ma = emit_stack_cfg(fn, spec)
        cpp_parts.append(code)
        keep_calls.append(f'    {fn}(' + ', '.join(['u']*ma) + ');')
    cpp_parts.append('extern "C" void keep_all(uint64_t u) {\n' + '\n'.join(keep_calls) + '\n}\n')
    cpp = f'scratch/cfg_v4_stk/st_{ci}.cpp'
    obj = f'scratch/cfg_v4_stk/st_{ci}.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(cpp_parts))
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0:
        return ci, {}
    compiled = {}
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'st_([0-9a-f]+)', sym)
        if m: compiled[int(m.group(1), 16)] = (c, mk, sym)
    return ci, compiled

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

    cand_offs = set()
    for r in rows:
        if r['status'] != 'matched':
            va = int(r['address'], 16)
            if tva <= va < tva + n: cand_offs.add(va - tva)
    for off in range(16, n - 24, 16):
        if tdata[off - 1] == 0xCC and tdata[off] != 0xCC: cand_offs.add(off)

    cands = []
    for off in sorted(cand_offs):
        if off + 28 > n or tdata[off] == 0xCC: continue
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        chunk = tdata[off:min(n, off + 700)]
        # Fast pre-check: must have lea reg, [rsp + ...] (48 8d .. 24 or 4c 8d .. 24)
        if b'\x48\x8d' not in chunk[:220] and b'\x4c\x8d' not in chunk[:220]: continue
        spec = extract_stack_cfg(md, chunk, va, tva, n)
        if not spec: continue
        real_len = spec[5]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} stack-local CFG v4 candidates ({sum(x[2] for x in cands):,}B)! Compiling on 8 cores...')
    if not cands: return

    os.makedirs('scratch/cfg_v4_stk', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    CHUNK = 300
    jobs = [(ci, cands[ci:ci+CHUNK], cl, env) for ci in range(0, len(cands), CHUNK)]
    all_compiled = {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for ci, comp in ex.map(compile_chunk, jobs):
            all_compiled.update(comp)

    hits = {}
    for va, off, sz, ovs, spec in cands:
        if va not in all_compiled: continue
        c, mk, sym = all_compiled[va]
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
    print(f'\n=== STACK-LOCAL CFG V4 AUTO HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/cfg_lifter_v4_stack.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfg4stk_{va:x}'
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
                    'name': f'cfg4stk_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_lifter_v4_stack.cpp',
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
        print(f'APPLIED {len(kept)} stack-local CFG v4 matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
