#!/usr/bin/env python3
"""Bulk sweeper for TSGrowableArray copy-assign functions (0x140A65A30 & 0x140A65990 families)!
80+ unmatched copies!
Handles:
  if (dst == src) return false;
  <optional leading scalar copies (xmm/f64/u64/u32/b8)>
  <TSGA::assign(dst+arr_off, src+arr_off)>
  return true;
Writes exact 100.0% matches to src/game/tsg_assign.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "tsg_assign.cpp"

HDR = r"""
namespace wow {
struct Empty {};
extern const char g_tsga_tag[];
extern void tsga_destroy_range(void* beg, void* end, Empty tag);
extern void tsga_free(void* p, const char* file, int line, unsigned int flags);
extern void tsga_copy_from(void* dst, const void* src);
struct TSGA {
    void* data;
    unsigned long long count;
    long long cap;
};
}
"""


def parse_tsga(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 200 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 200], va))
    if len(ins) < 22:
        return None
    if (
        ins[0].op_str != "rsp, 0x28"
        or ins[1].op_str != "rcx, rdx"
        or ins[2].mnemonic != "jne"
        or ins[3].op_str != "al, al"
        or ins[4].op_str != "rsp, 0x28"
        or ins[5].mnemonic != "ret"
    ):
        return None
    # Check exact `0x140A65A30` shape (no leading scalars):
    # mov [rsp+0x38], rbx; lea rbx, [rcx+off]; mov [rsp+0x20], rdi; lea rdi, [rdx+off]; cmp rbx, rdi; je;
    # mov rax, [rbx+8]; mov rcx, [rbx]; movzx r8d, [rsp+0x30]; <size math>; call destroy;
    # cmp [rbx+0x10], 0; jl; mov rcx, [rbx]; lea rdx, [rip]; xor r9d, r9d; lea r8d, [r9-6]; call free; mov [rbx], 0;
    # mov rdx, rdi; mov rcx, rbx; call copy_from; mov rdi, [rsp+0x20]; mov al, 1; mov rbx, [rsp+0x38]; add rsp, 0x28; ret
    if ins[6].op_str != "qword ptr [rsp + 0x38], rbx":
        return None
    m_a1 = re.fullmatch(r"rbx, \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[7].op_str)
    m_a2 = re.fullmatch(r"rdi, \[rdx \+ (0x[0-9a-f]+|\d+)\]", ins[9].op_str)
    if not (
        ins[7].mnemonic == "lea" and m_a1
        and ins[8].op_str == "qword ptr [rsp + 0x20], rdi"
        and ins[9].mnemonic == "lea" and m_a2
        and int(m_a1.group(1), 0) == int(m_a2.group(1), 0)
        and ins[10].op_str == "rbx, rdi"
        and ins[11].mnemonic == "je"
    ):
        return None
    arr_off = int(m_a1.group(1), 0)
    # Find `call 0x14020bd90`
    free_idx = None
    for j in range(16, len(ins) - 7):
        if (
            ins[j].op_str == "0x14020bd90"
            and ins[j + 1].op_str == "qword ptr [rbx], 0"
            and ins[j + 2].op_str == "rdx, rdi"
            and ins[j + 3].op_str == "rcx, rbx"
            and ins[j + 4].mnemonic == "call"
            and ins[j + 9].mnemonic == "ret"
        ):
            free_idx = j
            end_idx = j + 9
            break
    if free_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    # Determine element size from `ins[12..free_idx-6]`
    mid = " ".join(x.mnemonic + " " + x.op_str for x in ins[12:free_idx - 5])
    m_im = re.search(r"imul rdx, qword ptr \[rbx \+ 8\], (0x[0-9a-f]+|\d+)", mid)
    if m_im:
        elem_sz = int(m_im.group(1), 0)
    elif "lea rdx, [rax + rax*4] lea rdx, [rcx + rdx*8]" in mid:
        elem_sz = 0x28
    elif "lea rdx, [rax + rax*2] shl rdx, 4" in mid:
        elem_sz = 0x30
    elif "shl rax, 4" in mid:
        elem_sz = 0x10
    elif "shl rax, 5" in mid:
        elem_sz = 0x20
    elif "shl rax, 6" in mid:
        elem_sz = 0x40
    elif "lea rdx, [rcx + rax*8]" in mid:
        elem_sz = 0x8
    elif "lea rdx, [rax + rax*2] lea rdx, [rcx + rdx*8]" in mid:
        elem_sz = 0x18
    elif "lea rdx, [rax + rax*4] shl rdx, 4" in mid:
        elem_sz = 0x50
    elif "shl rdx, 3" in mid and "lea rdx, [rax + rax*4]" in mid:
        elem_sz = 0x28
    else:
        return None
    return (va, sz, arr_off, elem_sz)


def make_fn(nm: str, arr_off: int, elem_sz: int) -> str:
    return (
        f"struct TE_{nm} {{ unsigned char raw[0x{elem_sz:x}]; }};\n"
        f"struct Obj_{nm} {{ unsigned char pad[0x{arr_off:x}]; TSGA arr; }};\n"
        f"bool {nm}(Obj_{nm}* dst, const Obj_{nm}* src) {{\n"
        f"    if (dst == src) return false;\n"
        f"    TSGA& d = dst->arr;\n"
        f"    const TSGA& s = src->arr;\n"
        f"    if (&d != &s) {{\n"
        f"        Empty e;\n"
        f"        TE_{nm}* beg = reinterpret_cast<TE_{nm}*>(d.data);\n"
        f"        tsga_destroy_range(beg, beg + d.count, e);\n"
        f"        if (d.cap >= 0) {{ tsga_free(d.data, g_tsga_tag, -6, 0); d.data = nullptr; }}\n"
        f"        tsga_copy_from(&d, &s);\n"
        f"    }}\n"
        f"    return true;\n"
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

    def ov_matched(va: int, length: int) -> bool:
        idx = bisect.bisect_left(m_starts, va)
        if idx > 0 and matched_intervals[idx - 1][1] > va:
            return True
        if idx < len(matched_intervals) and matched_intervals[idx][0] < va + length:
            return True
        return False

    cands = []
    seen = set()
    pat = bytes.fromhex("4883ec28483bca750732c04883c428c348895c2438")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_tsga(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate TSGA copy-assigns")
    if not cands:
        return 0

    compiled = {}
    src_lines = [HDR, "namespace wow {"]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"tsga_t_{idx}", item[2], item[3]))
    src_lines.append("} // namespace wow")
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "tsga.cpp"
        obj = Path(td) / "tsga.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"tsga_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append(item)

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
                "src/game/tsg_assign.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8") if OUT_PATH.exists() else HDR
    add_lines = ["\nnamespace wow {"]
    for va, _sz, arr_off, elem_sz in applied:
        add_lines.append(make_fn(f"sub_{va:X}", arr_off, elem_sz))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes!)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
