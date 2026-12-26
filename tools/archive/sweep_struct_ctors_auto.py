"""Auto-extracting 100.00% exact-match sweeper v2 for ALL pure straight-line (zero-branch) C++
constructors, initializers, and setters (1..4 args) across the entire 40MB .text!
Handles:
- 1/2/3/4-arg constructors & setters (rcx, rdx/xmm1, r8/xmm2, r9/xmm3)
- Vtable & global address stores ([self+off] = &g_symN)
- Self-referential pointer stores ([self+off] = self + off2 — BlzSmallVec/TSList/BlzString!)
- Zero / immediate 1/2/4/8-byte scalar stores & 16-byte XMM zero stores
- Float/double arg & global constant stores (movss/movsd)
- memset(self + off, 0, len) calls & 1-arg member ctor calls + tail-jmp!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, re, struct, subprocess, sys
import pefile, capstone

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

CPP_HEADER = r"""
#include <cstdint>
#include <cstddef>
#include <cstring>

extern void Ext0(void* p);
extern void Ext1(void* p);
extern void Ext2(void* p);
extern void Ext3(void* p);
extern void Ext4(void* p);
extern void Ext5(void* p);
extern void Ext6(void* p);
extern void Ext7(void* p);
extern void Ext8(void* p);
extern void Ext9(void* p);
extern void Ext10(void* p);
extern void Ext11(void* p);
extern void Ext12(void* p);
extern void Ext13(void* p);
extern void Ext14(void* p);
extern void Ext15(void* p);
extern void Ext16(void* p);
extern void Ext17(void* p);
extern void Ext18(void* p);
extern void Ext19(void* p);
extern uint8_t g_sym0, g_sym1, g_sym2, g_sym3, g_sym4, g_sym5, g_sym6, g_sym7;
extern float g_f0, g_f1, g_f2, g_f3;
extern double g_d0, g_d1;

