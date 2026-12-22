#!/usr/bin/env python3
"""Bulk sweeper for small Google Protobuf ByteSizeLong() functions with fixed-size fields
(b8=+2, f32=+5, f64=+9) in has_bits[0].
Appends exact 100.0% matches to src/game/pb_bytesize.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "pb_bytesize.cpp"

HDR = r"""
namespace wow {
struct PbUnk { void* p0; unsigned long long count; };
extern unsigned int pb_bs_unknown(PbUnk* const* unk);
struct PbBs {
    unsigned char raw[0x200];
    PbUnk* unk() const { return *reinterpret_cast<PbUnk* const*>(raw + 8); }
    PbUnk* const* unk_ptr() const { return reinterpret_cast<PbUnk* const*>(raw + 8); }
    unsigned int hb(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    bool has_bit(int off, int b) const { return ((hb(off) >> b) & 1u) != 0; }
    int& cached() { return *reinterpret_cast<int*>(raw + 0x14); }
};
}
"""


def parse_bs_small(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 220 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 220], va))
    if len(ins) < 16:
        return None
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "rdi"
        or ins[2].op_str != "rsp, 0x20"
    ):
        return None

    # Find `call 0x14221ac60` ... `ret`
    end_idx = None
    call_idx = None
    for j in range(6, len(ins) - 3):
        if ins[j].mnemonic == "call" and ins[j].op_str == "0x14221ac60":
            for k in range(j + 1, min(j + 10, len(ins))):
                if ins[k].mnemonic == "ret":
                    call_idx = j
                    end_idx = k
                    break
            break
    if call_idx is None or end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    if sz > 210:
        return None

    # Extract fixed-size field increments (`add ebx, 2/5/9` or `and ebx, 5/9` or `lea ebx, [rax+rax]`)
    body_ins = ins[3:call_idx]
    # Check it's a pure fixed-size ByteSizeLong (no calls in body!)
    if any(x.mnemonic == "call" for x in body_ins):
        return None
    # Detect hb offset from first `mov r, dword ptr [rcx + hb]`
    hb_off = None
    for x in body_ins[:4]:
        m = re.fullmatch(r"(?:eax|ecx|edx), dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
        if x.mnemonic == "mov" and m:
            hb_off = int(m.group(1), 0)
            break
    if hb_off is None:
        return None

    # Extract bit 0 size + subsequent bit sizes from instructions
    # Bit 0: `and ebx, 5` -> 5, `and ebx, 9` -> 9, `add ebx, ebx` -> 2, `lea ebx, [rax+rax]` -> 2
    sizes = []
    # Find bit 0
    for x in body_ins:
        if x.mnemonic == "and" and x.op_str in ("ebx, 5", "ebx, 9"):
            sizes.append((0, int(x.op_str.split(",")[1])))
            break
        if x.mnemonic == "add" and x.op_str == "ebx, ebx":
            sizes.append((0, 2))
            break
        if x.mnemonic == "lea" and x.op_str == "ebx, [rax + rax]":
            sizes.append((0, 2))
            break
        if x.mnemonic == "lea" and x.op_str == "ebx, [rax + rax*8]":
            sizes.append((0, 9))
            break
    if not sizes:
        return None

    # Subsequent bits: `shr ecx/eax, s` (optional, default +1) followed by `test` and `add ebx, 2/5/9`
    cur_bit = 0
    for i_x, x in enumerate(body_ins):
        if x.mnemonic == "shr":
            ms = re.fullmatch(r"(?:eax|ecx|edx), (0x[0-9a-f]+|\d+)", x.op_str)
            if ms:
                cur_bit += int(ms.group(1), 0)
        elif x.mnemonic == "add":
            ma = re.fullmatch(r"ebx, (2|5|9|0x9)", x.op_str)
            if ma:
                sizes.append((cur_bit, int(ma.group(1), 0)))
        elif x.mnemonic == "lea":
            ml = re.fullmatch(r"ebx, \[rbx \+ (2|5|9)\]", x.op_str)
            if ml:
                sizes.append((cur_bit, int(ml.group(1), 0)))

    # Deduplicate keeping order
    seen_b = set()
    fields = []
    for b, s in sizes:
        if b not in seen_b:
            seen_b.add(b)
            fields.append((b, s))
    return (va, sz, hb_off, tuple(fields))


def make_fn(nm: str, hb_off: int, fields: tuple) -> str:
    lines = [
        f"int {nm}(PbBs* self) {{",
        "    int total = 0;",
        f"    if (self->hb(0x{hb_off:x}) & 0xffu) {{",
    ]
    for b, s in fields:
        lines.append(f"        if (self->has_bit(0x{hb_off:x}, {b})) total += {s};")
    lines += [
        "    }",
        "    if (self->unk() && self->unk()->count != 0) {",
        "        total += pb_bs_unknown(self->unk_ptr());",
        "    }",
        "    self->cached() = total;",
        "    return total;",
        "}",
    ]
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
    pat = bytes.fromhex("48895c2408574883ec20")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_bs_small(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate small fixed-size ByteSizeLong() functions")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"pbbs_s_{start + off_i}", item[2], item[3]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbs.cpp"
            obj = Path(td) / "pbs.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbbs_s_(\d+)", nm)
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
            if misses <= 6:
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} fields={item[3]}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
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
    for va, sz, _, _ in applied:
        kept_rows.append(
            {
                "address": f"0x{va:016X}",
                "rva": f"0x{va - 0x140000000:08X}",
                "size": str(sz),
                "name": f"sub_{va:X}",
                "status": "matched",
                "unit": "src/game/pb_bs_small.cpp",
            }
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    out_lines = [HDR, "namespace wow {"]
    for item in applied:
        out_lines.append(make_fn(f"sub_{item[0]:X}", item[2], item[3]))
    out_lines.append("} // namespace wow")
    OUT_PATH.with_name("pb_bs_small.cpp").write_text("\n".join(out_lines) + "\n", encoding="utf-8")
    print(f"Wrote {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes) to src/game/pb_bs_small.cpp")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
