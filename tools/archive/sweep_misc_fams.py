#!/usr/bin/env python3
"""Bulk pattern sweeper for 3 high-hit-rate families:
1. 0-arg get_ctx()->cb(HASH, &out) event dispatchers (44B+)
2. 1-field Protobuf SerializeWithCachedSizes (94B+)
3. Zero-branch static atexit initializers (96B)
"""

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


def synth_cb0_out(name: str, ins: list) -> tuple[str, str] | None:
    if len(ins) != 10 or ins[-1].mnemonic != "ret":
        return None
    if ins[0].op_str != "rsp, 0x28" or ins[1].op_str != "0x1414bc240":
        return None
    m_off = re.fullmatch(r"r8, qword ptr \[rax(?: \+ (0x[0-9a-f]+|\d+))?\]", ins[2].op_str)
    if not m_off or ins[3].op_str != "r8, r8" or ins[4].mnemonic != "je":
        return None
    if ins[5].mnemonic != "lea" or ins[5].op_str != "rdx, [rsp + 0x30]":
        return None
    if ins[6].mnemonic != "movabs" or not ins[6].op_str.startswith("rcx, "):
        return None
    if ins[7].mnemonic != "call" or ins[7].op_str != "r8":
        return None
    off = int(m_off.group(1), 0) if m_off.group(1) else 0
    hval = int(ins[6].op_str.split(", ", 1)[1], 0)
    decls = f"extern u8* ctx_{name}();"
    code = (
        f"void {name}() {{ auto cb = *reinterpret_cast<void (**)(u64, void*)>(ctx_{name}() + 0x{off:x}); "
        f"if (cb) {{ u64 out; cb(0x{hval:x}ULL, &out); }} }}"
    )
    return decls, code


