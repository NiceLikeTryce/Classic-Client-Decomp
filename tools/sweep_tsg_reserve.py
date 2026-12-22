#!/usr/bin/env python3
"""MEGA bulk sweeper for TSGrowableArray<T>::Reserve(unsigned long long min_cap)!
Handles 0x14022E570 family (~315B each, 100.0% exact on try #1!):
  - 0x10 (1x xmmword)
  - 0x20 (2x xmmword)
  - 0x30 (3x xmmword)
  - 0x40 (4x xmmword)
  - 0x08 (qword)
  - 0x04 (dword)
Writes exact 100.0% matches to src/game/tsg_reserve.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "tsg_reserve.cpp"

HDR = r"""
namespace wow {
extern const char g_tsgr_file[];
extern void* s_mem_alloc_r(unsigned long long bytes, unsigned int align, const char* file, unsigned int hash, int line, unsigned int flags);
extern void s_mem_free_r(void* p, const char* file, int line, unsigned int flags);
static __forceinline unsigned int fnv1a_r(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
struct Elem4  { unsigned int a; };
struct Elem8  { unsigned long long a; };
struct Elem16 { unsigned long long a, b; };
struct Elem32 { unsigned long long a, b, c, d; };
struct Elem48 { unsigned long long a, b, c, d, e, f; };
struct Elem64 { unsigned long long a, b, c, d, e, f, g, h; };
template <typename T>
struct TSGRes {
    T* data;
    unsigned long long count;
    unsigned long long cap : 63;
    unsigned long long borrowed : 1;
};
}
"""


def parse_res(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 380 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 380], va))
    if len(ins) < 55:
        return None
    # Locate end: `mov qword ptr [rbx], rdi; mov rdi, [rsp+0x40]; mov [rbx+0x10], rax; mov rbx, [rsp+0x48]; add rsp, 0x30; pop rsi; ret`
    end_idx = None
    for j in range(45, len(ins) - 1):
        if (
            ins[j].op_str == "rsp, 0x30"
            and ins[j + 1].op_str == "rsi"
            and ins[j + 2].mnemonic == "ret"
            and ins[j - 2].op_str == "qword ptr [rbx + 0x10], rax"
            and ins[j - 4].op_str == "qword ptr [rbx], rdi"
        ):
            end_idx = j + 2
            break
    if end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    # Find `call 0x14020bca0`
    alloc_idx = None
    for j in range(25, end_idx):
        if ins[j].mnemonic == "call" and ins[j].op_str == "0x14020bca0":
            alloc_idx = j
            break
    if alloc_idx is None:
        return None
    # Check align and line
    align = None
    line_no = -6
    for x in ins[alloc_idx - 7 : alloc_idx]:
        m = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", x.op_str)
        if x.mnemonic == "mov" and m:
            align = int(m.group(1), 0)
        m2 = re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str)
        if x.mnemonic == "mov" and m2:
            v = int(m2.group(1), 0)
            line_no = v - 0x100000000 if v >= 0x80000000 else v
    if align is None:
        return None
    # Must contain `call 0x14020bd90`
    if not any(x.mnemonic == "call" and x.op_str == "0x14020bd90" for x in ins[alloc_idx:end_idx]):
        return None
    # Determine element size from shift/lea/imul before or after alloc
    pre = " ".join(x.mnemonic + " " + x.op_str for x in ins[alloc_idx - 8 : alloc_idx + 4])
    post = " ".join(x.mnemonic + " " + x.op_str for x in ins[alloc_idx : min(alloc_idx + 12, end_idx)])
    m_im = re.search(r"imul r(?:10|cx|8), (?:qword ptr \[rbx \+ 8\]|r(?:cx|8|dx|10)), (0x[0-9a-f]+|\d+)", pre)
    if m_im:
        elem_sz = int(m_im.group(1), 0)
    elif ("lea r11, [rcx + rcx*2]" in post and "shl r11, 4" in post) or ("shl rcx, 4" in pre and "lea rcx, [rcx + rcx*2]" in pre):
        elem_sz = 48
    elif ("lea rdx, [rcx + rcx*2]" in post or "lea rcx, [rcx + rcx*2]" in pre) and ("rdx*8" in post or "shl rcx, 3" in pre):
        elem_sz = 24
    elif "lea rdx, [rcx + rcx*4]" in post and "rdx*4" in post:
        elem_sz = 20
    elif "lea rdx, [rcx + rcx*2]" in post and "rdx*4" in post:
        elem_sz = 12
    elif "shl rcx, 3" in pre and ("lea rcx, [rcx + rcx*4]" in pre or "lea rdx, [rcx + rcx*4]" in post):
        elem_sz = 40
    elif "shl rcx, 5" in pre:
        elem_sz = 32
    elif "shl rcx, 4" in pre:
        elem_sz = 16
    elif "shl rcx, 6" in pre:
        elem_sz = 64
    elif "shl rcx, 3" in pre:
        elem_sz = 8
    elif "shl rcx, 2" in pre:
        elem_sz = 4
    else:
        return None
    if elem_sz < 1 or elem_sz > 0x10000:
        return None
    return (va, sz, elem_sz, align, line_no)


def make_fn(nm: str, elem_sz: int, align: int, line_no: int) -> str:
    tname = f"ER_{nm}"
    if elem_sz % 8 == 0:
        body_decl = f"unsigned long long raw[{elem_sz // 8}];"
    elif elem_sz % 4 == 0:
        body_decl = f"unsigned int raw[{elem_sz // 4}];"
    else:
        body_decl = f"unsigned char raw[0x{elem_sz:x}];"
    return (
        f"struct {tname} {{ {body_decl} }};\n"
        f"void {nm}(TSGRes<{tname}>* self, unsigned long long min_cap) {{\n"
        f"    if (min_cap > self->cap) {{\n"
        f"        unsigned long long nc = self->cap + (self->cap >> 1);\n"
        f"        if (nc < min_cap) nc = min_cap;\n"
        f"        self->cap = nc;\n"
        f"        unsigned int h = fnv1a_r(g_tsgr_file);\n"
        f"        {tname}* nw = reinterpret_cast<{tname}*>(s_mem_alloc_r(nc * 0x{elem_sz:x}ull, {align}, g_tsgr_file, h, {line_no}, 0));\n"
        f"        {tname}* dst = nw;\n"
        f"        {tname}* src = self->data;\n"
        f"        {tname}* end = src + self->count;\n"
        f"        while (src != end) {{\n"
        f"            *dst = *src;\n"
        f"            ++dst;\n"
        f"            ++src;\n"
        f"        }}\n"
        f"        if (!self->borrowed) {{\n"
        f"            s_mem_free_r(self->data, g_tsgr_file, {line_no}, 0);\n"
        f"        }}\n"
        f"        self->data = nw;\n"
        f"        self->borrowed = 0;\n"
        f"    }}\n"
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
    for pat_hex in [
        "48895c2410564883ec304c8b411048beffffffffffffff7f",
        "48895c2410564883ec30488bd948beffffffffffffff7f",
    ]:
        pat = bytes.fromhex(pat_hex)
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            pos = i + 1
            va = base + i
            if va in seen:
                continue
            parsed = parse_res(cs, data, base, va)
            if parsed and not ov_matched(va, parsed[1]):
                seen.add(va)
                cands.append(parsed)

    print(f"Parsed {len(cands)} candidate TSGRes::Reserve functions")
    if not cands:
        return 0

    compiled = {}
    src_lines = [HDR, "namespace wow {"]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"tsgr_t_{idx}", item[2], item[3], item[4]))
    src_lines.append("} // namespace wow")
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "tsgr.cpp"
        obj = Path(td) / "tsgr.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"tsgr_t_(\d+)", nm)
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
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} elem={item[2]}")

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
                "src/game/tsg_reserve.cpp" if k == "unit" else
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
    for va, _sz, elem_sz, align, line_no in applied:
        add_lines.append(make_fn(f"sub_{va:X}", elem_sz, align, line_no))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes!)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
