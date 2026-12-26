"""Auto-extracting 100.00% exact-match sweeper for 2-branch patterns across the entire 40MB .text:
1) True if/else: cmp; jcc else_lbl; <then>; jmp end_lbl; else_lbl: <else>; end_lbl: <tail>
2) 2-guard sequential / early-return: cmp1; jcc1 tgt1; <b1>; cmp2; jcc2 tgt2; <b2>; <tail>
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, re, subprocess, sys
import pefile, capstone

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cond_wrappers_auto_v2 import CPP_HEADER, parse_mem, REG_INFO, JCC_BODY_OP, c_type

BASE = 0x140000000

def run_blk(blk, state_in, ctx, tva, tlen):
    st = dict(state_in)
    dirty = set()
    stack_args = {}
    stmts = []
    ret_e = None
    did_ret = False

    def mark_used(expr):
        for i in range(4):
            if f'a{i}' in expr: ctx['used_in'].add(i)

    for ins in blk:
        mn = ins.mnemonic; op = ins.op_str
        if mn in ('push','pop','nop'): continue
        if mn in ('sub','add') and op.startswith('rsp, '): continue
        if mn == 'ret':
            did_ret = True; break
        if mn in ('mov','movzx','movsx','movsxd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            if '[rsp' in dst:
                _, d = parse_mem(dst)
                if d in (0x20, 0x28):
                    ci = REG_INFO.get(src)
                    if ci and ci[0] in st:
                        mark_used(st[ci[0]]); stack_args[d] = st[ci[0]]
                    else:
                        try: stack_args[d] = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                        except ValueError: pass
                continue
            if '[rsp' in src: continue
            if '[' in dst:
                if '[rip' in dst:
                    if ctx['gval'] >= 4: return None
                    gv = f"g_val{ctx['gval']}"; ctx['gval'] += 1
                    ci = REG_INFO.get(src)
                    if ci and ci[0] in st:
                        mark_used(st[ci[0]]); stmts.append(f'{gv} = {st[ci[0]]};')
                    else:
                        try: stmts.append(f'{gv} = 0x{int(src,0) & 0xffffffffffffffff:x}ull;')
                        except ValueError: return None
                    continue
                breg, d = parse_mem(dst)
                cb = REG_INFO.get(breg)[0] if breg in REG_INFO else None
                if not cb or cb not in st: return None
                if dst.startswith('qword ptr'): t = 'uint64_t'
                elif dst.startswith('dword ptr'): t = 'uint32_t'
                elif dst.startswith('word ptr'): t = 'uint16_t'
                elif dst.startswith('byte ptr'): t = 'uint8_t'
                else: return None
                ci = REG_INFO.get(src)
                if ci and ci[0] in st: vs = st[ci[0]]; mark_used(vs)
                else:
                    try: vs = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                    except ValueError: return None
                mark_used(st[cb])
                stmts.append(f'*reinterpret_cast<{t}*>(reinterpret_cast<uint8_t*>({st[cb]}) + {d}) = static_cast<{t}>({vs});')
                continue
            ci_d = REG_INFO.get(dst)
            if not ci_d: return None
            cd = ci_d[0]
            if '[rip' in src:
                if ctx['gval'] >= 4: return None
                st[cd] = f"g_val{ctx['gval']}"; ctx['gval'] += 1
            elif '[' in src:
                breg, d = parse_mem(src)
                cb = REG_INFO.get(breg)[0] if breg in REG_INFO else None
                if not cb or cb not in st: return None
                if src.startswith('qword ptr'): t = 'uint64_t'
                elif src.startswith('dword ptr'): t = 'uint32_t'
                elif src.startswith('word ptr'): t = 'uint16_t'
                elif src.startswith('byte ptr'): t = 'uint8_t'
                else: return None
                mark_used(st[cb])
                if d == 0 and t == 'uint64_t':
                    st[cd] = f'(*reinterpret_cast<const uint64_t*>({st[cb]}))'
                else:
                    st[cd] = f'static_cast<uint64_t>(*reinterpret_cast<const {t}*>(reinterpret_cast<const uint8_t*>({st[cb]}) + {d}))'
            elif src in REG_INFO:
                cs = REG_INFO[src][0]
                if cs not in st: return None
                mark_used(st[cs]); st[cd] = st[cs]
            else:
                try: st[cd] = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                except ValueError: return None
            if cd in ('rcx','rdx','r8','r9'): dirty.add(cd)
            if cd == 'rax': ret_e = st['rax']
            continue
        elif mn == 'xor':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and parts[0] == parts[1] and parts[0] in REG_INFO:
                cd = REG_INFO[parts[0]][0]
                st[cd] = '0ull'
                if cd in ('rcx','rdx','r8','r9'): dirty.add(cd)
                if cd == 'rax': ret_e = '0ull'
                continue
            return None
        elif mn == 'lea':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in REG_INFO: return None
            cd = REG_INFO[parts[0]][0]; src = parts[1]
            if '[rip' in src:
                if ctx['sym'] >= 5: return None
                st[cd] = f"reinterpret_cast<uint64_t>(&g_sym{ctx['sym']})"; ctx['sym'] += 1
            else:
                breg, d = parse_mem(src)
                cb = REG_INFO.get(breg)[0] if breg in REG_INFO else None
                if not cb or cb not in st: return None
                mark_used(st[cb])
                if st[cb] == '0ull': st[cd] = f'0x{d & 0xffffffffffffffff:x}ull'
                else: st[cd] = f'reinterpret_cast<uint64_t>(reinterpret_cast<uint8_t*>({st[cb]}) + {d})'
            if cd in ('rcx','rdx','r8','r9'): dirty.add(cd)
            continue
        elif mn in ('call', 'jmp'):
            if '[' in op:
                breg, slot_b = parse_mem(op)
                cb = REG_INFO.get(breg)[0] if breg in REG_INFO else None
                if not cb or cb not in st or (slot_b % 8) != 0: return None
                slot = slot_b // 8
                arg_regs = ['rcx','rdx','r8','r9']
                n_args = 1
                for idx2, ar in enumerate(arg_regs):
                    if ar in dirty: n_args = idx2 + 1
                if n_args > 4: return None
                al = []
                for idx2 in range(n_args):
                    ar = arg_regs[idx2]
                    if ar not in st: return None
                    mark_used(st[ar]); al.append(st[ar])
                cs = f'reinterpret_cast<VF{n_args}*>({st[cb]})[{slot}](' + ', '.join(al) + ')'
                cid = ctx['call']; ctx['call'] += 1
                if mn == 'jmp':
                    stmts.append(f'return {cs};'); did_ret = True; ret_e = cs; break
                else:
                    stmts.append(f'uint64_t r{cid} = {cs}; (void)r{cid};')
                    for vr in ('rcx','rdx','r8','r9','r10','r11'): st.pop(vr, None)
                    st['rax'] = f'r{cid}'; ret_e = f'r{cid}'; dirty.clear(); stack_args.clear()
                continue
            elif op.startswith('0x'):
                t = int(op, 16)
                if not (tva <= t < tva + tlen and (t & 0xF) == 0): return None
                if ctx['call'] >= 4: return None
                arg_regs = ['rcx','rdx','r8','r9']
                n_args = 0
                for idx2, ar in enumerate(arg_regs):
                    if ar in dirty: n_args = idx2 + 1
                if stack_args:
                    n_args = max(n_args, 4)
                    if 0x20 in stack_args: n_args = max(n_args, 5)
                    if 0x28 in stack_args: n_args = max(n_args, 6)
                if n_args == 0 and 'rcx' in st: n_args = 1
                cid = ctx['call']
                if (cid == 0 and n_args > 6) or (cid == 1 and n_args > 5) or (cid >= 2 and n_args > 4):
                    return None
                al = []
                for idx2 in range(min(n_args, 4)):
                    ar = arg_regs[idx2]
                    if ar not in st: return None
                    mark_used(st[ar]); al.append(st[ar])
                for sp_off in (0x20, 0x28):
                    if len(al) < n_args: al.append(stack_args.get(sp_off, '0ull'))
                ctx['call'] += 1
                cs = f'Fn{cid}_{n_args}(' + ', '.join(al) + ')'
                if mn == 'jmp':
                    stmts.append(f'return {cs};'); did_ret = True; ret_e = cs; break
                else:
                    stmts.append(f'uint64_t r{cid} = {cs}; (void)r{cid};')
                    for vr in ('rcx','rdx','r8','r9','r10','r11'): st.pop(vr, None)
                    st['rax'] = f'r{cid}'; ret_e = f'r{cid}'; dirty.clear(); stack_args.clear()
                continue
            return None
        else:
            return None
    return st, stmts, ret_e, did_ret

def make_cond(cmp_ins, j_mn, st_pre, ctx, cv_name):
    cparts = [x.strip() for x in cmp_ins.op_str.split(',')]
    if len(cparts) != 2: return None
    lhs, rhs = cparts
    cond_op, is_signed = JCC_BODY_OP[j_mn]

    def mark_used(expr):
        for i in range(4):
            if f'a{i}' in expr: ctx['used_in'].add(i)

    def resolve_op(s, st):
        if s in REG_INFO:
            cr, w = REG_INFO[s]
            if cr not in st: return None, None
            mark_used(st[cr]); return st[cr], w
        if '[' in s:
            if '[rip' in s: return None, None
            breg, d = parse_mem(s)
            cb = REG_INFO.get(breg)[0] if breg in REG_INFO else None
            if not cb or cb not in st: return None, None
            if s.startswith('qword ptr'): w = 8
            elif s.startswith('dword ptr'): w = 4
            elif s.startswith('word ptr'): w = 2
            elif s.startswith('byte ptr'): w = 1
            else: return None, None
            mark_used(st[cb])
            return f'(*reinterpret_cast<const {c_type(w, is_signed)}*>(reinterpret_cast<const uint8_t*>({st[cb]}) + {d}))', w
        try: return int(s, 0), None
        except ValueError: return None, None

    lv, lw = resolve_op(lhs, st_pre)
    rv, rw = resolve_op(rhs, st_pre)
    if lv is None or rv is None: return None

    st_out = dict(st_pre)
    setup = None
    if cmp_ins.mnemonic == 'test':
        if lhs == rhs and isinstance(lv, str):
            setup = f'uint64_t {cv_name} = {lv};'
            for rk, rval in list(st_out.items()):
                if rval == lv: st_out[rk] = cv_name
            cond_c = f'(static_cast<{c_type(lw, is_signed)}>({cv_name}) {cond_op} 0)'
        elif isinstance(lv, str) and isinstance(rv, int):
            t = c_type(lw or 4, False)
            cond_c = f'((static_cast<{t}>({lv}) & 0x{rv & 0xffffffff:x}u) {cond_op} 0)'
        else: return None
    else:
        w = lw or rw or 4
        t = c_type(w, is_signed)
        if isinstance(lv, str) and isinstance(rv, int):
            if '[' not in lhs:
                setup = f'uint64_t {cv_name} = {lv};'
                for rk, rval in list(st_out.items()):
                    if rval == lv: st_out[rk] = cv_name
                lv_use = cv_name
            else: lv_use = lv
            cond_c = f'(static_cast<{t}>({lv_use}) {cond_op} static_cast<{t}>({rv}ll))'
        elif isinstance(lv, str) and isinstance(rv, str):
            cond_c = f'(static_cast<{t}>({lv}) {cond_op} static_cast<{t}>({rv}))'
        else: return None
    return setup, cond_c, st_out

def extract_2branch(md, chunk, va, tva, tlen):
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    # Find real end (first ret or external tail jmp >= max_branch)
    max_branch = va
    cut = None
    jccs = []
    int_jmps = []
    for k, ins in enumerate(insns):
        if ins.mnemonic in JCC_BODY_OP and ins.op_str.startswith('0x'):
            t = int(ins.op_str, 16)
            if not (ins.address < t < va + len(chunk)): return None
            jccs.append((k, t, ins.mnemonic))
            if t > max_branch: max_branch = t
        elif ins.mnemonic == 'jmp':
            if ins.op_str.startswith('0x'):
                t = int(ins.op_str, 16)
                if ins.address < t < va + len(chunk):
                    int_jmps.append((k, t))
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
    if not cut: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (28 <= real_len <= 360): return None

    addr2idx = {ins.address: i for i, ins in enumerate(insns)}
    ctx = {'used_in': set(), 'sym': 0, 'gval': 0, 'call': 0}
    init_st = {'rcx': 'a0', 'rdx': 'a1', 'r8': 'a2', 'r9': 'a3'}

    # CASE 1: True if/else (1 jcc + 1 internal jmp right before jcc's target!)
    if len(jccs) == 1 and len(int_jmps) == 1:
        j_k, else_va, j_mn = jccs[0]
        jmp_k, end_va = int_jmps[0]
        if j_k < 1 or else_va not in addr2idx or end_va not in addr2idx: return None
        else_k = addr2idx[else_va]; end_k = addr2idx[end_va]
        if jmp_k != else_k - 1 or end_k <= else_k: return None
        cmp_ins = insns[j_k - 1]
        if cmp_ins.mnemonic not in ('test', 'cmp'): return None
        r_pre = run_blk(insns[:j_k-1], init_st, ctx, tva, tlen)
        if not r_pre: return None
        st_pre, pre_s, _, _ = r_pre
        mc = make_cond(cmp_ins, j_mn, st_pre, ctx, 'cv0')
        if not mc: return None
        setup, cond_c, st_b = mc
        r_then = run_blk(insns[j_k+1:jmp_k], st_b, ctx, tva, tlen)
        r_else = run_blk(insns[else_k:end_k], st_b, ctx, tva, tlen)
        r_tail = run_blk(insns[end_k:], st_b, ctx, tva, tlen)
        if not (r_then and r_else and r_tail): return None
        return ('ifelse', pre_s, setup, cond_c, r_then, r_else, r_tail, ctx['used_in'], real_len)

    # CASE 2: 2 sequential or nested guards (2 jccs, 0 internal jmps!)
    if len(jccs) == 2 and len(int_jmps) == 0:
        (j1_k, t1_va, j1_mn), (j2_k, t2_va, j2_mn) = jccs
        if j1_k < 1 or j2_k <= j1_k + 1 or t1_va not in addr2idx or t2_va not in addr2idx: return None
        t1_k = addr2idx[t1_va]; t2_k = addr2idx[t2_va]
        cmp1 = insns[j1_k - 1]; cmp2 = insns[j2_k - 1]
        if cmp1.mnemonic not in ('test', 'cmp') or cmp2.mnemonic not in ('test', 'cmp'): return None
        # Subcase 2a: Nested/AND guard: both jump to SAME exit (t1_k == t2_k)
        if t1_k == t2_k and t1_k > j2_k + 1:
            r_pre = run_blk(insns[:j1_k-1], init_st, ctx, tva, tlen)
            if not r_pre: return None
            st_pre, pre_s, _, _ = r_pre
            mc1 = make_cond(cmp1, j1_mn, st_pre, ctx, 'cv0')
            if not mc1: return None
            set1, cond1, st_1 = mc1
            r_mid = run_blk(insns[j1_k+1:j2_k-1], st_1, ctx, tva, tlen)
            if not r_mid: return None
            st_mid, mid_s, _, _ = r_mid
            mc2 = make_cond(cmp2, j2_mn, st_mid, ctx, 'cv1')
            if not mc2: return None
            set2, cond2, st_2 = mc2
            r_body = run_blk(insns[j2_k+1:t1_k], st_2, ctx, tva, tlen)
            r_tail = run_blk(insns[t1_k:], st_pre, ctx, tva, tlen)
            if not (r_body and r_tail): return None
            return ('nested', pre_s, set1, cond1, mid_s, set2, cond2, r_body, r_tail, ctx['used_in'], real_len)
        # Subcase 2b: Sequential: if (c1) { b1 } if (c2) { b2 } tail (t1_k <= j2_k - 1 and t2_k > j2_k + 1)
        if j1_k + 1 < t1_k <= j2_k - 1 and t2_k > j2_k + 1:
            r_pre = run_blk(insns[:j1_k-1], init_st, ctx, tva, tlen)
            if not r_pre: return None
            st_pre, pre_s, _, _ = r_pre
            mc1 = make_cond(cmp1, j1_mn, st_pre, ctx, 'cv0')
            if not mc1: return None
            set1, cond1, st_1 = mc1
            r_b1 = run_blk(insns[j1_k+1:t1_k], st_1, ctx, tva, tlen)
            r_mid = run_blk(insns[t1_k:j2_k-1], st_1, ctx, tva, tlen)
            if not (r_b1 and r_mid): return None
            st_mid, mid_s, _, _ = r_mid
            mc2 = make_cond(cmp2, j2_mn, st_mid, ctx, 'cv1')
            if not mc2: return None
            set2, cond2, st_2 = mc2
            r_b2 = run_blk(insns[j2_k+1:t2_k], st_2, ctx, tva, tlen)
            r_tail = run_blk(insns[t2_k:], st_2, ctx, tva, tlen)
            if not (r_b2 and r_tail): return None
            return ('seq', pre_s, set1, cond1, r_b1, mid_s, set2, cond2, r_b2, r_tail, ctx['used_in'], real_len)

    return None

def emit_2branch(name, spec):
    kind = spec[0]
    used_in = spec[-2]
    max_a = max(used_in) + 1 if used_in else 0
    params = ', '.join(f'uint64_t a{i}' for i in range(max_a))

    def blk_has_ret(r):
        return (r[2] is not None) or any(s.startswith('return ') for s in r[1])

    if kind == 'ifelse':
        _, pre_s, setup, cond_c, r_then, r_else, r_tail, _, _ = spec
        has_ret = blk_has_ret(r_tail) or any(s.startswith('return ') for s in r_then[1]) or any(s.startswith('return ') for s in r_else[1])
        ret_t = 'uint64_t' if has_ret else 'void'
        out = [f'__declspec(noinline) {ret_t} {name}({params}) {{']
        for s in pre_s: out.append('    ' + s)
        if setup: out.append('    ' + setup)
        out.append(f'    if {cond_c} {{')
        for s in r_then[1]: out.append('        ' + (s[7:] if (not has_ret and s.startswith('return ')) else s))
        out.append('    } else {')
        for s in r_else[1]: out.append('        ' + (s[7:] if (not has_ret and s.startswith('return ')) else s))
        out.append('    }')
        for s in r_tail[1]: out.append('    ' + (s[7:] if (not has_ret and s.startswith('return ')) else s))
        if has_ret and not any(s.startswith('return ') for s in r_tail[1]):
            out.append(f'    return {r_tail[2] if r_tail[2] is not None else "0ull"};')
        out.append('}')
        return '\n'.join(out), max_a

    elif kind == 'nested':
        _, pre_s, set1, cond1, mid_s, set2, cond2, r_body, r_tail, _, _ = spec
        has_ret = blk_has_ret(r_tail) or any(s.startswith('return ') for s in r_body[1])
        ret_t = 'uint64_t' if has_ret else 'void'
        out = [f'__declspec(noinline) {ret_t} {name}({params}) {{']
        for s in pre_s: out.append('    ' + s)
        if set1: out.append('    ' + set1)
        out.append(f'    if {cond1} {{')
        for s in mid_s: out.append('        ' + s)
        if set2: out.append('        ' + set2)
        out.append(f'        if {cond2} {{')
        for s in r_body[1]: out.append('            ' + (s[7:] if (not has_ret and s.startswith('return ')) else s))
        if has_ret and r_body[3] and not any(s.startswith('return ') for s in r_body[1]):
            out.append(f'            return {r_body[2] if r_body[2] is not None else "0ull"};')
        out.append('        }')
        out.append('    }')
        for s in r_tail[1]: out.append('    ' + (s[7:] if (not has_ret and s.startswith('return ')) else s))
        if has_ret and not any(s.startswith('return ') for s in r_tail[1]):
            out.append(f'    return {r_tail[2] if r_tail[2] is not None else "0ull"};')
        out.append('}')
        return '\n'.join(out), max_a

    else:  # seq
        _, pre_s, set1, cond1, r_b1, mid_s, set2, cond2, r_b2, r_tail, _, _ = spec
        has_ret = blk_has_ret(r_tail) or any(s.startswith('return ') for s in r_b1[1]) or any(s.startswith('return ') for s in r_b2[1])
        ret_t = 'uint64_t' if has_ret else 'void'
        out = [f'__declspec(noinline) {ret_t} {name}({params}) {{']
        for s in pre_s: out.append('    ' + s)
        if set1: out.append('    ' + set1)
        out.append(f'    if {cond1} {{')
        for s in r_b1[1]: out.append('        ' + (s[7:] if (not has_ret and s.startswith('return ')) else s))
        if has_ret and r_b1[3] and not any(s.startswith('return ') for s in r_b1[1]):
            out.append(f'        return {r_b1[2] if r_b1[2] is not None else "0ull"};')
        out.append('    }')
        for s in mid_s: out.append('    ' + s)
        if set2: out.append('    ' + set2)
        out.append(f'    if {cond2} {{')
        for s in r_b2[1]: out.append('        ' + (s[7:] if (not has_ret and s.startswith('return ')) else s))
        if has_ret and r_b2[3] and not any(s.startswith('return ') for s in r_b2[1]):
            out.append(f'        return {r_b2[2] if r_b2[2] is not None else "0ull"};')
        out.append('    }')
        for s in r_tail[1]: out.append('    ' + (s[7:] if (not has_ret and s.startswith('return ')) else s))
        if has_ret and not any(s.startswith('return ') for s in r_tail[1]):
            out.append(f'    return {r_tail[2] if r_tail[2] is not None else "0ull"};')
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
        b'\x48\x8b\x05', b'\x48\x8b\x0d',
    )

    cands = []
    for off in range(0, n - 32, 16):
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        if not any(tdata[off:off+len(p)] == p for p in PROLS): continue
        chunk = tdata[off:min(n, off + 360)]
        spec = extract_2branch(md, chunk, va, tva, n)
        if not spec: continue
        real_len = spec[-1]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} 2-branch (if/else + nested + seq) candidates ({sum(x[2] for x in cands):,}B)!')
    if not cands: return

    os.makedirs('scratch/two_branch', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    hits = {}
    CHUNK = 500
    for ci in range(0, len(cands), CHUNK):
        sub = cands[ci:ci+CHUNK]
        cpp_parts = [CPP_HEADER]
        keep_calls = []
        for va, off, sz, ovs, spec in sub:
            fn = f'tb_{va:x}'
            code, ma = emit_2branch(fn, spec)
            cpp_parts.append(code)
            keep_calls.append(f'    {fn}(' + ', '.join(['u']*ma) + ');')
        cpp_parts.append('extern "C" void keep_all(uint64_t u) {\n' + '\n'.join(keep_calls) + '\n}\n')
        cpp = f'scratch/two_branch/tb_{ci}.cpp'
        obj = f'scratch/two_branch/tb_{ci}.obj'
        open(cpp, 'w', encoding='utf-8').write('\n'.join(cpp_parts))
        r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
        assert r.returncode == 0, r.stdout[:600] + r.stderr[:600]
        compiled = {}
        for sym, c, mk in sp.parse_coff_obj(obj):
            m = re.search(r'tb_([0-9a-f]+)', sym)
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
    print(f'\n=== TWO-BRANCH AUTO HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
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
                r['unit'] = 'src/game/two_branch_auto.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'two_br_{va:x}'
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
                    'name': f'two_br_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/two_branch_auto.cpp',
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
        print(f'APPLIED {len(kept)} 2-branch matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
