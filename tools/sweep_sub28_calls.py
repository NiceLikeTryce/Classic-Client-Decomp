#!/usr/bin/env python3
"""Wide bulk sweeper for straight-line `sub rsp, 0x28 ... add rsp, 0x28; ret`
call wrappers & call chains (631 pure unmatched candidates = 33,553B+!!).
Uses capstone for exact decoding. Handles:
  - 1..12 calls with imm32/0, &global, global_ptr, or untouched incoming params
  - global stores of imm32/0 or previous call return value (`eax`/`rax`)
Verifies 100.0% byte-exact matches before writing src/game/sub28_calls.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "sub28_calls.cpp"

PRO = bytes.fromhex("4883ec28")
EP = bytes.fromhex("4883c428c3")
MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
MD.detail = False


def parse_imm(s: str) -> int | None:
    s = s.strip()
    try:
        return int(s, 16) if s.startswith("0x") else int(s)
    except ValueError:
        return None


def parse_fn(insns):
    if not insns:
        return None
    if any(x.mnemonic.startswith("j") or x.mnemonic == "ret" for x in insns):
        return None
    if not any(x.mnemonic == "call" for x in insns):
        return None

    ops = []
    args = {}
    reg_zero = set()
    rax_is_ret = False
    gid = 0
    g_types = {}

    for ins in insns:
        m, o = ins.mnemonic, ins.op_str
        if m == "xor" and o in ("eax, eax", "ecx, ecx", "edx, edx", "r8d, r8d", "r9d, r9d"):
            r = o.split(",")[0].strip()
            reg_zero.add(r)
            if r == "eax":
                reg_zero.add("rax")
                rax_is_ret = False
            elif r == "ecx":
                reg_zero.add("rcx")
                args["ecx"] = ("imm", 0)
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
            if lhs in ("rcx", "rdx", "r8", "r9") and rhs.startswith("[rip"):
                args[lhs] = ("gaddr", gid)
                g_types[gid] = "unsigned char"
                gid += 1
                continue
            if lhs in ("ecx", "edx", "r8d", "r9d") and "[r" in rhs and "+" in rhs:
                base_r = rhs.split("[")[1].split("+")[0].strip()
                off = parse_imm(rhs.split("+")[1].rstrip("]"))
                bval = args.get(base_r) or args.get(base_r + "d")
                if bval and bval[0] == "imm" and off is not None:
                    args[lhs] = ("imm", bval[1] + off)
                    continue
            return None
        if m == "mov":
            lhs, rhs = o.split(", ")
            if lhs in ("ecx", "edx", "r8d", "r9d"):
                imm = parse_imm(rhs)
                if imm is None:
                    return None
                args[lhs] = ("imm", imm)
                reg_zero.discard(lhs)
                continue
            if lhs in ("rcx", "rdx", "r8", "r9") and rhs.startswith("qword ptr [rip"):
                args[lhs] = ("gptr", gid)
                g_types[gid] = "void*"
                gid += 1
                continue
            if lhs in ("ecx", "edx", "r8d", "r9d") and rhs.startswith("dword ptr [rip"):
                args[lhs] = ("gu32", gid)
                g_types[gid] = "unsigned int"
                gid += 1
                continue
            if lhs.startswith("dword ptr [rip"):
                if rhs == "eax" and rax_is_ret:
                    ops.append(("gstore_ret32", gid))
                    g_types[gid] = "unsigned int"
                    gid += 1
                    continue
                if rhs in reg_zero:
                    ops.append(("gstore32", gid, 0))
                    g_types[gid] = "unsigned int"
                    gid += 1
                    continue
                imm = parse_imm(rhs)
                if imm is not None:
                    ops.append(("gstore32", gid, imm))
                    g_types[gid] = "unsigned int"
                    gid += 1
                    continue
                return None
            if lhs.startswith("qword ptr [rip"):
                if rhs == "rax" and rax_is_ret:
                    ops.append(("gstore_ret64", gid))
                    g_types[gid] = "void*"
                    gid += 1
                    continue
                if rhs in reg_zero:
                    ops.append(("gstore64", gid, 0))
                    g_types[gid] = "unsigned long long"
                    gid += 1
                    continue
                return None
            if lhs.startswith("byte ptr [rip"):
                if rhs in reg_zero:
                    ops.append(("gstore8", gid, 0))
                    g_types[gid] = "unsigned char"
                    gid += 1
                    continue
                imm = parse_imm(rhs)
                if imm is not None:
                    ops.append(("gstore8", gid, imm))
                    g_types[gid] = "unsigned char"
                    gid += 1
                    continue
                return None
            if lhs == "rcx" and rhs == "rax" and rax_is_ret:
                args["rcx"] = ("prev_ret_p", 0)
                continue
            return None
        if m == "call":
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
            rax_is_ret = True
            continue
        return None

    if args or not ops or not any(op[0] == "call" for op in ops):
        return None
    return ops, g_types


def emit_fn(nm: str, ops: list, g_types: dict, decls: set[str]) -> str:
    for gid, tp in g_types.items():
        if tp == "unsigned char":
            decls.add(f"extern unsigned char s28_g_{nm}_{gid}[1];")
        else:
            decls.add(f"extern {tp} s28_g_{nm}_{gid};")

    need_ret = {}
    for idx, op in enumerate(ops):
        if op[0] != "call":
            continue
        if idx + 1 < len(ops):
            nx = ops[idx + 1]
            if nx[0] == "gstore_ret32":
                need_ret[idx] = "unsigned int"
            elif nx[0] == "gstore_ret64":
                need_ret[idx] = "void*"
            elif nx[0] == "call" and any(s[0] == "prev_ret_p" for s in nx[2]):
                need_ret[idx] = "void*"

    lines = [f"void s28_{nm}() {{"]
    prev_ret = None
    for idx, op in enumerate(ops):
        ok = op[0]
        if ok == "gstore32":
            lines.append(f"    s28_g_{nm}_{op[1]} = 0x{op[2]:X}u;")
        elif ok == "gstore64":
            lines.append(f"    s28_g_{nm}_{op[1]} = 0x{op[2]:X}ULL;")
        elif ok == "gstore8":
            lines.append(f"    s28_g_{nm}_{op[1]}[0] = 0x{op[2]:X}u;")
        elif ok == "gstore_ret32":
            if not prev_ret:
                return ""
            lines.append(f"    s28_g_{nm}_{op[1]} = {prev_ret};")
        elif ok == "gstore_ret64":
            if not prev_ret:
                return ""
            lines.append(f"    s28_g_{nm}_{op[1]} = {prev_ret};")
        elif ok == "call":
            _, tgt, slots = op
            ptypes = []
            aexprs = []
            for s in slots:
                sk = s[0]
                if sk == "imm":
                    ptypes.append("unsigned int")
                    aexprs.append(f"0x{s[1]:X}u")
                elif sk == "gaddr":
                    ptypes.append("void*")
                    aexprs.append(f"s28_g_{nm}_{s[1]}")
                elif sk == "gptr":
                    ptypes.append("void*")
                    aexprs.append(f"s28_g_{nm}_{s[1]}")
                elif sk == "gu32":
                    ptypes.append("unsigned int")
                    aexprs.append(f"s28_g_{nm}_{s[1]}")
                elif sk == "prev_ret_p":
                    if not prev_ret:
                        return ""
                    ptypes.append("void*")
                    aexprs.append(prev_ret)
                else:
                    return ""
            rtype = need_ret.get(idx, "void")
            rt_tag = {"void": "v", "unsigned int": "u", "void*": "p"}[rtype]
            pt_tag = "_".join({"void*": "p", "unsigned int": "u"}[t] for t in ptypes)
            sig = f"s28_fn_{tgt:X}_{rt_tag}_{pt_tag}"
            decls.add(f"extern {rtype} {sig}({', '.join(ptypes)});")
            if rtype == "void":
                lines.append(f"    {sig}({', '.join(aexprs)});")
                prev_ret = None
            else:
                vname = f"r{idx}"
                lines.append(f"    {rtype} {vname} = {sig}({', '.join(aexprs)});")
                prev_ret = vname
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
        j = data.find(EP, i + len(PRO), min(len(data), i + 260))
        if j < 0:
            continue
        sz = j + len(EP) - i
        if sz < 16 or sz > 260:
            continue
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        insns = list(MD.disasm(data[i + len(PRO) : j], va + len(PRO)))
        res = parse_fn(insns)
        if not res:
            continue
        ops, g_types = res
        nm = f"{va:X}"
        code = emit_fn(nm, ops, g_types, decls)
        if code:
            seen.add(va)
            cands.append((va, sz, nm, code))

    print(f"Found {len(cands)} straight-line sub28 call candidates ({sum(x[1] for x in cands):,} BYTES!!)")
    if not cands:
        return 0

    def build_src(subset, dset):
        return "// Auto-matched straight-line `sub rsp, 0x28` call wrappers\nnamespace wow {\n" + "\n".join(sorted(dset)) + "\n\n" + "\n\n".join(x[3] for x in subset) + "\n} // namespace wow\n"

    src = build_src(cands, decls)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "s28.cpp"
        obj = Path(td) / "s28.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    misses = 0
    for va, sz, nm, code in cands:
        key = next((k for k in compiled if f"?s28_{nm}@" in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, nm, code))
        else:
            misses += 1
            if misses <= 10:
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
            "name": f"s28_{nm}",
            "status": "matched",
            "unit": "src/game/sub28_calls.cpp",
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
