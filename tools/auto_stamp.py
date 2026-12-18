"""Fast local auto-stamper for unmatched struct-copy helpers in .text.

Implements our 5 speedup principles locally:
1. Hunt in packs: scans the entire .text section for lookalike struct-copy families.
2. Auto-stamp: synthesizes C++ bodies directly from disassembly and compiles in bulk.
3. Skip the bullies: any candidate that doesn't match 100.0% on try #1 is skipped immediately.
4. Go bigger where simple: handles functions up to 240 bytes.
5. Safe integration: skips callees already defined in gx_api.cpp (no inlining drift)
   and skips already-declared symbols (no overload clashes).
"""
from __future__ import annotations

import csv
import json
import re
import sys
import tempfile
from pathlib import Path

import pefile
from capstone import CS_ARCH_X86, CS_MODE_64, Cs

REPO = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(REPO / "tools"))
import match  # noqa: E402


def parse_gx_symbols(gx_text: str) -> tuple[set[str], set[str]]:
    """Return (defined_names, all_mentioned_callees) in gx_api.cpp."""
    defined: set[str] = set()
    for m in re.finditer(r"\b(sub_14[0-9A-Fa-f]{7})\s*\([^)]*\)\s*\{", gx_text):
        defined.add(m.group(1).upper())
    declared: set[str] = set()
    for m in re.finditer(r"\b(sub_14[0-9A-Fa-f]{7})\s*\([^)]*\)\s*;", gx_text):
        declared.add(m.group(1).upper())
    return defined, declared


def parse_disp(op: str, base_reg: str) -> int | None:
    """Parse '[rcx]', '[rcx + 0x20]', '[rcx - 0x10]' -> int offset or None."""
    op = op.strip()
    m = re.fullmatch(rf"(?:qword|dword|word|byte|xmmword)\s+ptr\s+\[{base_reg}(?:\s*([+-])\s*(0x[0-9a-fA-F]+|\d+))?\]", op)
    if not m:
        return None
    if not m.group(1):
        return 0
    val = int(m.group(2), 0)
    return val if m.group(1) == "+" else -val


