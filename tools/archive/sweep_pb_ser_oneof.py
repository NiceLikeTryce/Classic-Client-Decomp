#!/usr/bin/env python3
"""Bulk sweeper for Google Protobuf oneof/mixed SerializeWithCachedSizes() functions!
Handles optional (has_bits) + oneof (case_off == field) fields calling 0x1403D2xxx helpers.
Appends exact 100.0% matches to src/game/pb_ser.cpp.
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
    0x1403D26A0: ("str_a", "pb_ser_str_a", "ptr_at"),
    0x1403D2860: ("str_b", "pb_ser_str_b", "ptr_at"),
    0x1403D2610: ("u64_a", "pb_ser_u64_a", "u64_at"),
    0x1403D24A0: ("u64_b", "pb_ser_u64_b", "u64_at"),
    0x1403D2300: ("u64_c", "pb_ser_u64_c", "u64_at"),
    0x1403D2930: ("u32_a", "pb_ser_u32_a", "u32_at"),
    0x1403D2410: ("u32_b", "pb_ser_u32_b", "u32_at"),
    0x1403D2210: ("b8", "pb_ser_b8", "b8_at"),
    0x1403D2460: ("f32", "pb_ser_f32", "u32_at"),
    0x1403D23D0: ("f64", "pb_ser_f64", "f64_at"),
}


def parse_oneof_ser(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 640 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 640], va))
    if len(ins) < 16:
        return None
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "rdi"
        or ins[2].op_str != "rsp, 0x20"
    ):
        return None
    tail_start = None
    end_idx = None
    for j in range(8, len(ins) - 4):
        if (
            ins[j].mnemonic == "call"
            and ins[j].op_str == "0x14221d6c0"
            and ins[j + 1].op_str == "rbx, qword ptr [rsp + 0x30]"
            and ins[j + 2].op_str == "rsp, 0x20"
            and ins[j + 3].op_str == "rdi"
            and ins[j + 4].mnemonic == "ret"
            and j >= 7
            and ins[j - 7].op_str == "rax, qword ptr [rbx + 8]"
            and ins[j - 6].op_str == "rcx, [rbx + 8]"
            and ins[j - 5].op_str == "rax, rax"
            and ins[j - 4].mnemonic == "je"
            and ins[j - 3].op_str == "qword ptr [rax + 8], 0"
            and ins[j - 2].mnemonic == "je"
            and ins[j - 1].op_str == "rdx, rdi"
        ):
            tail_start = j - 7
            end_idx = j + 4
            break
    if tail_start is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va

    pos = 3
    fields = []
    have_eax_case = False
    last_case_off = None
    while pos < tail_start:
        # Case 1: oneof check `mov eax, [rcx/rbx + case_off]; (mov rdi, rdx; mov rbx, rcx)?; cmp eax, FIELD; jne`
        if have_eax_case and ins[pos].mnemonic == "cmp":
            case_off = last_case_off
            have_eax_case = False
            m_eq = re.fullmatch(r"eax, (0x[0-9a-f]+|\d+)", ins[pos].op_str)
            if not m_eq or pos + 1 >= tail_start or ins[pos + 1].mnemonic != "jne":
                return None
            fnum = int(m_eq.group(1), 0)
            jne_tgt = int(ins[pos + 1].op_str, 16)
            pos += 2
            block = []
            while pos < tail_start and ins[pos].address < jne_tgt:
                block.append(ins[pos])
                pos += 1
            if (
                len(block) >= 2
                and block[-1].mnemonic == "mov"
                and re.fullmatch(r"eax, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", block[-1].op_str)
            ):
                last_case_off = int(re.fullmatch(r"eax, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", block[-1].op_str).group(1), 0)
                block = block[:-1]
                have_eax_case = True
            if not block or block[-1].mnemonic != "call":
                return None
            try:
                ct = int(block[-1].op_str, 16)
            except ValueError:
                return None
            if ct not in HELPERS:
                return None
            val_off = None
            for b in block[:-1]:
                mv = re.search(r"\[(?:rcx|rbx) \+ (0x[0-9a-f]+|\d+)\]", b.op_str)
                if mv:
                    val_off = int(mv.group(1), 0)
                    break
            if val_off is None:
                return None
            fields.append(("oneof", case_off, fnum, ct, val_off))
            continue

        if ins[pos].mnemonic == "mov":
            m_c = re.fullmatch(r"eax, dword ptr \[(?:rcx|rbx) \+ (0x[0-9a-f]+|\d+)\]", ins[pos].op_str)
            if m_c:
                case_off = int(m_c.group(1), 0)
                last_case_off = case_off
                pos += 1
                if pos + 1 < tail_start and ins[pos].op_str == "rdi, rdx" and ins[pos + 1].op_str == "rbx, rcx":
                    pos += 2
                if pos + 1 >= tail_start or ins[pos].mnemonic != "cmp" or ins[pos + 1].mnemonic != "jne":
                    return None
                m_eq = re.fullmatch(r"eax, (0x[0-9a-f]+|\d+)", ins[pos].op_str)
                if not m_eq:
                    return None
                fnum = int(m_eq.group(1), 0)
                jne_tgt = int(ins[pos + 1].op_str, 16)
                pos += 2
                block = []
                while pos < tail_start and ins[pos].address < jne_tgt:
                    block.append(ins[pos])
                    pos += 1
                have_eax_case = False
                if (
                    len(block) >= 2
                    and block[-1].mnemonic == "mov"
                    and re.fullmatch(r"eax, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", block[-1].op_str)
                ):
                    block = block[:-1]
                    have_eax_case = True
                if not block or block[-1].mnemonic != "call":
                    return None
                try:
                    ct = int(block[-1].op_str, 16)
                except ValueError:
                    return None
                if ct not in HELPERS:
                    return None
                # Locate value load `mov rdx/edx/movzx edx, ... [rcx/rbx + val_off]`
                val_off = None
                for b in block[:-1]:
                    mv = re.search(r"\[(?:rcx|rbx) \+ (0x[0-9a-f]+|\d+)\]", b.op_str)
                    if mv:
                        val_off = int(mv.group(1), 0)
                        break
                if val_off is None:
                    return None
                # Also skip `mov r8, rdi` / `mov ecx, eax` handled implicitly
                fields.append(("oneof", case_off, fnum, ct, val_off))
                continue

        # Case 2: optional has_bit check (`test byte ptr [rcx+hb], mask` OR `mov eax, [rbx+hb]; shr eax, s; test al, 1`)
        hb_off = None
        bit = 0
        if pos == 3 and ins[pos].mnemonic == "test":
            mt = re.fullmatch(r"byte ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", ins[pos].op_str)
            if not mt or ins[pos + 1].op_str != "rdi, rdx" or ins[pos + 2].op_str != "rbx, rcx" or ins[pos + 3].mnemonic != "je":
                return None
            hb_off = int(mt.group(1), 0)
            mask = int(mt.group(2), 0)
            if mask == 0 or (mask & (mask - 1)):
                return None
            bit = (mask & -mask).bit_length() - 1
            je_tgt = int(ins[pos + 3].op_str, 16)
            pos += 4
        elif ins[pos].mnemonic == "mov":
            mh = re.fullmatch(r"(?:eax|ecx), dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[pos].op_str)
            if not mh:
                return None
            hb_off = int(mh.group(1), 0)
            pos += 1
            if pos < tail_start and ins[pos].op_str == "eax, ecx":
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
        else:
            return None

        block = []
        while pos < tail_start and ins[pos].address < je_tgt:
            block.append(ins[pos])
            pos += 1
        if not block or block[-1].mnemonic != "call":
            return None
        try:
            ct = int(block[-1].op_str, 16)
        except ValueError:
            return None
        if ct not in HELPERS:
            return None
        fnum = None
        val_off = None
        is_def = False
        for b in block[:-1]:
            if "[rip +" in b.op_str:
                is_def = True
            mc = re.fullmatch(r"ecx, (0x[0-9a-f]+|\d+)", b.op_str)
            if b.mnemonic == "mov" and mc:
                fnum = int(mc.group(1), 0)
            mv = re.search(r"\[(?:rcx|rbx) \+ (0x[0-9a-f]+|\d+)\]", b.op_str)
            if mv and val_off is None:
                val_off = int(mv.group(1), 0)
        if fnum is None or val_off is None:
            return None
        fields.append(("opt_def" if is_def else "opt", hb_off, bit, fnum, ct, val_off))

    if not fields:
        return None
    return (va, sz, tuple(fields))


def make_fn(nm: str, fields: tuple) -> str:
    lines = [f"void {nm}(const PbSer* self, void* out) {{"]
    for f in fields:
        if f[0] == "oneof":
            _, case_off, fnum, ct, val_off = f
            _, helper, getter = HELPERS[ct]
            lines.append(f"    if (self->u32_at(0x{case_off:x}) == {fnum}) {{")
            lines.append(f"        {helper}({fnum}, self->{getter}(0x{val_off:x}), out);")
            lines.append("    }")
        elif f[0] == "opt_def":
            _, hb_off, bit, fnum, ct, val_off = f
            _, helper, getter = HELPERS[ct]
            lines.append(f"    if (self->has_bit(0x{hb_off:x}, {bit})) {{")
            lines.append(f"        const void* p = self->{getter}(0x{val_off:x});")
            lines.append(f"        {helper}({fnum}, p ? p : g_pb_def->{getter}(0x{val_off:x}), out);")
            lines.append("    }")
        else:
            _, hb_off, bit, fnum, ct, val_off = f
            _, helper, getter = HELPERS[ct]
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
        parsed = parse_oneof_ser(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate protobuf oneof/mixed SerializeWithCachedSizes() functions")
    if not cands:
        return 0

    import sweep_pb_ser as base_sw
    hdr = base_sw.HDR.replace(
        "float f32_at(int off) const { return *reinterpret_cast<const float*>(raw + off); }",
        "float f32_at(int off) const { return *reinterpret_cast<const float*>(raw + off); }\n    double f64_at(int off) const { return *reinterpret_cast<const double*>(raw + off); }",
    ).replace(
        "extern void pb_ser_f32(int field, unsigned int v, void* out);",
        "extern void pb_ser_f32(int field, unsigned int v, void* out);\nextern void pb_ser_f64(int field, double v, void* out);",
    )
    compiled = {}
    for start in range(0, len(cands), 40):
        chunk = cands[start : start + 40]
        src_lines = [hdr, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"pbso_t_{start + off_i}", item[2]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbso.cpp"
            obj = Path(td) / "pbso.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbso_t_(\d+)", nm)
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
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} fields={item[2]}")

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
    print(f"APPENDED {len(applied)} exact oneof pb_ser matches ({sum(x[1] for x in applied):,} bytes) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
