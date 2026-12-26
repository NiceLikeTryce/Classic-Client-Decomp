#!/usr/bin/env python3
"""Bulk sweeper for JAM indirect-payload packet serializers:
    Payload* p = *(self + p_off);
    put_u64/u32/u16/u8/guid(ds, p->field); ...
    return true;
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
extern void ji_put_u64(void* ds, unsigned long long v);
extern void ji_put_u32(void* ds, unsigned int v);
extern void ji_put_u16(void* ds, unsigned short v);
extern void ji_put_u8(void* ds, unsigned char v);
extern void ji_put_guid(void* ds, void* p);
}
"""


def parse_ji(cs: capstone.Cs, data: bytes, base: int, va: int, ds_reg: str):
    off = va - base
    if off < 0 or off + 180 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 180], va))
    ret_i = next((k for k in range(10, len(ins)) if ins[k].mnemonic == "ret"), None)
    if ret_i is None or ret_i < 9:
        return None
    sz = (ins[ret_i].address + ins[ret_i].size) - va
    if not (50 <= sz <= 170):
        return None
    if ins[ret_i - 3].mnemonic != "mov" or ins[ret_i - 3].op_str != "al, 1":
        return None
    # Parse 4-insn blocks: mov rdx/rax, [rcx/rbx + p_off]; mov rcx, ds_reg; load field; call
    seg = ins[5 : ret_i - 4]
    if len(seg) % 4 != 0 or not (1 <= len(seg) // 4 <= 6):
        return None
    p_off = None
    ops = []
    for k in range(0, len(seg), 4):
        a, b, c, d_i = seg[k], seg[k + 1], seg[k + 2], seg[k + 3]
        mp = re.search(r"qword ptr \[r(?:cx|bx|di) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
        if a.mnemonic != "mov" or not mp or b.mnemonic != "mov" or b.op_str != f"rcx, {ds_reg}" or d_i.mnemonic != "call":
            return None
        cur_p = int(mp.group(1), 0)
        if p_off is None:
            p_off = cur_p
        elif cur_p != p_off:
            return None
        if c.mnemonic == "mov":
            m64 = re.fullmatch(r"rdx, qword ptr \[(rdx|rax)(?: \+ (0x[0-9a-f]+|\d+))?\]", c.op_str)
            m32 = re.fullmatch(r"edx, dword ptr \[(rdx|rax)(?: \+ (0x[0-9a-f]+|\d+))?\]", c.op_str)
            if m64:
                ops.append(("u64", int(m64.group(2), 0) if m64.group(2) else 0))
            elif m32:
                ops.append(("u32", int(m32.group(2), 0) if m32.group(2) else 0))
            else:
                return None
        elif c.mnemonic == "movzx":
            m16 = re.fullmatch(r"edx, word ptr \[(rdx|rax)(?: \+ (0x[0-9a-f]+|\d+))?\]", c.op_str)
            m8 = re.fullmatch(r"edx, byte ptr \[(rdx|rax)(?: \+ (0x[0-9a-f]+|\d+))?\]", c.op_str)
            if m16:
                ops.append(("u16", int(m16.group(2), 0) if m16.group(2) else 0))
            elif m8:
                ops.append(("u8", int(m8.group(2), 0) if m8.group(2) else 0))
            else:
                return None
        elif c.mnemonic == "lea":
            mg = re.fullmatch(r"rdx, \[(rdx|rax)(?: \+ (0x[0-9a-f]+|\d+))?\]", c.op_str)
            if mg:
                ops.append(("guid", int(mg.group(2), 0) if mg.group(2) else 0))
            else:
                return None
        else:
            return None
    return (va, sz, p_off, tuple(ops))


def make_fn(nm: str, p_off: int, ops: tuple) -> str:
    lines = [f"bool {nm}(unsigned char* self, void* ds) {{"]
    for kind, foff in ops:
        if kind == "u64":
            lines.append(f"    ji_put_u64(ds, *reinterpret_cast<unsigned long long*>(*reinterpret_cast<unsigned char**>(self + 0x{p_off:x}) + 0x{foff:x}));")
        elif kind == "u32":
            lines.append(f"    ji_put_u32(ds, *reinterpret_cast<unsigned int*>(*reinterpret_cast<unsigned char**>(self + 0x{p_off:x}) + 0x{foff:x}));")
        elif kind == "u16":
            lines.append(f"    ji_put_u16(ds, *reinterpret_cast<unsigned short*>(*reinterpret_cast<unsigned char**>(self + 0x{p_off:x}) + 0x{foff:x}));")
        elif kind == "u8":
            lines.append(f"    ji_put_u8(ds, (*reinterpret_cast<unsigned char**>(self + 0x{p_off:x}))[0x{foff:x}]);")
        elif kind == "guid":
            lines.append(f"    ji_put_guid(ds, *reinterpret_cast<unsigned char**>(self + 0x{p_off:x}) + 0x{foff:x});")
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
    for pathex, ds_reg in (
        ("48895c2408574883ec20488bfa488bd9", "rdi"),
        ("48895c2408574883ec20488bda488bf9", "rbx"),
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
            parsed = parse_ji(cs, data, base, va, ds_reg)
            if not parsed:
                continue
            _, sz, p_off, ops = parsed
            if ov_matched(va, sz):
                continue
            seen.add(va)
            cands.append((va, sz, p_off, ops))

    print(f"Parsed {len(cands)} candidate JAM indirect-payload serializers")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 100):
        chunk = cands[start : start + 100]
        src_lines = [HDR, "namespace wow {"]
        for off_i, (_va, _sz, po, ops) in enumerate(chunk):
            src_lines.append(make_fn(f"ji_t_{start + off_i}", po, ops))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "ji.cpp"
            obj = Path(td) / "ji.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"ji_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, (va, sz, po, ops) in enumerate(cands):
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
                exact.append((va, sz, po, ops))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")
    if not exact:
        return 0

    hit_ranges = sorted([(va, va + sz) for va, sz, _, _ in exact])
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
            f"\n// --- Bulk jam_ind sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "ji_put_u64" not in gx:
            add_lines.append(HDR.strip())
        add_lines.append("namespace wow {")
        for va, sz, po, ops in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn(nm, po, ops))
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
