"""
Generalized LuaStructPusher sweeper across the entire 40MB .text.
Decodes functions calling lua_createtable_wrap (0x140c99ee0) + lua_setfield (0x1405910b0)
and verifies 100.0% exact byte match on MSVC 14.28.29910.
"""
import argparse, bisect, csv, pathlib, re, struct, subprocess, sys, tempfile
import capstone, pefile

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m
import msvc_env
import sweep_sv_op_assign_mc as sw

LUA_CREATETABLE_WRAP = 0x140c99ee0
LUA_CHECKSTACK       = 0x14058f490
LUA_ERROR_STR        = 0x140592120
LUA_PUSHNUMBER       = 0x1405907f0
LUA_PUSHBOOLEAN      = 0x140590540
LUA_PUSHINTEGER      = 0x140590700
LUA_PUSHSTRING       = 0x140590810
LUA_PUSHLSTRING      = 0x140590750
LUA_PUSHNIL          = 0x1405907d0
LUA_SETFIELD         = 0x1405910b0
LUA_SETTABLE         = 0x140591200

HDR = r"""
namespace wow {
struct lua_State;
extern const char g_oom[];
extern const char g_fk[];
int lua_createtable_wrap(lua_State** pL, int narr, int nrec);
int lua_checkstack(lua_State* L, int n);
void lua_error_str(lua_State* L, const char* msg);
void lua_pushnumber(lua_State* L, double v);
void lua_pushboolean(lua_State* L, int b);
void lua_pushinteger(lua_State* L, int v);
void lua_pushinteger64(lua_State* L, long long v);
void lua_pushstring(lua_State* L, const char* s);
void lua_pushlstring(lua_State* L, const char* s, unsigned long long len);
void lua_pushnil(lua_State* L);
void lua_setfield(lua_State* L, int idx, const char* k);
void lua_settable(lua_State* L, int idx);
int lua_push_sub_ptr(lua_State** pL, const void* s);
int lua_push_sub_u32(lua_State** pL, unsigned int v);
int lua_push_sub_u16(lua_State** pL, unsigned short v);
int lua_push_sub_u8(lua_State** pL, unsigned char v);
int lua_push_sub_u64(lua_State** pL, unsigned long long v);
int lua_push_subL_ptr(lua_State* L, const void* s);
int lua_push_subL_u32(lua_State* L, unsigned int v);
int lua_push_subL_u16(lua_State* L, unsigned short v);
int lua_push_subL_u64(lua_State* L, unsigned long long v);
int lua_push_subL_u8(lua_State* L, unsigned char v);
void lua_push_ext_ptr(lua_State* L, const void* s);
void lua_push_ext_u64(lua_State* L, unsigned long long v);
void lua_push_ext_u32(lua_State* L, unsigned int v);
void lua_push_ext_u16(lua_State* L, unsigned short v);
void lua_push_ext_u8(lua_State* L, unsigned char v);
void lua_push_ext_byval32(lua_State* L, const int* p);
using cstr = const char*;
"""


def parse_imm(s):
    s = s.strip()
    if s.startswith("-0x"):
        return -int(s[3:], 16)
    if s.startswith("0x"):
        return int(s[2:], 16)
    return int(s)


def parse_base_off(op, base_reg):
    """Parse [base_reg] or [base_reg + off] from operand string."""
    m_off = re.search(r'\[' + re.escape(base_reg) + r'(?:\s*\+\s*(0x[0-9a-f]+|\d+))?\]', op)
    if not m_off:
        return None
    return parse_imm(m_off.group(1)) if m_off.group(1) else 0


def call_target(ins):
    if ins.mnemonic != "call":
        return None
    try:
        return int(ins.op_str, 16)
    except Exception:
        return None


