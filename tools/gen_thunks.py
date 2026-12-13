#!/usr/bin/env python3
"""Generates exact C++ for tiny repeating thunk families, then match.py verifies every one."""

from __future__ import annotations

import csv
import json
import re
from collections import defaultdict
from pathlib import Path

import capstone
import pefile

import match as match_mod

ROOT = Path(__file__).resolve().parent.parent


def norm(i) -> str:
    op = re.sub(r"\[rip [+-] 0x[0-9a-f]+\]", "[rip]", i.op_str)
    if i.mnemonic in ("call", "jmp") or i.mnemonic.startswith("j"):
        if op.startswith("0x"):
            op = "T"
    return f"{i.mnemonic} {op}".strip()


def gen(name: str, L, s: str) -> tuple[str, str] | None:
    sig = [norm(i) for i in L]
    t = f"T_{name}"
    if sig == ["ret"]:
        return "", f"void {name}() {{}}"
    if sig == ["mov rax, rdx", "movzx r9d, r8b", "sub rax, rcx", "sar rax, 3", "mov r8, rax", "jmp T"]:
        return f"extern void {t}(u64*, u64*, i64, u8);", f"void {name}(u64* a, u64* b, u8 c) {{ {t}(a, b, b - a, c); }}"
    if sig == ["jmp T"]:
        return f"extern void {t}();", f"void {name}() {{ {t}(); }}"
    if sig == ["mov edx, dword ptr [rip]", "lea rcx, [rip]", "jmp T"]:
        return f"extern u32 g1_{name}; extern u8 g2_{name}; extern void {t}(void*, u32);", f"void {name}() {{ {t}(&g2_{name}, g1_{name}); }}"
    if sig == ["mov r8, rdx", "mov rdx, rcx", "xor ecx, ecx", "jmp T"]:
        return f"extern void {t}(void*, void*, void*);", f"void {name}(void* a, void* b) {{ {t}(0, a, b); }}"
    m = re.fullmatch(r"add rcx, (-?0x[0-9a-f]+|-?\d+)", sig[0]) if len(sig) == 2 else None
    if m and sig[1] == "jmp T":
        k = int(m.group(1), 0)
        return f"extern void {t}(void*);", f"void {name}(u8* p) {{ {t}(p + ({k})); }}"
    m = re.fullmatch(r"mov rcx, qword ptr \[rcx \+ (0x[0-9a-f]+)\]", sig[0]) if len(sig) == 2 else None
    if m and sig[1] == "jmp T":
        return f"extern void {t}(void*);", f"void {name}(u8* p) {{ {t}(*reinterpret_cast<void**>(p + {m.group(1)})); }}"
    if sig == ["lea r8, [rip]", "lea rdx, [rip]", "jmp T"]:
        return f"extern u8 g1_{name}; extern void {t}(void*, void*, void*);", f"void {name}(void* a) {{ {t}(a, &g1_{name}, reinterpret_cast<void*>(&{t})); }}"
    if sig == ["mov rax, qword ptr [rip]", "test rax, rax", "je T", "jmp rax", "ret"]:
        return f"extern void (*pf_{name})();", f"void {name}() {{ if (pf_{name}) pf_{name}(); }}"
    if sig == ["xor edx, edx", "lea rcx, [rip]", "jmp T"]:
        return f"extern u8 g2_{name}; extern void {t}(void*, u32);", f"void {name}() {{ {t}(&g2_{name}, 0); }}"
    if sig == ["jmp qword ptr [rip]"]:
        return f"extern void (*pf_{name})();", f"void {name}() {{ pf_{name}(); }}"
    m = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", sig[0]) if len(sig) == 2 else None
    if m and sig[1] == "jmp T":
        return f"extern void {t}(void*, u32);", f"void {name}(void* a) {{ {t}(a, {m.group(1)}); }}"

    m = re.fullmatch(r"add r8, (0x[0-9a-f]+|\d+)", sig[0]) if len(sig) == 2 else None
    if m and sig[1] == "jmp T":
        return f"extern void {t}(void*, void*, void*);", f"void {name}(void* a, void* b, u8* c) {{ {t}(a, b, c + {m.group(1)}); }}"
    if sig == ["sub rsp, 0x28", "call T", "mov rcx, rax", "add rsp, 0x28", "jmp T"]:
        return f"extern void* A_{name}(); extern void {t}(void*);", f"void {name}() {{ {t}(A_{name}()); }}"
    m = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", sig[1]) if len(sig) == 3 and sig[0] == "mov r8, rdx" and sig[2] == "jmp T" else None
    if m:
        return f"extern void {t}(void*, u32, void*);", f"void {name}(void* a, void* b) {{ {t}(a, {m.group(1)}, b); }}"
    mo = re.fullmatch(r"mov rcx, qword ptr \[rcx \+ (0x[0-9a-f]+)\]", sig[0]) if len(sig) == 3 else None
    if mo and sig[1] == "mov rax, qword ptr [rcx]":
        m = re.fullmatch(r"jmp qword ptr \[rax \+ (0x[0-9a-f]+)\]", sig[2])
        if m:
            return "", f"void {name}(u8* p) {{ void* o = *reinterpret_cast<void**>(p + {mo.group(1)}); (*reinterpret_cast<void(***)(void*)>(o))[{int(m.group(1),16)//8}](o); }}"
    if len(sig) == 2 and sig[0] == "mov rax, qword ptr [rcx]":
        m = re.fullmatch(r"jmp qword ptr \[rax \+ (0x[0-9a-f]+)\]", sig[1])
        if m:
            return "", f"void {name}(void* p) {{ (*reinterpret_cast<void(***)(void*)>(p))[{int(m.group(1),16)//8}](p); }}"
    if len(sig) == 2 and sig[0] == "mov rcx, qword ptr [rip]" and sig[1] == "jmp T":
        return f"extern void* g_{name}; extern void {t}(void*);", f"void {name}() {{ {t}(g_{name}); }}"
    if len(sig) == 4 and sig[0] == "mov rdx, rcx" and sig[1] == "mov rcx, qword ptr [rip]" and sig[2] == "mov rax, qword ptr [rcx]":
        m = re.fullmatch(r"jmp qword ptr \[rax \+ (0x[0-9a-f]+)\]", sig[3])
        if m:
            return f"extern void* g_{name};", f"void {name}(void* a) {{ void* o = g_{name}; (*reinterpret_cast<void(***)(void*, void*)>(o))[{int(m.group(1),16)//8}](o, a); }}"
    if sig == ["mov rax, r8", "mov r10, rdx", "mov r8, rcx", "mov rdx, rax", "mov rcx, r10", "jmp T"]:
        return f"extern void {t}(void*, void*, void*);", f"void {name}(void* a, void* b, void* c) {{ {t}(b, c, a); }}"
    m1 = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", sig[1]) if len(sig) == 8 else None
    if m1 and sig[0] == "sub rsp, 0x28" and sig[2] == "lea rcx, [rip]" and re.fullmatch(r"mov r8d, (0x[0-9a-f]+|\d+)", sig[3]) and sig[4] == "call T" and sig[5] == "lea rcx, [rip]" and sig[6:] == ["add rsp, 0x28", "jmp T"]:
        return f"extern u8 ga_{name}, gd_{name}; extern void {t}(void*, u32, u32); extern void at_{name}(void*);", f"void {name}() {{ {t}(&ga_{name}, {m1.group(1)}, {sig[3].split(', ')[1]}); at_{name}(&gd_{name}); }}"
    if len(sig) == 10 and sig[0] == "sub rsp, 0x28" and sig[1].startswith("call") and sig[2].startswith("mov r8, qword ptr [rax +") and sig[3:6] == ["test r8, r8", "je T", "lea rdx, [rsp + 0x30]"] and sig[6].startswith("movabs rcx, ") and sig[7:] == ["call r8", "add rsp, 0x28", "ret"]:
        off = re.search(r"\+ (0x[0-9a-f]+)\]", sig[2]).group(1)
        h = sig[6].split(", ")[1]
        return f"extern u8* get_ctx_{s}();", (
            f"void {name}() {{ auto fn = *reinterpret_cast<void(**)(u64, u64*)>(get_ctx_{s}() + {off}); if (fn) {{ u64 out; fn({h}ULL, &out); }} }}"
        )
    return None


