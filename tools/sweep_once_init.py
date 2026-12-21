#!/usr/bin/env python3
"""Bulk pattern sweeper for Protobuf GoogleOnceInit (call 0x1403d19b0) functions."""

from __future__ import annotations

import csv
import re
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
GX_PATH = ROOT / "src" / "game" / "gx_api.cpp"


def parse_disp(op: str, reg: str) -> tuple[str, int] | None:
    m = re.fullmatch(rf"(qword|dword|word|byte) ptr \[{reg}(?: \+ (0x[0-9a-f]+|\d+))?\]", op.strip())
    if not m:
        return None
    return m.group(1), (int(m.group(2), 0) if m.group(2) else 0)


def synth_once_init(name: str, ins: list) -> tuple[str, str] | None:
    if len(ins) < 15 or ins[-1].mnemonic != "ret":
        return None
    jccs = [i for i, x in enumerate(ins) if x.mnemonic.startswith("j")]
    if len(jccs) != 1 or ins[jccs[0]].mnemonic != "je":
        return None
    je_i = jccs[0]

    # Check prologue: push rbx; sub rsp, 0x40 (or sub rsp, 0x48 for 0-arg)
    is_1arg = False
    if ins[0].mnemonic == "push" and ins[0].op_str == "rbx" and ins[1].mnemonic == "sub" and ins[1].op_str == "rsp, 0x40":
        is_1arg = True
        if ins[-2].mnemonic != "pop" or ins[-2].op_str != "rbx" or ins[-3].mnemonic != "add" or ins[-3].op_str != "rsp, 0x40":
            return None
        end_i = len(ins) - 3
    elif ins[0].mnemonic == "sub" and ins[0].op_str == "rsp, 0x48":
        is_1arg = False
        if ins[-2].mnemonic != "add" or ins[-2].op_str != "rsp, 0x48":
            return None
        end_i = len(ins) - 2
    else:
        return None

    # Verify once-check before je_i: mov rax, [rip+...]; cmp rax, 2; je TARGET
    if not any(x.mnemonic == "cmp" and x.op_str == "rax, 2" for x in ins[:je_i]):
        return None
    je_tgt = int(ins[je_i].op_str, 16)
    after_i = next((i for i, x in enumerate(ins) if x.address == je_tgt), None)
    if after_i is None or after_i <= je_i:
        return None

    # Verify calls inside once-block: 0x1403d19b0 and 0x1403cd660
    once_calls = [x.op_str for x in ins[je_i + 1 : after_i] if x.mnemonic == "call"]
    if once_calls != ["0x1403d19b0", "0x1403cd660"]:
        return None

    decls = [
        f"extern volatile u64 g_once_{name};",
        f"extern void* g_fn_{name};",
        f"extern void* g_arg_{name};",
        f"extern void call_once_{name}(volatile u64*, void*);",
        f"extern void dtor_once_{name}(void*);",
    ]
    once_code = (
        f"if (g_once_{name} != 2) {{ "
        f"struct {{ void* a; void* b; u8 done; }} o; "
        f"o.done = 0; o.a = &g_fn_{name}; o.b = &g_arg_{name}; "
        f"call_once_{name}(&g_once_{name}, &o); dtor_once_{name}(&o); }}"
    )

    body = ins[after_i:end_i]
    stmts = [once_code]
    g_i = 0
    zero_regs = set()
    loaded_reg: dict[str, str] = {}
    ret_expr = None
    sz_ty = {"qword": "u64", "dword": "u32", "word": "u16", "byte": "u8"}

    for x in body:
        mn, op = x.mnemonic, x.op_str
        if mn == "xor" and op == "ecx, ecx":
            zero_regs.update({"rcx", "ecx", "cx", "cl"})
            loaded_reg.pop("rcx", None)
            continue
        if mn == "xor" and op == "eax, eax":
            zero_regs.update({"rax", "eax", "ax", "al"})
            loaded_reg.pop("rax", None)
            ret_expr = "0"
            continue
        if mn == "mov" and "[rip" in op:
            dst, _src = op.split(", ", 1)
            g_i += 1
            ty = "u64" if dst.startswith("r") else "u32"
            decls.append(f"extern {ty} gp{g_i}_{name};")
            loaded_reg[dst] = f"gp{g_i}_{name}"
            zero_regs.discard(dst)
            if dst == "rax":
                ret_expr = f"gp{g_i}_{name}"
            continue
        if mn == "lea" and "[rip" in op:
            dst, _src = op.split(", ", 1)
            g_i += 1
            decls.append(f"extern u8 gp{g_i}_{name}[];")
            loaded_reg[dst] = f"gp{g_i}_{name}"
            zero_regs.discard(dst)
            if dst == "rax":
                ret_expr = f"gp{g_i}_{name}"
            continue
        if is_1arg and mn == "mov" and ", " in op:
            dst, src = op.split(", ", 1)
            pd = parse_disp(dst, "rbx")
            if pd:
                sz, off = pd
                if src in zero_regs:
                    stmts.append(f"*reinterpret_cast<{sz_ty[sz]}*>(self + 0x{off:x}) = 0;")
                    continue
                if src in loaded_reg:
                    stmts.append(f"*reinterpret_cast<{sz_ty[sz]}*>(self + 0x{off:x}) = {loaded_reg[src]};")
                    continue
            if dst == "rax" and src == "rbx":
                ret_expr = "self"
                continue
        return None

    if is_1arg:
        if ret_expr == "0":
            code = f"u32 {name}(u8* self) {{ {' '.join(stmts)} return 0; }}"
        elif ret_expr == "self":
            code = f"u8* {name}(u8* self) {{ {' '.join(stmts)} return self; }}"
        elif ret_expr is None:
            code = f"void {name}(u8* self) {{ {' '.join(stmts)} }}"
        else:
            code = f"u64 {name}(u8* self) {{ {' '.join(stmts)} return reinterpret_cast<u64>({ret_expr}); }}"
    else:
        if ret_expr is None:
            code = f"void {name}() {{ {' '.join(stmts)} }}"
        else:
            code = f"void* {name}() {{ {' '.join(stmts)} return reinterpret_cast<void*>({ret_expr}); }}"
    return " ".join(decls), code


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress
    cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    cands = []
    for row in rows:
        if row["status"].strip().lower() == "matched":
            continue
        va = int(row["address"], 16)
        if va % 16 != 0:
            continue
        off = va - base
        if off < 16 or off + 400 >= len(data):
            continue
        head = data[off : off + 6]
        if not (head.startswith(b"\x40\x53\x48\x83\xec\x40") or head.startswith(b"\x48\x83\xec\x48")):
            continue
        ins = list(cs.disasm(data[off : off + 380], va))
        ret_i = next((i for i, x in enumerate(ins) if x.mnemonic == "ret"), None)
        if ret_i is None:
            continue
        fn_ins = ins[: ret_i + 1]
        true_sz = (fn_ins[-1].address + fn_ins[-1].size) - va
        res = synth_once_init(row["name"], fn_ins)
        if res:
            cands.append((row, true_sz, data[off : off + true_sz], res[0], res[1]))

    print(f"Synthesized {len(cands)} GoogleOnceInit candidates.")
    if not cands:
        return 0

    exact = []
    for start in range(0, len(cands), 100):
        chunk = cands[start : start + 100]
        src_lines = [
            "#include <cstdint>",
            "using u8 = std::uint8_t; using u16 = std::uint16_t; using u32 = std::uint32_t; using u64 = std::uint64_t;",
        ]
        for _row, _tsz, _tb, decls, code in chunk:
            src_lines.append(decls)
            src_lines.append(code)
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "once_batch.cpp"
            obj = Path(td) / "once_batch.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            compiled = {}
            for nm, code_b, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"(sub_14[0-9A-Fa-f]{7})", nm)
                if m:
                    compiled[m.group(1).upper()] = (code_b, rels)
        for row, true_sz, target_bytes, decls, code in chunk:
            key = row["name"].upper()
            if key not in compiled:
                continue
            cb, rels = compiled[key]
            if len(cb) == len(target_bytes):
                same, tot = match_mod.compare_bytes(cb, rels, target_bytes)
                if same == tot:
                    exact.append((row, true_sz, decls, code))

    tot_bytes = sum(tsz for _, tsz, _, _ in exact)
    print(f"100.0% EXACT matches: {len(exact)} functions ({tot_bytes:,} bytes)")
    for row, tsz, _, _ in exact[:30]:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [f"\n// --- Bulk GoogleOnceInit sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
        for row, tsz, decls, code in exact:
            add_lines.append(decls)
            add_lines.append(code)
            row["size"] = str(tsz)
            row["status"] = "matched"
            row["unit"] = "src/game/gx_api.cpp"
        add_lines.append("} // namespace wow")
        GX_PATH.write_text(gx + "\n".join(add_lines) + "\n", encoding="utf-8")
        with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        print(f"Stamped {len(exact)} exact matches ({tot_bytes:,} bytes) into gx_api.cpp & functions.csv!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
