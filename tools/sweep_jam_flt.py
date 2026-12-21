#!/usr/bin/env python3
"""Bulk sweeper for direct & indirect JAM packet serializers containing float (movss xmm1)
fields, ending in `return true;`.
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
extern void jf_put_u64(void* ds, unsigned long long v);
extern void jf_put_u32(void* ds, unsigned int v);
extern void jf_put_u16(void* ds, unsigned short v);
extern void jf_put_u8(void* ds, unsigned char v);
extern void jf_put_guid(void* ds, void* p);
extern void jf_put_flt(void* ds, float v);
}
"""


def parse_direct(cs: capstone.Cs, data: bytes, base: int, va: int, ds_reg: str, self_reg: str):
    off = va - base
    if off < 0 or off + 220 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 220], va))
    ret_i = next((k for k in range(10, len(ins)) if ins[k].mnemonic == "ret"), None)
    if ret_i is None or ret_i < 9:
        return None
    sz = (ins[ret_i].address + ins[ret_i].size) - va
    if not (50 <= sz <= 210) or ins[ret_i - 3].op_str != "al, 1":
        return None
    seg = ins[5 : ret_i - 4]
    if len(seg) % 3 != 0 or not (1 <= len(seg) // 3 <= 10):
        return None
    ops = []
    for k in range(0, len(seg), 3):
        a, b, c = seg[k], seg[k + 1], seg[k + 2]
        if b.mnemonic != "mov" or b.op_str != f"rcx, {ds_reg}" or c.mnemonic != "call":
            return None
        if a.mnemonic == "movss":
            mf = re.fullmatch(r"xmm1, dword ptr \[r(?:cx|bx|di) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            if mf:
                ops.append(("flt", int(mf.group(1), 0)))
                continue
            return None
        mg = re.search(r"rdx, \[r(?:cx|di|bx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
        mu64 = re.search(r"rdx, qword ptr \[r(?:cx|di|bx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
        mu32 = re.search(r"edx, dword ptr \[r(?:cx|di|bx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
        mu16 = re.search(r"edx, word ptr \[r(?:cx|di|bx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
        mu8 = re.search(r"edx, byte ptr \[r(?:cx|di|bx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
        if a.mnemonic == "lea" and mg:
            ops.append(("guid", int(mg.group(1), 0)))
        elif a.mnemonic == "mov" and mu64:
            ops.append(("u64", int(mu64.group(1), 0)))
        elif a.mnemonic == "mov" and mu32:
            ops.append(("u32", int(mu32.group(1), 0)))
        elif a.mnemonic == "movzx" and mu16:
            ops.append(("u16", int(mu16.group(1), 0)))
        elif a.mnemonic == "movzx" and mu8:
            ops.append(("u8", int(mu8.group(1), 0)))
        else:
            return None
    return ("dir", va, sz, 0, tuple(ops))


def parse_indirect(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 220 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 220], va))
    ret_i = next((k for k in range(10, len(ins)) if ins[k].mnemonic == "ret"), None)
    if ret_i is None or ret_i < 10 or ins[ret_i - 3].op_str != "al, 1":
        return None
    sz = (ins[ret_i].address + ins[ret_i].size) - va
    if not (50 <= sz <= 210):
        return None
    # Prologue: mov [rsp+8], rbx; push rdi; sub rsp, 0x20; mov rax, [rcx+p_off]; mov rdi, rdx; mov rbx, rcx
    mp0 = re.fullmatch(r"rax, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[3].op_str)
    if not mp0 or ins[4].op_str != "rdi, rdx" or ins[5].op_str != "rbx, rcx":
        return None
    p_off = int(mp0.group(1), 0)
    # First block is 3 insns (mov rcx, rdi; load from [rax+off]; call); rest are 4 insns (mov rax, [rbx+p_off]; mov rcx, rdi; load; call)
    seg = ins[6 : ret_i - 4]
    if len(seg) < 3 or (len(seg) - 3) % 4 != 0:
        return None
    ops = []
    # First op
    a, b, c = seg[0], seg[1], seg[2]
    if a.op_str != "rcx, rdi" or c.mnemonic != "call":
        return None
    def parse_load(x):
        if x.mnemonic == "movss":
            m = re.fullmatch(r"xmm1, dword ptr \[rax(?: \+ (0x[0-9a-f]+|\d+))?\]", x.op_str)
            return ("flt", int(m.group(1), 0) if m.group(1) else 0) if m else None
        if x.mnemonic == "mov":
            m32 = re.fullmatch(r"edx, dword ptr \[rax(?: \+ (0x[0-9a-f]+|\d+))?\]", x.op_str)
            if m32:
                return ("u32", int(m32.group(1), 0) if m32.group(1) else 0)
            m64 = re.fullmatch(r"rdx, qword ptr \[rax(?: \+ (0x[0-9a-f]+|\d+))?\]", x.op_str)
            if m64:
                return ("u64", int(m64.group(1), 0) if m64.group(1) else 0)
        if x.mnemonic == "movzx":
            m16 = re.fullmatch(r"edx, word ptr \[rax(?: \+ (0x[0-9a-f]+|\d+))?\]", x.op_str)
            if m16:
                return ("u16", int(m16.group(1), 0) if m16.group(1) else 0)
            m8 = re.fullmatch(r"edx, byte ptr \[rax(?: \+ (0x[0-9a-f]+|\d+))?\]", x.op_str)
            if m8:
                return ("u8", int(m8.group(1), 0) if m8.group(1) else 0)
        return None
    op0 = parse_load(b)
    if not op0:
        return None
    ops.append(op0)
    for k in range(3, len(seg), 4):
        p_i, rc_i, ld_i, cl_i = seg[k], seg[k + 1], seg[k + 2], seg[k + 3]
        mp = re.fullmatch(rf"rax, qword ptr \[rbx \+ 0x{p_off:x}\]", p_i.op_str)
        if not mp or rc_i.op_str != "rcx, rdi" or cl_i.mnemonic != "call":
            return None
        op = parse_load(ld_i)
        if not op:
            return None
        ops.append(op)
    return ("ind", va, sz, p_off, tuple(ops))


def make_fn(km: str, nm: str, p_off: int, ops: tuple) -> str:
    lines = [f"bool {nm}(unsigned char* self, void* ds) {{"]
    for kind, foff in ops:
        base_expr = (
            f"(*reinterpret_cast<unsigned char**>(self + 0x{p_off:x}) + 0x{foff:x})"
            if km == "ind"
            else f"(self + 0x{foff:x})"
        )
        if kind == "u64":
            lines.append(f"    jf_put_u64(ds, *reinterpret_cast<unsigned long long*>{base_expr});")
        elif kind == "u32":
            lines.append(f"    jf_put_u32(ds, *reinterpret_cast<unsigned int*>{base_expr});")
        elif kind == "u16":
            lines.append(f"    jf_put_u16(ds, *reinterpret_cast<unsigned short*>{base_expr});")
        elif kind == "u8":
            lines.append(f"    jf_put_u8(ds, *reinterpret_cast<unsigned char*>{base_expr});")
        elif kind == "guid":
            lines.append(f"    jf_put_guid(ds, {base_expr});")
        elif kind == "flt":
            lines.append(f"    jf_put_flt(ds, *reinterpret_cast<float*>{base_expr});")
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

    cands = []
    seen = set()
    for pathex, ds_reg, self_reg in (
        ("48895c2408574883ec20488bfa488bd9", "rdi", "rbx"),
        ("48895c2408574883ec20488bda488bf9", "rbx", "rdi"),
    ):
        pat = bytes.fromhex(pathex)
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            va = base + i
            pos = i + 1
            if va in seen:
                continue
            parsed = parse_direct(cs, data, base, va, ds_reg, self_reg)
            if not parsed:
                continue
            km, _, sz, po, ops = parsed
            if ov_matched(va, sz):
                continue
            seen.add(va)
            cands.append((km, va, sz, po, ops))

    pat_ind = bytes.fromhex("48895c2408574883ec20488b41")
    pos = 0
    while True:
        i = data.find(pat_ind, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        if va in seen:
            continue
        parsed = parse_indirect(cs, data, base, va)
        if not parsed:
            continue
        km, _, sz, po, ops = parsed
        if ov_matched(va, sz):
            continue
        seen.add(va)
        cands.append((km, va, sz, po, ops))

    print(f"Parsed {len(cands)} candidate JAM float/indirect serializers")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 100):
        chunk = cands[start : start + 100]
        src_lines = [HDR, "namespace wow {"]
        for off_i, (km, _va, _sz, po, ops) in enumerate(chunk):
            src_lines.append(make_fn(km, f"jf_t_{start + off_i}", po, ops))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "jf.cpp"
            obj = Path(td) / "jf.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"jf_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, (km, va, sz, po, ops) in enumerate(cands):
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
                exact.append((km, va, sz, po, ops))

    tot_bytes = sum(x[2] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")
    if not exact:
        return 0

    hit_ranges = sorted([(va, va + sz) for _, va, sz, _, _ in exact])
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
    final_exact = [x for x in exact if x[1] not in skipped_hits and x[1] not in seen_addrs]
    final_bytes = sum(x[2] for x in final_exact)
    print(f"Final stampable: {len(final_exact)} ({final_bytes:,} bytes, skipped_matched_ov={len(skipped_hits)})")

    if apply_changes and final_exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk jam_flt sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "jf_put_flt" not in gx:
            add_lines.append(HDR.strip())
        add_lines.append("namespace wow {")
        for km, va, sz, po, ops in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn(km, nm, po, ops))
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