def synth_pb_ser1(name: str, ins: list) -> tuple[str, str] | None:
    if len(ins) < 24 or len(ins) > 32 or ins[-1].mnemonic != "ret":
        return None
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "rdi"
        or ins[2].op_str != "rsp, 0x20"
    ):
        return None
    m_t = re.fullmatch(r"byte ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], 1", ins[3].op_str)
    if ins[3].mnemonic != "test" or not m_t:
        return None
    has_off = int(m_t.group(1), 0)
    calls = [i for i, x in enumerate(ins) if x.mnemonic == "call"]
    if len(calls) != 2 or ins[calls[0]].op_str != "0x1403d26a0" or ins[calls[1]].op_str != "0x14221d6c0":
        return None
    m_f = re.fullmatch(r"rdx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[7].op_str)
    if not m_f:
        return None
    fld_off = int(m_f.group(1), 0)
    c1 = calls[0]
    m_num = re.fullmatch(r"ecx, (0x[0-9a-f]+|\d+)", ins[c1 - 1].op_str)
    if not m_num:
        return None
    fnum = int(m_num.group(1), 0)
    decls = (
        f"extern u8* gdef_{name}; "
        f"extern void wmsg_{name}(u32, void*, void*); "
        f"extern void wunk_{name}(void*, void*);"
    )
    code = (
        f"void {name}(u8* self, void* out) {{ "
        f"if ((self[0x{has_off:x}] & 1) != 0) {{ "
        f"void* p = *reinterpret_cast<void**>(self + 0x{fld_off:x}); "
        f"if (!p) p = *reinterpret_cast<void**>(gdef_{name} + 0x{fld_off:x}); "
        f"wmsg_{name}({fnum}, p, out); }} "
        f"u8* unk = *reinterpret_cast<u8**>(self + 8); "
        f"if (unk && *reinterpret_cast<u64*>(unk + 8) != 0) wunk_{name}(self + 8, out); }}"
    )
    return decls, code


def synth_range_copy(name: str, ins: list) -> tuple[str, str] | None:
    if len(ins) < 8 or len(ins) > 22 or ins[-1].mnemonic != "ret":
        return None
    if ins[0].op_str != "rcx, rdx" or ins[1].mnemonic != "je":
        return None
    if ins[-2].op_str != "rax, r8":
        return None
    stride = None
    for x in ins:
        m = re.fullmatch(r"rcx, (0x[0-9a-f]+|\d+)", x.op_str)
        if x.mnemonic == "add" and m:
            stride = int(m.group(1), 0)
            break
    if stride not in (8, 16, 24, 32, 48, 64):
        return None
    if any(x.mnemonic == "call" for x in ins):
        return None
    n_q = stride // 8
    flds = "; ".join(f"u64 f{k}" for k in range(n_q))
    decls = f"struct T_{name} {{ {flds}; }};"
    code = f"T_{name}* {name}(T_{name}* first, T_{name}* last, T_{name}* dst) {{ for (; first != last; ++first, ++dst) *dst = *first; return dst; }}"
    return decls, code


def synth_range_dtor_free6(name: str, ins: list) -> tuple[str, str] | None:
    if len(ins) < 14 or len(ins) > 26 or ins[-1].mnemonic != "ret":
        return None
    if ins[0].op_str != "rcx, rdx" or ins[1].mnemonic != "je":
        return None
    if not any(x.mnemonic == "call" and x.op_str == "0x14020bd90" for x in ins):
        return None
    stride = cap_off = None
    for x in ins:
        m = re.fullmatch(r"rbx, (0x[0-9a-f]+|\d+)", x.op_str)
        if x.mnemonic == "add" and m:
            stride = int(m.group(1), 0)
        mc = re.fullmatch(r"qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], 0", x.op_str)
        if x.mnemonic == "cmp" and mc:
            cap_off = int(mc.group(1), 0)
    if not stride or cap_off is None:
        return None
    decls = f"extern const char fstr_{name}[]; extern void free6_{name}(void*, const char*, int, u32);"
    code = (
        f"void {name}(u8* first, u8* last) {{ "
        f"for (u8* p = first; p != last; p += 0x{stride:x}) {{ "
        f"if (*reinterpret_cast<long long*>(p + 0x{cap_off:x}) >= 0) "
        f"free6_{name}(*reinterpret_cast<void**>(p), fstr_{name}, -6, 0); }} }}"
    )
    return decls, code


def synth_atexit_96(name: str, ins: list) -> tuple[str, str] | None:
    if ins[0].op_str != "rsp, 0x28" or ins[-1].op_str != "0x1404fe934":
        return None
    # Shape 1: 96B (ctor(&g0, &g1); f; v; 0; 0; 8; atexit)
    if (
        len(ins) == 15
        and ins[3].mnemonic == "call"
        and ins[4].mnemonic == "movss"
        and ins[5].mnemonic == "lea"
        and ins[8].mnemonic == "xor"
        and ins[12].mnemonic == "mov"
        and ins[12].op_str.endswith(", 8")
    ):
        decls = (
            f"extern void *gs0_{name}, *gs1_{name}, *gv0_{name}, *gdt_{name}, *gdstv_{name}; "
            f"extern float gf0_{name}, gdstf_{name}; "
            f"extern u64 gdstq0_{name}, gdstq1_{name}, gdstq2_{name}; "
            f"extern void ctor_{name}(void*, void*); extern void atex_{name}(void*);"
        )
        code = (
            f"void {name}() {{ ctor_{name}(&gs0_{name}, &gs1_{name}); "
            f"float f = gf0_{name}; gdstv_{name} = &gv0_{name}; gdstf_{name} = f; "
            f"gdstq0_{name} = 0; gdstq1_{name} = 0; gdstq2_{name} = 8; atex_{name}(&gdt_{name}); }}"
        )
        return decls, code
    # Shape 2: 65B (ctor(&g0, &g1, imm1); g2 = imm1; g3 = imm2; atexit)
    if (
        len(ins) == 10
        and ins[1].mnemonic == "mov"
        and ins[1].op_str.startswith("r8d, ")
        and ins[4].mnemonic == "call"
        and ins[6].mnemonic == "mov"
        and ins[7].mnemonic == "mov"
    ):
        imm1 = int(ins[1].op_str.split(", ", 1)[1], 0)
        imm2 = int(ins[7].op_str.split(", ", 1)[1], 0)
        decls = (
            f"extern void *gs0_{name}, *gs1_{name}, *gdt_{name}; "
            f"extern u32 gu0_{name}, gu1_{name}; "
            f"extern void ctor_{name}(void*, void*, u32); extern void atex_{name}(void*);"
        )
        code = (
            f"void {name}() {{ ctor_{name}(&gs0_{name}, &gs1_{name}, 0x{imm1:x}u); "
            f"gu0_{name} = 0x{imm1:x}u; gu1_{name} = 0x{imm2:x}u; atex_{name}(&gdt_{name}); }}"
        )
        return decls, code
    # Shape 3: 32B (ctor(&g0); atexit(&dt))
    if len(ins) == 6 and ins[1].mnemonic == "lea" and ins[2].mnemonic == "call" and ins[3].mnemonic == "lea":
        decls = f"extern void *gs0_{name}, *gdt_{name}; extern void ctor_{name}(void*); extern void atex_{name}(void*);"
        code = f"void {name}() {{ ctor_{name}(&gs0_{name}); atex_{name}(&gdt_{name}); }}"
        return decls, code
    # Shape 4: 41B (ctor(&g0, imm1, imm2); atexit(&dt))
    if (
        len(ins) == 8
        and ins[1].mnemonic == "mov"
        and ins[1].op_str.startswith("edx, ")
        and ins[3].mnemonic == "lea"
        and ins[3].op_str.startswith("r8d, [rdx - ")
        and ins[4].mnemonic == "call"
    ):
        imm1 = int(ins[1].op_str.split(", ", 1)[1], 0)
        diff = int(ins[3].op_str.split(" - ", 1)[1].rstrip("]"), 0)
        imm2 = imm1 - diff
        decls = f"extern void *gs0_{name}, *gdt_{name}; extern void ctor_{name}(void*, u32, u32); extern void atex_{name}(void*);"
        code = f"void {name}() {{ ctor_{name}(&gs0_{name}, 0x{imm1:x}u, 0x{imm2:x}u); atex_{name}(&gdt_{name}); }}"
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
        if off < 16 or off + 130 >= len(data):
            continue
        h = data[off : off + 6]
        if not (h.startswith(b"\x48\x83\xec\x28") or h.startswith(b"\x48\x89\x5c\x24\x08\x57") or h.startswith(b"\x48\x3b\xca\x74")):
            continue
        ins = list(cs.disasm(data[off : off + 120], va))
        end_i = next(
            (i for i, x in enumerate(ins) if x.mnemonic == "ret" or (x.mnemonic == "jmp" and x.op_str == "0x1404fe934")),
            None,
        )
        if end_i is None:
            continue
        fn_ins = ins[: end_i + 1]
        true_sz = (fn_ins[-1].address + fn_ins[-1].size) - va
        res = (
            synth_cb0_out(row["name"], fn_ins)
            or synth_pb_ser1(row["name"], fn_ins)
            or synth_atexit_96(row["name"], fn_ins)
            or synth_range_copy(row["name"], fn_ins)
            or synth_range_dtor_free6(row["name"], fn_ins)
        )
        if res:
            cands.append((row, true_sz, data[off : off + true_sz], res[0], res[1]))

    print(f"Synthesized {len(cands)} candidates across 3 families.")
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
        cpp = Path(td) / "misc_batch.cpp"
        obj = Path(td) / "misc_batch.obj"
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
        add_lines = [f"\n// --- Bulk 3-family sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
