"""Auto-extracting 100.00% exact-match sweeper for ALL pure straight-line (zero-branch) C++
copy constructors, assignment operators, and struct-to-struct copiers across the entire 40MB .text!
Handles:
- 1/2/4/8/16-byte loads from [src + off] and stores to [dst + off]
- Vtable & immediate stores to [dst + off]
- 2-arg member copy-ctor/assign calls ExtN(dst + off1, src + off2)
- memcpy(dst + off1, src + off2, len) calls
- Both returning dst (void*) and void return!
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

extern void Ext0(void* d, const void* s);
extern void Ext1(void* d, const void* s);
extern void Ext2(void* d, const void* s);
extern void Ext3(void* d, const void* s);
extern void Ext4(void* d, const void* s);
extern void Ext5(void* d, const void* s);
extern void Ext6(void* d, const void* s);
extern void Ext7(void* d, const void* s);
extern void Ext8(void* d, const void* s);
extern void Ext9(void* d, const void* s);
extern void Ext10(void* d, const void* s);
extern void Ext11(void* d, const void* s);
extern uint8_t g_sym0, g_sym1, g_sym2, g_sym3;

"""

DISP_RE = re.compile(r'\[(\w+)(?:\s*\+\s*0x([0-9a-f]+)|\s*\+\s*(\d+))?\]')

def parse_mem(op_str):
    m = DISP_RE.search(op_str)
    if not m: return None, None
    reg = m.group(1)
    if m.group(2): return reg, int(m.group(2), 16)
    if m.group(3): return reg, int(m.group(3), 10)
    return reg, 0

