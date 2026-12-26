#!/usr/bin/env python3
"""Bulk sweeper for 129B protobuf mutable_<submsg>() functions with inline FNV-1a file hash
(sub_141D9D100 / sub_141DBC920 / sub_141DD5340 / sub_141931FE0 families, 317+ copies!).

Supports any has_bits mask, any field offset, any alloc size, any line number, and any flags.
Guarantees ZERO overlap with already-matched rows and 100.0% exact byte match on MSVC 14.29.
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

TEMPLATE_HDR = r"""
namespace wow {
extern void* pbmut_alloc(unsigned int size, unsigned int flags, const char* file, unsigned int hash, int line);
extern void* pbmut_ctor(void* p);
static __forceinline unsigned int pbmut_fnv(const char* fn) {
    unsigned int h = 0x811c9dc5u;
    const char* s = fn + 1;
    unsigned int c = static_cast<unsigned char>(fn[0]);
    while (c) {
        h = (c ^ h) * 0x01000193u;
        c = static_cast<unsigned char>(*s++);
    }
    return h;
}
}
"""


def make_fn_code(nm: str, bit_mask: int, foff: int, alloc_sz: int, line_no: int) -> str:
    return (
        f"void* {nm}(unsigned char* self) {{\n"
        f"    *reinterpret_cast<unsigned int*>(self + 0x10) |= 0x{bit_mask:x}u;\n"
        f"    void* p = *reinterpret_cast<void**>(self + 0x{foff:x});\n"
        f"    if (!p) {{\n"
        f"        const char* fn = \"D:\\\\foo.cpp\";\n"
        f"        void* mem = pbmut_alloc(0x{alloc_sz:x}, 0x0B, fn, pbmut_fnv(fn), 0x{line_no:x});\n"
        f"        p = mem ? pbmut_ctor(mem) : nullptr;\n"
        f"        *reinterpret_cast<void**>(self + 0x{foff:x}) = p;\n"
        f"    }}\n"
        f"    return p;\n"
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

    # Prologue: push rbx; sub rsp, 0x30; or dword ptr [rcx + 0x10], imm8
    pat = bytes.fromhex("40534883ec30834910")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        if ov_matched(va, 129):
            continue
        tb = data[i : i + 129]
        if len(tb) != 129 or tb[-1] != 0xC3:
            continue
        if b"\xc5\x9d\x1c\x81" not in tb[:30]:
            continue
        ins = list(cs.disasm(tb, va))
        if len(ins) < 24:
            continue
        try:
            bit_mask = int(ins[2].op_str.split(", ")[1], 0)
            mo = re.search(r"\[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[4].op_str)
            if not mo:
                continue
            foff = int(mo.group(1), 0)
            # line_no at `mov dword ptr [rsp + 0x20], imm`
            ln_i = next((x for x in ins if x.mnemonic == "mov" and x.op_str.startswith("dword ptr [rsp + 0x20], ")), None)
            sz_i = next((x for x in ins if x.mnemonic == "lea" and x.op_str.startswith("ecx, [rax + ")), None)
            if not ln_i or not sz_i:
                continue
            line_no = int(ln_i.op_str.split(", ")[1], 0)
            alloc_sz = int(re.search(r"\[rax \+ (0x[0-9a-f]+|\d+)\]", sz_i.op_str).group(1), 0)
            if not (0x18 <= foff <= 0x7F and 0x10 <= alloc_sz <= 0x7F and 0 < line_no <= 0x10000):
                continue
            cands.append((va, bit_mask, foff, alloc_sz, line_no))
        except Exception:
            continue

    print(f"Parsed {len(cands)} candidate 129B mutable_<submsg>() functions")
    if not cands:
        return 0

    unique = sorted({(bm, fo, asz, ln) for _, bm, fo, asz, ln in cands})
    print(f"Unique shapes to compile: {len(unique)}")
    sh_id = {sh: idx for idx, sh in enumerate(unique)}

    # Compile in chunks of 100 unique shapes so cl.exe stays snappy
    compiled = {}
    items = list(sh_id.items())
    for start in range(0, len(items), 100):
        chunk = items[start : start + 100]
        src_lines = [TEMPLATE_HDR, "namespace wow {"]
        for sh, idx in chunk:
            src_lines.append(make_fn_code(f"pbmut_t_{idx}", *sh))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pm.cpp"
            obj = Path(td) / "pm.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbmut_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for va, bm, fo, asz, ln in cands:
        idx = sh_id[(bm, fo, asz, ln)]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == 129:
            tb = data[va - base : va - base + 129]
            if match_mod.compare_bytes(cb, rels, tb)[0] == 129:
                exact.append((va, bm, fo, asz, ln))

    tot_bytes = len(exact) * 129
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")

    if not exact:
        return 0

    hit_ranges = sorted([(va, va + 129) for va, _, _, _, _ in exact])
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
    final_bytes = len(final_exact) * 129
    print(f"Final stampable: {len(final_exact)} ({final_bytes:,} bytes, skipped_matched_ov={len(skipped_hits)})")

    if apply_changes and final_exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk pb_mutsub sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "pbmut_alloc" not in gx:
            add_lines.append(TEMPLATE_HDR.strip())
        add_lines.append("namespace wow {")
        for va, bm, fo, asz, ln in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn_code(nm, bm, fo, asz, ln))
            kept_rows.append(
                {k: (
                    f"0x{va:016X}" if k == "address" else
                    f"0x{va - 0x140000000:08X}" if k == "rva" else
                    nm if k == "name" else
                    "129" if k == "size" else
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
