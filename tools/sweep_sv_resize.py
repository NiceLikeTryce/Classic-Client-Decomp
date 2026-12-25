"""
Generalized SmallVec<T>::resize(size_t) sweeper across the entire 40MB .text.
Covers trivial scalars/structs, float/double structs, constant-initialized structs,
memset-range zero-init, memset+field-override ctors, external ctors, and external dtors
across all element sizes and alloc/free tags/lines.
"""
import argparse, bisect, csv, pathlib, re, struct, subprocess, sys, tempfile
from collections import defaultdict
import capstone, pefile

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m
import msvc_env
import sweep_sv_op_assign_mc as sw

MEMMOVE_ADDR = 0x1404ffe30
MEMSET_ADDR = 0x140500610
MEMCPY_ADDR = 0x1404ffd60

BASE_HDR = r"""
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
extern "C" void* memmove(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" void* memcpy(void*, const void*, unsigned long long);
#pragma intrinsic(memmove, memset, memcpy)

namespace wow {
extern const char g_file[];
void* sv_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void sv_free4(void* ptr, const char* file, int line, unsigned int flags);
void ext_ctor(void*);
void ext_dtor(void*);
void ext_copy(void*, const void*);

static __forceinline unsigned int sv_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

template <typename T, unsigned int Tag, int AllocLine, int FreeLine, int CtorMode = 0, bool HasDtor = false, typename ProbeTag = void>
struct SmallVecResize {
    T* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;

    __forceinline void erase(T* first, T* last) {
        if (first != last) {
            if constexpr (HasDtor) {
                for (T* p = first; p != last; ++p) ext_dtor(p);
            }
            T* end = data + size;
            long long n = end - last;
            memmove(first, last, static_cast<unsigned long long>(n) * sizeof(T));
            T* new_end = first + n;
            size = static_cast<unsigned long long>(new_end - data);
        }
    }

    __forceinline void reserve_grow(unsigned long long new_size) {
        if (new_size > cap) {
            unsigned long long nc = cap + (cap >> 1);
            if (nc < new_size) nc = new_size;
            cap = nc;
            unsigned int h = sv_fnv1a(g_file);
            T* nb = static_cast<T*>(sv_alloc6(nc * sizeof(T), Tag, g_file, h, AllocLine, 0));
            T* dst = nb;
            T* p = data;
            T* e = p + size;
            for (; p != e; ++p, ++dst) *dst = *p;
            if (!is_inline) {
                sv_free4(data, g_file, FreeLine, 0);
            }
            is_inline = 0;
            data = nb;
        }
    }

    void resize(unsigned long long new_size) {
        if (new_size < size) {
            erase(data + new_size, data + size);
        } else if (new_size > size) {
            reserve_grow(new_size);
            T* p = data + size;
            T* e = data + new_size;
            if constexpr (CtorMode == 0) {
                for (; p != e; ++p) ::new (p) T();
            } else if constexpr (CtorMode == 1) {
                memset(p, 0, static_cast<unsigned long long>(e - p) * sizeof(T));
            } else if constexpr (CtorMode == 2) {
                // default-init noop
            }
            size = new_size;
        }
    }
};
"""


def find_candidates(b, base, matched_intervals, md):
    def in_matched(addr):
        i = bisect.bisect_right(matched_intervals, (addr, 1 << 62)) - 1
        return i >= 0 and matched_intervals[i][0] <= addr < matched_intervals[i][1]

    needle3f = b'\xff\xff\xff\xff\xff\xff\xff\x3f'
    needle7f = b'\xff\xff\xff\xff\xff\xff\xff\x7f'
    pos = 0
    cands = {}
    while True:
        idx = b.find(needle3f, pos)
        if idx < 0:
            break
        pos = idx + 1
        win_start = max(0, idx - 340)
        mpos = b.rfind(b'\x48\x8b\x41\x08', win_start, idx - 20)
        if mpos < 0:
            continue
        if needle7f not in b[mpos:idx]:
            continue
        if mpos < 4 or b[mpos - 4:mpos - 1] != b'\x48\x83\xec':
            continue
        # Walk back to EARLIEST 16-byte aligned start with valid prologue up to mpos-4
        fs = None
        for s in range((mpos - 4) & ~15, max(-1, mpos - 48), -16):
            ok = True
            p = s
            while p < mpos - 4:
                if b[p:p + 2] in (b'\x48\x89', b'\x4c\x89') and p + 5 <= mpos - 4 and b[p + 3] == 0x24:
                    p += 5
                elif b[p] in (0x53, 0x55, 0x56, 0x57):
                    p += 1
                elif b[p] in (0x40, 0x41) and p + 1 < mpos - 4 and b[p + 1] in (0x53, 0x54, 0x55, 0x56, 0x57):
                    p += 2
                else:
                    ok = False
                    break
            if ok and p == mpos - 4:
                fs = s  # keep walking back to earliest valid 16B aligned start
        if fs is None:
            continue
        addr = base + fs
        if in_matched(addr) or addr in cands:
            continue
        end = None
        for ins in md.disasm(b[fs:fs + 1600], addr):
            if ins.mnemonic == 'ret' and ins.address > base + idx + 40:
                end = ins.address + ins.size - addr
                break
        if end is None:
            continue
        cands[addr] = (fs, end, idx - fs)
    return cands


