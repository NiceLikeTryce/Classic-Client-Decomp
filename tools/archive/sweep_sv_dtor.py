#!/usr/bin/env python3
"""Bulk sweeper for unmatched SmallVec<Elem>::~SmallVec() destructors:
1. sv_nested_dtor: element has an inline SmallVec (0x14027E860 family: 124B, 125B, 131B, ...)
2. sv_dtor_call:   element has a member with destructor call (0x140AEE480 family: 110B, 112B, ...)
Writes verified 100.0% matches cleanly to src/game/sv_dtor.cpp.
"""
from __future__ import annotations

import bisect
import csv
import struct
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "sv_dtor.cpp"

HDR = r"""// Auto-matched SmallVec<Elem>::~SmallVec() destructors
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern void sv_elem_dtor(void* elem);
extern const char k_inner_file[];
extern const char k_outer_file[];
"""


def make_nested_fn(nm: str, stride: int, inner_off: int, cap_off: int) -> str:
    pad_before = f"unsigned char pad0[{inner_off}];" if inner_off > 0 else ""
    after_cap = stride - cap_off - 8
    pad_after = f"unsigned char pad1[{after_cap}];" if after_cap > 0 else ""
    mid = cap_off - inner_off - 8
    # Expect mid == 8 (size field between data and cap)
    if mid != 8:
        return ""
    return f"""
struct SvN_Elem_{nm} {{
    {pad_before}
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    {pad_after}
}};
struct SvN_Vec_{nm} {{
    SvN_Elem_{nm}* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
}};
void {nm}(SvN_Vec_{nm}* self) {{
    SvN_Elem_{nm}* end = self->data + self->size;
    for (SvN_Elem_{nm}* p = self->data; p != end; ++p) {{
        if (!p->is_inline) {{
            s_free(p->data, k_inner_file, -6, 0);
        }}
    }}
    if (!self->is_inline) {{
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }}
}}
"""


def make_call_fn(nm: str, stride: int, self_off: int, member_offs: tuple[int, ...]) -> str:
    # Build Elem struct with bytes at each unique offset (in reverse call order)
    offs = sorted(set(member_offs))
    fields = []
    cur = 0
    for i, off in enumerate(offs):
        if off > cur:
            fields.append(f"    unsigned char pad_{i}[{off - cur}];")
        fields.append(f"    unsigned char m_{off};")
        cur = off + 1
    if stride > cur:
        fields.append(f"    unsigned char pad_end[{stride - cur}];")
    self_pad = f"    unsigned char spad[{self_off}];\n" if self_off > 0 else ""
    calls = "\n".join(f"        sv_elem_dtor(&p->m_{off});" for off in member_offs)
    return f"""
struct SvC_Elem_{nm} {{
{chr(10).join(fields)}
}};
struct SvC_Vec_{nm} {{
{self_pad}    SvC_Elem_{nm}* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
}};
void {nm}(SvC_Vec_{nm}* self) {{
    SvC_Elem_{nm}* end = self->data + self->size;
    for (SvC_Elem_{nm}* p = self->data; p != end; ++p) {{
{calls}
    }}
    if (!self->is_inline) {{
        s_free(self->data, k_outer_file, -6, 0);
        self->data = nullptr;
    }}
}}
"""


def _parse_base_off(op: str, reg: str) -> int | None:
    if f"{reg} +" in op:
        try:
            return int(op.split(f"{reg} +")[1].split("]")[0].strip(), 0)
        except ValueError:
            return None
    if f"[{reg}]" in op:
        return 0
    return None