def synthesize_copy_fn(va: int, insns: list, defined: set[str], declared: set[str]) -> tuple[str, str] | None:
    """Try to synthesize a 100%-matchable C++ struct-copy helper from instructions.

    Returns (callee_decl, fn_code) or None if not a clean cookie-cutter copy.
    """
    n = len(insns)
    if n < 7:
        return None
    if insns[0].mnemonic != "sub" or insns[0].op_str != "rsp, 0x28":
        return None
    if insns[-2].mnemonic != "add" or insns[-2].op_str != "rsp, 0x28" or insns[-1].mnemonic != "ret":
        return None

    i = 1
    has_guard = False
    if (
        i + 4 < n
        and insns[i].mnemonic == "cmp"
        and insns[i].op_str == "rcx, rdx"
        and insns[i + 1].mnemonic == "jne"
        and insns[i + 2].mnemonic == "xor"
        and insns[i + 2].op_str == "al, al"
        and insns[i + 3].mnemonic == "add"
        and insns[i + 3].op_str == "rsp, 0x28"
        and insns[i + 4].mnemonic == "ret"
    ):
        has_guard = True
        i += 5

    # Track pending read from [rdx + off] into eax/rax/xmm0
    pending: tuple[str, int] | None = None
    stmts: list[str] = []
    add_rdx = 0
    add_rcx = 0
    callee: int | None = None
    used_xmm = False

    def emit_copy(kind: str, off: int) -> None:
        nonlocal used_xmm
        if kind == "u8":
            stmts.append(f"    *(u8 *)(a1 + 0x{off:x}) = *(u8 *)(a2 + 0x{off:x});")
        elif kind == "u16":
            stmts.append(f"    *(u16 *)(a1 + 0x{off:x}) = *(u16 *)(a2 + 0x{off:x});")
        elif kind == "u32":
            stmts.append(f"    *(u32 *)(a1 + 0x{off:x}) = *(u32 *)(a2 + 0x{off:x});")
        elif kind == "u64":
            stmts.append(f"    *(u64 *)(a1 + 0x{off:x}) = *(u64 *)(a2 + 0x{off:x});")
        elif kind == "xmm":
            used_xmm = True
            stmts.append(f"    *(S_{va:X} *)(a1 + 0x{off:x}) = *(S_{va:X} *)(a2 + 0x{off:x});")

    while i < n - 2:
        ins = insns[i]
        m = ins.mnemonic
        op = ins.op_str

        if m == "mov" and op == "al, 1":
            i += 1
            break
        if m == "add" and op.startswith("rdx, "):
            if callee is not None:
                return None
            add_rdx += int(op.split(", ")[1], 0)
            i += 1
            continue
        if m == "add" and op.startswith("rcx, "):
            if callee is not None:
                return None
            add_rcx += int(op.split(", ")[1], 0)
            i += 1
            continue
        if m == "call":
            if callee is not None:
                return None
            if not op.startswith("0x"):
                return None
            callee = int(op, 16)
            i += 1
            continue

        # Load from [rdx + off]
        if m == "movzx" and op.startswith("eax, byte ptr [rdx"):
            off = parse_disp(op.split(", ", 1)[1], "rdx")
            if off is None:
                return None
            pending = ("u8", off)
            i += 1
            continue
        if m == "movzx" and op.startswith("eax, word ptr [rdx"):
            off = parse_disp(op.split(", ", 1)[1], "rdx")
            if off is None:
                return None
            pending = ("u16", off)
            i += 1
            continue
        if m == "mov" and op.startswith("eax, dword ptr [rdx"):
            off = parse_disp(op.split(", ", 1)[1], "rdx")
            if off is None:
                return None
            pending = ("u32", off)
            i += 1
            continue
        if m == "mov" and op.startswith("rax, qword ptr [rdx"):
            off = parse_disp(op.split(", ", 1)[1], "rdx")
            if off is None:
                return None
            pending = ("u64", off)
            i += 1
            continue
        if m == "movups" and op.startswith("xmm0, xmmword ptr [rdx"):
            off = parse_disp(op.split(", ", 1)[1], "rdx")
            if off is None:
                return None
            pending = ("xmm", off)
            i += 1
            continue

        # Store to [rcx + off]
        if pending is not None:
            pk, po = pending
            if m == "mov" and pk == "u8" and op.endswith(", al"):
                off = parse_disp(op.split(", ", 1)[0], "rcx")
                if off == po:
                    emit_copy("u8", off)
                    pending = None
                    i += 1
                    continue
            if m == "mov" and pk == "u16" and op.endswith(", ax"):
                off = parse_disp(op.split(", ", 1)[0], "rcx")
                if off == po:
                    emit_copy("u16", off)
                    pending = None
                    i += 1
                    continue
            if m == "mov" and pk == "u32" and op.endswith(", eax"):
                off = parse_disp(op.split(", ", 1)[0], "rcx")
                if off == po:
                    emit_copy("u32", off)
                    pending = None
                    i += 1
                    continue
            if m == "mov" and pk == "u64" and op.endswith(", rax"):
                off = parse_disp(op.split(", ", 1)[0], "rcx")
                if off == po:
                    emit_copy("u64", off)
                    pending = None
                    i += 1
                    continue
            if m == "movups" and pk == "xmm" and op.endswith(", xmm0"):
                off = parse_disp(op.split(", ", 1)[0], "rcx")
                if off == po:
                    emit_copy("xmm", off)
                    pending = None
                    i += 1
                    continue

        return None

    if pending is not None or callee is None or add_rcx != add_rdx:
        return None
    if i != n - 2:
        return None

    callee_name = f"SUB_{callee:X}"
    if callee_name in defined or callee_name in declared:
        return None

    decl = f"void __fastcall sub_{callee:X}(char *, char *);"
    lines = []
    if used_xmm:
        lines.append(f"struct S_{va:X} {{ u64 a, b; }};")
    lines.append(f"u8 __fastcall sub_{va:X}(char *a1, char *a2)")
    lines.append("{")
    if has_guard:
        lines.append("    if (a1 == a2)")
        lines.append("        return 0;")
    lines.extend(stmts)
    if add_rcx:
        lines.append(f"    sub_{callee:X}(a1 + 0x{add_rcx:x}, a2 + 0x{add_rdx:x});")
    else:
        lines.append(f"    sub_{callee:X}(a1, a2);")
    lines.append("    return 1;")
    lines.append("}")
    return decl, "\n".join(lines) + "\n"


