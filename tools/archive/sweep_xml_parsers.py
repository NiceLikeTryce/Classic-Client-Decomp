"""
Generalized XML attribute parser sweeper (0x14098xxxx family calling xml_get_attr 0x1409825d0).
Strictly 100.0% byte-verified on MSVC 14.28.29910.
"""
import argparse, bisect, csv, pathlib, re, struct, subprocess, sys, tempfile
import capstone, pefile

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m
import msvc_env
import sweep_sv_op_assign_mc as sw

XML_GET_ATTR = 0x1409825d0
XML_TO_FLOAT = 0x14020d730
XML_SET_STR  = 0x140987520
XML_TO_BOOL  = 0x140981bc0
XML_STRTOL   = 0x140528928

HDR = r"""
namespace wow {
extern const char g_attr[];
extern const char g_sym[];
const char* xml_get_attr(void* xml, const char* name);
float xml_to_float(const char* s);
void xml_set_str(void* self, const void* ctx, void* dst, const char* s);
bool xml_to_bool(const char* s);
int xml_strtol(const char* s, char** endp, int base);
void xml_base_parse(void* self, const void* ctx);
void xml_tail2(void* self, const void* ctx);
void xml_tail3(void* self, const void* sym, const void* ctx);
int xml_parse_enum(const char* s);
int xml_parse_enum_out(const char* s, void* out);

static __forceinline int xml_atoi_auto(const char* s) {
    int base = (s[0] == '0' && ((s[1] == 'x') || (s[1] == 'X'))) ? 16 : 10;
    return xml_strtol(s, nullptr, base);
}
"""


def parse_imm(s):
    s = s.strip()
    if s.startswith("-0x"): return -int(s[3:], 16)
    if s.startswith("0x"): return int(s[2:], 16)
    return int(s)


def call_tgt(ins):
    if ins.mnemonic not in ("call", "jmp"): return None
    try: return int(ins.op_str, 16)
    except Exception: return None


def parse_off(op, reg):
    m_o = re.search(r'\[' + re.escape(reg) + r'(?:\s*\+\s*(0x[0-9a-f]+|\d+))?\]', op)
    if not m_o: return None
    return parse_imm(m_o.group(1)) if m_o.group(1) else 0