def decode_signed32(val):
    val &= 0xFFFFFFFF
    return val - 0x100000000 if val >= 0x80000000 else val


def parse_imm(s):
    s = s.strip()
    if s.startswith('-0x'):
        return -int(s[3:], 16)
    if s.startswith('0x'):
        return int(s[2:], 16)
    return int(s)


def decode_candidate(addr, code, md):
    insns = list(md.disasm(code, addr))
    fnv_idx = None
    for i, ins in enumerate(insns):
        if '811c9dc5' in ins.op_str:
            fnv_idx = i
            break
    if fnv_idx is None:
        return None
    alloc_idx = None
    for j in range(fnv_idx + 1, min(fnv_idx + 35, len(insns))):
        if insns[j].mnemonic == 'call':
            alloc_idx = j
            break
    if alloc_idx is None:
        return None

    # Decode elem_sz from instructions right before alloc_idx
    elem_sz = None
    shl_amt = 0
    mul_base = None
    for j in range(alloc_idx - 1, max(fnv_idx, alloc_idx - 12), -1):
        ins = insns[j]
        if ins.mnemonic == 'imul' and ins.op_str.startswith('rcx,'):
            parts = [x.strip() for x in ins.op_str.split(',')]
            if len(parts) == 3:
                elem_sz = parse_imm(parts[2])
                break
        if ins.mnemonic == 'shl' and ins.op_str.startswith('rcx,'):
            shl_amt = parse_imm(ins.op_str.split(',')[1])
        if ins.mnemonic == 'lea' and ins.op_str.startswith('rcx,'):
            op = ins.op_str.split(',', 1)[1].strip()
            m_scale = re.match(r'\[r\w+\*(\d+)\]$', op)
            m_add = re.match(r'\[(r\w+) \+ (r\w+)(?:\*(\d+))?\]$', op)
            if m_scale:
                elem_sz = int(m_scale.group(1)) << shl_amt
                break
            elif m_add:
                r1, r2, sc = m_add.group(1), m_add.group(2), int(m_add.group(3) or 1)
                if r1 == r2:
                    elem_sz = (1 + sc) << shl_amt
                    break
        if ins.mnemonic == 'mov' and ins.op_str in ('rcx, rdx', 'rcx, rax'):
            elem_sz = 1 << shl_amt
            break
    if elem_sz is None and shl_amt > 0:
        elem_sz = 1 << shl_amt
    if elem_sz is None or elem_sz <= 0 or elem_sz > 4096:
        return None

    # Decode tag & alloc_line
    tag = 0
    alloc_line = -6
    for j in range(alloc_idx - 1, max(fnv_idx, alloc_idx - 12), -1):
        ins = insns[j]
        if ins.mnemonic == 'mov' and ins.op_str.startswith('edx,'):
            tag = parse_imm(ins.op_str.split(',')[1])
        elif ins.mnemonic == 'xor' and ins.op_str == 'edx, edx':
            tag = 0
        elif ins.mnemonic == 'mov' and '[rsp + 0x20],' in ins.op_str:
            rhs = ins.op_str.split(',')[1].strip()
            if rhs.startswith('0x') or rhs.lstrip('-').isdigit():
                alloc_line = decode_signed32(parse_imm(rhs))

    # Find free_idx (first call after alloc_idx that has js right before it)
    free_idx = None
    for j in range(alloc_idx + 1, len(insns)):
        if insns[j].mnemonic == 'call':
            # Check if there's a js within 8 insns before j
            if any(insns[k].mnemonic == 'js' for k in range(max(alloc_idx + 1, j - 8), j)):
                free_idx = j
                break
    if free_idx is None:
        return None

    free_line = -6
    for j in range(free_idx - 1, max(alloc_idx, free_idx - 8), -1):
        ins = insns[j]
        if ins.mnemonic == 'lea' and ins.op_str.startswith('r8d,'):
            m_fl = re.search(r'([+-])\s*(0x[0-9a-f]+|\d+)\]', ins.op_str)
            if m_fl:
                v = parse_imm(m_fl.group(2))
                free_line = -v if m_fl.group(1) == '-' else v
        elif ins.mnemonic == 'mov' and ins.op_str.startswith('r8d,'):
            rhs = ins.op_str.split(',')[1].strip()
            if rhs.startswith('0x') or rhs.lstrip('-').isdigit():
                free_line = decode_signed32(parse_imm(rhs))

    # Check if shrink branch has a dtor call before memmove
    shrink_calls = [ins for ins in insns[:fnv_idx] if ins.mnemonic == 'call']
    has_dtor = len(shrink_calls) >= 2

    # Check copy loop (between alloc_idx and free_idx) for float/double copy or ext copy call
    copy_insns = insns[alloc_idx + 1:free_idx]
    copy_has_call = any(ins.mnemonic == 'call' for ins in copy_insns)
    copy_uses_movsd = any(ins.mnemonic == 'movsd' for ins in copy_insns)
    copy_uses_movss = any(ins.mnemonic == 'movss' for ins in copy_insns)

    # Analyze tail after free_idx (ctor loop)
    tail = insns[free_idx + 1:]
    # Find the ctor loop start: after 'mov reg, [rdi/rsi]' (start of merge block)
    # Look for calls in tail
    tail_calls = []
    for ins in tail:
        if ins.mnemonic == 'call':
            try:
                tgt = int(ins.op_str, 16)
            except Exception:
                tgt = 0
            tail_calls.append((ins, tgt))

    # Detect ctor kind
    has_test_null = False
    test_idx = None
    for k, ins in enumerate(tail):
        if ins.mnemonic == 'test' and len(ins.op_str.split(',')) == 2:
            r1, r2 = [x.strip() for x in ins.op_str.split(',')]
            if r1 == r2 and k + 1 < len(tail) and tail[k + 1].mnemonic == 'je':
                has_test_null = True
                test_idx = k
                break

    ctor_kind = 'zero'
    ctor_writes = []  # list of (size_bytes, offset, imm_val)
    ctor_has_memset = False
    ctor_is_ext = False

    if not has_test_null:
        if len(tail_calls) == 1 and tail_calls[0][1] == MEMSET_ADDR:
            ctor_kind = 'memset_range'
        elif len(tail_calls) == 0:
            ctor_kind = 'noop'
        else:
            ctor_kind = 'other'
    else:
        # Inspect body between je target and loop backedge
        je_tgt = int(tail[test_idx + 1].op_str, 16)
        body = [ins for ins in tail[test_idx + 2:] if ins.address < je_tgt]
        body_calls = [ins for ins in body if ins.mnemonic == 'call']
        if len(body_calls) == 1:
            try:
                ctgt = int(body_calls[0].op_str, 16)
            except Exception:
                ctgt = 0
            if ctgt == MEMSET_ADDR:
                ctor_has_memset = True
                ctor_kind = 'inline_writes'
            else:
                ctor_is_ext = True
                ctor_kind = 'ext_ctor'
        elif len(body_calls) == 0:
            # Check if body writes non-zero immediates or pure zeros
            # Map zeroed registers (xor reg, reg) + hoisted zero reg (from before loop)
            zero_regs = set()
            for ins in insns[:free_idx]:
                if ins.mnemonic == 'xor':
                    ps = [x.strip() for x in ins.op_str.split(',')]
                    if len(ps) == 2 and ps[0] == ps[1] and ps[0] in ('ebp', 'r12d', 'r13d', 'r14d', 'r15d', 'ebx', 'esi', 'edi'):
                        zero_regs.add(ps[0])
                        r64 = {'ebp': 'rbp', 'ebx': 'rbx', 'esi': 'rsi', 'edi': 'rdi'}.get(ps[0], ps[0][:-1])
                        r16 = {'ebp': 'bp', 'ebx': 'bx', 'esi': 'si', 'edi': 'di'}.get(ps[0], r64 + 'w')
                        r8 = {'ebp': 'bpl', 'ebx': 'bl', 'esi': 'sil', 'edi': 'dil'}.get(ps[0], r64 + 'b')
                        zero_regs.update((r64, r16, r8))
            for ins in body:
                if ins.mnemonic in ('xor', 'xorps', 'pxor'):
                    ps = [x.strip() for x in ins.op_str.split(',')]
                    if len(ps) == 2 and ps[0] == ps[1]:
                        r = ps[0]
                        zero_regs.add(r)
                        m64 = {'eax': 'rax', 'ecx': 'rcx', 'edx': 'rdx', 'ebx': 'rbx', 'ebp': 'rbp', 'esi': 'rsi', 'edi': 'rdi',
                               'r8d': 'r8', 'r9d': 'r9', 'r10d': 'r10', 'r11d': 'r11'}.get(r)
                        if m64: zero_regs.add(m64)
                        m8 = {'eax': 'al', 'ecx': 'cl', 'edx': 'dl', 'ebx': 'bl'}.get(r)
                        if m8: zero_regs.add(m8)
                        m16 = {'eax': 'ax', 'ecx': 'cx', 'edx': 'dx', 'ebx': 'bx'}.get(r)
                        if m16: zero_regs.add(m16)
            # Parse stores to [base_reg + off]
            base_reg = tail[test_idx].op_str.split(',')[0].strip()
            all_zero = True
            for ins in body:
                if ins.mnemonic in ('mov', 'movups', 'movaps', 'movdqu', 'movss', 'movsd', 'movq') and '[' in ins.op_str:
                    lhs, rhs = [x.strip() for x in ins.op_str.split(',', 1)]
                    if not lhs.endswith(']'):
                        continue
                    # Extract size and offset
                    sz_b = 4
                    if lhs.startswith('byte ptr'): sz_b = 1
                    elif lhs.startswith('word ptr'): sz_b = 2
                    elif lhs.startswith('dword ptr'): sz_b = 4
                    elif lhs.startswith('qword ptr'): sz_b = 8
                    elif lhs.startswith('xmmword ptr'): sz_b = 16
                    m_off = re.search(r'\[' + re.escape(base_reg) + r'(?:\s*\+\s*(0x[0-9a-f]+|\d+))?\]', lhs)
                    if not m_off:
                        ctor_kind = 'other'
                        break
                    off = parse_imm(m_off.group(1)) if m_off.group(1) else 0
                    if rhs in zero_regs:
                        ctor_writes.append((sz_b, off, 0))
                    elif rhs.startswith('0x') or rhs.lstrip('-').isdigit():
                        val = parse_imm(rhs)
                        if val != 0:
                            all_zero = False
                        ctor_writes.append((sz_b, off, val))
                    else:
                        ctor_kind = 'other'
                        break
            if ctor_kind != 'other':
                if all_zero and len(ctor_writes) > 0:
                    # Check if writes cover the whole struct or only partial fields
                    covered = set()
                    for sz_b, off, _ in ctor_writes:
                        for k in range(off, off + sz_b):
                            covered.add(k)
                    if len(covered) == elem_sz:
                        ctor_kind = 'zero'
                    else:
                        ctor_kind = 'inline_writes'
                elif len(ctor_writes) > 0:
                    ctor_kind = 'inline_writes'
        else:
            ctor_kind = 'other'

    if ctor_has_memset:
        # Also parse any trailing overrides after memset inside body!
        je_tgt = int(tail[test_idx + 1].op_str, 16)
        body = [ins for ins in tail[test_idx + 2:] if ins.address < je_tgt]
        # Note: if body has writes after call memset, parse them if they use base_reg
        after_ms = False
        base_reg = tail[test_idx].op_str.split(',')[0].strip()
        for ins in body:
            if ins.mnemonic == 'call':
                after_ms = True
                continue
            if not after_ms:
                continue
            if ins.mnemonic == 'mov' and '[' in ins.op_str:
                lhs, rhs = [x.strip() for x in ins.op_str.split(',', 1)]
                sz_b = 4
                if lhs.startswith('byte ptr'): sz_b = 1
                elif lhs.startswith('word ptr'): sz_b = 2
                elif lhs.startswith('dword ptr'): sz_b = 4
                elif lhs.startswith('qword ptr'): sz_b = 8
                m_off = re.search(r'\[' + re.escape(base_reg) + r'(?:\s*\+\s*(0x[0-9a-f]+|\d+))?\]', lhs)
                if m_off and (rhs.startswith('0x') or rhs.lstrip('-').isdigit()):
                    off = parse_imm(m_off.group(1)) if m_off.group(1) else 0
                    ctor_writes.append((sz_b, off, parse_imm(rhs)))
                else:
                    ctor_kind = 'other'
                    break
        if ctor_kind != 'other' and len(ctor_writes) == 0:
            ctor_kind = 'zero'

    return {
        'addr': addr,
        'elem_sz': elem_sz,
        'tag': tag,
        'alloc_line': alloc_line,
        'free_line': free_line,
        'has_dtor': has_dtor,
        'copy_has_call': copy_has_call,
        'copy_uses_movsd': copy_uses_movsd,
        'copy_uses_movss': copy_uses_movss,
        'ctor_kind': ctor_kind,
        'ctor_has_memset': ctor_has_memset,
        'ctor_writes': tuple(ctor_writes),
    }