def parse_func(cs: capstone.Cs, code: bytes, va: int) -> tuple | None:
    ins = list(cs.disasm(code, va))
    if len(ins) < 12:
        return None
    # Two prologue layouts:
    # A: ins[4] = imul rdi, qword ptr [rcx + (self_off+8)], STRIDE   (body at ins[10])
    # B: ins[4] = mov rbx, [rcx+self_off]; ins[5] = mov rsi, rcx; ins[6] = mov rdi, [rcx+self_off+8]; ins[7] = shl rdi, k
    # C: ins[4] = mov rbx, [rcx+self_off]; ins[5] = mov rsi, rcx; ins[6] = mov rax, [rcx+self_off+8]; ins[7] = lea rdi, [rax+rax*m]; ins[8] = shl rdi, k
    stride = None
    self_off = 0
    body_idx = 10
    if ins[4].mnemonic == "imul":
        parts = ins[4].op_str.split(",")
        if len(parts) != 3:
            return None
        size_off = _parse_base_off(parts[1], "rcx")
        if size_off is None or size_off < 8:
            return None
        self_off = size_off - 8
        try:
            stride = int(parts[2].strip(), 0)
        except ValueError:
            return None
        body_idx = 10
    elif (
        ins[4].mnemonic == "mov"
        and ins[4].op_str.startswith("rbx,")
        and ins[5].mnemonic == "mov"
        and ins[5].op_str == "rsi, rcx"
        and ins[6].mnemonic == "mov"
    ):
        d_off = _parse_base_off(ins[4].op_str, "rcx")
        s_off = _parse_base_off(ins[6].op_str, "rcx")
        if d_off is None or s_off is None or s_off - d_off != 8:
            return None
        self_off = d_off
        if ins[6].op_str.startswith("rdi,") and ins[7].mnemonic == "shl" and ins[7].op_str.startswith("rdi,"):
            try:
                sh = int(ins[7].op_str.split(",")[1].strip(), 0)
            except ValueError:
                return None
            stride = 1 << sh
            body_idx = 11
        elif (
            ins[6].op_str.startswith("rax,")
            and ins[7].mnemonic == "lea"
            and ins[7].op_str.startswith("rdi, [rax + rax*")
            and ins[8].mnemonic == "shl"
            and ins[8].op_str.startswith("rdi,")
        ):
            try:
                mult = int(ins[7].op_str.split("*")[1].split("]")[0].strip(), 0)
                sh = int(ins[8].op_str.split(",")[1].strip(), 0)
            except ValueError:
                return None
            stride = (1 + mult) << sh
            body_idx = 12
        else:
            return None
    else:
        return None
    if stride is None or stride <= 0 or stride > 0x4000:
        return None

    # Skip optional loop-alignment nop right before body
    if body_idx < len(ins) and ins[body_idx].mnemonic == "nop":
        body_idx += 1

    # Kind 1: 1..N call_dtor (lea rcx, [rbx+off] / mov rcx, rbx; call target; ...; add rbx, stride)
    member_offs: list[int] = []
    idx = body_idx
    while idx + 1 < len(ins):
        i0, i1 = ins[idx], ins[idx + 1]
        if i0.mnemonic == "lea" and i0.op_str.startswith("rcx,") and i1.mnemonic == "call":
            mo = _parse_base_off(i0.op_str, "rbx")
            if mo is None or mo + 1 > stride:
                return None
            member_offs.append(mo)
            idx += 2
        elif i0.mnemonic == "mov" and i0.op_str == "rcx, rbx" and i1.mnemonic == "call":
            member_offs.append(0)
            idx += 2
        else:
            break
    if member_offs and idx < len(ins) and ins[idx].mnemonic == "add" and ins[idx].op_str.startswith("rbx,"):
        return ("call", stride, self_off, tuple(member_offs))

    # Kind 2: nested (cmp qword ptr [rbx + cap_off], 0; jl ...; mov rcx, [rbx + inner_off]; ... call s_free)
    if self_off == 0 and idx + 5 < len(ins) and ins[idx].mnemonic == "cmp" and ins[idx + 1].mnemonic == "jl" and ins[idx + 2].mnemonic == "mov":
        cap_off = _parse_base_off(ins[idx].op_str, "rbx")
        inner_off = _parse_base_off(ins[idx + 2].op_str, "rbx")
        if cap_off is None or inner_off is None:
            return None
        if cap_off - inner_off != 0x10 or cap_off + 8 > stride:
            return None
        return ("nested", stride, inner_off, cap_off)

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

    matched_intervals = sorted(
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched" and r.get("unit", "") != "src/game/sv_dtor.cpp"]
    )
    m_starts = [s for s, _ in matched_intervals]

    def ov_matched(va: int, sz: int) -> bool:
        idx = bisect.bisect_left(m_starts, va)
        if idx > 0 and matched_intervals[idx - 1][1] > va:
            return True
        if idx < len(matched_intervals) and matched_intervals[idx][0] < va + sz:
            return True
        return False

    cands = []
    seen = set()
    tail = bytes.fromhex("4883c4205fc3")
    for pat_h in (
        "48895c24084889742410574883ec204869",
        "48895c24084889742410574883ec20486b",
        "48895c24084889742410574883ec20488b",
    ):
        pat = bytes.fromhex(pat_h)
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            pos = i + 1
            e = data.find(tail, i, i + 360)
            if e < 0:
                continue
            sz = e + 6 - i
            if bytes.fromhex("458d41fa") not in data[i : i + sz]:
                continue
            va = base + i
            if va in seen or ov_matched(va, sz):
                continue
            parsed = parse_func(cs, data[i : i + sz], va)
            if not parsed:
                continue
            seen.add(va)
            cands.append((va, sz, parsed))

    print(f"Parsed {len(cands)} candidate SmallVec<Elem>::~SmallVec() functions ({sum(x[1] for x in cands):,}B)")
    if not cands:
        return 0

    # Deduplicate by spec
    uniq_specs = sorted({x[2] for x in cands})
    spec_to_name = {}
    src_parts = [HDR]
    for idx, sp in enumerate(uniq_specs):
        nm = f"ref_{idx}"
        code = make_call_fn(nm, sp[1], sp[2], sp[3]) if sp[0] == "call" else make_nested_fn(nm, sp[1], sp[2], sp[3])
        if not code:
            continue
        spec_to_name[sp] = nm
        src_parts.append(code)
    src_parts.append("\n} // namespace wow\n")

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "svd.cpp"
        obj = Path(td) / "svd.obj"
        cpp.write_text("".join(src_parts), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        funcs = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, sp in cands:
        rnm = spec_to_name.get(sp)
        if not rnm:
            continue
        kn = next((k for k in funcs if f"?{rnm}@" in k), None)
        if not kn:
            continue
        cb, rels = funcs[kn]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, sp))
        else:
            print(f"  MISS 0x{va:X} {sp}: len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    out_parts = [HDR]
    for va, sz, sp in exact:
        nm = f"sub_{va:X}"
        out_parts.append(make_call_fn(nm, sp[1], sp[2], sp[3]) if sp[0] == "call" else make_nested_fn(nm, sp[1], sp[2], sp[3]))
    out_parts.append("\n} // namespace wow\n")
    OUT_PATH.write_text("".join(out_parts), encoding="utf-8")

    unit_rel = "src/game/sv_dtor.cpp"
    new_rows = []
    exact_map = {va: sz for va, sz, _ in exact}
    existing_vas = set()
    for r in rows:
        va = int(r["address"], 16)
        sz = int(r["size"])
        if va in exact_map:
            r["size"] = str(exact_map[va])
            r["name"] = f"sub_{va:X}"
            r["status"] = "matched"
            r["unit"] = unit_rel
            existing_vas.add(va)
            new_rows.append(r)
            continue
        drop = False
        if r["status"].strip().lower() != "matched":
            for eva, esz, _ in exact:
                if va < eva + esz and va + sz > eva:
                    drop = True
                    break
        if not drop:
            new_rows.append(r)

    for va, sz, _ in exact:
        if va not in existing_vas:
            row = {k: "" for k in fieldnames}
            row["address"] = f"0x{va:016X}"
            row["rva"] = f"0x{va - 0x140000000:08X}"
            row["size"] = str(sz)
            row["name"] = f"sub_{va:X}"
            row["status"] = "matched"
            row["unit"] = unit_rel
            new_rows.append(row)

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)

    print(f"Wrote {len(exact)} exact functions to {OUT_PATH} and updated {CSV_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
