#!/usr/bin/env python3
"""Wide bulk sweeper for straight-line `push rbx; sub rsp, 0x20 ... add rsp, 0x20; pop rbx; ret`
member functions (395+ pure mov/lea/xor/add/call candidates = 22,836B+!!).
Handles:
  - vtable stores (`lea rax, [rip+disp]; mov [rcx/rbx(+off)], rax`)
  - self-pointer stores (`lea rax, [rcx/rbx+off2]; mov [rcx/rbx+off], rax`)
  - zero/imm/param/ret-value field stores
  - member calls passing `this+off`, `this->ptr_field`, `prev_ret`, `&global`, `imm32`
Verifies 100.0% byte-exact matches before writing src/game/void_inits.cpp.
"""
from __future__ import annotations

import bisect
import csv
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "void_inits.cpp"

PRO = bytes.fromhex("40534883ec20")
EP_VOID = bytes.fromhex("4883c4205bc3")
MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
MD.detail = False


def parse_imm(s: str) -> int | None:
    s = s.strip()
    try:
        return int(s, 16) if s.startswith("0x") else int(s)
    except ValueError:
        return None


def parse_off(op_str: str, reg: str) -> int | None:
    if f"[{reg}]" in op_str:
        return 0
    if f"[{reg} + " in op_str:
        return parse_imm(op_str.split(f"[{reg} + ")[1].split("]")[0])
    if f"[{reg} - " in op_str:
        v = parse_imm(op_str.split(f"[{reg} - ")[1].split("]")[0])
        return -v if v is not None else None
    return None