def decode_prim_push(push_insns, push_tgt, base_reg):
    """Decode the value expression loaded into arg1/arg2 before a Lua push call."""
    if push_tgt == LUA_PUSHNIL:
        return ("nil", 0)

    if push_tgt == LUA_PUSHNUMBER:
        # Look backwards for memory load from [base_reg + off]
        has_cvtsi2sd = any(i.mnemonic == "cvtsi2sd" for i in push_insns)
        has_cvtdq2pd = any(i.mnemonic == "cvtdq2pd" for i in push_insns)
        has_cvtss2sd = any(i.mnemonic in ("cvtss2sd", "cvtps2pd") for i in push_insns)
        has_movsd = any(i.mnemonic == "movsd" for i in push_insns)
        has_add1 = any((i.mnemonic == "inc") or (i.mnemonic == "add" and i.op_str.endswith(", 1")) or (i.mnemonic == "lea" and "+ 1]" in i.op_str) for i in push_insns)
        has_u64_js = any(i.mnemonic == "js" for i in push_insns)
        for ins in push_insns:
            off = parse_base_off(ins.op_str, base_reg)
            if off is None:
                continue
            if has_cvtss2sd and ins.mnemonic in ("cvtss2sd", "movss"):
                return ("f32_num", off)
            if has_movsd and ins.mnemonic == "movsd":
                return ("f64_num", off)
            if ins.mnemonic == "movd" and "dword ptr" in ins.op_str and has_cvtdq2pd:
                return ("i32_num", off)
            if ins.mnemonic == "movzx" and "word ptr" in ins.op_str:
                return ("u16_p1_num" if has_add1 else "u16_num", off)
            if ins.mnemonic == "movsx" and "word ptr" in ins.op_str:
                return ("i16_p1_num" if has_add1 else "i16_num", off)
            if ins.mnemonic == "movzx" and "byte ptr" in ins.op_str:
                return ("u8_p1_num" if has_add1 else "u8_num", off)
            if ins.mnemonic == "movsx" and "byte ptr" in ins.op_str:
                return ("i8_p1_num" if has_add1 else "i8_num", off)
            if ins.mnemonic == "mov" and "dword ptr" in ins.op_str:
                if has_cvtdq2pd:
                    return ("i32_p1_num" if has_add1 else "i32_num", off)
                if has_cvtsi2sd:
                    return ("u32_p1_num" if has_add1 else "u32_num", off)
            if ins.mnemonic == "mov" and "qword ptr" in ins.op_str:
                if has_u64_js:
                    return ("u64_num", off)
                return ("i64_num", off)
            if ins.mnemonic == "cvtsi2sd" and "qword ptr" in ins.op_str:
                return ("i64_num", off)
            if ins.mnemonic == "cvtsi2sd" and "dword ptr" in ins.op_str:
                return ("i32_num", off)
        return None

    if push_tgt == LUA_PUSHBOOLEAN:
        has_setne = any(i.mnemonic in ("setne", "sete", "setg", "setl") for i in push_insns)
        if has_setne:
            return None
        for ins in push_insns:
            off = parse_base_off(ins.op_str, base_reg)
            if off is None:
                continue
            if ins.mnemonic == "movzx" and "byte ptr" in ins.op_str:
                return ("bool_u8", off)
            if ins.mnemonic == "mov" and "dword ptr" in ins.op_str:
                return ("bool_i32", off)
            if ins.mnemonic == "movzx" and "word ptr" in ins.op_str:
                return ("bool_u16", off)
        return None

    if push_tgt == LUA_PUSHINTEGER:
        has_p1 = any(i.mnemonic == "inc" or (i.mnemonic == "add" and i.op_str.endswith(", 1")) or (i.mnemonic == "lea" and "+ 1]" in i.op_str) for i in push_insns)
        for ins in push_insns:
            off = parse_base_off(ins.op_str, base_reg)
            if off is None:
                continue
            if ins.mnemonic == "mov" and "dword ptr" in ins.op_str:
                return ("i32_int_p1" if has_p1 else "i32_int", off)
            if ins.mnemonic == "movsxd" and "dword ptr" in ins.op_str:
                return ("i32_int64_p1" if has_p1 else "i32_int64", off)
            if ins.mnemonic == "mov" and "qword ptr" in ins.op_str:
                return ("i64_int", off)
            if ins.mnemonic == "movzx" and "byte ptr" in ins.op_str:
                return ("u8_int_p1" if has_p1 else "u8_int", off)
            if ins.mnemonic == "movzx" and "word ptr" in ins.op_str:
                return ("u16_int_p1" if has_p1 else "u16_int", off)
            if ins.mnemonic == "movsx" and "byte ptr" in ins.op_str:
                return ("i8_int", off)
            if ins.mnemonic == "movsx" and "word ptr" in ins.op_str:
                return ("i16_int", off)
        return None

    if push_tgt == LUA_PUSHSTRING:
        for ins in push_insns:
            off = parse_base_off(ins.op_str, base_reg)
            if off is None:
                continue
            if ins.mnemonic == "mov" and "qword ptr" in ins.op_str:
                return ("cstr_ptr", off)
            if ins.mnemonic == "lea":
                return ("cstr_inline", off)
        # Also check mov rdx, base_reg (inline char array at offset 0!)
        for ins in push_insns:
            if ins.mnemonic == "mov" and ins.op_str == f"rdx, {base_reg}":
                return ("cstr_inline", 0)
        return None

    if push_tgt == LUA_PUSHLSTRING:
        # StringView { const char* ptr; size_t len; } or inline char[] + len or ptr + u32 len
        ptr_off = None
        ptr_is_lea = False
        len_off = None
        len_sz = 8
        has_strlen_loop = any(i.mnemonic in ("jne", "je") for i in push_insns)
        if has_strlen_loop:
            return None
        for ins in push_insns:
            if ins.mnemonic == "mov" and ins.op_str == f"rdx, {base_reg}":
                ptr_off = 0
                ptr_is_lea = True
                continue
            off = parse_base_off(ins.op_str, base_reg)
            if off is None:
                continue
            if ins.op_str.startswith("rdx,"):
                ptr_off = off
                ptr_is_lea = (ins.mnemonic == "lea")
            elif ins.op_str.startswith("r8,"):
                len_off = off
                len_sz = 8
            elif ins.op_str.startswith("r8d,"):
                len_off = off
                len_sz = 4 if "dword" in ins.op_str else (2 if "word" in ins.op_str else 1)
        if ptr_off is not None and len_off is not None:
            return ("lstr", (ptr_off, ptr_is_lea, len_off, len_sz))
        return None

    # Generic checked helper call inside else branch (e.g. lua_pushguid(pL, s + off))
    if not any(i.mnemonic.startswith("j") for i in push_insns):
        for ins in push_insns:
            if ins.mnemonic == "mov" and ins.op_str == f"rdx, {base_reg}":
                return ("ext_lea", 0)
            off = parse_base_off(ins.op_str, base_reg)
            if off is None:
                continue
            if ins.mnemonic == "lea" and ins.op_str.startswith("rdx,"):
                return ("ext_lea", off)
            if ins.mnemonic == "mov" and ins.op_str.startswith("rdx,") and "qword ptr" in ins.op_str:
                return ("ext_u64", off)
            if ins.mnemonic == "mov" and ins.op_str.startswith("edx,") and "dword ptr" in ins.op_str:
                return ("ext_u32", off)
            if ins.mnemonic == "movzx" and ins.op_str.startswith("edx,") and "word ptr" in ins.op_str:
                return ("ext_u16", off)
            if ins.mnemonic == "movzx" and ins.op_str.startswith("edx,") and "byte ptr" in ins.op_str:
                return ("ext_u8", off)
            # Stack-copied 32-bit by-val passed by ptr: mov eax, [rbx+off]; lea rdx, [rbp+..]; mov [rbp+..], eax
            if ins.mnemonic == "mov" and ins.op_str.startswith("eax,") and "dword ptr" in ins.op_str:
                if any(x.mnemonic == "lea" and x.op_str.startswith("rdx,") for x in push_insns):
                    return ("ext_byval32", off)
    return None


