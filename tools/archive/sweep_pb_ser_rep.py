#!/usr/bin/env python3
"""Bulk sweeper for Google Protobuf SerializeWithCachedSizes() with repeated fields!
Matches `push rbp; sub rsp, 0x20` functions ending in tail `jmp 0x14221D6C0`.
Supports:
  - optional fields (str_a def, str_b, u64_a/b/c, u32_a/b, b8, f32, f64)
  - repeated loops (ptr[] stride 8, u32[] stride 4, u64[] stride 8)
Appends verified 100.0% matches to src/game/pb_ser.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "pb_ser.cpp"

HELPERS = {
    0x1403D26A0: ("str_a", "pb_ser_str_a", "ptr_at", "ptr_arr"),
    0x1403D2860: ("str_b", "pb_ser_str_b", "ptr_at", "ptr_arr"),
    0x1403D2610: ("u64_a", "pb_ser_u64_a", "u64_at", "u64_arr"),
    0x1403D24A0: ("u64_b", "pb_ser_u64_b", "u64_at", "u64_arr"),
    0x1403D2300: ("u64_c", "pb_ser_u64_c", "u64_at", "u64_arr"),
    0x1403D2930: ("u32_a", "pb_ser_u32_a", "u32_at", "u32_arr"),
    0x1403D2410: ("u32_b", "pb_ser_u32_b", "u32_at", "u32_arr"),
    0x1403D2210: ("b8", "pb_ser_b8", "b8_at", "b8_arr"),
    0x1403D2460: ("f32", "pb_ser_f32", "u32_at", "u32_arr"),
}


def parse_rep_ser(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 520 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 520], va))
    if len(ins) < 20:
        return None
    if ins[0].op_str != "rbp" or ins[1].op_str != "rsp, 0x20":
        return None

    # Find tail `jmp 0x14221d6c0; add rsp, 0x20; pop rbp; ret`
    end_idx = None
    tail_start = None
    for j in range(12, len(ins) - 3):
        if (
            ins[j].mnemonic == "jmp"
            and ins[j].op_str == "0x14221d6c0"
            and ins[j + 1].op_str == "rsp, 0x20"
            and ins[j + 2].op_str == "rbp"
            and ins[j + 3].mnemonic == "ret"
        ):
            # Walk back over test/je/mov/lea/restores to find start of unknown_fields check
            k = j - 1
            if ins[k].op_str != "rbp" or ins[k - 1].op_str != "rsp, 0x20" or ins[k - 2].op_str != "rdx, rbp":
                continue
            k -= 3
            if ins[k].mnemonic != "je" or ins[k - 1].op_str != "qword ptr [rax + 8], 0" or ins[k - 2].mnemonic != "je" or ins[k - 3].op_str != "rax, rax":
                continue
            k -= 4
            # Skip restored rbx/rdi/rsi
            while k >= 2 and ins[k].mnemonic == "mov" and "[rsp +" in ins[k].op_str:
                k -= 1
            # Expect `lea rcx, [r* + 8]` and `mov rax, [r* + 8]`
            if k >= 1 and ins[k].mnemonic == "lea" and ins[k].op_str.endswith(", [rdi + 8]") or ins[k].op_str.endswith(", [rbx + 8]"):
                tail_start = k - 1
                end_idx = j + 3
                break
    if tail_start is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va

    # Simple pattern extraction: find each `call 0x1403d2xxx` and determine if it's in a repeated loop or optional block!
    pos = 2
    items = []
    # Skip prologue saves/moves
    while pos < tail_start:
        if ins[pos].mnemonic in ("mov", "nop") and (
            "rbp, rdx" in ins[pos].op_str
            or "rdi, rcx" in ins[pos].op_str
            or "rbx, rcx" in ins[pos].op_str
            or "[rsp +" in ins[pos].op_str
        ):
            pos += 1
            continue
        break

    # Repeated-only or single-opt + repeated parser
    # First check if there is an optional field at `pos`
    while pos < tail_start:
        # Skip `mov [rsp+...], r*` and `nop`
        if ins[pos].mnemonic == "nop" or (ins[pos].mnemonic == "mov" and "[rsp +" in ins[pos].op_str):
            pos += 1
            continue
        # Repeated loop: `xor r, r; (mov ...)*; cmp [self + cnt_off], r; jle ...; ...; call helper; inc; lea; cmp; jl`
        if ins[pos].mnemonic == "xor" and ins[pos].op_str in ("ebx, ebx", "edi, edi"):
            reg = ins[pos].op_str.split(",")[0]
            look = pos + 1
            while look < tail_start and ins[look].mnemonic == "mov" and ("[rsp +" in ins[look].op_str or ins[look].op_str in ("rdi, rcx", "rbx, rcx")):
                look += 1
            if look + 1 < tail_start and ins[look].mnemonic == "cmp" and ins[look + 1].mnemonic == "jle":
                mc = re.fullmatch(rf"dword ptr \[r\w+ \+ (0x[0-9a-f]+|\d+)\], {reg}", ins[look].op_str)
                if not mc:
                    return None
                cnt_off = int(mc.group(1), 0)
                jle_tgt = int(ins[look + 1].op_str, 16)
                pos = look + 2
                body = []
                while pos < tail_start and ins[pos].address < jle_tgt:
                    body.append(ins[pos])
                    pos += 1
                # Find call inside body
                ci = next((bi for bi, x in enumerate(body) if x.mnemonic == "call"), None)
                if ci is None:
                    return None
                try:
                    ct = int(body[ci].op_str, 16)
                except ValueError:
                    return None
                if ct not in HELPERS:
                    return None
                fnum = None
                arr_off = None
                for x in body[:ci]:
                    mf = re.fullmatch(r"ecx, (0x[0-9a-f]+|\d+)", x.op_str)
                    if x.mnemonic == "mov" and mf:
                        fnum = int(mf.group(1), 0)
                    ma = re.fullmatch(r"r\w+, qword ptr \[r\w+ \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
                    if x.mnemonic == "mov" and ma:
                        arr_off = int(ma.group(1), 0)
                if fnum is None or arr_off is None:
                    return None
                # Skip restored rsi after jle_tgt
                while pos < tail_start and ins[pos].mnemonic == "mov" and "[rsp +" in ins[pos].op_str:
                    pos += 1
                items.append(("rep", fnum, ct, arr_off, cnt_off))
                continue

        # Optional field: `mov eax/ecx, [r*+hb]; (mov)?; (shr)?; test; je`
        if ins[pos].mnemonic == "mov" and re.fullmatch(r"(?:eax|ecx), dword ptr \[r\w+ \+ (0x[0-9a-f]+|\d+)\]", ins[pos].op_str):
            mh = re.fullmatch(r"(?:eax|ecx), dword ptr \[r\w+ \+ (0x[0-9a-f]+|\d+)\]", ins[pos].op_str)
            hb_off = int(mh.group(1), 0)
            bit = 0
            pos += 1
            while pos < tail_start and (
                (ins[pos].mnemonic == "mov" and "[rsp +" in ins[pos].op_str)
                or ins[pos].op_str in ("eax, ecx", "ecx, eax")
            ):
                pos += 1
            if pos < tail_start and ins[pos].mnemonic == "shr":
                ms = re.fullmatch(r"(?:eax|ecx), (0x[0-9a-f]+|\d+)", ins[pos].op_str)
                if ms:
                    bit = int(ms.group(1), 0)
                pos += 1
            if pos + 1 >= tail_start or ins[pos].mnemonic != "test" or ins[pos + 1].mnemonic != "je":
                return None
            je_tgt = int(ins[pos + 1].op_str, 16)
            pos += 2
            body = []
            while pos < tail_start and ins[pos].address < je_tgt:
                body.append(ins[pos])
                pos += 1
            ci = next((bi for bi, x in enumerate(body) if x.mnemonic == "call"), None)
            if ci is None:
                return None
            try:
                ct = int(body[ci].op_str, 16)
            except ValueError:
                return None
            if ct not in HELPERS:
                return None
            fnum = None
            val_off = None
            is_def = False
            for x in body[:ci]:
                if "[rip +" in x.op_str:
                    is_def = True
                mf = re.fullmatch(r"ecx, (0x[0-9a-f]+|\d+)", x.op_str)
                if x.mnemonic == "mov" and mf:
                    fnum = int(mf.group(1), 0)
                mv = re.search(r"\[r\w+ \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
                if mv and val_off is None:
                    val_off = int(mv.group(1), 0)
            if fnum is None or val_off is None:
                return None
            items.append(("opt_def" if is_def else "opt", hb_off, bit, fnum, ct, val_off))
            continue

        # Optional field: `test byte ptr [rcx+hb], mask`
        if ins[pos].mnemonic == "test" and "byte ptr [" in ins[pos].op_str:
            mt = re.fullmatch(r"byte ptr \[r\w+ \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", ins[pos].op_str)
            if not mt:
                return None
            hb_off = int(mt.group(1), 0)
            mask = int(mt.group(2), 0)
            if mask == 0 or (mask & (mask - 1)):
                return None
            bit = (mask & -mask).bit_length() - 1
            pos += 1
            while pos < tail_start and ins[pos].mnemonic == "mov" and ins[pos].op_str not in () and ins[pos].mnemonic != "je":
                pos += 1
            if pos >= tail_start or ins[pos].mnemonic != "je":
                return None
            je_tgt = int(ins[pos].op_str, 16)
            pos += 1
            body = []
            while pos < tail_start and ins[pos].address < je_tgt:
                body.append(ins[pos])
                pos += 1
            ci = next((bi for bi, x in enumerate(body) if x.mnemonic == "call"), None)
            if ci is None:
                return None
            try:
                ct = int(body[ci].op_str, 16)
            except ValueError:
                return None
            if ct not in HELPERS:
                return None
            fnum = None
            val_off = None
            is_def = False
            for x in body[:ci]:
                if "[rip +" in x.op_str:
                    is_def = True
                mf = re.fullmatch(r"ecx, (0x[0-9a-f]+|\d+)", x.op_str)
                if x.mnemonic == "mov" and mf:
                    fnum = int(mf.group(1), 0)
                mv = re.search(r"\[r\w+ \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
                if mv and val_off is None:
                    val_off = int(mv.group(1), 0)
            if fnum is None or val_off is None:
                return None
            items.append(("opt_def" if is_def else "opt", hb_off, bit, fnum, ct, val_off))
            continue

        return None

    if not items or not any(x[0] == "rep" for x in items):
        return None
    return (va, sz, tuple(items))


def make_fn(nm: str, items: tuple) -> str:
    lines = [f"void {nm}(const PbSer* self, void* out) {{"]
    for it in items:
        if it[0] == "rep":
            _, fnum, ct, arr_off, cnt_off = it
            _, helper, _, arr_getter = HELPERS[ct]
            lines.append(f"    for (int i = 0; i < self->u32_i_at(0x{cnt_off:x}); ++i) {{")
            if arr_getter == "u32_arr":
                lines.append(f"        {helper}({fnum}, *reinterpret_cast<const unsigned int*>(static_cast<unsigned long long>(i) * 4 + reinterpret_cast<const unsigned char*>(self->{arr_getter}(0x{arr_off:x}))), out);")
            elif arr_getter == "u64_arr":
                lines.append(f"        {helper}({fnum}, *reinterpret_cast<const unsigned long long*>(static_cast<unsigned long long>(i) * 8 + reinterpret_cast<const unsigned char*>(self->{arr_getter}(0x{arr_off:x}))), out);")
            else:
                lines.append(f"        {helper}({fnum}, self->{arr_getter}(0x{arr_off:x})[i], out);")
            lines.append("    }")
        elif it[0] == "opt_def":
            _, hb_off, bit, fnum, ct, val_off = it
            _, helper, getter, _ = HELPERS[ct]
            lines.append(f"    if (self->has_bit(0x{hb_off:x}, {bit})) {{")
            lines.append(f"        const void* p = self->{getter}(0x{val_off:x});")
            lines.append(f"        {helper}({fnum}, p ? p : g_pb_def->{getter}(0x{val_off:x}), out);")
            lines.append("    }")
        else:
            _, hb_off, bit, fnum, ct, val_off = it
            _, helper, getter, _ = HELPERS[ct]
            lines.append(f"    if (self->has_bit(0x{hb_off:x}, {bit})) {{")
            lines.append(f"        {helper}({fnum}, self->{getter}(0x{val_off:x}), out);")
            lines.append("    }")
    lines += [
        "    if (self->unk() && self->unk()->count != 0) {",
        "        pb_ser_unknown(self->unk_ptr(), out);",
        "    }",
        "}",
    ]
    return "\n".join(lines)


EXTRA_METHODS = """
    int u32_i_at(int off) const { return *reinterpret_cast<const int*>(raw + off); }
    const void* const* ptr_arr(int off) const { return *reinterpret_cast<const void* const* const*>(raw + off); }
    const unsigned int* u32_arr(int off) const { return *reinterpret_cast<const unsigned int* const*>(raw + off); }
    const unsigned long long* u64_arr(int off) const { return *reinterpret_cast<const unsigned long long* const*>(raw + off); }
    const unsigned char* b8_arr(int off) const { return *reinterpret_cast<const unsigned char* const*>(raw + off); }
    double f64_at(int off) const { return *reinterpret_cast<const double*>(raw + off); }