def main() -> int:
    exe = match_mod.find_unpacked_exe()
    pe = pefile.PE(str(exe), fast_load=True)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    csv_path = ROOT / "config" / "functions.csv"
    with csv_path.open("r", newline="", encoding="utf-8") as f:
        rows = list(csv.DictReader(f))
    owners_p = ROOT / "config" / "owners.json"
    owners = json.loads(owners_p.read_text(encoding="utf-8"))
    skip = set((ROOT / "config" / "gen_skip.txt").read_text().split()) if (ROOT / "config" / "gen_skip.txt").is_file() else set()
    by: dict[str, list[tuple[str, str, str]]] = defaultdict(list)
    for r in rows:
        if r["status"] != "todo" or r["name"] in skip:
            continue
        sz, rva = int(r["size"]), int(r["rva"], 16)
        if not 1 <= sz <= 60 or (rva % 16 != 0 and pe.get_data(rva - 1, 1) != b"\xcc"):
            continue
        b = pe.get_data(rva, sz)
        if b"\xcc" in b:
            continue
        L = list(md.disasm(b, int(r["address"], 16)))
        if not L or L[-1].address + L[-1].size != int(r["address"], 16) + sz:
            continue
        s = r["unit"].split("_")[-1].split(".")[0]
        g = gen(r["name"], L, s)
        if g:
            by[r["unit"]].append((r["name"], g[0], g[1]))
    units = []
    for unit, items in by.items():
        p = ROOT / unit
        txt = p.read_text(encoding="utf-8") if p.is_file() else '#include "wow/types.h"\n\nnamespace wow {\n\n} // namespace wow\n'
        code = "\n".join(f"{d}\n{c}" for _, d, c in items)
        p.write_text(txt.replace("\n} // namespace wow", "\n" + code + "\n\n} // namespace wow", 1), encoding="utf-8")
        if unit not in owners:
            owners[unit] = {"claimed_at": "2026-12-10", "owner": "NiceLikeTryce"}
        units.append(unit)
        print(unit, len(items))
    owners_p.write_text(json.dumps(owners, indent=2) + "\n", encoding="utf-8")
    (ROOT / "scratch").mkdir(exist_ok=True)
    (ROOT / "scratch" / "units.txt").write_text("\n".join(units))
    print("generated:", sum(len(v) for v in by.values()))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