def decode_field_chunk(chunk, base_reg):
    """Decode one field chunk ending at lua_setfield.
    Returns op tuple or None if unsupported.
    """
    if not chunk:
        return None
    # Check if optional wrapper: cmp byte ptr [base_reg + off], 0; (up to 2 scheduled movs); je ...
    opt_off = None
    has_else_nil = False
    start = 0
    if len(chunk) >= 2 and chunk[0].mnemonic == "cmp":
        off = parse_base_off(chunk[0].op_str, base_reg)
        if off is not None and chunk[0].op_str.startswith("byte ptr") and chunk[0].op_str.endswith(", 0"):
            je_i = next((k for k in range(1, min(4, len(chunk))) if chunk[k].mnemonic == "je"), None)
            if je_i is not None:
                je_tgt = int(chunk[je_i].op_str, 16)
                last_addr = chunk[-1].address + chunk[-1].size
                if je_tgt == last_addr:
                    opt_off = off
                    start = je_i + 1
                elif any(call_target(i) == LUA_PUSHNIL for i in chunk):
                    opt_off = off
                    has_else_nil = True
                    start = je_i + 1

    sub = chunk[start:]
    calls = [(idx, call_target(ins)) for idx, ins in enumerate(sub) if ins.mnemonic == "call"]
    if not calls:
        return None

    # Last call MUST be lua_setfield
    if calls[-1][1] != LUA_SETFIELD:
        return None
    inner_calls = calls[:-1]

    # Case 1: Optional with else pushnil:
    # if (s[opt_off]) { checkstack + push } else { checkstack + pushnil } + setfield
    if has_else_nil:
        # Variant 1a: checkstack, error, push_X, checkstack, error, pushnil
        if len(inner_calls) == 6 and inner_calls[0][1] == LUA_CHECKSTACK and inner_calls[1][1] == LUA_ERROR_STR and inner_calls[3][1] == LUA_CHECKSTACK and inner_calls[4][1] == LUA_ERROR_STR and inner_calls[5][1] == LUA_PUSHNIL:
            push_idx, push_tgt = inner_calls[2]
            err_idx = inner_calls[1][0]
            p_insns = sub[err_idx + 2 : push_idx]
            prim = decode_prim_push(p_insns, push_tgt, base_reg)
            if prim:
                return ("opt_nil", opt_off, prim)
        # Variant 1b: checkstack, error, zero-is-nil (push_X + pushnil), checkstack, error, pushnil
        if len(inner_calls) == 7 and inner_calls[0][1] == LUA_CHECKSTACK and inner_calls[1][1] == LUA_ERROR_STR and inner_calls[3][1] == LUA_PUSHNIL and inner_calls[4][1] == LUA_CHECKSTACK and inner_calls[5][1] == LUA_ERROR_STR and inner_calls[6][1] == LUA_PUSHNIL:
            push_idx, push_tgt = inner_calls[2]
            err_idx = inner_calls[1][0]
            p_insns = sub[err_idx + 2 : push_idx]
            prim = decode_prim_push(p_insns, push_tgt, base_reg)
            if prim and prim[0] in ("i32_num", "u32_num"):
                return ("opt_znil", opt_off, prim)
        return None

    # Case 1c: Zero-is-nil inside checkstack: checkstack, error, push_X, pushnil
    if len(inner_calls) == 4 and inner_calls[0][1] == LUA_CHECKSTACK and inner_calls[1][1] == LUA_ERROR_STR and inner_calls[3][1] == LUA_PUSHNIL:
        push_idx, push_tgt = inner_calls[2]
        err_idx = inner_calls[1][0]
        p_insns = sub[err_idx + 2 : push_idx]
        prim = decode_prim_push(p_insns, push_tgt, base_reg)
        if prim and prim[0] in ("i32_num", "u32_num"):
            op = ("znil", prim)
            if opt_off is not None:
                return ("opt_skip", opt_off, op)
            return op
        return None

    # Case 2: Standard checked primitive push: checkstack, error, push_X
    if len(inner_calls) == 3 and inner_calls[0][1] == LUA_CHECKSTACK and inner_calls[1][1] == LUA_ERROR_STR:
        push_idx, push_tgt = inner_calls[2]
        err_idx = inner_calls[1][0]
        p_insns = sub[err_idx + 2 : push_idx]
        prim = decode_prim_push(p_insns, push_tgt, base_reg)
        if prim:
            if opt_off is not None:
                return ("opt_skip", opt_off, ("prim", prim))
            return ("prim", prim)
        return None

    # Case 3: Single external sub-pusher call: call 0x... then lua_setfield
    if len(inner_calls) == 1:
        c_idx, c_tgt = inner_calls[0]
        pre = sub[:c_idx]
        # Check whether rcx was loaded with lea (&pL) or mov (pL)
        takes_pL_ptr = any(i.mnemonic == "lea" and i.op_str.startswith("rcx,") for i in pre)
        # Check how rdx/edx was loaded
        arg_kind = None
        arg_off = None
        for ins in pre:
            if ins.mnemonic == "mov" and ins.op_str == f"rdx, {base_reg}":
                arg_kind, arg_off = "lea", 0
                break
            off = parse_base_off(ins.op_str, base_reg)
            if off is None:
                continue
            if ins.mnemonic == "lea" and ins.op_str.startswith("rdx,"):
                arg_kind, arg_off = "lea", off
            elif ins.mnemonic == "mov" and ins.op_str.startswith("rdx,") and "qword ptr" in ins.op_str:
                arg_kind, arg_off = "u64", off
            elif ins.mnemonic == "mov" and ins.op_str.startswith("edx,") and "dword ptr" in ins.op_str:
                arg_kind, arg_off = "u32", off
            elif ins.mnemonic == "movzx" and ins.op_str.startswith("edx,") and "word ptr" in ins.op_str:
                arg_kind, arg_off = "u16", off
            elif ins.mnemonic == "movzx" and ins.op_str.startswith("edx,") and "byte ptr" in ins.op_str:
                arg_kind, arg_off = "u8", off
        if arg_kind is not None:
            op = ("ext", takes_pL_ptr, arg_kind, arg_off)
            if opt_off is not None:
                return ("opt_skip", opt_off, op)
            return op
        return None

    return None