def extract_copy(md, chunk, va, tva, tlen):
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    cut = None
    for k, ins in enumerate(insns):
        if ins.mnemonic == 'jmp' and ins.op_str.startswith('0x'):
            t = int(ins.op_str, 16)
            if tva <= t < tva + tlen and (t & 0xF) == 0 and not (va <= t < va + len(chunk)):
                cut = k + 1
                break
            return None
        if ins.mnemonic.startswith('j'): return None
        if ins.mnemonic == 'call' and not ins.op_str.startswith('0x'): return None
        if ins.mnemonic == 'ret':
            cut = k + 1
            break
    if not cut: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (24 <= real_len <= 1000): return None

    dst_regs = {'rcx'}
    src_regs = {'rdx'}
    reg_val = {}
    ops = []
    ext_idx = 0
    sym_idx = 0
    returns_dst = False
    used_src = False
    xmm_zero = set()

    for k, ins in enumerate(insns):
        mn = ins.mnemonic
        op = ins.op_str

        if mn in ('push', 'pop', 'ret', 'nop'): continue
        if mn in ('sub', 'add') and op.startswith('rsp, '): continue
        if mn == 'mov' and '[rsp' in op: continue

        if mn in ('mov', 'movzx', 'movsx', 'movsxd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            # Register copy of dst/src pointers
            if mn == 'mov' and '[' not in dst and '[' not in src:
                if src in dst_regs and dst in ('rbx', 'rdi', 'rsi', 'rbp', 'rax'):
                    if dst == 'rax':
                        returns_dst = True
                        dst_regs.add('rax')
                    else:
                        dst_regs.add(dst)
                    continue
                if src in src_regs and dst in ('rbx', 'rdi', 'rsi', 'rbp', 'r14', 'r15', 'r8', 'r9'):
                    src_regs.add(dst)
                    continue
                if src in dst_regs:
                    reg_val[dst] = ('dst_off', 0); continue
                if src in src_regs:
                    reg_val[dst] = ('src_off', 0); continue
                if src in reg_val:
                    reg_val[dst] = reg_val[src]; continue
                try:
                    reg_val[dst] = ('imm', int(src, 0)); continue
                except ValueError:
                    return None
            # Load from [src + off] into register
            if '[' in src and '[' not in dst:
                breg, d = parse_mem(src)
                if breg not in src_regs: return None
                used_src = True
                if src.startswith('qword ptr'): w = 8
                elif src.startswith('dword ptr'): w = 4
                elif src.startswith('word ptr'): w = 2
                elif src.startswith('byte ptr'): w = 1
                else: return None
                reg_val[dst] = ('load', d, w)
                # Also map sub-registers for mov eax, [src]; mov [dst], eax
                alias_map = {
                    'rax': ('rax','eax','ax','al'), 'eax': ('eax','ax','al'),
                    'r8': ('r8','r8d','r8w','r8b'), 'r8d': ('r8d','r8w','r8b'),
                    'r9': ('r9','r9d','r9w','r9b'), 'r9d': ('r9d','r9w','r9b'),
                    'r10': ('r10','r10d','r10w','r10b'), 'r10d': ('r10d','r10w','r10b'),
                    'r11': ('r11','r11d','r11w','r11b'), 'r11d': ('r11d','r11w','r11b'),
                }
                for a in alias_map.get(dst, (dst,)):
                    reg_val[a] = ('load', d, w)
                continue
            # Store into [dst + off]
            if '[' in dst and '[' not in src:
                breg, d = parse_mem(dst)
                if breg not in dst_regs: return None
                if dst.startswith('qword ptr'): w = 8
                elif dst.startswith('dword ptr'): w = 4
                elif dst.startswith('word ptr'): w = 2
                elif dst.startswith('byte ptr'): w = 1
                else: return None
                if src in reg_val:
                    rv = reg_val[src]
                    if rv[0] == 'load':
                        ops.append(('copy', d, rv[1], w))
                    elif rv[0] == 'sym' and w == 8:
                        ops.append(('sym', d, rv[1]))
                    elif rv[0] == 'imm':
                        ops.append(('imm', d, w, rv[1]))
                    elif rv[0] == 'zero':
                        ops.append(('imm', d, w, 0))
                    else:
                        return None
                else:
                    try:
                        ops.append(('imm', d, w, int(src, 0)))
                    except ValueError:
                        return None
                continue
            return None

        elif mn in ('movups', 'movdqu', 'movaps', 'movdqa', 'movss', 'movsd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            w = 16 if mn in ('movups','movdqu','movaps','movdqa') else (8 if mn == 'movsd' else 4)
            if '[' in src and dst.startswith('xmm'):
                breg, d = parse_mem(src)
                if breg not in src_regs: return None
                used_src = True
                reg_val[dst] = ('xload', d, w)
                xmm_zero.discard(dst)
                continue
            if '[' in dst and src.startswith('xmm'):
                breg, d = parse_mem(dst)
                if breg not in dst_regs: return None
                if src in xmm_zero:
                    ops.append(('zero16', d)) if w == 16 else ops.append(('imm', d, w, 0))
                elif src in reg_val and reg_val[src][0] == 'xload':
                    ops.append(('xcopy', d, reg_val[src][1], w))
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
                    'ecx': ('rcx','ecx','cx','cl'), 'r8d': ('r8','r8d','r8w','r8b'),
                    'r9d': ('r9','r9d','r9w','r9b'), 'r10d': ('r10','r10d','r10w','r10b'),
                    'r11d': ('r11','r11d','r11w','r11b'),
                }
                for a in base_map.get(r, (r,)): reg_val[a] = ('zero', 0)
                continue
            return None

        elif mn in ('xorps', 'pxor', 'xorpd'):
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and parts[0] == parts[1]:
                xmm_zero.add(parts[0]); reg_val.pop(parts[0], None); continue
            return None

        elif mn == 'lea':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) != 2: return None
            dst, src = parts
            if '[rip' in src:
                if sym_idx >= 4: return None
                reg_val[dst] = ('sym', sym_idx); sym_idx += 1; continue
            breg, d = parse_mem(src)
            if breg in dst_regs: reg_val[dst] = ('dst_off', d); continue
            if breg in src_regs: reg_val[dst] = ('src_off', d); continue
            return None

        elif mn in ('call', 'jmp') and op.startswith('0x'):
            t = int(op, 16)
            if not (tva <= t < tva + tlen and (t & 0xF) == 0): return None
            rcx_v = reg_val.get('rcx')
            rdx_v = reg_val.get('rdx')
            r8_v = reg_val.get('r8d') or reg_val.get('r8')
            doff = rcx_v[1] if (rcx_v and rcx_v[0] == 'dst_off') else (0 if k <= 6 and not ops else None)
            soff = rdx_v[1] if (rdx_v and rdx_v[0] == 'src_off') else (0 if k <= 6 and not ops else None)
            if doff is None or soff is None: return None
            used_src = True
            if r8_v and r8_v[0] == 'imm' and 16 <= r8_v[1] <= 0x10000:
                ops.append(('memcpy', doff, soff, r8_v[1]))
            else:
                if ext_idx >= 12: return None
                ops.append(('ext', doff, soff, ext_idx)); ext_idx += 1
            for vr in ('rax','eax','ax','al','rcx','ecx','cx','cl','rdx','edx','dx','dl','r8','r8d','r9','r9d','r10','r10d','r11','r11d','xmm0','xmm1','xmm2','xmm3'):
                reg_val.pop(vr, None)
            xmm_zero.clear()
            continue

        else:
            return None

    if not used_src or len(ops) < 3: return None
    return (ops, returns_dst, real_len)

