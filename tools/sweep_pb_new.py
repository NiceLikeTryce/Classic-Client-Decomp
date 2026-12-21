#!/usr/bin/env python3
"""General 100.0%-exact bulk sweeper for protobuf New() factory functions
(40534883ec3041b9c59d..., 524 total in .text!).

Parses:
- line_no, alloc_sz
- vtbl store at [rbx+0]
- optional unk_ctor(&p->unk) at [rbx+8]
- arbitrary sequence of zeroed qword / dword / word / byte stores
- final init(p) call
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
extern void* pbnew_alloc(unsigned int size, unsigned int flags, const char* file, unsigned int hash, int line);
extern const void* g_pbnew_vtbl[];
extern void pbnew_unk_ctor(void* p);
extern void pbnew_init(void* p);
static __forceinline unsigned int pbnew_fnv(const char* fn) {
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


def parse_pbnew(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 240 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 240], va))
    if len(ins) < 28:
        return None
    # Find end: `ret` followed by `add rsp, 0x30; pop rbx; ret`
    ret1 = next((k for k in range(20, len(ins)) if ins[k].mnemonic == "ret"), None)
    if ret1 is None or ret1 + 3 >= len(ins) or ins[ret1 + 3].mnemonic != "ret":
        return None
    sz = (ins[ret1 + 3].address + ins[ret1 + 3].size) - va
    if sz < 100 or sz > 230:
        return None
    # line_no and alloc_sz
    ln_i = next((x for x in ins[:25] if x.mnemonic == "mov" and x.op_str.startswith("dword ptr [rsp + 0x20], ")), None)
    if not ln_i:
        return None
    line_no = int(ln_i.op_str.split(", ")[1], 0)
    sz_i1 = next((x for x in ins[:25] if x.mnemonic == "lea" and x.op_str.startswith("ecx, [rax + ")), None)
    sz_i2 = next((x for x in ins[:25] if x.mnemonic == "lea" and x.op_str.startswith("ecx, [rdx + ")), None)
    if sz_i1:
        alloc_sz = int(re.search(r"\[rax \+ (0x[0-9a-f]+|\d+)\]", sz_i1.op_str).group(1), 0)
    elif sz_i2:
        alloc_sz = 0x0B + int(re.search(r"\[rdx \+ (0x[0-9a-f]+|\d+)\]", sz_i2.op_str).group(1), 0)
    else:
        return None

    # Find `mov qword ptr [rbx], rax` and `call init`
    vt_idx = next((k for k in range(20, ret1) if ins[k].mnemonic == "mov" and ins[k].op_str == "qword ptr [rbx], rax"), None)
    if vt_idx is None:
        return None
    # Find `call unk_ctor` right after vt_idx (within 3 insns)
    has_unk = any(ins[k].mnemonic == "call" for k in range(vt_idx + 1, min(vt_idx + 3, ret1)))
    start_z = vt_idx + 2 if has_unk else vt_idx + 1
    # Last call before ret1 must be init(rbx)
    init_idx = next((k for k in range(ret1 - 1, start_z - 1, -1) if ins[k].mnemonic == "call"), None)
    if init_idx is None:
        return None

    stores = []
    for k in range(start_z, init_idx):
        x = ins[k]
        if x.mnemonic in ("xor", "mov") and x.op_str in ("eax, eax", "rcx, rbx"):
            continue
        m = re.fullmatch(r"(qword|dword|word|byte) ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], (?:eax|ax|al|0)", x.op_str)
        if x.mnemonic == "mov" and m:
            stores.append((m.group(1), int(m.group(2), 0)))
        else:
            return None
    return (va, sz, alloc_sz, line_no, has_unk, tuple(stores))


def make_fn_code(nm: str, alloc_sz: int, line_no: int, has_unk: bool, stores: tuple) -> str:
    type_map = {
        "qword": "unsigned long long",
        "dword": "unsigned int",
        "word": "unsigned short",
        "byte": "unsigned char",
    }
    lines = [
        f"void* {nm}() {{",
        f'    const char* fn = "D:\\\\foo.cpp";',
        f"    void* mem = pbnew_alloc(0x{alloc_sz:x}, 0x0B, fn, pbnew_fnv(fn), 0x{line_no:x});",
        f"    if (mem) {{",
        f"        unsigned char* p = static_cast<unsigned char*>(mem);",
        f"        *reinterpret_cast<const void***>(p) = g_pbnew_vtbl;",
    ]
    if has_unk:
        lines.append("        pbnew_unk_ctor(p + 8);")
    for kind, foff in stores:
        lines.append(f"        *reinterpret_cast<{type_map[kind]}*>(p + 0x{foff:x}) = 0;")
    lines.append("        pbnew_init(p);")
    lines.append("        return p;")
    lines.append("    }")
    lines.append("    return nullptr;")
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

    pat = bytes.fromhex("40534883ec3041b9c59d")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        parsed = parse_pbnew(cs, data, base, va)
        if not parsed:
            continue
        _, sz, alloc_sz, line_no, has_unk, stores = parsed
        if ov_matched(va, sz):
            continue
        cands.append((va, sz, alloc_sz, line_no, has_unk, stores))

    print(f"Parsed {len(cands)} candidate protobuf New() functions")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 100):
        chunk = cands[start : start + 100]
        src_lines = [TEMPLATE_HDR, "namespace wow {"]
        for offset, (_va, _sz, asz, ln, hunk, st) in enumerate(chunk):
            src_lines.append(make_fn_code(f"pbn_t_{start + offset}", asz, ln, hunk, st))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbn.cpp"
            obj = Path(td) / "pbn.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbn_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, (va, sz, asz, ln, hunk, st) in enumerate(cands):
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
                exact.append((va, sz, asz, ln, hunk, st))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")
    if not exact:
        return 0

    hit_ranges = sorted([(va, va + sz) for va, sz, _, _, _, _ in exact])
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
            f"\n// --- Bulk pb_new sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "pbnew_alloc" not in gx:
            add_lines.append(TEMPLATE_HDR.strip())
        add_lines.append("namespace wow {")
        for va, sz, asz, ln, hunk, st in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn_code(nm, asz, ln, hunk, st))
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