"""

DISP_RE = re.compile(r'\[(?:rcx|rbx|rdi|rsi|rbp|rax)(?:\s*\+\s*0x([0-9a-f]+)|\s*\+\s*(\d+))?\]')

def parse_disp(op_str):
    m = DISP_RE.search(op_str)
    if not m: return None
    if m.group(1): return int(m.group(1), 16)
    if m.group(2): return int(m.group(2), 10)
    return 0

def extract_ctor(md, chunk, va, tva, tlen):
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    cut = None
    tail_jmp_target = None
    for k, ins in enumerate(insns):
        if ins.mnemonic == 'jmp' and ins.op_str.startswith('0x'):
            t = int(ins.op_str, 16)
            if tva <= t < tva + tlen and (t & 0xF) == 0 and not (va <= t < va + len(chunk)):
                cut = k + 1
                tail_jmp_target = t
                break
            return None
        if ins.mnemonic.startswith('j'):
            return None
        if ins.mnemonic == 'call' and not ins.op_str.startswith('0x'):
            return None
        if ins.mnemonic == 'ret':
            cut = k + 1
            break
    if not cut: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (24 <= real_len <= 1200): return None

    # Initial parameter register map!
    reg_val = {
        'rdx': ('arg', 1, 8), 'edx': ('arg', 1, 4), 'dx': ('arg', 1, 2), 'dl': ('arg', 1, 1),
        'r8':  ('arg', 2, 8), 'r8d': ('arg', 2, 4), 'r8w': ('arg', 2, 2), 'r8b': ('arg', 2, 1),
        'r9':  ('arg', 3, 8), 'r9d': ('arg', 3, 4), 'r9w': ('arg', 3, 2), 'r9b': ('arg', 3, 1),
        'xmm1': ('farg', 1), 'xmm2': ('farg', 2), 'xmm3': ('farg', 3),
    }
    used_args = set()
    used_fargs = set()
    ops = []
    ext_idx = 0
    sym_idx = 0
    gf_idx = 0
    gd_idx = 0
    returns_self = False
    self_regs = {'rcx'}
    xmm_zero = set()

    for k, ins in enumerate(insns):
        mn = ins.mnemonic
        op = ins.op_str

        if mn in ('push', 'pop', 'ret', 'nop'): continue
        if mn in ('sub', 'add') and op.startswith('rsp, '): continue
        if mn == 'mov' and '[rsp' in op: continue

        if mn == 'mov':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            if src in self_regs and dst in ('rbx', 'rdi', 'rsi', 'rbp', 'rax'):
                if dst == 'rax':
                    returns_self = True
                    self_regs.add('rax')
                else:
                    self_regs.add(dst)
                continue
            # Memory store to [self + off]
            if '[' in dst and any(r in dst for r in self_regs):
                d = parse_disp(dst)
                if d is None: return None
                if dst.startswith('qword ptr'): width = 8
                elif dst.startswith('dword ptr'): width = 4
                elif dst.startswith('word ptr'): width = 2
                elif dst.startswith('byte ptr'): width = 1
                else: return None
                if src in self_regs:
                    if width != 8: return None
                    ops.append(('self_ptr', d, 0))
                elif src in reg_val:
                    rv = reg_val[src]
                    if rv[0] == 'sym':
                        if width != 8: return None
                        ops.append(('sym', d, rv[1]))
                    elif rv[0] == 'self_off':
                        if width != 8: return None
                        ops.append(('self_ptr', d, rv[1]))
                    elif rv[0] == 'imm':
                        ops.append(('imm', d, width, rv[1]))
                    elif rv[0] == 'zero':
                        ops.append(('imm', d, width, 0))
                    elif rv[0] == 'arg':
                        used_args.add(rv[1])
                        ops.append(('arg', d, width, rv[1]))
                    else:
                        return None
                else:
                    try:
                        v = int(src, 0)
                        ops.append(('imm', d, width, v))
                    except ValueError:
                        return None
                continue
            # Register-to-register or imm-to-register
            if '[' not in dst and '[' not in src:
                if src in self_regs:
                    reg_val[dst] = ('self_off', 0)
                elif src in reg_val:
                    reg_val[dst] = reg_val[src]
                else:
                    try:
                        v = int(src, 0)
                        reg_val[dst] = ('imm', v)
                    except ValueError:
                        return None
                continue
            return None

        elif mn in ('movss', 'movsd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            is_sd = (mn == 'movsd')
            if '[rip' in src and dst.startswith('xmm'):
                if is_sd:
                    if gd_idx >= 2: return None
                    reg_val[dst] = ('gd', gd_idx); gd_idx += 1
                else:
                    if gf_idx >= 4: return None
                    reg_val[dst] = ('gf', gf_idx); gf_idx += 1
                xmm_zero.discard(dst)
                continue
            if '[' in dst and any(r in dst for r in self_regs) and src.startswith('xmm'):
                d = parse_disp(dst)
                if d is None: return None
                if src in xmm_zero:
                    ops.append(('imm', d, 8 if is_sd else 4, 0))
                elif src in reg_val:
                    rv = reg_val[src]
                    if rv[0] == 'gf' and not is_sd:
                        ops.append(('gf', d, rv[1]))
                    elif rv[0] == 'gd' and is_sd:
                        ops.append(('gd', d, rv[1]))
                    elif rv[0] == 'farg':
                        used_fargs.add((rv[1], is_sd))
                        ops.append(('farg', d, rv[1], is_sd))
                    else:
                        return None
                else:
                    return None
                continue
            return None

        elif mn == 'xor':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and parts[0] == parts[1]:
                r = parts[0]
                base_map = {
                    'eax': ('rax','eax','ax','al'), 'edx': ('rdx','edx','dx','dl'),
                    'ecx': ('rcx','ecx','cx','cl'), 'ebx': ('rbx','ebx','bx','bl'),
                    'esi': ('rsi','esi','si','sil'), 'edi': ('rdi','edi','di','dil'),
                    'ebp': ('rbp','ebp','bp','bpl'), 'r8d': ('r8','r8d','r8w','r8b'),
                    'r9d': ('r9','r9d','r9w','r9b'), 'r10d': ('r10','r10d','r10w','r10b'),
                    'r11d': ('r11','r11d','r11w','r11b'),
                }
                for alias in base_map.get(r, (r,)):
                    reg_val[alias] = ('zero', 0)
                continue
            return None

        elif mn in ('xorps', 'pxor', 'xorpd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and parts[0] == parts[1]:
                xmm_zero.add(parts[0])
                reg_val.pop(parts[0], None)
                continue
            return None

        elif mn in ('movups', 'movdqu', 'movaps', 'movdqa'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and parts[1] in xmm_zero and '[' in parts[0] and any(r in parts[0] for r in self_regs):
                d = parse_disp(parts[0])
                if d is None: return None
                ops.append(('zero16', d))
                continue
            return None

        elif mn == 'lea':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            if '[rip' in src:
                if sym_idx >= 8: return None
                reg_val[dst] = ('sym', sym_idx)
                sym_idx += 1
                continue
            if any(r in src for r in self_regs):
                d = parse_disp(src)
                if d is None: return None
                reg_val[dst] = ('self_off', d)
                continue
            m = re.match(r'\[(\w+)\s*([+-])\s*(0x[0-9a-f]+|\d+)\]', src)
            if m and m.group(1) in reg_val and reg_val[m.group(1)][0] == 'zero':
                v = int(m.group(3), 0)
                if m.group(2) == '-': v = -v
                reg_val[dst] = ('imm', v)
                continue
            return None

        elif mn in ('call', 'jmp') and op.startswith('0x'):
            t = int(op, 16)
            if not (tva <= t < tva + tlen and (t & 0xF) == 0): return None
            rcx_v = reg_val.get('rcx')
            if rcx_v and rcx_v[0] == 'self_off':
                mem_off = rcx_v[1]
            elif k <= 6 and not ops:
                mem_off = 0
            else:
                return None
            rdx_v = reg_val.get('edx') or reg_val.get('rdx')
            r8_v = reg_val.get('r8d') or reg_val.get('r8')
            if rdx_v and rdx_v[0] in ('zero', 'imm') and r8_v and r8_v[0] == 'imm':
                val = 0 if rdx_v[0] == 'zero' else rdx_v[1]
                sz_m = r8_v[1]
                if val == 0 and 16 <= sz_m <= 0x10000:
                    ops.append(('memset', mem_off, sz_m))
                else:
                    return None
            else:
                if ext_idx >= 20: return None
                ops.append(('ext', mem_off, ext_idx))
                ext_idx += 1
            for vr in ('rax','eax','ax','al','rcx','ecx','cx','cl','rdx','edx','dx','dl','r8','r8d','r8w','r8b','r9','r9d','r9w','r9b','r10','r10d','r11','r11d','xmm0','xmm1','xmm2','xmm3'):
                reg_val.pop(vr, None)
            xmm_zero.clear()
            continue

        else:
            return None

    if len(ops) < 2: return None
    # Reject conflicting int + float on same arg slot
    if used_args & {x[0] for x in used_fargs}: return None
    return (ops, returns_self, used_args, used_fargs, real_len)

def emit_ctor(name, spec):
    ops, returns_self, used_args, used_fargs, _ = spec
    ret_t = 'void*' if returns_self else 'void'
    max_arg = max(list(used_args) + [x[0] for x in used_fargs] + [0])
    fmap = {idx: is_sd for idx, is_sd in used_fargs}
    params = ['uint8_t* self']
    for i in range(1, max_arg + 1):
        if i in fmap:
            params.append(f'{"double" if fmap[i] else "float"} f{i}')
        else:
            params.append(f'uint64_t a{i}')
    out = [f'__declspec(noinline) {ret_t} {name}(' + ', '.join(params) + ') {']
    for op in ops:
        k = op[0]
        if k == 'sym':
            out.append(f'    *reinterpret_cast<void**>(self + {op[1]}) = &g_sym{op[2]};')
        elif k == 'self_ptr':
            out.append(f'    *reinterpret_cast<void**>(self + {op[1]}) = self + {op[2]};')
        elif k == 'imm':
            _, d, w, v = op
            if w == 8: out.append(f'    *reinterpret_cast<uint64_t*>(self + {d}) = 0x{v & 0xffffffffffffffff:x}ull;')
            elif w == 4: out.append(f'    *reinterpret_cast<uint32_t*>(self + {d}) = 0x{v & 0xffffffff:x}u;')
            elif w == 2: out.append(f'    *reinterpret_cast<uint16_t*>(self + {d}) = 0x{v & 0xffff:x}u;')
            else: out.append(f'    *(self + {d}) = 0x{v & 0xff:x}u;')
        elif k == 'arg':
            _, d, w, idx = op
            if w == 8: out.append(f'    *reinterpret_cast<uint64_t*>(self + {d}) = a{idx};')
            elif w == 4: out.append(f'    *reinterpret_cast<uint32_t*>(self + {d}) = static_cast<uint32_t>(a{idx});')
            elif w == 2: out.append(f'    *reinterpret_cast<uint16_t*>(self + {d}) = static_cast<uint16_t>(a{idx});')
            else: out.append(f'    *(self + {d}) = static_cast<uint8_t>(a{idx});')
        elif k == 'gf':
            out.append(f'    *reinterpret_cast<float*>(self + {op[1]}) = g_f{op[2]};')
        elif k == 'gd':
            out.append(f'    *reinterpret_cast<double*>(self + {op[1]}) = g_d{op[2]};')
        elif k == 'farg':
            _, d, idx, is_sd = op
            t = 'double' if is_sd else 'float'
            out.append(f'    *reinterpret_cast<{t}*>(self + {d}) = f{idx};')
        elif k == 'zero16':
            d = op[1]
            out.append(f'    *reinterpret_cast<uint64_t*>(self + {d}) = 0;')
            out.append(f'    *reinterpret_cast<uint64_t*>(self + {d + 8}) = 0;')
        elif k == 'memset':
            out.append(f'    std::memset(self + {op[1]}, 0, {op[2]});')
        elif k == 'ext':
            out.append(f'    Ext{op[2]}(self + {op[1]});')
    if returns_self:
        out.append('    return self;')
    out.append('}')
    return '\n'.join(out), max_arg, fmap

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
    # Wide set of constructor/initializer/setter prologues!
    PROLS = (
        b'\x40\x53', b'\x48\x89\x5c\x24', b'\x40\x57', b'\x40\x56', b'\x48\x83\xec',
        b'\x48\x8d\x05', b'\x48\x8d\x0d', b'\x48\x8b\xc1', b'\x48\xc7\x01', b'\x48\xc7\x41',
        b'\xc7\x01', b'\xc7\x41', b'\x48\x89\x51', b'\x48\x89\x11', b'\x89\x51', b'\x89\x11',
        b'\x33\xc0', b'\x33\xd2', b'\x0f\x57\xc0', b'\x66\x0f\xef\xc0', b'\xb8', b'\xf3\x0f\x10', b'\xf3\x0f\x11',
    )

    cands = []
    for off in range(0, n - 32, 16):
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        if not any(tdata[off:off+len(p)] == p for p in PROLS): continue
        chunk = tdata[off:min(n, off + 1200)]
        if b'\xc3' not in chunk and b'\xe9' not in chunk: continue
        spec = extract_ctor(md, chunk, va, tva, n)
        if not spec: continue
        real_len = spec[4]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} straight-line ctor/init/setter candidates ({sum(x[2] for x in cands):,}B)!')
    if not cands: return

    os.makedirs('scratch/struct_ctors_v2', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    hits = {}
    CHUNK = 500
    for ci in range(0, len(cands), CHUNK):
        sub = cands[ci:ci+CHUNK]
        cpp_parts = [CPP_HEADER]
        keep_calls = []
        for va, off, sz, ovs, spec in sub:
            fn = f'sc_{va:x}'
            code, max_arg, fmap = emit_ctor(fn, spec)
            cpp_parts.append(code)
            cargs = ['p'] + [('d' if fmap[i] else 'f') if i in fmap else 'u' for i in range(1, max_arg + 1)]
            keep_calls.append(f'    {fn}(' + ', '.join(cargs) + ');')
        cpp_parts.append('extern "C" void keep_all(uint8_t* p, uint64_t u, float f, double d) {\n' + '\n'.join(keep_calls) + '\n}\n')
        cpp = f'scratch/struct_ctors_v2/sc_{ci}.cpp'
        obj = f'scratch/struct_ctors_v2/sc_{ci}.obj'
        open(cpp, 'w', encoding='utf-8').write('\n'.join(cpp_parts))
        r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
        assert r.returncode == 0, r.stdout[:600] + r.stderr[:600]
        compiled = {}
        for sym, c, mk in sp.parse_coff_obj(obj):
            m = re.search(r'sc_([0-9a-f]+)', sym)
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
    print(f'\n=== STRAIGHT-LINE CTORS/SETTERS V2 HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/struct_ctors_auto.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'struct_ctor_{va:x}'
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
                    'name': f'struct_ctor_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/struct_ctors_auto.cpp',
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
        print(f'APPLIED {len(kept)} straight-line ctor/setter v2 matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
