#!/usr/bin/env python3
"""Bulk pattern sweeper for Blizzard vector/node destructors calling mem_free_6 (0x14020bd90)."""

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

FREE6 = "0x14020bd90"
DELETE = "0x14020ae60"


def synth_free6_simple(name: str, ins: list) -> tuple[str, str] | None:
    """Shape A: push rbx; sub rsp, 0x20; if (cap >= 0) { free6(ptr); ptr = 0; } [tail]"""
    if len(ins) < 12 or ins[-1].mnemonic not in ("ret", "jmp"):
        return None
    if ins[0].mnemonic != "push" or ins[0].op_str != "rbx" or ins[1].mnemonic != "sub" or ins[1].op_str != "rsp, 0x20":
        return None
    if not any(x.mnemonic == "call" and x.op_str == FREE6 for x in ins):
        return None

    # Sub-shape A1: push rbx; sub rsp, 0x20; cmp [rcx+CAP], 0; mov rbx, rcx (or lea rbx, [rcx+B]); jl SKIP; mov rcx, [PTR]; ... call FREE6; [mov [PTR], 0]; [epilogue]
    if ins[2].mnemonic == "cmp":
        m_cap = re.fullmatch(r"qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], 0", ins[2].op_str)
        if not m_cap:
            return None
        cap_off = int(m_cap.group(1), 0)
        base_off = 0
        if ins[3].mnemonic == "mov" and ins[3].op_str == "rbx, rcx":
            base_off = 0
        elif ins[3].mnemonic == "lea":
            m_b = re.fullmatch(r"rbx, \[rcx(?: \+ (0x[0-9a-f]+|\d+))?\]", ins[3].op_str)
            if not m_b:
                return None
            base_off = int(m_b.group(1), 0) if m_b.group(1) else 0
        else:
            return None
        if ins[4].mnemonic != "jl":
            return None
        ptr_op = ins[5].op_str
        m_p1 = re.fullmatch(r"rcx, qword ptr \[rcx(?: \+ (0x[0-9a-f]+|\d+))?\]", ptr_op)
        m_p2 = re.fullmatch(r"rcx, qword ptr \[rbx(?: \+ (0x[0-9a-f]+|\d+))?\]", ptr_op)
        if m_p1:
            ptr_off = int(m_p1.group(1), 0) if m_p1.group(1) else 0
        elif m_p2:
            ptr_off = base_off + (int(m_p2.group(1), 0) if m_p2.group(1) else 0)
        else:
            return None
        if ins[9].mnemonic != "call" or ins[9].op_str != FREE6:
            return None
        skip_tgt = int(ins[4].op_str, 16)
        skip_i = next((i for i, x in enumerate(ins) if x.address == skip_tgt), None)
        if skip_i is None:
            return None
        clear_ptr = any(x.mnemonic == "mov" and x.op_str.endswith(", 0") for x in ins[10:skip_i])
        decls = f"extern const char fstr_{name}[]; extern void free6_{name}(void*, const char*, int, u32);"
        clr_s = f" *reinterpret_cast<void**>(self + 0x{ptr_off:x}) = nullptr;" if clear_ptr else ""
        body_if = (
            f"if (*reinterpret_cast<long long*>(self + 0x{cap_off:x}) >= 0) {{ "
            f"free6_{name}(*reinterpret_cast<void**>(self + 0x{ptr_off:x}), fstr_{name}, -6, 0);{clr_s} }}"
        )
        tail = ins[skip_i:]
        if len(tail) == 3 and tail[0].op_str == "rsp, 0x20" and tail[1].op_str == "rbx" and tail[2].mnemonic == "ret":
            return decls, f"void {name}(u8* self) {{ {body_if} }}"
        if len(tail) == 4 and tail[0].op_str == "rcx, rbx" and tail[1].op_str == "rsp, 0x20" and tail[2].op_str == "rbx" and tail[3].mnemonic == "jmp":
            decls += f" extern void tail_{name}(void*);"
            t_arg = f"self + 0x{base_off:x}" if base_off else "self"
            return decls, f"void {name}(u8* self) {{ {body_if} tail_{name}({t_arg}); }}"
        # Optional null-check tail: mov rdx, [rbx-OFF]; test rdx, rdx; je END; lea rcx, [rbx-OFF]; add rsp, 0x20; pop rbx; jmp TAIL
        if (
            len(tail) >= 9
            and tail[0].mnemonic == "mov"
            and tail[0].op_str.startswith("rdx, qword ptr [rbx - ")
            and tail[1].op_str == "rdx, rdx"
            and tail[2].mnemonic == "je"
            and tail[3].mnemonic == "lea"
            and tail[6].mnemonic == "jmp"
        ):
            sub_off = int(tail[0].op_str.split(" - ", 1)[1].rstrip("]"), 0)
            f_off = base_off - sub_off
            if f_off >= 0:
                decls += f" extern void tail_{name}(void*, void*);"
                t_arg = f"self + 0x{f_off:x}" if f_off else "self"
                return decls, (
                    f"void {name}(u8* self) {{ {body_if} "
                    f"void* p = *reinterpret_cast<void**>(self + 0x{f_off:x}); "
                    f"if (p) tail_{name}({t_arg}, p); }}"
                )
        return None

    # Sub-shape A2: push rbx; sub rsp, 0x20; mov rbx, [rcx+OFF]; cmp rbx, [rip+SENT]; je END; test rbx, rbx; je END; if (cap>=0) free6(ptr); jmp delete(rbx, SZ)
    if ins[2].mnemonic == "mov" and ins[3].mnemonic == "cmp" and "[rip" in ins[3].op_str and ins[4].mnemonic == "je":
        m_f = re.fullmatch(r"rbx, qword ptr \[rcx(?: \+ (0x[0-9a-f]+|\d+))?\]", ins[2].op_str)
        if not m_f:
            return None
        f_off = int(m_f.group(1), 0) if m_f.group(1) else 0
        if ins[5].op_str != "rbx, rbx" or ins[6].mnemonic != "je":
            return None
        m_c = re.fullmatch(r"qword ptr \[rbx(?: \+ (0x[0-9a-f]+|\d+))?\], 0", ins[7].op_str)
        if ins[7].mnemonic != "cmp" or not m_c:
            return None
        cap_off = int(m_c.group(1), 0) if m_c.group(1) else 0
        m_p = re.fullmatch(r"rcx, qword ptr \[rbx(?: \+ (0x[0-9a-f]+|\d+))?\]", ins[9].op_str)
        if not m_p or ins[13].op_str != FREE6:
            return None
        ptr_off = int(m_p.group(1), 0) if m_p.group(1) else 0
        m_sz = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", ins[14].op_str)
        if not m_sz or ins[18].mnemonic != "jmp" or ins[18].op_str != DELETE:
            return None
        del_sz = int(m_sz.group(1), 0)
        decls = (
            f"extern u8* sent_{name}; extern const char fstr_{name}[]; "
            f"extern void free6_{name}(void*, const char*, int, u32); extern void del_{name}(void*, u32);"
        )
        code = (
            f"void {name}(u8* self) {{ "
            f"u8* p = *reinterpret_cast<u8**>(self + 0x{f_off:x}); "
            f"if (p != sent_{name} && p) {{ "
            f"if (*reinterpret_cast<long long*>(p + 0x{cap_off:x}) >= 0) "
            f"free6_{name}(*reinterpret_cast<void**>(p + 0x{ptr_off:x}), fstr_{name}, -6, 0); "
            f"del_{name}(p, 0x{del_sz:x}); }} }}"
        )
        return decls, code

    return None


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
        if off < 16 or off + 200 >= len(data):
            continue
        if data[off : off + 6] != b"\x40\x53\x48\x83\xec\x20":
            continue
        ins = list(cs.disasm(data[off : off + 180], va))
        # Find true function end: first ret or far jmp after epilogue
        end_i = None
        for i, x in enumerate(ins):
            if x.mnemonic == "ret":
                end_i = i
                break
            if x.mnemonic == "jmp" and x.op_str.startswith("0x14") and abs(int(x.op_str, 16) - va) > 0x400:
                end_i = i
                # Check if there is a trailing ret block right after (e.g. je END; ... jmp TAIL; END: add rsp,0x20; pop rbx; ret)
                if i + 3 < len(ins) and ins[i + 1].op_str == "rsp, 0x20" and ins[i + 2].op_str == "rbx" and ins[i + 3].mnemonic == "ret":
                    end_i = i + 3
                break
        if end_i is None:
            continue
        fn_ins = ins[: end_i + 1]
        true_sz = (fn_ins[-1].address + fn_ins[-1].size) - va
        res = synth_free6_simple(row["name"], fn_ins)
        if res:
            cands.append((row, true_sz, data[off : off + true_sz], res[0], res[1]))

    print(f"Synthesized {len(cands)} free_6 destructor candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u32 = std::uint32_t; using u64 = std::uint64_t;",
    ]
    for _row, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "f6_batch.cpp"
        obj = Path(td) / "f6_batch.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {}
        for nm, code_b, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"(sub_14[0-9A-Fa-f]{7})", nm)
            if m:
                compiled[m.group(1).upper()] = (code_b, rels)
    for row, true_sz, target_bytes, decls, code in cands:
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
        add_lines = [f"\n// --- Bulk free_6 destructor sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
