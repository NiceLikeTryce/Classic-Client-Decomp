#!/usr/bin/env python3
"""Bulk sweeper for vtbl + 1..4 SmallVec destructors (0x140882650 family: 40 unmatched = 4,891B!).
Writes verified 100.0% matches cleanly to src/game/vsv_dtor.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "vsv_dtor.cpp"

HDR = r"""// Auto-matched vtbl + SmallVec destructors
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern void vsv_init_call(void* self);
extern const char k_sv_file[];
extern void* k_vtbl_der;
extern void* k_vtbl_base;
template <int Line>
struct VsvNode {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    ~VsvNode() {
        if (!is_inline) {
            s_free(data, k_sv_file, Line, 0);
            data = nullptr;
        }
    }
};
template <int Line>
struct VsvNodeNz {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    ~VsvNodeNz() {
        if (!is_inline) {
            s_free(data, k_sv_file, Line, 0);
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


def make_fn(nm: str, line: int, nodes: tuple[tuple[int, bool], ...], has_base_vtbl: bool, has_pre_call: bool) -> str:
    sorted_nodes = sorted(nodes, key=lambda x: x[0])
    fields = ["    void* vtbl;"]
    cur = 8
    idx_map = {}
    for i, (off, z) in enumerate(sorted_nodes):
        if off < cur:
            return ""
        if off > cur:
            fields.append(f"    unsigned char pad_{i}[{off - cur}];")
        ty = f"VsvNode<{line}>" if z else f"VsvNodeNz<{line}>"
        fields.append(f"    {ty} m_{i};")
        idx_map[off] = (i, ty)
        cur = off + 24
    pre = "    vsv_init_call(self);\n" if has_pre_call else ""
    calls = "\n".join(f"    self->m_{idx_map[off][0]}.~{idx_map[off][1]}();" for off, _ in nodes)
    end_vtbl = "    self->vtbl = &k_vtbl_base;\n" if has_base_vtbl else ""
    return f"""
struct Vsv_{nm} {{
{chr(10).join(fields)}
}};
void {nm}(Vsv_{nm}* self) {{
    self->vtbl = &k_vtbl_der;
{pre}{calls}
{end_vtbl}}}
"""


def parse_func(cs: capstone.Cs, code: bytes, va: int) -> tuple | None:
    ins = list(cs.disasm(code, va))
    if len(ins) < 12:
        return None
    if ins[0].mnemonic != "push" or ins[0].op_str != "rbx":
        return None
    if ins[1].mnemonic != "sub" or ins[1].op_str != "rsp, 0x20":
        return None
    if ins[2].mnemonic != "lea" or not ins[2].op_str.startswith("rax, [rip"):
        return None
    if ins[3].mnemonic != "mov" or ins[3].op_str != "rbx, rcx":
        return None
    if ins[4].mnemonic != "mov" or ins[4].op_str != "qword ptr [rcx], rax":
        return None
    idx = 5
    has_pre_call = False
    if idx < len(ins) and ins[idx].mnemonic == "call":
        has_pre_call = True
        idx += 1
    nodes: list[tuple[int, bool]] = []
    line: int | None = None
    has_base_vtbl = False
    while idx + 2 < len(ins):
        if ins[idx].mnemonic == "add" and ins[idx].op_str == "rsp, 0x20":
            if idx + 2 < len(ins) and ins[idx + 1].mnemonic == "pop" and ins[idx + 2].mnemonic == "ret":
                break
            return None
        if (
            ins[idx].mnemonic == "lea"
            and ins[idx].op_str.startswith("rax, [rip")
            and idx + 1 < len(ins)
            and ins[idx + 1].mnemonic == "mov"
            and ins[idx + 1].op_str == "qword ptr [rbx], rax"
        ):
            has_base_vtbl = True
            idx += 2
            continue
        if idx + 6 >= len(ins):
            return None
        if ins[idx].mnemonic != "cmp" or not ins[idx].op_str.endswith(", 0"):
            return None
        base_reg = "rcx" if (len(nodes) == 0 and not has_pre_call) else "rbx"
        co = _parse_off(ins[idx].op_str, base_reg)
        if co is None or ins[idx + 1].mnemonic != "jl":
            return None
        do = _parse_off(ins[idx + 2].op_str, base_reg)
        if do is None or co - do != 0x10:
            return None
        if ins[idx + 3].mnemonic != "lea" or ins[idx + 4].mnemonic != "xor":
            return None
        r8 = ins[idx + 5]
        if r8.mnemonic == "mov" and r8.op_str.startswith("r8d,"):
            cur_line = int(r8.op_str.split(",")[1].strip(), 0)
        elif r8.mnemonic == "lea" and "[r9 - 6]" in r8.op_str:
            cur_line = -6
        else:
            return None
        if line is None:
            line = cur_line
        elif line != cur_line:
            return None
        if ins[idx + 6].mnemonic != "call":
            return None
        if idx + 7 < len(ins) and ins[idx + 7].mnemonic == "mov" and ins[idx + 7].op_str.endswith(", 0"):
            nodes.append((do, True))
            idx += 8
        else:
            nodes.append((do, False))
            idx += 7
    if not nodes or line is None:
        return None
    if any(nodes[i][0] <= nodes[i + 1][0] for i in range(len(nodes) - 1)):
        return None
    return (line, tuple(nodes), has_base_vtbl, has_pre_call)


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
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched" and r.get("unit", "") != "src/game/vsv_dtor.cpp"]
    )
    m_starts = [s for s, _ in matched_intervals]

    def ov_matched(va: int, sz: int) -> bool:
        idx = bisect.bisect_left(m_starts, va)
        if idx > 0 and matched_intervals[idx - 1][1] > va:
            return True
        if idx < len(matched_intervals) and matched_intervals[idx][0] < va + sz:
            return True
        return False

    pat = bytes.fromhex("40534883ec20488d05")
    tail = bytes.fromhex("4883c4205bc3")
    cands = []
    seen = set()
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        e = data.find(tail, i, i + 320)
        if e < 0:
            continue
        sz = e + 6 - i
        ch = data[i : i + sz]
        if bytes.fromhex("41b8ff000000") not in ch and bytes.fromhex("458d41fa") not in ch:
            continue
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        parsed = parse_func(cs, ch, va)
        if not parsed:
            continue
        seen.add(va)
        cands.append((va, sz, parsed))

    print(f"Parsed {len(cands)} candidate vtbl+SmallVec dtors ({sum(x[1] for x in cands):,}B)")
    if not cands:
        return 0

    uniq = sorted({x[2] for x in cands})
    spec_to_name = {}
    parts = [HDR]
    for idx, sp in enumerate(uniq):
        nm = f"ref_{idx}"
        code = make_fn(nm, sp[0], sp[1], sp[2], sp[3])
        if not code:
            continue
        spec_to_name[sp] = nm
        parts.append(code)
    parts.append("\n} // namespace wow\n")

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "vsv.cpp"
        obj = Path(td) / "vsv.obj"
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

    out_parts = [HDR] + [make_fn(f"sub_{va:X}", sp[0], sp[1], sp[2], sp[3]) for va, _, sp in exact] + ["\n} // namespace wow\n"]
    OUT_PATH.write_text("".join(out_parts), encoding="utf-8")

    unit_rel = "src/game/vsv_dtor.cpp"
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
