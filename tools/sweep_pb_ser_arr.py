#!/usr/bin/env python3
"""Bulk sweeper for Google Protobuf InternalSerializeWithCachedSizesToArray() functions!
Handles ANY combination of 1..12 optional fields with:
  - vi32    (inline tag byte + inline <0x80 + 0x1403d1750)
  - vi64    (inline tag byte + 0x1403d1870)
  - ptr_def (submessage with default_instance fallback + helper(field, ptr, out))
  - ptr     (string/bytes/submessage helper(field, ptr, out))
  - u32h    (u32/i32/enum/f32 helper(field, val, out))
  - u64h    (u64/i64/f64 helper(field, val, out))
Writes exact 100.0% matches to src/game/pb_ser_arr.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "pb_ser_arr.cpp"

HELPERS_PTR = {
    0x141D9C6A0: "p0",
    0x141D9C810: "p1",
    0x141D9C790: "p2",
    0x141E3C6B0: "p3",
    0x141D91B80: "p4",
    0x141D9C710: "p5",
    0x141DC6DE0: "p6",
    0x141DA1160: "p7",
    0x141DBB250: "u32_0",
    0x141E8AF40: "p8",
}

HDR = r"""
namespace wow {
struct PbUnkA { void* p0; unsigned long long count; };
extern unsigned char* pb_write_vi32_fb(unsigned int v, unsigned char* out);
extern unsigned char* pb_write_vi64(unsigned long long v, unsigned char* out);
extern unsigned char* pb_ser_arr_p(int field, const void* p, unsigned char* out);
extern unsigned char* pb_ser_arr_u32(int field, unsigned int v, unsigned char* out);
extern unsigned char* pb_ser_arr_unknown(PbUnkA* const* unk, unsigned char* out);
static __forceinline unsigned char* write_vi32(unsigned int v, unsigned char* out) {
    if (v < 0x80u) { *out++ = static_cast<unsigned char>(v); return out; }
    return pb_write_vi32_fb(v, out);
}
static __forceinline unsigned char* wr_u32_tag(unsigned char* out, unsigned char tag, unsigned int v) {
    *out++ = tag;
    return write_vi32(v, out);
}
static __forceinline unsigned char* wr_u64_tag(unsigned char* out, unsigned char tag, unsigned long long v) {
    *out++ = tag;
    return pb_write_vi64(v, out);
}
static __forceinline unsigned char* wr_msg(unsigned char* out, int field, const void* p) {
    return pb_ser_arr_p(field, p, out);
}
struct PbSerA {
    unsigned char raw[0x200];
    unsigned int hb(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    bool has_bit(int off, int b) const { return ((hb(off) >> b) & 1u) != 0; }
    unsigned int u32_at(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    unsigned long long u64_at(int off) const { return *reinterpret_cast<const unsigned long long*>(raw + off); }
    const void* ptr_at(int off) const { return *reinterpret_cast<const void* const*>(raw + off); }
    const void* get_sub(int off) const;
    PbUnkA* unk() const { return *reinterpret_cast<PbUnkA* const*>(raw + 8); }
    PbUnkA* const* unk_ptr() const { return reinterpret_cast<PbUnkA* const*>(raw + 8); }
};
extern const PbSerA* g_sa_def;
__forceinline const void* PbSerA::get_sub(int off) const {
    return ptr_at(off) ? ptr_at(off) : g_sa_def->ptr_at(off);
}
}
"""


def parse_call_target(ins: capstone.CsInsn) -> int | None:
    if ins.mnemonic not in ("call", "jmp"):
        return None
    try:
        return int(ins.op_str, 16)
    except ValueError:
        return None


def parse_disp(op: str, base_reg: str) -> int | None:
    m = re.fullmatch(rf"\[{base_reg} \+ (0x[0-9a-f]+|\d+)\]", op)
    return int(m.group(1), 0) if m else None


def parse_sa(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 520 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 520], va))
    if len(ins) < 20:
        return None
    # Prologue: push rbx; sub rsp, 0x20
    if ins[0].op_str != "rbx" or ins[1].op_str != "rsp, 0x20":
        return None
    # Locate tail: `mov rax, [rbx+8]; lea rcx, [rbx+8]; test rax, rax; je; cmp [rax+8], 0; je; add rsp, 0x20; pop rbx; jmp 0x14221d820; mov rax, rdx; add rsp, 0x20; pop rbx; ret`
    tail_start = None
    end_idx = None
    for j in range(10, len(ins) - 4):
        if (
            ins[j].mnemonic == "jmp"
            and parse_call_target(ins[j]) == 0x14221D820
            and ins[j + 1].op_str == "rax, rdx"
            and ins[j + 2].op_str == "rsp, 0x20"
            and ins[j + 3].op_str == "rbx"
            and ins[j + 4].mnemonic == "ret"
        ):
            if (
                j >= 8
                and ins[j - 8].op_str == "rax, qword ptr [rbx + 8]"
                and ins[j - 7].op_str == "rcx, [rbx + 8]"
                and ins[j - 6].op_str == "rax, rax"
                and ins[j - 5].mnemonic == "je"
                and ins[j - 4].op_str == "qword ptr [rax + 8], 0"
                and ins[j - 3].mnemonic == "je"
                and ins[j - 2].op_str == "rsp, 0x20"
                and ins[j - 1].op_str == "rbx"
            ):
                tail_start = j - 8
                end_idx = j + 4
                break
    if tail_start is None or end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va

    pos = 2
    fields = []
    hb_off = None
    have_ecx_hb = False
    while pos < tail_start:
        if pos == 2:
            m = re.fullmatch(r"byte ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", ins[pos].op_str)
            if ins[pos].mnemonic != "test" or not m:
                return None
            hb_off = int(m.group(1), 0)
            mask = int(m.group(2), 0)
            if mask & (mask - 1) or mask == 0:
                return None
            bit = (mask & -mask).bit_length() - 1
            if ins[pos + 1].op_str != "rbx, rcx" or ins[pos + 2].mnemonic != "je":
                return None
            pos += 3
        else:
            if not have_ecx_hb:
                m = re.fullmatch(r"ecx, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[pos].op_str)
                if ins[pos].mnemonic != "mov" or not m or int(m.group(1), 0) != hb_off:
                    return None
                pos += 1
            have_ecx_hb = False
            if ins[pos].op_str == "eax, ecx":
                pos += 1
            m_sh = re.fullmatch(r"(?:eax|ecx), (0x[0-9a-f]+|\d+)", ins[pos].op_str)
            if ins[pos].mnemonic == "shr" and m_sh:
                bit = int(m_sh.group(1), 0)
                pos += 1
            else:
                bit = 0
            if ins[pos].mnemonic != "test" or ins[pos].op_str not in ("al, 1", "cl, 1"):
                return None
            pos += 1
            if ins[pos].mnemonic != "je":
                return None
            pos += 1

        je_tgt = int(ins[pos - 1].op_str, 16)
        block = []
        while pos < tail_start and ins[pos].address < je_tgt:
            block.append(ins[pos])
            pos += 1
        if (
            len(block) >= 2
            and block[-1].mnemonic == "mov"
            and re.fullmatch(r"ecx, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", block[-1].op_str)
        ):
            m_hb2 = re.fullmatch(r"ecx, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", block[-1].op_str)
            if int(m_hb2.group(1), 0) == hb_off:
                have_ecx_hb = True
                block = block[:-1]
        # Strip trailing `mov rdx, rax`
        if block and block[-1].op_str == "rdx, rax":
            block = block[:-1]
        if not block:
            return None
        calls = [parse_call_target(b) for b in block if b.mnemonic == "call"]
        if len(calls) != 1:
            return None
        ct = calls[0]
        # Extract offset from first `[rcx+off]` or `[rbx+off]` load
        foff = None
        for b in block:
            if b.mnemonic == "mov" and ("ptr [rcx" in b.op_str or "ptr [rbx" in b.op_str):
                parts = b.op_str.split(", ", 1)
                if len(parts) == 2 and "ptr [" in parts[1]:
                    inner = parts[1].split("ptr ")[1]
                    reg = "rcx" if "[rcx" in inner else "rbx"
                    d = parse_disp(inner, reg)
                    if d is not None and d != hb_off:
                        foff = d
                        break
        if foff is None:
            return None
        if ct == 0x1403D1750:
            mt = next((m for b in block if b.mnemonic == "mov" and (m := re.fullmatch(r"byte ptr \[rdx\], (0x[0-9a-f]+|\d+)", b.op_str))), None)
            if not mt:
                return None
            fields.append(("vi32", bit, int(mt.group(1), 0), foff))
        elif ct == 0x1403D1870:
            mt = next((m for b in block if b.mnemonic == "mov" and (m := re.fullmatch(r"byte ptr \[rdx\], (0x[0-9a-f]+|\d+)", b.op_str))), None)
            if not mt:
                return None
            fields.append(("vi64", bit, int(mt.group(1), 0), foff))
        elif ct in HELPERS_PTR:
            mf = next((m for b in block if b.mnemonic == "mov" and (m := re.fullmatch(r"ecx, (0x[0-9a-f]+|\d+)", b.op_str))), None)
            if not mf:
                return None
            fnum = int(mf.group(1), 0)
            if HELPERS_PTR[ct].startswith("u32"):
                fields.append(("u32h", bit, fnum, foff))
            elif any("[rip +" in b.op_str for b in block):
                fields.append(("ptr_def", bit, fnum, foff))
            else:
                fields.append(("ptr", bit, fnum, foff))
        else:
            return None

    if not fields or len(fields) > 12:
        return None
    return (va, sz, hb_off, tuple(fields))


def make_fn(nm: str, hb_off: int, fields: tuple) -> str:
    lines = [f"unsigned char* {nm}(const PbSerA* self, unsigned char* out) {{"]
    for kind, bit, tag_or_fnum, foff in fields:
        lines.append(f"    if (self->has_bit(0x{hb_off:x}, {bit})) {{")
        if kind == "vi32":
            lines.append(f"        out = wr_u32_tag(out, 0x{tag_or_fnum:x}u, self->u32_at(0x{foff:x}));")
        elif kind == "vi64":
            lines.append(f"        out = wr_u64_tag(out, 0x{tag_or_fnum:x}u, self->u64_at(0x{foff:x}));")
        elif kind == "ptr_def":
            lines.append(f"        out = wr_msg(out, {tag_or_fnum}, self->get_sub(0x{foff:x}));")
        elif kind == "ptr":
            lines.append(f"        out = wr_msg(out, {tag_or_fnum}, self->ptr_at(0x{foff:x}));")
        elif kind == "u32h":
            lines.append(f"        out = pb_ser_arr_u32({tag_or_fnum}, self->u32_at(0x{foff:x}), out);")
        lines.append("    }")
    lines += [
        "    if (self->unk() && self->unk()->count != 0) out = pb_ser_arr_unknown(self->unk_ptr(), out);",
        "    return out;",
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
    pat = bytes.fromhex("40534883ec20")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_sa(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate InternalSerializeToArray() functions")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"pbsa_t_{start + off_i}", item[2], item[3]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbsa.cpp"
            obj = Path(td) / "pbsa.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbsa_t_(\d+)", nm)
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
                "src/game/pb_ser_arr.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    lines = [HDR, "namespace wow {"]
    for va, _sz, hb_off, fields in applied:
        lines.append(make_fn(f"sub_{va:X}", hb_off, fields))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
