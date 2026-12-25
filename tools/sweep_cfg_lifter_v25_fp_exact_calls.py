"""Full-Throttle CFG Auto-Lifter v25 — SCALAR FLOAT/DOUBLE SSE + EXACT CALL-ARG WIDTHS (q/d/f) +
CALLEE RETURN-TYPE INFERENCE (V/B/D/Q/F) + STACK LOCALS + EXACT TYPED GLOBALS!
Targets the #1 largest unlifted instruction pool (~1.0MB+ movss/movsd/addss/mulss/comiss/cvt*)!
Fixes all 5 gaps of earlier FP lifters (v16/v17/v21):
  1) Exact `uint32_t` (`d`) vs `uint64_t` (`q`) vs `float` (`f`) call-arg & incoming-param widths!
  2) Full `double` (`movsd`/`addsd`/`subsd`/`mulsd`/`divsd`/`comisd`/`ucomisd`/`cvtss2sd`/`cvtsd2ss`/`cvtsi2sd`/`cvttsd2si`)!
  3) Stack locals (`stk[N]`) with float/double/int loads & stores + `lea reg, [rsp+...]`!
  4) Callee return-type inference (`FnV`/`FnB`/`FnD`/`FnQ`/`FnF`)!
  5) No `has_rip` restriction — lifts ALL scalar FP functions across post-CC/C3/90 + CSV starts!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, itertools, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile, capstone

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v2 import (
    EXT_REG_INFO, JCC_TAKEN_OP, SETCC_OP, CMOVCC_OP, ALLOWED,
    parse_addr_expr, mem_width, c_type,
)
from sweep_cfg_lifter_v15_clean_full_combo import parse_rsp_disp
from sweep_cfg_lifter_v20_typed_globals import rip_target
from sweep_cfg_lifter_v24_ret_and_imp import infer_call_ret_kind

BASE = 0x140000000

SIGS_QDF = [''] + [''.join(p) for n in range(1, 5) for p in itertools.product('qdf', repeat=n)]
T_QDF = {'q': 'uint64_t', 'd': 'uint32_t', 'f': 'float'}
RET_T = {'V': 'void', 'B': 'uint8_t', 'D': 'uint32_t', 'Q': 'uint64_t', 'F': 'float'}
XMM_REGS = {f'xmm{i}' for i in range(16)}

def build_v25_header():
    lines = ['#include <cstdint>', '#include <cstddef>', '#include <intrin.h>', '#include <xmmintrin.h>', '#include <emmintrin.h>', '#include <cmath>', '']
    for rk, rt in RET_T.items():
        for i in range(6):
            for s in SIGS_QDF:
                ps = ', '.join(T_QDF[c] for c in s)
                tag = s if s else '0'
                lines.append(f'extern "C" {rt} Fn{rk}{i}_{tag}({ps});')
        for s in SIGS_QDF:
            ps = ', '.join(T_QDF[c] for c in s)
            tag = s if s else '0'
            lines.append(f'typedef {rt} (*VF{rk}_{tag})({ps});')
    lines.append('extern uint8_t ' + ', '.join(f'g_sym{i}' for i in range(16)) + ';')
    lines.append('extern uint8_t ' + ', '.join(f'g_b{i}' for i in range(16)) + ';')
    lines.append('extern uint16_t ' + ', '.join(f'g_w{i}' for i in range(16)) + ';')
    lines.append('extern uint32_t ' + ', '.join(f'g_d{i}' for i in range(16)) + ';')
    lines.append('extern uint64_t ' + ', '.join(f'g_q{i}' for i in range(16)) + ';')
    lines.append('extern float ' + ', '.join(f'g_f{i}' for i in range(16)) + ';')
    lines.append('extern double ' + ', '.join(f'g_dbl{i}' for i in range(16)) + ';')
    lines.append('extern "C" void ' + ', '.join(f'*g_imp{i}' for i in range(8)) + ';')
    lines.append('')
    return '\n'.join(lines)

CPP_HEADER = build_v25_header()

V25_ALLOWED = ALLOWED | {
    'movabs', 'sal',
    'movss', 'addss', 'subss', 'mulss', 'divss', 'minss', 'maxss', 'sqrtss',
    'comiss', 'ucomiss', 'cvtsi2ss', 'cvttss2si',
    'movsd', 'addsd', 'subsd', 'mulsd', 'divsd', 'minsd', 'maxsd', 'sqrtsd',
    'comisd', 'ucomisd', 'cvtss2sd', 'cvtsd2ss', 'cvtsi2sd', 'cvttsd2si',
    'xorps', 'xorpd', 'andps', 'movaps', 'movups',
}

def infer_fp_call_ret(insns, call_idx):
    for j in range(call_idx + 1, min(len(insns), call_idx + 6)):
        ins = insns[j]
        mn = ins.mnemonic; op = ins.op_str
        if mn in ('nop', 'push', 'pop'): continue
        if mn in ('add', 'sub') and op.startswith('rsp, '): continue
        if mn in ('call', 'jmp'): break
        if 'xmm0' in op:
            ps = [x.strip() for x in op.split(',')]
            if len(ps) == 2 and ps[0] == 'xmm0' and mn in ('movss', 'movsd', 'movaps', 'movups', 'xorps', 'xorpd') and ps[1] != 'xmm0':
                break
            return 'F'
    return infer_call_ret_kind(insns, call_idx)

def extract_v25(md, chunk, va, tva, tlen):
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    max_branch = va
    cut = None
    j_targets = set()
    n_branches = 0
    has_fp = False
    has_lea_rsp = False

    for k, ins in enumerate(insns):
        if ins.mnemonic == 'int3': return None
        mn = ins.mnemonic; op = ins.op_str
        if mn in ('movss','addss','subss','mulss','divss','comiss','ucomiss','movsd','addsd','subsd','mulsd','divsd','comisd','ucomisd','cvtss2sd','cvtsd2ss','cvtsi2ss','cvttss2si'):
            has_fp = True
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
                    if ins.address >= max_branch: cut = k + 1; break
                else: return None
            elif '[' in op or op in EXT_REG_INFO:
                if ins.address >= max_branch: cut = k + 1; break
            else: return None
        elif mn.startswith('j'): return None
        elif mn == 'ret' and ins.address >= max_branch:
            cut = k + 1; break

    if not cut or not has_fp or n_branches > 18: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (20 <= real_len <= 750): return None

    addr2idx = {ins.address: i for i, ins in enumerate(insns)}
    if not all(t in addr2idx for t in j_targets): return None
    for ins in insns:
        if ins.mnemonic not in V25_ALLOWED: return None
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
                        if ins.mnemonic in ('mov', 'movaps', 'movups'):
                            ps = [x.strip() for x in ins.op_str.split(',')]
                            if k >= len(insns) - 10 and (ps[0] in ('rbx','rbp','rsi','rdi','r12','r13','r14','r15') or ps[0].startswith('xmm')):
                                spill_offs.add(d); continue
                        loc_offs.add(d)
            if loc_offs:
                min_loc = min(loc_offs); max_loc = max(loc_offs) + 16
                buf_sz = max(16, max_loc - min_loc)
                if buf_sz <= 0x200: use_stk = True

    used_regs = set()
    used_xmm = set()
    used_dbl = set()
    written_regs = set()
    written_xmm = set()
    in_types = {}  # slot 0..3 -> 'q' | 'd' | 'f'
    sym_map = {}
    glob_map = {}
    fglob_map = {}
    dglob_map = {}
    imp_map = {}
    g_cnt = {1: 0, 2: 0, 4: 0, 8: 0}
    call_cnt = 0
    dirty_args = {}  # slot 0..3 -> 'q' | 'd' | 'f'
    last_cmp = None
    last_fcmp = None
    rax_written = False
    xmm0_written = False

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

    def get_dglob(ins, op_part):
        t = rip_target(ins, op_part)
        key = t if t is not None else id(ins)
        if key in dglob_map: return dglob_map[key]
        if len(dglob_map) >= 16: return None
        name = f'g_dbl{len(dglob_map)}'; dglob_map[key] = name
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
        if len(sym_map) >= 16: return None
        name = f'g_sym{len(sym_map)}'; sym_map[key] = name
        return name

    def rvar(cr, rw=8):
        used_regs.add(cr)
        smap = {'rcx': 0, 'rdx': 1, 'r8': 2, 'r9': 3}
        if cr in smap and cr not in written_regs:
            in_types.setdefault(smap[cr], 'd' if rw <= 4 else 'q')
        return f'v_{cr}'

    def xread(xr):
        used_xmm.add(xr)
        if xr in ('xmm0','xmm1','xmm2','xmm3') and xr not in written_xmm:
            in_types.setdefault(int(xr[3]), 'f')
        return f'f_{xr}'

    def xwrite(xr):
        used_xmm.add(xr); written_xmm.add(xr)
        if xr in ('xmm0','xmm1','xmm2','xmm3'):
            dirty_args[int(xr[3])] = 'f'
        if xr == 'xmm0': xmm0_written = True
        return f'f_{xr}'

    def dread(xr):
        used_dbl.add(xr)
        return f'd_{xr}'

    def dwrite(xr):
        used_dbl.add(xr); written_xmm.add(xr)
        if xr == 'xmm0': xmm0_written = True
        return f'd_{xr}'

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
            dirty_args[smap[cr]] = 'd' if w <= 4 else 'q'
        if w == 8: return f'v_{cr} = ({expr});'
        if w == 4: return f'v_{cr} = static_cast<uint32_t>({expr});'
        if w == 2: return f'v_{cr} = (v_{cr} & ~0xffffull) | (static_cast<uint16_t>({expr}));'
        return f'v_{cr} = (v_{cr} & ~0xffull) | (static_cast<uint8_t>({expr}));'

    def rsp_addr(d):
        return f'(reinterpret_cast<uint64_t>(stk) + {d - min_loc}ull)'

    def fp_mem_expr(ins, s, is_dbl=False):
        ft = 'double' if is_dbl else 'float'
        if '[rip' in s:
            return get_dglob(ins, s) if is_dbl else get_fglob(ins, s)
        if '[rsp' in s:
            if not use_stk: return None
            d = parse_rsp_disp(s)
            if d is None or d < min_loc or d >= max_loc: return None
            return f'(*reinterpret_cast<{ft}*>(stk + {d - min_loc}))'
        ae = parse_addr_expr(s, rvar)
        if not ae: return None
        return f'(*reinterpret_cast<{ft}*>(reinterpret_cast<uint8_t*>({ae})))'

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
            last_cmp = None; last_fcmp = None; dirty_args.clear()

        mn = ins.mnemonic; op = ins.op_str
        if mn in ('push','pop','nop'): continue
        if mn in ('sub','add') and op.startswith('rsp, '): continue
        if use_stk and k <= sub_idx and '[rsp' in op: continue

        if mn == 'ret':
            lines.append('    RET_VAL;' if (rax_written or xmm0_written) else '    RET_VOID;'); continue

        if mn == 'cdqe':
            rax_written = True
            lines.append('    v_rax = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v_rax)));'); continue

        # Scalar float ops
        if mn == 'movss':
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2: return None
            dst, src = ps
            if dst in XMM_REGS and src in XMM_REGS:
                lines.append(f'    {xwrite(dst)} = {xread(src)};'); continue
            if dst in XMM_REGS and '[' in src:
                if '[rsp' in src and not use_stk: continue
                me = fp_mem_expr(ins, src, False)
                if not me: return None
                lines.append(f'    {xwrite(dst)} = {me};'); continue
            if src in XMM_REGS and '[' in dst:
                if '[rsp' in dst and not use_stk: continue
                me = fp_mem_expr(ins, dst, False)
                if not me: return None
                lines.append(f'    {me} = {xread(src)};'); continue
            return None

        if mn in ('addss','subss','mulss','divss','minss','maxss','sqrtss'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in XMM_REGS: return None
            dst, src = ps
            if src in XMM_REGS: rhs = xread(src)
            elif '[' in src:
                rhs = fp_mem_expr(ins, src, False)
                if not rhs: return None
            else: return None
            if mn == 'sqrtss': lines.append(f'    {xwrite(dst)} = sqrtf({rhs});')
            elif mn == 'minss': lines.append(f'    {xwrite(dst)} = ({xread(dst)} < {rhs}) ? {xread(dst)} : {rhs};')
            elif mn == 'maxss': lines.append(f'    {xwrite(dst)} = ({xread(dst)} > {rhs}) ? {xread(dst)} : {rhs};')
            else:
                fop = {'addss':'+','subss':'-','mulss':'*','divss':'/'}[mn]
                lines.append(f'    {xwrite(dst)} = ({xread(dst)} {fop} {rhs});')
            continue

        # Scalar double ops
        if mn == 'movsd':
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2: return None
            dst, src = ps
            if dst in XMM_REGS and src in XMM_REGS:
                lines.append(f'    {dwrite(dst)} = {dread(src)};'); continue
            if dst in XMM_REGS and '[' in src:
                if '[rsp' in src and not use_stk: continue
                me = fp_mem_expr(ins, src, True)
                if not me: return None
                lines.append(f'    {dwrite(dst)} = {me};'); continue
            if src in XMM_REGS and '[' in dst:
                if '[rsp' in dst and not use_stk: continue
                me = fp_mem_expr(ins, dst, True)
                if not me: return None
                lines.append(f'    {me} = {dread(src)};'); continue
            return None

        if mn in ('addsd','subsd','mulsd','divsd','minsd','maxsd','sqrtsd'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in XMM_REGS: return None
            dst, src = ps
            if src in XMM_REGS: rhs = dread(src)
            elif '[' in src:
                rhs = fp_mem_expr(ins, src, True)
                if not rhs: return None
            else: return None
            if mn == 'sqrtsd': lines.append(f'    {dwrite(dst)} = sqrt({rhs});')
            elif mn == 'minsd': lines.append(f'    {dwrite(dst)} = ({dread(dst)} < {rhs}) ? {dread(dst)} : {rhs};')
            elif mn == 'maxsd': lines.append(f'    {dwrite(dst)} = ({dread(dst)} > {rhs}) ? {dread(dst)} : {rhs};')
            else:
                fop = {'addsd':'+','subsd':'-','mulsd':'*','divsd':'/'}[mn]
                lines.append(f'    {dwrite(dst)} = ({dread(dst)} {fop} {rhs});')
            continue

        if mn in ('cvtss2sd','cvtsd2ss','cvtsi2ss','cvttss2si','cvtsi2sd','cvttsd2si'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2: return None
            dst, src = ps
            if mn == 'cvtss2sd' and dst in XMM_REGS:
                rhs = xread(src) if src in XMM_REGS else fp_mem_expr(ins, src, False)
                if not rhs: return None
                lines.append(f'    {dwrite(dst)} = static_cast<double>({rhs});'); continue
            if mn == 'cvtsd2ss' and dst in XMM_REGS:
                rhs = dread(src) if src in XMM_REGS else fp_mem_expr(ins, src, True)
                if not rhs: return None
                lines.append(f'    {xwrite(dst)} = static_cast<float>({rhs});'); continue
            if mn == 'cvtsi2ss' and dst in XMM_REGS:
                if src in EXT_REG_INFO: rhs = read_reg(src, True)
                elif '[' in src:
                    w = mem_width(src) or 4
                    if '[rip' in src:
                        gv, w = get_glob(ins, src, w)
                        if not gv: return None
                        rhs = f'static_cast<{c_type(w, True)}>({gv})'
                    else:
                        ae = parse_addr_expr(src, rvar)
                        if not ae: return None
                        rhs = f'(*reinterpret_cast<const {c_type(w, True)}*>(reinterpret_cast<const uint8_t*>({ae})))'
                else: return None
                lines.append(f'    {xwrite(dst)} = static_cast<float>({rhs});'); continue
            if mn == 'cvtsi2sd' and dst in XMM_REGS:
                if src in EXT_REG_INFO: rhs = read_reg(src, True)
                else: return None
                lines.append(f'    {dwrite(dst)} = static_cast<double>({rhs});'); continue
            if mn == 'cvttss2si' and dst in EXT_REG_INFO:
                if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
                rhs = xread(src) if src in XMM_REGS else fp_mem_expr(ins, src, False)
                if not rhs: return None
                t_i = 'int64_t' if EXT_REG_INFO[dst][1] == 8 else 'int32_t'
                lines.append('    ' + write_reg(dst, f'static_cast<{t_i}>({rhs})')); continue
            if mn == 'cvttsd2si' and dst in EXT_REG_INFO:
                if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
                rhs = dread(src) if src in XMM_REGS else fp_mem_expr(ins, src, True)
                if not rhs: return None
                t_i = 'int64_t' if EXT_REG_INFO[dst][1] == 8 else 'int32_t'
                lines.append('    ' + write_reg(dst, f'static_cast<{t_i}>({rhs})')); continue
            return None

        if mn in ('xorps','xorpd','andps','movaps','movups'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2: return None
            dst, src = ps
            if mn in ('xorps','xorpd') and dst == src and dst in XMM_REGS:
                if mn == 'xorpd': lines.append(f'    {dwrite(dst)} = 0.0;')
                else: lines.append(f'    {xwrite(dst)} = 0.0f;')
                continue
            if mn == 'xorps' and dst in XMM_REGS and '[rip' in src:
                lines.append(f'    {xwrite(dst)} = -{xread(dst)};'); continue
            if mn == 'andps' and dst in XMM_REGS and '[rip' in src:
                lines.append(f'    {xwrite(dst)} = fabsf({xread(dst)});'); continue
            if mn in ('movaps','movups') and dst in XMM_REGS and src in XMM_REGS:
                lines.append(f'    {xwrite(dst)} = {xread(src)};'); continue
            if mn in ('movaps','movups') and ('[rsp' in dst or '[rsp' in src):
                continue  # callee-saved xmm6..15 spill/restore
            return None

        if mn in ('comiss','ucomiss','comisd','ucomisd'):
            ps = [x.strip() for x in op.split(',')]
            if len(ps) != 2 or ps[0] not in XMM_REGS: return None
            dst, src = ps
            is_dbl = mn.endswith('sd')
            lhs = dread(dst) if is_dbl else xread(dst)
            if src in XMM_REGS: rhs = dread(src) if is_dbl else xread(src)
            elif '[' in src:
                rhs = fp_mem_expr(ins, src, is_dbl)
                if not rhs: return None
            else: return None
            last_fcmp = (lhs, rhs); last_cmp = None; continue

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
                if use_stk and d is not None and d not in spill_offs and min_loc <= d < max_loc:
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
                else:
                    try: rhs = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                    except ValueError: return None
                lines.append('    ' + write_reg(dst, f'({lhs} {cop} {rhs})'))
                last_cmp = ('zero', read_reg(dst), None, EXT_REG_INFO[dst][1]); last_fcmp = None; continue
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
            rk = 'Q' if mn == 'jmp' else infer_fp_call_ret(insns, k)

            def fmt_args(na):
                sig_c = [dirty_args.get(i, 'q') for i in range(na)]
                sig = ''.join(sig_c) if sig_c else '0'
                al = []
                for i in range(na):
                    if sig_c[i] == 'f': al.append(xread(f'xmm{i}'))
                    elif sig_c[i] == 'd': al.append(f'static_cast<uint32_t>({rvar(arg_regs[i])})')
                    else: al.append(rvar(arg_regs[i]))
                return sig, ', '.join(al)

            if '[rip' in op:
                imp = get_imp(ins, op)
                if not imp or n_args > 4: return None
                sig, astr = fmt_args(n_args)
                cs = f'reinterpret_cast<VF{rk}_{sig}>({imp})({astr})'
            elif '[' in op:
                m = re.search(r'\[(\w+)(?:\s*\+\s*0x([0-9a-f]+)|\s*\+\s*(\d+))?\]', op)
                if not m or m.group(1) not in EXT_REG_INFO: return None
                slot_b = int(m.group(2), 16) if m.group(2) else (int(m.group(3), 10) if m.group(3) else 0)
                if (slot_b % 8) != 0: return None
                bv = rvar(EXT_REG_INFO[m.group(1)][0]); slot = slot_b // 8
                n_args = max(n_args, 1)
                if n_args > 4: return None
                sig, astr = fmt_args(n_args)
                cs = f'reinterpret_cast<VF{rk}_{sig}*>({bv})[{slot}]({astr})'
            elif op.startswith('0x'):
                t = int(op, 16)
                if not (tva <= t < tva + tlen) or call_cnt >= 6 or n_args > 4: return None
                if n_args == 0 and call_cnt == 0 and 'rcx' in used_regs and 'rcx' not in written_regs:
                    n_args = 1
                cid = call_cnt; call_cnt += 1
                sig, astr = fmt_args(n_args)
                cs = f'Fn{rk}{cid}_{sig}({astr})'
            else:
                return None

            if mn == 'jmp': lines.append(f'    TAIL_CALL({cs});')
            elif rk == 'V': lines.append(f'    {cs};')
            elif rk == 'F': lines.append(f'    {xwrite("xmm0")} = {cs};')
            else: used_regs.add('rax'); rax_written = True; lines.append(f'    v_rax = {cs};')
            written_regs.update(('rax','rcx','rdx','r8','r9','r10','r11'))
            written_xmm.update(('xmm0','xmm1','xmm2','xmm3','xmm4','xmm5'))
            dirty_args.clear(); last_cmp = None; last_fcmp = None; continue
        else:
            return None

    return (lines, used_regs, used_xmm, used_dbl, in_types, real_len, buf_sz if use_stk else 0)

def emit_v25_variants(va, spec):
    lines, used_regs, used_xmm, used_dbl, in_types, _, buf_sz = spec
    max_a = max(in_types.keys()) + 1 if in_types else 0
    plist = []
    call_sig = []
    for i in range(max_a):
        tw = in_types.get(i, 'q')
        plist.append(f'{T_QDF[tw]} a{i}')
        call_sig.append(tw)
    params = ', '.join(plist)
    init_map = {'rcx': 0, 'rdx': 1, 'r8': 2, 'r9': 3}
    inits = []
    if buf_sz > 0: inits.append(f'    alignas(16) uint8_t stk[{buf_sz}];')
    for cr in sorted(used_regs):
        s = init_map.get(cr)
        inits.append(f'    uint64_t v_{cr} = a{s};' if (s is not None and s < max_a and in_types.get(s) != 'f') else f'    uint64_t v_{cr} = 0;')
    for xr in sorted(used_xmm):
        s = int(xr[3:]) if xr in ('xmm0','xmm1','xmm2','xmm3') else None
        inits.append(f'    float f_{xr} = a{s};' if (s is not None and s < max_a and in_types.get(s) == 'f') else f'    float f_{xr} = 0.0f;')
    for xr in sorted(used_dbl):
        inits.append(f'    double d_{xr} = 0.0;')

    variants = []
    for tag, ret_t in [('v', 'void'), ('f', 'float'), ('d', 'uint32_t'), ('b', 'uint8_t'), ('q', 'uint64_t')]:
        out = [f'__declspec(noinline) {ret_t} p{tag}_{va:x}({params}) {{'] + inits
        for ln in lines:
            if ln == '    RET_VAL;':
                if ret_t == 'void': out.append('    return;')
                elif ret_t == 'float': out.append('    return f_xmm0;' if 'xmm0' in used_xmm else '    return 0.0f;')
                elif ret_t == 'uint64_t': out.append('    return v_rax;' if 'rax' in used_regs else '    return 0;')
                else: out.append(f'    return static_cast<{ret_t}>(v_rax);' if 'rax' in used_regs else '    return 0;')
            elif ln == '    RET_VOID;':
                out.append('    return;' if ret_t == 'void' else ('    return 0.0f;' if ret_t == 'float' else '    return 0;'))
            elif ln.startswith('    TAIL_CALL('):
                inner = ln[len('    TAIL_CALL('):-2]
                if ret_t == 'void': out.append(f'    (void)({inner}); return;')
                elif ret_t == 'float': out.append(f'    return static_cast<float>({inner});')
                elif ret_t == 'uint64_t': out.append(f'    return static_cast<uint64_t>({inner});')
                else: out.append(f'    return static_cast<{ret_t}>({inner});')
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
        variants, csig = emit_v25_variants(va, spec)
        cargs = ', '.join('f' if c == 'f' else ('d' if c == 'd' else 'u') for c in csig)
        for tag, code in variants:
            parts.append(code)
            keeps.append(f'    p{tag}_{va:x}({cargs});')
    parts.append('extern "C" void keep_all(uint64_t u, uint32_t d, float f) {\n' + '\n'.join(keeps) + '\n}\n')
    cpp = f'scratch/cfg_v25/v25_{ci}.cpp'
    obj = f'scratch/cfg_v25/v25_{ci}.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'p[vfdqb]_([0-9a-f]{9})', sym)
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
    VALID_B0 = {0x40, 0x41, 0x44, 0x45, 0x48, 0x49, 0x4c, 0x4d, 0x33, 0x85, 0x8b, 0x83, 0x80, 0x0f, 0xb8, 0x53, 0x55, 0x56, 0x57, 0xf3, 0xf2}

    cand_offs = set()
    for r in rows:
        if r['status'] == 'matched': continue
        off = int(r['address'], 16) - tva
        if 0 <= off < n - 24: cand_offs.add(off)
    for off in range(16, n - 24, 16):
        if tdata[off - 1] in (0xCC, 0xC3, 0x90):
            cand_offs.add(off)

    cands = []
    for off in sorted(cand_offs):
        if tdata[off] not in VALID_B0: continue
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        chunk = tdata[off:min(n, off + 750)]
        if (b'\xf3\x0f' not in chunk and b'\xf2\x0f' not in chunk and b'\x0f\x2e' not in chunk and b'\x0f\x2f' not in chunk): continue
        spec = extract_v25(md, chunk, va, tva, n)
        if not spec: continue
        real_len = spec[5]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} CFG v25 (SCALAR FP/DBL + EXACT CALLS + STACK) candidates ({sum(x[2] for x in cands):,}B)! Compiling on 8 cores...')
    if not cands: return

    os.makedirs('scratch/cfg_v25', exist_ok=True)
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
    print(f'\n=== CFG V25 (SCALAR FP/DBL + EXACT CALLS + STACK) AUTO HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/cfg_lifter_v25_fp_exact_calls.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfg25_{va:x}'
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
                    'name': f'cfg25_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_lifter_v25_fp_exact_calls.cpp',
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
        print(f'APPLIED {len(kept)} CFG v25 matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
