#!/usr/bin/env python3
"""Wide bulk sweeper for C++ scalar deleting destructors calling operator delete (0x14020AE60).
Handles:
  - optional base adjustment (`lea rdi, [rcx - off]` or `mov rdi, rcx`)
  - optional vtable stores (`lea rax, [rip+disp]; mov [rcx/rdi(+off)], rax`)
  - 1..16 member destructor calls (`sub_dtor(&this->f_i)` at any offset)
  - `if (flags & 1) operator delete(this, sizeof(T)); return this;`
Verifies 100.0% byte-exact matches before writing src/game/scalar_dtors.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "scalar_dtors.cpp"

PRO = bytes.fromhex("48895c2408574883ec20")
DEL_VA = 0x14020AE60
EP_TAIL = bytes.fromhex("488b5c2430488bc74883c4205fc3")
TEST_DEL = bytes.fromhex("f6c301740dba")

MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
MD.detail = False


def parse_off(op_str: str, base_reg: str) -> int | None:
    if f"[{base_reg}]" in op_str:
        return 0
    if f"[{base_reg} + " in op_str:
        s = op_str.split(f"[{base_reg} + ")[1].split("]")[0]
        return int(s, 16) if s.startswith("0x") else int(s)
    if f"[{base_reg} - " in op_str:
        s = op_str.split(f"[{base_reg} - ")[1].split("]")[0]
        return -(int(s, 16) if s.startswith("0x") else int(s))
    return None


def parse_imm(s: str) -> int | None:
    s = s.strip()
    try:
        return int(s, 16) if s.startswith("0x") else int(s)
    except ValueError:
        return None


def parse_fn(d: bytes, start: int, base: int):
    # Find PRO ... TEST_DEL .. op_delete .. EP_TAIL
    if d[start : start + len(PRO)] != PRO:
        return None
    end_lim = min(len(d), start + 260)
    t = d.find(TEST_DEL, start + len(PRO), end_lim)
    if t < 0:
        return None
    if t + 18 + len(EP_TAIL) > len(d):
        return None
    if d[t + 10 : t + 14] != bytes.fromhex("488bcfe8"):
        return None
    rel = struct.unpack_from("<i", d, t + 14)[0]
    if base + t + 18 + rel != DEL_VA:
        return None
    if d[t + 18 : t + 18 + len(EP_TAIL)] != EP_TAIL:
        return None
    objsz = struct.unpack_from("<I", d, t + 6)[0]
    fn_end = t + 18 + len(EP_TAIL)
    sz = fn_end - start

    body_bytes = d[start + len(PRO) : t]
    insns = list(MD.disasm(body_bytes, base + start + len(PRO)))
    if not insns:
        return None

    # Disallow branches or unexpected calls inside body
    for ins in insns:
        if ins.mnemonic.startswith("j"):
            return None

    ops = []
    this_adj = 0
    seen_rcx_off = 0  # current rcx relative to rdi
    saw_ebx = False
    saw_rdi = False
    vtbl_id = 0
    pending_vtbl = False

    i = 0
    while i < len(insns):
        ins = insns[i]
        m, o = ins.mnemonic, ins.op_str
        if m == "mov" and o == "ebx, edx":
            saw_ebx = True
            i += 1
            continue
        if m == "mov" and o == "rdi, rcx":
            saw_rdi = True
            seen_rcx_off = 0
            i += 1
            continue
        if m == "lea" and o.startswith("rdi, [rcx"):
            off = parse_off(o, "rcx")
            if off is None or off >= 0:
                return None
            saw_rdi = True
            this_adj = -off
            seen_rcx_off = this_adj
            i += 1
            continue
        if m == "lea" and o.startswith("rax, [rip"):
            pending_vtbl = True
            i += 1
            continue
        if pending_vtbl and m == "mov" and o.endswith(", rax") and o.startswith("qword ptr ["):
            pending_vtbl = False
            reg = "rcx" if "[rcx" in o else ("rdi" if "[rdi" in o else None)
            if reg is None:
                return None
            off = parse_off(o, reg)
            if off is None:
                return None
            if reg == "rcx":
                off += seen_rcx_off
            if off < 0:
                return None
            ops.append(("vtbl", off, vtbl_id))
            vtbl_id += 1
            i += 1
            continue
        if m == "mov" and o == "rcx, rdi":
            seen_rcx_off = 0
            i += 1
            continue
        if m == "add" and o.startswith("rcx, "):
            imm = parse_imm(o.split(", ")[1])
            if imm is None:
                return None
            seen_rcx_off += imm
            i += 1
            continue
        if m == "lea" and o.startswith("rcx, [rdi"):
            off = parse_off(o, "rdi")
            if off is None or off < 0:
                return None
            seen_rcx_off = off
            i += 1
            continue
        if m == "call":
            if not o.startswith("0x"):
                return None
            tgt = int(o, 16)
            if tgt == DEL_VA or seen_rcx_off < 0:
                return None
            ops.append(("dtor", seen_rcx_off, tgt))
            seen_rcx_off = -1  # unknown after call
            i += 1
            continue
        return None

    if pending_vtbl or not saw_ebx or not saw_rdi or not ops:
        return None
    # Make sure there is at least one dtor call
    if not any(op[0] == "dtor" for op in ops):
        return None
    return sz, objsz, this_adj, ops


def make_code(nm: str, objsz: int, this_adj: int, ops: list, all_vtbls: set[int], all_dtors: set[int]) -> str:
    used_vtbls = sorted({op[2] for op in ops if op[0] == "vtbl"})
    for v in used_vtbls:
        all_vtbls.add(v)
    for op in ops:
        if op[0] == "dtor":
            all_dtors.add(op[2])

    if this_adj != 0:
        lines = [
            f"struct SD_{nm} {{",
            f"    unsigned char raw[0x{objsz:X}];",
            f"    void* scalar_dtor(unsigned int flags);",
            "};",
            f"void* SD_{nm}::scalar_dtor(unsigned int flags) {{",
            f"    unsigned char* self = raw - 0x{this_adj:X};",
        ]
        for op in ops:
            if op[0] == "vtbl":
                _, off, vid = op
                lines.append(f"    *reinterpret_cast<void**>(self + 0x{off:X}) = sd_vtbl_{vid};")
            elif op[0] == "dtor":
                _, off, tgt = op
                if off == 0:
                    lines.append(f"    sd_dtor_{tgt:X}(self);")
                else:
                    lines.append(f"    sd_dtor_{tgt:X}(self + 0x{off:X});")
        lines.append(f"    if (flags & 1u) sd_op_delete(self, 0x{objsz:X});")
        lines.append("    return self;")
        lines.append("}")
        return "\n".join(lines) + "\n"

    lines = [
        f"struct SD_{nm} {{",
        f"    unsigned char raw[0x{objsz:X}];",
        f"    void* scalar_dtor(unsigned int flags);",
        "};",
        f"void* SD_{nm}::scalar_dtor(unsigned int flags) {{",
    ]
    for op in ops:
        if op[0] == "vtbl":
            _, off, vid = op
            lines.append(f"    *reinterpret_cast<void**>(raw + 0x{off:X}) = sd_vtbl_{vid};")
        elif op[0] == "dtor":
            _, off, tgt = op
            if off == 0:
                lines.append(f"    sd_dtor_{tgt:X}(this);")
            else:
                lines.append(f"    sd_dtor_{tgt:X}(raw + 0x{off:X});")
    lines.append(f"    if (flags & 1u) sd_op_delete(this, 0x{objsz:X});")
    lines.append("    return this;")
    lines.append("}")
    return "\n".join(lines) + "\n"


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    matched_intervals = sorted(
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched"]
    )
    m_starts = [s for s, _ in matched_intervals]

    def ov_matched(va: int, sz: int) -> bool:
        i = bisect.bisect_left(m_starts, va)
        if i > 0 and matched_intervals[i - 1][1] > va:
            return True
        if i < len(matched_intervals) and matched_intervals[i][0] < va + sz:
            return True
        return False

    cands = []
    seen = set()
    all_vtbls: set[int] = set()
    all_dtors: set[int] = set()
    pos = 0
    while True:
        i = data.find(PRO, pos)
        if i < 0:
            break
        pos = i + 1
        res = parse_fn(data, i, base)
        if not res:
            continue
        sz, objsz, this_adj, ops = res
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        seen.add(va)
        nm = f"{va:X}"
        code = make_code(nm, objsz, this_adj, ops, all_vtbls, all_dtors)
        cands.append((va, sz, nm, objsz, ops, code))

    print(f"Found {len(cands)} scalar deleting dtor candidates ({sum(x[1] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    def build_src(subset, v_ids, d_ids):
        hdr = [
            "// Auto-matched C++ scalar deleting destructors (operator delete 0x14020AE60)",
            "namespace wow {",
            "extern void sd_op_delete(void* p, unsigned long long sz);",
        ]
        for v in sorted(v_ids):
            hdr.append(f"extern void* sd_vtbl_{v}[];")
        for dt in sorted(d_ids):
            hdr.append(f"extern void sd_dtor_{dt:X}(void* p);")
        hdr.append("")
        return "\n".join(hdr) + "\n".join(x[5] for x in subset) + "\n} // namespace wow\n"

    src = build_src(cands, all_vtbls, all_dtors)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "sd.cpp"
        obj = Path(td) / "sd.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, nm, objsz, ops, code in cands:
        key = next((k for k in compiled if f"?scalar_dtor@SD_{nm}@" in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, nm, objsz, ops, code))
        else:
            if len(cands) - len(exact) <= 12:
                print(f"  MISS 0x{va:X} ({sz}B): len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    ev: set[int] = set()
    ed: set[int] = set()
    for _, _, _, _, ops, _ in exact:
        for op in ops:
            if op[0] == "vtbl":
                ev.add(op[2])
            elif op[0] == "dtor":
                ed.add(op[2])
    OUT_PATH.write_text(build_src(exact, ev, ed), encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for va, sz, _, _, _, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = []
    removed = 0
    for r in rows:
        va = int(r["address"], 16)
        sz = int(r["size"])
        if inside_exact(va, sz):
            removed += 1
            continue
        new_rows.append(r)

    for va, sz, nm, _, _, _ in exact:
        new_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"SD_{nm}::scalar_dtor",
            "status": "matched",
            "unit": "src/game/scalar_dtors.cpp",
            "unwind_rva": "",
        })

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Stamped {len(exact)} rows ({sum(x[1] for x in exact):,} bytes), replaced {removed} old rows.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
