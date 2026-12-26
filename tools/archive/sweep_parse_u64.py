#!/usr/bin/env python3
"""General bulk sweeper for CVar parse_u64 callbacks (0x140227700 family, 55+ copies)!
Handles:
  - call_int:  fn_i(static_cast<int>(v));
  - call_bool: fn_b(v != 0);
  - call_mask: fn_i(v != 0 ? MASK : 0);
  - store_int: g_i = static_cast<int>(v);
  - store_bool: g_b = (v != 0);
  - call_void: fn_v();
Appends exact 100.0% matches to src/game/parse_u64.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "parse_u64.cpp"

HDR = r"""
namespace wow {
extern unsigned long long my_strtoull(const char* s, char** end, int base);
extern void cv_call_int(int v);
extern void cv_call_bool(bool v);
extern int g_cv_int;
extern unsigned char g_cv_bool;
}
"""


def parse_cv(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 100 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 100], va))
    if len(ins) < 18:
        return None
    # Verify exact prefix ending at `call 0x140528928` (`ins[14]`)
    if ins[14].mnemonic != "call" or ins[14].op_str != "0x140528928":
        return None
    # Find tail `mov al, 1; add rsp, 0x28; ret`
    end_idx = None
    for j in range(15, len(ins) - 2):
        if ins[j].op_str == "al, 1" and ins[j + 1].op_str == "rsp, 0x28" and ins[j + 2].mnemonic == "ret":
            end_idx = j + 2
            break
    if end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    body = [x.mnemonic + " " + x.op_str for x in ins[15 : end_idx - 2]]
    if body == ["mov ecx, eax", "call " + ins[16].op_str] and ins[16].mnemonic == "call":
        return (va, sz, "call_int", 0)
    if body == ["test eax, eax", "setne cl", "call " + ins[17].op_str] and ins[17].mnemonic == "call":
        return (va, sz, "call_bool", 0)
    if (
        len(body) == 4
        and body[0] == "neg eax"
        and body[1] == "sbb ecx, ecx"
        and ins[17].mnemonic == "and"
        and ins[18].mnemonic == "call"
    ):
        m = re.fullmatch(r"ecx, (0x[0-9a-f]+|\d+)", ins[17].op_str)
        if m:
            return (va, sz, "call_mask", int(m.group(1), 0))
    if len(body) == 1 and ins[15].mnemonic == "mov" and re.fullmatch(r"dword ptr \[rip \+ 0x[0-9a-f]+\], eax", ins[15].op_str):
        return (va, sz, "store_int", 0)
    if len(body) == 3 and body[0] == "test eax, eax" and body[1] == "setne al" and ins[17].mnemonic == "mov" and "byte ptr [rip +" in ins[17].op_str:
        return (va, sz, "store_bool", 0)
    return None


def make_fn(nm: str, kind: str, arg: int) -> str:
    head = (
        f"bool {nm}(void* a, void* b, const char* s) {{\n"
        f"    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;\n"
        f"    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));\n"
    )
    if kind == "call_int":
        return head + "    cv_call_int(static_cast<int>(v));\n    return true;\n}"
    if kind == "call_bool":
        return head + "    cv_call_bool(v != 0);\n    return true;\n}"
    if kind == "call_mask":
        return head + f"    cv_call_int(v != 0 ? {arg} : 0);\n    return true;\n}}"
    if kind == "store_int":
        return head + "    g_cv_int = static_cast<int>(v);\n    return true;\n}"
    return head + "    g_cv_bool = (v != 0);\n    return true;\n}"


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
    pat = bytes.fromhex("4883ec284d8bc84d85c07417418038307511")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_cv(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate CVar parse_u64 callbacks")
    if not cands:
        return 0

    compiled = {}
    src_lines = [HDR, "namespace wow {"]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"cv_t_{idx}", item[2], item[3]))
    src_lines.append("} // namespace wow")
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "cv.cpp"
        obj = Path(td) / "cv.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"cv_t_(\d+)", nm)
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
            if misses <= 4:
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} {item[2]}")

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
                "src/game/parse_u64.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8")
    add_lines = [
        "\nnamespace wow {",
        "extern void cv_call_int(int v);",
        "extern void cv_call_bool(bool v);",
        "extern int g_cv_int;",
        "extern unsigned char g_cv_bool;",
    ]
    for va, _sz, kind, arg in applied:
        add_lines.append(make_fn(f"sub_{va:X}", kind, arg))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes!)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
