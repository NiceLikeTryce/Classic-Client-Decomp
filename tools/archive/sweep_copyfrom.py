#!/usr/bin/env python3
"""Bulk pattern sweeper for Protobuf CopyFrom(const T& other) (cmp rdx, rcx; je)."""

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


def synth_copyfrom(name: str, ins: list) -> tuple[str, str] | None:
    if len(ins) < 12 or ins[-1].mnemonic != "ret":
        return None
    if ins[0].mnemonic != "cmp" or ins[0].op_str not in ("rdx, rcx", "rcx, rdx"):
        return None
    if ins[1].mnemonic != "je":
        return None
    calls = [x for x in ins if x.mnemonic == "call"]
    if len(calls) != 2:
        return None
    c1, c2 = calls
    decls = []
    stmts = []

    # First call: virtual call [rax + VOFF] or direct call
    m_v1 = re.fullmatch(r"qword ptr \[rax(?: \+ (0x[0-9a-f]+|\d+))?\]", c1.op_str)
    if m_v1:
        voff = int(m_v1.group(1), 0) if m_v1.group(1) else 0
        stmts.append(f"(*reinterpret_cast<void (**)(u8*)>(*reinterpret_cast<u8**>(self) + 0x{voff:x}))(self);")
    elif c1.op_str.startswith("0x14"):
        decls.append(f"extern void clr_{name}(u8*);")
        stmts.append(f"clr_{name}(self);")
    else:
        return None

    # Second call: direct merge_from(self, other) or virtual call
    m_v2 = re.fullmatch(r"qword ptr \[rax(?: \+ (0x[0-9a-f]+|\d+))?\]", c2.op_str)
    if m_v2:
        voff = int(m_v2.group(1), 0) if m_v2.group(1) else 0
        stmts.append(f"(*reinterpret_cast<void (**)(u8*, u8*)>(*reinterpret_cast<u8**>(self) + 0x{voff:x}))(self, other);")
    elif c2.op_str.startswith("0x14"):
        decls.append(f"extern void mrg_{name}(u8*, u8*);")
        stmts.append(f"mrg_{name}(self, other);")
    else:
        return None

    ret_self = any(x.mnemonic == "mov" and x.op_str in ("rax, rbx", "rax, rcx") for x in ins[-5:])
    if ret_self:
        code = f"u8* {name}(u8* self, u8* other) {{ if (other != self) {{ {' '.join(stmts)} }} return self; }}"
    else:
        code = f"void {name}(u8* self, u8* other) {{ if (other != self) {{ {' '.join(stmts)} }} }}"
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
        if off < 16 or off + 100 >= len(data):
            continue
        if data[off : off + 4] not in (b"\x48\x3b\xd1\x74", b"\x48\x3b\xca\x74"):
            continue
        ins = list(cs.disasm(data[off : off + 90], va))
        ret_i = next((i for i, x in enumerate(ins) if x.mnemonic == "ret"), None)
        if ret_i is None:
            continue
        fn_ins = ins[: ret_i + 1]
        true_sz = (fn_ins[-1].address + fn_ins[-1].size) - va
        res = synth_copyfrom(row["name"], fn_ins)
        if res:
            cands.append((row, true_sz, data[off : off + true_sz], res[0], res[1]))

    print(f"Synthesized {len(cands)} Protobuf CopyFrom candidates.")
    if not cands:
        return 0

    exact = []
    for start in range(0, len(cands), 100):
        chunk = cands[start : start + 100]
        src_lines = [
            "#include <cstdint>",
            "using u8 = std::uint8_t; using u32 = std::uint32_t; using u64 = std::uint64_t;",
        ]
        for _row, _tsz, _tb, decls, code in chunk:
            if decls:
                src_lines.append(decls)
            src_lines.append(code)
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "cf_batch.cpp"
            obj = Path(td) / "cf_batch.obj"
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
    for row, tsz, _, _ in exact[:25]:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [f"\n// --- Bulk Protobuf CopyFrom sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
        for row, tsz, decls, code in exact:
            if decls:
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
