#!/usr/bin/env python3
"""Bulk sweeper for unmatched structs with 2..8 SmallVec members destroyed in reverse order
(0x1404A10A0 10x127B, 0x140AEE560 6x129B, plus all 2..8-field variants across .text!).
Writes verified 100.0% matches cleanly to src/game/sv_multi_dtor.cpp.
"""
from __future__ import annotations

import bisect
import csv
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "sv_multi_dtor.cpp"

HDR = r"""// Auto-matched multi-SmallVec struct destructors
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_sv_file[];
struct SvNode {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    ~SvNode() {
        if (!is_inline) {
            s_free(data, k_sv_file, -6, 0);
            data = nullptr;
        }
    }
};
"""


def _parse_off(op: str, reg: str) -> int | None:
    if f"{reg} +" in op:
        try:
            return int(op.split(f"{reg} +")[1].split("]")[0].strip(), 0)
        except ValueError:
            return None
    if f"[{reg}]" in op:
        return 0
    return None


def make_multi_sv_fn(nm: str, data_offs: tuple[int, ...]) -> str:
    # `data_offs` is in destructor execution order (highest offset to lowest)
    sorted_offs = sorted(data_offs)
    fields = []
    cur = 0
    for i, off in enumerate(sorted_offs):
        if off < cur:
            return ""
        if off > cur:
            fields.append(f"    unsigned char pad_{i}[{off - cur}];")
        fields.append(f"    SvNode m_{i};")
        cur = off + 24
    calls = "\n".join(f"    self->m_{i}.~SvNode();" for i in range(len(sorted_offs) - 1, -1, -1))
    return f"""
struct SvMulti_{nm} {{
{chr(10).join(fields)}
}};
void {nm}(SvMulti_{nm}* self) {{
{calls}
}}
"""


def parse_func(cs: capstone.Cs, code: bytes, va: int) -> tuple[int, ...] | None:
    ins = list(cs.disasm(code, va))
    if len(ins) < 12:
        return None
    if ins[0].mnemonic != "push" or ins[0].op_str != "rbx":
        return None
    if ins[1].mnemonic != "sub" or ins[1].op_str != "rsp, 0x20":
        return None
    data_offs: list[int] = []
    # First block: cmp qword ptr [rcx+cap], 0; mov rbx, rcx; jl ...; mov rcx, [rcx+data]; lea rdx, [rip+...]; xor r9d, r9d; lea r8d, [r9-6]; call ...; mov qword [rbx+data], 0
    if ins[2].mnemonic != "cmp" or not ins[2].op_str.endswith(", 0"):
        return None
    cap_off = _parse_off(ins[2].op_str, "rcx")
    if cap_off is None or cap_off < 0x10:
        return None
    if ins[3].mnemonic != "mov" or ins[3].op_str != "rbx, rcx":
        return None
    if ins[4].mnemonic != "jl":
        return None
    if ins[5].mnemonic != "mov" or not ins[5].op_str.startswith("rcx,"):
        return None
    data_off = _parse_off(ins[5].op_str, "rcx")
    if data_off is None or cap_off - data_off != 0x10:
        return None
    if ins[6].mnemonic != "lea" or ins[7].mnemonic != "xor" or ins[8].mnemonic != "lea" or ins[9].mnemonic != "call":
        return None
    if ins[10].mnemonic != "mov" or not ins[10].op_str.endswith(", 0"):
        return None
    data_offs.append(data_off)
    idx = 11
    while idx + 2 < len(ins):
        if ins[idx].mnemonic == "add" and ins[idx].op_str == "rsp, 0x20":
            if idx + 2 < len(ins) and ins[idx + 1].mnemonic == "pop" and ins[idx + 2].mnemonic == "ret":
                break
            return None
        if idx + 7 >= len(ins):
            return None
        if ins[idx].mnemonic != "cmp" or not ins[idx].op_str.endswith(", 0"):
            return None
        co = _parse_off(ins[idx].op_str, "rbx")
        if co is None or ins[idx + 1].mnemonic != "jl":
            return None
        do = _parse_off(ins[idx + 2].op_str, "rbx")
        if do is None or co - do != 0x10:
            return None
        if ins[idx + 3].mnemonic != "lea" or ins[idx + 4].mnemonic != "xor" or ins[idx + 5].mnemonic != "lea" or ins[idx + 6].mnemonic != "call":
            return None
        if ins[idx + 7].mnemonic != "mov" or not ins[idx + 7].op_str.endswith(", 0"):
            return None
        data_offs.append(do)
        idx += 8
    if len(data_offs) < 2:
        return None
    # Verify strictly decreasing order
    if any(data_offs[i] <= data_offs[i + 1] for i in range(len(data_offs) - 1)):
        return None
    return tuple(data_offs)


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
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched" and r.get("unit", "") != "src/game/sv_multi_dtor.cpp"]
    )
    m_starts = [s for s, _ in matched_intervals]

    def ov_matched(va: int, sz: int) -> bool:
        idx = bisect.bisect_left(m_starts, va)
        if idx > 0 and matched_intervals[idx - 1][1] > va:
            return True
        if idx < len(matched_intervals) and matched_intervals[idx][0] < va + sz:
            return True
        return False

    pat = bytes.fromhex("40534883ec204883")
    tail = bytes.fromhex("4883c4205bc3")
    needle_free = bytes.fromhex("458d41fa")
    cands = []
    seen = set()
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        e = data.find(tail, i, i + 480)
        if e < 0:
            continue
        sz = e + 6 - i
        if needle_free not in data[i : i + sz]:
            continue
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        parsed = parse_func(cs, data[i : i + sz], va)
        if not parsed:
            continue
        seen.add(va)
        cands.append((va, sz, parsed))

    print(f"Parsed {len(cands)} candidate multi-SmallVec dtors ({sum(x[1] for x in cands):,}B)")
    if not cands:
        return 0

    uniq = sorted({x[2] for x in cands})
    spec_to_name = {}
    parts = [HDR]
    for idx, sp in enumerate(uniq):
        nm = f"ref_{idx}"
        code = make_multi_sv_fn(nm, sp)
        if not code:
            continue
        spec_to_name[sp] = nm
        parts.append(code)
    parts.append("\n} // namespace wow\n")

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "svm.cpp"
        obj = Path(td) / "svm.obj"
        cpp.write_text("".join(parts), encoding="utf-8")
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
            if len(exact) < 5:
                print(f"  MISS 0x{va:X} {sp}: len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    out_parts = [HDR]
    for va, _, sp in exact:
        out_parts.append(make_multi_sv_fn(f"sub_{va:X}", sp))
    out_parts.append("\n} // namespace wow\n")
    OUT_PATH.write_text("".join(out_parts), encoding="utf-8")

    unit_rel = "src/game/sv_multi_dtor.cpp"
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