def decode_xml_func(addr, code, md):
    insns = list(md.disasm(code, addr))
    if len(insns) < 10:
        return None
    # Require standard 2-arg (self, ctx) prologue with sub rsp, 0x20 (or 0x28/0x30) and saving rbx/rdi/rsi
    sub_i = next((i for i, ins in enumerate(insns[:6]) if ins.mnemonic == "sub" and ins.op_str.startswith("rsp,")), None)
    if sub_i is None:
        return None

    # Find all xml_get_attr calls
    attr_calls = [i for i, ins in enumerate(insns) if ins.mnemonic == "call" and call_tgt(ins) == XML_GET_ATTR]
    if not attr_calls:
        return None

    # Determine self_reg and ctx_reg (which regs received rcx and rdx before first attr call!)
    self_reg = None
    ctx_reg = None
    for ins in insns[sub_i + 1 : attr_calls[0]]:
        if ins.mnemonic == "mov" and ins.op_str.endswith(", rcx"):
            r = ins.op_str.split(",")[0].strip()
            if r in ("rbx", "rdi", "rsi", "rbp", "r12", "r13", "r14", "r15"):
                self_reg = r
        elif ins.mnemonic == "mov" and ins.op_str.endswith(", rdx"):
            r = ins.op_str.split(",")[0].strip()
            if r in ("rbx", "rdi", "rsi", "rbp", "r12", "r13", "r14", "r15"):
                ctx_reg = r
    if not self_reg:
        return None

    # Verify xml pointer loaded from [rcx/self_reg + 0x78]
    xml_off = None
    for ins in insns[sub_i + 1 : attr_calls[0]]:
        if ins.mnemonic == "mov" and ins.op_str.startswith("rcx, qword ptr ["):
            o = parse_off(ins.op_str, "rcx")
            if o is None: o = parse_off(ins.op_str, self_reg)
            if o is not None:
                xml_off = o
                break
    if xml_off is None:
        return None

    # Decode header ops before first attr call (ignore mov reg, rcx/rdx and lea rdx, [rip+..] and mov rcx, [rcx+xml_off])
    hdr_ops = []
    cur_off = None
    for ins in insns[sub_i + 1 : attr_calls[0]]:
        if ins.mnemonic == "lea" and ins.op_str.startswith("rax, ["):
            o = parse_off(ins.op_str, "rcx")
            if o is None: o = parse_off(ins.op_str, self_reg)
            if o is not None:
                cur_off = o
        elif ins.mnemonic == "mov" and ins.op_str.startswith("qword ptr [") and ins.op_str.endswith(", rax"):
            if cur_off is not None:
                co = parse_off(ins.op_str, "rdx")
                if co is None and ctx_reg: co = parse_off(ins.op_str, ctx_reg)
                if co == 8:
                    hdr_ops.append(("set_ctx_cur", cur_off))
                    cur_off = None
        elif ins.mnemonic == "mov" and ins.op_str.startswith("dword ptr ["):
            o = parse_off(ins.op_str, "rcx")
            if o is None: o = parse_off(ins.op_str, self_reg)
            rhs = ins.op_str.split(",")[1].strip()
            if o is not None and (rhs.startswith("0x") or rhs.lstrip("-").isdigit()):
                hdr_ops.append(("set_u32", o, parse_imm(rhs)))
        elif ins.mnemonic == "or" and ins.op_str.startswith("dword ptr ["):
            o = parse_off(ins.op_str, "rcx")
            if o is None: o = parse_off(ins.op_str, self_reg)
            rhs = ins.op_str.split(",")[1].strip()
            if o is not None and (rhs.startswith("0x") or rhs.lstrip("-").isdigit()):
                hdr_ops.append(("or_u32", o, parse_imm(rhs)))
        elif ins.mnemonic == "and" and ins.op_str.startswith("dword ptr ["):
            o = parse_off(ins.op_str, "rcx")
            if o is None: o = parse_off(ins.op_str, self_reg)
            rhs = ins.op_str.split(",")[1].strip()
            if o is not None and (rhs.startswith("0x") or rhs.lstrip("-").isdigit()):
                hdr_ops.append(("and_u32", o, parse_imm(rhs)))
        elif ins.mnemonic in ("mov", "lea"):
            continue
        else:
            return None

    # Decode each attribute chunk: from attr_calls[k] + 1 up to the instruction that starts the next attr_calls[k+1] (or epilogue)
    attr_ops = []
    epi_start = None
    prev_after_je = None
    for k, ac_i in enumerate(attr_calls):
        # Check for any unconditional `mov/or dword ptr [self+off], imm` between prev_after_je and ac_i!
        pre_writes = []
        if prev_after_je is not None:
            for ins in insns[prev_after_je : ac_i]:
                if ins.mnemonic == "mov" and ins.op_str.startswith("dword ptr ["):
                    o = parse_off(ins.op_str, self_reg)
                    rhs = ins.op_str.split(",")[1].strip()
                    if o is not None and (rhs.startswith("0x") or rhs.lstrip("-").isdigit()):
                        pre_writes.append(("set_u32", o, parse_imm(rhs)))
                elif ins.mnemonic == "or" and ins.op_str.startswith("dword ptr ["):
                    o = parse_off(ins.op_str, self_reg)
                    rhs = ins.op_str.split(",")[1].strip()
                    if o is not None and (rhs.startswith("0x") or rhs.lstrip("-").isdigit()):
                        pre_writes.append(("or_u32", o, parse_imm(rhs)))

        # Find `test rax, rax; je <target>` within 1..3 insns after call xml_get_attr (allows `mov rdi, rax` or `mov esi, 0x10`)
        test_i = None
        for probe_i in range(ac_i + 1, min(ac_i + 4, len(insns) - 1)):
            if insns[probe_i].mnemonic == "test" and insns[probe_i].op_str == "rax, rax" and insns[probe_i + 1].mnemonic == "je":
                test_i = probe_i
                break
        if test_i is None:
            return None
        je_tgt = int(insns[test_i + 1].op_str, 16)
        # Collect body instructions before je_tgt
        body = []
        after_je_idx = None
        for j in range(test_i + 2, len(insns)):
            if insns[j].address >= je_tgt:
                after_je_idx = j
                break
            body.append(insns[j])
        if after_je_idx is None or not body:
            return None
        prev_after_je = after_je_idx
        if k == len(attr_calls) - 1:
            epi_start = after_je_idx

        # Check optional `cmp byte ptr [rax], 0; je je_tgt`
        nonempty = False
        bstart = 0
        if len(body) >= 2 and body[0].mnemonic == "cmp" and body[0].op_str == "byte ptr [rax], 0" and body[1].mnemonic == "je":
            if int(body[1].op_str, 16) == je_tgt:
                nonempty = True
                bstart = 2
        b_ins = body[bstart:]
        b_calls = [(idx, call_tgt(ins)) for idx, ins in enumerate(b_ins) if ins.mnemonic == "call"]
        if len(b_calls) == 2 and b_calls[0][1] == XML_TO_FLOAT and b_calls[1][1] == XML_TO_FLOAT:
            # Macro max(0.0f, xml_to_float(s)) or min(C, xml_to_float(s))!
            c0_idx = b_calls[0][0]
            c1_idx = b_calls[1][0]
            flag_or = None
            for ins in b_ins[:c0_idx]:
                if ins.mnemonic == "or" and ins.op_str.startswith("dword ptr ["):
                    fo = parse_off(ins.op_str, self_reg)
                    rhs = ins.op_str.split(",")[1].strip()
                    if fo is not None and (rhs.startswith("0x") or rhs.lstrip("-").isdigit()):
                        flag_or = (fo, parse_imm(rhs))
            mid = b_ins[c0_idx + 1 : c1_idx]
            post = b_ins[c1_idx + 1 :]
            if any(i.mnemonic == "xorps" for i in mid) and any(i.mnemonic == "jbe" for i in mid):
                st = next((i for i in post if i.mnemonic == "movss"), None)
                vo = parse_off(st.op_str, self_reg) if st else None
                if vo is not None:
                    attr_ops.append(("float_max0", nonempty, flag_or, vo, pre_writes))
                    continue
            return None

        if len(b_calls) != 1:
            return None
        c_idx, c_tgt = b_calls[0]

        # Optional `or dword ptr [self_reg + flag_off], flag_mask` before OR after call
        flag_or = None
        flag_after = False
        for ins in b_ins[:c_idx]:
            if ins.mnemonic == "or" and ins.op_str.startswith("dword ptr ["):
                fo = parse_off(ins.op_str, self_reg)
                rhs = ins.op_str.split(",")[1].strip()
                if fo is not None and (rhs.startswith("0x") or rhs.lstrip("-").isdigit()):
                    flag_or = (fo, parse_imm(rhs))
        if flag_or is None and c_tgt != XML_TO_BOOL:
            for ins in b_ins[c_idx + 1 :]:
                if ins.mnemonic == "or" and ins.op_str.startswith("dword ptr ["):
                    fo = parse_off(ins.op_str, self_reg)
                    rhs = ins.op_str.split(",")[1].strip()
                    if fo is not None and (rhs.startswith("0x") or rhs.lstrip("-").isdigit()):
                        flag_or = (fo, parse_imm(rhs))
                        flag_after = True

        if c_tgt == XML_TO_FLOAT:
            post = [i for i in b_ins[c_idx + 1 :] if not (flag_after and i.mnemonic == "or")]
            if len(post) == 1 and post[0].mnemonic == "movss" and post[0].op_str.endswith(", xmm0"):
                vo = parse_off(post[0].op_str, self_reg)
                if vo is not None:
                    attr_ops.append(("float", nonempty, flag_or, vo, pre_writes, flag_after))
                    continue
            return None

        elif c_tgt == XML_SET_STR:
            if len(b_ins[c_idx + 1 :]) != 0:
                return None
            so = None
            for ins in b_ins[:c_idx]:
                if ins.mnemonic == "lea" and ins.op_str.startswith("r8, ["):
                    so = parse_off(ins.op_str, self_reg)
            if so is not None and ctx_reg:
                attr_ops.append(("str", nonempty, flag_or, so, pre_writes))
                continue
            return None

        elif c_tgt == XML_TO_BOOL:
            post = b_ins[c_idx + 1 :]
            if any(i.mnemonic == "and" for i in post) and any(i.mnemonic == "or" for i in post):
                and_ins = next(i for i in post if i.mnemonic == "and")
                or_ins = next(i for i in post if i.mnemonic == "or")
                ao = parse_off(and_ins.op_str, self_reg)
                oo = parse_off(or_ins.op_str, self_reg)
                if ao is not None and ao == oo:
                    amask = parse_imm(and_ins.op_str.split(",")[1]) & 0xFFFFFFFF
                    sh_ins = next((i for i in post if i.mnemonic == "shl"), None)
                    shift = parse_imm(sh_ins.op_str.split(",")[1]) if sh_ins else 0
                    if ((~amask) & 0xFFFFFFFF) == (1 << shift):
                        attr_ops.append(("bool_bf", nonempty, flag_or, ao, shift, pre_writes))
                        continue
            if len(post) == 1 and post[0].mnemonic == "mov" and post[0].op_str.startswith("byte ptr [") and post[0].op_str.endswith(", al"):
                bo = parse_off(post[0].op_str, self_reg)
                if bo is not None:
                    attr_ops.append(("bool_u8", nonempty, flag_or, bo, pre_writes))
                    continue
            return None

        elif c_tgt == XML_STRTOL:
            post = [i for i in b_ins[c_idx + 1 :] if not (flag_after and i.mnemonic == "or")]
            has_base_chk = any(i.mnemonic == "sub" and i.op_str.endswith(", 0x58") for i in b_ins[:c_idx])
            if not has_base_chk:
                return None
            if len(post) == 1 and post[0].mnemonic == "mov" and post[0].op_str.startswith("dword ptr [") and post[0].op_str.endswith(", eax"):
                vo = parse_off(post[0].op_str, self_reg)
                if vo is not None:
                    attr_ops.append(("int_u32", nonempty, flag_or, vo, None, pre_writes, flag_after))
                    continue
            if len(post) >= 7 and post[0].mnemonic == "cmp" and post[0].op_str.startswith("eax,") and post[-1].mnemonic == "mov" and post[-1].op_str.endswith(", eax"):
                hi = parse_imm(post[0].op_str.split(",")[1])
                lo_ins = next((i for i in post if i.mnemonic == "mov" and i.op_str.startswith("ecx,")), None)
                vo = parse_off(post[-1].op_str, self_reg)
                if lo_ins and vo is not None:
                    lo = parse_imm(lo_ins.op_str.split(",")[1])
                    if lo >= 0x80000000: lo -= 0x100000000
                    attr_ops.append(("int_u32", nonempty, flag_or, vo, (lo, hi), pre_writes, flag_after))
                    continue
            return None

        else:
            # Generic bool/int enum_out(s, self + out_off): if (fn(s, self+off)) flags |= mask;
            post = b_ins[c_idx + 1 :]
            out_off = None
            for ins in b_ins[:c_idx]:
                if ins.mnemonic == "lea" and ins.op_str.startswith("rdx, ["):
                    out_off = parse_off(ins.op_str, self_reg)
            if out_off is not None and len(post) >= 3 and post[0].mnemonic == "test" and post[1].mnemonic == "je":
                or_ins = next((i for i in post[2:] if i.mnemonic == "or" and i.op_str.startswith("dword ptr [")), None)
                if or_ins:
                    fo = parse_off(or_ins.op_str, self_reg)
                    rhs = or_ins.op_str.split(",")[1].strip()
                    if fo is not None and (rhs.startswith("0x") or rhs.lstrip("-").isdigit()):
                        attr_ops.append(("enum_out", nonempty, (fo, parse_imm(rhs)), out_off, pre_writes))
                        continue
            return None

    # Decode epilogue starting at epi_start!
    epi = insns[epi_start:]
    epi_ops = []
    returns_true = False
    for ins in epi:
        if ins.mnemonic == "mov" and ins.op_str == "al, 1":
            returns_true = True
        elif ins.mnemonic == "mov" and ins.op_str.startswith("dword ptr ["):
            o = parse_off(ins.op_str, self_reg)
            rhs = ins.op_str.split(",")[1].strip()
            if o == 0x70 and rhs == "eax":
                epi_ops.append(("set_rel70",))
            elif o is not None and (rhs.startswith("0x") or rhs.lstrip("-").isdigit()):
                epi_ops.append(("set_u32", o, parse_imm(rhs)))
        elif ins.mnemonic == "or" and ins.op_str.startswith("dword ptr ["):
            o = parse_off(ins.op_str, self_reg)
            rhs = ins.op_str.split(",")[1].strip()
            if o is not None and (rhs.startswith("0x") or rhs.lstrip("-").isdigit()):
                epi_ops.append(("or_u32", o, parse_imm(rhs)))
        elif ins.mnemonic == "call":
            epi_ops.append(("call_base",))
        elif ins.mnemonic == "jmp" and ins.bytes[0] == 0xe9:
            is_tail3 = any(x.mnemonic == "mov" and x.op_str == f"r8, {ctx_reg}" for x in epi)
            epi_ops.append(("tail3" if is_tail3 else "tail2",))
        elif ins.mnemonic == "ret":
            epi_ops.append(("ret_true" if returns_true else "ret",))

    if not epi_ops or epi_ops[-1][0] not in ("tail2", "tail3", "ret", "ret_true"):
        return None
    if not ctx_reg and any(op[0] in ("set_rel70", "call_base", "tail2", "tail3") for op in epi_ops):
        return None

    return (xml_off, hdr_ops, attr_ops, epi_ops)


