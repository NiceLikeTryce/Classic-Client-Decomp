"""Super-expanded Auto-Extractor for ALL single-branch conditional wrappers across the 40MB .text!
Extends sweep_null_check_wrappers_auto.py to support:
1) test r64/r32/r8, r64/r32/r8 (== 0 / != 0)
2) test byte/dword ptr [base+off], imm (bitmask checks!)
3) cmp r64/r32/r8, imm AND cmp byte/word/dword/qword ptr [base+off], imm (==, !=, <, <=, >, >=)
4) cmp reg1, reg2 (==, !=, <, <=, >, >=)
5) Stack args (5..6 args), up to 450B, wider prologues!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, re, subprocess, sys
import pefile, capstone

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

CPP_HEADER = r"""
#include <cstdint>
#include <cstddef>

extern uint64_t Fn0_0();
extern uint64_t Fn0_1(uint64_t);
extern uint64_t Fn0_2(uint64_t, uint64_t);
extern uint64_t Fn0_3(uint64_t, uint64_t, uint64_t);
extern uint64_t Fn0_4(uint64_t, uint64_t, uint64_t, uint64_t);
extern uint64_t Fn0_5(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);
extern uint64_t Fn0_6(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);
extern uint64_t Fn1_0();
extern uint64_t Fn1_1(uint64_t);
extern uint64_t Fn1_2(uint64_t, uint64_t);
extern uint64_t Fn1_3(uint64_t, uint64_t, uint64_t);
extern uint64_t Fn1_4(uint64_t, uint64_t, uint64_t, uint64_t);
extern uint64_t Fn1_5(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);
extern uint64_t Fn2_0();
extern uint64_t Fn2_1(uint64_t);
extern uint64_t Fn2_2(uint64_t, uint64_t);
extern uint64_t Fn2_3(uint64_t, uint64_t, uint64_t);
extern uint64_t Fn2_4(uint64_t, uint64_t, uint64_t, uint64_t);
extern uint64_t Fn3_0();
extern uint64_t Fn3_1(uint64_t);
extern uint64_t Fn3_2(uint64_t, uint64_t);
extern uint64_t Fn3_3(uint64_t, uint64_t, uint64_t);
extern uint64_t Fn3_4(uint64_t, uint64_t, uint64_t, uint64_t);
extern uint8_t g_sym0, g_sym1, g_sym2, g_sym3, g_sym4;
extern uint64_t g_val0, g_val1, g_val2, g_val3;

typedef uint64_t (*VF1)(uint64_t);
typedef uint64_t (*VF2)(uint64_t, uint64_t);
typedef uint64_t (*VF3)(uint64_t, uint64_t, uint64_t);
typedef uint64_t (*VF4)(uint64_t, uint64_t, uint64_t, uint64_t);

