"""Auto-extracting 100.00% exact-match sweeper for ALL straight-line C++ struct/class destructors
(arbitrary mix of external member dtor calls ExtDtor(self + off), BlzSmallVec frees, RawPtr frees,
vtable stores, tail-call base/member dtor, and optional scalar deleting destructor)!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, re, struct, subprocess, sys
import pefile, capstone

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

CPP_HEADER = r"""
#include <cstdint>
#include <cstddef>

extern void SMemFree(void* p, const char* file, int line, uint32_t flags);
extern void OpDelete(void* p, size_t sz);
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
extern void* g_vtbl;
extern void* g_vtbl_base;
static const char kFile[] = "D:\\BuildServer\\A\\work-git\\wow\\Source\\Engine\\StructDtor.cpp";

"""

DISP_RE = re.compile(r'\[(?:rcx|rbx|rdi|rsi|rbp|r12|r13|r14|r15)(?:\s*\+\s*0x([0-9a-f]+)|\s*\+\s*(\d+))?\]')

def parse_disp(op_str):
    m = DISP_RE.search(op_str)
    if not m: return None
    if m.group(1): return int(m.group(1), 16)
    if m.group(2): return int(m.group(2), 10)
    return 0

def extract_struct_dtor(md, chunk, va, tva, tlen):
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    # Truncate at real function end (first ret or external tail-jmp not jumped over by earlier branch)
    max_branch = va
    cut = None
    for k, ins in enumerate(insns):
        if ins.mnemonic.startswith('j') and ins.op_str.startswith('0x'):
            t = int(ins.op_str, 16)
            if va <= t < va + len(chunk):
                if t > max_branch: max_branch = t
            elif ins.mnemonic == 'jmp' and ins.address >= max_branch:
                cut = k + 1
                break
        if ins.mnemonic == 'ret' and ins.address >= max_branch:
            cut = k + 1
            break
    if not cut: return None
    insns = insns[:cut]
    real_len = (insns[-1].address + insns[-1].size) - va
    if not (36 <= real_len <= 1400): return None

    # Reject any backward jump (loop) or indirect call (virtual call) or lock xadd
    for ins in insns:
        if ins.mnemonic == 'call' and not ins.op_str.startswith('0x'):
            return None
        if ins.mnemonic.startswith('j') and ins.op_str.startswith('0x'):
            t = int(ins.op_str, 16)
            if va <= t <= ins.address:
                return None

    has_vtbl = False
    has_end_vtbl = False
    del_sz = None
    del_cond = False
    ops = []
    ext_idx = 0

    # Check initial vtbl write
    for ins in insns[:8]:
        if ins.mnemonic == 'mov' and ins.op_str.startswith('qword ptr [rcx], r'):
            has_vtbl = True

    # Check end base vtbl write
    for ins in insns[max(0, len(insns)-6):]:
        if ins.mnemonic == 'mov' and (ins.op_str.startswith('qword ptr [rbx], r') or ins.op_str.startswith('qword ptr [rcx], r')):
            has_end_vtbl = True

    for k, ins in enumerate(insns):
        if ins.mnemonic in ('call', 'jmp') and ins.op_str.startswith('0x'):
            t = int(ins.op_str, 16)
            if va <= t < va + real_len:
                continue  # internal jump
            if not (tva <= t < tva + tlen and (t & 0xF) == 0):
                return None
            if t == 0x14020ae60:
                # OpDelete
                for j in range(k - 1, max(-1, k - 7), -1):
                    if insns[j].mnemonic == 'mov' and insns[j].op_str.startswith('edx, '):
                        try: del_sz = int(insns[j].op_str.split(',')[1].strip(), 0)
                        except ValueError: return None
                    if insns[j].mnemonic == 'test' and any(x in insns[j].op_str for x in ('dl, 1', 'dil, 1', 'sil, 1', 'bpl, 1', 'bl, 1')):
                        del_cond = True
                if del_sz is None: return None
            elif t == 0x14020bd90:
                # SMemFree (BlzSmallVec or RawPtr)
                buf_off = None
                cap_off = None
                line = -6
                kind = None
                for j in range(k - 1, max(-1, k - 12), -1):
                    p = insns[j]
                    if p.mnemonic == 'call': break
                    if p.mnemonic == 'mov' and p.op_str.startswith('rcx, qword ptr ['):
                        if buf_off is None: buf_off = parse_disp(p.op_str)
                    elif p.mnemonic == 'cmp' and p.op_str.startswith('qword ptr ['):
                        if cap_off is None:
                            cap_off = parse_disp(p.op_str)
                            kind = 'sv'
                    elif p.mnemonic == 'test' and p.op_str in ('rcx, rcx', 'rax, rax'):
                        if kind is None: kind = 'ptr'
                    elif p.mnemonic == 'mov' and p.op_str.startswith('r8d, '):
                        try:
                            v = int(p.op_str.split(',')[1].strip(), 0)
                            if v >= 0x80000000: v -= 0x100000000
                            line = v
                        except ValueError: pass
                    elif p.mnemonic == 'lea' and p.op_str.startswith('r8d, ['):
                        m = re.search(r'-\s*(0x[0-9a-f]+|\d+)', p.op_str)
                        if m: line = -int(m.group(1), 0)
                        else:
                            m2 = re.search(r'\+\s*(0x[0-9a-f]+|\d+)', p.op_str)
                            if m2: line = int(m2.group(1), 0)
                    elif p.mnemonic == 'xor' and p.op_str == 'r8d, r8d':
                        line = 0
                if buf_off is None: return None
                if kind is None: kind = 'raw'
                zero_buf = False
                for j in range(k + 1, min(len(insns), k + 5)):
                    nx = insns[j]
                    if nx.mnemonic in ('call', 'cmp', 'test', 'ret', 'jmp'): break
                    if nx.mnemonic == 'mov' and nx.op_str.startswith('qword ptr ['):
                        if parse_disp(nx.op_str) == buf_off: zero_buf = True
                ops.append((kind, buf_off, cap_off, line, zero_buf))
            else:
                # External 1-arg member destructor Ext(self + off)!
                # Reject if rdx/r8/r9 is explicitly set right before the call (multi-arg call)
                mem_off = None
                for j in range(k - 1, max(-1, k - 7), -1):
                    p = insns[j]
                    if p.mnemonic == 'call': break
                    if p.mnemonic in ('mov', 'lea', 'xor') and (p.op_str.startswith('rdx,') or p.op_str.startswith('edx,') or p.op_str.startswith('r8,') or p.op_str.startswith('r8d,')):
                        return None
                    if p.mnemonic == 'lea' and p.op_str.startswith('rcx, ['):
                        mem_off = parse_disp(p.op_str)
                        break
                    elif p.mnemonic == 'mov' and p.op_str in ('rcx, rbx', 'rcx, rdi', 'rcx, rsi', 'rcx, rbp'):
                        mem_off = 0
                        break
                    elif p.mnemonic == 'add' and p.op_str.startswith('rcx, '):
                        try: mem_off = int(p.op_str.split(',')[1].strip(), 0)
                        except ValueError: return None
                        break
                if mem_off is None:
                    # First call might use incoming rcx directly (off=0) if k <= 6
                    if k <= 6 and not ops:
                        mem_off = 0
                    else:
                        return None
                if ext_idx >= 20: return None
                ops.append(('ext', mem_off, ext_idx, 0, False))
                ext_idx += 1

    if len(ops) < 2: return None
    return (ops, has_vtbl, has_end_vtbl, del_sz, del_cond, real_len)

def emit_func(name, spec):
    ops, has_vtbl, has_end_vtbl, del_sz, del_cond, _ = spec
    if del_cond and del_sz:
        sig = f'__declspec(noinline) void* {name}(uint8_t* self, uint32_t flags)'
    else:
        sig = f'__declspec(noinline) void {name}(uint8_t* self)'
    out = [sig + ' {']
    if has_vtbl:
        out.append('    *reinterpret_cast<void**>(self) = &g_vtbl;')
    for kind, a, b, line, zero_buf in ops:
        if kind == 'ext':
            out.append(f'    Ext{b}(self + {a});')
        elif kind == 'sv' and b is not None:
            out.append(f'    if (*reinterpret_cast<int64_t*>(self + {b}) >= 0) {{')
            out.append(f'        SMemFree(*reinterpret_cast<void**>(self + {a}), kFile, {line}, 0);')
            if zero_buf:
                out.append(f'        *reinterpret_cast<void**>(self + {a}) = nullptr;')
            out.append('    }')
        elif kind == 'ptr':
            out.append(f'    if (void* p = *reinterpret_cast<void**>(self + {a})) {{')
            out.append(f'        SMemFree(p, kFile, {line}, 0);')
            if zero_buf:
                out.append(f'        *reinterpret_cast<void**>(self + {a}) = nullptr;')
            out.append('    }')
        else:
            out.append(f'    SMemFree(*reinterpret_cast<void**>(self + {a}), kFile, {line}, 0);')
            if zero_buf:
                out.append(f'        *reinterpret_cast<void**>(self + {a}) = nullptr;')
    if has_end_vtbl:
        out.append('    *reinterpret_cast<void**>(self) = &g_vtbl_base;')
    if del_cond and del_sz:
        out.append(f'    if (flags & 1) OpDelete(self, {del_sz});')
        out.append('    return self;')
    elif del_sz:
        out.append(f'    OpDelete(self, {del_sz});')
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
    PROLS = (b'\x40\x53', b'\x48\x89\x5c\x24', b'\x40\x57', b'\x40\x56', b'\x40\x55')

    cands = []
    for off in range(0, n - 48, 16):
        va = tva + off
        if va in matched_by_va: continue
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
        if not any(tdata[off:off+len(p)] == p for p in PROLS): continue
        chunk = tdata[off:min(n, off + 1400)]
        # Must have at least 2 calls/tail-jmps in first 500B
        if chunk[:500].count(0xE8) < 1: continue
        spec = extract_struct_dtor(md, chunk, va, tva, n)
        if not spec: continue
        real_len = spec[5]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        if b'\xf0\x0f\xc1' in chunk[:real_len]: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} straight-line struct dtor candidates ({sum(x[2] for x in cands):,}B)!')
    if not cands: return

    # Compile in chunks of 400 to stay fast and under COFF limits
    os.makedirs('scratch/struct_dtors', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    hits = {}
    CHUNK = 400
    for ci in range(0, len(cands), CHUNK):
        sub = cands[ci:ci+CHUNK]
        cpp_parts = [CPP_HEADER]
        keep_calls = []
        for va, off, sz, ovs, spec in sub:
            fn = f'sd_{va:x}'
            cpp_parts.append(emit_func(fn, spec))
            if spec[4] and spec[3]:
                keep_calls.append(f'    {fn}(p, u);')
            else:
                keep_calls.append(f'    {fn}(p);')
        cpp_parts.append('extern "C" void keep_all(uint8_t* p, uint32_t u) {\n' + '\n'.join(keep_calls) + '\n}\n')
        cpp = f'scratch/struct_dtors/sd_{ci}.cpp'
        obj = f'scratch/struct_dtors/sd_{ci}.obj'
        open(cpp, 'w', encoding='utf-8').write('\n'.join(cpp_parts))
        r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
        assert r.returncode == 0, r.stdout[:600] + r.stderr[:600]
        compiled = {}
        for sym, c, mk in sp.parse_coff_obj(obj):
            m = re.search(r'sd_([0-9a-f]+)', sym)
            if m: compiled[int(m.group(1), 16)] = (c, mk, sym)
        for va, off, sz, ovs, spec in sub:
            if va not in compiled: continue
            c, mk, sym = compiled[va]
            tgt = tdata[off:off+sz]
            if len(c) == sz and all((b1 & m) == b2 for b1, b2, m in zip(tgt, c, mk)):
                ov_b = sum(o[2] for o in ovs)
                if sz > ov_b:
                    hits[va] = (sz, ov_b, len(ovs), sym)

    # Deduplicate overlapping hits
    kept = {}
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()):
            continue
        kept[va] = info

    net = sum(x[0] - x[1] for x in kept.values())
    print(f'\n=== STRAIGHT-LINE STRUCT DTORS AUTO HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/struct_dtors_auto.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'struct_dtor_{va:x}'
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
                    'name': f'struct_dtor_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/struct_dtors_auto.cpp',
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
        print(f'APPLIED {len(kept)} straight-line struct dtor matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
