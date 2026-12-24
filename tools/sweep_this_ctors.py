#!/usr/bin/env python3
"""Wide bulk sweeper for straight-line `push rbx; sub rsp, 0x20 ... return this;`
constructors & initializers (808+ unmatched candidates = 73,205B+!!).
Uses capstone for exact instruction decoding. Handles:
  - vtable stores (`lea rax, [rip+disp]; mov [rbx(+off)], rax`)
  - self-pointer stores (`lea rax, [rbx+off2]; mov [rbx+off], rax`)
  - zero/imm field stores (`byte`/`word`/`dword`/`qword ptr [rbx(+off)]`)
  - member calls (`sub_fn(&this->off, 0..3 imm/zero/arg args)`)
Verifies 100.0% byte-exact matches before writing src/game/this_ctors.cpp.
"""
from __future__ import annotations

import bisect
import csv
import struct
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "this_ctors.cpp"

PRO_LIST = [
    (bytes.fromhex("40534883ec20"), bytes.fromhex("488bc34883c4205bc3"), "rbx"),
    (bytes.fromhex("48895c2408574883ec20"), bytes.fromhex("488b5c2430488bc74883c4205fc3"), "rdi"),
]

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
    return None


def parse_ctor(insns, this_reg: str = "rbx"):
    if not insns:
        return None
    if any(ins.mnemonic.startswith("j") or ins.mnemonic == "ret" for ins in insns):
        return None
    if not any(ins.mnemonic == "call" for ins in insns):
        return None

    ops = []
    saw_this = False
    args = {}
    pending_vtbl = False
    pending_self_ptr = None
    reg_zero = set()
    vid = 0

    for ins in insns:
        m, o = ins.mnemonic, ins.op_str
        if m == "mov" and o == f"{this_reg}, rcx":
            saw_this = True
            args["rcx"] = ("this_off", 0)
            continue
        if m == "xor" and o in ("eax, eax", "ecx, ecx", "edx, edx", "r8d, r8d", "r9d, r9d"):
            r = o.split(",")[0].strip()
            reg_zero.add(r)
            if r == "eax":
                reg_zero.add("rax")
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
                reg_zero.discard("rax")
                reg_zero.discard("eax")
                continue
            if lhs == "rax" and saw_this and rhs.startswith(f"[{this_reg}"):
                off = parse_off(rhs, this_reg)
                if off is None or off < 0:
                    return None
                pending_self_ptr = off
                pending_vtbl = False
                reg_zero.discard("rax")
                reg_zero.discard("eax")
                continue
            if lhs == "rcx" and saw_this and rhs.startswith(f"[{this_reg}"):
                off = parse_off(rhs, this_reg)
                if off is None or off < 0:
                    return None
                args["rcx"] = ("this_off", off)
                continue
            if lhs in ("edx", "r8d", "r9d") and "[r" in rhs and "+" in rhs:
                base_r = rhs.split("[")[1].split("+")[0].strip()
                off = parse_imm(rhs.split("+")[1].rstrip("]"))
                bval = args.get(base_r) or args.get(base_r + "d")
                if bval and bval[0] == "imm" and off is not None:
                    args[lhs] = ("imm", bval[1] + off)
                    continue
            return None
        if m == "add" and o.startswith("rcx, ") and saw_this and args.get("rcx", (None,))[0] == "this_off":
            imm = parse_imm(o.split(", ")[1])
            if imm is None:
                return None
            args["rcx"] = ("this_off", args["rcx"][1] + imm)
            continue
        if m == "mov":
            lhs, rhs = o.split(", ")
            if lhs == "rcx" and rhs == this_reg and saw_this:
                args["rcx"] = ("this_off", 0)
                continue
            if lhs in ("edx", "r8d", "r9d"):
                imm = parse_imm(rhs)
                if imm is None:
                    return None
                args[lhs] = ("imm", imm)
                reg_zero.discard(lhs)
                continue
            if lhs.startswith((f"byte ptr [{this_reg}", f"word ptr [{this_reg}", f"dword ptr [{this_reg}", f"qword ptr [{this_reg}")):
                if not saw_this:
                    return None
                off = parse_off(lhs, this_reg)
                if off is None or off < 0:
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
                if rhs in reg_zero:
                    ops.append(("store", off, w, 0))
                    continue
                imm = parse_imm(rhs)
                if imm is not None:
                    ops.append(("store", off, w, imm))
                    continue
                return None
            return None
        if m == "call":
            if not saw_this or pending_vtbl or pending_self_ptr is not None:
                return None
            tgt = parse_imm(o)
            if tgt is None:
                return None
            rcx = args.get("rcx")
            if rcx is None or rcx[0] != "this_off":
                return None
            slots = [
                rcx,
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
            continue
        return None

    if not saw_this or pending_vtbl or pending_self_ptr is not None or not ops:
        return None
    if not any(op[0] == "call" for op in ops):
        return None
    return ops, vid


def emit_ctor(nm: str, ops: list, decls: set[str], max_vid: int) -> str:
    for v in range(max_vid):
        decls.add(f"extern void* tc_vtbl_{nm}_{v}[];")
    max_off = 0x10
    for op in ops:
        if op[0] in ("store", "vtbl", "self_ptr"):
            max_off = max(max_off, op[1] + 8)
        elif op[0] == "call":
            max_off = max(max_off, op[2][0][1] + 8)
    lines = [
        f"struct TC_{nm} {{",
        f"    unsigned char raw[0x{max_off:X}];",
        f"    TC_{nm}* init();",
        "};",
        f"TC_{nm}* TC_{nm}::init() {{",
    ]
    for op in ops:
        if op[0] == "vtbl":
            _, off, vid = op
            lines.append(f"    *reinterpret_cast<void**>(raw + 0x{off:X}) = tc_vtbl_{nm}_{vid};")
        elif op[0] == "self_ptr":
            _, off, target_off = op
            lines.append(f"    *reinterpret_cast<void**>(raw + 0x{off:X}) = raw + 0x{target_off:X};")
        elif op[0] == "store":
            _, off, w, val = op
            tp = {8: "unsigned long long", 4: "unsigned int", 2: "unsigned short", 1: "unsigned char"}[w]
            lines.append(f"    *reinterpret_cast<{tp}*>(raw + 0x{off:X}) = 0x{val:X}u;")
        elif op[0] == "call":
            _, tgt, slots = op
            rcx_off = slots[0][1]
            ptypes = ["void*"]
            aexprs = [f"raw + 0x{rcx_off:X}" if rcx_off else "this"]
            for s in slots[1:]:
                ptypes.append("unsigned int")
                aexprs.append(f"0x{s[1]:X}u")
            sig = f"tc_fn_{tgt:X}_{len(ptypes)}"
            decls.add(f"extern void {sig}({', '.join(ptypes)});")
            lines.append(f"    {sig}({', '.join(aexprs)});")
    lines.append("    return this;")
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
    for pro, ep, this_reg in PRO_LIST:
        pos = 0
        while True:
            i = data.find(pro, pos)
            if i < 0:
                break
            pos = i + 1
            j = data.find(ep, i + len(pro), min(len(data), i + 260))
            if j < 0:
                continue
            sz = j + len(ep) - i
            if sz < 28 or sz > 260:
                continue
            va = base + i
            if va in seen or ov_matched(va, sz):
                continue
            insns = list(MD.disasm(data[i + len(pro) : j], va + len(pro)))
            res = parse_ctor(insns, this_reg)
            if not res:
                continue
            ops, max_vid = res
            nm = f"{va:X}"
            code = emit_ctor(nm, ops, decls, max_vid)
            if code:
                seen.add(va)
                cands.append((va, sz, nm, code))

    print(f"Found {len(cands)} straight-line return-this ctor candidates ({sum(x[1] for x in cands):,} BYTES!!)")
    if not cands:
        return 0

    def build_src(subset, dset):
        return "// Auto-matched straight-line `return this` constructors/initializers\nnamespace wow {\n" + "\n".join(sorted(dset)) + "\n\n" + "\n\n".join(x[3] for x in subset) + "\n} // namespace wow\n"

    src = build_src(cands, decls)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "tc.cpp"
        obj = Path(td) / "tc.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    misses = 0
    for va, sz, nm, code in cands:
        key = next((k for k in compiled if f"?init@TC_{nm}@" in k), None)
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
            "name": f"TC_{nm}::init",
            "status": "matched",
            "unit": "src/game/this_ctors.cpp",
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
