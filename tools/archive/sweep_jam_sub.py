#!/usr/bin/env python3
"""Bulk sweeper for JAM packet serializers ending with `return write_sub(self + off, ds) != 0;`
(sub_140A6CF60 family, 63+ copies).

Supports 1..5 leading put_* calls (guid, u64, u32, u16, u8, opc) and both register orders.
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

HDR = r"""
namespace wow {
extern void js_put_opc(void* ds, unsigned int v);
extern void js_put_guid(void* ds, void* p);
extern void js_put_u64(void* ds, unsigned long long v);
extern void js_put_u32(void* ds, unsigned int v);
extern void js_put_u16(void* ds, unsigned short v);
extern void js_put_u8(void* ds, unsigned char v);
extern bool js_write_sub(void* sub, void* ds);
}
"""


def parse_js(cs: capstone.Cs, data: bytes, base: int, va: int, ds_reg: str, self_reg: str):
    off = va - base
    if off < 0 or off + 180 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 180], va))
    ret_i = next((k for k in range(10, len(ins)) if ins[k].mnemonic == "ret"), None)
    if ret_i is None or ret_i < 11:
        return None
    sz = (ins[ret_i].address + ins[ret_i].size) - va
    if not (50 <= sz <= 170):
        return None
    # Tail: call write_sub; mov rbx, [rsp+0x30]; test al, al; setne al; add rsp, 0x20; pop rdi; ret
    if (
        ins[ret_i - 3].mnemonic != "setne"
        or ins[ret_i - 4].op_str != "al, al"
        or ins[ret_i - 6].mnemonic != "call"
        or ins[ret_i - 7].op_str != f"rdx, {ds_reg}"
        or ins[ret_i - 8].mnemonic != "lea"
    ):
        return None
    ms = re.search(rf"rcx, \[{self_reg} \+ (0x[0-9a-f]+|\d+)\]", ins[ret_i - 8].op_str)
    if not ms:
        return None
    sub_off = int(ms.group(1), 0)

    # Parse 0..5 leading put_* calls in ins[5 : ret_i - 8]
    seg = ins[5 : ret_i - 8]
    ops = []
    k = 0
    while k + 2 < len(seg):
        a, b, c = seg[k], seg[k + 1], seg[k + 2]
        if a.mnemonic == "mov" and a.op_str == f"rcx, {ds_reg}" and b.mnemonic == "mov" and b.op_str.startswith("edx, ") and c.mnemonic == "call":
            try:
                ops.append(("opc", int(b.op_str.split(", ")[1], 0)))
            except ValueError:
                return None
            k += 3
            continue
        if b.mnemonic == "mov" and b.op_str == f"rcx, {ds_reg}" and c.mnemonic == "call":
            if a.mnemonic == "mov" and a.op_str in (f"rdx, {self_reg}", "rdx, rcx"):
                ops.append(("guid", 0))
                k += 3
                continue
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
            k += 3
            continue
        return None
    if k != len(seg) or len(ops) > 5:
        return None
    return (va, sz, tuple(ops), sub_off)


def make_fn(nm: str, ops: tuple, sub_off: int) -> str:
    lines = [f"bool {nm}(unsigned char* self, void* ds) {{"]
    for kind, arg in ops:
        if kind == "opc":
            lines.append(f"    js_put_opc(ds, 0x{arg:x}u);")
        elif kind == "guid":
            lines.append("    js_put_guid(ds, self);" if arg == 0 else f"    js_put_guid(ds, self + 0x{arg:x});")
        elif kind == "u64":
            lines.append(f"    js_put_u64(ds, *reinterpret_cast<unsigned long long*>(self + 0x{arg:x}));")
        elif kind == "u32":
            lines.append(f"    js_put_u32(ds, *reinterpret_cast<unsigned int*>(self + 0x{arg:x}));")
        elif kind == "u16":
            lines.append(f"    js_put_u16(ds, *reinterpret_cast<unsigned short*>(self + 0x{arg:x}));")
        elif kind == "u8":
            lines.append(f"    js_put_u8(ds, self[0x{arg:x}]);")
    lines.append(f"    return js_write_sub(self + 0x{sub_off:x}, ds) != false;")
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
            parsed = parse_js(cs, data, base, va, ds_reg, self_reg)
            if not parsed:
                continue
            _, sz, ops, so = parsed
            if ov_matched(va, sz):
                continue
            seen.add(va)
            cands.append((va, sz, ops, so))

    print(f"Parsed {len(cands)} candidate JAM sub-writer packet serializers")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 100):
        chunk = cands[start : start + 100]
        src_lines = [HDR, "namespace wow {"]
        for off_i, (_va, _sz, ops, so) in enumerate(chunk):
            src_lines.append(make_fn(f"js_t_{start + off_i}", ops, so))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "js.cpp"
            obj = Path(td) / "js.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"js_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, (va, sz, ops, so) in enumerate(cands):
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
                exact.append((va, sz, ops, so))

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
            f"\n// --- Bulk jam_sub sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "js_write_sub" not in gx:
            add_lines.append(HDR.strip())
        add_lines.append("namespace wow {")
        for va, sz, ops, so in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn(nm, ops, so))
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
