#!/usr/bin/env python3
"""Generalized full-binary hash-table `Clear()` / dtor sweeper v2!
Supports ANY sequence of `sv_free(off)`, `dtor(off)`, `if_free1(off)`, `vdel_ptr(off)`
inside each hash bucket node (and trivial no-op nodes!), compiled with MSVC 14.28.29910!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import re
import subprocess
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod
import sweep_sv_op_assign_mc as sw_base

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "hash_clear2.cpp"

SIG = bytes.fromhex("40554883ec20488be9488b4908")
EPI = bytes.fromhex("4883c4205dc3")

HEADER = r"""namespace wow {
extern const char g_hc2_file[];
void hc2_free4(void* ptr, const char* file, int line, unsigned int flags);
void hc2_free1(void* ptr);
void hc2_dtor(void* obj);

struct Hc2Ref {
    virtual ~Hc2Ref() = default;
};
struct Hc2Vec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
struct Hc2Node {
    Hc2Node* next;
};
struct Hc2Table {
    unsigned long long count;
    Hc2Node** buckets;
};
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_hc2(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if len(ins) < 28:
        return None
    # Locate inner loop start: `mov rbx, qword ptr [rcx + rsi*8]`
    start_idx = None
    for i, x in enumerate(ins):
        if x.mnemonic == "mov" and x.op_str == "rbx, qword ptr [rcx + rsi*8]":
            start_idx = i
            break
    if start_idx is None:
        return None
    # Find `mov rdi, qword ptr [rbx]` (may be right after `cmp` or first in inner loop)
    # Find inner loop end: `mov rcx, rbx; lea r8d, [r9 - 6]; call 0x14020bd90; mov rbx, rdi; test rdi, rdi; jne`
    end_idx = None
    for i in range(start_idx + 1, len(ins) - 5):
        if (
            ins[i].mnemonic == "call" and ins[i].op_str == "0x14020bd90"
            and ins[i + 1].mnemonic == "mov" and ins[i + 1].op_str == "rbx, rdi"
            and ins[i + 2].mnemonic == "test" and ins[i + 2].op_str == "rdi, rdi"
            and ins[i + 3].mnemonic == "jne"
        ):
            # Back up over xor r9d, lea rdx, mov rcx rbx, lea r8d (4 insns)
            end_idx = i - 4
            break
    if end_idx is None:
        return None

    # Find first instruction of inner node body (after `test rbx, rbx; je ...` + optional nop)
    body_start = None
    for i in range(start_idx + 1, end_idx + 1):
        if ins[i].mnemonic == "je":
            body_start = i + 1
            while body_start <= end_idx and ins[body_start].mnemonic == "nop":
                body_start += 1
            break
    if body_start is None:
        return None

    # Parse node body instructions, ignoring `mov rdi, qword ptr [rbx]`
    body = [x for x in ins[body_start:end_idx] if not (x.mnemonic == "mov" and x.op_str == "rdi, qword ptr [rbx]")]
    ops = []
    j = 0
    while j < len(body):
        x = body[j]
        mn, op = x.mnemonic, x.op_str
        # SmallVec free
        if (
            mn == "cmp" and re.fullmatch(r"qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], 0", op)
            and j + 6 < len(body)
            and body[j + 1].mnemonic == "jl"
            and body[j + 2].mnemonic == "mov" and re.fullmatch(r"rcx, qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[j + 2].op_str)
            and body[j + 3].mnemonic == "lea" and body[j + 3].op_str.startswith("rdx, [rip")
            and body[j + 4].mnemonic == "xor" and body[j + 4].op_str == "r9d, r9d"
            and body[j + 5].mnemonic == "lea" and body[j + 5].op_str == "r8d, [r9 - 6]"
            and body[j + 6].mnemonic == "call" and body[j + 6].op_str == "0x14020bd90"
        ):
            cap_off = _parse_off(op)
            data_off = _parse_off(body[j + 2].op_str)
            if cap_off == data_off + 0x10:
                ops.append(("sv_free", data_off))
                j += 7
                continue
        # member dtor: lea rcx, [rbx + off]; call fn
        if (
            mn == "lea" and re.fullmatch(r"rcx, \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 1 < len(body)
            and body[j + 1].mnemonic == "call" and body[j + 1].op_str.startswith("0x")
            and int(body[j + 1].op_str, 16) not in (0x14020bd90, 0x14020ae60, 0x14020b000)
        ):
            ops.append(("dtor", _parse_off(op)))
            j += 2
            continue
        # if (p) free1(p)
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 3 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "call" and body[j + 3].op_str == "0x14020b000"
        ):
            ops.append(("if_free1", _parse_off(op)))
            j += 4
            continue
        # if (r) delete r
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 5 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "mov" and body[j + 3].op_str == "rax, qword ptr [rcx]"
            and body[j + 4].mnemonic == "mov" and body[j + 4].op_str == "edx, 1"
            and body[j + 5].mnemonic == "call" and body[j + 5].op_str == "qword ptr [rax]"
        ):
            ops.append(("vdel", _parse_off(op)))
            j += 6
            continue
        return None
    # Verify tail zeros self->buckets
    if not any(x.mnemonic == "mov" and x.op_str == "qword ptr [rbp + 8], 0" for x in ins[-6:]):
        return None
    return tuple(ops)


def emit_hc2(idx: int, spec) -> tuple[str, str]:
    fn = f"hc2_v{idx}"
    lines = [
        f"void {fn}(Hc2Table* self) {{",
        "    if (self->buckets) {",
        "        for (unsigned long long i = 0; i < self->count; ++i) {",
        "            Hc2Node* n = self->buckets[i];",
        "            while (n) {",
        "                Hc2Node* next = n->next;",
    ]
    for kind, off in spec:
        if kind == "sv_free":
            lines.append(f"                {{ Hc2Vec* v = reinterpret_cast<Hc2Vec*>(reinterpret_cast<char*>(n) + 0x{off:x}); if (!v->is_inline) hc2_free4(v->data, g_hc2_file, -6, 0); }}")
        elif kind == "dtor":
            lines.append(f"                hc2_dtor(reinterpret_cast<char*>(n) + 0x{off:x});")
        elif kind == "if_free1":
            lines.append(f"                {{ void* p = *reinterpret_cast<void**>(reinterpret_cast<char*>(n) + 0x{off:x}); if (p) hc2_free1(p); }}")
        elif kind == "vdel":
            lines.append(f"                {{ Hc2Ref* r = *reinterpret_cast<Hc2Ref**>(reinterpret_cast<char*>(n) + 0x{off:x}); if (r) delete r; }}")
    lines.extend([
        "                hc2_free4(n, g_hc2_file, -6, 0);",
        "                n = next;",
        "            }",
        "        }",
        "        hc2_free4(self->buckets, g_hc2_file, -6, 0);",
        "        self->buckets = nullptr;",
        "    }",
        "}",
    ])
    return fn, "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    blob = bytes(text_sec.get_data())
    base = 0x140000000 + text_sec.VirtualAddress

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        rows = list(csv.DictReader(f))
    matched_ranges = sorted(
        (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
        for r in rows if r["status"] == "matched"
    )
    ms = [x[0] for x in matched_ranges]
    def is_m(a):
        i = bisect.bisect_right(ms, a) - 1
        return i >= 0 and matched_ranges[i][0] <= a < matched_ranges[i][1]

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    cands = []
    pos = 0
    while True:
        i = blob.find(SIG, pos)
        if i == -1:
            break
        pos = i + 1
        va = base + i
        if i % 16 != 0 or is_m(va) or (0x140180000 <= va < 0x1401A0000):
            continue
        ep = blob.find(EPI, i + 100, i + 360)
        if ep == -1:
            continue
        sz = ep + len(EPI) - i
        orig = blob[i : i + sz]
        sp = parse_hc2(md, va, orig)
        if sp is not None:
            cands.append((va, sz, orig, sp))

    print(f"Parsed {len(cands)} hash_clear2 funcs ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_hc2(i, sp)
        spec_to_fn[sp] = fn
        lines.append(code)
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "t.cpp"
        obj = Path(td) / "t.obj"
        bat = Path(td) / "b.bat"
        cpp.write_text(full_src, encoding="utf-8")
        cl1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
        bat.write_text(f'@echo off\r\ncall "{vcvars}" >nul\r\n"{cl1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /Fo"{obj}" "{cpp}"\r\n', encoding="utf-8")
        subprocess.run(["cmd", "/c", str(bat)], check=True, stdout=subprocess.DEVNULL)
        comp = sw_base.extract_funcs(obj)

    by_fn = {}
    for sym, val in comp.items():
        m_fn = re.search(r"(hc2_v\d+)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    misses = []
    for va, sz, orig, sp in cands:
        cb, rels = by_fn[spec_to_fn[sp]]
        if sw_base.is_exact(cb, rels, orig):
            hits.append((va, sz))
        else:
            misses.append((hex(va), sz, len(cb), len(cb) - sz, sp))

    print(f"Verified EXACT: {len(hits)}/{len(cands)} ({sum(h[1] for h in hits):,d} bytes!)")
    if misses:
        print("Misses:", misses[:10])

    if args.apply and hits:
        OUT_PATH.write_text(full_src, encoding="utf-8")
        hit_map = dict(hits)
        existing = {int(r["address"], 16) for r in rows}
        for r in rows:
            a = int(r["address"], 16)
            if a in hit_map:
                r["size"] = str(hit_map[a])
                r["name"] = f"hash_clear2_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/hash_clear2.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"hash_clear2_{a:x}",
                    "status": "matched",
                    "unit": "src/game/hash_clear2.cpp",
                    "unwind_rva": "",
                })
        rows.sort(key=lambda r: int(r["address"], 16))
        with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"])
            w.writeheader()
            w.writerows(rows)
        print(f"Wrote {OUT_PATH} and updated {CSV_PATH}")


if __name__ == "__main__":
    main()
