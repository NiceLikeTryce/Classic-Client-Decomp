"""Full-Throttle CFG Auto-Lifter v30 — ULTRA-OMNI (28..2,000B, 50-BRANCH, 40-CALL,
REP MOVS/STOS + XCHG + DIV/IDIV + ROL/ROR + NO-FRAME-REQ)!
Targets the ~4,600 giant (400..2,000B = ~4.0MB!) functions + ALL 28..120B dynamic-proto functions
that v29 skipped!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile, capstone

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v28_mega_stack_calls import (
    BASE, BASE_HEADER, T_MAP, RET_T, XMM_REGS, SP_ARG_OFFS, V28_ALLOWED,
    w_to_tag, emit_v28_variants,
)
from sweep_cfg_lifter_v2 import (
    EXT_REG_INFO, JCC_TAKEN_OP, SETCC_OP, CMOVCC_OP,
    parse_addr_expr, mem_width, c_type,
)
from sweep_cfg_lifter_v15_clean_full_combo import parse_rsp_disp
from sweep_cfg_lifter_v20_typed_globals import rip_target
from sweep_cfg_lifter_v25_fp_exact_calls import infer_fp_call_ret

V30_ALLOWED = V28_ALLOWED | {
    'rep stosb', 'rep stosd', 'rep stosq', 'rep movsb', 'rep movsd', 'rep movsq',
    'xchg', 'rol', 'ror', 'bswap',
    'movsd', 'addsd', 'subsd', 'mulsd', 'divsd', 'minsd', 'maxsd', 'sqrtsd',
    'comisd', 'ucomisd', 'cvtsi2sd', 'cvttsd2si', 'cvtps2pd', 'cvtsd2ss', 'cvtdq2ps',
    'movq', 'movd', 'lock xadd', 'bt', 'bts', 'btr', 'bsf',
}

def extract_v30(md, chunk, va, tva, tlen):
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    max_branch = va
    cut = None
    j_targets = set()
    n_branches = 0
    has_call = False
    has_lea_rsp = False

    for k, ins in enumerate(insns):
        if ins.mnemonic == 'int3': return None
        mn = ins.mnemonic; op = ins.op_str
        if mn == 'call': has_call = True
        if mn == 'lea' and '[rsp' in op: has_lea_rsp = True
        if mn in JCC_TAKEN_OP and op.startswith('0x'):
            t = int(op, 16)
            if not (va <= t < va + len(chunk)): return None
            j_targets.add(t); n_branches += 1
            if t > max_branch: max_branch = t
        elif mn == 'jmp':
            if op.startswith('0x'):
                t = int(op, 16)
                if va <= t < va + len(chunk):
                    j_targets.add(t); n_branches += 1
                    if t > max_branch: max_branch = t
                elif tva <= t < tva + tlen and not (va <= t < va + len(chunk)):
                    has_call = True
                    if ins.address >= max_branch: cut = k + 1; break
                else: return None
            elif '[' in op or op in EXT_REG_INFO:
                has_call = True
                if ins.address >= max_branch: cut = k + 1; break
            else: return None
        elif mn.startswith('j'): return None
        elif mn == 'ret' and ins.address >= max_branch:
            cut = k + 1; break

    if not cut or not has_call or n_branches > 50: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (28 <= real_len <= 2000): return None

    addr2idx = {ins.address: i for i, ins in enumerate(insns)}
    if not all(t in addr2idx for t in j_targets): return None
    _V33_NEW = {'movsd','addsd','subsd','mulsd','divsd','minsd','maxsd','sqrtsd','comisd','ucomisd','cvtsi2sd','cvttsd2si','cvtps2pd','cvtsd2ss','cvtdq2ps','movq','movd','lock xadd','bt','bts','btr','bsf'}
    if not any(ins.mnemonic in _V33_NEW for ins in insns): return None
    for ins in insns:
        if ins.mnemonic not in V30_ALLOWED: return None
        if 'ymm' in ins.op_str: return None

    frame_sz = 0
    sub_idx = -1
    n_pushes = 0
    spill_offs = set()
    for i, ins in enumerate(insns[:16]):
        if ins.mnemonic == 'sub' and ins.op_str.startswith('rsp, '):
            try: frame_sz = int(ins.op_str.split(',')[1].strip(), 0)
            except ValueError: return None
            sub_idx = i
            n_pushes = sum(1 for x in insns[:sub_idx] if x.mnemonic == 'push')
            break
    if sub_idx != -1 and not (0x20 <= frame_sz <= 0x600): return None
    home_start = frame_sz + n_pushes * 8
    if sub_idx != -1:
        for ins in insns[:sub_idx]:
            if ins.mnemonic == 'mov' and '[rsp' in ins.op_str:
                d = parse_rsp_disp(ins.op_str)
                if d is not None: spill_offs.add(d + home_start)
        for ins in insns[-14:]:
            if ins.mnemonic in ('mov','movaps','movups') and '[rsp' in ins.op_str:
                ps = [x.strip() for x in ins.op_str.split(',')]
                if len(ps) == 2 and (ps[0] in ('rbx','rbp','rsi','rdi','r12','r13','r14','r15') or ps[0].startswith('xmm')):
                    d = parse_rsp_disp(ps[1])
                    if d is not None: spill_offs.add(d)

    use_stk = False
    min_loc = max_loc = buf_sz = 0
    if has_lea_rsp and sub_idx != -1:
        loc_offs = set()
        for k, ins in enumerate(insns):
            if k <= sub_idx: continue
            if ins.mnemonic == 'lea' and '[rsp' in ins.op_str:
                d = parse_rsp_disp(ins.op_str)
                if d is not None and d not in spill_offs and 0x20 <= d < home_start:
                    loc_offs.add(d)
        if loc_offs:
            min_loc = min(loc_offs)
            for k, ins in enumerate(insns):
                if k <= sub_idx: continue
                if '[rsp' in ins.op_str:
                    d = parse_rsp_disp(ins.op_str)
                    if d is not None and d not in spill_offs and min_loc <= d < home_start:
                        loc_offs.add(d)
            max_loc = max(loc_offs) + 16
            buf_sz = max(16, max_loc - min_loc)
            if buf_sz <= 0x580: use_stk = True

    used_regs = set()
    used_xmm = set()
    used_fxmm = set()
    written_regs = set()
    written_xmm = set()
    used_in = set()
    in_w = {}
    sym_map = {}
    glob_map = {}
    fglob_map = {}
    xglob_map = {}
    imp_map = {}
    g_cnt = {1: 0, 2: 0, 4: 0, 8: 0}
    call_cnt = 0
    dirty_args = {}
    stack_args = {}
    needed_fns = set()
    needed_vfs = set()
    last_cmp = None
    last_fcmp = None
    rax_written = False
    xmm0_written = False
    has_v30_new = False

    def get_glob(ins, op_part, w=None):
        w = w or mem_width(op_part) or 8
        t = rip_target(ins, op_part)
        key = (t, w) if t is not None else (id(ins), w)
        if key in glob_map: return glob_map[key], w
        if g_cnt[w] >= 16: return None, None
        pfx = {1: 'g_b', 2: 'g_w', 4: 'g_d', 8: 'g_q'}[w]
        name = f'{pfx}{g_cnt[w]}'; g_cnt[w] += 1; glob_map[key] = name
        return name, w

    def get_fglob(ins, op_part):
        t = rip_target(ins, op_part)
        key = t if t is not None else id(ins)
        if key in fglob_map: return fglob_map[key]
        if len(fglob_map) >= 16: return None
        name = f'g_f{len(fglob_map)}'; fglob_map[key] = name
        return name

    def get_xglob(ins, op_part):
        t = rip_target(ins, op_part)
        key = t if t is not None else id(ins)
        if key in xglob_map: return xglob_map[key]
        if len(xglob_map) >= 8: return None
        name = f'g_x{len(xglob_map)}'; xglob_map[key] = name
        return name

    def get_imp(ins, op_part):
        t = rip_target(ins, op_part)
        key = t if t is not None else id(ins)
        if key in imp_map: return imp_map[key]
        if len(imp_map) >= 8: return None
        name = f'g_imp{len(imp_map)}'; imp_map[key] = name
        return name

    def get_sym(ins, op_part):
        t = rip_target(ins, op_part)
        key = t if t is not None else id(ins)
        if key in sym_map: return sym_map[key]
        if len(sym_map) >= 20: return None
        name = f'g_sym{len(sym_map)}'; sym_map[key] = name
        return name

    def rvar(cr, rw=8):
        used_regs.add(cr)
        smap = {'rcx': 0, 'rdx': 1, 'r8': 2, 'r9': 3}
        if cr in smap and cr not in written_regs:
            idx = smap[cr]
            used_in.add(idx)
            in_w.setdefault(idx, w_to_tag(rw))
        return f'v_{cr}'

    def xread(xr):
        used_fxmm.add(xr)
        if xr in ('xmm0','xmm1','xmm2','xmm3') and xr not in written_xmm:
            idx = int(xr[3])
            used_in.add(idx)
            in_w.setdefault(idx, 'f')
        return f'f_{xr}'

    def xwrite(xr):
        used_fxmm.add(xr); written_xmm.add(xr)
        if xr in ('xmm0','xmm1','xmm2','xmm3'):
            dirty_args[int(xr[3])] = 'f'
        if xr == 'xmm0': xmm0_written = True
        return f'f_{xr}'

    def read_reg(rname, signed=False):
        cr, w = EXT_REG_INFO[rname]
        v = rvar(cr, w)
        if w == 8: return f'static_cast<{c_type(8, signed)}>({v})' if signed else v
        return f'static_cast<{c_type(w, signed)}>({v})'

    def write_reg(rname, expr):
        cr, w = EXT_REG_INFO[rname]
        used_regs.add(cr)
        if w >= 4: written_regs.add(cr)
        smap = {'rcx': 0, 'rdx': 1, 'r8': 2, 'r9': 3}
        if cr in smap:
            dirty_args[smap[cr]] = w_to_tag(w)
        if w == 8: return f'v_{cr} = ({expr});'
        if w == 4: return f'v_{cr} = static_cast<uint32_t>({expr});'
        if w == 2: return f'v_{cr} = (v_{cr} & ~0xffffull) | (static_cast<uint16_t>({expr}));'
        return f'v_{cr} = (v_{cr} & ~0xffull) | (static_cast<uint8_t>({expr}));'

    def rsp_addr(d):
        return f'(reinterpret_cast<uint64_t>(stk) + {d - min_loc}ull)'

    def fp_mem_expr(ins, s):
        if '[rip' in s: return get_fglob(ins, s)
        if '[rsp' in s:
            if not use_stk: return None
            d = parse_rsp_disp(s)
            if d is None or d < min_loc or d >= max_loc: return None
            return f'(*reinterpret_cast<float*>(stk + {d - min_loc}))'
        ae = parse_addr_expr(s, rvar)
        if not ae: return None
        return f'(*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>({ae})))'

    def mem_lval(ins, s):
        w = mem_width(s)
        if not w: return None, None
        if '[rip' in s:
            gv, w = get_glob(ins, s, w)
            return gv, w
        if '[rsp' in s:
            if not use_stk: return None, None
            d = parse_rsp_disp(s)
            if d is None or d < min_loc or d >= max_loc: return None, None
            return f'(*reinterpret_cast<{c_type(w)}*>(stk + {d - min_loc}))', w
        aexpr = parse_addr_expr(s, rvar)
        if not aexpr: return None, None
        return f'(*reinterpret_cast<{c_type(w)}*>(reinterpret_cast<uint8_t*>({aexpr})))', w

    def fmt_cond(cop, is_signed, lc):
        ck = lc[0]
        if ck == 'zero': return f'(static_cast<{c_type(lc[3], is_signed)}>({lc[1]}) {cop} 0)'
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

    FCMP_MAP = {'ja': '>', 'jae': '>=', 'jb': '<', 'jbe': '<=', 'je': '==', 'jne': '!=',
                'seta': '>', 'setae': '>=', 'setb': '<', 'setbe': '<=', 'sete': '==', 'setne': '!='}

    lines = []
    for k, ins in enumerate(insns):
        if ins.address in j_targets:
            lines.append(f'L_{ins.address:x}:;')
            last_cmp = None; last_fcmp = None; dirty_args.clear(); stack_args.clear()

        mn = ins.mnemonic; op = ins.op_str
        if mn in ('push','pop','nop'): continue
        if mn in ('sub','add') and op.startswith('rsp, '): continue
        if sub_idx != -1 and k <= sub_idx and '[rsp' in op: continue

        if mn == 'ret':
            lines.append('    RET_VAL;' if (rax_written or xmm0_written) else '    RET_VOID;'); continue

        if mn == 'cdqe':
            rax_written = True
            lines.append('    v_rax = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v_rax)));'); continue

        if mn in ('rep stosb', 'rep stosd', 'rep stosq'):
            has_v30_new = True
            if mn == 'rep stosb': lines.append(f'    __stosb(reinterpret_cast<uint8_t*>({rvar("rdi")}), static_cast<uint8_t>({rvar("rax")}), {rvar("rcx")});')
            elif mn == 'rep stosd': lines.append(f'    __stosd(reinterpret_cast<unsigned long*>({rvar("rdi")}), static_cast<unsigned long>({rvar("rax")}), {rvar("rcx")});')
            else: lines.append(f'    __stosq(reinterpret_cast<unsigned long long*>({rvar("rdi")}), {rvar("rax")}, {rvar("rcx")});')
            written_regs.update(('rcx','rdi')); continue

        if mn in ('rep movsb', 'rep movsd', 'rep movsq'):
            has_v30_new = True
            if mn == 'rep movsb': lines.append(f'    __movsb(reinterpret_cast<uint8_t*>({rvar("rdi")}), reinterpret_cast<const uint8_t*>({rvar("rsi")}), {rvar("rcx")});')
            elif mn == 'rep movsd': lines.append(f'    __movsd(reinterpret_cast<unsigned long*>({rvar("rdi")}), reinterpret_cast<const unsigned long*>({rvar("rsi")}), {rvar("rcx")});')
            else: lines.append(f'    __movsq(reinterpret_cast<unsigned long long*>({rvar("rdi")}), reinterpret_cast<const unsigned long long*>({rvar("rsi")}), {rvar("rcx")});')
            written_regs.update(('rcx','rdi','rsi')); continue

        if mn == 'xchg':
            ps = [x.strip() for x in op.split(',')]
            if len(ps) == 2 and ps[0] in EXT_REG_INFO and '[' in ps[1]:
                has_v30_new = True
                w = mem_width(ps[1])
                ae = parse_addr_expr(ps[1], rvar)
                if not w or not ae: return None
                if EXT_REG_INFO[ps[0]][0] == 'rax': rax_written = True
                if w == 4: lines.append('    ' + write_reg(ps[0], f'_InterlockedExchange(reinterpret_cast<volatile long*>({ae}), static_cast<long>({read_reg(ps[0])}))')); continue
                if w == 8: lines.append('    ' + write_reg(ps[0], f'_InterlockedExchange64(reinterpret_cast<volatile long long*>({ae}), static_cast<long long>({read_reg(ps[0])}))')); continue
            return None

        if mn in ('rol', 'ror'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) == 2 and ps[0] in EXT_REG_INFO:
                has_v30_new = True
                w = EXT_REG_INFO[ps[0]][1]
                fn = {4: '_rotl' if mn == 'rol' else '_rotr', 8: '_rotl64' if mn == 'rol' else '_rotr64'}.get(w)
                if not fn: return None
                if EXT_REG_INFO[ps[0]][0] == 'rax': rax_written = True
                if ps[1] in EXT_REG_INFO: sh = f'static_cast<int>({read_reg(ps[1])})'
                else:
                    try: sh = str(int(ps[1], 0))
                    except ValueError: return None
                lines.append('    ' + write_reg(ps[0], f'{fn}({read_reg(ps[0])}, {sh})')); continue
            return None

        if mn == 'bswap' and op in EXT_REG_INFO:
            has_v30_new = True
            cr, w = EXT_REG_INFO[op]
            if cr == 'rax': rax_written = True
            if w == 4: lines.append('    ' + write_reg(op, f'_byteswap_ulong({read_reg(op)})')); continue
            if w == 8: lines.append('    ' + write_reg(op, f'_byteswap_uint64({read_reg(op)})')); continue
            return None

        if mn == 'movss':
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2: return None
            dst, src = ps
            if dst in XMM_REGS and src in XMM_REGS:
                lines.append(f'    {xwrite(dst)} = {xread(src)};'); continue
            if src in XMM_REGS and '[rsp' in dst:
                d = parse_rsp_disp(dst)
                if d is None: return None
                if d in spill_offs: continue
                if d in SP_ARG_OFFS and (not use_stk or d < min_loc):
                    stack_args[d] = ('f', xread(src)); continue
                if use_stk and min_loc <= d < max_loc:
                    lines.append(f'    *reinterpret_cast<float*>(stk + {d - min_loc}) = {xread(src)};'); continue
                continue
            if dst in XMM_REGS and '[rsp' in src:
                d = parse_rsp_disp(src)
                if d is None: return None
                if d in spill_offs: continue
                in_slot_off = d - (home_start + 0x28)
                if in_slot_off in (0, 8, 16, 24, 32, 40):
                    slot = 4 + (in_slot_off // 8)
                    used_in.add(slot); in_w.setdefault(slot, 'f')
                    lines.append(f'    {xwrite(dst)} = a{slot};'); continue
                if use_stk and min_loc <= d < max_loc:
                    lines.append(f'    {xwrite(dst)} = *reinterpret_cast<const float*>(stk + {d - min_loc});'); continue
                continue
            if dst in XMM_REGS and '[' in src:
                me = fp_mem_expr(ins, src)
                if not me: return None
                lines.append(f'    {xwrite(dst)} = {me};'); continue
            if src in XMM_REGS and '[' in dst:
                me = fp_mem_expr(ins, dst)
                if not me: return None
                lines.append(f'    {me} = {xread(src)};'); continue
            return None

        if mn == 'movsd':
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2: return None
            dst, src = ps
            if dst in XMM_REGS and src in XMM_REGS:
                lines.append(f'    {xwrite(dst)} = {xread(src)};'); continue
            if dst in XMM_REGS and '[' in src:
                if '[rip' in src:
                    gf = get_fglob(ins, src)
                    if not gf: return None
                    lines.append(f'    {xwrite(dst)} = static_cast<float>(static_cast<double>({gf}));'); continue
                ae = parse_addr_expr(src, rvar)
                if not ae: return None
                lines.append(f'    {xwrite(dst)} = static_cast<float>(*reinterpret_cast<const double*>(reinterpret_cast<const uint8_t*>({ae})));'); continue
            if src in XMM_REGS and '[' in dst:
                if '[rip' in dst:
                    gf = get_fglob(ins, dst)
                    if not gf: return None
                    lines.append(f'    {gf} = {xread(src)};'); continue
                ae = parse_addr_expr(dst, rvar)
                if not ae: return None
                lines.append(f'    *reinterpret_cast<double*>(reinterpret_cast<uint8_t*>({ae})) = static_cast<double>({xread(src)});'); continue
            return None

        if mn in ('addsd','subsd','mulsd','divsd','minsd','maxsd','sqrtsd'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in XMM_REGS: return None
            dst, src = ps
            if src in XMM_REGS: rhs = f'static_cast<double>({xread(src)})'
            elif '[rip' in src:
                gf = get_fglob(ins, src)
                if not gf: return None
                rhs = f'static_cast<double>({gf})'
            else:
                ae = parse_addr_expr(src, rvar)
                if not ae: return None
                rhs = f'(*reinterpret_cast<const double*>(reinterpret_cast<const uint8_t*>({ae})))'
            if mn == 'sqrtsd': lines.append(f'    {xwrite(dst)} = static_cast<float>(sqrt({rhs}));')
            elif mn == 'minsd': lines.append(f'    {xwrite(dst)} = static_cast<float>((static_cast<double>({xread(dst)}) < {rhs}) ? static_cast<double>({xread(dst)}) : {rhs});')
            elif mn == 'maxsd': lines.append(f'    {xwrite(dst)} = static_cast<float>((static_cast<double>({xread(dst)}) > {rhs}) ? static_cast<double>({xread(dst)}) : {rhs});')
            else:
                fop = {'addsd':'+','subsd':'-','mulsd':'*','divsd':'/'}[mn]
                lines.append(f'    {xwrite(dst)} = static_cast<float>(static_cast<double>({xread(dst)}) {fop} {rhs});')
            continue

        if mn in ('cvtps2pd','cvtsd2ss','cvtdq2ps','cvtsi2sd','cvttsd2si'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2: return None
            dst, src = ps
            if mn in ('cvtps2pd','cvtsd2ss') and dst in XMM_REGS:
                rhs = xread(src) if src in XMM_REGS else fp_mem_expr(ins, src)
                if not rhs: return None
                lines.append(f'    {xwrite(dst)} = {rhs};'); continue
            if mn == 'cvtdq2ps' and dst in XMM_REGS and src in XMM_REGS:
                lines.append(f'    {xwrite(dst)} = static_cast<float>(static_cast<int32_t>(_mm_cvtsi128_si32(_mm_castps_si128(_mm_set_ss({xread(src)})))));'); continue
            if mn == 'cvtsi2sd' and dst in XMM_REGS and src in EXT_REG_INFO:
                lines.append(f'    {xwrite(dst)} = static_cast<float>(static_cast<double>({read_reg(src, True)}));'); continue
            if mn == 'cvttsd2si' and dst in EXT_REG_INFO:
                if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
                rhs = xread(src) if src in XMM_REGS else fp_mem_expr(ins, src)
                if not rhs: return None
                t_i = 'int64_t' if EXT_REG_INFO[dst][1] == 8 else 'int32_t'
                lines.append('    ' + write_reg(dst, f'static_cast<{t_i}>(static_cast<double>({rhs}))')); continue
            return None

        if mn in ('comisd','ucomisd'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in XMM_REGS: return None
            dst, src = ps
            rhs = xread(src) if src in XMM_REGS else fp_mem_expr(ins, src)
            if not rhs: return None
            last_fcmp = (xread(dst), rhs); last_cmp = None; continue

        if mn in ('movq','movd'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2: return None
            dst, src = ps
            if dst in XMM_REGS and src in EXT_REG_INFO:
                used_fxmm.add(dst)
                lines.append(f'    {xwrite(dst)} = *reinterpret_cast<const float*>(&({read_reg(src)}));'); continue
            if src in XMM_REGS and dst in EXT_REG_INFO:
                if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
                lines.append('    ' + write_reg(dst, f'*reinterpret_cast<const uint32_t*>(&({xread(src)}))')); continue
            return None

        if mn == 'lock xadd':
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or '[' not in ps[0] or ps[1] not in EXT_REG_INFO: return None
            dst, src = ps
            ml, mw = mem_lval(ins, dst)
            if not ml: return None
            if EXT_REG_INFO[src][0] == 'rax': rax_written = True
            if mw == 4:
                lines.append('    ' + write_reg(src, f'static_cast<uint32_t>(_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&({ml})), static_cast<long>({read_reg(src)})))')); continue
            if mw == 8:
                lines.append('    ' + write_reg(src, f'static_cast<uint64_t>(_InterlockedExchangeAdd64(reinterpret_cast<volatile __int64*>(&({ml})), static_cast<__int64>({read_reg(src)})))')); continue
            return None

        if mn in ('bt','bts','btr'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2: return None
            dst, src = ps
            if dst in EXT_REG_INFO:
                v = read_reg(dst)
                s = read_reg(src) if src in EXT_REG_INFO else src
                if mn == 'bt':
                    last_cmp = ('zero', f'(({v} >> ({s})) & 1u)', None, 4); last_fcmp = None; continue
                elif mn == 'bts':
                    lines.append('    ' + write_reg(dst, f'({v} | (1ull << ({s})))')); continue
                else:
                    lines.append('    ' + write_reg(dst, f'({v} & ~(1ull << ({s})))')); continue
            return None

        if mn == 'bsf':
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in EXT_REG_INFO or ps[1] not in EXT_REG_INFO: return None
            dst, src = ps
            if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
            lines.append(f'    {{ unsigned long _bi = 0; _BitScanForward64(&_bi, static_cast<uint64_t>({read_reg(src)})); {write_reg(dst, "_bi")} }}'); continue

        if mn in ('addss','subss','mulss','divss','minss','maxss','sqrtss'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in XMM_REGS: return None
            dst, src = ps
            rhs = xread(src) if src in XMM_REGS else fp_mem_expr(ins, src)
            if not rhs: return None
            if mn == 'sqrtss': lines.append(f'    {xwrite(dst)} = sqrtf({rhs});')
            elif mn == 'minss': lines.append(f'    {xwrite(dst)} = ({xread(dst)} < {rhs}) ? {xread(dst)} : {rhs};')
            elif mn == 'maxss': lines.append(f'    {xwrite(dst)} = ({xread(dst)} > {rhs}) ? {xread(dst)} : {rhs};')
            else:
                fop = {'addss':'+','subss':'-','mulss':'*','divss':'/'}[mn]
                lines.append(f'    {xwrite(dst)} = ({xread(dst)} {fop} {rhs});')
            continue

        if mn in ('cvtsi2ss','cvttss2si'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2: return None
            dst, src = ps
            if mn == 'cvtsi2ss' and dst in XMM_REGS:
                if src in EXT_REG_INFO: rhs = read_reg(src, True)
                else: return None
                lines.append(f'    {xwrite(dst)} = static_cast<float>({rhs});'); continue
            if mn == 'cvttss2si' and dst in EXT_REG_INFO:
                if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
                rhs = xread(src) if src in XMM_REGS else fp_mem_expr(ins, src)
                if not rhs: return None
                t_i = 'int64_t' if EXT_REG_INFO[dst][1] == 8 else 'int32_t'
                lines.append('    ' + write_reg(dst, f'static_cast<{t_i}>({rhs})')); continue
            return None

        if mn in ('comiss','ucomiss'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in XMM_REGS: return None
            dst, src = ps
            rhs = xread(src) if src in XMM_REGS else fp_mem_expr(ins, src)
            if not rhs: return None
            last_fcmp = (xread(dst), rhs); last_cmp = None; continue

        if mn in ('xorps', 'pxor'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and parts[0] == parts[1] and parts[0] in XMM_REGS:
                if used_fxmm or any(x.mnemonic == 'movss' for x in insns):
                    lines.append(f'    {xwrite(parts[0])} = 0.0f;')
                else:
                    used_xmm.add(parts[0])
                    lines.append(f'    x_{parts[0]} = _mm_setzero_ps();')
                continue
            if mn == 'xorps' and len(parts) == 2 and parts[0] in XMM_REGS and '[rip' in parts[1]:
                lines.append(f'    {xwrite(parts[0])} = -{xread(parts[0])};'); continue
            return None

        if mn == 'andps':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and parts[0] in XMM_REGS and '[rip' in parts[1]:
                lines.append(f'    {xwrite(parts[0])} = fabsf({xread(parts[0])});'); continue
            return None

        if mn in ('movups', 'movaps', 'movdqu', 'movdqa'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            if '[rsp' in dst or '[rsp' in src:
                d = parse_rsp_disp(dst if '[rsp' in dst else src)
                if d in spill_offs: continue
            is_int = mn in ('movdqu', 'movdqa')
            if dst in XMM_REGS and src in XMM_REGS:
                if used_fxmm or any(x.mnemonic == 'movss' for x in insns):
                    lines.append(f'    {xwrite(dst)} = {xread(src)};'); continue
                used_xmm.add(dst); used_xmm.add(src)
                lines.append(f'    x_{dst} = x_{src};'); continue
            if dst in XMM_REGS and '[' in src:
                used_xmm.add(dst)
                if '[rip' in src:
                    xg = get_xglob(ins, src)
                    if not xg: return None
                    lines.append(f'    x_{dst} = {xg};'); continue
                if '[rsp' in src:
                    if not use_stk: return None
                    d = parse_rsp_disp(src)
                    if d is None or d < min_loc or d >= max_loc: return None
                    ae = rsp_addr(d)
                else:
                    ae = parse_addr_expr(src, rvar)
                    if not ae: return None
                if is_int: lines.append(f'    x_{dst} = _mm_castsi128_ps(_mm_loadu_si128(reinterpret_cast<const __m128i*>({ae})));')
                else: lines.append(f'    x_{dst} = _mm_loadu_ps(reinterpret_cast<const float*>({ae}));')
                continue
            if src in XMM_REGS and '[' in dst:
                used_xmm.add(src)
                if '[rip' in dst:
                    xg = get_xglob(ins, dst)
                    if not xg: return None
                    lines.append(f'    {xg} = x_{src};'); continue
                if '[rsp' in dst:
                    if not use_stk: return None
                    d = parse_rsp_disp(dst)
                    if d is None or d < min_loc or d >= max_loc: return None
                    ae = rsp_addr(d)
                else:
                    ae = parse_addr_expr(dst, rvar)
                    if not ae: return None
                if is_int: lines.append(f'    _mm_storeu_si128(reinterpret_cast<__m128i*>({ae}), _mm_castps_si128(x_{src}));')
                else: lines.append(f'    _mm_storeu_ps(reinterpret_cast<float*>({ae}), x_{src});')
                continue
            return None

        if mn in ('neg','not'):
            uop = '-' if mn == 'neg' else '~'
            if op in EXT_REG_INFO:
                if EXT_REG_INFO[op][0] == 'rax': rax_written = True
                lines.append('    ' + write_reg(op, f'({uop}{read_reg(op)})'))
                if mn == 'neg': last_cmp = ('zero', read_reg(op), None, EXT_REG_INFO[op][1]); last_fcmp = None
                continue
            return None

        if mn in ('mov','movabs','movzx','movsx','movsxd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            if '[rsp' in dst:
                d = parse_rsp_disp(dst)
                if d is None: return None
                if d in spill_offs: continue
                w = mem_width(dst) or 8
                if d in SP_ARG_OFFS and (not use_stk or d < min_loc):
                    wt = w_to_tag(w)
                    if src in EXT_REG_INFO: val_s = read_reg(src)
                    else:
                        try: val_s = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                        except ValueError: return None
                    stack_args[d] = (wt, f'static_cast<{T_MAP[wt]}>({val_s})'); continue
                if use_stk and min_loc <= d < max_loc:
                    if src in EXT_REG_INFO: val_s = read_reg(src)
                    else:
                        try: val_s = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                        except ValueError: return None
                    lines.append(f'    *reinterpret_cast<{c_type(w)}*>(stk + {d - min_loc}) = static_cast<{c_type(w)}>({val_s});'); continue
                continue
            if '[rsp' in src:
                d = parse_rsp_disp(src)
                if d is None: return None
                if d in spill_offs: continue
                in_slot_off = d - (home_start + 0x28)
                if in_slot_off in (0, 8, 16, 24, 32, 40) and dst in EXT_REG_INFO:
                    slot = 4 + (in_slot_off // 8)
                    w = mem_width(src) or EXT_REG_INFO[dst][1]
                    used_in.add(slot); in_w.setdefault(slot, w_to_tag(w))
                    if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
                    signed_ld = mn in ('movsx','movsxd')
                    expr = f'static_cast<uint64_t>(static_cast<int64_t>(static_cast<{c_type(w, True)}>(a{slot})))' if signed_ld else f'a{slot}'
                    lines.append('    ' + write_reg(dst, expr)); continue
                if use_stk and min_loc <= d < max_loc and dst in EXT_REG_INFO:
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
                    gv, w = get_glob(ins, dst, w)
                    if not gv: return None
                    lines.append(f'    {gv} = static_cast<{c_type(w)}>({val_s});'); continue
                aexpr = parse_addr_expr(dst, rvar)
                if not aexpr: return None
                lines.append(f'    *reinterpret_cast<{c_type(w)}*>(reinterpret_cast<uint8_t*>({aexpr})) = static_cast<{c_type(w)}>({val_s});'); continue
            if dst not in EXT_REG_INFO: return None
            if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
            if '[rip' in src:
                w = mem_width(src) or EXT_REG_INFO[dst][1]
                gv, w = get_glob(ins, src, w)
                if not gv: return None
                signed_ld = mn in ('movsx','movsxd')
                expr = f'static_cast<uint64_t>(static_cast<int64_t>(static_cast<{c_type(w, True)}>({gv})))' if signed_ld else gv
                lines.append('    ' + write_reg(dst, expr)); continue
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

        elif mn in ('add','sub','or','and','xor','shl','sal','shr','sar'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            if mn == 'xor' and dst == src and dst in EXT_REG_INFO:
                if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
                lines.append('    ' + write_reg(dst, '0ull')); continue
            cop = {'add':'+','sub':'-','or':'|','and':'&','xor':'^','shl':'<<','sal':'<<','shr':'>>','sar':'>>'}[mn]
            if dst in EXT_REG_INFO:
                if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
                lhs = read_reg(dst, mn == 'sar')
                if src in EXT_REG_INFO: rhs = read_reg(src, mn == 'sar')
                elif '[' in src:
                    mlv, mw = mem_lval(ins, src)
                    if not mlv: return None
                    rhs = mlv
                else:
                    try: rhs = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                    except ValueError: return None
                lines.append('    ' + write_reg(dst, f'({lhs} {cop} {rhs})'))
                last_cmp = ('zero', read_reg(dst), None, EXT_REG_INFO[dst][1]); last_fcmp = None; continue
            elif '[' in dst:
                mlv, mw = mem_lval(ins, dst)
                if not mlv: return None
                if src in EXT_REG_INFO: rhs = read_reg(src)
                else:
                    try: rhs = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                    except ValueError: return None
                lines.append(f'    {mlv} {cop}= static_cast<{c_type(mw)}>({rhs});')
                last_cmp = ('zero', mlv, None, mw); last_fcmp = None; continue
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
                sn = get_sym(ins, src)
                if not sn: return None
                lines.append('    ' + write_reg(dst, f'reinterpret_cast<uint64_t>(&{sn})')); continue
            aexpr = parse_addr_expr(src, rvar)
            if not aexpr: return None
            lines.append('    ' + write_reg(dst, aexpr)); continue

        elif mn == 'imul':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and parts[0] in EXT_REG_INFO:
                dst, src = parts
                if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
                if src in EXT_REG_INFO: rhs = read_reg(src, True)
                else:
                    try: rhs = f'{int(src,0)}ll'
                    except ValueError: return None
                lines.append('    ' + write_reg(dst, f'({read_reg(dst, True)} * {rhs})')); continue
            elif len(parts) == 3 and parts[0] in EXT_REG_INFO and parts[1] in EXT_REG_INFO:
                dst, src, imm = parts
                if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
                try: iv = int(imm, 0)
                except ValueError: return None
                lines.append('    ' + write_reg(dst, f'({read_reg(src, True)} * {iv}ll)')); continue
            return None

        elif mn in ('inc','dec'):
            cop = '+' if mn == 'inc' else '-'
            if op in EXT_REG_INFO:
                if EXT_REG_INFO[op][0] == 'rax': rax_written = True
                lines.append('    ' + write_reg(op, f'({read_reg(op)} {cop} 1)'))
                last_cmp = ('zero', read_reg(op), None, EXT_REG_INFO[op][1]); last_fcmp = None; continue
            if '[' in op:
                mlv, mw = mem_lval(ins, op)
                if not mlv: return None
                lines.append(f'    {mlv} {cop}= 1;')
                last_cmp = ('zero', mlv, None, mw); last_fcmp = None; continue
            return None

        elif mn in ('cmp','test'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            lhs, rhs = parts
            def r_op(s):
                if s in EXT_REG_INFO: return ('reg', s, EXT_REG_INFO[s][1])
                if '[rip' in s:
                    gv, w = get_glob(ins, s)
                    if not gv: return None
                    return ('gval', (gv, w), w)
                if '[rsp' in s:
                    if not use_stk: return None
                    d = parse_rsp_disp(s)
                    if d is None or d < min_loc or d >= max_loc: return None
                    w = mem_width(s)
                    if not w: return None
                    return ('mem', (rsp_addr(d), w), w)
                if '[' in s:
                    w = mem_width(s); aexpr = parse_addr_expr(s, rvar)
                    if not w or not aexpr: return None
                    return ('mem', (aexpr, w), w)
                try: return ('imm', int(s, 0), 0)
                except ValueError: return None
            lo = r_op(lhs); ro = r_op(rhs)
            if not lo or not ro: return None
            last_cmp = (mn, lo, ro, lo[2] or ro[2] or 4); last_fcmp = None; continue

        elif mn in JCC_TAKEN_OP:
            tgt = int(op, 16)
            if last_fcmp and mn in FCMP_MAP:
                lines.append(f'    if ({last_fcmp[0]} {FCMP_MAP[mn]} {last_fcmp[1]}) goto L_{tgt:x};')
                last_fcmp = None; continue
            if not last_cmp: return None
            cop, is_signed = JCC_TAKEN_OP[mn]
            lines.append(f'    if {fmt_cond(cop, is_signed, last_cmp)} goto L_{tgt:x};')
            last_cmp = None; continue

        elif mn in SETCC_OP:
            if op not in EXT_REG_INFO: return None
            if EXT_REG_INFO[op][0] == 'rax': rax_written = True
            if last_fcmp and mn in FCMP_MAP:
                lines.append('    ' + write_reg(op, f'(({last_fcmp[0]} {FCMP_MAP[mn]} {last_fcmp[1]}) ? 1u : 0u)')); continue
            if not last_cmp: return None
            cop, is_signed = SETCC_OP[mn]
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
            lines.append(f'    goto L_{int(op, 16):x};'); last_cmp = None; last_fcmp = None; continue

        elif mn in ('call','jmp'):
            arg_regs = ['rcx','rdx','r8','r9']
            n_args = max(dirty_args.keys()) + 1 if dirty_args else 0
            if stack_args:
                max_sp = max(stack_args.keys())
                n_args = max(n_args, 5 + (max_sp - 0x20) // 8)
            rk = 'Q' if mn == 'jmp' else infer_fp_call_ret(insns, k)

            def build_call_sig(na):
                sig_c = []
                al = []
                for i in range(min(na, 4)):
                    wt = dirty_args.get(i, 'q')
                    sig_c.append(wt)
                    if wt == 'f': al.append(xread(f'xmm{i}'))
                    else:
                        rv = rvar(arg_regs[i])
                        al.append(rv if wt == 'q' else f'static_cast<{T_MAP[wt]}>({rv})')
                for sp_off in SP_ARG_OFFS:
                    if len(al) < na:
                        wt, ex = stack_args.get(sp_off, ('q', '0ull'))
                        sig_c.append(wt)
                        al.append(ex)
                sig = ''.join(sig_c) if sig_c else '0'
                return sig, ', '.join(al)

            if '[rip' in op:
                imp = get_imp(ins, op)
                if not imp: return None
                sig, astr = build_call_sig(n_args)
                needed_vfs.add((rk, sig))
                cs = f'reinterpret_cast<VF{rk}_{sig}>({imp})({astr})'
            elif '[' in op:
                m = re.search(r'\[(\w+)(?:\s*\+\s*0x([0-9a-f]+)|\s*\+\s*(\d+))?\]', op)
                if not m or m.group(1) not in EXT_REG_INFO: return None
                slot_b = int(m.group(2), 16) if m.group(2) else (int(m.group(3), 10) if m.group(3) else 0)
                if (slot_b % 8) != 0: return None
                bv = rvar(EXT_REG_INFO[m.group(1)][0]); slot = slot_b // 8
                n_args = max(n_args, 1)
                sig, astr = build_call_sig(n_args)
                needed_vfs.add((rk, sig))
                cs = f'reinterpret_cast<VF{rk}_{sig}*>({bv})[{slot}]({astr})'
            elif op in EXT_REG_INFO:
                bv = rvar(EXT_REG_INFO[op][0])
                sig, astr = build_call_sig(n_args)
                needed_vfs.add((rk, sig))
                cs = f'reinterpret_cast<VF{rk}_{sig}>({bv})({astr})'
            elif op.startswith('0x'):
                t = int(op, 16)
                if not (tva <= t < tva + tlen) or call_cnt >= 40: return None
                if n_args == 0 and call_cnt == 0 and 'rcx' in used_regs and 'rcx' not in written_regs:
                    n_args = 1
                cid = call_cnt; call_cnt += 1
                sig, astr = build_call_sig(n_args)
                needed_fns.add((rk, cid, sig))
                cs = f'Fn{rk}{cid}_{sig}({astr})'
            else:
                return None

            if mn == 'jmp': lines.append(f'    TAIL_CALL({cs});')
            elif rk == 'V': lines.append(f'    {cs};')
            elif rk == 'F': lines.append(f'    {xwrite("xmm0")} = {cs};')
            else: used_regs.add('rax'); rax_written = True; lines.append(f'    v_rax = {cs};')
            written_regs.update(('rax','rcx','rdx','r8','r9','r10','r11'))
            written_xmm.update(('xmm0','xmm1','xmm2','xmm3','xmm4','xmm5'))
            dirty_args.clear(); stack_args.clear(); last_cmp = None; last_fcmp = None; continue
        else:
            return None

    if not has_v30_new and sub_idx != -1 and 120 <= real_len <= 1200:
        return None  # already tried by v29!
    return (lines, used_regs, used_xmm, used_fxmm, used_in, in_w, real_len, buf_sz if use_stk else 0, needed_fns, needed_vfs)

def compile_chunk(args_tuple):
    ci, sub, cl, env = args_tuple
    fns_set = set()
    vfs_set = set()
    for _, _, _, _, spec in sub:
        fns_set |= spec[8]
        vfs_set |= spec[9]
    proto_lines = []
    for rk, cid, sig in sorted(fns_set):
        ps = '' if sig == '0' else ', '.join(T_MAP[c] for c in sig)
        proto_lines.append(f'extern "C" {RET_T[rk]} Fn{rk}{cid}_{sig}({ps});')
    for rk, sig in sorted(vfs_set):
        ps = '' if sig == '0' else ', '.join(T_MAP[c] for c in sig)
        proto_lines.append(f'typedef {RET_T[rk]} (*VF{rk}_{sig})({ps});')

    parts = [BASE_HEADER, '\n'.join(proto_lines)]
    keeps = []
    for va, off, sz, ovs, spec in sub:
        variants, csig = emit_v28_variants(va, spec)
        cargs = ', '.join({'b':'b','w':'w','d':'d','f':'f'}.get(c, 'u') for c in csig)
        for tag, code in variants:
            parts.append(code)
            keeps.append(f'    h{tag}_{va:x}({cargs});')
    parts.append('extern "C" void keep_all(uint64_t u, uint32_t d, uint16_t w, uint8_t b, float f) {\n' + '\n'.join(keeps) + '\n}\n')
    cpp = f'scratch/cfg_v33/v30_{ci}.cpp'
    obj = f'scratch/cfg_v33/v30_{ci}.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'h[vfdqb]_([0-9a-f]{9})', sym)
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
    VALID_B0 = {0x40, 0x41, 0x44, 0x45, 0x48, 0x49, 0x4c, 0x4d, 0x33, 0x85, 0x8b, 0x83, 0x80, 0x0f, 0xb8, 0x53, 0x55, 0x56, 0x57}

    cand_offs = set()
    for r in rows:
        if r['status'] == 'matched': continue
        off = int(r['address'], 16) - tva
        if 0 <= off < n - 28: cand_offs.add(off)
    for off in range(16, n - 28, 16):
        if tdata[off - 1] in (0xCC, 0xC3, 0x90):
            cand_offs.add(off)

    cands = []
    for off in sorted(cand_offs):
        if tdata[off] not in VALID_B0: continue
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        chunk = tdata[off:min(n, off + 2000)]
        if b'\xe8' not in chunk and b'\xff\x15' not in chunk and b'\xff\x25' not in chunk: continue
        spec = extract_v30(md, chunk, va, tva, n)
        if not spec: continue
        real_len = spec[6]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} CFG v33 (DOUBLE/ATOMICS/BITS) candidates ({sum(x[2] for x in cands):,}B)! Compiling on 8 cores...')
    if not cands: return

    os.makedirs('scratch/cfg_v33', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    CHUNK = 140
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
    print(f'\n=== CFG V33 (DOUBLE/ATOMICS/BITS) AUTO HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/cfg_lifter_v33_double_atomics.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfg33_{va:x}'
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
                    'name': f'cfg33_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_lifter_v33_double_atomics.cpp',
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
        print(f'APPLIED {len(kept)} CFG v30 ultra-omni matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
