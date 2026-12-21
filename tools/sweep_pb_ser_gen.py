#!/usr/bin/env python3
"""General 100.0%-exact bulk sweeper for protobuf SerializeWithCachedSizes (SER)
and SerializeWithCachedSizesToArray (ARR) functions of 1..4 fields.

Automatically parses the exact field list (submsg, str/ptr, bool, u32/i32, u64)
and field numbers from each function in .text, compiles all candidates in one
MSVC 14.29 batch, and stamps ONLY exact 100.0% byte-for-byte matches with zero
overlap against already-matched rows.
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

TEMPLATE_HDR = r"""
namespace wow {
struct PbGUnk { unsigned long long pad; unsigned long long size; };
struct PbGDef { unsigned char pad[0x80]; };
extern PbGDef* g_pbg_def;
extern void pbg_w_ptr(int field_num, void* v, void* out);
extern void pbg_w_bool(int field_num, unsigned char v, void* out);
extern void pbg_w_u32(int field_num, unsigned int v, void* out);
extern void pbg_w_unk(PbGUnk** unk, void* out);
extern unsigned char* pbg_a_ptr(int field_num, void* v, unsigned char* dst);
extern unsigned char* pbg_a_bool(int field_num, unsigned char v, unsigned char* dst);
extern unsigned char* pbg_a_u32(int field_num, unsigned int v, unsigned char* dst);
extern unsigned char* pbg_a_unk(PbGUnk** unk, unsigned char* dst);

struct PbGMsg {
    unsigned long long vtbl;
    PbGUnk* unk;
    unsigned int has_bits[1];
    unsigned int pad;
    unsigned char body[0x78];
    bool has_b(unsigned int bit) const { return (has_bits[0] & (1u << bit)) != 0; }
    void*& ptr_at(int off) { return *reinterpret_cast<void**>(body + (off - 0x18)); }
    unsigned char& u8_at(int off) { return *reinterpret_cast<unsigned char*>(body + (off - 0x18)); }
    unsigned int& u32_at(int off) { return *reinterpret_cast<unsigned int*>(body + (off - 0x18)); }
    void* def_ptr_at(int off) { return *reinterpret_cast<void**>(g_pbg_def->pad + off); }
};
}
"""


def parse_pb_func(cs: capstone.Cs, data: bytes, base: int, va: int, mode: str):
    off = va - base
    if off < 0 or off + 440 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 440], va))
    if len(ins) < 12:
        return None
    # Find tail unknown_fields call and ret
    end_idx = None
    for idx, i in enumerate(ins):
        if i.mnemonic == "ret":
            end_idx = idx
            break
    if end_idx is None or end_idx < 10:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    if sz < 70 or sz > 430:
        return None

    # Slice before unknown_fields block: find `mov rax, qword ptr [rbx + 8]`
    unk_idx = None
    for idx in range(end_idx - 1, 3, -1):
        if ins[idx].mnemonic == "mov" and ins[idx].op_str == "rax, qword ptr [rbx + 8]":
            unk_idx = idx
            break
    if unk_idx is None:
        return None

    # Parse field blocks in ins[5:unk_idx]
    body = ins[5:unk_idx]
    # Split into chunks starting at `test byte ptr [rcx + 0x10], 1` or `shr eax/ecx, k`
    fields = []
    # Find calls inside body
    call_indices = [idx for idx, i in enumerate(body) if i.mnemonic == "call"]
    if not call_indices or len(call_indices) > 8:
        return None

    prev_end = 0
    for bit_idx, c_idx in enumerate(call_indices):
        seg = body[prev_end : c_idx + 1]
        prev_end = c_idx + 1
        # Must find field number `mov ecx, N`
        fnum = None
        for i in seg:
            if i.mnemonic == "mov" and i.op_str.startswith("ecx, "):
                try:
                    fnum = int(i.op_str.split(", ")[1], 0)
                except ValueError:
                    return None
        if fnum is None:
            return None

        # Determine if submsg (checks `qword ptr [rax + 0xXX]` from rip default)
        is_sub = any("qword ptr [rip" in i.op_str for i in seg)
        # Determine offset and kind
        kind = None
        foff = None
        if is_sub:
            for i in seg:
                m = re.search(r"qword ptr \[r(?:cx|bx) \+ (0x[0-9a-f]+|\d+)\]", i.op_str)
                if m:
                    foff = int(m.group(1), 0)
                    kind = "sub"
                    break
        else:
            for i in seg:
                if i.mnemonic == "movzx":
                    m_u8 = re.search(r"edx, byte ptr \[r(?:cx|bx) \+ (0x[0-9a-f]+|\d+)\]", i.op_str)
                    if m_u8:
                        foff = int(m_u8.group(1), 0)
                        kind = "bool"
                        break
                if i.mnemonic == "mov":
                    m_u32 = re.search(r"edx, dword ptr \[r(?:cx|bx) \+ (0x[0-9a-f]+|\d+)\]", i.op_str)
                    if m_u32:
                        foff = int(m_u32.group(1), 0)
                        kind = "u32"
                        break
                    m_ptr = re.search(r"rdx, qword ptr \[r(?:cx|bx) \+ (0x[0-9a-f]+|\d+)\]", i.op_str)
                    if m_ptr:
                        foff = int(m_ptr.group(1), 0)
                        kind = "ptr"
                        break
        if kind is None or foff is None or foff < 0x18 or foff >= 0x90:
            return None
        fields.append((bit_idx, kind, fnum, foff))

    return (va, sz, mode, tuple(fields))


def make_fn_code(nm: str, mode: str, fields: tuple) -> str:
    if mode == "ser":
        lines = [f"void {nm}(PbGMsg* self, void* out) {{"]
        for bit, kind, fnum, foff in fields:
            if kind == "sub":
                lines.append(f"    if (self->has_b({bit})) {{ void* p = self->ptr_at(0x{foff:x}); if (!p) p = self->def_ptr_at(0x{foff:x}); pbg_w_ptr({fnum}, p, out); }}")
            elif kind == "ptr":
                lines.append(f"    if (self->has_b({bit})) pbg_w_ptr({fnum}, self->ptr_at(0x{foff:x}), out);")
            elif kind == "bool":
                lines.append(f"    if (self->has_b({bit})) pbg_w_bool({fnum}, self->u8_at(0x{foff:x}), out);")
            elif kind == "u32":
                lines.append(f"    if (self->has_b({bit})) pbg_w_u32({fnum}, self->u32_at(0x{foff:x}), out);")
        lines.append("    if (self->unk && self->unk->size) pbg_w_unk(&self->unk, out);")
        lines.append("}")
        return "\n".join(lines)
    else:
        lines = [f"unsigned char* {nm}(PbGMsg* self, unsigned char* dst) {{"]
        for bit, kind, fnum, foff in fields:
            if kind == "sub":
                lines.append(f"    if (self->has_b({bit})) {{ void* p = self->ptr_at(0x{foff:x}); if (!p) p = self->def_ptr_at(0x{foff:x}); dst = pbg_a_ptr({fnum}, p, dst); }}")
            elif kind == "ptr":
                lines.append(f"    if (self->has_b({bit})) dst = pbg_a_ptr({fnum}, self->ptr_at(0x{foff:x}), dst);")
            elif kind == "bool":
                lines.append(f"    if (self->has_b({bit})) dst = pbg_a_bool({fnum}, self->u8_at(0x{foff:x}), dst);")
            elif kind == "u32":
                lines.append(f"    if (self->has_b({bit})) dst = pbg_a_u32({fnum}, self->u32_at(0x{foff:x}), dst);")
        lines.append("    if (self->unk && self->unk->size) return pbg_a_unk(&self->unk, dst);")
        lines.append("    return dst;")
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
    for mode, pathex in [
        ("ser", "48895c2408574883ec20f6411001488b"),
        ("arr", "40534883ec20f6411001488bd9742748"),
    ]:
        pat = bytes.fromhex(pathex)
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            va = base + i
            pos = i + 1
            parsed = parse_pb_func(cs, data, base, va, mode)
            if not parsed:
                continue
            _, sz, _, fields = parsed
            if ov_matched(va, sz):
                continue
            cands.append((va, sz, mode, fields))

    print(f"Parsed {len(cands)} candidate protobuf serializers")
    if not cands:
        return 0

    # Deduplicate by (mode, fields) so we compile only unique templates!
    unique_shapes = sorted({(mode, fields) for _, _, mode, fields in cands})
    print(f"Unique shapes to compile: {len(unique_shapes)}")
    shape_to_id = {sh: idx for idx, sh in enumerate(unique_shapes)}

    src_lines = [TEMPLATE_HDR, "namespace wow {"]
    for sh, idx in shape_to_id.items():
        mode, fields = sh
        src_lines.append(make_fn_code(f"pbg_t_{idx}", mode, fields))
    src_lines.append("} // namespace wow")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pbg.cpp"
        obj = Path(td) / "pbg.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pbg_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for va, sz, mode, fields in cands:
        idx = shape_to_id[(mode, fields)]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) != sz:
            continue
        off = va - base
        tb = data[off : off + sz]
        same, tot = match_mod.compare_bytes(cb, rels, tb)
        if same == tot:
            exact.append((va, sz, mode, fields))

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
            f"\n// --- Bulk pb_ser_gen sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "struct PbGUnk" not in gx:
            add_lines.append(TEMPLATE_HDR.strip())
        add_lines.append("namespace wow {")
        for va, sz, mode, fields in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn_code(nm, mode, fields))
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
