#!/usr/bin/env python3
"""Universal MEGA sweeper for straight-line SMSG message constructors (127+ hits, ~15,000B+!):
    self->vtbl = g_vtbl; self->hdr_a = a; self->hdr_b = b; self->opcode = op;
    ... sequence of read_u32(buf, &tmp), read_u8(buf, &tmp), read_u16(buf, &tmp), read_u64(buf, &tmp), read_float(buf, &tmp), read_guid(buf, self+off) ...
    return self;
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
OUT_PATH = ROOT / "src" / "game" / "smsg_ctor.cpp"

SIGS = [
    ("rbx_rdi", bytes.fromhex("48895c2408574883ec208b442450"), bytes.fromhex("4883c4205fc3")),
    ("rbx_rsi_rdi", bytes.fromhex("48895c24104889742418574883ec208b442450"), bytes.fromhex("4883c4205fc3")),
]

READS = {
    0x1405b9120: "u32",
    0x1405b9080: "u8",
    0x1402ab370: "guid",
}

HEADER = r"""namespace wow {
struct PktBuf;
extern void* const g_smsg_vtbl[];
void smsg_r_u8(PktBuf* buf, unsigned char* out);
void smsg_r_u32(PktBuf* buf, unsigned int* out);
void smsg_r_u32_f(PktBuf* buf, float* out);
void smsg_r_guid(PktBuf* buf, void* out);
void smsg_r_sub(void* out, PktBuf* buf);

struct SmsgBase {
    void* const* vtbl;
    void* hdr_a;
    void* hdr_b;
    unsigned int opcode;
    __forceinline void init_base(void* a, void* b, unsigned int op) {
        opcode = op;
        hdr_a = a;
        hdr_b = b;
    }
};
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_smsg(md: capstone.Cs, va: int, orig: bytes, mode: str):
    ins = list(md.disasm(orig, va))
    if len(ins) < 14 or any(x.mnemonic.startswith("j") for x in ins):
        return None
    if mode != "rbx_rdi":
        return None
    # Verify prologue sets up vtbl/hdr_a/hdr_b/opcode and saves rdi=r9, rbx=rcx (or vice versa)
    # Find `lea rax, [rip + ...]; mov [rcx], rax` and `mov rdi/rbx, r9`
    self_reg = None
    buf_reg = None
    for x in ins[:12]:
        if x.mnemonic == "mov" and re.fullmatch(r"(rbx|rdi), rcx", x.op_str):
            self_reg = x.op_str.split(", ")[0]
        if x.mnemonic == "mov" and re.fullmatch(r"(rbx|rdi), r9", x.op_str):
            buf_reg = x.op_str.split(", ")[0]
    if not self_reg or not buf_reg or self_reg == buf_reg:
        return None
    # Find start of reads right after `mov [rcx + 0x10], r8`
    # Note: first read's `lea rdx, ...` can be interleaved right before `mov [rcx + 0x10], r8`!
    end_i = None
    for idx in range(len(ins) - 1, 5, -1):
        if ins[idx].mnemonic == "mov" and ins[idx].op_str == f"rax, {self_reg}":
            end_i = idx
            break
    if end_i is None:
        return None
    # Simple strict parse: find all calls to READS (or 2-arg sub) after prologue
    # Extract exact op sequence by scanning ins[6:end_i]
    ops = []
    # Collect read_u32 / read_u8 / read_float / read_guid
    i = 4
    # Skip header stores (allowing interleaving of first read setup)
    skip_ops = {
        "mov dword ptr [rcx + 0x18], eax",
        "mov qword ptr [rcx + 8], rdx",
        "mov qword ptr [rcx], rax",
        "mov qword ptr [rcx + 0x10], r8",
    }
    saw_vtbl = False
    while i < end_i:
        x = ins[i]
        mn, op = x.mnemonic, x.op_str
        full = f"{mn} {op}"
        if full in skip_ops or (mn == "mov" and op in (f"{self_reg}, rcx", f"{buf_reg}, r9")):
            i += 1
            continue
        if mn == "lea" and op.startswith("rax, [rip"):
            saw_vtbl = True
            i += 1
            continue
        if mn == "mov" and op == "eax, dword ptr [rsp + 0x50]":
            i += 1
            continue
        # Handle `xorps xmm0, xmm0; lea rdx, [rsp+0x50]; mov rcx, buf; movss [rsp+0x50], xmm0; call 0x1405b9120; movss xmm0, [rsp+0x50]; ... movss [self+off], xmm0`
        if mn == "xorps" and op == "xmm0, xmm0":
            # find call 0x1405b9120 and movss [self+off], xmm0
            ci = None
            mi = None
            for k in range(i + 1, min(i + 8, end_i)):
                if ins[k].mnemonic == "call" and ins[k].op_str == "0x1405b9120":
                    ci = k
                    break
            if ci is not None:
                for k in range(ci + 1, min(ci + 5, end_i + 1)):
                    if ins[k].mnemonic == "movss" and re.fullmatch(rf"dword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], xmm0", ins[k].op_str):
                        mi = k
                        break
            if ci is not None and mi is not None:
                ops.append(("flt", _parse_off(ins[mi].op_str), 0))
                i = mi + 1
                continue
        # Handle `mov dword ptr [rsp+0x50], 0; call 0x1405b9120; mov eax, [rsp+0x50]; ... mov [self+off], eax`
        if mn == "mov" and op == "dword ptr [rsp + 0x50], 0":
            ci = next((k for k in range(i + 1, min(i + 4, end_i)) if ins[k].mnemonic == "call" and ins[k].op_str == "0x1405b9120"), None)
            if ci is not None:
                mi = next((k for k in range(ci + 1, min(ci + 5, end_i + 1)) if ins[k].mnemonic == "mov" and re.fullmatch(rf"dword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], eax", ins[k].op_str)), None)
                if mi is not None:
                    ops.append(("u32", _parse_off(ins[mi].op_str), 0))
                    i = mi + 1
                    continue
        # Handle `lea rdx, [rcx+off]; ... mov rcx, r9; call guid`
        if mn == "lea" and re.fullmatch(rf"rdx, \[(?:rcx|{self_reg})(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            off = _parse_off(op)
            ci = next((k for k in range(i + 1, min(i + 6, end_i)) if ins[k].mnemonic == "call" and ins[k].op_str == "0x1402ab370"), None)
            if ci is not None:
                ops.append(("guid", off, 0))
                i = ci + 1
                continue
        # Handle `lea rcx, [self+off]; mov rdx, buf; call sub`
        if (
            mn == "lea" and re.fullmatch(rf"rcx, \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and i + 2 < end_i
            and ins[i + 1].mnemonic == "mov" and ins[i + 1].op_str == f"rdx, {buf_reg}"
            and ins[i + 2].mnemonic == "call" and ins[i + 2].op_str.startswith("0x")
            and int(ins[i + 2].op_str, 16) not in READS
        ):
            ops.append(("sub", _parse_off(op), 0))
            i += 3
            continue
        # Skip harmless interleaved `lea rdx, [rsp+0x50]` / `mov rcx, buf`
        if (mn == "lea" and op == "rdx, [rsp + 0x50]") or (mn == "mov" and op in (f"rcx, {buf_reg}", "rcx, r9", "eax, dword ptr [rsp + 0x50]")):
            i += 1
            continue
        return None
    if not saw_vtbl or not ops:
        return None
    return tuple(ops)


def emit_smsg(idx: int, ops) -> tuple[str, str]:
    fn = f"smsg_c_v{idx}"
    lines = [
        f"void* {fn}(SmsgBase* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {{",
        "    self->init_base(hdr_a, hdr_b, opcode);",
        "    self->vtbl = g_smsg_vtbl;",
        "    char* p = reinterpret_cast<char*>(self);",
    ]
    for kind, off, _ in ops:
        if kind == "guid":
            lines.append(f"    smsg_r_guid(buf, p + 0x{off:x});")
        elif kind == "u32":
            lines.append(f"    {{ unsigned int tmp = 0; smsg_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x{off:x}) = tmp; }}")
        elif kind == "flt":
            lines.append(f"    {{ float tmp = 0.0f; smsg_r_u32_f(buf, &tmp); *reinterpret_cast<float*>(p + 0x{off:x}) = tmp; }}")
        elif kind == "sub":
            lines.append(f"    smsg_r_sub(p + 0x{off:x}, buf);")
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
    for mode, sig, epi in SIGS:
        pos = 0
        while True:
            idx = blob.find(sig, pos)
            if idx == -1:
                break
            va = base + idx
            if idx % 16 == 0 and not is_m(va) and not (0x140180000 <= va < 0x1401A0000):
                ep = blob.find(epi, idx + 20, idx + 450)
                if ep != -1:
                    sz = ep + len(epi) - idx
                    orig = blob[idx : idx + sz]
                    sp = parse_smsg(md, va, orig, mode)
                    if sp is not None:
                        cands.append((va, sz, orig, sp))
            pos = idx + 1

    print(f"Parsed {len(cands)} SMSG message ctors ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_smsg(i, sp)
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
        m_fn = re.search(r"(smsg_c_v\d+)", sym)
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
                r["name"] = f"smsg_ctor_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/smsg_ctor.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"smsg_ctor_{a:x}",
                    "status": "matched",
                    "unit": "src/game/smsg_ctor.cpp",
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
