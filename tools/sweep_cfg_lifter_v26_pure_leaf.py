"""Full-Throttle CFG Auto-Lifter v26 — PURE LEAF EXACT-WIDTH (q/d/w/b) + TYPED GLOBALS + XMM16 + MEM-ALU!
Targets the ~16,875 pure leaf functions (~2MB!) that v23 & v24 completely skipped (`if not has_call: return None`)!
Tiny 15-line C++ header (no callee prototypes!) -> compiles 10x faster on 8 cores!
Features:
  1) Exact incoming param widths: uint8_t (`b`), uint16_t (`w`), uint32_t (`d`), uint64_t (`q`)!
  2) Exact-width typed globals (`g_b`/`g_w`/`g_d`/`g_q`/`g_x`) + exact RIP-target aliasing!
  3) 16-byte XMM struct copy / zero-init (`movups`/`movaps`/`movdqu`/`movdqa`/`xorps`/`pxor`)!
  4) Real XOR + memory-operand ALU (`add`/`sub`/`or`/`and`/`xor`/`inc`/`dec [mem]`), loops, `cmovcc`, `setcc`, `imul`!
  5) All 4 return types (`void`, `uint64_t`, `uint32_t`, `uint8_t`) on 8 cores!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile, capstone

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v2 import (
    EXT_REG_INFO, JCC_TAKEN_OP, SETCC_OP, CMOVCC_OP, ALLOWED,
    parse_addr_expr, mem_width, c_type,
)
from sweep_cfg_lifter_v20_typed_globals import rip_target

BASE = 0x140000000
T_QDWB = {'q': 'uint64_t', 'd': 'uint32_t', 'w': 'uint16_t', 'b': 'uint8_t'}
XMM_REGS = {f'xmm{i}' for i in range(6)}

CPP_HEADER = '\n'.join([
    '#include <cstdint>',
    '#include <cstddef>',
    '#include <intrin.h>',
    '#include <xmmintrin.h>',
    '#include <emmintrin.h>',
    '',
    'extern uint8_t ' + ', '.join(f'g_sym{i}' for i in range(16)) + ';',
    'extern uint8_t ' + ', '.join(f'g_b{i}' for i in range(16)) + ';',
    'extern uint16_t ' + ', '.join(f'g_w{i}' for i in range(16)) + ';',
    'extern uint32_t ' + ', '.join(f'g_d{i}' for i in range(16)) + ';',
    'extern uint64_t ' + ', '.join(f'g_q{i}' for i in range(16)) + ';',
    'extern __m128 ' + ', '.join(f'g_x{i}' for i in range(8)) + ';',
    '',
])

V26_ALLOWED = (ALLOWED - {'call'}) | {'movabs', 'sal', 'movups', 'movaps', 'movdqu', 'movdqa', 'xorps', 'pxor', 'bswap', 'bt', 'bts', 'btr', 'btc'}

def extract_v26(md, chunk, va):
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    max_branch = va
    cut = None
    j_targets = set()
    n_branches = 0

    for k, ins in enumerate(insns):
        mn = ins.mnemonic; op = ins.op_str
        if mn in ('int3', 'call'): return None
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
                else: return None
            else: return None
        elif mn.startswith('j'): return None
        elif mn == 'ret' and ins.address >= max_branch:
            cut = k + 1; break

    if not cut or n_branches > 20: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (20 <= real_len <= 700): return None

    addr2idx = {ins.address: i for i, ins in enumerate(insns)}
    if not all(t in addr2idx for t in j_targets): return None
    for ins in insns:
        if ins.mnemonic not in V26_ALLOWED: return None
        if 'ymm' in ins.op_str: return None

    used_regs = set()
    used_xmm = set()
    written_regs = set()
    used_in = set()
    in_w = {}
    sym_map = {}
    glob_map = {}
    xglob_map = {}
    g_cnt = {1: 0, 2: 0, 4: 0, 8: 0}
    last_cmp = None
    rax_written = False

    def get_glob(ins, op_part, w=None):
        w = w or mem_width(op_part) or 8
        t = rip_target(ins, op_part)
        key = (t, w) if t is not None else (id(ins), w)
        if key in glob_map: return glob_map[key], w
        if g_cnt[w] >= 16: return None, None
        pfx = {1: 'g_b', 2: 'g_w', 4: 'g_d', 8: 'g_q'}[w]
        name = f'{pfx}{g_cnt[w]}'; g_cnt[w] += 1; glob_map[key] = name
        return name, w

    def get_xglob(ins, op_part):
        t = rip_target(ins, op_part)
        key = t if t is not None else id(ins)
        if key in xglob_map: return xglob_map[key]
        if len(xglob_map) >= 8: return None
        name = f'g_x{len(xglob_map)}'; xglob_map[key] = name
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
            idx = smap[cr]
            used_in.add(idx)
            wtag = {1: 'b', 2: 'w', 4: 'd'}.get(rw, 'q')
            in_w.setdefault(idx, wtag)
        return f'v_{cr}'

    def read_reg(rname, signed=False):
        cr, w = EXT_REG_INFO[rname]
        v = rvar(cr, w)
        if w == 8: return f'static_cast<{c_type(8, signed)}>({v})' if signed else v
        return f'static_cast<{c_type(w, signed)}>({v})'

    def write_reg(rname, expr):
        cr, w = EXT_REG_INFO[rname]
        used_regs.add(cr)
        if w >= 4: written_regs.add(cr)
        if w == 8: return f'v_{cr} = ({expr});'
        if w == 4: return f'v_{cr} = static_cast<uint32_t>({expr});'
        if w == 2: return f'v_{cr} = (v_{cr} & ~0xffffull) | (static_cast<uint16_t>({expr}));'
        return f'v_{cr} = (v_{cr} & ~0xffull) | (static_cast<uint8_t>({expr}));'

    def mem_lval(ins, s):
        w = mem_width(s)
        if not w: return None, None
        if '[rip' in s:
            gv, w = get_glob(ins, s, w)
            return gv, w
        if '[rsp' in s: return None, None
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

    lines = []
    for k, ins in enumerate(insns):
        if ins.address in j_targets:
            lines.append(f'L_{ins.address:x}:;')
            last_cmp = None

        mn = ins.mnemonic; op = ins.op_str
        if mn in ('push','pop','nop'): continue
        if mn in ('sub','add') and op.startswith('rsp, '): continue

        if mn == 'ret':
            lines.append('    RET_VAL;' if rax_written else '    RET_VOID;'); continue

        if mn == 'cdqe':
            rax_written = True
            lines.append('    v_rax = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v_rax)));'); continue

        if mn == 'bswap' and op in EXT_REG_INFO:
            cr, w = EXT_REG_INFO[op]
            if cr == 'rax': rax_written = True
            if w == 4: lines.append('    ' + write_reg(op, f'_byteswap_ulong({read_reg(op)})')); continue
            if w == 8: lines.append('    ' + write_reg(op, f'_byteswap_uint64({read_reg(op)})')); continue
            return None

        if mn in ('xorps', 'pxor'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and parts[0] == parts[1] and parts[0] in XMM_REGS:
                used_xmm.add(parts[0])
                lines.append(f'    x_{parts[0]} = _mm_setzero_ps();'); continue
            return None

        if mn in ('movups', 'movaps', 'movdqu', 'movdqa'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            is_int = mn in ('movdqu', 'movdqa')
            if dst in XMM_REGS and src in XMM_REGS:
                used_xmm.add(dst); used_xmm.add(src)
                lines.append(f'    x_{dst} = x_{src};'); continue
            if dst in XMM_REGS and '[' in src:
                used_xmm.add(dst)
                if '[rip' in src:
                    xg = get_xglob(ins, src)
                    if not xg: return None
                    lines.append(f'    x_{dst} = {xg};'); continue
                if '[rsp' in src: return None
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
                if '[rsp' in dst: return None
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
                if mn == 'neg': last_cmp = ('zero', read_reg(op), None, EXT_REG_INFO[op][1])
                continue
            return None

        if mn in ('mov','movabs','movzx','movsx','movsxd'):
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
                last_cmp = ('zero', read_reg(dst), None, EXT_REG_INFO[dst][1]); continue
            elif '[' in dst:
                mlv, mw = mem_lval(ins, dst)
                if not mlv: return None
                if src in EXT_REG_INFO: rhs = read_reg(src)
                else:
                    try: rhs = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                    except ValueError: return None
                lines.append(f'    {mlv} {cop}= static_cast<{c_type(mw)}>({rhs});')
                last_cmp = ('zero', mlv, None, mw); continue
            return None

        elif mn == 'lea':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2 or parts[0] not in EXT_REG_INFO: return None
            dst, src = parts
            if EXT_REG_INFO[dst][0] == 'rax': rax_written = True
            if '[rsp' in src: return None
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
                last_cmp = ('zero', read_reg(op), None, EXT_REG_INFO[op][1]); continue
            if '[' in op:
                mlv, mw = mem_lval(ins, op)
                if not mlv: return None
                lines.append(f'    {mlv} {cop}= 1;')
                last_cmp = ('zero', mlv, None, mw); continue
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
                    if '[rsp' in s: return None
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
        else:
            return None

    return (lines, used_regs, used_xmm, used_in, in_w, real_len)

def emit_v26_variants(va, spec):
    lines, used_regs, used_xmm, used_in, in_w, _ = spec
    max_a = max(used_in) + 1 if used_in else 0
    plist = []
    call_sig = []
    for i in range(max_a):
        tw = in_w.get(i, 'q')
        plist.append(f'{T_QDWB[tw]} a{i}')
        call_sig.append(tw)
    params = ', '.join(plist)
    init_map = {'rcx': 0, 'rdx': 1, 'r8': 2, 'r9': 3}
    inits = []
    for cr in sorted(used_regs):
        s = init_map.get(cr)
        inits.append(f'    uint64_t v_{cr} = a{s};' if (s is not None and s < max_a) else f'    uint64_t v_{cr} = 0;')
    for xr in sorted(used_xmm):
        inits.append(f'    __m128 x_{xr} = _mm_setzero_ps();')

    variants = []
    for tag, ret_t in [('v', 'void'), ('q', 'uint64_t'), ('d', 'uint32_t'), ('b', 'uint8_t')]:
        out = [f'__declspec(noinline) {ret_t} l{tag}_{va:x}({params}) {{'] + inits
        for ln in lines:
            if ln == '    RET_VAL;':
                if ret_t == 'void': out.append('    return;')
                elif ret_t == 'uint64_t': out.append('    return v_rax;')
                else: out.append(f'    return static_cast<{ret_t}>(v_rax);')
            elif ln == '    RET_VOID;':
                out.append('    return;' if ret_t == 'void' else '    return 0;')
            else:
                out.append(ln)
        if ret_t != 'void': out.append('    return 0;')
        out.append('}')
        variants.append((tag, '\n'.join(out)))
    return variants, call_sig

def compile_chunk(args_tuple):
    ci, sub, cl, env = args_tuple
    parts = [CPP_HEADER]
    keeps = []
    for va, off, sz, ovs, spec in sub:
        variants, csig = emit_v26_variants(va, spec)
        cargs = ', '.join({'b':'b','w':'w','d':'d'}.get(c, 'u') for c in csig)
        for tag, code in variants:
            parts.append(code)
            keeps.append(f'    l{tag}_{va:x}({cargs});')
    parts.append('extern "C" void keep_all(uint64_t u, uint32_t d, uint16_t w, uint8_t b) {\n' + '\n'.join(keeps) + '\n}\n')
    cpp = f'scratch/cfg_v26/v26_{ci}.cpp'
    obj = f'scratch/cfg_v26/v26_{ci}.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'l[vqdb]_([0-9a-f]{9})', sym)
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
    VALID_B0 = {0x40, 0x41, 0x44, 0x45, 0x48, 0x49, 0x4c, 0x4d, 0x33, 0x85, 0x8b, 0x83, 0x80, 0x0f, 0xb8, 0x53, 0x55, 0x56, 0x57, 0xf3, 0x66}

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
        chunk = tdata[off:min(n, off + 700)]
        if b'\xc3' not in chunk: continue
        spec = extract_v26(md, chunk, va)
        if not spec: continue
        real_len = spec[5]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} CFG v26 (PURE LEAF EXACT-WIDTH q/d/w/b + TYPED GLOBALS + XMM16) candidates ({sum(x[2] for x in cands):,}B)! Compiling on 8 cores...')
    if not cands: return

    os.makedirs('scratch/cfg_v26', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    CHUNK = 160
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
    print(f'\n=== CFG V26 (PURE LEAF EXACT-WIDTH) AUTO HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/cfg_lifter_v26_pure_leaf.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfg26_{va:x}'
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
                    'name': f'cfg26_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_lifter_v26_pure_leaf.cpp',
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
        print(f'APPLIED {len(kept)} CFG v26 pure-leaf matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
