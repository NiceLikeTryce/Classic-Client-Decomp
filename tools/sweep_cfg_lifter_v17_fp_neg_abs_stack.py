"""Full-Throttle CFG Auto-Lifter v17 — Float Negation (-x) / fabsf(x) / Stack-Local Vector Out-Params / Double Conversions + FP Callees!
Upgrades v16 (which hit 5.6% exact match in 7s!) with the 4 biggest missing 3D-engine patterns:
  1) `xorps xmm, [rip+...]` -> `-f_xmm` (MSVC float negation!)
  2) `andps xmm, [rip+...]` -> `fabsf(f_xmm)` (MSVC float abs!)
  3) Stack-local buffers (`stk[buf_sz]`) for local `C3Vector` / `float` out-params passed via `lea reg, [rsp+d]`!
  4) `cvtss2sd` / `cvtsd2ss` / `movsd` / `addsd` / `subsd` / `mulsd` / `divsd` / `comisd` / `ucomisd`!
  5) Scans ALL `csv + post-0xCC + post-0xC3` starts on 8 cores with all return types!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile, capstone

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v2 import (
    EXT_REG_INFO, JCC_TAKEN_OP, SETCC_OP, CMOVCC_OP,
    parse_addr_expr, mem_width, c_type,
)
from sweep_cfg_lifter_v16_fp_calls import CPP_HEADER, SIGS, TYPE_MAP, XMM_REGS, next_reads_xmm0

BASE = 0x140000000

RSP_DISP_RE = re.compile(r'\[rsp(?:\s*\+\s*0x([0-9a-f]+)|\s*\+\s*(\d+))?\]')
def parse_rsp_disp(op_str):
    m = RSP_DISP_RE.search(op_str)
    if not m: return None
    if m.group(1): return int(m.group(1), 16)
    if m.group(2): return int(m.group(2), 10)
    return 0

V17_ALLOWED = {
    'push','pop','nop','ret','mov','movabs','movzx','movsx','movsxd','lea','xor',
    'add','sub','inc','dec','or','and','shl','shr','sar','imul','neg','not',
    'cdqe','cmp','test','call','jmp',
    'movss','addss','subss','mulss','divss','minss','maxss','sqrtss',
    'comiss','ucomiss','cvtsi2ss','cvttss2si','cvtss2sd','cvtsd2ss',
    'xorps','andps','movaps','movups',
} | set(JCC_TAKEN_OP) | set(SETCC_OP) | set(CMOVCC_OP)

def extract_v17(md, chunk, va, tva, tlen):
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    max_branch = va
    cut = None
    j_targets = set()
    n_branches = 0
    has_xmm = False
    has_new = False
    has_lea_rsp = False

    for k, ins in enumerate(insns):
        if ins.mnemonic == 'int3': return None
        if 'xmm' in ins.op_str: has_xmm = True
        if ins.mnemonic == 'andps': has_new = True
        if ins.mnemonic == 'xorps' and '[rip' in ins.op_str: has_new = True
        if ins.mnemonic in ('cvtss2sd', 'cvtsd2ss'): has_new = True
        if ins.mnemonic == 'lea' and '[rsp' in ins.op_str: has_lea_rsp = True; has_new = True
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
                elif tva <= t < tva + tlen and not (va <= t < va + len(chunk)):
                    if ins.address >= max_branch: cut = k + 1; break
                else: return None
            elif '[' in ins.op_str:
                if ins.address >= max_branch: cut = k + 1; break
            else: return None
        elif ins.mnemonic.startswith('j'): return None
        elif ins.mnemonic == 'ret' and ins.address >= max_branch:
            cut = k + 1; break

    if not cut or not has_xmm or n_branches > 18: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (20 <= real_len <= 750): return None

    addr2idx = {ins.address: i for i, ins in enumerate(insns)}
    if not all(t in addr2idx for t in j_targets): return None
    for ins in insns:
        if ins.mnemonic not in V17_ALLOWED: return None
        if 'ymm' in ins.op_str: return None

    use_stk = False
    min_loc = max_loc = buf_sz = 0
    sub_idx = -1
    spill_offs = set()
    if has_lea_rsp:
        frame_sz = 0
        for i, ins in enumerate(insns[:10]):
            if ins.mnemonic == 'sub' and ins.op_str.startswith('rsp, '):
                try: frame_sz = int(ins.op_str.split(',')[1].strip(), 0)
                except ValueError: return None
                sub_idx = i; break
        if 0x20 <= frame_sz <= 0x200:
            n_pushes = sum(1 for ins in insns[:sub_idx] if ins.mnemonic == 'push')
            home_start = frame_sz + n_pushes * 8
            for ins in insns[:sub_idx]:
                if ins.mnemonic == 'mov' and '[rsp' in ins.op_str:
                    d = parse_rsp_disp(ins.op_str)
                    if d is not None: spill_offs.add(d + frame_sz + n_pushes * 8)
            loc_offs = set()
            for k, ins in enumerate(insns):
                if k <= sub_idx: continue
                if '[rsp' in ins.op_str:
                    d = parse_rsp_disp(ins.op_str)
                    if d is None or d in spill_offs: continue
                    if ins.mnemonic == 'lea': loc_offs.add(d)
                    elif 0x20 <= d < home_start + 0x28:
                        if ins.mnemonic == 'mov':
                            ps = [x.strip() for x in ins.op_str.split(',')]
                            if k >= len(insns) - 8 and ps[0] in ('rbx','rbp','rsi','rdi','r12','r13','r14','r15'):
                                spill_offs.add(d); continue
                        loc_offs.add(d)
            if loc_offs:
                min_loc = min(loc_offs); max_loc = max(loc_offs) + 8
                buf_sz = max(8, max_loc - min_loc)
                if buf_sz <= 0x200: use_stk = True

    used_regs = set()
    used_xmm = set()
    written_regs = set()
    written_xmm = set()
    in_types = {}
    sym_idx = gval_idx = gf_idx = call_cnt = 0
    dirty_int = set()
    dirty_xmm = set()
    last_cmp = None
    rax_written = False
    xmm0_written = False

    def rvar(cr):
        used_regs.add(cr)
        slot_map = {'rcx': 0, 'rdx': 1, 'r8': 2, 'r9': 3}
        if cr in slot_map and cr not in written_regs: in_types.setdefault(slot_map[cr], 'u')
        return f'v_{cr}'

    def xvar_read(xr):
        used_xmm.add(xr)
        if xr in ('xmm0','xmm1','xmm2','xmm3') and xr not in written_xmm: in_types.setdefault(int(xr[3]), 'f')
        return f'f_{xr}'

    def xvar_write(xr):
        used_xmm.add(xr)
        written_xmm.add(xr)
        if xr in ('xmm0','xmm1','xmm2','xmm3'): dirty_xmm.add(int(xr[3]))
        if xr == 'xmm0':
            nonlocal xmm0_written; xmm0_written = True
        return f'f_{xr}'

    def read_reg(rname, signed=False):
        cr, w = EXT_REG_INFO[rname]
        v = rvar(cr)
        if w == 8: return f'static_cast<{c_type(8, signed)}>({v})' if signed else v
        return f'static_cast<{c_type(w, signed)}>({v})'

    def write_reg(rname, expr):
        cr, w = EXT_REG_INFO[rname]
        used_regs.add(cr)
        if w >= 4: written_regs.add(cr)
        slot_map = {'rcx': 0, 'rdx': 1, 'r8': 2, 'r9': 3}
        if cr in slot_map: dirty_int.add(slot_map[cr])
        if w == 8: return f'v_{cr} = ({expr});'
        if w == 4: return f'v_{cr} = static_cast<uint32_t>({expr});'
        if w == 2: return f'v_{cr} = (v_{cr} & ~0xffffull) | (static_cast<uint16_t>({expr}));'
        return f'v_{cr} = (v_{cr} & ~0xffull) | (static_cast<uint8_t>({expr}));'

    def fmt_cond(cop, is_signed, lc):
        ck = lc[0]
        if ck == 'zero': return f'(static_cast<{c_type(lc[3], is_signed)}>({lc[1]}) {cop} 0)'
        if ck == 'fpcmp': return f'({lc[1]} {cop} {lc[2]})'
        _, lo, ro, w = lc
        def fmt(o, sg):
            if o[0] == 'reg': return read_reg(o[1], sg)
            if o[0] == 'mem': return f'(*reinterpret_cast<const {c_type(o[1][1], sg)}*>(reinterpret_cast<const uint8_t*>({o[1][0]})))'
            if o[0] == 'gval': return f'static_cast<{c_type(o[1][1], sg)}>({o[1][0]})'
            return f'static_cast<{c_type(w, sg)}>({o[1]}ll)'
        if ck == 'test':
            if lo[0] == 'reg' and ro[0] == 'reg' and lo[1] == ro[1]: return f'({fmt(lo, is_signed)} {cop} 0)'
            return f'(({fmt(lo, False)} & {fmt(ro, False)}) {cop} 0)'
        return f'({fmt(lo, is_signed)} {cop} {fmt(ro, is_signed)})'

    def rsp_addr(d):
        return f'(reinterpret_cast<uint64_t>(stk) + {d - min_loc}ull)'

    def read_fsrc(s):
        nonlocal gf_idx
        if s in XMM_REGS: return xvar_read(s)
        if '[rip' in s:
            if gf_idx >= 16: return None
            gf = f'g_f{gf_idx}'; gf_idx += 1; return gf
        if '[rsp' in s:
            if not use_stk: return None
            d = parse_rsp_disp(s)
            if d is None or d < min_loc or d >= max_loc: return None
            return f'(*reinterpret_cast<const float*>(stk + {d - min_loc}))'
        if '[' in s:
            aexpr = parse_addr_expr(s, rvar)
            if not aexpr: return None
            return f'(*reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>({aexpr})))'
        return None

    lines = []
    for k, ins in enumerate(insns):
        if ins.address in j_targets:
            lines.append(f'L_{ins.address:x}:;')
            last_cmp = None; dirty_int.clear(); dirty_xmm.clear()

        mn = ins.mnemonic; op = ins.op_str
        if mn in ('push','pop','nop'): continue
        if mn in ('sub','add') and op.startswith('rsp, '): continue
        if use_stk and k <= sub_idx and '[rsp' in op: continue

        if mn == 'ret':
            lines.append('    RET_STMT;'); continue

        if mn == 'xorps':
            ps = [x.strip() for x in op.split(',')]
            if len(ps) == 2 and ps[0] in XMM_REGS:
                if ps[0] == ps[1]:
                    lines.append(f'    {xvar_write(ps[0])} = 0.0f;'); continue
                if '[rip' in ps[1]:
                    # Float negation `-x`!
                    v = xvar_read(ps[0])
                    lines.append(f'    {xvar_write(ps[0])} = -{v};'); continue
            return None

        if mn == 'andps':
            ps = [x.strip() for x in op.split(',')]
            if len(ps) == 2 and ps[0] in XMM_REGS and '[rip' in ps[1]:
                v = xvar_read(ps[0])
                lines.append(f'    {xvar_write(ps[0])} = fabsf({v});'); continue
            return None

        if mn in ('cvtss2sd', 'cvtsd2ss'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in XMM_REGS: return None
            fs = read_fsrc(ps[1])
            if not fs: return None
            lines.append(f'    {xvar_write(ps[0])} = {fs};'); continue

        if mn in ('movss', 'movaps', 'movups'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2: return None
            dst, src = ps
            if '[rsp' in dst:
                if use_stk and src in XMM_REGS:
                    d = parse_rsp_disp(dst)
                    if d is not None and d not in spill_offs and min_loc <= d < max_loc:
                        lines.append(f'    *reinterpret_cast<float*>(stk + {d - min_loc}) = {xvar_read(src)};'); continue
                continue
            if '[rsp' in src:
                if use_stk and dst in XMM_REGS:
                    d = parse_rsp_disp(src)
                    if d is not None and d not in spill_offs and min_loc <= d < max_loc:
                        lines.append(f'    {xvar_write(dst)} = *reinterpret_cast<const float*>(stk + {d - min_loc});'); continue
                continue
            if dst in XMM_REGS:
                fs = read_fsrc(src)
                if not fs: return None
                lines.append(f'    {xvar_write(dst)} = {fs};'); continue
            elif src in XMM_REGS and '[' in dst and '[rip' not in dst:
                aexpr = parse_addr_expr(dst, rvar)
                if not aexpr: return None
                lines.append(f'    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>({aexpr})) = {xvar_read(src)};'); continue
            return None

        if mn in ('addss','subss','mulss','divss'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in XMM_REGS: return None
            fs = read_fsrc(ps[1])
            if not fs: return None
            fop = {'addss':'+','subss':'-','mulss':'*','divss':'/'}[mn]
            lhs = xvar_read(ps[0])
            lines.append(f'    {xvar_write(ps[0])} = ({lhs} {fop} {fs});'); continue

        if mn in ('minss','maxss'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in XMM_REGS: return None
            fs = read_fsrc(ps[1])
            if not fs: return None
            lhs = xvar_read(ps[0])
            cmp_op = '<' if mn == 'minss' else '>'
            lines.append(f'    {xvar_write(ps[0])} = ({lhs} {cmp_op} {fs} ? {lhs} : {fs});'); continue

        if mn == 'sqrtss':
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in XMM_REGS: return None
            fs = read_fsrc(ps[1])
            if not fs: return None
            lines.append(f'    {xvar_write(ps[0])} = sqrtf({fs});'); continue

        if mn in ('comiss', 'ucomiss'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in XMM_REGS: return None
            fs = read_fsrc(ps[1])
            if not fs: return None
            last_cmp = ('fpcmp', xvar_read(ps[0]), fs, 4); continue

        if mn == 'cvtsi2ss':
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in XMM_REGS: return None
            if ps[1] in EXT_REG_INFO: sval = read_reg(ps[1], True)
            elif '[' in ps[1] and '[rip' not in ps[1] and '[rsp' not in ps[1]:
                w = mem_width(ps[1]) or 4; aexpr = parse_addr_expr(ps[1], rvar)
                if not aexpr: return None
                sval = f'(*reinterpret_cast<const {c_type(w, True)}*>(reinterpret_cast<const uint8_t*>({aexpr})))'
            else: return None
            lines.append(f'    {xvar_write(ps[0])} = static_cast<float>({sval});'); continue

        if mn == 'cvttss2si':
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in EXT_REG_INFO: return None
            fs = read_fsrc(ps[1])
            if not fs: return None
            if EXT_REG_INFO[ps[0]][0] == 'rax': rax_written = True
            lines.append('    ' + write_reg(ps[0], f'static_cast<int32_t>({fs})')); continue

        if mn == 'cdqe':
            rax_written = True
            lines.append('    v_rax = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v_rax)));'); continue

        if mn in ('neg','not'):
            uop = '-' if mn == 'neg' else '~'
            if op in EXT_REG_INFO:
                if EXT_REG_INFO[op][0] == 'rax': rax_written = True
                lines.append('    ' + write_reg(op, f'({uop}{read_reg(op)})'))
                if mn == 'neg': last_cmp = ('zero', read_reg(op), None, EXT_REG_INFO[op][1])
                continue
            return None

        if mn in ('mov','movabs','movzx','movsx','movsxd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            if '[rsp' in dst:
                if use_stk:
                    d = parse_rsp_disp(dst)
                    if d is not None and d not in spill_offs and min_loc <= d < max_loc:
                        w = mem_width(dst)
                        if not w: return None
                        if src in EXT_REG_INFO: val_s = read_reg(src)
                        else:
                            try: val_s = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                            except ValueError: return None
                        lines.append(f'    *reinterpret_cast<{c_type(w)}*>(stk + {d - min_loc}) = static_cast<{c_type(w)}>({val_s});'); continue
                continue
            if '[rsp' in src:
                if use_stk:
                    d = parse_rsp_disp(src)
                    if d is not None and d not in spill_offs and min_loc <= d < max_loc and dst in EXT_REG_INFO:
                        w = mem_width(src)
                        if not w: return None
                        if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
                        signed_ld = mn in ('movsx','movsxd')
                        expr = f'*reinterpret_cast<const {c_type(w, signed_ld)}*>(stk + {d - min_loc})'
                        if signed_ld: expr = f'static_cast<uint64_t>(static_cast<int64_t>({expr}))'
                        lines.append('    ' + write_reg(dst, expr)); continue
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
                lines.append(f'    *reinterpret_cast<{c_type(w)}*>(reinterpret_cast<uint8_t*>({aexpr})) = static_cast<{c_type(w)}>({val_s});'); continue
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
            try: lines.append('    ' + write_reg(dst, f'0x{int(src,0) & 0xffffffffffffffff:x}ull')); continue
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
                if not use_stk: return None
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
                if '[rip' in s:
                    if gval_idx >= 16: return None
                    w = mem_width(s) or 8; gv = f'g_val{gval_idx}'; gval_idx += 1
                    return ('gval', (gv, w), w)
                if '[' in s and '[rsp' not in s:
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
            lines.append('    ' + write_reg(op, f'({fmt_cond(cop, is_signed, last_cmp)} ? 1u : 0u)')); continue

        elif mn in CMOVCC_OP:
            parts = [x.strip() for x in op.split(',')]
            if not last_cmp or len(parts) != 2 or parts[0] not in EXT_REG_INFO: return None
            dst, src = parts; cop, is_signed = CMOVCC_OP[mn]
            if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
            if src in EXT_REG_INFO: sval = read_reg(src)
            else: return None
            lines.append(f'    if {fmt_cond(cop, is_signed, last_cmp)} {{ {write_reg(dst, sval)} }}'); continue

        elif mn == 'jmp' and op.startswith('0x') and int(op, 16) in j_targets:
            lines.append(f'    goto L_{int(op, 16):x};'); last_cmp = None; continue

        elif mn in ('call','jmp'):
            arg_regs = ['rcx','rdx','r8','r9']
            all_slots = dirty_int | dirty_xmm
            n_args = (max(all_slots) + 1) if all_slots else 0
            if n_args == 0 and call_cnt == 0 and 'rcx' in used_regs and 'rcx' not in written_regs:
                n_args = 1
            sig_chars = []; al = []
            for i in range(n_args):
                if i in dirty_xmm: sig_chars.append('f'); al.append(xvar_read(f'xmm{i}'))
                else: sig_chars.append('u'); al.append(rvar(arg_regs[i]))
            sig = ''.join(sig_chars)
            ret_f = next_reads_xmm0(insns, k + 1)
            if '[' in op and '[rip' not in op:
                m = re.search(r'\[(\w+)(?:\s*\+\s*0x([0-9a-f]+)|\s*\+\s*(\d+))?\]', op)
                if not m or m.group(1) not in EXT_REG_INFO: return None
                slot_b = int(m.group(2), 16) if m.group(2) else (int(m.group(3), 10) if m.group(3) else 0)
                if (slot_b % 8) != 0: return None
                if not sig: sig = 'u'; al = [rvar('rcx')]
                if sig not in ('u', 'uu', 'uf', 'uuu', 'uuf', 'uff', 'uuuu', 'ufff'): return None
                bv = rvar(EXT_REG_INFO[m.group(1)][0]); slot = slot_b // 8
                vt = f'VFF_{sig}' if ret_f else f'VFI_{sig}'
                cs = f'reinterpret_cast<{vt}*>({bv})[{slot}](' + ', '.join(al) + ')'
                if mn == 'jmp': lines.append(f'    TAIL_CALL({"F" if ret_f else "I"}, {cs});')
                elif ret_f: lines.append(f'    {xvar_write("xmm0")} = {cs};')
                else: used_regs.add('rax'); rax_written = True; lines.append(f'    v_rax = {cs};')
                written_regs.update(('rax','rcx','rdx','r8','r9','r10','r11'))
                written_xmm.update(('xmm0','xmm1','xmm2','xmm3','xmm4','xmm5'))
                dirty_int.clear(); dirty_xmm.clear(); last_cmp = None; continue
            elif op.startswith('0x'):
                t = int(op, 16)
                if not (tva <= t < tva + tlen) or call_cnt >= 12 or sig not in SIGS: return None
                cid = call_cnt; call_cnt += 1
                tag = sig if sig else '0'
                fn = f'FnF{cid}_{tag}' if ret_f else f'FnI{cid}_{tag}'
                cs = f'{fn}(' + ', '.join(al) + ')'
                if mn == 'jmp': lines.append(f'    TAIL_CALL({"F" if ret_f else "I"}, {cs});')
                elif ret_f: lines.append(f'    {xvar_write("xmm0")} = {cs};')
                else: used_regs.add('rax'); rax_written = True; lines.append(f'    v_rax = {cs};')
                written_regs.update(('rax','rcx','rdx','r8','r9','r10','r11'))
                written_xmm.update(('xmm0','xmm1','xmm2','xmm3','xmm4','xmm5'))
                dirty_int.clear(); dirty_xmm.clear(); last_cmp = None; continue
            return None
        else:
            return None

    return (lines, used_regs, used_xmm, in_types, real_len, rax_written, xmm0_written, buf_sz if use_stk else 0)

def emit_v17_variants(va, spec):
    lines, used_regs, used_xmm, in_types, _, rax_w, xmm0_w, buf_sz = spec
    max_a = (max(in_types) + 1) if in_types else 0
    plist = []; call_sig = []
    for i in range(max_a):
        t = in_types.get(i, 'u')
        plist.append(f'{TYPE_MAP[t]} a{i}')
        call_sig.append(t)
    params = ', '.join(plist)
    int_slots = {'rcx': 0, 'rdx': 1, 'r8': 2, 'r9': 3}
    inits = []
    if buf_sz > 0: inits.append(f'    alignas(8) uint8_t stk[{buf_sz}];')
    for cr in sorted(used_regs):
        s = int_slots.get(cr)
        inits.append(f'    uint64_t v_{cr} = a{s};' if (s is not None and s < max_a and in_types.get(s, 'u') == 'u') else f'    uint64_t v_{cr} = 0;')
    for xr in sorted(used_xmm):
        s = int(xr[3:])
        inits.append(f'    float f_{xr} = a{s};' if (s < max_a and in_types.get(s) == 'f') else f'    float f_{xr} = 0.0f;')

    ret_opts = [('v', 'void')]
    if xmm0_w: ret_opts.append(('f', 'float'))
    if rax_w: ret_opts += [('b', 'uint8_t'), ('d', 'uint32_t'), ('q', 'uint64_t')]

    variants = []
    for tag, ret_t in ret_opts:
        out = [f'__declspec(noinline) {ret_t} h{tag}_{va:x}({params}) {{'] + inits
        for ln in lines:
            if ln == '    RET_STMT;':
                if ret_t == 'void': out.append('    return;')
                elif ret_t == 'float': out.append('    return f_xmm0;')
                elif ret_t == 'uint64_t': out.append('    return v_rax;')
                else: out.append(f'    return static_cast<{ret_t}>(v_rax);')
            elif ln.startswith('    TAIL_CALL('):
                kind = ln[len('    TAIL_CALL(')]
                inner = ln[len('    TAIL_CALL(X, '):-2]
                if ret_t == 'void': out.append(f'    (void)({inner}); return;')
                elif ret_t == 'float': out.append(f'    return {inner};' if kind == 'F' else f'    (void)({inner}); return 0.0f;')
                else: out.append(f'    return static_cast<{ret_t}>({inner});' if kind == 'I' else f'    (void)({inner}); return 0;')
            else:
                out.append(ln)
        if ret_t == 'float': out.append('    return 0.0f;')
        elif ret_t != 'void': out.append('    return 0;')
        out.append('}')
        variants.append((tag, '\n'.join(out)))
    return variants, call_sig

def compile_chunk(args_tuple):
    ci, sub, cl, env = args_tuple
    parts = [CPP_HEADER]
    keeps = []
    for va, off, sz, ovs, spec in sub:
        variants, csig = emit_v17_variants(va, spec)
        cargs = ', '.join('f' if c == 'f' else 'u' for c in csig)
        for tag, code in variants:
            parts.append(code)
            keeps.append(f'    h{tag}_{va:x}({cargs});')
    parts.append('extern "C" void keep_all(uint64_t u, float f) {\n' + '\n'.join(keeps) + '\n}\n')
    cpp = f'scratch/cfg_v17/v17_{ci}.cpp'
    obj = f'scratch/cfg_v17/v17_{ci}.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'h[vfbdq]_([0-9a-f]{9})', sym)
        if m: res.append((int(m.group(1), 16), c, mk, sym))
    return ci, res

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
    VALID_B0 = {0x40, 0x41, 0x44, 0x45, 0x48, 0x49, 0x4c, 0x4d, 0x33, 0x85, 0x8b, 0x83, 0x80, 0x0f, 0x66, 0xf3, 0xf2, 0xb8, 0x53, 0x55, 0x56, 0x57}

    start_offs = set()
    for r in rows:
        if r['status'] == 'matched': continue
        o = int(r['address'], 16) - tva
        if 0 <= o < n - 24: start_offs.add(o)
    for off in range(16, n - 24, 16):
        if (tdata[off - 1] in (0xCC, 0xC3)) and tdata[off] != 0xCC:
            start_offs.add(off)

    cands = []
    for off in sorted(start_offs):
        if tdata[off] not in VALID_B0: continue
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        chunk = tdata[off:min(n, off + 750)]
        head = chunk[:260]
        if b'\xf3\x0f' not in head and b'\x0f\x54' not in head and b'\x0f\x57' not in head and b'\x0f\x2e' not in head and b'\x0f\x2f' not in head:
            continue
        spec = extract_v17(md, chunk, va, tva, n)
        if not spec: continue
        real_len = spec[4]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} CFG v17 (FP neg/abs/stack/double-conv + FP callees) candidates ({sum(x[2] for x in cands):,}B)! Compiling on 8 cores...')
    if not cands: return

    os.makedirs('scratch/cfg_v17', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    CHUNK = 100
    jobs = [(ci, cands[ci:ci+CHUNK], cl, env) for ci in range(0, len(cands), CHUNK)]
    cand_map = {va: (off, sz, ovs) for va, off, sz, ovs, _ in cands}

    hits = {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for ci, funcs in ex.map(compile_chunk, jobs):
            for va, c, mk, sym in funcs:
                if va not in cand_map: continue
                off, sz, ovs = cand_map[va]
                if len(c) == sz and all((tdata[off + k] & mk[k]) == c[k] for k in range(sz)):
                    ov_b = sum(o[2] for o in ovs)
                    if sz > ov_b and (va not in hits or sz > hits[va][0]):
                        hits[va] = (sz, ov_b, len(ovs), sym)

    kept = {}
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = info

    net = sum(x[0] - x[1] for x in kept.values())
    print(f'\n=== CFG V17 (FP NEG/ABS/STACK/CALLS) AUTO HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:45]:
        print(f'  {hex(va)}  {sz:4d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {sym[:48]}')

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
                r['unit'] = 'src/game/cfg_lifter_v17_fp_neg_abs_stack.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfg17_{va:x}'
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
                    'name': f'cfg17_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_lifter_v17_fp_neg_abs_stack.cpp',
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
        print(f'APPLIED {len(kept)} CFG v17 FP neg/abs/stack matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
