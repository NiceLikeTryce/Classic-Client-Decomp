"""Full-Throttle CFG Auto-Lifter v3 — FLOATING POINT & SSE/XMM Edition (8-Core Parallel MSVC)!
Targets ALL unmatched functions that use SSE/XMM instructions (3D math, camera, vectors, matrices,
UI layout, physics, audio, spell calcs, 16B zero/copy structs) across the entire 40MB .text!
Handles:
- movss/movsd/addss/subss/mulss/divss/addsd/subsd/mulsd/divsd/minss/maxss/sqrtss
- comiss/ucomiss/comisd/ucomisd (with jcc/setcc!)
- cvtsi2ss/cvtsi2sd/cvttss2si/cvttsd2si/cvtss2sd/cvtsd2ss
- xorps/xorpd/pxor/movaps/movups/movdqu/movdqa/movd/movq
- Full integer ALU + loops + indexed addressing + direct/virtual calls!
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

BASE = 0x140000000

def build_fp_header():
    lines = ['#include <cstdint>', '#include <cstddef>', '#include <cstring>', '#include <cmath>', '#include <xmmintrin.h>', '#include <emmintrin.h>', '']
    for i in range(12):
        lines.append(f'extern uint64_t Fn{i}_0();')
        lines.append(f'extern uint64_t Fn{i}_1(uint64_t);')
        lines.append(f'extern uint64_t Fn{i}_2(uint64_t, uint64_t);')
        lines.append(f'extern uint64_t Fn{i}_3(uint64_t, uint64_t, uint64_t);')
        lines.append(f'extern uint64_t Fn{i}_4(uint64_t, uint64_t, uint64_t, uint64_t);')
    lines.append('extern uint8_t ' + ', '.join(f'g_sym{i}' for i in range(12)) + ';')
    lines.append('extern uint64_t ' + ', '.join(f'g_val{i}' for i in range(12)) + ';')
    lines.append('extern float ' + ', '.join(f'g_f{i}' for i in range(16)) + ';')
    lines.append('extern double ' + ', '.join(f'g_d{i}' for i in range(8)) + ';')
    lines.append('extern __m128 ' + ', '.join(f'g_v{i}' for i in range(8)) + ';')
    lines.append('typedef uint64_t (*VF1)(uint64_t);')
    lines.append('typedef uint64_t (*VF2)(uint64_t, uint64_t);')
    lines.append('typedef uint64_t (*VF3)(uint64_t, uint64_t, uint64_t);')
    lines.append('typedef uint64_t (*VF4)(uint64_t, uint64_t, uint64_t, uint64_t);')
    lines.append('')
    return '\n'.join(lines)

CPP_HEADER = build_fp_header()

XMM_REGS = {f'xmm{i}' for i in range(8)}

FP_ALLOWED = {
    'push','pop','nop','ret','mov','movzx','movsx','movsxd','lea','xor',
    'add','sub','inc','dec','or','and','shl','shr','sar','imul','neg','not',
    'cdqe','cmp','test','call','jmp',
    'movss','movsd','addss','subss','mulss','divss','addsd','subsd','mulsd','divsd',
    'minss','maxss','sqrtss','minsd','maxsd','sqrtsd',
    'comiss','ucomiss','comisd','ucomisd',
    'cvtsi2ss','cvtsi2sd','cvttss2si','cvttsd2si','cvtss2sd','cvtsd2ss',
    'xorps','xorpd','pxor','movaps','movups','movdqu','movdqa','movd','movq',
    'addps','subps','mulps','divps','andps','orps','andnps',
} | set(JCC_TAKEN_OP) | set(SETCC_OP) | set(CMOVCC_OP)

def extract_fp_cfg(md, chunk, va, tva, tlen):
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    max_branch = va
    cut = None
    j_targets = set()
    n_branches = 0
    has_xmm = False
    for k, ins in enumerate(insns):
        if ins.mnemonic == 'int3': return None
        if 'xmm' in ins.op_str: has_xmm = True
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
    if not cut or not has_xmm or n_branches > 16: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (20 <= real_len <= 700): return None

    addr2idx = {ins.address: i for i, ins in enumerate(insns)}
    if not all(t in addr2idx for t in j_targets): return None
    for ins in insns:
        if ins.mnemonic not in FP_ALLOWED: return None
        if 'ymm' in ins.op_str: return None
        # Reject xmm8..xmm15 for simplicity
        if any(f'xmm{i}' in ins.op_str for i in range(8, 16)): return None

    # Determine each xmm0..xmm3 parameter type (float vs double vs vector) by first read!
    xmm_written = set()
    xmm_in_type = {}  # idx (0..3) -> 'f' | 'd' | 'v'
    xmm_used = set()
    used_regs = set()
    used_in_int = set()

    # Pre-scan to detect xmm0..xmm3 incoming param types & return type
    ret_kind = 'void'
    last_ret_xmm = None
    for ins in insns:
        mn = ins.mnemonic; op = ins.op_str
        parts = [x.strip() for x in op.split(',')] if ',' in op else [op]
        if mn in ('movss','addss','subss','mulss','divss','minss','maxss','sqrtss','comiss','ucomiss','cvtss2sd','cvttss2si'):
            for p in parts[1:]:
                if p in ('xmm0','xmm1','xmm2','xmm3') and p not in xmm_written:
                    xmm_in_type.setdefault(int(p[3]), 'f')
            if mn in ('addss','subss','mulss','divss','minss','maxss','comiss','ucomiss') and parts[0] in ('xmm0','xmm1','xmm2','xmm3') and parts[0] not in xmm_written:
                xmm_in_type.setdefault(int(parts[0][3]), 'f')
            if parts[0] in XMM_REGS and mn not in ('comiss','ucomiss'):
                xmm_written.add(parts[0])
                if parts[0] == 'xmm0': last_ret_xmm = 'f'
        elif mn in ('movsd','addsd','subsd','mulsd','divsd','minsd','maxsd','sqrtsd','comisd','ucomisd','cvtsd2ss','cvttsd2si'):
            for p in parts[1:]:
                if p in ('xmm0','xmm1','xmm2','xmm3') and p not in xmm_written:
                    xmm_in_type.setdefault(int(p[3]), 'd')
            if mn in ('addsd','subsd','mulsd','divsd','minsd','maxsd','comisd','ucomisd') and parts[0] in ('xmm0','xmm1','xmm2','xmm3') and parts[0] not in xmm_written:
                xmm_in_type.setdefault(int(parts[0][3]), 'd')
            if parts[0] in XMM_REGS and mn not in ('comisd','ucomisd'):
                xmm_written.add(parts[0])
                if parts[0] == 'xmm0': last_ret_xmm = 'd'
        elif mn in ('movaps','movups','movdqu','movdqa','addps','subps','mulps','divps','andps','orps','andnps'):
            for p in parts[1:]:
                if p in ('xmm0','xmm1','xmm2','xmm3') and p not in xmm_written:
                    xmm_in_type.setdefault(int(p[3]), 'v')
            if parts[0] in XMM_REGS:
                xmm_written.add(parts[0])
                if parts[0] == 'xmm0': last_ret_xmm = 'v'
        elif mn in ('xorps','xorpd','pxor'):
            if len(parts) == 2 and parts[0] == parts[1] and parts[0] in XMM_REGS:
                xmm_written.add(parts[0])
                if parts[0] == 'xmm0': last_ret_xmm = 'f'
        elif mn in ('cvtsi2ss','cvtsi2sd'):
            if parts[0] in XMM_REGS:
                xmm_written.add(parts[0])
                if parts[0] == 'xmm0': last_ret_xmm = 'f' if mn == 'cvtsi2ss' else 'd'

    sym_idx = 0
    gval_idx = 0
    gf_idx = 0
    gd_idx = 0
    gv_idx = 0
    call_cnt = 0
    dirty_args = set()
    last_cmp = None
    rax_written = False
    xmm0_written_body = False

    def rvar(cr):
        used_regs.add(cr)
        if cr == 'rcx': used_in_int.add(0)
        elif cr == 'rdx': used_in_int.add(1)
        elif cr == 'r8': used_in_int.add(2)
        elif cr == 'r9': used_in_int.add(3)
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

    def xf(x): xmm_used.add(x); return f'f_{x}'
    def xd(x): xmm_used.add(x); return f'd_{x}'
    def xv(x): xmm_used.add(x); return f'v_{x}'

    def fmt_cond(cop, is_signed, lc):
        ck = lc[0]
        if ck == 'zero':
            return f'(static_cast<{c_type(lc[3], is_signed)}>({lc[1]}) {cop} 0)'
        if ck == 'fp':
            return f'({lc[1]} {cop} {lc[2]})'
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
            last_cmp = None
            dirty_args.clear()

        mn = ins.mnemonic; op = ins.op_str
        if mn in ('push','pop','nop'): continue
        if mn in ('sub','add') and op.startswith('rsp, '): continue

        if mn == 'ret':
            if xmm0_written_body and last_ret_xmm == 'f':
                ret_kind = 'f'; lines.append('    return f_xmm0;')
            elif xmm0_written_body and last_ret_xmm == 'd':
                ret_kind = 'd'; lines.append('    return d_xmm0;')
            elif rax_written:
                ret_kind = 'i'; lines.append('    return v_rax;')
            else:
                lines.append('    return_void;')
            continue

        # --- SSE SCALAR FLOAT/DOUBLE ---
        if mn in ('movss', 'movsd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            is_d = (mn == 'movsd')
            ft = 'double' if is_d else 'float'
            xget = xd if is_d else xf
            if '[rsp' in dst or '[rsp' in src: continue
            if '[' in dst:
                if src not in XMM_REGS: return None
                if '[rip' in dst:
                    if is_d:
                        if gd_idx >= 8: return None
                        lines.append(f'    g_d{gd_idx} = {xget(src)};'); gd_idx += 1
                    else:
                        if gf_idx >= 16: return None
                        lines.append(f'    g_f{gf_idx} = {xget(src)};'); gf_idx += 1
                    continue
                aexpr = parse_addr_expr(dst, rvar)
                if not aexpr: return None
                lines.append(f'    *reinterpret_cast<{ft}*>(reinterpret_cast<uint8_t*>({aexpr})) = {xget(src)};')
                continue
            if dst not in XMM_REGS: return None
            if dst == 'xmm0': xmm0_written_body = True
            if '[rip' in src:
                if is_d:
                    if gd_idx >= 8: return None
                    lines.append(f'    {xget(dst)} = g_d{gd_idx};'); gd_idx += 1
                else:
                    if gf_idx >= 16: return None
                    lines.append(f'    {xget(dst)} = g_f{gf_idx};'); gf_idx += 1
                continue
            if '[' in src:
                aexpr = parse_addr_expr(src, rvar)
                if not aexpr: return None
                lines.append(f'    {xget(dst)} = *reinterpret_cast<const {ft}*>(reinterpret_cast<const uint8_t*>({aexpr}));')
                continue
            if src in XMM_REGS:
                lines.append(f'    {xget(dst)} = {xget(src)};')
                continue
            return None

        if mn in ('addss','subss','mulss','divss','addsd','subsd','mulsd','divsd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in XMM_REGS: return None
            dst, src = parts
            is_d = mn.endswith('sd')
            ft = 'double' if is_d else 'float'
            xget = xd if is_d else xf
            cop = {'add':'+','sub':'-','mul':'*','div':'/'}[mn[:3]]
            if dst == 'xmm0': xmm0_written_body = True
            if src in XMM_REGS: rhs = xget(src)
            elif '[rip' in src:
                if is_d:
                    if gd_idx >= 8: return None
                    rhs = f'g_d{gd_idx}'; gd_idx += 1
                else:
                    if gf_idx >= 16: return None
                    rhs = f'g_f{gf_idx}'; gf_idx += 1
            elif '[' in src:
                aexpr = parse_addr_expr(src, rvar)
                if not aexpr: return None
                rhs = f'(*reinterpret_cast<const {ft}*>(reinterpret_cast<const uint8_t*>({aexpr})))'
            else: return None
            lines.append(f'    {xget(dst)} = {xget(dst)} {cop} {rhs};')
            continue

        if mn in ('sqrtss','sqrtsd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in XMM_REGS: return None
            dst, src = parts; is_d = mn.endswith('sd'); xget = xd if is_d else xf
            if dst == 'xmm0': xmm0_written_body = True
            if src in XMM_REGS: rhs = xget(src)
            elif '[' in src and '[rip' not in src:
                aexpr = parse_addr_expr(src, rvar)
                if not aexpr: return None
                rhs = f'(*reinterpret_cast<const {"double" if is_d else "float"}*>(reinterpret_cast<const uint8_t*>({aexpr})))'
            else: return None
            lines.append(f'    {xget(dst)} = std::sqrt({rhs});')
            continue

        if mn in ('comiss','ucomiss','comisd','ucomisd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in XMM_REGS: return None
            lhs, rhs = parts; is_d = mn.endswith('sd'); xget = xd if is_d else xf
            ft = 'double' if is_d else 'float'
            if rhs in XMM_REGS: r_s = xget(rhs)
            elif '[rip' in rhs:
                if is_d:
                    if gd_idx >= 8: return None
                    r_s = f'g_d{gd_idx}'; gd_idx += 1
                else:
                    if gf_idx >= 16: return None
                    r_s = f'g_f{gf_idx}'; gf_idx += 1
            elif '[' in rhs:
                aexpr = parse_addr_expr(rhs, rvar)
                if not aexpr: return None
                r_s = f'(*reinterpret_cast<const {ft}*>(reinterpret_cast<const uint8_t*>({aexpr})))'
            else: return None
            last_cmp = ('fp', xget(lhs), r_s, 4)
            continue

        if mn in ('xorps','xorpd','pxor'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and parts[0] == parts[1] and parts[0] in XMM_REGS:
                x = parts[0]
                if x == 'xmm0': xmm0_written_body = True
                lines.append(f'    {xf(x)} = 0.0f; {xd(x)} = 0.0; {xv(x)} = _mm_setzero_ps();')
                continue
            return None

        if mn in ('movups','movdqu','movaps','movdqa'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            if '[rsp' in dst or '[rsp' in src: continue
            if '[' in dst and src in XMM_REGS:
                if '[rip' in dst:
                    if gv_idx >= 8: return None
                    lines.append(f'    g_v{gv_idx} = {xv(src)};'); gv_idx += 1
                    continue
                aexpr = parse_addr_expr(dst, rvar)
                if not aexpr: return None
                lines.append(f'    _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<uint8_t*>({aexpr})), {xv(src)});')
                continue
            if dst in XMM_REGS and '[' in src:
                if dst == 'xmm0': xmm0_written_body = True
                if '[rip' in src:
                    if gv_idx >= 8: return None
                    lines.append(f'    {xv(dst)} = g_v{gv_idx};'); gv_idx += 1
                    continue
                aexpr = parse_addr_expr(src, rvar)
                if not aexpr: return None
                lines.append(f'    {xv(dst)} = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>({aexpr})));')
                continue
            if dst in XMM_REGS and src in XMM_REGS:
                if dst == 'xmm0': xmm0_written_body = True
                lines.append(f'    {xf(dst)} = {xf(src)}; {xd(dst)} = {xd(src)}; {xv(dst)} = {xv(src)};')
                continue
            return None

        if mn in ('cvtsi2ss','cvtsi2sd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in XMM_REGS: return None
            dst, src = parts; is_d = mn.endswith('sd'); xget = xd if is_d else xf
            if dst == 'xmm0': xmm0_written_body = True
            if src in EXT_REG_INFO: r_s = read_reg(src, True)
            elif '[' in src and '[rip' not in src:
                w = mem_width(src); aexpr = parse_addr_expr(src, rvar)
                if not w or not aexpr: return None
                r_s = f'(*reinterpret_cast<const {c_type(w, True)}*>(reinterpret_cast<const uint8_t*>({aexpr})))'
            else: return None
            lines.append(f'    {xget(dst)} = static_cast<{"double" if is_d else "float"}>({r_s});')
            continue

        if mn in ('cvttss2si','cvttsd2si'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in EXT_REG_INFO or parts[1] not in XMM_REGS: return None
            dst, src = parts; is_d = (mn == 'cvttsd2si')
            if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
            lines.append('    ' + write_reg(dst, f'static_cast<int64_t>({xd(src) if is_d else xf(src)})'))
            continue

        if mn == 'cvtss2sd':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in XMM_REGS or parts[1] not in XMM_REGS: return None
            if parts[0] == 'xmm0': xmm0_written_body = True
            lines.append(f'    {xd(parts[0])} = static_cast<double>({xf(parts[1])});')
            continue

        if mn == 'cvtsd2ss':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in XMM_REGS or parts[1] not in XMM_REGS: return None
            if parts[0] == 'xmm0': xmm0_written_body = True
            lines.append(f'    {xf(parts[0])} = static_cast<float>({xd(parts[1])});')
            continue

        # --- INTEGER OPS (same as v2) ---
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
            if '[rsp' in dst or '[rsp' in src: continue
            if '[' in dst:
                w = mem_width(dst)
                if not w: return None
                if src in EXT_REG_INFO: val_s = read_reg(src)
                else:
                    try: val_s = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                    except ValueError: return None
                if '[rip' in dst:
                    if gval_idx >= 12: return None
                    gv = f'g_val{gval_idx}'; gval_idx += 1
                    lines.append(f'    {gv} = static_cast<{c_type(w)}>({val_s});')
                    continue
                aexpr = parse_addr_expr(dst, rvar)
                if not aexpr: return None
                lines.append(f'    *reinterpret_cast<{c_type(w)}*>(reinterpret_cast<uint8_t*>({aexpr})) = static_cast<{c_type(w)}>({val_s});')
                continue
            if dst not in EXT_REG_INFO: return None
            if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
            if '[rip' in src:
                if gval_idx >= 12: return None
                gv = f'g_val{gval_idx}'; gval_idx += 1
                lines.append('    ' + write_reg(dst, gv)); continue
            if '[' in src:
                w = mem_width(src); aexpr = parse_addr_expr(src, rvar)
                if not w or not aexpr: return None
                signed_ld = mn in ('movsx', 'movsxd')
                expr = f'*reinterpret_cast<const {c_type(w, signed_ld)}*>(reinterpret_cast<const uint8_t*>({aexpr}))'
                if signed_ld: expr = f'static_cast<uint64_t>(static_cast<int64_t>({expr}))'
                lines.append('    ' + write_reg(dst, expr)); continue
            if src in EXT_REG_INFO:
                signed_mv = mn in ('movsx', 'movsxd')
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
            if '[rip' in src:
                if sym_idx >= 12: return None
                lines.append('    ' + write_reg(dst, f'reinterpret_cast<uint64_t>(&g_sym{sym_idx})'))
                sym_idx += 1; continue
            aexpr = parse_addr_expr(src, rvar)
            if not aexpr: return None
            lines.append('    ' + write_reg(dst, aexpr)); continue
        elif mn in ('add','sub','or','and','shl','shr','sar'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            cop = {'add':'+','sub':'-','or':'|','and':'&','shl':'<<','shr':'>>','sar':'>>'}[mn]
            if dst not in EXT_REG_INFO: return None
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
                    if gval_idx >= 12: return None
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
        elif mn in ('call','jmp') and op.startswith('0x'):
            t = int(op, 16)
            if not (tva <= t < tva + tlen and (t & 0xF) == 0) or call_cnt >= 12: return None
            arg_regs = ['rcx','rdx','r8','r9']
            n_args = 0
            for idx2, ar in enumerate(arg_regs):
                if ar in dirty_args: n_args = idx2 + 1
            if n_args == 0 and 'rcx' in used_regs: n_args = 1
            al = [rvar(arg_regs[i]) for i in range(n_args)]
            cid = call_cnt; call_cnt += 1
            cs = f'Fn{cid}_{n_args}(' + ', '.join(al) + ')'
            if mn == 'jmp':
                ret_kind = 'i'; lines.append(f'    return {cs};')
            else:
                used_regs.add('rax'); rax_written = True
                lines.append(f'    v_rax = {cs};')
            dirty_args.clear(); last_cmp = None; continue
        else:
            return None

    # Reject conflicting int + fp on same arg slot (0..3)
    if used_in_int & set(xmm_in_type.keys()): return None
    return (lines, used_regs, used_in_int, xmm_used, xmm_in_type, ret_kind, real_len)

def emit_fp_cfg(name, spec):
    lines, used_regs, used_in_int, xmm_used, xmm_in_type, ret_kind, _ = spec
    max_a = max(list(used_in_int) + list(xmm_in_type.keys()) + [-1]) + 1
    params = []
    for i in range(max_a):
        if i in xmm_in_type:
            t = {'f':'float', 'd':'double', 'v':'__m128'}[xmm_in_type[i]]
            params.append(f'{t} x{i}')
        else:
            params.append(f'uint64_t a{i}')
    ret_t = {'void':'void', 'i':'uint64_t', 'f':'float', 'd':'double'}[ret_kind]
    out = [f'__declspec(noinline) {ret_t} {name}(' + ', '.join(params) + ') {']
    init_map = {'rcx': 0, 'rdx': 1, 'r8': 2, 'r9': 3}
    for cr in sorted(used_regs):
        if cr in init_map and init_map[cr] < max_a and init_map[cr] not in xmm_in_type:
            out.append(f'    uint64_t v_{cr} = a{init_map[cr]};')
        else:
            out.append(f'    uint64_t v_{cr} = 0;')
    for x in sorted(xmm_used):
        idx = int(x[3])
        if idx in xmm_in_type and xmm_in_type[idx] == 'f':
            out.append(f'    float f_{x} = x{idx}; double d_{x} = 0.0; __m128 v_{x} = _mm_setzero_ps();')
        elif idx in xmm_in_type and xmm_in_type[idx] == 'd':
            out.append(f'    float f_{x} = 0.0f; double d_{x} = x{idx}; __m128 v_{x} = _mm_setzero_ps();')
        elif idx in xmm_in_type and xmm_in_type[idx] == 'v':
            out.append(f'    float f_{x} = 0.0f; double d_{x} = 0.0; __m128 v_{x} = x{idx};')
        else:
            out.append(f'    float f_{x} = 0.0f; double d_{x} = 0.0; __m128 v_{x} = _mm_setzero_ps();')
    for ln in lines:
        if ln == '    return_void;':
            if ret_kind == 'void': out.append('    return;')
            elif ret_kind == 'f': out.append('    return 0.0f;')
            elif ret_kind == 'd': out.append('    return 0.0;')
            else: out.append('    return 0;')
        elif ret_kind == 'void' and ln.startswith('    return '):
            out.append('    ' + ln[11:])
        else:
            out.append(ln)
    if ret_kind == 'i': out.append('    return 0;')
    elif ret_kind == 'f': out.append('    return 0.0f;')
    elif ret_kind == 'd': out.append('    return 0.0;')
    out.append('}')
    return '\n'.join(out), max_a, xmm_in_type

def compile_chunk(args_tuple):
    ci, sub, cl, env = args_tuple
    cpp_parts = [CPP_HEADER]
    keep_calls = []
    for va, off, sz, ovs, spec in sub:
        fn = f'fp_{va:x}'
        code, ma, xmap = emit_fp_cfg(fn, spec)
        cpp_parts.append(code)
        cargs = [{'f':'f','d':'d','v':'v'}[xmap[i]] if i in xmap else 'u' for i in range(ma)]
        keep_calls.append(f'    {fn}(' + ', '.join(cargs) + ');')
    cpp_parts.append('extern "C" void keep_all(uint64_t u, float f, double d, __m128 v) {\n' + '\n'.join(keep_calls) + '\n}\n')
    cpp = f'scratch/cfg_v3_fp/fp_{ci}.cpp'
    obj = f'scratch/cfg_v3_fp/fp_{ci}.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(cpp_parts))
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0:
        return ci, {}
    compiled = {}
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'fp_([0-9a-f]+)', sym)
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
        if off + 24 > n or tdata[off] == 0xCC: continue
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        chunk = tdata[off:min(n, off + 700)]
        # Fast pre-check: must contain SSE prefix bytes (f3 0f / f2 0f / 0f 2e / 0f 2f / 0f 10 / 0f 11 / 0f 57)
        if b'\xf3\x0f' not in chunk[:200] and b'\xf2\x0f' not in chunk[:200] and b'\x0f\x10' not in chunk[:200] and b'\x0f\x57' not in chunk[:200]:
            continue
        spec = extract_fp_cfg(md, chunk, va, tva, n)
        if not spec: continue
        real_len = spec[6]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} FP/SSE CFG v3 candidates ({sum(x[2] for x in cands):,}B)! Compiling on 8 cores...')
    if not cands: return

    os.makedirs('scratch/cfg_v3_fp', exist_ok=True)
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
    print(f'\n=== FP/SSE CFG V3 AUTO HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/cfg_lifter_v3_fp.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfg3fp_{va:x}'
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
                    'name': f'cfg3fp_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_lifter_v3_fp.cpp',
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
        print(f'APPLIED {len(kept)} FP/SSE CFG v3 matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
