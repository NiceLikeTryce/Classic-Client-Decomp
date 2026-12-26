#!/usr/bin/env python3
"""Bulk sweeper for SmallVec scalar-deleting destructors (37x = 4,009B+!).
Handles:
- member dtor calls: dtor(self + off)
- destroy_range(data, data + size, EmptyTag) with uninitialized tag
- SmallVec free: if (!is_inline) free4(data, file, -6, 0)
- optional `if (flags & 1) free_sized(self, obj_sz); return self;`
"""
from __future__ import annotations

import argparse
import bisect
import csv
import re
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
OUT_PATH = ROOT / "src" / "game" / "sv_sdtor.cpp"

SIG = bytes.fromhex("48895c2408574883ec20488bd98bfa")
EPI = bytes.fromhex("4883c4205fc3")

HEADER = r"""namespace wow {
extern const char g_svsd_file[];
void svsd_free4(void* ptr, const char* file, int line, unsigned int flags);
void svsd_del(void* ptr, unsigned int sz);
void svsd_dtor(void* obj);
struct SvsdEmpty {};
template <int N> struct SvsdB { unsigned char b[N]; };

template <int N>
void svsd_destroy_range(SvsdB<N>* first, SvsdB<N>* last, SvsdEmpty tag);

struct SvsdVec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_sdtor(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if len(ins) < 12:
        return None
    if ins[4].mnemonic != "mov" or ins[4].op_str != "edi, edx":
        return None
    body = ins[5:-3]
    ops = []
    i = 0
    obj_sz = None
    while i < len(body):
        x = body[i]
        mn, op = x.mnemonic, x.op_str
        # Final return block: `test dil, 1; je ...; mov edx, obj_sz; mov rcx, rbx; call 0x14020ae60; mov rax, rbx; mov rbx, [rsp+0x30]`
        if mn == "test" and op == "dil, 1":
            if (
                i + 4 < len(body)
                and body[i + 1].mnemonic == "je"
                and body[i + 2].mnemonic == "mov" and re.fullmatch(r"edx, (0x[0-9a-fA-F]+|\d+)", body[i + 2].op_str)
                and body[i + 3].mnemonic == "mov" and body[i + 3].op_str == "rcx, rbx"
                and body[i + 4].mnemonic == "call" and int(body[i + 4].op_str, 16) == 0x14020ae60
            ):
                obj_sz = int(body[i + 2].op_str.split(", ", 1)[1], 0)
                break
            return None
        # Member dtor: `(add rcx, off | lea rcx, [rbx + off]); call dtor`
        if (
            (mn == "add" and re.fullmatch(r"rcx, (0x[0-9a-fA-F]+|\d+)", op))
            or (mn == "lea" and re.fullmatch(r"rcx, \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op))
        ) and i + 1 < len(body) and body[i + 1].mnemonic == "call":
            tgt = int(body[i + 1].op_str, 16)
            if tgt != 0x14020bd90 and tgt != 0x14020ae60:
                off = int(op.split(", ", 1)[1], 0) if mn == "add" else _parse_off(op)
                ops.append(("dtor", off, 0))
                i += 2
                continue
        # SmallVec free: `cmp qword ptr [rbx + cap_off], 0; jl ...; mov rcx, [rbx + data_off]; lea rdx, [rip]; xor r9d, r9d; lea r8d, [r9 - 6]; call 0x14020bd90`
        if (
            mn == "cmp" and re.fullmatch(r"qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], 0", op)
            and i + 6 < len(body)
            and body[i + 1].mnemonic == "jl"
            and body[i + 2].mnemonic == "mov" and re.fullmatch(r"rcx, qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[i + 2].op_str)
            and body[i + 3].mnemonic == "lea" and body[i + 3].op_str.startswith("rdx, [rip")
            and body[i + 4].mnemonic == "xor" and body[i + 4].op_str == "r9d, r9d"
            and body[i + 5].mnemonic == "lea" and body[i + 5].op_str == "r8d, [r9 - 6]"
            and body[i + 6].mnemonic == "call" and int(body[i + 6].op_str, 16) == 0x14020bd90
        ):
            cap_off = _parse_off(op)
            data_off = _parse_off(body[i + 2].op_str)
            if cap_off == data_off + 0x10:
                ops.append(("sv_free", data_off, 0))
                i += 7
                continue
        # SmallVec free (alt `mov r8d, -6`): skip rare case
        # destroy_range: `mov rcx, [rcx+data_off]; mov rax, [rbx+size_off]; (lea|imul|shl)...; movzx r8d, [rsp+0x38]; call`
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and i + 4 < len(body)
            and body[i + 1].mnemonic == "mov" and re.fullmatch(r"rax, qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[i + 1].op_str)
        ):
            data_off = _parse_off(op)
            size_off = _parse_off(body[i + 1].op_str)
            if size_off == data_off + 8:
                # Find call after `movzx r8d, byte ptr [rsp + 0x38]`
                if body[i + 2].mnemonic == "lea" and body[i + 2].op_str == "r8, [rax + rax*4]" and body[i + 3].mnemonic == "lea" and body[i + 3].op_str == "rdx, [rcx + r8*8]" and body[i + 4].mnemonic == "movzx" and body[i + 5].mnemonic == "call":
                    ops.append(("sv_destroy", data_off, 40))
                    i += 6
                    continue
                if body[i + 2].mnemonic == "shl" and body[i + 2].op_str.startswith("rax, ") and body[i + 3].mnemonic == "lea" and body[i + 3].op_str == "rdx, [rcx + rax]" and body[i + 4].mnemonic == "movzx" and body[i + 5].mnemonic == "call":
                    sh = int(body[i + 2].op_str.split(", ", 1)[1], 0)
                    ops.append(("sv_destroy", data_off, 1 << sh))
                    i += 6
                    continue
                if body[i + 2].mnemonic == "imul" and body[i + 2].op_str.startswith("rdx, rax, ") and body[i + 3].mnemonic == "add" and body[i + 3].op_str == "rdx, rcx" and body[i + 4].mnemonic == "movzx" and body[i + 5].mnemonic == "call":
                    esz = int(body[i + 2].op_str.split(", ")[2], 0)
                    ops.append(("sv_destroy", data_off, esz))
                    i += 6
                    continue
        return None
    if obj_sz is None or not ops:
        return None
    return (tuple(ops), obj_sz)


def emit_sdtor(idx: int, spec) -> tuple[str, str]:
    ops, obj_sz = spec
    fn = f"svsd_v{idx}"
    lines = [f"void* {fn}(char* self, unsigned int flags) {{"]
    for k_i, (kind, off, val) in enumerate(ops):
        if kind == "dtor":
            lines.append(f"    svsd_dtor(self + 0x{off:x});")
        elif kind == "sv_destroy":
            lines.append(f"    {{ SvsdVec* v = reinterpret_cast<SvsdVec*>(self + 0x{off:x}); SvsdEmpty t{k_i}; svsd_destroy_range(static_cast<SvsdB<{val}>*>(v->data), static_cast<SvsdB<{val}>*>(v->data) + v->size, t{k_i}); }}")
        elif kind == "sv_free":
            lines.append(f"    {{ SvsdVec* v = reinterpret_cast<SvsdVec*>(self + 0x{off:x}); if (!v->is_inline) svsd_free4(v->data, g_svsd_file, -6, 0); }}")
    lines.append(f"    if (flags & 1u) svsd_del(self, 0x{obj_sz:x}u);")
    lines.append("    return self;")
    lines.append("}")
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
        idx = blob.find(SIG, pos)
        if idx == -1:
            break
        va = base + idx
        if idx % 16 == 0 and not is_m(va) and not (0x140180000 <= va < 0x1401A0000):
            ep = blob.find(EPI, idx + 32, idx + 240)
            if ep != -1:
                sz = ep + len(EPI) - idx
                orig = blob[idx : idx + sz]
                sp = parse_sdtor(md, va, orig)
                if sp is not None:
                    cands.append((va, sz, orig, sp))
        pos = idx + 1

    print(f"Parsed {len(cands)} SmallVec scalar-deleting dtors ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_sdtor(i, sp)
        spec_to_fn[sp] = fn
        lines.append(code)
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "t.cpp"
        obj = Path(td) / "t.obj"
        cpp.write_text(full_src, encoding="utf-8")
        sw_base.compile_o2(cpp, obj, vcvars)
        comp = sw_base.extract_funcs(obj)

    by_fn = {}
    for sym, val in comp.items():
        m_fn = re.search(r"(svsd_v\d+)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    misses = []
    for va, sz, orig, sp in cands:
        cb, rels = by_fn[spec_to_fn[sp]]
        if sw_base.is_exact(cb, rels, orig):
            hits.append((va, sz))
        else:
            misses.append((hex(va), sz, len(cb), len(cb) - sz))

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
                r["name"] = f"sv_sdtor_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/sv_sdtor.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"sv_sdtor_{a:x}",
                    "status": "matched",
                    "unit": "src/game/sv_sdtor.cpp",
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
