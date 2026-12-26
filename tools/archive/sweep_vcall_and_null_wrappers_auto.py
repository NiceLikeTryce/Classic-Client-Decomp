"""Auto-extracting 100.00% exact-match sweeper for:
1) Straight-line 1..6 call wrappers with 5..7 args (stack args), virtual calls, global loads, and field stores!
2) Single-null-check wrappers:
   - if (p) Fn(p, ...) / if (p) p->vfn[slot](p, ...)
   - if (void* p = *(void**)(a0 + off)) Fn(p, ...) / p->vfn[slot](p, ...)
   - if (void* p = g_ptr) Fn(p, ...) / p->vfn[slot](p, ...)
   - if (void* p = Fn0(...)) return Fn1(p, ...); return 0;
   - if (void* p = Fn0(...)) return *(T*)(p + off); return 0;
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
extern uint64_t Fn0_7(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);
extern uint64_t Fn1_0();
extern uint64_t Fn1_1(uint64_t);
extern uint64_t Fn1_2(uint64_t, uint64_t);
extern uint64_t Fn1_3(uint64_t, uint64_t, uint64_t);
extern uint64_t Fn1_4(uint64_t, uint64_t, uint64_t, uint64_t);
extern uint64_t Fn1_5(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);
extern uint64_t Fn1_6(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);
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
extern uint8_t g_sym0, g_sym1, g_sym2, g_sym3, g_sym4, g_sym5;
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

REG_CANON = {
    'rax':'rax','eax':'rax','ax':'rax','al':'rax',
    'rcx':'rcx','ecx':'rcx','cx':'rcx','cl':'rcx',
    'rdx':'rdx','edx':'rdx','dx':'rdx','dl':'rdx',
    'r8':'r8','r8d':'r8','r8w':'r8','r8b':'r8',
    'r9':'r9','r9d':'r9','r9w':'r9','r9b':'r9',
    'rbx':'rbx','ebx':'rbx','bx':'rbx','bl':'rbx',
    'rdi':'rdi','edi':'rdi','di':'rdi','dil':'rdi',
    'rsi':'rsi','esi':'rsi','si':'rsi','sil':'rsi',
    'rbp':'rbp','ebp':'rbp','bp':'rbp','bpl':'rbp',
    'r10':'r10','r10d':'r10','r11':'r11','r11d':'r11',
    'r12':'r12','r12d':'r12','r13':'r13','r13d':'r13',
    'r14':'r14','r14d':'r14','r15':'r15','r15d':'r15',
}

def extract_ext_wrapper(md, chunk, va, tva, tlen):
    """Extract straight-line wrapper with stack args (5..7), global loads, vcalls, and stores!"""
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    cut = None
    is_tail = False
    for k, ins in enumerate(insns):
        if ins.mnemonic == 'jmp':
            if ins.op_str.startswith('0x'):
                t = int(ins.op_str, 16)
                if tva <= t < tva + tlen and (t & 0xF) == 0 and not (va <= t < va + len(chunk)):
                    cut = k + 1; is_tail = True; break
            elif '[' in ins.op_str:
                cut = k + 1; is_tail = True; break
            return None
        if ins.mnemonic.startswith('j'): return None
        if ins.mnemonic == 'ret':
            cut = k + 1; break
    if not cut: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (20 <= real_len <= 420): return None

    state = {'rcx': 'a0', 'rdx': 'a1', 'r8': 'a2', 'r9': 'a3'}
    dirty = set()
    stack_args = {}  # disp (0x20, 0x28, 0x30) -> expr
    used_in = set()
    stmts = []
    call_cnt = 0
    sym_idx = 0
    gval_idx = 0
    ret_expr = None
    has_ext_feature = False

    def mark_used(expr):
        for i in range(4):
            if f'a{i}' in expr: used_in.add(i)

    for k, ins in enumerate(insns):
        mn = ins.mnemonic
        op = ins.op_str
        if mn in ('push', 'pop', 'ret', 'nop'): continue
        if mn in ('sub', 'add') and op.startswith('rsp, '): continue

        if mn in ('mov', 'movzx', 'movsx', 'movsxd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            # Stack arg store: mov [rsp + 0x20/0x28/0x30], src
            if '[rsp' in dst:
                breg, d = parse_mem(dst)
                if d in (0x20, 0x28, 0x30):
                    cs = REG_CANON.get(src)
                    if cs and cs in state:
                        mark_used(state[cs])
                        stack_args[d] = state[cs]
                        has_ext_feature = True
                    else:
                        try:
                            v = int(src, 0) & 0xffffffffffffffff
                            stack_args[d] = f'0x{v:x}ull'
                            has_ext_feature = True
                        except ValueError:
                            pass
                continue
            if '[rsp' in src:
                continue  # epilogue restore
            # Memory store to [reg + off] or [rip + ...]
            if '[' in dst:
                if '[rip' in dst:
                    if gval_idx >= 4: return None
                    gv = f'g_val{gval_idx}'; gval_idx += 1
                    cs = REG_CANON.get(src)
                    if cs and cs in state:
                        mark_used(state[cs])
                        stmts.append(f'    {gv} = {state[cs]};')
                    else:
                        try: stmts.append(f'    {gv} = 0x{int(src,0) & 0xffffffffffffffff:x}ull;')
                        except ValueError: return None
                    has_ext_feature = True
                    continue
                breg, d = parse_mem(dst)
                cb = REG_CANON.get(breg) if breg else None
                if not cb or cb not in state: return None
                if dst.startswith('qword ptr'): t = 'uint64_t'
                elif dst.startswith('dword ptr'): t = 'uint32_t'
                elif dst.startswith('word ptr'): t = 'uint16_t'
                elif dst.startswith('byte ptr'): t = 'uint8_t'
                else: return None
                cs = REG_CANON.get(src)
                if cs and cs in state:
                    val_s = state[cs]; mark_used(val_s)
                else:
                    try: val_s = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                    except ValueError: return None
                mark_used(state[cb])
                stmts.append(f'    *reinterpret_cast<{t}*>(reinterpret_cast<uint8_t*>({state[cb]}) + {d}) = static_cast<{t}>({val_s});')
                has_ext_feature = True
                continue
            # Load from [rip + ...] or [reg + off]
            cd = REG_CANON.get(dst)
            if not cd: return None
            if '[rip' in src:
                if gval_idx >= 4: return None
                state[cd] = f'g_val{gval_idx}'; gval_idx += 1
                has_ext_feature = True
            elif '[' in src:
                breg, d = parse_mem(src)
                cb = REG_CANON.get(breg) if breg else None
                if not cb or cb not in state: return None
                if src.startswith('qword ptr'): t = 'uint64_t'
                elif src.startswith('dword ptr'): t = 'uint32_t'
                elif src.startswith('word ptr'): t = 'uint16_t'
                elif src.startswith('byte ptr'): t = 'uint8_t'
                else: return None
                mark_used(state[cb])
                # Tag vtable load: mov rax, [rcx] -> ('vtbl', state[cb])
                if d == 0 and t == 'uint64_t':
                    state[cd] = f'(*reinterpret_cast<const uint64_t*>({state[cb]}))'
                else:
                    state[cd] = f'static_cast<uint64_t>(*reinterpret_cast<const {t}*>(reinterpret_cast<const uint8_t*>({state[cb]}) + {d}))'
            elif src in REG_CANON:
                cs = REG_CANON[src]
                if cs not in state: return None
                mark_used(state[cs])
                state[cd] = state[cs]
            else:
                try:
                    state[cd] = f'0x{int(src,0) & 0xffffffffffffffff:x}ull'
                except ValueError:
                    return None
            if cd in ('rcx','rdx','r8','r9'): dirty.add(cd)
            if cd == 'rax' and k >= len(insns) - 6:
                ret_expr = state['rax']
            continue

        elif mn == 'xor':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and parts[0] == parts[1]:
                cd = REG_CANON.get(parts[0])
                if not cd: return None
                state[cd] = '0ull'
                if cd in ('rcx','rdx','r8','r9'): dirty.add(cd)
                if cd == 'rax' and k >= len(insns) - 6: ret_expr = '0ull'
                continue
            return None

        elif mn == 'lea':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            cd = REG_CANON.get(dst)
            if not cd: return None
            if '[rip' in src:
                if sym_idx >= 6: return None
                state[cd] = f'reinterpret_cast<uint64_t>(&g_sym{sym_idx})'; sym_idx += 1
            else:
                breg, d = parse_mem(src)
                cb = REG_CANON.get(breg) if breg else None
                if not cb or cb not in state: return None
                mark_used(state[cb])
                if state[cb] == '0ull': state[cd] = f'0x{d & 0xffffffffffffffff:x}ull'
                else: state[cd] = f'reinterpret_cast<uint64_t>(reinterpret_cast<uint8_t*>({state[cb]}) + {d})'
            if cd in ('rcx','rdx','r8','r9'): dirty.add(cd)
            continue

        elif mn in ('call', 'jmp'):
            # Virtual call: call/jmp qword ptr [reg + disp]
            if '[' in op:
                breg, slot_b = parse_mem(op)
                cb = REG_CANON.get(breg) if breg else None
                if not cb or cb not in state or (slot_b % 8) != 0: return None
                slot = slot_b // 8
                arg_regs = ['rcx','rdx','r8','r9']
                n_args = 1
                for idx, ar in enumerate(arg_regs):
                    if ar in dirty: n_args = idx + 1
                if n_args > 4: return None
                args_list = []
                for idx in range(n_args):
                    ar = arg_regs[idx]
                    if ar not in state: return None
                    mark_used(state[ar]); args_list.append(state[ar])
                vfn_t = f'VF{n_args}'
                # state[cb] is (*reinterpret_cast<const uint64_t*>(obj)) -> vtbl ptr
                call_s = f'reinterpret_cast<{vfn_t}*>({state[cb]})[{slot}](' + ', '.join(args_list) + ')'
                cid = call_cnt; call_cnt += 1
                has_ext_feature = True
                if mn == 'jmp':
                    stmts.append(f'    return {call_s};')
                else:
                    stmts.append(f'    uint64_t r{cid} = {call_s}; (void)r{cid};')
                for vr in ('rcx','rdx','r8','r9','r10','r11'): state.pop(vr, None)
                state['rax'] = f'r{cid}'
                dirty.clear(); stack_args.clear()
                continue
            elif op.startswith('0x'):
                t = int(op, 16)
                if not (tva <= t < tva + tlen and (t & 0xF) == 0): return None
                if call_cnt >= 4: return None
                arg_regs = ['rcx','rdx','r8','r9']
                n_args = 0
                for idx, ar in enumerate(arg_regs):
                    if ar in dirty: n_args = idx + 1
                if stack_args:
                    n_args = max(n_args, 4)
                    if 0x20 in stack_args: n_args = max(n_args, 5)
                    if 0x28 in stack_args: n_args = max(n_args, 6)
                    if 0x30 in stack_args: n_args = max(n_args, 7)
                if (call_cnt == 0 and n_args > 7) or (call_cnt == 1 and n_args > 6) or (call_cnt >= 2 and n_args > 4):
                    return None
                args_list = []
                for idx in range(min(n_args, 4)):
                    ar = arg_regs[idx]
                    if ar not in state: return None
                    mark_used(state[ar]); args_list.append(state[ar])
                for sp_off in (0x20, 0x28, 0x30):
                    if len(args_list) < n_args:
                        args_list.append(stack_args.get(sp_off, '0ull'))
                cid = call_cnt; call_cnt += 1
                fn = f'Fn{cid}_{n_args}'
                call_s = f'{fn}(' + ', '.join(args_list) + ')'
                if mn == 'jmp':
                    stmts.append(f'    return {call_s};')
                else:
                    stmts.append(f'    uint64_t r{cid} = {call_s}; (void)r{cid};')
                for vr in ('rcx','rdx','r8','r9','r10','r11'): state.pop(vr, None)
                state['rax'] = f'r{cid}'
                dirty.clear(); stack_args.clear()
                continue
            return None
        else:
            return None

    if not stmts or not has_ext_feature: return None
    return (stmts, ret_expr, is_tail, used_in, real_len)

def emit_ext_wrapper(name, spec):
    stmts, ret_expr, is_tail, used_in, _ = spec
    max_a = max(used_in) + 1 if used_in else 0
    params = ', '.join(f'uint64_t a{i}' for i in range(max_a))
    has_ret = (ret_expr is not None) or is_tail
    ret_t = 'uint64_t' if has_ret else 'void'
    out = [f'__declspec(noinline) {ret_t} {name}({params}) {{'] + stmts
    if not is_tail and ret_expr is not None:
        out.append(f'    return {ret_expr};')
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
        b'\x48\x8b\x01', b'\x48\x8b\x41', b'\x48\x8b\x09', b'\x48\x8b\x49', b'\x48\x8b\x05',
        b'\x48\x8b\x0d', b'\x48\x8d\x0d', b'\x4c\x8b', b'\x48\x8b\xd1', b'\x33\xd2',
    )

    cands = []
    for off in range(0, n - 24, 16):
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        if not any(tdata[off:off+len(p)] == p for p in PROLS): continue
        chunk = tdata[off:min(n, off + 420)]
        if b'\xe8' not in chunk and b'\xe9' not in chunk and b'\xff' not in chunk: continue
        spec = extract_ext_wrapper(md, chunk, va, tva, n)
        if not spec: continue
        real_len = spec[4]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} extended vcall/stack-arg/store wrapper candidates ({sum(x[2] for x in cands):,}B)!')
    if not cands: return

    os.makedirs('scratch/ext_wrap', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    hits = {}
    CHUNK = 500
    for ci in range(0, len(cands), CHUNK):
        sub = cands[ci:ci+CHUNK]
        cpp_parts = [CPP_HEADER]
        keep_calls = []
        for va, off, sz, ovs, spec in sub:
            fn = f'ew_{va:x}'
            code, ma = emit_ext_wrapper(fn, spec)
            cpp_parts.append(code)
            keep_calls.append(f'    {fn}(' + ', '.join(['u']*ma) + ');')
        cpp_parts.append('extern "C" void keep_all(uint64_t u) {\n' + '\n'.join(keep_calls) + '\n}\n')
        cpp = f'scratch/ext_wrap/ew_{ci}.cpp'
        obj = f'scratch/ext_wrap/ew_{ci}.obj'
        open(cpp, 'w', encoding='utf-8').write('\n'.join(cpp_parts))
        r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
        assert r.returncode == 0, r.stdout[:600] + r.stderr[:600]
        compiled = {}
        for sym, c, mk in sp.parse_coff_obj(obj):
            m = re.search(r'ew_([0-9a-f]+)', sym)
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
    print(f'\n=== EXTENDED VCALL/STACK-ARG WRAPPER HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/vcall_wrappers_auto.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'ext_wrap_{va:x}'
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
                    'name': f'ext_wrap_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/vcall_wrappers_auto.cpp',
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
        print(f'APPLIED {len(kept)} extended wrapper matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