def emit_xml_func(fn_name, dec, variant=0):
    xml_off, hdr_ops, attr_ops, epi_ops = dec
    is_bool_ret = epi_ops[-1][0] == "ret_true"
    ret_t = "bool" if is_bool_ret else "void"
    lines = [f"{ret_t} {fn_name}(unsigned char* self, unsigned char* ctx) {{"]
    for op in hdr_ops:
        if op[0] == "set_ctx_cur":
            lines.append(f"    *reinterpret_cast<unsigned char**>(ctx + 8) = self + 0x{op[1]:x};")
        elif op[0] == "set_u32":
            lines.append(f"    *reinterpret_cast<unsigned int*>(self + 0x{op[1]:x}) = 0x{op[2] & 0xffffffff:x}u;")
        elif op[0] == "or_u32":
            lines.append(f"    *reinterpret_cast<unsigned int*>(self + 0x{op[1]:x}) |= 0x{op[2] & 0xffffffff:x}u;")
        elif op[0] == "and_u32":
            lines.append(f"    *reinterpret_cast<unsigned int*>(self + 0x{op[1]:x}) &= 0x{op[2] & 0xffffffff:x}u;")

    for op in attr_ops:
        kind = op[0]
        nonempty = op[1]
        flag_or = op[2]
        pre_writes = op[-2] if kind in ("float", "int_u32") else op[-1]
        flag_after = op[-1] if kind in ("float", "int_u32") else False
        for pw in pre_writes:
            if pw[0] == "set_u32":
                lines.append(f"    *reinterpret_cast<unsigned int*>(self + 0x{pw[1]:x}) = 0x{pw[2] & 0xffffffff:x}u;")
            elif pw[0] == "or_u32":
                lines.append(f"    *reinterpret_cast<unsigned int*>(self + 0x{pw[1]:x}) |= 0x{pw[2] & 0xffffffff:x}u;")

        cond = "s && *s" if nonempty else "s"
        lines.append(f"    if (const char* s = xml_get_attr(*reinterpret_cast<void**>(self + 0x{xml_off:x}), g_attr); {cond}) {{")
        if flag_or and not flag_after and kind != "enum_out":
            lines.append(f"        *reinterpret_cast<unsigned int*>(self + 0x{flag_or[0]:x}) |= 0x{flag_or[1] & 0xffffffff:x}u;")
        if kind == "float":
            if flag_after and flag_or:
                lines.append(f"        float __fv = xml_to_float(s);")
                lines.append(f"        *reinterpret_cast<unsigned int*>(self + 0x{flag_or[0]:x}) |= 0x{flag_or[1] & 0xffffffff:x}u;")
                lines.append(f"        *reinterpret_cast<float*>(self + 0x{op[3]:x}) = __fv;")
            else:
                lines.append(f"        *reinterpret_cast<float*>(self + 0x{op[3]:x}) = xml_to_float(s);")
        elif kind == "float_max0":
            lines.append(f"        *reinterpret_cast<float*>(self + 0x{op[3]:x}) = (xml_to_float(s) > 0.0f) ? xml_to_float(s) : 0.0f;")
        elif kind == "str":
            lines.append(f"        xml_set_str(self, ctx, self + 0x{op[3]:x}, s);")
        elif kind == "bool_u8":
            lines.append(f"        *reinterpret_cast<unsigned char*>(self + 0x{op[3]:x}) = xml_to_bool(s);")
        elif kind == "bool_bf":
            ao, shift = op[3], op[4]
            mask = 1 << shift
            if variant == 0:
                lines.append(f"        unsigned int b = static_cast<unsigned int>(xml_to_bool(s));")
                lines.append(f"        unsigned int& bf = *reinterpret_cast<unsigned int*>(self + 0x{ao:x});")
                lines.append(f"        bf = (bf & ~0x{mask:x}u) | (b << {shift});")
            else:
                lines.append(f"        bool b = xml_to_bool(s);")
                lines.append(f"        *reinterpret_cast<unsigned int*>(self + 0x{ao:x}) &= ~0x{mask:x}u;")
                lines.append(f"        *reinterpret_cast<unsigned int*>(self + 0x{ao:x}) |= (static_cast<unsigned int>(b) << {shift});")
        elif kind == "int_u32":
            vo, clamp = op[3], op[4]
            if clamp is None:
                if flag_after and flag_or:
                    lines.append(f"        int __iv = xml_atoi_auto(s);")
                    lines.append(f"        *reinterpret_cast<unsigned int*>(self + 0x{flag_or[0]:x}) |= 0x{flag_or[1] & 0xffffffff:x}u;")
                    lines.append(f"        *reinterpret_cast<int*>(self + 0x{vo:x}) = __iv;")
                else:
                    lines.append(f"        *reinterpret_cast<int*>(self + 0x{vo:x}) = xml_atoi_auto(s);")
            else:
                lo, hi = clamp
                lines.append(f"        int v = xml_atoi_auto(s);")
                lines.append(f"        if (v > {hi}) v = {hi}; else if (v < {lo}) v = {lo};")
                lines.append(f"        *reinterpret_cast<int*>(self + 0x{vo:x}) = v;")
        elif kind == "enum_out":
            lines.append(f"        if (xml_parse_enum_out(s, self + 0x{op[3]:x})) *reinterpret_cast<unsigned int*>(self + 0x{flag_or[0]:x}) |= 0x{flag_or[1] & 0xffffffff:x}u;")
        lines.append("    }")

    for op in epi_ops:
        if op[0] == "set_rel70":
            lines.append("    *reinterpret_cast<unsigned int*>(self + 0x70) = *reinterpret_cast<unsigned int*>(ctx + 8) - static_cast<unsigned int>(reinterpret_cast<unsigned long long>(self));")
        elif op[0] == "set_u32":
            lines.append(f"    *reinterpret_cast<unsigned int*>(self + 0x{op[1]:x}) = 0x{op[2] & 0xffffffff:x}u;")
        elif op[0] == "or_u32":
            lines.append(f"    *reinterpret_cast<unsigned int*>(self + 0x{op[1]:x}) |= 0x{op[2] & 0xffffffff:x}u;")
        elif op[0] == "call_base":
            lines.append("    xml_base_parse(self, ctx);")
        elif op[0] == "tail2":
            lines.append("    xml_tail2(self, ctx);")
        elif op[0] == "tail3":
            lines.append("    xml_tail3(self, g_sym, ctx);")
        elif op[0] == "ret_true":
            lines.append("    return true;")
        elif op[0] == "ret":
            pass
    lines.append("}")
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--out", default="src/game/xml_parsers.cpp")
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
    def in_matched(addr):
        i = bisect.bisect_right(matched_intervals, (addr, 1 << 62)) - 1
        return i >= 0 and matched_intervals[i][0] <= addr < matched_intervals[i][1]

    cands = {}
    for i in range(len(b) - 5):
        if b[i] == 0xE8 and base + i + 5 + struct.unpack_from("<i", b, i + 1)[0] == XML_GET_ATTR:
            if in_matched(base + i): continue
            for s in range(i & ~15, max(-1, i - 0x50), -16):
                if b[s - 1] in (0xCC, 0xC3, 0x90) or (b"\x48\x83\xec" in b[s:s + 20] and b[s] in (0x48, 0x40, 0x4c, 0x41, 0x53, 0x55, 0x56, 0x57)):
                    fs = base + s
                    if not in_matched(fs) and fs not in cands:
                        insns = list(md.disasm(b[s : s + 2500], fs))
                        end = None
                        for k, ins in enumerate(insns):
                            if ins.mnemonic == "ret" and ins.address > base + i:
                                end = ins.address + ins.size - fs; break
                            if ins.mnemonic == "jmp" and ins.bytes[0] == 0xe9 and ins.address > base + i and k >= 2:
                                if any(insns[j].mnemonic == "add" and "rsp," in insns[j].op_str for j in range(max(0, k - 4), k)):
                                    end = ins.address + ins.size - fs; break
                        if end:
                            cands[fs] = (s, end)
                    break

    print(f"Found {len(cands)} unmatched XML parser candidates ({sum(v[1] for v in cands.values()):,}B)")
    decoded = []
    for addr, (s, end) in sorted(cands.items()):
        dec = decode_xml_func(addr, b[s : s + end], md)
        if dec:
            decoded.append((addr, s, end, dec))
    print(f"Decoded {len(decoded)}/{len(cands)} ({sum(x[2] for x in decoded):,}B)")

    cl1428, env1428 = msvc_env.get_msvc_env("14.28")
    parts = [HDR]
    for addr, s, end, dec in decoded:
        parts.append(emit_xml_func(f"xp_v0_{addr:x}", dec, 0))
        parts.append(emit_xml_func(f"xp_v1_{addr:x}", dec, 1))
    parts.append("} // namespace wow\n")

    with tempfile.TemporaryDirectory() as td:
        cpp = pathlib.Path(td) / "probe.cpp"
        obj = pathlib.Path(td) / "probe.obj"
        cpp.write_text("\n".join(parts), encoding="utf-8")
        r = subprocess.run(
            [cl1428, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
            env=env1428, capture_output=True, text=True
        )
        if r.returncode != 0:
            print("COMPILE ERROR:", r.stdout[:2000], r.stderr[:2000])
            return 1
        comp = sw.extract_funcs(obj)

    exact = []
    misses = []
    for addr, s, end, dec in decoded:
        orig = b[s : s + end]
        hit = None
        best_d, best_l = 999999, 0
        for v in (0, 1):
            sym_frag = f"?xp_v{v}_{addr:x}@"
            cb, rels = next(val for k, val in comp.items() if sym_frag in k)
            if len(cb) == end and sw.is_exact(cb, rels, orig):
                hit = v
                break
            d = sum(1 for k in range(min(len(orig), len(cb))) if orig[k] != cb[k] and not any(st <= k < st + 4 for st, _ in rels))
            if d < best_d:
                best_d, best_l = d, len(cb)
        if hit is not None:
            exact.append((addr, end, dec, hit))
        else:
            misses.append((addr, end, best_l, best_d))

    print(f"\nEXACT 100.0% MATCHES: {len(exact)}/{len(decoded)} functions, {sum(x[1] for x in exact):,} BYTES!")
    for addr, end, bl, bd in sorted(misses, key=lambda x: -x[1])[:12]:
        print(f"  MISS 0x{addr:x} len={bl}/{end} diffs={bd}")

    if not args.apply or not exact:
        return 0

    out_lines = [
        "// Auto-generated 100.0% exact XML attribute parsers (MSVC 14.28.29910)",
        HDR,
    ]
    for addr, end, dec, hit in sorted(exact):
        out_lines.append(f"// 0x{addr:x} ({end}B)")
        out_lines.append(emit_xml_func(f"xml_parse_{addr:x}", dec, hit))
    out_lines.append("} // namespace wow\n")

    out_path = ROOT / args.out
    out_path.write_text("\n".join(out_lines), encoding="utf-8")

    with tempfile.TemporaryDirectory() as td:
        obj = pathlib.Path(td) / "verify.obj"
        subprocess.run(
            [cl1428, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_path)],
            env=env1428, check=True, stdout=subprocess.DEVNULL
        )
        vcomp = sw.extract_funcs(obj)

    verified = []
    for addr, end, dec, hit in sorted(exact):
        sym_frag = f"?xml_parse_{addr:x}@"
        cb, rels = next(val for k, val in vcomp.items() if sym_frag in k)
        orig = b[addr - base : addr - base + end]
        if len(cb) == end and sw.is_exact(cb, rels, orig):
            verified.append((addr, end, f"xml_parse_{addr:x}"))
        else:
            print(f"VERIFY FAIL 0x{addr:x}")
    print(f"STRICT DISK VERIFY: {len(verified)}/{len(exact)} exact ({sum(x[1] for x in verified):,} BYTES)")
    if len(verified) != len(exact):
        return 1

    new_intervals = [(a, a + l) for a, l, _ in verified]
    def overlaps_new(a, l):
        e = a + l
        return any(a < ne and na < e for na, ne in new_intervals)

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
    existing_matched = {int(r["address"], 16) for r in kept if r.get("status") == "matched"}
    added = 0
    for addr, length, name in verified:
        if addr in existing_matched:
            continue
        kept.append({
            "address": f"0x{addr:016X}",
            "rva": f"0x{addr - 0x140000000:08X}",
            "size": str(length),
            "name": name,
            "status": "matched",
            "unit": rel_src,
            "unwind_rva": "",
        })
        added += 1
    kept.sort(key=lambda r: int(r["address"], 16))
    with open(ROOT / "config" / "functions.csv", "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept)
    print(f"Updated config/functions.csv: +{added} matched, -{removed} overlapping unmatched rows")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
