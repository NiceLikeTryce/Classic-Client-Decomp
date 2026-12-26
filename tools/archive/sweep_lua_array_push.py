"""
Generalized LuaArrayPusher sweeper (SmallVec<T> -> Lua 1-indexed array of primitives,
sub-pushers, or inline struct tables via lua_createtable_wrap + lua_settable).
Reuses tools/sweep_lua_struct_push.py field decoders. Strictly 100.0% byte-verified on MSVC 14.28.
"""
import argparse, bisect, csv, pathlib, re, struct, subprocess, sys, tempfile
import capstone, pefile

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m
import msvc_env
import sweep_sv_op_assign_mc as sw
import sweep_lua_struct_push as lsp

HDR = lsp.HDR + r"""
struct LuaCtx { lua_State* L; };

template <unsigned int N>
struct ElemRaw { unsigned char raw[N]; };

template <typename T>
struct VecView { const T* data; unsigned long long size; };
"""


def decode_loop_elem_sz(insns, settable_idx):
    """Find loop increment `add reg, N` right after lua_settable."""
    for ins in insns[settable_idx + 1 : settable_idx + 5]:
        if ins.mnemonic == "add":
            ps = [x.strip() for x in ins.op_str.split(",")]
            if len(ps) == 2 and (ps[1].startswith("0x") or ps[1].isdigit()):
                return ps[0], lsp.parse_imm(ps[1])
        if ins.mnemonic == "inc":
            return ins.op_str.strip(), 1
    return None, None


def decode_array_func(addr, code, md):
    insns = list(md.disasm(code, addr))
    # Must start with checkstack(L, 1) -> error -> return 0 -> createtable_wrap(pL, size, 0)
    calls = [(i, lsp.call_target(ins)) for i, ins in enumerate(insns) if ins.mnemonic == "call"]
    if len(calls) < 5:
        return None
    if calls[0][1] != lsp.LUA_CHECKSTACK or calls[1][1] != lsp.LUA_ERROR_STR or calls[2][1] != lsp.LUA_CREATETABLE_WRAP:
        return None
    if calls[3][1] != lsp.LUA_PUSHINTEGER:
        return None
    if calls[-1][1] != lsp.LUA_SETTABLE:
        return None

    settable_i = calls[-1][0]
    elem_reg, elem_sz = decode_loop_elem_sz(insns, settable_i)
    if elem_reg is None or elem_sz <= 0 or elem_sz > 2048:
        return None

    # Inspect calls between calls[3] (lua_pushinteger(++idx)) and calls[-1] (lua_settable)
    inner_calls = calls[4:-1]
    pushint_i = calls[3][0]

    # Mode A: Inline struct table per element (calls[4] == LUA_CREATETABLE_WRAP, followed by fields ending in LUA_SETFIELD)
    if inner_calls and inner_calls[0][1] == lsp.LUA_CREATETABLE_WRAP:
        ct_i = inner_calls[0][0]
        # Decode nrec before ct_i
        nrec = 0
        for ins in insns[pushint_i + 1 : ct_i]:
            if ins.mnemonic == "lea" and ins.op_str.startswith("r8d,"):
                m_n = re.search(r'\+\s*(0x[0-9a-f]+|\d+)\]', ins.op_str)
                if m_n: nrec = lsp.parse_imm(m_n.group(1))
            elif ins.mnemonic == "mov" and ins.op_str.startswith("r8d,"):
                nrec = lsp.parse_imm(ins.op_str.split(",")[1])
        sf_indices = [i for i, t in inner_calls[1:] if t == lsp.LUA_SETFIELD]
        if not sf_indices:
            return None
        if any(i > sf_indices[-1] for i, _ in inner_calls[1:]):
            return None
        ops = []
        cur = ct_i + 1
        for sf_i in sf_indices:
            ch = insns[cur : sf_i + 1]
            if cur == ct_i + 1:
                ch = [x for x in ch if not (x.mnemonic == "mov" and x.op_str.endswith(", eax") and x.address < insns[cur].address + 16)]
            op = lsp.decode_field_chunk(ch, elem_reg)
            if op is None:
                return None
            ops.append(op)
            cur = sf_i + 1
        return ("table", elem_sz, nrec, ops)

    # Mode B: Single checked primitive push per element: checkstack, error, push_X
    if len(inner_calls) == 3 and inner_calls[0][1] == lsp.LUA_CHECKSTACK and inner_calls[1][1] == lsp.LUA_ERROR_STR:
        push_i, push_tgt = inner_calls[2]
        err_i = inner_calls[1][0]
        p_insns = insns[err_i + 2 : push_i]
        prim = lsp.decode_prim_push(p_insns, push_tgt, elem_reg)
        if prim:
            return ("prim", elem_sz, prim)
        return None

    # Mode C: Single sub-pusher call per element: call 0x... (with &pL or pL and elem ptr/val)
    if len(inner_calls) == 1:
        c_i, c_t = inner_calls[0]
        pre = insns[pushint_i + 1 : c_i]
        # Does it pass pL (rcx = [reg]) or *pL (mov rcx, [reg])?
        # Wait: in VecView pusher, arg0 is pL (lua_State**). So `mov rcx, rbx/rsi/rdi` passes pL (lua_State**),
        # while `mov rcx, [rbx/rsi/rdi]` passes *pL (lua_State*)!
        passes_L_val = any(i.mnemonic == "mov" and i.op_str.startswith("rcx, qword ptr [") for i in pre)
        arg_kind = None
        arg_off = 0
        for ins in pre:
            if ins.mnemonic == "mov" and ins.op_str == f"rdx, {elem_reg}":
                arg_kind, arg_off = "lea", 0; break
            off = lsp.parse_base_off(ins.op_str, elem_reg)
            if off is None: continue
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
        if arg_kind:
            return ("ext", elem_sz, not passes_L_val, arg_kind, arg_off)

    return None