"""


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
    pat = bytes.fromhex("40554883ec20")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_rep_ser(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate protobuf repeated SerializeWithCachedSizes() functions")
    if not cands:
        return 0

    import sweep_pb_ser as base_sw
    hdr = base_sw.HDR.replace(
        "float f32_at(int off) const { return *reinterpret_cast<const float*>(raw + off); }",
        "float f32_at(int off) const { return *reinterpret_cast<const float*>(raw + off); }" + EXTRA_METHODS,
    )
    compiled = {}
    for start in range(0, len(cands), 40):
        chunk = cands[start : start + 40]
        src_lines = [hdr, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"pbsr_t_{start + off_i}", item[2]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbsr.cpp"
            obj = Path(td) / "pbsr.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbsr_t_(\d+)", nm)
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
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} items={item[2]}")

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
    for va, sz, _ in applied:
        kept_rows.append(
            {
                "address": f"0x{va:016X}",
                "rva": f"0x{va - 0x140000000:08X}",
                "size": str(sz),
                "name": f"sub_{va:X}",
                "status": "matched",
                "unit": "src/game/pb_ser.cpp",
            }
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8") if OUT_PATH.exists() else ""
    new_lines = ["\nnamespace wow {"]
    for item in applied:
        new_lines.append(make_fn(f"sub_{item[0]:X}", item[2]))
    new_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(new_lines), encoding="utf-8")
    print(f"APPENDED {len(applied)} exact repeated pb_ser matches ({sum(x[1] for x in applied):,} bytes) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