def parse_void_fn(insns):
    if not insns:
        return None
    if any(ins.mnemonic.startswith("j") or ins.mnemonic == "ret" for ins in insns):
        return None
    if not any(ins.mnemonic == "call" for ins in insns):
        return None

    ops = []
    saw_rbx = False
    rcx_is_this = True
    rcx_off = 0
    args = {}  # reg -> expr tuple
    pending_vtbl = False
    pending_self_ptr = None
    reg_zero = set()
    rax_is_ret = False
    vid = 0
    gid = 0
    param_types = {}

    for ins in insns:
        m, o = ins.mnemonic, ins.op_str
        if m == "mov" and o == "rbx, rcx":
            saw_rbx = True
            args["rcx"] = ("this_off", rcx_off if rcx_is_this else 0)
            continue
        if m == "xor" and o in ("eax, eax", "ecx, ecx", "edx, edx", "r8d, r8d", "r9d, r9d"):
            r = o.split(",")[0].strip()
            reg_zero.add(r)
            if r == "eax":
                reg_zero.add("rax")
                rax_is_ret = False
            elif r == "ecx":
                reg_zero.add("rcx")
                args["ecx"] = ("imm", 0)
                rcx_is_this = False
            elif r == "edx":
                reg_zero.add("rdx")
                args["edx"] = ("imm", 0)
            elif r == "r8d":
                reg_zero.add("r8")
                args["r8d"] = ("imm", 0)
            elif r == "r9d":
                reg_zero.add("r9")
                args["r9d"] = ("imm", 0)
            continue
        if m == "lea":
            lhs, rhs = o.split(", ")
            if lhs == "rax" and rhs.startswith("[rip"):
                pending_vtbl = True
                pending_self_ptr = None
                rax_is_ret = False
                reg_zero.discard("rax"); reg_zero.discard("eax")
                continue
            if lhs == "rax" and saw_rbx and (rhs.startswith("[rbx") or (rcx_is_this and rhs.startswith("[rcx"))):
                reg = "rbx" if rhs.startswith("[rbx") else "rcx"
                off = parse_off(rhs, reg)
                if off is None:
                    return None
                if reg == "rcx":
                    off += rcx_off
                if off < 0:
                    return None
                pending_self_ptr = off
                pending_vtbl = False
                rax_is_ret = False
                reg_zero.discard("rax"); reg_zero.discard("eax")
                continue
            if lhs == "rcx" and saw_rbx and rhs.startswith("[rbx"):
                off = parse_off(rhs, "rbx")
                if off is None or off < 0:
                    return None
                rcx_is_this = True
                rcx_off = off
                args["rcx"] = ("this_off", off)
                continue
            if lhs in ("rcx", "rdx", "r8", "r9") and rhs.startswith("[rip"):
                args[lhs] = ("gaddr", gid)
                gid += 1
                if lhs == "rcx":
                    rcx_is_this = False
                continue
            if lhs in ("rdx", "r8", "r9") and saw_rbx and rhs.startswith("[rbx"):
                off = parse_off(rhs, "rbx")
                if off is None or off < 0:
                    return None
                args[lhs] = ("this_off", off)
                continue
            if lhs in ("edx", "r8d", "r9d") and "[r" in rhs and "+" in rhs:
                base_r = rhs.split("[")[1].split("+")[0].strip()
                off = parse_imm(rhs.split("+")[1].rstrip("]"))
                bval = args.get(base_r) or args.get(base_r + "d")
                if bval and bval[0] == "imm" and off is not None:
                    args[lhs] = ("imm", bval[1] + off)
                    continue
            return None
        if m == "add" and o.startswith("rcx, ") and rcx_is_this:
            imm = parse_imm(o.split(", ")[1])
            if imm is None:
                return None
            rcx_off += imm
            args["rcx"] = ("this_off", rcx_off)
            continue
        if m == "mov":
            lhs, rhs = o.split(", ")
            if lhs == "rcx" and rhs == "rbx" and saw_rbx:
                rcx_is_this = True
                rcx_off = 0
                args["rcx"] = ("this_off", 0)
                continue
            if lhs == "rcx" and rhs == "rax" and rax_is_ret:
                rcx_is_this = False
                args["rcx"] = ("prev_ret_p", 0)
                continue
            if lhs == "rdx" and rhs == "rbx" and saw_rbx:
                args["rdx"] = ("this_off", 0)
                continue
            if lhs in ("rcx", "rdx", "r8", "r9") and rhs.startswith("qword ptr ["):
                reg = "rbx" if (saw_rbx and "[rbx" in rhs) else ("rcx" if (rcx_is_this and "[rcx" in rhs) else None)
                if reg is None:
                    return None
                off = parse_off(rhs, reg)
                if off is None:
                    return None
                if reg == "rcx":
                    off += rcx_off
                if off < 0:
                    return None
                args[lhs] = ("field_p", off)
                if lhs == "rcx":
                    rcx_is_this = False
                continue
            if lhs in ("ecx", "edx", "r8d", "r9d") and rhs.startswith("dword ptr ["):
                reg = "rbx" if (saw_rbx and "[rbx" in rhs) else ("rcx" if (rcx_is_this and "[rcx" in rhs) else None)
                if reg is None:
                    return None
                off = parse_off(rhs, reg)
                if off is None:
                    return None
                if reg == "rcx":
                    off += rcx_off
                if off < 0:
                    return None
                args[lhs] = ("field_u32", off)
                if lhs == "ecx":
                    rcx_is_this = False
                continue
            if lhs in ("edx", "r8d", "r9d"):
                imm = parse_imm(rhs)
                if imm is None:
                    return None
                args[lhs] = ("imm", imm)
                reg_zero.discard(lhs)
                continue
            if lhs.startswith(("byte ptr [", "word ptr [", "dword ptr [", "qword ptr [")):
                reg = "rbx" if "[rbx" in lhs else ("rcx" if (rcx_is_this and "[rcx" in lhs) else None)
                if reg is None:
                    return None
                off = parse_off(lhs, reg)
                if off is None:
                    return None
                if reg == "rcx":
                    off += rcx_off
                if off < 0:
                    return None
                w = 8 if lhs.startswith("qword") else (4 if lhs.startswith("dword") else (2 if lhs.startswith("word") else 1))
                if rhs == "rax" and pending_vtbl and w == 8:
                    ops.append(("vtbl", off, vid))
                    vid += 1
                    pending_vtbl = False
                    continue
                if rhs == "rax" and pending_self_ptr is not None and w == 8:
                    ops.append(("self_ptr", off, pending_self_ptr))
                    pending_self_ptr = None
                    continue
                if rhs == "eax" and rax_is_ret and w == 4:
                    ops.append(("store_ret32", off))
                    continue
                if rhs == "rax" and rax_is_ret and w == 8:
                    ops.append(("store_ret64", off))
                    continue
                if rhs in reg_zero:
                    ops.append(("store", off, w, 0))
                    continue
                if rhs in ("rdx", "edx", "dx", "dl") and "edx" not in args and "rdx" not in args and "rdx" not in reg_zero:
                    tp = {8: "unsigned long long", 4: "unsigned int", 2: "unsigned short", 1: "unsigned char"}[w]
                    if 1 in param_types and param_types[1] != tp:
                        return None
                    param_types[1] = tp
                    ops.append(("store_param", off, w, 1))
                    continue
                if rhs in ("r8", "r8d", "r8w", "r8b") and "r8d" not in args and "r8" not in args and "r8" not in reg_zero:
                    tp = {8: "unsigned long long", 4: "unsigned int", 2: "unsigned short", 1: "unsigned char"}[w]
                    if 2 in param_types and param_types[2] != tp:
                        return None
                    param_types[2] = tp
                    ops.append(("store_param", off, w, 2))
                    continue
                if rhs in ("r9", "r9d", "r9w", "r9b") and "r9d" not in args and "r9" not in args and "r9" not in reg_zero:
                    tp = {8: "unsigned long long", 4: "unsigned int", 2: "unsigned short", 1: "unsigned char"}[w]
                    if 3 in param_types and param_types[3] != tp:
                        return None
                    param_types[3] = tp
                    ops.append(("store_param", off, w, 3))
                    continue
                imm = parse_imm(rhs)
                if imm is not None:
                    ops.append(("store", off, w, imm))
                    continue
                return None
            return None
        if m == "call":
            if not saw_rbx or pending_vtbl or pending_self_ptr is not None:
                return None
            tgt = parse_imm(o)
            if tgt is None:
                return None
            slots = [
                args.get("rcx") or args.get("ecx"),
                args.get("rdx") or args.get("edx"),
                args.get("r8") or args.get("r8d"),
                args.get("r9") or args.get("r9d"),
            ]
            while slots and slots[-1] is None:
                slots.pop()
            if any(x is None for x in slots):
                return None
            ops.append(("call", tgt, slots))
            args.clear()
            reg_zero.clear()
            rcx_is_this = False
            rax_is_ret = True
            continue
        return None

    if not saw_rbx or pending_vtbl or pending_self_ptr is not None or not ops:
        return None
    if not any(op[0] == "call" for op in ops):
        return None
    return ops, vid, gid, param_types