def main() -> int:
    limit = int(sys.argv[1]) if len(sys.argv) > 1 else 60
    gx_path = REPO / "src" / "game" / "gx_api.cpp"
    gx_text = gx_path.read_text(encoding="utf-8")
    defined, declared = parse_gx_symbols(gx_text)

    csv_p = REPO / "config" / "functions.csv"
    rows = list(csv.DictReader(csv_p.open("r", encoding="utf-8", newline="")))
    fns = list(rows[0].keys())
    by_va = {int(r["address"], 16): r for r in rows}

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.rstrip(b"\x00") == b".text")
    text = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    cs = Cs(CS_ARCH_X86, CS_MODE_64)
    pat = re.compile(rb"\x48\x83\xec\x28.{20,230}?\x48\x83\xc4\x28\xc3", re.DOTALL)

    candidates: list[tuple[int, int, str, str]] = []
    seen_callees: set[str] = set()
    for m in pat.finditer(text):
        va = base + m.start()
        if va in by_va and by_va[va]["status"] == "matched":
            continue
        if m.start() > 0 and text[m.start() - 1] not in (0xCC, 0xC3, 0x90):
            continue
        b = m.group(0)
        if b"\xcc" in b or b"\xff\x25" in b:
            continue
        insns = list(cs.disasm(b, va))
        if sum(x.size for x in insns) != len(b):
            continue
        res = synthesize_copy_fn(va, insns, defined, declared)
        if not res:
            continue
        decl, code = res
        seen_callees.add(decl)
        candidates.append((va, len(b), decl, code))
        if len(candidates) >= limit:
            break

    print(f"Found {len(candidates)} auto-stamp candidates.")
    if not candidates:
        return 0

    header = "namespace wow {\ntypedef unsigned char u8;\ntypedef unsigned short u16;\ntypedef unsigned int u32;\ntypedef unsigned long long u64;\n"
    decls_block = "\n".join(sorted(seen_callees)) + "\n"
    src = header + decls_block + "\n".join(c for _, _, _, c in candidates) + "\n} // namespace wow\n"

    vcvars = match.find_vcvars()
    verified: list[tuple[int, int, str, str]] = []
    with tempfile.TemporaryDirectory() as td:
        cpp_path = Path(td) / "stamp.cpp"
        obj_path = Path(td) / "stamp.obj"
        cpp_path.write_text(src, encoding="utf-8")
        match.compile_obj(cpp_path, obj_path, vcvars)
        coff = match.extract_coff_functions(obj_path)
        by_hx: dict[str, tuple[bytes, set[int]]] = {}
        for name, sec_bytes, relocs in coff:
            mm = re.search(r"sub_(14[0-9A-Fa-f]{7})", name)
            if mm:
                by_hx[mm.group(1).upper()] = (sec_bytes, relocs)
        for va, sz, decl, code in candidates:
            chunk = text[va - base : va - base + sz]
            hx = f"{va:X}"
            if hx in by_hx:
                obj_bytes, relocs = by_hx[hx]
                if len(obj_bytes) == sz and all(i in relocs or obj_bytes[i] == chunk[i] for i in range(sz)):
                    verified.append((va, sz, decl, code))

    print(f"Verified 100.0%: {len(verified)} / {len(candidates)} ({sum(sz for _, sz, _, _ in verified)} bytes)")
    if not verified:
        return 0

    # Append unique forward decls + verified functions to gx_api.cpp
    used_decls = "\n".join(sorted({d for _, _, d, _ in verified})) + "\n"
    body = "\n".join(c for _, _, _, c in verified)
    idx = gx_text.rfind("} // namespace wow")
    gx_path.write_text(gx_text[:idx] + used_decls + body + "\n" + gx_text[idx:], encoding="utf-8")

    extra = 0
    for va, sz, _, _ in verified:
        if va in by_va:
            by_va[va]["status"] = "matched"
            by_va[va]["size"] = str(sz)
            by_va[va]["unit"] = "src/game/gx_api.cpp"
        else:
            extra += 1
            rows.append({
                "address": f"0x{va:x}",
                "rva": f"0x{va - 0x140000000:x}",
                "size": str(sz),
                "name": f"sub_{va:X}",
                "status": "matched",
                "unit": "src/game/gx_api.cpp",
                "unwind_rva": "",
            })
    with csv_p.open("w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fns)
        w.writeheader()
        w.writerows(rows)

    if extra:
        bi_p = REPO / "config" / "binary_info.json"
        bi = json.loads(bi_p.read_text(encoding="utf-8"))
        bi["split_extra_entries"] += extra
        bi_p.write_text(json.dumps(bi, indent=2) + "\n", encoding="utf-8")

    print(f"Applied {len(verified)} functions ({sum(sz for _, sz, _, _ in verified)} bytes), extra={extra}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
