#!/usr/bin/env python3
"""Bulk sweeper for std::uninitialized_copy loops (0x1408CDB00 / 0x140AC1300 family)!
Handles ANY element stride S and:
  - call_0:    copy_ctor(dst, src)
  - u32_call8: dst->u0 = src->u0; copy_ctor(&dst->m, &src->m)
  - u64_call8: dst->u0 = src->u0; copy_ctor(&dst->m, &src->m)
Writes exact 100.0% matches to src/game/uninit_copy.cpp.
"""
from __future__ import annotations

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

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "uninit_copy.cpp"

HDR = r"""
namespace wow {
extern void uc_copy(void* dst, const void* src);
}
"""


def parse_uc(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 110 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 110], va))
    if len(ins) < 16:
        return None
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "qword ptr [rsp + 0x10], rsi"
        or ins[2].op_str != "rdi"
        or ins[3].op_str != "rsp, 0x20"
        or ins[4].op_str != "rdi, r8"
        or ins[5].op_str != "rsi, rdx"
        or ins[6].op_str != "rbx, rcx"
        or ins[7].op_str != "rcx, rdx"
        or ins[8].mnemonic != "je"
    ):
        return None
    # Skip optional alignment nop
    k = 9
    while k < len(ins) and ins[k].mnemonic == "nop":
        k += 1
    if k + 8 >= len(ins):
        return None
    # Find loop end `add rdi, STRIDE; add rbx, STRIDE; cmp rbx, rsi; jne; mov rbx, [rsp+0x30]; mov rax, rdi; mov rsi, [rsp+0x38]; add rsp, 0x20; pop rdi; ret`
    end_idx = None
    loop_end = None
    stride = None
    for j in range(k + 2, len(ins) - 5):
        m1 = re.fullmatch(r"rdi, (0x[0-9a-f]+|\d+)", ins[j].op_str)
        m2 = re.fullmatch(r"rbx, (0x[0-9a-f]+|\d+)", ins[j + 1].op_str)
        if (
            ins[j].mnemonic == "add" and m1
            and ins[j + 1].mnemonic == "add" and m2
            and ins[j + 2].op_str == "rbx, rsi"
            and ins[j + 3].mnemonic == "jne"
            and ins[j + 4].op_str == "rbx, qword ptr [rsp + 0x30]"
            and ins[j + 5].op_str == "rax, rdi"
            and ins[j + 6].op_str == "rsi, qword ptr [rsp + 0x38]"
            and ins[j + 7].op_str == "rsp, 0x20"
            and ins[j + 8].op_str == "rdi"
            and ins[j + 9].mnemonic == "ret"
        ):
            s1, s2 = int(m1.group(1), 0), int(m2.group(1), 0)
            if s1 != s2 or s1 < 8:
                return None
            stride = s1
            loop_end = j
            end_idx = j + 9
            break
    if end_idx is None or loop_end is None or stride is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    body = ins[k:loop_end]
    ops = [x.mnemonic + " " + x.op_str for x in body]
    # Shape 1: call_0
    if len(body) == 3 and ops[0] == "mov rdx, rbx" and ops[1] == "mov rcx, rdi" and body[2].mnemonic == "call":
        return (va, sz, "call_0", stride)
    # Shape 2: u32_call8
    if (
        len(body) == 5
        and ops[0] == "mov eax, dword ptr [rbx]"
        and ops[1] == "lea rdx, [rbx + 8]"
        and ops[2] == "lea rcx, [rdi + 8]"
        and ops[3] == "mov dword ptr [rdi], eax"
        and body[4].mnemonic == "call"
    ):
        return (va, sz, "u32_call8", stride)
    # Shape 3: u64_call8
    if (
        len(body) == 5
        and ops[0] == "mov rax, qword ptr [rbx]"
        and ops[1] == "lea rdx, [rbx + 8]"
        and ops[2] == "lea rcx, [rdi + 8]"
        and ops[3] == "mov qword ptr [rdi], rax"
        and body[4].mnemonic == "call"
    ):
        return (va, sz, "u64_call8", stride)
    return None


