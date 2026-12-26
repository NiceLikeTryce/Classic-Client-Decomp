#!/usr/bin/env python3
"""Bulk sweeper for ptr-indirected JAM packet serializers (sub_140A73FC0 / sub_140A93180 family):
Writes optional opcode + 1..8 direct or ptr-indirected fields (guid, u64, u32, u16, u8)
and returns true.
Outputs to src/game/ms_init.cpp (zero COFF limit risk).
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
OUT_PATH = ROOT / "src" / "game" / "ms_init.cpp"

HDR = r"""
namespace wow {
extern void jp_put_opc(void* ds, unsigned int v);
extern void jp_put_guid(void* ds, void* p);
extern void jp_put_u64(void* ds, unsigned long long v);
extern void jp_put_u32(void* ds, unsigned int v);
extern void jp_put_u16(void* ds, unsigned short v);
extern void jp_put_u8(void* ds, unsigned char v);
}
"""


def parse_jp(cs: capstone.Cs, data: bytes, base: int, va: int, ds_reg: str, self_reg: str):
    off = va - base
    if off < 0 or off + 240 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 240], va))
    if len(ins) < 10:
        return None
    ret_i = next((k for k in range(8, len(ins)) if ins[k].mnemonic == "ret"), None)
    if ret_i is None:
        return None
    sz = (ins[ret_i].address + ins[ret_i].size) - va
    if not (45 <= sz <= 230):
        return None
    # Tail: mov rbx, [rsp+0x30]; mov al, 1; add rsp, 0x20; pop rdi; ret
    if (
        ins[ret_i - 1].mnemonic != "pop"
        or ins[ret_i - 2].mnemonic != "add" or ins[ret_i - 2].op_str != "rsp, 0x20"
        or ins[ret_i - 3].mnemonic != "mov" or ins[ret_i - 3].op_str != "al, 1"
        or ins[ret_i - 4].mnemonic != "mov"
    ):
        return None
    seg = ins[5 : ret_i - 4]
    ops = []
    has_ptr = False
    k = 0
    while k < len(seg):
        # opc: mov rcx, ds_reg; mov edx, IMM; call
        if (
            k + 2 < len(seg)
            and seg[k].mnemonic == "mov" and seg[k].op_str == f"rcx, {ds_reg}"
            and seg[k+1].mnemonic == "mov" and seg[k+1].op_str.startswith("edx, ")
            and seg[k+2].mnemonic == "call"
        ):
            try:
                ops.append(("opc", (int(seg[k+1].op_str.split(", ")[1], 0),)))
            except ValueError:
                return None
            k += 3
            continue
        # ptr-indirected: mov r(ax|dx), [self_reg+poff]; mov rcx, ds_reg; (mov|movzx) (rdx|edx), [r(ax|dx)+foff]; call
        if k + 3 < len(seg) and seg[k].mnemonic == "mov" and seg[k+1].mnemonic == "mov" and seg[k+1].op_str == f"rcx, {ds_reg}" and seg[k+3].mnemonic == "call":
            mp = re.fullmatch(rf"(r[ad]x), qword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\]", seg[k].op_str)
            if mp:
                pr, poff = mp.group(1), int(mp.group(2), 0)
                c = seg[k+2]
                m64 = re.fullmatch(rf"rdx, qword ptr \[{pr}(?: \+ (0x[0-9a-f]+|\d+))?\]", c.op_str)
                m32 = re.fullmatch(rf"edx, dword ptr \[{pr}(?: \+ (0x[0-9a-f]+|\d+))?\]", c.op_str)
                m16 = re.fullmatch(rf"edx, word ptr \[{pr}(?: \+ (0x[0-9a-f]+|\d+))?\]", c.op_str)
                m8 = re.fullmatch(rf"edx, byte ptr \[{pr}(?: \+ (0x[0-9a-f]+|\d+))?\]", c.op_str)
                if c.mnemonic == "mov" and m64:
                    ops.append(("pu64", (poff, int(m64.group(1), 0) if m64.group(1) else 0)))
                    has_ptr = True
                    k += 4
                    continue
                if c.mnemonic == "mov" and m32:
                    ops.append(("pu32", (poff, int(m32.group(1), 0) if m32.group(1) else 0)))
                    has_ptr = True
                    k += 4
                    continue
                if c.mnemonic == "movzx" and m16:
                    ops.append(("pu16", (poff, int(m16.group(1), 0) if m16.group(1) else 0)))
                    has_ptr = True
                    k += 4
                    continue
                if c.mnemonic == "movzx" and m8:
                    ops.append(("pu8", (poff, int(m8.group(1), 0) if m8.group(1) else 0)))
                    has_ptr = True
                    k += 4
                    continue
                if c.mnemonic == "lea" and m64:
                    ops.append(("pguid", (poff, int(m64.group(1), 0) if m64.group(1) else 0)))
                    has_ptr = True
                    k += 4
                    continue
        # direct: (mov|lea|movzx) (rdx|edx), [self/rcx+off]; mov rcx, ds_reg; call
        if k + 2 < len(seg) and seg[k+1].mnemonic == "mov" and seg[k+1].op_str == f"rcx, {ds_reg}" and seg[k+2].mnemonic == "call":
            a = seg[k]
            mg = re.fullmatch(rf"rdx, \[(?:{self_reg}|rcx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            m64 = re.fullmatch(rf"rdx, qword ptr \[(?:{self_reg}|rcx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            m32 = re.fullmatch(rf"edx, dword ptr \[(?:{self_reg}|rcx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            m16 = re.fullmatch(rf"edx, word ptr \[(?:{self_reg}|rcx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            m8 = re.fullmatch(rf"edx, byte ptr \[(?:{self_reg}|rcx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            if a.mnemonic == "mov" and a.op_str in (f"rdx, {self_reg}", "rdx, rcx"):
                ops.append(("guid", (0,)))
                k += 3
                continue
            if a.mnemonic == "lea" and mg:
                ops.append(("guid", (int(mg.group(1), 0),)))
                k += 3
                continue
            if a.mnemonic == "mov" and m64:
                ops.append(("u64", (int(m64.group(1), 0),)))
                k += 3
                continue
            if a.mnemonic == "mov" and m32:
                ops.append(("u32", (int(m32.group(1), 0),)))
                k += 3
                continue
            if a.mnemonic == "movzx" and m16:
                ops.append(("u16", (int(m16.group(1), 0),)))
                k += 3
                continue
            if a.mnemonic == "movzx" and m8:
                ops.append(("u8", (int(m8.group(1), 0),)))
                k += 3
                continue
        return None
    if not ops or not has_ptr or len(ops) > 10:
        return None
    return (va, sz, tuple(ops))


def make_fn(nm: str, ops: tuple) -> str:
    lines = [f"bool {nm}(unsigned char* self, void* ds) {{"]
    for kind, args in ops:
        if kind == "opc":
            lines.append(f"    jp_put_opc(ds, 0x{args[0]:x}u);")
        elif kind == "guid":
            lines.append("    jp_put_guid(ds, self);" if args[0] == 0 else f"    jp_put_guid(ds, self + 0x{args[0]:x});")
        elif kind == "u64":
            lines.append(f"    jp_put_u64(ds, *reinterpret_cast<unsigned long long*>(self + 0x{args[0]:x}));")
        elif kind == "u32":
            lines.append(f"    jp_put_u32(ds, *reinterpret_cast<unsigned int*>(self + 0x{args[0]:x}));")
        elif kind == "u16":
            lines.append(f"    jp_put_u16(ds, *reinterpret_cast<unsigned short*>(self + 0x{args[0]:x}));")
        elif kind == "u8":
            lines.append(f"    jp_put_u8(ds, *(self + 0x{args[0]:x}));")
        elif kind == "pu64":
            po, fo = args
            lines.append(f"    jp_put_u64(ds, *reinterpret_cast<unsigned long long*>(*reinterpret_cast<unsigned char**>(self + 0x{po:x}) + 0x{fo:x}));")
        elif kind == "pu32":
            po, fo = args
            lines.append(f"    jp_put_u32(ds, *reinterpret_cast<unsigned int*>(*reinterpret_cast<unsigned char**>(self + 0x{po:x}) + 0x{fo:x}));")
        elif kind == "pu16":
            po, fo = args
            lines.append(f"    jp_put_u16(ds, *reinterpret_cast<unsigned short*>(*reinterpret_cast<unsigned char**>(self + 0x{po:x}) + 0x{fo:x}));")
        elif kind == "pu8":
            po, fo = args
            lines.append(f"    jp_put_u8(ds, *(*reinterpret_cast<unsigned char**>(self + 0x{po:x}) + 0x{fo:x}));")
        elif kind == "pguid":
            po, fo = args
            lines.append(f"    jp_put_guid(ds, *reinterpret_cast<unsigned char**>(self + 0x{po:x}) + 0x{fo:x});")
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
            parsed = parse_jp(cs, data, base, va, ds_reg, self_reg)
            if not parsed:
                continue
            _, sz, ops = parsed
            if ov_matched(va, sz):
                continue
            seen.add(va)
            cands.append((va, sz, ops))

    print(f"Parsed {len(cands)} candidate ptr-indirected JAM packet serializers")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, (_va, _sz, ops) in enumerate(chunk):
            src_lines.append(make_fn(f"jp_t_{start + off_i}", ops))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "jp.cpp"
            obj = Path(td) / "jp.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"jp_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
                exact.append(item)

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")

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
                "src/game/ms_init.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8")
    add_lines = ["\n// --- sweep_jam_ptr exact matches ---"]
    if "jp_put_opc" not in existing:
        add_lines.append(HDR.strip())
    add_lines.append("namespace wow {")
    for va, _sz, ops in applied:
        add_lines.append(make_fn(f"sub_{va:X}", ops))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