def emit_void(nm: str, ops: list, param_types: dict, decls: set[str], max_vid: int, max_gid: int) -> str:
    for v in range(max_vid):
        decls.add(f"extern void* vi_vtbl_{nm}_{v}[];")
    for g in range(max_gid):
        decls.add(f"extern unsigned char vi_g_{nm}_{g}[1];")

    max_off = 0x10
    for op in ops:
        if op[0] in ("store", "store_param", "vtbl", "self_ptr", "store_ret32", "store_ret64"):
            max_off = max(max_off, op[1] + 8)
        elif op[0] == "call":
            for s in op[2]:
                if s[0] in ("this_off", "field_p", "field_u32"):
                    max_off = max(max_off, s[1] + 8)

    plist = []
    if param_types:
        max_p = max(param_types.keys())
        for idx in range(1, max_p + 1):
            plist.append(f"{param_types.get(idx, 'unsigned long long')} a{idx}")
    pstr = ", ".join(plist)

    # Determine which calls need return values (if followed by prev_ret_p or store_ret32/64)
    need_ret = {}
    for idx, op in enumerate(ops):
        if op[0] != "call":
            continue
        if idx + 1 < len(ops):
            nx = ops[idx + 1]
            if nx[0] == "store_ret32":
                need_ret[idx] = "unsigned int"
            elif nx[0] == "store_ret64":
                need_ret[idx] = "void*"
            elif nx[0] == "call" and any(s[0] == "prev_ret_p" for s in nx[2]):
                need_ret[idx] = "void*"

    lines = [
        f"struct VI_{nm} {{",
        f"    unsigned char raw[0x{max_off:X}];",
        f"    void run({pstr});",
        "};",
        f"void VI_{nm}::run({pstr}) {{",
    ]
    prev_ret_var = None
    for idx, op in enumerate(ops):
        if op[0] == "vtbl":
            _, off, vid = op
            lines.append(f"    *reinterpret_cast<void**>(raw + 0x{off:X}) = vi_vtbl_{nm}_{vid};")
        elif op[0] == "self_ptr":
            _, off, target_off = op
            lines.append(f"    *reinterpret_cast<void**>(raw + 0x{off:X}) = raw + 0x{target_off:X};")
        elif op[0] == "store":
            _, off, w, val = op
            tp = {8: "unsigned long long", 4: "unsigned int", 2: "unsigned short", 1: "unsigned char"}[w]
            lines.append(f"    *reinterpret_cast<{tp}*>(raw + 0x{off:X}) = 0x{val:X}u;")
        elif op[0] == "store_param":
            _, off, w, pidx = op
            tp = {8: "unsigned long long", 4: "unsigned int", 2: "unsigned short", 1: "unsigned char"}[w]
            lines.append(f"    *reinterpret_cast<{tp}*>(raw + 0x{off:X}) = a{pidx};")
        elif op[0] == "store_ret32":
            if not prev_ret_var:
                return ""
            lines.append(f"    *reinterpret_cast<unsigned int*>(raw + 0x{op[1]:X}) = {prev_ret_var};")
        elif op[0] == "store_ret64":
            if not prev_ret_var:
                return ""
            lines.append(f"    *reinterpret_cast<void**>(raw + 0x{op[1]:X}) = {prev_ret_var};")
        elif op[0] == "call":
            _, tgt, slots = op
            ptypes = []
            aexprs = []
            for s in slots:
                sk = s[0]
                if sk == "this_off":
                    ptypes.append("void*")
                    aexprs.append(f"raw + 0x{s[1]:X}" if s[1] else "this")
                elif sk == "field_p":
                    ptypes.append("void*")
                    aexprs.append(f"*reinterpret_cast<void**>(raw + 0x{s[1]:X})")
                elif sk == "field_u32":
                    ptypes.append("unsigned int")
                    aexprs.append(f"*reinterpret_cast<unsigned int*>(raw + 0x{s[1]:X})")
                elif sk == "gaddr":
                    ptypes.append("void*")
                    aexprs.append(f"vi_g_{nm}_{s[1]}")
                elif sk == "imm":
                    ptypes.append("unsigned int")
                    aexprs.append(f"0x{s[1]:X}u")
                elif sk == "prev_ret_p":
                    if not prev_ret_var:
                        return ""
                    ptypes.append("void*")
                    aexprs.append(prev_ret_var)
                else:
                    return ""
            rtype = need_ret.get(idx, "void")
            rt_tag = {"void": "v", "unsigned int": "u", "void*": "p"}[rtype]
            pt_tag = "_".join({"void*": "p", "unsigned int": "u"}[t] for t in ptypes)
            sig = f"vi_fn_{tgt:X}_{rt_tag}_{pt_tag}"
            decls.add(f"extern {rtype} {sig}({', '.join(ptypes)});")
            if rtype == "void":
                lines.append(f"    {sig}({', '.join(aexprs)});")
                prev_ret_var = None
            else:
                vname = f"r{idx}"
                lines.append(f"    {rtype} {vname} = {sig}({', '.join(aexprs)});")
                prev_ret_var = vname
    lines.append("}")
    return "\n".join(lines)


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    matched_intervals = sorted(
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched"]
    )
    m_starts = [s for s, _ in matched_intervals]

    def ov_matched(va: int, sz: int) -> bool:
        i = bisect.bisect_left(m_starts, va)
        if i > 0 and matched_intervals[i - 1][1] > va:
            return True
        if i < len(matched_intervals) and matched_intervals[i][0] < va + sz:
            return True
        return False

    cands = []
    seen = set()
    decls: set[str] = set()
    pos = 0
    while True:
        i = data.find(PRO, pos)
        if i < 0:
            break
        pos = i + 1
        j = data.find(EP_VOID, i + len(PRO), min(len(data), i + 260))
        if j < 0:
            continue
        if j >= 3 and data[j - 3 : j] == bytes.fromhex("488bc3"):
            continue
        sz = j + len(EP_VOID) - i
        if sz < 28 or sz > 260:
            continue
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        insns = list(MD.disasm(data[i + len(PRO) : j], va + len(PRO)))
        res = parse_void_fn(insns)
        if not res:
            continue
        ops, max_vid, max_gid, ptypes = res
        nm = f"{va:X}"
        code = emit_void(nm, ops, ptypes, decls, max_vid, max_gid)
        if code:
            seen.add(va)
            cands.append((va, sz, nm, code))

    print(f"Found {len(cands)} straight-line void member candidates ({sum(x[1] for x in cands):,} BYTES!!)")
    if not cands:
        return 0

    def build_src(subset, dset):
        return "// Auto-matched straight-line `void` member functions\nnamespace wow {\n" + "\n".join(sorted(dset)) + "\n\n" + "\n\n".join(x[3] for x in subset) + "\n} // namespace wow\n"

    src = build_src(cands, decls)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "vi.cpp"
        obj = Path(td) / "vi.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    misses = 0
    for va, sz, nm, code in cands:
        key = next((k for k in compiled if f"?run@VI_{nm}@" in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, nm, code))
        else:
            misses += 1
            if misses <= 12:
                print(f"  MISS 0x{va:X} ({sz}B): len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} BYTES!!)")
    if not apply_changes or not exact:
        return 0

    OUT_PATH.write_text(build_src(exact, decls), encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for va, sz, _, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = []
    removed = 0
    for r in rows:
        va = int(r["address"], 16)
        sz = int(r["size"])
        if inside_exact(va, sz):
            removed += 1
            continue
        new_rows.append(r)

    for va, sz, nm, _ in exact:
        new_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"VI_{nm}::run",
            "status": "matched",
            "unit": "src/game/void_inits.cpp",
            "unwind_rva": "",
        })

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Stamped {len(exact)} rows ({sum(x[1] for x in exact):,} bytes), replaced {removed} old rows.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