def decode_func(addr, code, md):
    insns = list(md.disasm(code, addr))
    if not insns:
        return None
    # Find first call -> must be LUA_CREATETABLE_WRAP
    first_call_idx = None
    for i, ins in enumerate(insns):
        if ins.mnemonic == "call":
            first_call_idx = i
            break
    if first_call_idx is None or call_target(insns[first_call_idx]) != LUA_CREATETABLE_WRAP:
        return None
    # Make sure no conditional branches BEFORE first_call_idx (straight struct pusher)
    if any(ins.mnemonic.startswith("j") for ins in insns[:first_call_idx]):
        return None
    # Find base_reg (which register received rdx in prologue: mov rbx/rsi/rdi, rdx)
    base_reg = None
    for ins in insns[:first_call_idx]:
        if ins.mnemonic == "mov" and ins.op_str.endswith(", rdx"):
            base_reg = ins.op_str.split(",")[0].strip()
            break
    if base_reg is None:
        return None
    # Decode nrec (r8d) and narr (edx) before createtable_wrap
    nrec = 0
    narr = 0
    for ins in insns[:first_call_idx]:
        if ins.mnemonic == "lea" and ins.op_str.startswith("r8d,"):
            m_n = re.search(r'\+\s*(0x[0-9a-f]+|\d+)\]', ins.op_str)
            if m_n:
                nrec = parse_imm(m_n.group(1))
        elif ins.mnemonic == "mov" and ins.op_str.startswith("r8d,"):
            nrec = parse_imm(ins.op_str.split(",")[1])
        elif ins.mnemonic == "mov" and ins.op_str.startswith("edx,"):
            narr = parse_imm(ins.op_str.split(",")[1])
    if narr != 0:
        return None

    # Check if return value is 1 (mov eax, 1) right before epilogue
    has_ret1 = any(ins.mnemonic == "mov" and ins.op_str == "eax, 1" for ins in insns[-10:])
    if not has_ret1:
        return None

    # Split remaining instructions (after first_call_idx + 1) into chunks ending at each lua_setfield!
    # Stop before final epilogue (after the last lua_setfield)
    setfield_indices = [i for i in range(first_call_idx + 1, len(insns)) if call_target(insns[i]) == LUA_SETFIELD]
    if not setfield_indices:
        return None
    # Ensure no calls after last setfield
    if any(ins.mnemonic == "call" for ins in insns[setfield_indices[-1] + 1:]):
        return None

    ops = []
    # Note: first chunk starts at first_call_idx + 1, but first 2 insns may include `mov edi, eax` (saving tbl)!
    cur = first_call_idx + 1
    # Skip saving tbl (`mov edi/esi/ebp/ebx, eax`) if it's before checkstack/cmp/lea
    for sf_i in setfield_indices:
        chunk = insns[cur : sf_i + 1]
        # Strip leading `mov reg32, eax` ONLY on first chunk if not part of cmp
        if cur == first_call_idx + 1:
            chunk = [ins for ins in chunk if not (ins.mnemonic == "mov" and ins.op_str.endswith(", eax") and ins.address < insns[cur].address + 16)]
        op = decode_field_chunk(chunk, base_reg)
        if op is None:
            return None
        ops.append(op)
        cur = sf_i + 1

    return (nrec, ops)


