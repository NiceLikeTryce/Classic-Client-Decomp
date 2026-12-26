"""Super-charged Auto-Extractor v2 for C++ class/struct destructors across the entire 40MB .text!
Extends sweep_struct_dtors_auto.py with:
1) Nullable-pointer / unique_ptr<M> member destruction (if (p) { Ext(p); OpDelete(p, Sz); })
2) Virtual destructor / release calls (if (p) p->vfn[slot](p[, 1]))
3) Inline scalar/pointer zeroing & constant stores between destructor calls
4) 2-arg member destructor calls (Ext(self+off, imm) / RbTree(self+off, *(void**)(self+off2)))
5) BlzSmallVec / RawPtr SMemFree (including buf_off==0 zero_buf fix for 0x14046a970 343B!)
6) Scalar deleting destructors + vtable stores + tail-jmp!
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
extern void Ext2A_0(void* p, uint64_t a);
extern void Ext2A_1(void* p, uint64_t a);
extern void Ext2A_2(void* p, uint64_t a);
extern void Ext2A_3(void* p, uint64_t a);
extern void Ext2P_0(void* p, void* q);
extern void Ext2P_1(void* p, void* q);
extern void* g_vtbl0;
extern void* g_vtbl1;
extern void* g_vtbl2;
static const char kFile[] = "D:\\BuildServer\\A\\work-git\\wow\\Source\\Engine\\BranchDtor.cpp";

typedef void (*VFn1)(void*);
typedef void (*VFn2)(void*, uint32_t);

"""

DISP_RE = re.compile(r'\[(?:rcx|rbx|rdi|rsi|rbp|r12|r13|r14|r15)(?:\s*\+\s*0x([0-9a-f]+)|\s*\+\s*(\d+))?\]')

def parse_disp(op_str):
    m = DISP_RE.search(op_str)
    if not m: return None
    if m.group(1): return int(m.group(1), 16)
    if m.group(2): return int(m.group(2), 10)
    return 0