def emit_array_func(fn_name, dec, variant=0):
    mode = dec[0]
    elem_sz = dec[1]
    elem_t = f"ElemRaw<{elem_sz}>"

    if variant == 0:
        lines = [f"int {fn_name}(LuaCtx* pL, const VecView<{elem_t}>* v) {{"]
        lines.append("    if (!lua_checkstack(pL->L, 1)) { lua_error_str(pL->L, g_oom); return 0; }")
        lines.append("    int arr = lua_createtable_wrap(&pL->L, static_cast<int>(v->size), 0);")
        lines.append("    int idx = 0;")
        lines.append(f"    const {elem_t}* it = v->data;")
        lines.append(f"    const {elem_t}* end = it + v->size;")
        lines.append("    for (; it != end; ++it) {")
        lines.append("        lua_pushinteger(pL->L, ++idx);")
        L_expr = "pL->L"
        pL_expr = "&pL->L"
    else:
        lines = [f"int {fn_name}(lua_State** pL, const VecView<{elem_t}>* v) {{"]
        lines.append("    if (!lua_checkstack(*pL, 1)) { lua_error_str(*pL, g_oom); return 0; }")
        lines.append("    int arr = lua_createtable_wrap(pL, static_cast<int>(v->size), 0);")
        lines.append("    int idx = 0;")
        lines.append(f"    const {elem_t}* it = v->data;")
        lines.append(f"    const {elem_t}* end = it + v->size;")
        lines.append("    for (; it != end; ++it) {")
        lines.append("        lua_pushinteger(*pL, ++idx);")
        L_expr = "(*pL)"
        pL_expr = "pL"

    if mode == "prim":
        prim = dec[2]
        stmt = lsp.emit_prim(prim).replace("pL", L_expr)
        lines.append("        const unsigned char* s = it->raw;")
        lines.append(f"        if (!lua_checkstack({L_expr}, 1)) lua_error_str({L_expr}, g_oom);")
        lines.append(f"        else {stmt}")
    elif mode == "ext":
        _, _, takes_pL_ptr, akind, aoff = dec
        lines.append("        const unsigned char* s = it->raw;")
        if takes_pL_ptr:
            if akind == "lea": call = f"lua_push_sub_ptr({pL_expr}, s + {aoff});"
            elif akind == "u64": call = f"lua_push_sub_u64({pL_expr}, *reinterpret_cast<const unsigned long long*>(s + {aoff}));"
            elif akind == "u32": call = f"lua_push_sub_u32({pL_expr}, *reinterpret_cast<const unsigned int*>(s + {aoff}));"
            elif akind == "u16": call = f"lua_push_sub_u16({pL_expr}, *reinterpret_cast<const unsigned short*>(s + {aoff}));"
            elif akind == "u8": call = f"lua_push_sub_u8({pL_expr}, *reinterpret_cast<const unsigned char*>(s + {aoff}));"
        else:
            if akind == "lea": call = f"lua_push_subL_ptr({L_expr}, s + {aoff});"
            elif akind == "u64": call = f"lua_push_subL_u64({L_expr}, *reinterpret_cast<const unsigned long long*>(s + {aoff}));"
            elif akind == "u32": call = f"lua_push_subL_u32({L_expr}, *reinterpret_cast<const unsigned int*>(s + {aoff}));"
            elif akind == "u16": call = f"lua_push_subL_u16({L_expr}, *reinterpret_cast<const unsigned short*>(s + {aoff}));"
            elif akind == "u8": call = f"lua_push_subL_u8({L_expr}, *reinterpret_cast<const unsigned char*>(s + {aoff}));"
        lines.append(f"        {call}")
    elif mode == "table":
        _, _, nrec, ops = dec
        lines.append("        {")
        if variant == 0:
            lines.append("            LuaCtx c = *pL;")
            lines.append(f"            int tbl = lua_createtable_wrap(&c.L, 0, {nrec});")
            lines.append("            const unsigned char* s = it->raw;")
            for op in ops:
                lines.append(lsp.emit_op(op, "            ").replace("pL", "c.L"))
        else:
            lines.append("            lua_State* pL_inner = *pL;")
            lines.append(f"            int tbl = lua_createtable_wrap(&pL_inner, 0, {nrec});")
            lines.append("            const unsigned char* s = it->raw;")
            for op in ops:
                lines.append(lsp.emit_op(op, "            ").replace("pL", "pL_inner"))
        lines.append("        }")

    lines.append(f"        lua_settable({L_expr}, arr);")
    lines.append("    }")
    lines.append("    return 1;")
    lines.append("}")
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--out", default="src/game/lua_array_push.cpp")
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

    # Find ALL unmatched callers of lua_settable (0x140591200)
    cands = {}
    for i in range(len(b) - 5):
        if b[i] == 0xE8 and base + i + 5 + struct.unpack_from("<i", b, i + 1)[0] == lsp.LUA_SETTABLE:
            caddr = base + i
            if in_matched(caddr):
                continue
            for s in range(i & ~15, max(-1, i - 3000), -16):
                # Look for sub rsp, 0x28 / 0x20 / 0x30 after 2-3 pushes
                if b[s:s+4] in (b"\x40\x53\x41\x57", b"\x40\x56\x57\x48", b"\x40\x57\x41\x56", b"\x40\x57\x41\x57", b"\x40\x53\x41\x56", b"\x40\x55\x56\x41", b"\x40\x53\x57\x48", b"\x40\x53\x56\x48", b"\x48\x89\x5c\x24"):
                    fs = base + s
                    if not in_matched(fs) and fs not in cands:
                        for ins in md.disasm(b[s : s + 5000], fs):
                            if ins.mnemonic == "ret" and ins.address > caddr:
                                cands[fs] = (s, ins.address + ins.size - fs)
                                break
                    break

    print(f"Found {len(cands)} unmatched Lua array candidates ({sum(v[1] for v in cands.values()):,}B)")
    decoded = []
    for addr, (s, end) in sorted(cands.items()):
        dec = decode_array_func(addr, b[s : s + end], md)
        if dec:
            decoded.append((addr, s, end, dec))
    print(f"Decoded {len(decoded)}/{len(cands)} ({sum(x[2] for x in decoded):,}B)")

    cl1428, env1428 = msvc_env.get_msvc_env("14.28")
    parts = [HDR]
    for addr, s, end, dec in decoded:
        parts.append(emit_array_func(f"lap_v0_{addr:x}", dec, 0))
        parts.append(emit_array_func(f"lap_v1_{addr:x}", dec, 1))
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
            sym_frag = f"?lap_v{v}_{addr:x}@"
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
            misses.append((addr, end, dec[0], best_l, best_d))

    print(f"\nEXACT 100.0% MATCHES: {len(exact)}/{len(decoded)} functions, {sum(x[1] for x in exact):,} BYTES!")
    for addr, end, md_name, bl, bd in sorted(misses, key=lambda x: -x[1])[:12]:
        print(f"  MISS 0x{addr:x} ({md_name}) len={bl}/{end} diffs={bd}")

    if not args.apply or not exact:
        return 0

    out_lines = [
        "// Auto-generated 100.0% exact Lua array pushers (MSVC 14.28.29910)",
        HDR,
    ]
    for addr, end, dec, hit in sorted(exact):
        out_lines.append(f"// 0x{addr:x} ({end}B)")
        out_lines.append(emit_array_func(f"lua_push_arr_{addr:x}", dec, hit))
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
        sym_frag = f"?lua_push_arr_{addr:x}@"
        cb, rels = next(val for k, val in vcomp.items() if sym_frag in k)
        orig = b[addr - base : addr - base + end]
        if len(cb) == end and sw.is_exact(cb, rels, orig):
            verified.append((addr, end, f"lua_push_arr_{addr:x}"))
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
