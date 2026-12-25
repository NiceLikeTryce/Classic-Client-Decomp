#!/usr/bin/env python3
"""Massive full-binary sweeper for:
  1. Google Protobuf `Message::IsInitialized()` (both `sub rsp, 0x28` and `push rbx; sub rsp, 0x20`)!
  2. `strcmp` list matchers (`if (!cmp(s, k0)) return true; ... return false;`, `0x14050f884`)!
  3. Chained `if (get(self) != K) return false; ... if (!check(&g, get(self))) return false;`!
Compiled with MSVC 14.28.29910!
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
OUT_PATH = ROOT / "src" / "game" / "pb_isinit.cpp"

HEADER = r"""namespace wow {
struct PbMsgBase {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual bool IsInitialized() const = 0;
};
extern char* g_pbi_default_inst;
int pbi_strcmp(const char* a, const char* b);
extern const char g_pbi_s0[];
extern const char g_pbi_s1[];
extern const char g_pbi_s2[];
extern const char g_pbi_s3[];
extern const char g_pbi_s4[];
extern const char g_pbi_s5[];
extern const char g_pbi_s6[];
extern const char g_pbi_s7[];
int pbi_get_int(void* self);
bool pbi_check_tbl(void* tbl, int v);
extern char g_pbi_tbl[];
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_pb_isinit(md: capstone.Cs, va: int, orig: bytes, mode: str):
    ins = list(md.disasm(orig, va))
    if len(ins) < 14:
        return None
    tail_len = 8 if mode == "rbx" else 6
    if ins[-1].mnemonic != "ret" or ins[-tail_len].mnemonic != "mov" or ins[-tail_len].op_str != "al, 1":
        return None
    fail_addr = ins[-tail_len // 2].address
    pi = 2 if mode == "rbx" else 1
    body = ins[pi:-tail_len]

    # Must call `qword ptr [rax + 0x20]` at least once
    if not any(x.mnemonic == "call" and x.op_str == "qword ptr [rax + 0x20]" for x in body):
        return None

    ops = []
    hb_off = None
    j = 0
    while j < len(body):
        x = body[j]
        mn, op = x.mnemonic, x.op_str
        if mn == "mov" and op == "rbx, rcx":
            j += 1; continue
        # Load has_bits: `mov eax, dword ptr [r(cx|bx) + off]`
        if mn == "mov" and re.fullmatch(r"eax, dword ptr \[r(?:cx|bx) \+ (0x[0-9a-fA-F]+|\d+)\]", op):
            hb_off = _parse_off(op)
            j += 1; continue
        # Required mask check: `and eax, M; cmp eax, M; jne fail` OR `test al, M; je fail`
        if mn == "and" and re.fullmatch(r"eax, (0x[0-9a-fA-F]+|\d+)", op) and j + 2 < len(body) and body[j + 1].mnemonic == "cmp" and body[j + 2].mnemonic == "jne" and int(body[j + 2].op_str, 16) == fail_addr:
            mask = int(op.split(", ", 1)[1], 0)
            ops.append(("req_mask", hb_off, mask))
            j += 3; continue
        if mn == "test" and re.fullmatch(r"(?:al|eax), (0x[0-9a-fA-F]+|\d+)", op) and j + 1 < len(body) and body[j + 1].mnemonic == "je":
            mask = int(op.split(", ", 1)[1], 0)
            tgt = int(body[j + 1].op_str, 16)
            if tgt == fail_addr:
                # Could be required bit check OR required single-field check (if followed by mov rcx, [r+off])
                if j + 2 < len(body) and body[j + 2].mnemonic == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx) \+ (0x[0-9a-fA-F]+|\d+)\]", body[j + 2].op_str):
                    # Single required field (has_bit + IsInitialized)
                    foff = _parse_off(body[j + 2].op_str)
                    if (
                        j + 9 < len(body)
                        and body[j + 3].mnemonic == "test" and body[j + 3].op_str == "rcx, rcx"
                        and body[j + 4].mnemonic == "jne"
                        and body[j + 5].mnemonic == "mov" and body[j + 5].op_str.startswith("rax, qword ptr [rip")
                        and body[j + 6].mnemonic == "mov" and body[j + 6].op_str.startswith("rcx, qword ptr [rax")
                        and body[j + 7].mnemonic == "mov" and body[j + 7].op_str == "rax, qword ptr [rcx]"
                        and body[j + 8].mnemonic == "call" and body[j + 8].op_str == "qword ptr [rax + 0x20]"
                        and body[j + 9].mnemonic == "test" and body[j + 9].op_str == "al, al"
                        and j + 10 < len(body) and body[j + 10].mnemonic == "je" and int(body[j + 10].op_str, 16) == fail_addr
                    ):
                        ops.append(("req_sub", hb_off, (mask, foff)))
                        j += 11; continue
                ops.append(("req_bit", hb_off, mask))
                j += 2; continue
            else:
                # Optional sub-message field check (jumps over sub-message check if bit is 0)
                if (
                    j + 10 < len(body)
                    and body[j + 2].mnemonic == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx) \+ (0x[0-9a-fA-F]+|\d+)\]", body[j + 2].op_str)
                    and body[j + 3].mnemonic == "test" and body[j + 3].op_str == "rcx, rcx"
                    and body[j + 4].mnemonic == "jne"
                    and body[j + 5].mnemonic == "mov" and body[j + 5].op_str.startswith("rax, qword ptr [rip")
                    and body[j + 6].mnemonic == "mov" and body[j + 6].op_str.startswith("rcx, qword ptr [rax")
                    and body[j + 7].mnemonic == "mov" and body[j + 7].op_str == "rax, qword ptr [rcx]"
                    and body[j + 8].mnemonic == "call" and body[j + 8].op_str == "qword ptr [rax + 0x20]"
                    and body[j + 9].mnemonic == "test" and body[j + 9].op_str == "al, al"
                    and body[j + 10].mnemonic == "je" and int(body[j + 10].op_str, 16) == fail_addr
                ):
                    foff = _parse_off(body[j + 2].op_str)
                    ops.append(("opt_sub", hb_off, (0, mask, foff)))
                    j += 11; continue
        # Shifted optional sub-message field check: `shr eax, K; test al, 1; je skip; mov rcx, [rbx+foff]; ...`
        if (
            mn == "shr" and re.fullmatch(r"eax, (0x[0-9a-fA-F]+|\d+)", op)
            and j + 11 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "al, 1"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx) \+ (0x[0-9a-fA-F]+|\d+)\]", body[j + 3].op_str)
            and body[j + 4].mnemonic == "test" and body[j + 4].op_str == "rcx, rcx"
            and body[j + 5].mnemonic == "jne"
            and body[j + 6].mnemonic == "mov" and body[j + 6].op_str.startswith("rax, qword ptr [rip")
            and body[j + 7].mnemonic == "mov" and body[j + 7].op_str.startswith("rcx, qword ptr [rax")
            and body[j + 8].mnemonic == "mov" and body[j + 8].op_str == "rax, qword ptr [rcx]"
            and body[j + 9].mnemonic == "call" and body[j + 9].op_str == "qword ptr [rax + 0x20]"
            and body[j + 10].mnemonic == "test" and body[j + 10].op_str == "al, al"
            and body[j + 11].mnemonic == "je" and int(body[j + 11].op_str, 16) == fail_addr
        ):
            sh = int(op.split(", ", 1)[1], 0)
            foff = _parse_off(body[j + 3].op_str)
            ops.append(("opt_sub", hb_off, (sh, 1, foff)))
            j += 12; continue
        return None
    if not ops or hb_off is None:
        return None
    return ("pb_isinit", tuple(ops))