def extract_dtor_v2(md, chunk, va, tva, tlen):
    insns = list(md.disasm(chunk, va))
    if not insns: return None

    # Truncate at real function end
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

    # Reject backward jumps (loops) and lock xadd
    for ins in insns:
        if ins.mnemonic.startswith('j') and ins.op_str.startswith('0x'):
            t = int(ins.op_str, 16)
            if va <= t <= ins.address:
                return None

    self_regs = {'rcx'}
    zero_regs = set()
    vtbl_regs = {}
    vtbl_idx = 0
    ops = []
    ext_idx = 0
    ext2a_idx = 0
    ext2p_idx = 0
    del_sz = None
    del_cond = False

    # Walk instructions linearly, recognizing patterns
    k = 0
    n_ins = len(insns)
    while k < n_ins:
        ins = insns[k]
        mn = ins.mnemonic
        op = ins.op_str

        if mn in ('push', 'pop', 'ret', 'nop'):
            k += 1; continue
        if mn in ('sub', 'add') and op.startswith('rsp, '):
            k += 1; continue
        if mn == 'mov' and '[rsp' in op:
            k += 1; continue

        # Track self register & zero registers & vtable loads
        if mn == 'mov':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2:
                dst, src = parts
                if src in self_regs and dst in ('rbx', 'rdi', 'rsi', 'rbp', 'r14', 'r15'):
                    self_regs.add(dst); k += 1; continue
                if dst in ('eax','edx','ecx','ebx','esi','edi','ebp') and src in ('edx','ecx','esi','edi','ebx'):
                    # e.g., mov edi, edx (saving scalar delete flag)
                    k += 1; continue
                # Direct store to [self + off] (vtable or zero or imm)
                if '[' in dst and any(r in dst for r in self_regs):
                    d = parse_disp(dst)
                    if d is not None:
                        if dst.startswith('qword ptr'): w = 8
                        elif dst.startswith('dword ptr'): w = 4
                        elif dst.startswith('word ptr'): w = 2
                        elif dst.startswith('byte ptr'): w = 1
                        else: w = 0
                        if w == 8 and src in vtbl_regs:
                            ops.append(('vtbl', d, vtbl_regs[src]))
                            k += 1; continue
                        elif w and src in zero_regs:
                            ops.append(('zero', d, w))
                            k += 1; continue
                        elif w:
                            try:
                                v = int(src, 0)
                                ops.append(('imm', d, w, v))
                                k += 1; continue
                            except ValueError:
                                pass

        if mn == 'xor':
            parts = [x.strip() for x in op.split(',')]
            if len(parts) == 2 and parts[0] == parts[1]:
                r = parts[0]
                bmap = {
                    'eax': ('rax','eax','ax','al'), 'edx': ('rdx','edx','dx','dl'),
                    'ecx': ('rcx','ecx','cx','cl'), 'ebx': ('rbx','ebx','bx','bl'),
                    'esi': ('rsi','esi','si','sil'), 'edi': ('rdi','edi','di','dil'),
                    'ebp': ('rbp','ebp','bp','bpl'), 'r8d': ('r8','r8d','r8w','r8b'),
                    'r9d': ('r9','r9d','r9w','r9b'),
                }
                for a in bmap.get(r, (r,)): zero_regs.add(a)
                k += 1; continue

        if mn == 'lea' and '[rip' in op:
            dst = op.split(',')[0].strip()
            if vtbl_idx < 3:
                vtbl_regs[dst] = vtbl_idx
                vtbl_idx += 1
            k += 1; continue

        # PATTERN A: BlzSmallVec free: cmp qword ptr [self+cap], 0/zero; jl target; ... call SMemFree
        if mn == 'cmp' and op.startswith('qword ptr [') and any(r in op for r in self_regs):
            cap_off = parse_disp(op)
            if cap_off is not None and k + 1 < n_ins and insns[k+1].mnemonic == 'jl' and insns[k+1].op_str.startswith('0x'):
                jl_tgt = int(insns[k+1].op_str, 16)
                # Find SMemFree before jl_tgt
                buf_off = None
                line = -6
                free_k = None
                for j in range(k + 2, min(n_ins, k + 12)):
                    if insns[j].address >= jl_tgt: break
                    p = insns[j]
                    if p.mnemonic == 'mov' and p.op_str.startswith('rcx, qword ptr ['):
                        buf_off = parse_disp(p.op_str)
                    elif p.mnemonic == 'mov' and p.op_str.startswith('r8d, '):
                        try:
                            v = int(p.op_str.split(',')[1].strip(), 0)
                            if v >= 0x80000000: v -= 0x100000000
                            line = v
                        except ValueError: pass
                    elif p.mnemonic == 'lea' and p.op_str.startswith('r8d, ['):
                        m = re.search(r'-\s*(0x[0-9a-f]+|\d+)', p.op_str)
                        if m: line = -int(m.group(1), 0)
                    elif p.mnemonic in ('call', 'jmp') and p.op_str == '0x14020bd90':
                        free_k = j; break
                if free_k is not None and buf_off is not None:
                    zero_buf = False
                    next_k = free_k + 1
                    while next_k < n_ins and insns[next_k].address < jl_tgt:
                        nx = insns[next_k]
                        if nx.mnemonic == 'mov' and nx.op_str.startswith('qword ptr ['):
                            if parse_disp(nx.op_str) == buf_off: zero_buf = True
                        next_k += 1
                    ops.append(('sv', buf_off, cap_off, line, zero_buf))
                    k = next_k
                    continue

        # PATTERN B: Nullable pointer block: mov reg, [self+off]; test reg, reg; je tgt; ... (SMemFree / Ext+OpDel / vcall)!
        if mn == 'mov' and 'qword ptr [' in op and any(r in op.split(',')[1] for r in self_regs):
            parts = [x.strip() for x in op.split(',')]
            preg = parts[0]
            poff = parse_disp(parts[1])
            if poff is not None and preg in ('rcx', 'rax', 'rsi', 'rdi', 'rbx') and k + 2 < n_ins:
                if insns[k+1].mnemonic == 'test' and insns[k+1].op_str == f'{preg}, {preg}' and insns[k+2].mnemonic == 'je' and insns[k+2].op_str.startswith('0x'):
                    je_tgt = int(insns[k+2].op_str, 16)
                    # Inspect instructions from k+3 up to je_tgt
                    blk = []
                    j = k + 3
                    while j < n_ins and insns[j].address < je_tgt:
                        blk.append(insns[j]); j += 1
                    if not blk:
                        return None
                    # Case B1: SMemFree
                    if any(b.mnemonic in ('call','jmp') and b.op_str == '0x14020bd90' for b in blk):
                        line = -6
                        for b in blk:
                            if b.mnemonic == 'mov' and b.op_str.startswith('r8d, '):
                                try:
                                    v = int(b.op_str.split(',')[1].strip(), 0)
                                    if v >= 0x80000000: v -= 0x100000000
                                    line = v
                                except ValueError: pass
                            elif b.mnemonic == 'lea' and b.op_str.startswith('r8d, ['):
                                m = re.search(r'-\s*(0x[0-9a-f]+|\d+)', b.op_str)
                                if m: line = -int(m.group(1), 0)
                        zero_p = any(b.mnemonic == 'mov' and b.op_str.startswith('qword ptr [') and parse_disp(b.op_str) == poff for b in blk)
                        ops.append(('ptr_free', poff, line, zero_p))
                        k = j; continue
                    # Case B2: Virtual call (call qword ptr [rax + slot] or call qword ptr [rax])
                    vcalls = [b for b in blk if b.mnemonic == 'call' and '[' in b.op_str]
                    if len(vcalls) == 1 and not any(b.mnemonic == 'call' and b.op_str.startswith('0x') for b in blk):
                        vc = vcalls[0].op_str
                        m = re.search(r'\+\s*0x([0-9a-f]+)', vc)
                        slot = (int(m.group(1), 16) // 8) if m else 0
                        varg = None
                        for b in blk:
                            if b.mnemonic == 'mov' and b.op_str.startswith('edx, '):
                                try: varg = int(b.op_str.split(',')[1].strip(), 0)
                                except ValueError: pass
                            elif b.mnemonic == 'lea' and b.op_str.startswith('edx, ['):
                                m2 = re.search(r'\+\s*(\d+)', b.op_str)
                                if m2: varg = int(m2.group(1), 10)
                            elif b.mnemonic == 'xor' and b.op_str == 'edx, edx':
                                varg = 0
                        zero_p = any(b.mnemonic == 'mov' and b.op_str.startswith('qword ptr [') and parse_disp(b.op_str) == poff for b in blk)
                        ops.append(('vcall', poff, slot, varg, zero_p))
                        k = j; continue
                    # Case B3: unique_ptr<M>: call Ext(p) [+ optional OpDelete(p, Sz)]
                    dcalls = [int(b.op_str, 16) for b in blk if b.mnemonic in ('call','jmp') and b.op_str.startswith('0x')]
                    if dcalls and len(dcalls) <= 2:
                        u_del = None
                        u_ext = False
                        for bi, b in enumerate(blk):
                            if b.mnemonic in ('call','jmp') and b.op_str == '0x14020ae60':
                                for b2 in blk[max(0,bi-4):bi]:
                                    if b2.mnemonic == 'mov' and b2.op_str.startswith('edx, '):
                                        try: u_del = int(b2.op_str.split(',')[1].strip(), 0)
                                        except ValueError: pass
                            elif b.mnemonic in ('call','jmp') and b.op_str.startswith('0x'):
                                u_ext = True
                        if u_ext or u_del:
                            if u_ext and ext_idx >= 16: return None
                            e_id = ext_idx if u_ext else -1
                            if u_ext: ext_idx += 1
                            zero_p = any(b.mnemonic == 'mov' and b.op_str.startswith('qword ptr [') and parse_disp(b.op_str) == poff for b in blk)
                            ops.append(('uptr', poff, e_id, u_del, zero_p))
                            k = j; continue
                    return None

        # PATTERN C: Direct call / tail-jmp
        if mn in ('call', 'jmp') and op.startswith('0x'):
            t = int(op, 16)
            if va <= t < va + real_len:
                k += 1; continue
            if not (tva <= t < tva + tlen and (t & 0xF) == 0):
                return None
            if t == 0x14020ae60:
                for j in range(k - 1, max(-1, k - 7), -1):
                    if insns[j].mnemonic == 'mov' and insns[j].op_str.startswith('edx, '):
                        try: del_sz = int(insns[j].op_str.split(',')[1].strip(), 0)
                        except ValueError: return None
                    if insns[j].mnemonic == 'test' and any(x in insns[j].op_str for x in ('dl, 1','dil, 1','sil, 1','bpl, 1','bl, 1')):
                        del_cond = True
                if del_sz is None: return None
                k += 1; continue
            elif t == 0x14020bd90:
                # Unconditional SMemFree
                buf_off = None; line = -6
                for j in range(k - 1, max(-1, k - 8), -1):
                    p = insns[j]
                    if p.mnemonic == 'call': break
                    if p.mnemonic == 'mov' and p.op_str.startswith('rcx, qword ptr ['): buf_off = parse_disp(p.op_str)
                    elif p.mnemonic == 'mov' and p.op_str.startswith('r8d, '):
                        try:
                            v = int(p.op_str.split(',')[1].strip(), 0)
                            if v >= 0x80000000: v -= 0x100000000
                            line = v
                        except ValueError: pass
                if buf_off is None: return None
                ops.append(('raw_free', buf_off, line))
                k += 1; continue
            else:
                # External member dtor call: 1-arg Ext(self+off) OR 2-arg Ext(self+off, imm/ptr)
                mem_off = None
                arg2_imm = None
                arg2_ptr_off = None
                for j in range(k - 1, max(-1, k - 8), -1):
                    p = insns[j]
                    if p.mnemonic == 'call': break
                    if p.mnemonic == 'lea' and p.op_str.startswith('rcx, ['):
                        if mem_off is None: mem_off = parse_disp(p.op_str)
                    elif p.mnemonic == 'mov' and p.op_str in ('rcx, rbx','rcx, rdi','rcx, rsi','rcx, rbp'):
                        if mem_off is None: mem_off = 0
                    elif p.mnemonic == 'add' and p.op_str.startswith('rcx, '):
                        try:
                            if mem_off is None: mem_off = int(p.op_str.split(',')[1].strip(), 0)
                        except ValueError: pass
                    elif p.mnemonic == 'xor' and p.op_str == 'edx, edx':
                        if arg2_imm is None and arg2_ptr_off is None: arg2_imm = 0
                    elif p.mnemonic == 'mov' and p.op_str.startswith('edx, '):
                        try:
                            if arg2_imm is None and arg2_ptr_off is None: arg2_imm = int(p.op_str.split(',')[1].strip(), 0)
                        except ValueError: pass
                    elif p.mnemonic == 'mov' and p.op_str.startswith('rdx, qword ptr ['):
                        if arg2_imm is None and arg2_ptr_off is None: arg2_ptr_off = parse_disp(p.op_str)
                if mem_off is None:
                    if k <= 6 and not ops: mem_off = 0
                    else: return None
                if arg2_ptr_off is not None:
                    if ext2p_idx >= 2: return None
                    ops.append(('ext2p', mem_off, arg2_ptr_off, ext2p_idx)); ext2p_idx += 1
                elif arg2_imm is not None:
                    if ext2a_idx >= 4: return None
                    ops.append(('ext2a', mem_off, arg2_imm, ext2a_idx)); ext2a_idx += 1
                else:
                    if ext_idx >= 16: return None
                    ops.append(('ext', mem_off, ext_idx)); ext_idx += 1
                k += 1; continue

        k += 1

    if len(ops) < 2: return None
    return (ops, del_sz, del_cond, real_len)

def emit_dtor_v2(name, spec):
    ops, del_sz, del_cond, _ = spec
    if del_cond and del_sz:
        sig = f'__declspec(noinline) void* {name}(uint8_t* self, uint32_t flags)'
    else:
        sig = f'__declspec(noinline) void {name}(uint8_t* self)'
    out = [sig + ' {']
    for op in ops:
        k = op[0]
        if k == 'vtbl':
            out.append(f'    *reinterpret_cast<void**>(self + {op[1]}) = &g_vtbl{op[2]};')
        elif k == 'zero':
            _, d, w = op
            t = {8:'uint64_t', 4:'uint32_t', 2:'uint16_t', 1:'uint8_t'}[w]
            out.append(f'    *reinterpret_cast<{t}*>(self + {d}) = 0;')
        elif k == 'imm':
            _, d, w, v = op
            t = {8:'uint64_t', 4:'uint32_t', 2:'uint16_t', 1:'uint8_t'}[w]
            mask = (1 << (w*8)) - 1
            out.append(f'    *reinterpret_cast<{t}*>(self + {d}) = 0x{v & mask:x}ull;')
        elif k == 'sv':
            _, bo, co, ln, zb = op
            out.append(f'    if (*reinterpret_cast<int64_t*>(self + {co}) >= 0) {{')
            out.append(f'        SMemFree(*reinterpret_cast<void**>(self + {bo}), kFile, {ln}, 0);')
            if zb: out.append(f'        *reinterpret_cast<void**>(self + {bo}) = nullptr;')
            out.append('    }')
        elif k == 'ptr_free':
            _, po, ln, zp = op
            out.append(f'    if (void* p = *reinterpret_cast<void**>(self + {po})) {{')
            out.append(f'        SMemFree(p, kFile, {ln}, 0);')
            if zp: out.append(f'        *reinterpret_cast<void**>(self + {po}) = nullptr;')
            out.append('    }')
        elif k == 'raw_free':
            _, bo, ln = op
            out.append(f'    SMemFree(*reinterpret_cast<void**>(self + {bo}), kFile, {ln}, 0);')
        elif k == 'vcall':
            _, po, slot, varg, zp = op
            out.append(f'    if (void* p = *reinterpret_cast<void**>(self + {po})) {{')
            if varg is not None:
                out.append(f'        (*reinterpret_cast<VFn2**>(p))[{slot}](p, {varg}u);')
            else:
                out.append(f'        (*reinterpret_cast<VFn1**>(p))[{slot}](p);')
            if zp: out.append(f'        *reinterpret_cast<void**>(self + {po}) = nullptr;')
            out.append('    }')
        elif k == 'uptr':
            _, po, eid, udel, zp = op
            out.append(f'    if (void* p = *reinterpret_cast<void**>(self + {po})) {{')
            if eid >= 0: out.append(f'        Ext{eid}(p);')
            if udel: out.append(f'        OpDelete(p, {udel});')
            if zp: out.append(f'        *reinterpret_cast<void**>(self + {po}) = nullptr;')
            out.append('    }')
        elif k == 'ext':
            out.append(f'    Ext{op[2]}(self + {op[1]});')
        elif k == 'ext2a':
            out.append(f'    Ext2A_{op[3]}(self + {op[1]}, {op[2]}ull);')
        elif k == 'ext2p':
            out.append(f'    Ext2P_{op[3]}(self + {op[1]}, *reinterpret_cast<void**>(self + {op[2]}));')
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
        if chunk[:400].count(0xE8) < 1 and b'\xff\x50' not in chunk[:200] and b'\xff\x10' not in chunk[:200]:
            continue
        spec = extract_dtor_v2(md, chunk, va, tva, n)
        if not spec: continue
        real_len = spec[3]
        if matched_by_va.get(va - 0x1000) == real_len: continue
        if b'\xf0\x0f\xc1' in chunk[:real_len]: continue
        ovs = get_overlaps(va, va + real_len)
        if not all(o[0] >= va and o[1] <= va + real_len for o in ovs): continue
        cands.append((va, off, real_len, ovs, spec))

    print(f'Extracted {len(cands)} branch/vcall/uptr dtor v2 candidates ({sum(x[2] for x in cands):,}B)!')
    if not cands: return

    os.makedirs('scratch/branch_dtors', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    hits = {}
    CHUNK = 400
    for ci in range(0, len(cands), CHUNK):
        sub = cands[ci:ci+CHUNK]
        cpp_parts = [CPP_HEADER]
        keep_calls = []
        for va, off, sz, ovs, spec in sub:
            fn = f'bd_{va:x}'
            cpp_parts.append(emit_dtor_v2(fn, spec))
            if spec[2] and spec[1]:
                keep_calls.append(f'    {fn}(p, u);')
            else:
                keep_calls.append(f'    {fn}(p);')
        cpp_parts.append('extern "C" void keep_all(uint8_t* p, uint32_t u) {\n' + '\n'.join(keep_calls) + '\n}\n')
        cpp = f'scratch/branch_dtors/bd_{ci}.cpp'
        obj = f'scratch/branch_dtors/bd_{ci}.obj'
        open(cpp, 'w', encoding='utf-8').write('\n'.join(cpp_parts))
        r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
        assert r.returncode == 0, r.stdout[:600] + r.stderr[:600]
        compiled = {}
        for sym, c, mk in sp.parse_coff_obj(obj):
            m = re.search(r'bd_([0-9a-f]+)', sym)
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
    print(f'\n=== BRANCH/VCALL/UPTR DTORS V2 HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/branch_dtors_auto.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'branch_dtor_{va:x}'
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
                    'name': f'branch_dtor_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/branch_dtors_auto.cpp',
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
        print(f'APPLIED {len(kept)} branch/vcall/uptr dtor v2 matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