def make_fn(nm: str, kind: str, stride: int) -> str:
    if kind == "call_0":
        return (
            f"struct E_{nm} {{ unsigned char raw[0x{stride:x}]; }};\n"
            f"E_{nm}* {nm}(const E_{nm}* first, const E_{nm}* last, E_{nm}* dst) {{\n"
            f"    for (; first != last; ++dst, ++first) uc_copy(dst, first);\n"
            f"    return dst;\n"
            f"}}"
        )
    if kind == "u32_call8":
        return (
            f"struct E_{nm} {{ unsigned int u0; unsigned int pad4; unsigned char m[0x{stride - 8:x}]; }};\n"
            f"E_{nm}* {nm}(const E_{nm}* first, const E_{nm}* last, E_{nm}* dst) {{\n"
            f"    for (; first != last; ++dst, ++first) {{ dst->u0 = first->u0; uc_copy(&dst->m, &first->m); }}\n"
            f"    return dst;\n"
            f"}}"
        )
    return (
        f"struct E_{nm} {{ unsigned long long u0; unsigned char m[0x{stride - 8:x}]; }};\n"
        f"E_{nm}* {nm}(const E_{nm}* first, const E_{nm}* last, E_{nm}* dst) {{\n"
        f"    for (; first != last; ++dst, ++first) {{ dst->u0 = first->u0; uc_copy(&dst->m, &first->m); }}\n"
        f"    return dst;\n"
        f"}}"
    )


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

    rows.sort(key=lambda r: int(r["address"], 16))
    matched_intervals = sorted(
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched"]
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
    pat = bytes.fromhex("48895c24084889742410574883ec20498bf8488bf2488bd9483bca74")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_uc(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate uninitialized_copy loops")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"uc_t_{start + off_i}", item[2], item[3]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "uc.cpp"
            obj = Path(td) / "uc.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"uc_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    misses = 0
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append(item)
        else:
            misses += 1
            if misses <= 5:
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} {item[2]} stride=0x{item[3]:x}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(x[0], x[0] + x[1]) for x in exact])
    hit_starts = [s for s, _ in hit_ranges]

    kept_rows = []
    skipped_hits = set()
    for row in rows:
        r_va = int(row["address"], 16)
        r_sz = int(row["size"])
        r_end = r_va + r_sz
        idx = bisect.bisect_left(hit_starts, r_va)
        ov = []
        if idx > 0 and hit_ranges[idx - 1][1] > r_va:
            ov.append(hit_ranges[idx - 1])
        j = idx
        while j < len(hit_ranges) and hit_ranges[j][0] < r_end:
            ov.append(hit_ranges[j])
            j += 1
        if not ov:
            kept_rows.append(row)
            continue
        if row["status"].strip().lower() == "matched":
            for hs, _he in ov:
                skipped_hits.add(hs)
            kept_rows.append(row)
            continue
        cur = r_va
        for hs, he in ov:
            if hs > cur:
                r2 = dict(row)
                r2["address"] = f"0x{cur:016X}"
                r2["rva"] = f"0x{cur - 0x140000000:08X}"
                r2["size"] = str(hs - cur)
                r2["name"] = f"sub_{cur:X}"
                kept_rows.append(r2)
            cur = max(cur, he)
        if cur < r_end:
            r2 = dict(row)
            r2["address"] = f"0x{cur:016X}"
            r2["rva"] = f"0x{cur - 0x140000000:08X}"
            r2["size"] = str(r_end - cur)
            r2["name"] = f"sub_{cur:X}"
            kept_rows.append(r2)

    applied = [x for x in exact if x[0] not in skipped_hits]
    for va, sz, *_ in applied:
        kept_rows.append(
            {k: (
                f"0x{va:016X}" if k == "address" else
                f"0x{va - 0x140000000:08X}" if k == "rva" else
                f"sub_{va:X}" if k == "name" else
                str(sz) if k == "size" else
                "matched" if k == "status" else
                "src/game/uninit_copy.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    lines = [HDR, "namespace wow {"]
    for va, _sz, kind, stride in applied:
        lines.append(make_fn(f"sub_{va:X}", kind, stride))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
