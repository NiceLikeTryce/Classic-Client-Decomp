#!/usr/bin/env python3
"""Bulk pattern sweeper for FMOD validate+forward wrappers calling 0x141c8af50."""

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

FMOD_VAL = "0x141c8af50"

REG_ARG = {
    "rdx": (1, "u64"), "edx": (1, "u32"), "dl": (1, "u8"), "xmm1": (1, "float"),
    "r8": (2, "u64"), "r8d": (2, "u32"), "r8b": (2, "u8"), "xmm2": (2, "float"),
    "r9": (3, "u64"), "r9d": (3, "u32"), "r9b": (3, "u8"), "xmm3": (3, "float"),
}
BASE_REG = {
    "rbx": "rbx", "ebx": "rbx", "bl": "rbx",
    "rbp": "rbp", "ebp": "rbp", "bpl": "rbp",
    "rsi": "rsi", "esi": "rsi", "sil": "rsi",
    "rdi": "rdi", "edi": "rdi", "dil": "rdi",
    "r12": "r12", "r12d": "r12", "r13": "r13", "r13d": "r13",
    "r14": "r14", "r14d": "r14", "r15": "r15", "r15d": "r15",
    "xmm6": "xmm6", "xmm7": "xmm7",
}


def synth_fmod(name: str, ins: list) -> tuple[str, str] | None:
    if len(ins) < 10 or ins[-1].mnemonic != "ret":
        return None
    jccs = [i for i, x in enumerate(ins) if x.mnemonic.startswith("j")]
    if len(jccs) != 1 or ins[jccs[0]].mnemonic != "jne":
        return None
    jne_i = jccs[0]
    calls = [i for i, x in enumerate(ins) if x.mnemonic == "call"]
    if len(calls) != 2:
        return None
    vcall_i, acall_i = calls
    if not (vcall_i < jne_i < acall_i):
        return None
    if vcall_i < 1 or not any(x.mnemonic == "lea" and x.op_str.startswith("rdx, [rsp + ") for x in ins[:vcall_i]):
        return None
    if ins[vcall_i + 1].mnemonic != "test" or ins[vcall_i + 1].op_str != "eax, eax":
        return None

    # Track saved input args before vcall_i
    saved: dict[str, tuple[int, str]] = {}
    ptypes: dict[int, str] = {0: "void*"}
    for x in ins[:vcall_i]:
        mn, op = x.mnemonic, x.op_str
        if mn in ("mov", "movzx", "movaps", "movss") and ", " in op:
            dst, src = op.split(", ", 1)
            if src in REG_ARG and not dst.startswith(("qword", "dword", "word", "byte")):
                idx, ty = REG_ARG[src]
                if mn == "movss":
                    ty = "float"
                elif mn == "movzx" and src in ("dl", "r8b", "r9b"):
                    ty = "u8"
                b = BASE_REG.get(dst, dst)
                saved[b] = (idx, ty)
                ptypes[idx] = ty

    # Check args passed to action call between jne_i and acall_i
    a_args: dict[int, tuple[int, str]] = {}
    for x in ins[jne_i + 1 : acall_i]:
        mn, op = x.mnemonic, x.op_str
        if mn == "mov" and op.startswith("rcx, qword ptr [rsp + "):
            continue
        if mn in ("mov", "movzx", "movaps", "movss") and ", " in op:
            dst, src = op.split(", ", 1)
            if dst in REG_ARG:
                aidx, _dty = REG_ARG[dst]
                b = BASE_REG.get(src, src)
                if b in saved:
                    a_args[aidx] = saved[b]
                    continue
            return None
        return None

    n_extra = len(a_args)
    for k in range(1, n_extra + 1):
        if k not in a_args or k not in ptypes:
            return None
    if len(ptypes) != n_extra + 1:
        return None

    p_sig = ", ".join(["void* a0"] + [f"{ptypes[i]} a{i}" for i in range(1, n_extra + 1)])
    a_sig = ", ".join(["void*"] + [a_args[k][1] for k in range(1, n_extra + 1)])
    a_call = ", ".join(["obj"] + [f"a{a_args[k][0]}" for k in range(1, n_extra + 1)])
    decls = f"extern u32 fval_{name}(void*, void**); extern u32 fact_{name}({a_sig});"
    code = f"u32 {name}({p_sig}) {{ void* obj; u32 r = fval_{name}(a0, &obj); if (r == 0) r = fact_{name}({a_call}); return r; }}"
    return decls, code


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
        if va % 16 != 0 or not (0x141c40000 <= va <= 0x141d80000):
            continue
        off = va - base
        if off < 16 or off + 160 >= len(data):
            continue
        ins = list(cs.disasm(data[off : off + 140], va))
        ret_i = next((i for i, x in enumerate(ins) if x.mnemonic == "ret"), None)
        if ret_i is None:
            continue
        fn_ins = ins[: ret_i + 1]
        true_sz = (fn_ins[-1].address + fn_ins[-1].size) - va
        res = synth_fmod(row["name"], fn_ins)
        if res:
            cands.append((row, true_sz, data[off : off + true_sz], res[0], res[1]))

    print(f"Synthesized {len(cands)} FMOD validate-wrapper candidates.")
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
        cpp = Path(td) / "fmod_batch.cpp"
        obj = Path(td) / "fmod_batch.obj"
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
    for row, tsz, _, _ in exact[:25]:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [f"\n// --- Bulk FMOD validate-wrapper sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