def parse_strcmp_list(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if len(ins) < 14:
        return None
    # rbx_f0_t1: push rbx; sub rsp, 0x20; mov rbx, rdx; (lea rdx,[rip]; mov rcx, rbx; call 0x14050f884; test eax,eax; je true_ret)+; xor al,al; ...; mov al,1; ...
    if ins[2].mnemonic != "mov" or ins[2].op_str != "rbx, rdx":
        return None
    body = ins[3:-8]
    if not body or len(body) % 5 != 0:
        return None
    cnt = len(body) // 5
    if cnt > 8:
        return None
    for k in range(cnt):
        b = body[k * 5 : (k + 1) * 5]
        if not (
            b[0].mnemonic == "lea" and b[0].op_str.startswith("rdx, [rip")
            and b[1].mnemonic == "mov" and b[1].op_str == "rcx, rbx"
            and b[2].mnemonic == "call" and b[2].op_str == "0x14050f884"
            and b[3].mnemonic == "test" and b[3].op_str == "eax, eax"
            and b[4].mnemonic == "je"
        ):
            return None
    return ("strcmp_list", cnt)


def parse_get_eq(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if len(ins) < 16:
        return None
    if ins[2].mnemonic != "mov" or ins[2].op_str != "rbx, rcx":
        return None
    body = ins[3:-8]
    fail_addr = ins[-4].address
    ops = []
    j = 0
    while j < len(body):
        # First call without mov rcx, rbx, or subsequent with mov rcx, rbx
        if j > 0:
            if body[j].mnemonic == "mov" and body[j].op_str == "rcx, rbx":
                j += 1
            else:
                return None
        if j + 2 < len(body) and body[j].mnemonic == "call" and body[j + 1].mnemonic == "cmp" and re.fullmatch(r"eax, (-?0x[0-9a-fA-F]+|-?\d+)", body[j + 1].op_str) and body[j + 2].mnemonic == "jne" and int(body[j + 2].op_str, 16) == fail_addr:
            ops.append(("eq", int(body[j + 1].op_str.split(", ", 1)[1], 0)))
            j += 3; continue
        if (
            j + 5 < len(body)
            and body[j].mnemonic == "call"
            and body[j + 1].mnemonic == "mov" and body[j + 1].op_str == "edx, eax"
            and body[j + 2].mnemonic == "lea" and body[j + 2].op_str.startswith("rcx, [rip")
            and body[j + 3].mnemonic == "call"
            and body[j + 4].mnemonic == "test" and body[j + 4].op_str == "al, al"
            and body[j + 5].mnemonic == "je" and int(body[j + 5].op_str, 16) == fail_addr
        ):
            ops.append(("tbl", 0))
            j += 6; continue
        return None
    if len(ops) < 2:
        return None
    return ("get_eq", tuple(ops))


def emit_any(idx: int, spec) -> tuple[str, str]:
    fn = f"pbi_v{idx}"
    kind = spec[0]
    if kind == "pb_isinit":
        lines = [f"bool {fn}(const char* self) {{"]
        for opk, hboff, val in spec[1]:
            if opk == "req_mask":
                lines.append(f"    if ((*reinterpret_cast<const unsigned int*>(self + 0x{hboff:x}) & 0x{val:x}u) != 0x{val:x}u) return false;")
            elif opk == "req_bit":
                lines.append(f"    if ((*reinterpret_cast<const unsigned int*>(self + 0x{hboff:x}) & 0x{val:x}u) == 0) return false;")
            elif opk == "req_sub":
                mask, foff = val
                lines.append(f"    if ((*reinterpret_cast<const unsigned int*>(self + 0x{hboff:x}) & 0x{mask:x}u) == 0) return false;")
                lines.append(f"    {{ const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x{foff:x}); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x{foff:x}); if (!m->IsInitialized()) return false; }}")
            elif opk == "opt_sub":
                sh, mask, foff = val
                cond = f"((*reinterpret_cast<const unsigned int*>(self + 0x{hboff:x}) >> {sh}) & 1u) != 0" if sh else f"(*reinterpret_cast<const unsigned int*>(self + 0x{hboff:x}) & 0x{mask:x}u) != 0"
                lines.append(f"    if ({cond}) {{ const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x{foff:x}); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x{foff:x}); if (!m->IsInitialized()) return false; }}")
        lines.append("    return true;")
        lines.append("}")
        return fn, "\n".join(lines)
    if kind == "strcmp_list":
        cnt = spec[1]
        lines = [f"bool {fn}(void*, const char* s) {{"]
        for k in range(cnt):
            lines.append(f"    if (pbi_strcmp(s, g_pbi_s{k}) == 0) return true;")
        lines.append("    return false;")
        lines.append("}")
        return fn, "\n".join(lines)
    if kind == "get_eq":
        lines = [f"bool {fn}(void* self) {{"]
        for opk, val in spec[1]:
            if opk == "eq":
                lines.append(f"    if (pbi_get_int(self) != {val}) return false;")
            elif opk == "tbl":
                lines.append("    if (!pbi_check_tbl(g_pbi_tbl, pbi_get_int(self))) return false;")
        lines.append("    return true;")
        lines.append("}")
        return fn, "\n".join(lines)
    raise ValueError(kind)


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
    seen = set()

    # 1. rbx_t1_f0 & s28_t1_f0 -> pb_isinit + get_eq
    for mode, sig, tail in [
        ("rbx", bytes.fromhex("40534883ec20"), bytes.fromhex("b0014883c4205bc332c04883c4205bc3")),
        ("s28", bytes.fromhex("4883ec28"), bytes.fromhex("b0014883c428c332c04883c428c3")),
    ]:
        pos = 0
        while True:
            i = blob.find(sig, pos)
            if i == -1: break
            pos = i + 1
            va = base + i
            if i % 16 != 0 or va in seen or is_m(va) or (0x140180000 <= va < 0x1401A0000): continue
            ep = blob.find(tail, i + len(sig), i + 360)
            if ep == -1: continue
            sz = ep + len(tail) - i
            orig = blob[i : i + sz]
            sp = parse_pb_isinit(md, va, orig, mode)
            if sp is None and mode == "rbx":
                sp = parse_get_eq(md, va, orig)
            if sp is not None:
                seen.add(va)
                cands.append((va, sz, orig, sp))

    # 2. rbx_f0_t1 -> strcmp_list
    sig = bytes.fromhex("40534883ec20")
    tail = bytes.fromhex("32c04883c4205bc3b0014883c4205bc3")
    pos = 0
    while True:
        i = blob.find(sig, pos)
        if i == -1: break
        pos = i + 1
        va = base + i
        if i % 16 != 0 or va in seen or is_m(va) or (0x140180000 <= va < 0x1401A0000): continue
        ep = blob.find(tail, i + len(sig), i + 260)
        if ep == -1: continue
        sz = ep + len(tail) - i
        orig = blob[i : i + sz]
        sp = parse_strcmp_list(md, va, orig)
        if sp is not None:
            seen.add(va)
            cands.append((va, sz, orig, sp))

    print(f"Parsed {len(cands)} IsInitialized/strcmp/get_eq funcs ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_any(i, sp)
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
        m_fn = re.search(r"(pbi_v\d+)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    misses = []
    for va, sz, orig, sp in cands:
        cb, rels = by_fn[spec_to_fn[sp]]
        if sw_base.is_exact(cb, rels, orig):
            hits.append((va, sz))
        else:
            misses.append((hex(va), sp[0], sz, len(cb), len(cb) - sz))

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
                r["name"] = f"pb_isinit_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/pb_isinit.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"pb_isinit_{a:x}",
                    "status": "matched",
                    "unit": "src/game/pb_isinit.cpp",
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