def emit_prim(prim):
    kind, off = prim
    if kind == "nil":
        return "lua_pushnil(pL);"
    if kind == "u32_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + {off})));"
    if kind == "i32_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + {off})));"
    if kind == "u32_p1_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned int*>(s + {off}) + 1u));"
    if kind == "i32_p1_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const int*>(s + {off}) + 1));"
    if kind == "u16_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned short*>(s + {off})));"
    if kind == "u16_p1_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned short*>(s + {off}) + 1));"
    if kind == "i16_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const short*>(s + {off})));"
    if kind == "i16_p1_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const short*>(s + {off}) + 1));"
    if kind == "u8_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned char*>(s + {off})));"
    if kind == "u8_p1_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned char*>(s + {off}) + 1));"
    if kind == "i8_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const signed char*>(s + {off})));"
    if kind == "i8_p1_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const signed char*>(s + {off}) + 1));"
    if kind == "f32_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const float*>(s + {off})));"
    if kind == "f64_num":
        return f"lua_pushnumber(pL, *reinterpret_cast<const double*>(s + {off}));"
    if kind == "i64_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const long long*>(s + {off})));"
    if kind == "u64_num":
        return f"lua_pushnumber(pL, static_cast<double>(*reinterpret_cast<const unsigned long long*>(s + {off})));"
    if kind == "bool_u8":
        return f"lua_pushboolean(pL, *reinterpret_cast<const unsigned char*>(s + {off}));"
    if kind == "bool_u16":
        return f"lua_pushboolean(pL, *reinterpret_cast<const unsigned short*>(s + {off}));"
    if kind == "bool_i32":
        return f"lua_pushboolean(pL, *reinterpret_cast<const int*>(s + {off}));"
    if kind == "i32_int":
        return f"lua_pushinteger(pL, *reinterpret_cast<const int*>(s + {off}));"
    if kind == "i32_int_p1":
        return f"lua_pushinteger(pL, *reinterpret_cast<const int*>(s + {off}) + 1);"
    if kind == "i32_int64":
        return f"lua_pushinteger64(pL, *reinterpret_cast<const int*>(s + {off}));"
    if kind == "i32_int64_p1":
        return f"lua_pushinteger64(pL, *reinterpret_cast<const int*>(s + {off}) + 1);"
    if kind == "i64_int":
        return f"lua_pushinteger64(pL, *reinterpret_cast<const long long*>(s + {off}));"
    if kind == "u8_int":
        return f"lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + {off}));"
    if kind == "u8_int_p1":
        return f"lua_pushinteger(pL, *reinterpret_cast<const unsigned char*>(s + {off}) + 1);"
    if kind == "u16_int":
        return f"lua_pushinteger(pL, *reinterpret_cast<const unsigned short*>(s + {off}));"
    if kind == "u16_int_p1":
        return f"lua_pushinteger(pL, *reinterpret_cast<const unsigned short*>(s + {off}) + 1);"
    if kind == "i8_int":
        return f"lua_pushinteger(pL, *reinterpret_cast<const signed char*>(s + {off}));"
    if kind == "i16_int":
        return f"lua_pushinteger(pL, *reinterpret_cast<const short*>(s + {off}));"
    if kind == "cstr_ptr":
        return f"lua_pushstring(pL, *reinterpret_cast<const cstr*>(s + {off}));"
    if kind == "cstr_inline":
        return f"lua_pushstring(pL, reinterpret_cast<const char*>(s + {off}));"
    if kind == "lstr":
        po, is_lea, lo, lsz = off
        p_expr = f"reinterpret_cast<const char*>(s + {po})" if is_lea else f"*reinterpret_cast<const cstr*>(s + {po})"
        lt = {8: "unsigned long long", 4: "unsigned int", 2: "unsigned short", 1: "unsigned char"}[lsz]
        return f"lua_pushlstring(pL, {p_expr}, *reinterpret_cast<const {lt}*>(s + {lo}));"
    if kind == "ext_lea":
        return f"lua_push_ext_ptr(pL, s + {off});"
    if kind == "ext_u64":
        return f"lua_push_ext_u64(pL, *reinterpret_cast<const unsigned long long*>(s + {off}));"
    if kind == "ext_u32":
        return f"lua_push_ext_u32(pL, *reinterpret_cast<const unsigned int*>(s + {off}));"
    if kind == "ext_u16":
        return f"lua_push_ext_u16(pL, *reinterpret_cast<const unsigned short*>(s + {off}));"
    if kind == "ext_u8":
        return f"lua_push_ext_u8(pL, *reinterpret_cast<const unsigned char*>(s + {off}));"
    if kind == "ext_byval32":
        return f"{{ int __tmp = *reinterpret_cast<const int*>(s + {off}); lua_push_ext_byval32(pL, &__tmp); }}"
    raise ValueError(kind)