def gen_elem_variants(info, uid):
    """Return list of (struct_def, type_name, ctor_mode) candidates to compile and test."""
    sz = info['elem_sz']
    kind = info['ctor_kind']
    out = []

    if kind == 'ext_ctor':
        # Try u64 / u32 / u8 array backing
        if sz % 8 == 0:
            n = sz // 8
            s = f"struct T_{uid}_q {{ unsigned long long a[{n}]; T_{uid}_q(); }};"
            out.append((s, f"T_{uid}_q", 0))
        if sz % 4 == 0:
            n = sz // 4
            s = f"struct T_{uid}_d {{ unsigned int a[{n}]; T_{uid}_d(); }};"
            out.append((s, f"T_{uid}_d", 0))
        s = f"struct T_{uid}_b {{ unsigned char a[{sz}]; T_{uid}_b(); }};"
        out.append((s, f"T_{uid}_b", 0))
        return out

    if kind == 'memset_range':
        if sz == 1: out.append(("", "unsigned char", 1))
        elif sz == 2: out.append(("", "unsigned short", 1))
        elif sz == 4: out.append(("", "unsigned int", 1))
        elif sz == 8: out.append(("", "unsigned long long", 1))
        if sz % 8 == 0:
            out.append((f"struct T_{uid}_q {{ unsigned long long a[{sz//8}]; }};", f"T_{uid}_q", 1))
        if sz % 4 == 0:
            out.append((f"struct T_{uid}_d {{ unsigned int a[{sz//4}]; }};", f"T_{uid}_d", 1))
        out.append((f"struct T_{uid}_b {{ unsigned char a[{sz}]; }};", f"T_{uid}_b", 1))
        return out

    if kind == 'noop':
        if sz % 8 == 0:
            out.append((f"struct T_{uid}_q {{ unsigned long long a[{sz//8}]; }};", f"T_{uid}_q", 2))
        if sz % 4 == 0:
            out.append((f"struct T_{uid}_d {{ unsigned int a[{sz//4}]; }};", f"T_{uid}_d", 2))
        out.append((f"struct T_{uid}_b {{ unsigned char a[{sz}]; }};", f"T_{uid}_b", 2))
        return out

    if kind == 'zero':
        if sz == 1:
            out.append(("", "unsigned char", 0))
        elif sz == 2:
            out.append(("", "unsigned short", 0))
        elif sz == 4:
            if info['copy_uses_movss']:
                out.append(("", "float", 0))
                out.append((f"struct T_{uid}_f {{ float v = 0.0f; }};", f"T_{uid}_f", 0))
            out.append(("", "unsigned int", 0))
            out.append((f"struct T_{uid}_d {{ unsigned int v = 0; }};", f"T_{uid}_d", 0))
        elif sz == 8:
            if info['copy_uses_movsd']:
                out.append((f"struct T_{uid}_dbl {{ double v = 0.0; }};", f"T_{uid}_dbl", 0))
                out.append((f"struct T_{uid}_ff {{ float a; float b; T_{uid}_ff() : a(0.0f), b(0.0f) {{}} }};", f"T_{uid}_ff", 0))
                out.append((f"struct T_{uid}_ff2 {{ float a = 0.0f; float b = 0.0f; }};", f"T_{uid}_ff2", 0))
                out.append(("", "double", 0))
            out.append(("", "unsigned long long", 0))
            out.append((f"struct T_{uid}_q0 {{ unsigned long long v = 0; }};", f"T_{uid}_q0", 0))
        else:
            # General struct sizes: try u64, u32, u16, u8 arrays (with & without double/float tail)
            if sz % 8 == 0:
                out.append((f"struct T_{uid}_q {{ unsigned long long a[{sz//8}]; }};", f"T_{uid}_q", 0))
                if info['copy_uses_movsd'] and sz == 24:
                    out.append((f"struct T_{uid}_qd {{ unsigned long long a; unsigned long long b; double c; }};", f"T_{uid}_qd", 0))
            if sz % 4 == 0:
                out.append((f"struct T_{uid}_d {{ unsigned int a[{sz//4}]; }};", f"T_{uid}_d", 0))
                if info['copy_uses_movss']:
                    out.append((f"struct T_{uid}_f {{ float a[{sz//4}]; }};", f"T_{uid}_f", 0))
            if sz % 2 == 0:
                out.append((f"struct T_{uid}_w {{ unsigned short a[{sz//2}]; }};", f"T_{uid}_w", 0))
            out.append((f"struct T_{uid}_b {{ unsigned char a[{sz}]; }};", f"T_{uid}_b", 0))
        return out

    if kind == 'inline_writes':
        # Synthesize struct of exact size `sz` with constructor doing exact writes
        writes = info['ctor_writes']
        body_lines = []
        if info['ctor_has_memset']:
            body_lines.append(f"memset(this, 0, {sz});")
        for sz_b, off, val in writes:
            if sz_b == 1:
                body_lines.append(f"*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + {off}) = {val & 0xff}u;")
            elif sz_b == 2:
                body_lines.append(f"*reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + {off}) = {val & 0xffff}u;")
            elif sz_b == 4:
                body_lines.append(f"*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + {off}) = {val & 0xffffffff}u;")
            elif sz_b == 8:
                body_lines.append(f"*reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(this) + {off}) = {val & 0xffffffffffffffff}ull;")
        cbody = " ".join(body_lines)
        if sz == 4 and len(writes) == 1 and writes[0][1] == 0:
            v = decode_signed32(writes[0][2])
            out.append((f"struct T_{uid}_s4 {{ int v; T_{uid}_s4() : v({v}) {{}} }};", f"T_{uid}_s4", 0))
        if sz == 8 and len(writes) == 1 and writes[0][1] == 0:
            out.append((f"struct T_{uid}_s8 {{ unsigned long long v; T_{uid}_s8() : v({writes[0][2] & 0xffffffffffffffff}ull) {{}} }};", f"T_{uid}_s8", 0))
        if sz % 8 == 0:
            out.append((f"struct T_{uid}_iq {{ unsigned long long a[{sz//8}]; T_{uid}_iq() {{ {cbody} }} }};", f"T_{uid}_iq", 0))
        if sz % 4 == 0:
            out.append((f"struct T_{uid}_id {{ unsigned int a[{sz//4}]; T_{uid}_id() {{ {cbody} }} }};", f"T_{uid}_id", 0))
        out.append((f"struct T_{uid}_ib {{ unsigned char a[{sz}]; T_{uid}_ib() {{ {cbody} }} }};", f"T_{uid}_ib", 0))
        return out

    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--out", default="src/game/sv_resize.cpp")
    args = ap.parse_args()

    pe = pefile.PE(str(m.find_unpacked_exe()), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    b = bytes(ts.get_data())
    base = 0x140000000 + ts.VirtualAddress
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with open(ROOT / "config" / "functions.csv", "r", encoding="utf-8") as f:
        rows = list(csv.DictReader(f))
    matched_intervals = sorted(
        (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
        for r in rows if r.get("status") == "matched"
    )

    cands = find_candidates(b, base, matched_intervals, md)
    print(f"Found {len(cands)} unmatched SmallVec::resize candidates ({sum(v[1] for v in cands.values()):,} bytes)")

    decoded = {}
    by_sig = defaultdict(list)
    for addr, (fs, end, off3f) in sorted(cands.items()):
        info = decode_candidate(addr, b[fs:fs + end], md)
        if not info or info['ctor_kind'] == 'other' or info['copy_has_call']:
            continue
        sig = (
            info['elem_sz'], info['tag'], info['alloc_line'], info['free_line'],
            info['has_dtor'], info['copy_uses_movsd'], info['copy_uses_movss'],
            info['ctor_kind'], info['ctor_has_memset'], info['ctor_writes']
        )
        decoded[addr] = (fs, end, info, sig)
        by_sig[sig].append(addr)

    print(f"Decoded {len(decoded)} clean candidates into {len(by_sig)} unique template signatures")

    # Compile all unique signature variants in one TU!
    cl1428, env1428 = msvc_env.get_msvc_env("14.28")
    parts = [BASE_HDR]
    sig_to_tags = {}
    uid = 0
    for sig, addrs in by_sig.items():
        info = decoded[addrs[0]][2]
        vars_list = gen_elem_variants(info, uid)
        sig_to_tags[sig] = []
        for vi, (sdef, tname, cmode) in enumerate(vars_list):
            if sdef:
                parts.append(sdef)
            tag_sym = f"probe_{uid}_{vi}"
            dtor_s = "true" if info['has_dtor'] else "false"
            # Wrap in a unique noinline/exported-style function or force instantiation via SmallVecResize::resize
            # Use a distinct dummy wrapper struct or tag to locate exact symbol!
            parts.append(
                f"struct PT_{uid}_{vi} {{}};\n"
                f"void {tag_sym}(SmallVecResize<{tname}, {info['tag']}u, {info['alloc_line']}, {info['free_line']}, {cmode}, {dtor_s}, PT_{uid}_{vi}>& v, unsigned long long n) {{ v.resize(n); }}"
            )
            sig_to_tags[sig].append((uid, vi, sdef, tname, cmode, dtor_s, info))
        uid += 1
    parts.append("} // namespace wow\n")

    src_text = "\n".join(parts)
    with tempfile.TemporaryDirectory() as td:
        cpp = pathlib.Path(td) / "probe.cpp"
        obj = pathlib.Path(td) / "probe.obj"
        cpp.write_text(src_text, encoding="utf-8")
        r = subprocess.run(
            [cl1428, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
            env=env1428, capture_output=True, text=True
        )
        if r.returncode != 0:
            print("COMPILE ERROR:")
            print(r.stdout[:2000])
            print(r.stderr[:2000])
            return
        comp = sw.extract_funcs(obj)

    # Index compiled ?resize@ symbols by (tname_frag, tag, alloc_line, free_line, cmode, dtor)
    resize_syms = [(k, v) for k, v in comp.items() if k.startswith("?resize@?$SmallVecResize@")]
    print(f"Compiled {len(resize_syms)} unique resize instantiations")

    # Match every candidate against ALL compiled resize_syms of matching length!
    by_len = defaultdict(list)
    for k, (cb, rels) in resize_syms:
        by_len[len(cb)].append((k, cb, rels))

    # Also build map from sym -> (sdef, tname, tag, alloc_line, free_line, cmode, dtor_s)
    # Actually match any decoded candidate (or even undecoded candidate!) against by_len!
    matches = []  # (addr, length, sym_name)
    for addr, (fs, end, off3f) in sorted(cands.items()):
        orig = b[fs:fs + end]
        for k, cb, rels in by_len.get(end, ()):
            if sw.is_exact(cb, rels, orig):
                matches.append((addr, end, k))
                break

    total_b = sum(sz for _, sz, _ in matches)
    print(f"\nEXACT 100.0% MATCHES: {len(matches)} functions, {total_b:,} bytes!")

    # Show top misses for debugging
    matched_addrs = {a for a, _, _ in matches}
    misses = [(a, end, decoded[a][2] if a in decoded else None) for a, (fs, end, _) in cands.items() if a not in matched_addrs]
    print(f"Remaining unmatched in cands: {len(misses)} ({sum(x[1] for x in misses):,} bytes)")
    for a, end, info in sorted(misses, key=lambda x: -x[1])[:15]:
        if info:
            print(f"  MISS 0x{a:x} len={end} sz={info['elem_sz']} kind={info['ctor_kind']} dtor={info['has_dtor']} movsd={info['copy_uses_movsd']} writes={len(info['ctor_writes'])}")
        else:
            print(f"  MISS 0x{a:x} len={end} (undecoded)")

    if not args.apply or not matches:
        return

    # Emit clean C++ file with exact winning instantiations, then strictly re-verify from disk!
    tag_map = {}
    for sig, lst in sig_to_tags.items():
        for u, vi, sdef, tname, cmode, dtor_s, info in lst:
            tag_map[f"PT_{u}_{vi}"] = (sdef, tname, cmode, dtor_s, info)

    sym_to_info = {}
    for _, _, rsym in matches:
        if rsym in sym_to_info:
            continue
        m_pt = re.search(r'UPT_(\d+)_(\d+)@', rsym)
        if not m_pt:
            raise RuntimeError(f"Could not parse ProbeTag from {rsym}")
        pt_key = f"PT_{m_pt.group(1)}_{m_pt.group(2)}"
        sym_to_info[rsym] = (pt_key, *tag_map[pt_key])

    out_lines = [
        "// Auto-generated 100.0% exact SmallVec<T>::resize matches (MSVC 14.28.29910)",
        BASE_HDR,
    ]
    seen_tname = set()
    seen_pt = set()
    for rsym in sorted(sym_to_info):
        pt_key, sdef, tname, cmode, dtor_s, info = sym_to_info[rsym]
        if sdef and tname not in seen_tname:
            seen_tname.add(tname)
            out_lines.append(sdef)
        if pt_key not in seen_pt:
            seen_pt.add(pt_key)
            out_lines.append(f"struct {pt_key} {{}};")
    for addr, length, rsym in sorted(matches):
        pt_key, sdef, tname, cmode, dtor_s, info = sym_to_info[rsym]
        out_lines.append(
            f"// 0x{addr:x} ({length}B)\n"
            f"void sv_resize_140_{addr:x}(SmallVecResize<{tname}, {info['tag']}u, {info['alloc_line']}, {info['free_line']}, {cmode}, {dtor_s}, {pt_key}>& v, unsigned long long n) {{ v.resize(n); }}"
        )
    out_lines.append("} // namespace wow\n")

    out_path = ROOT / args.out
    out_path.write_text("\n".join(out_lines), encoding="utf-8")
    print(f"Wrote {out_path}")

    # Strict re-verification from disk!
    with tempfile.TemporaryDirectory() as td:
        obj = pathlib.Path(td) / "verify.obj"
        subprocess.run(
            [cl1428, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_path)],
            env=env1428, check=True, stdout=subprocess.DEVNULL
        )
        vcomp = sw.extract_funcs(obj)
    verified = []
    for addr, length, rsym in sorted(matches):
        if rsym not in vcomp:
            print(f"VERIFY MISSING: 0x{addr:x} {rsym}")
            continue
        cb, rels = vcomp[rsym]
        orig = b[addr - base:addr - base + length]
        if len(cb) == length and sw.is_exact(cb, rels, orig):
            verified.append((addr, length, rsym))
        else:
            print(f"VERIFY FAILED: 0x{addr:x} {rsym}")
    print(f"STRICT DISK VERIFY: {len(verified)}/{len(matches)} exact ({sum(x[1] for x in verified):,} bytes)")
    if len(verified) != len(matches):
        raise RuntimeError("Disk verify mismatch!")

    # Update config/functions.csv cleanly (removing overlapping unmatched crooked rows)
    new_intervals = [(a, a + l) for a, l, _ in verified]
    def overlaps_new(a, l):
        e = a + l
        for na, ne in new_intervals:
            if a < ne and na < e:
                return True
        return False

    fieldnames = list(rows[0].keys())
    kept = []
    removed = 0
    for r in rows:
        a = int(r["address"], 16)
        l = int(r["size"])
        if r.get("status") != "matched" and overlaps_new(a, l):
            removed += 1
            continue
        kept.append(r)

    rel_src = args.out.replace("\\", "/")
    for addr, length, rsym in verified:
        kept.append({
            "address": f"0x{addr:016X}",
            "rva": f"0x{addr - 0x140000000:08X}",
            "size": str(length),
            "name": f"sub_{addr:X}",
            "status": "matched",
            "unit": rel_src,
            "unwind_rva": "",
        })
    kept.sort(key=lambda r: int(r["address"], 16))
    with open(ROOT / "config" / "functions.csv", "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept)
    print(f"Updated config/functions.csv: +{len(verified)} matched, -{removed} overlapping unmatched rows")


if __name__ == "__main__":
    main()
