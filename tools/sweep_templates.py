#!/usr/bin/env python3
"""Batch-matches exact repeating C++ template families across the entire binary."""

from __future__ import annotations

import csv
import json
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

SIG_268 = [
    "push rbx", "sub rsp, 0x40", "mov rax, qword ptr [rip]", "mov rbx, rdx", "cmp rax, 2",
    "je T", "lea rax, [rip]", "mov byte ptr [rsp + 0x30], 0", "mov qword ptr [rsp + 0x20], rax",
    "lea rdx, [rsp + 0x20]", "lea rax, [rip]", "lea rcx, [rip]", "mov qword ptr [rsp + 0x28], rax",
    "call T", "lea rcx, [rsp + 0x20]", "call T", "mov rax, qword ptr [rip]", "mov qword ptr [rbx], rax",
    "mov rax, qword ptr [rip]", "mov qword ptr [rbx + 8], rax", "mov rax, rbx", "add rsp, 0x40",
    "pop rbx", "ret",
]


def norm(i) -> str:
    op = re.sub(r"\[rip [+-] 0x[0-9a-f]+\]", "[rip]", i.op_str)
    if i.mnemonic in ("call", "jmp") or i.mnemonic.startswith("j"):
        if op.startswith("0x"):
            op = "T"
    return f"{i.mnemonic} {op}".strip()


def gen_268(name: str) -> tuple[str, str]:
    decls = (
        f"extern volatile u64 gs_{name}; extern u64 gra_{name}, grb_{name}; "
        f"extern u8 gv_{name}; extern void gfn_{name}(); "
        f"extern void init_{name}(volatile u64*, H268*); extern void clean_{name}(H268*);"
    )
    code = (
        f"struct O_{name} {{ R268 {name}(); }}; "
        f"R268 O_{name}::{name}() {{ "
        f"if (gs_{name} != 2) {{ H268 h; h.vtbl = &gv_{name}; h.flag = 0; h.fn = (void*)&gfn_{name}; "
        f"init_{name}(&gs_{name}, &h); clean_{name}(&h); }} "
        f"R268 r; r.a = gra_{name}; r.b = grb_{name}; return r; }}"
    )
    return decls, code


def main() -> int:
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fields = list(reader.fieldnames or [])
        rows = list(reader)

    cands = []
    for row in rows:
        if row["status"] == "matched":
            continue
        sz, rva = int(row["size"]), int(row["rva"], 16)
        if sz != 108:
            continue
        b = pe.get_data(rva, sz)
        ins = list(md.disasm(b, int(row["address"], 16)))
        if [norm(x) for x in ins] == SIG_268:
            d, c = gen_268(row["name"])
            cands.append((row, b, d, c))

    print(f"Found {len(cands)} copies of 268-family (108B)!")
    header = "struct R268 { u64 a; u64 b; };\nstruct H268 { void* vtbl; void* fn; u8 flag; };"
    matched_names: dict[str, tuple[str, str]] = {}

    with tempfile.TemporaryDirectory() as tmp:
        tmp_p = Path(tmp)
        for chunk_i in range(0, len(cands), 300):
            chunk = cands[chunk_i : chunk_i + 300]
            cpp = tmp_p / f"tmpl_{chunk_i}.cpp"
            obj = tmp_p / f"tmpl_{chunk_i}.obj"
            lines = ['#include "wow/types.h"', "namespace wow {", header]
            for _, _, d, c in chunk:
                lines.append(d)
                lines.append(c)
            lines.append("} // namespace wow")
            cpp.write_text("\n".join(lines), encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            compiled = {}
            for sym, raw, relocs in match_mod.extract_coff_functions(obj):
                sub = match_mod.extract_sub_name(sym)
                if sub:
                    compiled[sub] = (raw, relocs)
            for row, target, d, c in chunk:
                hit = compiled.get(row["name"].lower())
                if hit:
                    mb, tb = match_mod.compare_bytes(hit[0], hit[1], target)
                    if tb > 0 and mb == tb:
                        matched_names[row["name"]] = (d, c)

    print(f"100% byte-matched: {len(matched_names)} ({len(matched_names) * 108} bytes)")
    if not matched_names:
        return 0

    out_cpp = ROOT / "src" / "game" / "sweep_templates_01.cpp"
    lines = ['#include "wow/types.h"', "", "namespace wow {", "", header, ""]
    for _, (d, c) in matched_names.items():
        lines.append(d)
        lines.append(c)
    lines += ["", "} // namespace wow", ""]
    out_cpp.write_text("\n".join(lines), encoding="utf-8")

    for row in rows:
        if row["name"] in matched_names:
            row["status"] = "matched"
            row["unit"] = "src/game/sweep_templates_01.cpp"

    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fields)
        w.writeheader()
        w.writerows(rows)

    owners_p = ROOT / "config" / "owners.json"
    owners = json.loads(owners_p.read_text(encoding="utf-8"))
    owners["src/game/sweep_templates_01.cpp"] = {"claimed_at": "2026-12-13", "owner": "NiceLikeTryce"}
    owners_p.write_text(json.dumps(owners, indent=2) + "\n", encoding="utf-8")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