def emit_op(op, ind="    "):
    kind = op[0]
    if kind == "prim":
        stmt = emit_prim(op[1])
        return (
            f"{ind}if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);\n"
            f"{ind}else {stmt}\n"
            f"{ind}lua_setfield(pL, tbl, g_fk);"
        )
    if kind == "ext":
        _, takes_pL_ptr, akind, aoff = op
        if takes_pL_ptr:
            if akind == "lea": call = f"lua_push_sub_ptr(&pL, s + {aoff});"
            elif akind == "u64": call = f"lua_push_sub_u64(&pL, *reinterpret_cast<const unsigned long long*>(s + {aoff}));"
            elif akind == "u32": call = f"lua_push_sub_u32(&pL, *reinterpret_cast<const unsigned int*>(s + {aoff}));"
            elif akind == "u16": call = f"lua_push_sub_u16(&pL, *reinterpret_cast<const unsigned short*>(s + {aoff}));"
            elif akind == "u8": call = f"lua_push_sub_u8(&pL, *reinterpret_cast<const unsigned char*>(s + {aoff}));"
        else:
            if akind == "lea": call = f"lua_push_subL_ptr(pL, s + {aoff});"
            elif akind == "u64": call = f"lua_push_subL_u64(pL, *reinterpret_cast<const unsigned long long*>(s + {aoff}));"
            elif akind == "u32": call = f"lua_push_subL_u32(pL, *reinterpret_cast<const unsigned int*>(s + {aoff}));"
            elif akind == "u16": call = f"lua_push_subL_u16(pL, *reinterpret_cast<const unsigned short*>(s + {aoff}));"
            elif akind == "u8": call = f"lua_push_subL_u8(pL, *reinterpret_cast<const unsigned char*>(s + {aoff}));"
            else: raise ValueError(akind)
        return f"{ind}{call}\n{ind}lua_setfield(pL, tbl, g_fk);"
    if kind == "znil":
        pkind, poff = op[1]
        ctype = "int" if pkind == "i32_num" else "unsigned int"
        return (
            f"{ind}if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);\n"
            f"{ind}else {{ {ctype} __zv = *reinterpret_cast<const {ctype}*>(s + {poff}); if (__zv) lua_pushnumber(pL, static_cast<double>(__zv)); else lua_pushnil(pL); }}\n"
            f"{ind}lua_setfield(pL, tbl, g_fk);"
        )
    if kind == "opt_znil":
        _, opt_off, (pkind, poff) = op
        ctype = "int" if pkind == "i32_num" else "unsigned int"
        return (
            f"{ind}if (s[{opt_off}]) {{\n"
            f"{ind}    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);\n"
            f"{ind}    else {{ {ctype} __zv = *reinterpret_cast<const {ctype}*>(s + {poff}); if (__zv) lua_pushnumber(pL, static_cast<double>(__zv)); else lua_pushnil(pL); }}\n"
            f"{ind}}} else {{\n"
            f"{ind}    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);\n"
            f"{ind}    else lua_pushnil(pL);\n"
            f"{ind}}}\n"
            f"{ind}lua_setfield(pL, tbl, g_fk);"
        )
    if kind == "opt_skip":
        _, opt_off, inner = op
        inner_code = emit_op(inner, ind + "    ")
        return f"{ind}if (s[{opt_off}]) {{\n{inner_code}\n{ind}}}"
    if kind == "opt_nil":
        _, opt_off, prim = op
        stmt = emit_prim(prim)
        return (
            f"{ind}if (s[{opt_off}]) {{\n"
            f"{ind}    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);\n"
            f"{ind}    else {stmt}\n"
            f"{ind}}} else {{\n"
            f"{ind}    if (!lua_checkstack(pL, 1)) lua_error_str(pL, g_oom);\n"
            f"{ind}    else lua_pushnil(pL);\n"
            f"{ind}}}\n"
            f"{ind}lua_setfield(pL, tbl, g_fk);"
        )
    raise ValueError(kind)