"""

DISP_RE = re.compile(r'\[(\w+)(?:\s*\+\s*0x([0-9a-f]+)|\s*\+\s*(\d+))?\]')

def parse_mem(op_str):
    m = DISP_RE.search(op_str)
    if not m: return None, None
    reg = m.group(1)
    if m.group(2): return reg, int(m.group(2), 16)
    if m.group(3): return reg, int(m.group(3), 10)
    return reg, 0

REG_INFO = {
    'rax':('rax',8),'eax':('rax',4),'ax':('rax',2),'al':('rax',1),
    'rcx':('rcx',8),'ecx':('rcx',4),'cx':('rcx',2),'cl':('rcx',1),
    'rdx':('rdx',8),'edx':('rdx',4),'dx':('rdx',2),'dl':('rdx',1),
    'r8':('r8',8),'r8d':('r8',4),'r8w':('r8',2),'r8b':('r8',1),
    'r9':('r9',8),'r9d':('r9',4),'r9w':('r9',2),'r9b':('r9',1),
    'rbx':('rbx',8),'ebx':('rbx',4),'bx':('rbx',2),'bl':('rbx',1),
    'rdi':('rdi',8),'edi':('rdi',4),'di':('rdi',2),'dil':('rdi',1),
    'rsi':('rsi',8),'esi':('rsi',4),'si':('rsi',2),'sil':('rsi',1),
    'rbp':('rbp',8),'ebp':('rbp',4),'bp':('rbp',2),'bpl':('rbp',1),
    'r10':('r10',8),'r10d':('r10',4),'r11':('r11',8),'r11d':('r11',4),
}

# Invert jcc because body executes when jcc is NOT taken!
JCC_BODY_OP = {
    'je':  ('!=', False), 'jne': ('==', False),
    'jb':  ('>=', False), 'jae': ('<',  False),
    'jbe': ('>',  False), 'ja':  ('<=', False),
    'jl':  ('>=', True),  'jge': ('<',  True),
    'jle': ('>',  True),  'jg':  ('<=', True),
}

def c_type(w, signed=False):
    if signed: return {8:'int64_t', 4:'int32_t', 2:'int16_t', 1:'int8_t'}[w]
    return {8:'uint64_t', 4:'uint32_t', 2:'uint16_t', 1:'uint8_t'}[w]

def extract_cond_wrap(md, chunk, va, tva, tlen):
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    j_idx = None
    j_tgt = None
    j_mn = None
    cut = None
    for k, ins in enumerate(insns):
        if ins.mnemonic in JCC_BODY_OP and ins.op_str.startswith('0x'):
            if j_idx is not None: return None
            t = int(ins.op_str, 16)
            if not (ins.address < t < va + len(chunk)): return None
            j_idx = k; j_tgt = t; j_mn = ins.mnemonic
        elif ins.mnemonic == 'jmp':
            if ins.op_str.startswith('0x'):
                t = int(ins.op_str, 16)
                if tva <= t < tva + tlen and (t & 0xF) == 0 and not (va <= t < va + len(chunk)):
                    if j_tgt is None or ins.address >= j_tgt:
                        cut = k + 1; break
                    continue
                return None
            elif '[' in ins.op_str:
                if j_tgt is None or ins.address >= j_tgt:
                    cut = k + 1; break
                continue
            return None
        elif ins.mnemonic.startswith('j'):
            return None
        elif ins.mnemonic == 'ret':
            if j_tgt is not None and ins.address >= j_tgt:
                cut = k + 1; break
    if j_idx is None or cut is None or j_idx < 1: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (24 <= real_len <= 440): return None

    cmp_ins = insns[j_idx - 1]
    if cmp_ins.mnemonic not in ('test', 'cmp'): return None

    tgt_idx = next((i for i, ins in enumerate(insns) if ins.address == j_tgt), None)
    if tgt_idx is None or tgt_idx <= j_idx + 1: return None

    state = {'rcx': 'a0', 'rdx': 'a1', 'r8': 'a2', 'r9': 'a3'}
    used_in = set()
    sym_idx = 0
    gval_idx = 0
    call_cnt = 0

    def mark_used(expr):
        for i in range(4):
            if f'a{i}' in expr: used_in.add(i)

    def run_block(blk, state_in):
        nonlocal sym_idx, gval_idx, call_cnt
        st = dict(state_in)
        dirty = set()
        stack_args = {}
        stmts = []
        ret_e = None
        did_ret = False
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
                        if gval_idx >= 4: return None
                        gv = f'g_val{gval_idx}'; gval_idx += 1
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
                    if gval_idx >= 4: return None
                    st[cd] = f'g_val{gval_idx}'; gval_idx += 1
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
                    if sym_idx >= 5: return None
                    st[cd] = f'reinterpret_cast<uint64_t>(&g_sym{sym_idx})'; sym_idx += 1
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
                    cid = call_cnt; call_cnt += 1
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
                    if call_cnt >= 4: return None
                    arg_regs = ['rcx','rdx','r8','r9']
                    n_args = 0
                    for idx2, ar in enumerate(arg_regs):
                        if ar in dirty: n_args = idx2 + 1
                    if stack_args:
                        n_args = max(n_args, 4)
                        if 0x20 in stack_args: n_args = max(n_args, 5)
                        if 0x28 in stack_args: n_args = max(n_args, 6)
                    if n_args == 0 and 'rcx' in st: n_args = 1
                    if (call_cnt == 0 and n_args > 6) or (call_cnt == 1 and n_args > 5) or (call_cnt >= 2 and n_args > 4):
                        return None
                    al = []
                    for idx2 in range(min(n_args, 4)):
                        ar = arg_regs[idx2]
                        if ar not in st: return None
                        mark_used(st[ar]); al.append(st[ar])
                    for sp_off in (0x20, 0x28):
                        if len(al) < n_args: al.append(stack_args.get(sp_off, '0ull'))
                    cid = call_cnt; call_cnt += 1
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

    r_pre = run_block(insns[:j_idx-1], state)
    if not r_pre: return None
    st_pre, pre_stmts, _, _ = r_pre

    # Build condition expression from cmp_ins + j_mn
    cparts = [x.strip() for x in cmp_ins.op_str.split(',')]
    if len(cparts) != 2: return None
    lhs, rhs = cparts
    cond_op, is_signed = JCC_BODY_OP[j_mn]

    def resolve_op(s, st):
        if s in REG_INFO:
            cr, w = REG_INFO[s]
            if cr not in st: return None, None
            mark_used(st[cr])
            return st[cr], w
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
        try:
            return int(s, 0), None
        except ValueError:
            return None, None

    lv, lw = resolve_op(lhs, st_pre)
    rv, rw = resolve_op(rhs, st_pre)
    if lv is None or rv is None: return None

    st_body_in = dict(st_pre)
    cond_setup = None
    if cmp_ins.mnemonic == 'test':
        if lhs == rhs and isinstance(lv, str):
            # test reg, reg
            cond_setup = f'uint64_t cv = {lv};'
            for rk, rval in list(st_body_in.items()):
                if rval == lv: st_body_in[rk] = 'cv'
            cond_c = f'(static_cast<{c_type(lw, is_signed)}>(cv) {cond_op} 0)'
        elif isinstance(lv, str) and isinstance(rv, int):
            # test [mem]/reg, imm
            t = c_type(lw or 4, False)
            cond_c = f'((static_cast<{t}>({lv}) & 0x{rv & 0xffffffff:x}u) {cond_op} 0)'
        else:
            return None
    else:  # cmp
        w = lw or rw or 4
        t = c_type(w, is_signed)
        if isinstance(lv, str) and isinstance(rv, int):
            if '[' not in lhs:
                cond_setup = f'uint64_t cv = {lv};'
                for rk, rval in list(st_body_in.items()):
                    if rval == lv: st_body_in[rk] = 'cv'
                lv_use = 'cv'
            else:
                lv_use = lv
            cond_c = f'(static_cast<{t}>({lv_use}) {cond_op} static_cast<{t}>({rv}ll))'
        elif isinstance(lv, str) and isinstance(rv, str):
            cond_c = f'(static_cast<{t}>({lv}) {cond_op} static_cast<{t}>({rv}))'
        else:
            return None

    r_body = run_block(insns[j_idx+1:tgt_idx], st_body_in)
    if not r_body: return None
    _, body_stmts, body_ret, body_did_ret = r_body

    r_else = run_block(insns[tgt_idx:], st_body_in)
    if not r_else: return None
    _, else_stmts, else_ret, else_did_ret = r_else

    if not body_stmts and body_ret is None: return None
    return (pre_stmts, cond_setup, cond_c, body_stmts, body_ret, body_did_ret, else_stmts, else_ret, used_in, real_len)

def emit_cond_wrap(name, spec):
    pre_stmts, cond_setup, cond_c, body_stmts, body_ret, body_did_ret, else_stmts, else_ret, used_in, _ = spec
    max_a = max(used_in) + 1 if used_in else 0
    params = ', '.join(f'uint64_t a{i}' for i in range(max_a))
    has_ret = (else_ret is not None) or any(s.startswith('return ') for s in body_stmts) or any(s.startswith('return ') for s in else_stmts)
    ret_t = 'uint64_t' if has_ret else 'void'
    out = [f'__declspec(noinline) {ret_t} {name}({params}) {{']
    for s in pre_stmts: out.append('    ' + s)
    if cond_setup: out.append('    ' + cond_setup)
    out.append(f'    if {cond_c} {{')
    for s in body_stmts:
        if not has_ret and s.startswith('return '): out.append('        ' + s[7:])
        else: out.append('        ' + s)
    if has_ret and body_did_ret and not any(s.startswith('return ') for s in body_stmts):
        out.append(f'        return {body_ret if body_ret is not None else "0ull"};')
    out.append('    }')
    for s in else_stmts:
        if not has_ret and s.startswith('return '): out.append('    ' + s[7:])
        else: out.append('    ' + s)
    if has_ret and not any(s.startswith('return ') for s in else_stmts):
        out.append(f'    return {else_ret if else_ret is not None else "0ull"};')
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
    for off in range(0, n - 24, 16):
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        if not any(tdata[off:off+len(p)] == p for p in PROLS): continue
        chunk = tdata[off:min(n, off + 440)]
        spec = extract_cond_wrap(md, chunk, va, tva, n)
        if not spec: continue
        real_len = spec[9]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} single-cond wrapper v2 candidates ({sum(x[2] for x in cands):,}B)!')
    if not cands: return

    os.makedirs('scratch/cond_wrap_v2', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    hits = {}
    CHUNK = 500
    for ci in range(0, len(cands), CHUNK):
        sub = cands[ci:ci+CHUNK]
        cpp_parts = [CPP_HEADER]
        keep_calls = []
        for va, off, sz, ovs, spec in sub:
            fn = f'cv_{va:x}'
            code, ma = emit_cond_wrap(fn, spec)
            cpp_parts.append(code)
            keep_calls.append(f'    {fn}(' + ', '.join(['u']*ma) + ');')
        cpp_parts.append('extern "C" void keep_all(uint64_t u) {\n' + '\n'.join(keep_calls) + '\n}\n')
        cpp = f'scratch/cond_wrap_v2/cv_{ci}.cpp'
        obj = f'scratch/cond_wrap_v2/cv_{ci}.obj'
        open(cpp, 'w', encoding='utf-8').write('\n'.join(cpp_parts))
        r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
        assert r.returncode == 0, r.stdout[:600] + r.stderr[:600]
        compiled = {}
        for sym, c, mk in sp.parse_coff_obj(obj):
            m = re.search(r'cv_([0-9a-f]+)', sym)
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
    print(f'\n=== CONDITIONAL WRAPPER V2 HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/cond_wrappers_v2_auto.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cond_wrap_{va:x}'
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
                    'name': f'cond_wrap_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cond_wrappers_v2_auto.cpp',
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
        print(f'APPLIED {len(kept)} conditional wrapper v2 matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
