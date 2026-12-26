#!/usr/bin/env python3
"""General 100.0%-exact bulk sweeper for Google Protobuf MergeFrom() functions
with GOOGLE_CHECK_NE(&from, this) followed by 1..6 `merge(self + off, from + off)` calls
(ending in tail jmp to last merge).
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
struct PbLogMsg {
    unsigned char buf[0x40];
    PbLogMsg(int level, const char* file, int line);
    ~PbLogMsg();
    PbLogMsg& operator<<(const char* s);
};
struct PbLogFinisher { void operator=(PbLogMsg& m); };
extern const char pb_check_file[];
extern const char pb_check_text[];
extern void pb_check_merge(void* dst, const void* src);
}
"""


def make_fn_code(nm: str, line_no: int, offs: tuple) -> str:
    lines = [
        f"void {nm}(unsigned char* self, const unsigned char* from) {{",
        f"    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x{line_no:x}) << pb_check_text);",
    ]
    for fo in offs:
        if fo == 0:
            lines.append("    pb_check_merge(self, from);")
        else:
            lines.append(f"    pb_check_merge(self + 0x{fo:x}, from + 0x{fo:x});")
    lines.append("}")
    return "\n".join(lines)


def parse_multi_checkne(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 240 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 240], va))
    if len(ins) < 26:
        return None
    if not any(x.mnemonic == "call" and x.op_str == "0x1403cd540" for x in ins[:15]):
        return None
    ln_i = next((x for x in ins[:14] if x.mnemonic == "mov" and x.op_str.startswith("r9d, ")), None)
    dt_i = next((k for k, x in enumerate(ins[:28]) if x.mnemonic == "call" and x.op_str == "0x1403cd670"), None)
    if not ln_i or dt_i is None:
        return None
    line_no = int(ln_i.op_str.split(", ")[1], 0)
    if not (0 < line_no <= 0x10000):
        return None

    # Walk from dt_i+1 expecting 0..5 `lea rdx, [r1+off]; lea rcx, [r2+off]; call` followed by tail `...; jmp`
    offs = []
    k = dt_i + 1
    while k < len(ins) - 4:
        x = ins[k]
        if x.mnemonic == "lea" and x.op_str.startswith("rdx, ["):
            m = re.search(r"rdx, \[(r(?:bx|di)) \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
            if not m:
                return None
            fo = int(m.group(2), 0)
            if k + 2 < len(ins) and ins[k + 1].mnemonic == "lea" and ins[k + 2].mnemonic == "call":
                offs.append(fo)
                k += 3
                continue
            # Check tail jmp: lea rdx; lea rcx; mov rbx, [rsp+0x78]; add rsp, 0x60; pop rdi; jmp
            if (
                k + 5 < len(ins)
                and ins[k + 1].mnemonic == "lea"
                and ins[k + 2].op_str == "rbx, qword ptr [rsp + 0x78]"
                and ins[k + 3].op_str == "rsp, 0x60"
                and ins[k + 4].op_str == "rdi"
                and ins[k + 5].mnemonic == "jmp"
            ):
                offs.append(fo)
                sz = (ins[k + 5].address + ins[k + 5].size) - va
                return (va, sz, line_no, tuple(offs))
            return None
        elif x.mnemonic == "mov" and x.op_str in ("rdx, rdi", "rdx, rbx"):
            if (
                k + 5 < len(ins)
                and ins[k + 1].mnemonic == "mov"
                and ins[k + 2].op_str == "rbx, qword ptr [rsp + 0x78]"
                and ins[k + 3].op_str == "rsp, 0x60"
                and ins[k + 4].op_str == "rdi"
                and ins[k + 5].mnemonic == "jmp"
            ):
                offs.append(0)
                sz = (ins[k + 5].address + ins[k + 5].size) - va
                return (va, sz, line_no, tuple(offs))
            return None
        else:
            return None
    return None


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
    for pathex in (
        "48895c2410574883ec6033c0488bda89",
        "48895c2410574883ec6033c0488bfa89",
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
            parsed = parse_multi_checkne(cs, data, base, va)
            if not parsed:
                continue
            _, sz, ln, offs = parsed
            if ov_matched(va, sz):
                continue
            seen.add(va)
            cands.append((va, sz, ln, offs))

    print(f"Parsed {len(cands)} multi-call CHECK_NE MergeFrom candidates")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 100):
        chunk = cands[start : start + 100]
        src_lines = [HDR, "namespace wow {"]
        for off_i, (_va, _sz, ln, offs) in enumerate(chunk):
            src_lines.append(make_fn_code(f"pbcm_t_{start + off_i}", ln, offs))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbcm.cpp"
            obj = Path(td) / "pbcm.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbcm_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, (va, sz, ln, offs) in enumerate(cands):
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
                exact.append((va, sz, ln, offs))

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
            f"\n// --- Bulk pb_checkne_multi sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "struct PbLogMsg" not in gx:
            add_lines.append(HDR.strip())
        add_lines.append("namespace wow {")
        for va, sz, ln, offs in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn_code(nm, ln, offs))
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