def emit_func(fn_name, nrec, ops, variant=0):
    lines = [f"int {fn_name}(lua_State* L, const unsigned char* s) {{"]
    if variant == 0:
        lines.append("    lua_State* pL = L;")
        lines.append(f"    int tbl = lua_createtable_wrap(&pL, 0, {nrec});")
    else:
        lines.append(f"    int tbl = lua_createtable_wrap(&L, 0, {nrec});")
        lines.append("    lua_State*& pL = L;")
    for op in ops:
        lines.append(emit_op(op))
    lines.append("    return 1;")
    lines.append("}")
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--out", default="src/game/lua_struct_push.cpp")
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

    # Find all unmatched callers of LUA_CREATETABLE_WRAP
    cands = {}
    for i in range(len(b) - 5):
        if b[i] == 0xE8 and base + i + 5 + struct.unpack_from("<i", b, i + 1)[0] == LUA_CREATETABLE_WRAP:
            caddr = base + i
            if in_matched(caddr):
                continue
            for s in range(i & ~15, max(-1, i - 0x40), -16):
                if b"\x48\x83\xec" in b[s:i] or b"\x48\x81\xec" in b[s:i]:
                    fs = base + s
                    if not in_matched(fs) and fs not in cands:
                        end = None
                        for ins in md.disasm(b[s : s + 6000], fs):
                            if ins.mnemonic == "ret" and ins.address > caddr:
                                end = ins.address + ins.size - fs
                                break
                        if end:
                            cands[fs] = (s, end)
                    break

    print(f"Found {len(cands)} unmatched direct table-builder candidates ({sum(v[1] for v in cands.values()):,}B)")

    decoded = []
    undecoded = []
    for addr, (s, end) in sorted(cands.items()):
        dec = decode_func(addr, b[s : s + end], md)
        if dec:
            decoded.append((addr, s, end, dec[0], dec[1]))
        else:
            undecoded.append((addr, end))
    print(f"Decoded {len(decoded)}/{len(cands)} ({sum(x[2] for x in decoded):,}B), undecoded={len(undecoded)}")

    # Compile all decoded functions (try variant 0 and variant 1)
    cl1428, env1428 = msvc_env.get_msvc_env("14.28")
    parts = [HDR]
    for addr, s, end, nrec, ops in decoded:
        parts.append(emit_func(f"lsp_v0_{addr:x}", nrec, ops, 0))
        parts.append(emit_func(f"lsp_v1_{addr:x}", nrec, ops, 1))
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
    for addr, s, end, nrec, ops in decoded:
        orig = b[s : s + end]
        hit = None
        best_d = 999999
        best_l = 0
        for v in (0, 1):
            sym_frag = f"?lsp_v{v}_{addr:x}@"
            cb, rels = next(val for k, val in comp.items() if sym_frag in k)
            if len(cb) == end and sw.is_exact(cb, rels, orig):
                hit = v
                break
            d = sum(1 for k in range(min(len(orig), len(cb))) if orig[k] != cb[k] and not any(st <= k < st + 4 for st, _ in rels))
            if d < best_d:
                best_d, best_l = d, len(cb)
        if hit is not None:
            exact.append((addr, end, nrec, ops, hit))
        else:
            misses.append((addr, end, best_l, best_d))

    print(f"\nEXACT 100.0% MATCHES: {len(exact)}/{len(decoded)} functions, {sum(x[1] for x in exact):,} BYTES!")
    for addr, end, bl, bd in sorted(misses, key=lambda x: -x[1])[:12]:
        print(f"  MISS 0x{addr:x} len={bl}/{end} diffs={bd}")

    if not args.apply or not exact:
        return 0

    out_lines = [
        "// Auto-generated 100.0% exact Lua struct table pushers (MSVC 14.28.29910)",
        HDR,
    ]
    for addr, end, nrec, ops, hit in sorted(exact):
        out_lines.append(f"// 0x{addr:x} ({end}B)")
        out_lines.append(emit_func(f"lua_push_struct_{addr:x}", nrec, ops, hit))
    out_lines.append("} // namespace wow\n")

    out_path = ROOT / args.out
    out_path.write_text("\n".join(out_lines), encoding="utf-8")

    # Strict disk verify!
    with tempfile.TemporaryDirectory() as td:
        obj = pathlib.Path(td) / "verify.obj"
        subprocess.run(
            [cl1428, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_path)],
            env=env1428, check=True, stdout=subprocess.DEVNULL
        )
        vcomp = sw.extract_funcs(obj)

    verified = []
    for addr, end, nrec, ops, hit in sorted(exact):
        sym_frag = f"?lua_push_struct_{addr:x}@"
        cb, rels = next(val for k, val in vcomp.items() if sym_frag in k)
        orig = b[addr - base : addr - base + end]
        if len(cb) == end and sw.is_exact(cb, rels, orig):
            verified.append((addr, end, f"lua_push_struct_{addr:x}"))
        else:
            print(f"VERIFY FAIL 0x{addr:x}")
    print(f"STRICT DISK VERIFY: {len(verified)}/{len(exact)} exact ({sum(x[1] for x in verified):,} BYTES)")
    if len(verified) != len(exact):
        return 1

    # Update config/functions.csv cleanly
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
