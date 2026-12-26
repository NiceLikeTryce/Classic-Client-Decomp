#!/usr/bin/env python3
"""General 100.0%-exact bulk sweeper for inline-tag protobuf SerializeWithCachedSizesToArray()
functions (4883ec28f641100148895c2430488bd9..., 185B/218B/197B/228B/166B families).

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

TEMPLATE_HDR = r"""
namespace wow {
struct PbAGUnk { unsigned long long pad; unsigned long long size; };
struct PbAGSub { unsigned char pad[0x14]; int cached_size; };
struct PbAGDef { unsigned char pad[0x90]; };
extern PbAGDef* g_pbag_def;
extern unsigned char* pbag_varint(unsigned int v, unsigned char* dst);
extern unsigned char* pbag_isub(PbAGSub* s, unsigned char* dst);
extern unsigned char* pbag_sub(int fnum, void* p, unsigned char* dst);
extern unsigned char* pbag_str(int fnum, void* p, unsigned char* dst);
extern unsigned char* pbag_istr(void* p, unsigned char* dst);
extern unsigned char* pbag_unk(PbAGUnk** unk, unsigned char* dst);
struct PbAG {
    unsigned long long vtbl;
    PbAGUnk* unk;
    unsigned int has_bits[1];
    unsigned int pad;
    unsigned char body[0x78];
    bool has_b(unsigned int bit) const { return (has_bits[0] & (1u << bit)) != 0; }
    void* ptr_at(int off) { return *reinterpret_cast<void**>(body + (off - 0x18)); }
    PbAGSub* sub_at(int off) { return *reinterpret_cast<PbAGSub**>(body + (off - 0x18)); }
    void* def_at(int off) { return *reinterpret_cast<void**>(g_pbag_def->pad + off); }
};
}
"""


def parse_ag(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 320 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 320], va))
    end_idx = next((idx for idx, i in enumerate(ins) if i.mnemonic == "ret"), None)
    if end_idx is None or end_idx < 12:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    if sz < 90 or sz > 300:
        return None
    unk_idx = next((idx for idx in range(end_idx - 1, 4, -1) if ins[idx].mnemonic == "mov" and ins[idx].op_str == "rax, qword ptr [rbx + 8]"), None)
    if unk_idx is None:
        return None
    # Split ins[1:unk_idx] into field blocks starting at `test byte ptr [rcx + 0x10], 1` or `test (al|cl), 1`
    body = ins[1:unk_idx]
    starts = []
    for idx, i in enumerate(body):
        if i.mnemonic == "test" and i.op_str in ("byte ptr [rcx + 0x10], 1", "al, 1", "cl, 1"):
            starts.append(idx)
    if not starts or len(starts) > 4:
        return None

    fields = []
    for k, st in enumerate(starts):
        en = starts[k + 1] if k + 1 < len(starts) else len(body)
        seg = body[st:en]
        has_rip = any("qword ptr [rip" in i.op_str for i in seg)
        has_tag = next((i for i in seg if i.mnemonic == "mov" and i.op_str.startswith("byte ptr [rdx], ")), None)
        has_csize = any("dword ptr [rdi + 0x14]" in i.op_str for i in seg)
        calls = [i for i in seg if i.mnemonic == "call"]
        # offset
        moff = next(
            (re.search(r"qword ptr \[r(?:cx|bx) \+ (0x[0-9a-f]+|\d+)\]", i.op_str) for i in seg if i.mnemonic == "mov" and ("qword ptr [rcx +" in i.op_str or "qword ptr [rbx +" in i.op_str) and not i.op_str.endswith("[rcx + 0x10]") and not i.op_str.endswith("[rbx + 0x10]")),
            None,
        )
        if not moff:
            return None
        foff = int(moff.group(1), 0)
        if foff < 0x18 or foff >= 0x90:
            return None
        if has_rip and has_tag and has_csize and len(calls) == 2:
            tag = int(has_tag.op_str.split(", ")[1], 0)
            fields.append(("isub", tag, foff))
        elif has_rip and not has_tag and len(calls) == 1:
            mf = next((i for i in seg if i.mnemonic == "mov" and i.op_str.startswith("ecx, ")), None)
            if not mf:
                return None
            fields.append(("sub", int(mf.op_str.split(", ")[1], 0), foff))
        elif not has_rip and has_tag and len(calls) == 1:
            tag = int(has_tag.op_str.split(", ")[1], 0)
            fields.append(("istr", tag, foff))
        elif not has_rip and not has_tag and len(calls) == 1:
            mf = next((i for i in seg if i.mnemonic == "mov" and i.op_str.startswith("ecx, ")), None)
            if not mf:
                return None
            fields.append(("str", int(mf.op_str.split(", ")[1], 0), foff))
        else:
            return None
    return (va, sz, tuple(fields))


def make_fn_code(nm: str, fields: tuple) -> str:
    lines = [f"unsigned char* {nm}(PbAG* self, unsigned char* dst) {{"]
    for bit, (kind, arg, foff) in enumerate(fields):
        if kind == "isub":
            lines.append(
                f"    if (self->has_b({bit})) {{\n"
                f"        PbAGSub* s = self->sub_at(0x{foff:x}) ? self->sub_at(0x{foff:x}) : reinterpret_cast<PbAGSub*>(self->def_at(0x{foff:x}));\n"
                f"        *dst = 0x{arg:02x};\n"
                f"        unsigned char* p = dst + 1;\n"
                f"        unsigned int sz = static_cast<unsigned int>(s->cached_size);\n"
                f"        if (sz < 0x80u) {{ *p = static_cast<unsigned char>(sz); ++p; }}\n"
                f"        else p = pbag_varint(sz, p);\n"
                f"        dst = pbag_isub(s, p);\n"
                f"    }}"
            )
        elif kind == "sub":
            lines.append(
                f"    if (self->has_b({bit})) {{\n"
                f"        void* p = self->ptr_at(0x{foff:x}) ? self->ptr_at(0x{foff:x}) : self->def_at(0x{foff:x});\n"
                f"        dst = pbag_sub({arg}, p, dst);\n"
                f"    }}"
            )
        elif kind == "istr":
            lines.append(
                f"    if (self->has_b({bit})) {{\n"
                f"        void* v = self->ptr_at(0x{foff:x});\n"
                f"        *dst = 0x{arg:02x};\n"
                f"        dst = pbag_istr(v, dst + 1);\n"
                f"    }}"
            )
        elif kind == "str":
            lines.append(
                f"    if (self->has_b({bit})) dst = pbag_str({arg}, self->ptr_at(0x{foff:x}), dst);"
            )
    lines.append("    if (self->unk && self->unk->size) return pbag_unk(&self->unk, dst);")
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

    pat = bytes.fromhex("4883ec28f641100148895c2430488bd9")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        parsed = parse_ag(cs, data, base, va)
        if not parsed:
            continue
        _, sz, fields = parsed
        if ov_matched(va, sz):
            continue
        cands.append((va, sz, fields))

    print(f"Parsed {len(cands)} candidate inline-tag serializers")
    if not cands:
        return 0

    unique = sorted({fields for _, _, fields in cands})
    print(f"Unique shapes: {len(unique)}")
    sh_id = {sh: idx for idx, sh in enumerate(unique)}

    src_lines = [TEMPLATE_HDR, "namespace wow {"]
    for sh, idx in sh_id.items():
        src_lines.append(make_fn_code(f"pbag_t_{idx}", sh))
    src_lines.append("} // namespace wow")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pbag.cpp"
        obj = Path(td) / "pbag.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pbag_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for va, sz, fields in cands:
        idx = sh_id[fields]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
                exact.append((va, sz, fields))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")

    if not exact:
        return 0

    hit_ranges = sorted([(va, va + sz) for va, sz, _ in exact])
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
            f"\n// --- Bulk pb_arr_gen sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "struct PbAGUnk" not in gx:
            add_lines.append(TEMPLATE_HDR.strip())
        add_lines.append("namespace wow {")
        for va, sz, fields in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn_code(nm, fields))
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
