#!/usr/bin/env python3
"""Bulk sweeper for JAM CopyFrom functions:
    call(self+off, from+off)...; scalar copies (u64/u32/u16/u8); return true;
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
GX_PATH = ROOT / "src" / "game" / "gx_api.cpp"

HDR = r"""
namespace wow {
extern void jcp_sub(void* dst, const void* src);
}
"""


def parse_jcp(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 140 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 140], va))
    ret_i = next((k for k in range(10, len(ins)) if ins[k].mnemonic == "ret"), None)
    if ret_i is None or ret_i < 9:
        return None
    sz = (ins[ret_i].address + ins[ret_i].size) - va
    if not (45 <= sz <= 130):
        return None
    if ins[ret_i - 3].mnemonic != "mov" or ins[ret_i - 3].op_str != "al, 1":
        return None
    # Collect ops in ins[5 : ret_i - 3], ignoring the `mov rbx, [rsp+0x30]` interleaved right before ret_i - 3
    body = [x for x in ins[5 : ret_i - 3] if x.op_str != "rbx, qword ptr [rsp + 0x30]"]
    ops = []
    k = 0
    while k < len(body):
        x = body[k]
        if k + 2 < len(body) and x.mnemonic in ("add", "lea") and body[k + 1].mnemonic in ("add", "lea") and body[k + 2].mnemonic == "call":
            if x.mnemonic == "add":
                m1 = re.fullmatch(r"rdx, (0x[0-9a-f]+|\d+)", x.op_str)
                m2 = re.fullmatch(r"rcx, (0x[0-9a-f]+|\d+)", body[k + 1].op_str)
            else:
                m1 = re.fullmatch(r"rdx, \[rbx \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
                m2 = re.fullmatch(r"rcx, \[rdi \+ (0x[0-9a-f]+|\d+)\]", body[k + 1].op_str)
            if not m1 or not m2 or m1.group(1) != m2.group(1):
                return None
            ops.append(("sub", int(m1.group(1), 0)))
            k += 3
            continue
        if k + 1 < len(body):
            y = body[k + 1]
            if x.mnemonic == "mov" and y.mnemonic == "mov":
                m64_1 = re.fullmatch(r"rax, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
                m64_2 = re.fullmatch(r"qword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], rax", y.op_str)
                if m64_1 and m64_2 and m64_1.group(1) == m64_2.group(1):
                    ops.append(("u64", int(m64_1.group(1), 0)))
                    k += 2
                    continue
                m32_1 = re.fullmatch(r"eax, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
                m32_2 = re.fullmatch(r"dword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], eax", y.op_str)
                if m32_1 and m32_2 and m32_1.group(1) == m32_2.group(1):
                    ops.append(("u32", int(m32_1.group(1), 0)))
                    k += 2
                    continue
            if x.mnemonic == "movzx" and y.mnemonic == "mov":
                m16_1 = re.fullmatch(r"eax, word ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
                m16_2 = re.fullmatch(r"word ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], ax", y.op_str)
                if m16_1 and m16_2 and m16_1.group(1) == m16_2.group(1):
                    ops.append(("u16", int(m16_1.group(1), 0)))
                    k += 2
                    continue
                m8_1 = re.fullmatch(r"eax, byte ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
                m8_2 = re.fullmatch(r"byte ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], al", y.op_str)
                if m8_1 and m8_2 and m8_1.group(1) == m8_2.group(1):
                    ops.append(("u8", int(m8_1.group(1), 0)))
                    k += 2
                    continue
        return None
    if not ops or len(ops) > 8:
        return None
    return (va, sz, tuple(ops))


def make_fn(nm: str, ops: tuple) -> str:
    lines = [f"bool {nm}(unsigned char* self, const unsigned char* rhs) {{"]
    for kind, fo in ops:
        if kind == "sub":
            lines.append(f"    jcp_sub(self + 0x{fo:x}, rhs + 0x{fo:x});")
        elif kind == "u64":
            lines.append(f"    *reinterpret_cast<unsigned long long*>(self + 0x{fo:x}) = *reinterpret_cast<const unsigned long long*>(rhs + 0x{fo:x});")
        elif kind == "u32":
            lines.append(f"    *reinterpret_cast<unsigned int*>(self + 0x{fo:x}) = *reinterpret_cast<const unsigned int*>(rhs + 0x{fo:x});")
        elif kind == "u16":
            lines.append(f"    *reinterpret_cast<unsigned short*>(self + 0x{fo:x}) = *reinterpret_cast<const unsigned short*>(rhs + 0x{fo:x});")
        elif kind == "u8":
            lines.append(f"    self[0x{fo:x}] = rhs[0x{fo:x}];")
    lines.append("    return true;")
    lines.append("}")
    return "\n".join(lines)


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

    pat = bytes.fromhex("48895c2408574883ec20488bda488bf9")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        parsed = parse_jcp(cs, data, base, va)
        if not parsed:
            continue
        _, sz, ops = parsed
        if ov_matched(va, sz):
            continue
        cands.append((va, sz, ops))

    print(f"Parsed {len(cands)} candidate JAM CopyFrom functions")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 100):
        chunk = cands[start : start + 100]
        src_lines = [HDR, "namespace wow {"]
        for off_i, (_va, _sz, ops) in enumerate(chunk):
            src_lines.append(make_fn(f"jcp_t_{start + off_i}", ops))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "jcp.cpp"
            obj = Path(td) / "jcp.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"jcp_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, (va, sz, ops) in enumerate(cands):
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
                exact.append((va, sz, ops))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")
    if not exact:
        return 0

    hit_ranges = sorted([(va, va + sz) for va, sz, _ in exact])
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
            for s, _ in ov:
                skipped_hits.add(s)
            kept_rows.append(row)
            continue
        segs = [(r_va, r_end)]
        for s, e in ov:
            new_segs = []
            for a, b in segs:
                if e <= a or s >= b:
                    new_segs.append((a, b))
                else:
                    if a < s:
                        new_segs.append((a, s))
                    if e < b:
                        new_segs.append((e, b))
            segs = new_segs
        for a, b in segs:
            nr = dict(row)
            nr["address"] = f"0x{a:016X}"
            if "rva" in fieldnames:
                nr["rva"] = f"0x{a - 0x140000000:08X}"
            nr["name"] = f"sub_{a:X}"
            nr["size"] = str(b - a)
            kept_rows.append(nr)

    seen_addrs = {int(r["address"], 16) for r in kept_rows}
    final_exact = [x for x in exact if x[0] not in skipped_hits and x[0] not in seen_addrs]
    final_bytes = sum(x[1] for x in final_exact)
    print(f"Final stampable: {len(final_exact)} ({final_bytes:,} bytes, skipped_matched_ov={len(skipped_hits)})")

    if apply_changes and final_exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk jam_copy sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "jcp_sub" not in gx:
            add_lines.append(HDR.strip())
        add_lines.append("namespace wow {")
        for va, sz, ops in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn(nm, ops))
            kept_rows.append(
                {k: (
                    f"0x{va:016X}" if k == "address" else
                    f"0x{va - 0x140000000:08X}" if k == "rva" else
                    nm if k == "name" else
                    str(sz) if k == "size" else
                    "matched" if k == "status" else
                    "src/game/gx_api.cpp" if k == "unit" else
                    ""
                ) for k in fieldnames}
            )
        add_lines.append("} // namespace wow")
        GX_PATH.write_text(gx + "\n".join(add_lines) + "\n", encoding="utf-8")
        kept_rows.sort(key=lambda r: int(r["address"], 16))
        with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(kept_rows)
        print(f"Stamped {len(final_exact)} exact matches ({final_bytes:,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