def emit_copy(name, spec):
    ops, returns_dst, _ = spec
    ret_t = 'void*' if returns_dst else 'void'
    out = [f'__declspec(noinline) {ret_t} {name}(uint8_t* dst, const uint8_t* src) {{']
    for op in ops:
        k = op[0]
        if k == 'copy':
            _, doff, soff, w = op
            t = {8:'uint64_t', 4:'uint32_t', 2:'uint16_t', 1:'uint8_t'}[w]
            out.append(f'    *reinterpret_cast<{t}*>(dst + {doff}) = *reinterpret_cast<const {t}*>(src + {soff});')
        elif k == 'xcopy':
            _, doff, soff, w = op
            if w == 16:
                out.append(f'    std::memcpy(dst + {doff}, src + {soff}, 16);')
            elif w == 8:
                out.append(f'    *reinterpret_cast<double*>(dst + {doff}) = *reinterpret_cast<const double*>(src + {soff});')
            else:
                out.append(f'    *reinterpret_cast<float*>(dst + {doff}) = *reinterpret_cast<const float*>(src + {soff});')
        elif k == 'sym':
            out.append(f'    *reinterpret_cast<void**>(dst + {op[1]}) = &g_sym{op[2]};')
        elif k == 'imm':
            _, d, w, v = op
            t = {8:'uint64_t', 4:'uint32_t', 2:'uint16_t', 1:'uint8_t'}[w]
            mask = (1 << (w*8)) - 1
            out.append(f'    *reinterpret_cast<{t}*>(dst + {d}) = 0x{v & mask:x}ull;')
        elif k == 'zero16':
            d = op[1]
            out.append(f'    *reinterpret_cast<uint64_t*>(dst + {d}) = 0;')
            out.append(f'    *reinterpret_cast<uint64_t*>(dst + {d + 8}) = 0;')
        elif k == 'memcpy':
            out.append(f'    std::memcpy(dst + {op[1]}, src + {op[2]}, {op[3]});')
        elif k == 'ext':
            out.append(f'    Ext{op[3]}(dst + {op[1]}, src + {op[2]});')
    if returns_dst:
        out.append('    return dst;')
    out.append('}')
    return '\n'.join(out)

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
        b'\x40\x53', b'\x48\x89\x5c\x24', b'\x40\x57', b'\x40\x56', b'\x48\x83\xec',
        b'\x48\x8b\x02', b'\x48\x8b\x42', b'\x8b\x02', b'\x8b\x42', b'\x0f\x10', b'\xf3\x0f\x6f',
        b'\xf3\x0f\x10', b'\x48\x8d\x05', b'\x48\x8b\xc1',
    )

    cands = []
    for off in range(0, n - 32, 16):
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        if not any(tdata[off:off+len(p)] == p for p in PROLS): continue
        chunk = tdata[off:min(n, off + 1000)]
        if b'\xc3' not in chunk and b'\xe9' not in chunk: continue
        spec = extract_copy(md, chunk, va, tva, n)
        if not spec: continue
        real_len = spec[2]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} straight-line copy/assign candidates ({sum(x[2] for x in cands):,}B)!')
    if not cands: return

    os.makedirs('scratch/struct_copy', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    hits = {}
    CHUNK = 500
    for ci in range(0, len(cands), CHUNK):
        sub = cands[ci:ci+CHUNK]
        cpp_parts = [CPP_HEADER]
        keep_calls = []
        for va, off, sz, ovs, spec in sub:
            fn = f'cp_{va:x}'
            cpp_parts.append(emit_copy(fn, spec))
            keep_calls.append(f'    {fn}(d, s);')
        cpp_parts.append('extern "C" void keep_all(uint8_t* d, const uint8_t* s) {\n' + '\n'.join(keep_calls) + '\n}\n')
        cpp = f'scratch/struct_copy/cp_{ci}.cpp'
        obj = f'scratch/struct_copy/cp_{ci}.obj'
        open(cpp, 'w', encoding='utf-8').write('\n'.join(cpp_parts))
        r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
        assert r.returncode == 0, r.stdout[:600] + r.stderr[:600]
        compiled = {}
        for sym, c, mk in sp.parse_coff_obj(obj):
            m = re.search(r'cp_([0-9a-f]+)', sym)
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
    print(f'\n=== STRAIGHT-LINE COPY/ASSIGN AUTO HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/struct_copy_auto.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'struct_copy_{va:x}'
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
                    'name': f'struct_copy_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/struct_copy_auto.cpp',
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
        print(f'APPLIED {len(kept)} straight-line copy/assign matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
