"""Full-Throttle CFG Auto-Lifter v5 — 64-bit Constants (movabs) + Bit-Ops (sal/rol/ror/bt/bswap)
+ Carry-Ops (sbb/adc) + Integer Div/Mul (div/idiv/mul/cdq/cqo) across ALL 16B-aligned offsets!
8-core parallel MSVC 14.28 compilation + strict 100.00% masked byte verification.
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile, capstone

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v2 import (
    EXT_REG_INFO, JCC_TAKEN_OP, SETCC_OP, CMOVCC_OP,
    parse_addr_expr, mem_width, c_type, build_header,
)

BASE = 0x140000000

CPP_HEADER = '#include <intrin.h>\n' + build_header()

NEW_OPS = {'movabs', 'sal', 'rol', 'ror', 'bt', 'sbb', 'adc', 'bswap', 'cdq', 'cqo', 'div', 'idiv', 'mul'}

V5_ALLOWED = {
    'push','pop','nop','ret','mov','movzx','movsx','movsxd','lea','xor',
    'add','sub','inc','dec','or','and','shl','shr','sar','imul','neg','not',
    'cdqe','cmp','test','call','jmp',
} | NEW_OPS | set(JCC_TAKEN_OP) | set(SETCC_OP) | set(CMOVCC_OP)

def extract_cfg_v5(md, chunk, va, tva, tlen):
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    max_branch = va
    cut = None
    j_targets = set()
    n_branches = 0
    has_new_op = False
    for k, ins in enumerate(insns):
        if ins.mnemonic == 'int3': return None
        if ins.mnemonic in NEW_OPS: has_new_op = True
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
    if not cut or not has_new_op or n_branches > 20: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (20 <= real_len <= 950): return None

    addr2idx = {ins.address: i for i, ins in enumerate(insns)}
    if not all(t in addr2idx for t in j_targets): return None
    for ins in insns:
        if ins.mnemonic not in V5_ALLOWED: return None
        if 'xmm' in ins.op_str or 'ymm' in ins.op_str: return None

    used_regs = set()
    used_in = set()
    sym_idx = 0
    gval_idx = 0
    call_cnt = 0
    has_ret_val = False
    dirty_args = set()
    stack_args = {}
    last_cmp = None
    last_cf = None  # C++ bool expression for carry flag (CF)!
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
        if ck == 'bt':
            # bt sets CF = bit; jb -> CF==1 -> bit!=0; jae -> CF==0 -> bit==0
            bit_e = lc[1]
            if cop == '<': return f'({bit_e} != 0)'
            if cop == '>=': return f'({bit_e} == 0)'
            return f'({bit_e} {cop} 0)'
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

    lines = []
    for k, ins in enumerate(insns):
        if ins.address in j_targets:
            lines.append(f'L_{ins.address:x}:;')
            last_cmp = None; last_cf = None; dirty_args.clear(); stack_args.clear()

        mn = ins.mnemonic; op = ins.op_str
        if mn in ('push','pop','nop'): continue
        if mn in ('sub','add') and op.startswith('rsp, '): continue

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

        if mn in ('cdq', 'cqo'):
            used_regs.add('rdx'); used_regs.add('rax')
            continue  # handled implicitly by idiv

        if mn == 'bswap':
            if op not in EXT_REG_INFO: return None
            cr, w = EXT_REG_INFO[op]
            if cr == 'rax': rax_written = True
            if w == 4: lines.append('    ' + write_reg(op, f'_byteswap_ulong({read_reg(op)})'))
            elif w == 8: lines.append('    ' + write_reg(op, f'_byteswap_uint64({read_reg(op)})'))
            else: return None
            continue

        if mn in ('rol', 'ror'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in EXT_REG_INFO: return None
            dst, src = parts; cr, w = EXT_REG_INFO[dst]
            if cr == 'rax': rax_written = True
            if src in EXT_REG_INFO: cnt = f'static_cast<int>({read_reg(src)})'
            else:
                try: cnt = str(int(src, 0))
                except ValueError: return None
            fn = ('_rotl64' if mn == 'rol' else '_rotr64') if w == 8 else ('_rotl' if mn == 'rol' else '_rotr')
            if w not in (4, 8): return None
            lines.append('    ' + write_reg(dst, f'{fn}({read_reg(dst)}, {cnt})'))
            continue

        if mn == 'bt':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            lhs, rhs = parts
            if lhs in EXT_REG_INFO:
                l_s = read_reg(lhs); w = EXT_REG_INFO[lhs][1]
            elif '[' in lhs and '[rip' not in lhs:
                w = mem_width(lhs) or 4; aexpr = parse_addr_expr(lhs, rvar)
                if not aexpr: return None
                l_s = f'(*reinterpret_cast<const {c_type(w)}*>(reinterpret_cast<const uint8_t*>({aexpr})))'
            else: return None
            if rhs in EXT_REG_INFO: r_s = read_reg(rhs)
            else:
                try: r_s = str(int(rhs, 0))
                except ValueError: return None
            bit_e = f'(({l_s} >> ({r_s})) & 1)'
            last_cmp = ('bt', bit_e, None, w)
            last_cf = f'({bit_e} != 0)'
            continue

        if mn in ('sbb', 'adc'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in EXT_REG_INFO or not last_cf: return None
            dst, src = parts
            if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
            if mn == 'sbb' and dst == src:
                # sbb reg, reg -> cf ? -1 : 0
                lines.append('    ' + write_reg(dst, f'({last_cf} ? ~0ull : 0ull)'))
            elif mn == 'adc' and src in ('0', '0x0'):
                lines.append('    ' + write_reg(dst, f'({read_reg(dst)} + ({last_cf} ? 1ull : 0ull))'))
            elif mn == 'sbb' and src in ('0', '0x0'):
                lines.append('    ' + write_reg(dst, f'({read_reg(dst)} - ({last_cf} ? 1ull : 0ull))'))
            else: return None
            last_cmp = ('zero', read_reg(dst), None, EXT_REG_INFO[dst][1])
            continue

        if mn in ('div', 'idiv'):
            if op not in EXT_REG_INFO: return None
            cr, w = EXT_REG_INFO[op]
            if w not in (4, 8): return None
            sg = (mn == 'idiv')
            t = c_type(w, sg)
            used_regs.add('rax'); used_regs.add('rdx'); rax_written = True
            dv = read_reg(op, sg)
            lines.append(f'    {{ {t} _q = static_cast<{t}>(v_rax) / {dv}; {t} _r = static_cast<{t}>(v_rax) % {dv}; v_rax = static_cast<uint64_t>(static_cast<{c_type(w, False)}>(_q)); v_rdx = static_cast<uint64_t>(static_cast<{c_type(w, False)}>(_r)); }}')
            continue

        if mn == 'mul':
            if op not in EXT_REG_INFO: return None
            cr, w = EXT_REG_INFO[op]
            used_regs.add('rax'); used_regs.add('rdx'); rax_written = True
            if w == 4:
                lines.append(f'    {{ uint64_t _p = static_cast<uint64_t>(static_cast<uint32_t>(v_rax)) * static_cast<uint64_t>({read_reg(op)}); v_rax = static_cast<uint32_t>(_p); v_rdx = static_cast<uint32_t>(_p >> 32); }}')
            elif w == 8:
                lines.append(f'    {{ uint64_t _hi = 0; v_rax = _umul128(v_rax, {read_reg(op)}, &_hi); v_rdx = _hi; }}')
            else: return None
            continue

        if mn in ('neg', 'not'):
            uop = '-' if mn == 'neg' else '~'
            if op in EXT_REG_INFO:
                if EXT_REG_INFO[op][0] == 'rax': rax_written = True
                if mn == 'neg':
                    last_cf = f'({read_reg(op)} != 0)'
                lines.append('    ' + write_reg(op, f'({uop}{read_reg(op)})'))
                if mn == 'neg': last_cmp = ('zero', read_reg(op), None, EXT_REG_INFO[op][1])
                continue
            return None

        if mn in ('mov','movabs','movzx','movsx','movsxd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            if '[rsp' in dst:
                m = re.search(r'\+\s*0x([0-9a-f]+)', dst)
                d = int(m.group(1), 16) if m else 0
                if d in (0x20, 0x28):
                    if src in EXT_REG_INFO: stack_args[d] = read_reg(src)
                    else:
                        try: stack_args[d] = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                        except ValueError: pass
                continue
            if '[rsp' in src: continue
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
            if len(parts) != 2 or parts[0] not in EXT_REG_INFO: return None
            dst, src = parts
            if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
            if dst == src:
                lines.append('    ' + write_reg(dst, '0ull'))
            elif src in EXT_REG_INFO:
                lines.append('    ' + write_reg(dst, f'({read_reg(dst)} ^ {read_reg(src)})'))
                last_cmp = ('zero', read_reg(dst), None, EXT_REG_INFO[dst][1])
            else:
                try:
                    lines.append('    ' + write_reg(dst, f'({read_reg(dst)} ^ 0x{int(src,0) & 0xffffffffffffffff:x}ull)'))
                    last_cmp = ('zero', read_reg(dst), None, EXT_REG_INFO[dst][1])
                except ValueError: return None
            continue

        elif mn == 'lea':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in EXT_REG_INFO: return None
            dst, src = parts
            if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
            if '[rip' in src:
                if sym_idx >= 16: return None
                lines.append('    ' + write_reg(dst, f'reinterpret_cast<uint64_t>(&g_sym{sym_idx})'))
                sym_idx += 1; continue
            aexpr = parse_addr_expr(src, rvar)
            if not aexpr: return None
            lines.append('    ' + write_reg(dst, aexpr)); continue

        elif mn == 'imul':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 3 and parts[0] in EXT_REG_INFO and parts[1] in EXT_REG_INFO:
                try: imm = int(parts[2], 0)
                except ValueError: return None
                if EXT_REG_INFO[parts[0]][0] == 'rax': rax_written = True
                lines.append('    ' + write_reg(parts[0], f'({read_reg(parts[1], True)} * {imm}ll)')); continue
            elif len(parts) == 2 and parts[0] in EXT_REG_INFO and parts[1] in EXT_REG_INFO:
                if EXT_REG_INFO[parts[0]][0] == 'rax': rax_written = True
                lines.append('    ' + write_reg(parts[0], f'({read_reg(parts[0], True)} * {read_reg(parts[1], True)})')); continue
            return None

        elif mn in ('add','sub','or','and','shl','sal','shr','sar'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            cop = {'add':'+','sub':'-','or':'|','and':'&','shl':'<<','sal':'<<','shr':'>>','sar':'>>'}[mn]
            if '[' in dst:
                w = mem_width(dst); aexpr = parse_addr_expr(dst, rvar)
                if not w or not aexpr: return None
                if src in EXT_REG_INFO: rhs = read_reg(src)
                else:
                    try: rhs = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                    except ValueError: return None
                t = c_type(w, mn == 'sar')
                lines.append(f'    *reinterpret_cast<{t}*>(reinterpret_cast<uint8_t*>({aexpr})) {cop}= static_cast<{t}>({rhs});'); continue
            if dst not in EXT_REG_INFO: return None
            if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
            lhs = read_reg(dst, mn == 'sar')
            if src in EXT_REG_INFO: rhs = read_reg(src, mn == 'sar')
            elif '[' in src and '[rip' not in src:
                w = mem_width(src); aexpr = parse_addr_expr(src, rvar)
                if not w or not aexpr: return None
                rhs = f'(*reinterpret_cast<const {c_type(w, mn == "sar")}*>(reinterpret_cast<const uint8_t*>({aexpr})))'
            else:
                try: rhs = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                except ValueError: return None
            if mn == 'sub': last_cf = f'({lhs} < {rhs})'
            lines.append('    ' + write_reg(dst, f'({lhs} {cop} {rhs})'))
            last_cmp = ('zero', read_reg(dst), None, EXT_REG_INFO[dst][1]); continue

        elif mn in ('inc','dec'):
            cop = '+' if mn == 'inc' else '-'
            if '[' in op:
                w = mem_width(op); aexpr = parse_addr_expr(op, rvar)
                if not w or not aexpr: return None
                lines.append(f'    *reinterpret_cast<{c_type(w)}*>(reinterpret_cast<uint8_t*>({aexpr})) {cop}= 1;'); continue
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
            w = lo[2] or ro[2] or 4
            last_cmp = (mn, lo, ro, w)
            if mn == 'cmp':
                last_cf = fmt_cond('<', False, last_cmp)
            continue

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

        elif mn in CMOVCC_OP:
            parts = [x.strip() for x in op.split(',')]
            if not last_cmp or len(parts) != 2 or parts[0] not in EXT_REG_INFO: return None
            dst, src = parts; cop, is_signed = CMOVCC_OP[mn]
            if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
            if src in EXT_REG_INFO: sval = read_reg(src)
            elif '[' in src and '[rip' not in src:
                w = mem_width(src); aexpr = parse_addr_expr(src, rvar)
                if not w or not aexpr: return None
                sval = f'(*reinterpret_cast<const {c_type(w)}*>(reinterpret_cast<const uint8_t*>({aexpr})))'
            else: return None
            lines.append(f'    if {fmt_cond(cop, is_signed, last_cmp)} {{ {write_reg(dst, sval)} }}')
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
                if mn == 'jmp': has_ret_val = True; lines.append(f'    return {cs};')
                else: used_regs.add('rax'); rax_written = True; lines.append(f'    v_rax = {cs};')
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
                if mn == 'jmp': has_ret_val = True; lines.append(f'    return {cs};')
                else: used_regs.add('rax'); rax_written = True; lines.append(f'    v_rax = {cs};')
                dirty_args.clear(); stack_args.clear(); last_cmp = None; continue
            return None

    return (lines, used_regs, used_in, has_ret_val, real_len)

def emit_cfg_v5(name, spec):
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
    if has_ret_val: out.append('    return 0;')
    out.append('}')
    return '\n'.join(out), max_a

def compile_chunk(args_tuple):
    ci, sub, cl, env = args_tuple
    cpp_parts = [CPP_HEADER]
    keep_calls = []
    for va, off, sz, ovs, spec in sub:
        fn = f'v5_{va:x}'
        code, ma = emit_cfg_v5(fn, spec)
        cpp_parts.append(code)
        keep_calls.append(f'    {fn}(' + ', '.join(['u']*ma) + ');')
    cpp_parts.append('extern "C" void keep_all(uint64_t u) {\n' + '\n'.join(keep_calls) + '\n}\n')
    cpp = f'scratch/cfg_v5/v5_{ci}.cpp'
    obj = f'scratch/cfg_v5/v5_{ci}.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(cpp_parts))
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0:
        return ci, {}
    compiled = {}
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'v5_([0-9a-f]+)', sym)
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

    # Scan unmatched CSV + post-0xCC starts first (blazing fast ~10s!), then ALL 16B offsets with quick byte filter
    cand_offs = set()
    for r in rows:
        if r['status'] != 'matched':
            va = int(r['address'], 16)
            if tva <= va < tva + n: cand_offs.add(va - tva)
    for off in range(16, n - 24, 16):
        if tdata[off - 1] == 0xCC and tdata[off] != 0xCC: cand_offs.add(off)

    cands = []
    for off in sorted(cand_offs):
        if off + 24 > n or tdata[off] == 0xCC: continue
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        chunk = tdata[off:min(n, off + 950)]
        spec = extract_cfg_v5(md, chunk, va, tva, n)
        if not spec: continue
        real_len = spec[4]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} CFG v5 (movabs/bit/sbb/div) candidates ({sum(x[2] for x in cands):,}B)! Compiling on 8 cores...')
    if not cands: return

    os.makedirs('scratch/cfg_v5', exist_ok=True)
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
    print(f'\n=== CFG V5 (MOVABS/BIT/SBB/DIV) AUTO HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/cfg_lifter_v5_mega.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfg5_{va:x}'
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
                    'name': f'cfg5_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_lifter_v5_mega.cpp',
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
        print(f'APPLIED {len(kept)} CFG v5 matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
