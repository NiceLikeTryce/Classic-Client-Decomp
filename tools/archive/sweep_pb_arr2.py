#!/usr/bin/env python3
"""Bulk sweeper for Google Protobuf SerializeWithCachedSizesToArray() functions
with `push rbx; sub rsp, 0x20; test byte ptr [rcx+hb_off], 1` prologue
(sub_141D9B8D0 family, 46+ copies = ~10,000+ bytes!).

Supports submsg (with default_instance fallback), bool/u8, u32, u64, str, float fields.
Outputs to src/game/pb_merge.cpp (clean, fast compile, zero COFF limit risk).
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
OUT_PATH = ROOT / "src" / "game" / "pb_merge.cpp"

HDR = r"""
namespace wow {
struct PbA2Unk { unsigned long long pad; unsigned long long size; };
struct PbA2Def { unsigned char pad[0x100]; };
extern PbA2Def* g_pba2_def;
extern unsigned char* pba2_sub(int fnum, const void* p, unsigned char* dst);
extern unsigned char* pba2_u8(int fnum, unsigned char v, unsigned char* dst);
extern unsigned char* pba2_u32(int fnum, unsigned int v, unsigned char* dst);
extern unsigned char* pba2_u64(int fnum, unsigned long long v, unsigned char* dst);
extern unsigned char* pba2_flt(int fnum, float v, unsigned char* dst);
extern unsigned char* pba2_varint32(unsigned int v, unsigned char* dst);
extern unsigned char* pba2_varint64(unsigned long long v, unsigned char* dst);
extern unsigned char* pba2_unk(PbA2Unk** unk, unsigned char* dst);
struct PbA2 {
    unsigned char raw[0x100];
    unsigned int hb_at(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    bool has_b(int off, unsigned int bit) const { return (hb_at(off) & (1u << bit)) != 0; }
    const void* ptr_at(int off) const { return *reinterpret_cast<const void* const*>(raw + off); }
    const void* def_at(int off) const { return *reinterpret_cast<const void* const*>(g_pba2_def->pad + off); }
    unsigned char u8_at(int off) const { return *(raw + off); }
    unsigned int u32_at(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    unsigned long long u64_at(int off) const { return *reinterpret_cast<const unsigned long long*>(raw + off); }
    float flt_at(int off) const { return *reinterpret_cast<const float*>(raw + off); }
    PbA2Unk* unk() { return *reinterpret_cast<PbA2Unk**>(raw + 8); }
    PbA2Unk** unk_ptr() { return reinterpret_cast<PbA2Unk**>(raw + 8); }
};
}
"""


def parse_a2(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 550 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 550], va))
    if len(ins) < 15:
        return None
    # Prologue: push rbx; sub rsp, 0x20; test byte ptr [rcx + hb_off], 1
    if (
        ins[0].mnemonic != "push" or ins[0].op_str != "rbx"
        or ins[1].mnemonic != "sub" or ins[1].op_str != "rsp, 0x20"
        or ins[2].mnemonic != "test"
    ):
        return None
    mhb = re.fullmatch(r"byte ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], 1", ins[2].op_str)
    if not mhb:
        return None
    hb_off = int(mhb.group(1), 0)

    # Find tail `mov rax, qword ptr [rbx + 8]` -> unk check
    unk_idx = next(
        (idx for idx in range(5, len(ins)) if ins[idx].mnemonic == "mov" and ins[idx].op_str == "rax, qword ptr [rbx + 8]"),
        None,
    )
    if unk_idx is None:
        return None
    # Find end `ret` after `jmp` (or just `ret`) after unk_idx
    end_idx = None
    for idx in range(unk_idx + 1, min(unk_idx + 16, len(ins))):
        if ins[idx].mnemonic == "ret" and idx >= unk_idx + 4 and ins[idx - 1].mnemonic == "pop":
            end_idx = idx
            break
    if end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    if not (80 <= sz <= 520):
        return None

    # Parse field blocks in ins[2:unk_idx]
    body = ins[2:unk_idx]
    starts = []
    for k, x in enumerate(body):
        if x.mnemonic == "test" and x.op_str in (f"byte ptr [rcx + 0x{hb_off:x}], 1", f"byte ptr [rcx + {hb_off}], 1", "al, 1", "cl, 1"):
            starts.append((k, 0 if "byte ptr" in x.op_str else None))
    if not starts or len(starts) > 10:
        return None

    fields = []
    for idx, (st, bit_hint) in enumerate(starts):
        en = starts[idx + 1][0] if idx + 1 < len(starts) else len(body)
        bit = bit_hint
        if bit is None:
            if st >= 1 and body[st - 1].mnemonic == "shr":
                try:
                    bit = int(body[st - 1].op_str.split(", ")[1], 0)
                except ValueError:
                    return None
            else:
                return None
        seg = body[st:en]
        has_rip = any("qword ptr [rip" in x.op_str for x in seg)
        calls = [x for x in seg if x.mnemonic == "call"]
        if len(calls) != 1:
            return None
        # Check inline-tag varint32: mov ecx, [rbx/rcx+off]; mov byte [rdx], TAG; inc rdx; cmp ecx, 0x80; jae ...
        mtag = next((m for x in seg if x.mnemonic == "mov" and (m := re.fullmatch(r"byte ptr \[rdx\], (0x[0-9a-f]+|\d+)", x.op_str))), None)
        if mtag:
            tag = int(mtag.group(1), 0)
            mv32 = next((m for x in seg if x.mnemonic == "mov" and (m := re.fullmatch(r"ecx, dword ptr \[r[cb]x \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
            mv64 = next((m for x in seg if x.mnemonic == "mov" and (m := re.fullmatch(r"rcx, qword ptr \[r[cb]x \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
            has_cmp80 = any(x.mnemonic == "cmp" and x.op_str == "ecx, 0x80" for x in seg)
            if mv32 and has_cmp80:
                fields.append((bit, "vi32", tag, int(mv32.group(1), 0)))
                continue
            if mv64 and not has_cmp80:
                fields.append((bit, "vi64", tag, int(mv64.group(1), 0)))
                continue
            return None

        fc = next((x for x in seg if x.mnemonic == "mov" and x.op_str.startswith("ecx, ")), None)
        if not fc:
            return None
        try:
            fnum = int(fc.op_str.split(", ")[1], 0)
        except ValueError:
            return None
        if not (0 < fnum < 10000):
            return None
        mu8 = next((m for x in seg if x.mnemonic == "movzx" and (m := re.fullmatch(r"edx, byte ptr \[r[cb]x \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
        mu32 = next((m for x in seg if x.mnemonic == "mov" and (m := re.fullmatch(r"edx, dword ptr \[r[cb]x \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
        mu64 = next((m for x in seg if x.mnemonic == "mov" and (m := re.fullmatch(r"rdx, qword ptr \[r[cb]x \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
        mptr = next((m for x in seg if x.mnemonic == "mov" and (m := re.fullmatch(r"rax, qword ptr \[r[cb]x \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
        mflt = next((m for x in seg if x.mnemonic == "movss" and (m := re.fullmatch(r"xmm1, dword ptr \[r[cb]x \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
        if has_rip and mptr:
            fields.append((bit, "sub", fnum, int(mptr.group(1), 0)))
        elif mu8:
            fields.append((bit, "u8", fnum, int(mu8.group(1), 0)))
        elif mflt:
            fields.append((bit, "flt", fnum, int(mflt.group(1), 0)))
        elif mu32:
            fields.append((bit, "u32", fnum, int(mu32.group(1), 0)))
        elif mu64:
            fields.append((bit, "u64", fnum, int(mu64.group(1), 0)))
        else:
            return None
    return (va, sz, hb_off, tuple(fields))


def make_fn_code(nm: str, hb_off: int, fields: tuple) -> str:
    lines = [f"unsigned char* {nm}(PbA2* self, unsigned char* target) {{"]
    for bit, kind, fnum, foff in fields:
        lines.append(f"    if (self->has_b(0x{hb_off:x}, {bit})) {{")
        if kind == "sub":
            lines.append(f"        const void* p = self->ptr_at(0x{foff:x});")
            lines.append(f"        target = pba2_sub({fnum}, p ? p : self->def_at(0x{foff:x}), target);")
        elif kind == "vi32":
            lines.append(f"        unsigned int v = self->u32_at(0x{foff:x});")
            lines.append(f"        *target++ = 0x{fnum:x}u;")
            lines.append("        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);")
            lines.append("        else target = pba2_varint32(v, target);")
        elif kind == "vi64":
            lines.append(f"        unsigned long long v = self->u64_at(0x{foff:x});")
            lines.append(f"        *target++ = 0x{fnum:x}u;")
            lines.append("        target = pba2_varint64(v, target);")
        elif kind == "u8":
            lines.append(f"        target = pba2_u8({fnum}, self->u8_at(0x{foff:x}), target);")
        elif kind == "u32":
            lines.append(f"        target = pba2_u32({fnum}, self->u32_at(0x{foff:x}), target);")
        elif kind == "u64":
            lines.append(f"        target = pba2_u64({fnum}, self->u64_at(0x{foff:x}), target);")
        elif kind == "flt":
            lines.append(f"        target = pba2_flt({fnum}, self->flt_at(0x{foff:x}), target);")
        lines.append("    }")
    lines.append("    if (self->unk() && self->unk()->size) {")
    lines.append("        return pba2_unk(self->unk_ptr(), target);")
    lines.append("    }")
    lines.append("    return target;")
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
    for pathex in ("40534883ec20f6411001", "40534883ec20f6413001"):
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
            parsed = parse_a2(cs, data, base, va)
            if not parsed:
                continue
            _, sz, hb_off, fields = parsed
            if ov_matched(va, sz):
                continue
            seen.add(va)
            cands.append((va, sz, hb_off, fields))

    print(f"Parsed {len(cands)} candidate push-rbx SerializeWithCachedSizesToArray functions")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, (_va, _sz, hb_off, fields) in enumerate(chunk):
            src_lines.append(make_fn_code(f"pba2_t_{start + off_i}", hb_off, fields))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pba2.cpp"
            obj = Path(td) / "pba2.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pba2_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    near = []
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            mc, _ = match_mod.compare_bytes(cb, rels, tb)
            if mc == sz:
                exact.append(item)
            else:
                near.append((va, sz, mc, len(cb)))
        else:
            near.append((va, sz, 0, len(cb)))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")
    if near:
        print(f"Sample non-exact ({len(near)}):")
        for va, sz, mc, clen in near[:5]:
            print(f"  0x{va:X}: target={sz}B compiled={clen}B matched={mc}B")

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
                "src/game/pb_merge.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8")
    add_lines = ["\n// --- sweep_pb_arr2 exact matches ---"]
    if "struct PbA2" not in existing:
        add_lines.append(HDR.strip())
    add_lines.append("namespace wow {")
    for va, _sz, hb_off, fields in applied:
        add_lines.append(make_fn_code(f"sub_{va:X}", hb_off, fields))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
