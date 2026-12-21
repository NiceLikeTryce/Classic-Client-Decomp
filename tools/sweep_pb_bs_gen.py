#!/usr/bin/env python3
"""General 100.0%-exact bulk sweeper for protobuf ByteSize() functions (BS_18 / BS_10 / BS_08).

Supports 1..6 fields of:
- sub: submessage pointer with default instance fallback
- str: string/field pointer passed to helper returning encoded size
- lenp: pointer whose int at +8 is the length (varint_sz(len) + len)
- u32: inline dword varint (1 + varint_sz(v))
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
struct PbBSUnk { unsigned long long pad; unsigned long long size; };
struct PbBSDef { unsigned char pad[0x90]; };
extern PbBSDef* g_pbbs_def;
extern int pbbs_sz_sub(void* p);
extern int pbbs_sz_str(void* p);
extern int pbbs_sz_varint(unsigned int v);
extern int pbbs_sz_unk(PbBSUnk** unk);
struct PbBS {
    unsigned long long vtbl;
    PbBSUnk* unk;
    unsigned int has_bits[1];
    int cached_size;
    unsigned char body[0x78];
    bool has_b(unsigned int bit) const { return (has_bits[0] & (1u << bit)) != 0; }
    void* ptr_at(int off) { return *reinterpret_cast<void**>(body + (off - 0x18)); }
    unsigned int u32_at(int off) { return *reinterpret_cast<unsigned int*>(body + (off - 0x18)); }
    void* def_ptr_at(int off) { return *reinterpret_cast<void**>(g_pbbs_def->pad + off); }
};
}
"""


def parse_bs(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 520 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 520], va))
    end_idx = next((idx for idx, i in enumerate(ins) if i.mnemonic == "ret"), None)
    if end_idx is None or end_idx < 14:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    if sz < 80 or sz > 500:
        return None
    # Find tail `mov dword ptr [rdi + 0x14], ebx`
    cs_idx = next((idx for idx in range(end_idx - 1, 5, -1) if ins[idx].mnemonic == "mov" and ins[idx].op_str == "dword ptr [rdi + 0x14], ebx"), None)
    if cs_idx is None:
        return None
    # Find `mov rdx, qword ptr [rdi + 8]`
    unk_idx = next((idx for idx in range(cs_idx - 1, 5, -1) if ins[idx].mnemonic == "mov" and ins[idx].op_str == "rdx, qword ptr [rdi + 8]"), None)
    if unk_idx is None:
        return None
    # Skip prologue up to `test cl, cl` + `je`
    t_idx = next((idx for idx in range(4, min(12, unk_idx)) if ins[idx].mnemonic == "test" and ins[idx].op_str == "cl, cl"), None)
    if t_idx is None:
        return None
    body = ins[t_idx + 2 : unk_idx]
    if not body:
        return None

    # Split body into per-field blocks using `test (r14b|al|cl|sil), (al|cl|1)`!
    field_starts = []
    for idx, i in enumerate(body):
        if i.mnemonic == "test" and (
            i.op_str in ("r14b, cl", "r14b, al", "cl, 1", "al, 1", "sil, al", "sil, cl")
        ):
            field_starts.append(idx)
    if not field_starts or len(field_starts) > 6:
        return None

    fields = []
    for k, fs in enumerate(field_starts):
        fe = field_starts[k + 1] if k + 1 < len(field_starts) else len(body)
        seg = body[fs:fe]
        # Classify seg
        has_rip = any("qword ptr [rip" in i.op_str for i in seg)
        has_cmp80 = any(i.mnemonic == "cmp" and i.op_str.endswith(", 0x80") for i in seg)
        calls = [i for i in seg if i.mnemonic == "call"]
        if has_rip and has_cmp80 and len(calls) == 2:
            m = next((re.search(r"qword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\]", i.op_str) for i in seg if "qword ptr [rdi +" in i.op_str), None)
            if not m:
                return None
            fields.append(("sub", int(m.group(1), 0)))
        elif not has_rip and not has_cmp80 and len(calls) == 1:
            m = next((re.search(r"qword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\]", i.op_str) for i in seg if "qword ptr [rdi +" in i.op_str), None)
            if not m:
                return None
            fields.append(("str", int(m.group(1), 0)))
        elif not has_rip and has_cmp80 and len(calls) == 1:
            m_ptr = next((re.search(r"qword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\]", i.op_str) for i in seg if "qword ptr [rdi +" in i.op_str), None)
            m_u32 = next((re.search(r"eax, dword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\]", i.op_str) for i in seg if "eax, dword ptr [rdi +" in i.op_str), None)
            if m_ptr:
                fields.append(("lenp", int(m_ptr.group(1), 0)))
            elif m_u32:
                fields.append(("u32", int(m_u32.group(1), 0)))
            else:
                return None
        else:
            return None

    return (va, sz, tuple(fields))


def make_fn_code(nm: str, fields: tuple) -> str:
    lines = [
        f"int {nm}(PbBS* self) {{",
        "    int total = 0;",
        "    if (self->has_bits[0] & 0xFFu) {",
    ]
    for bit, (kind, foff) in enumerate(fields):
        if kind == "sub":
            lines.append(
                f"        if (self->has_b({bit})) {{\n"
                f"            void* p = self->ptr_at(0x{foff:x}) ? self->ptr_at(0x{foff:x}) : self->def_ptr_at(0x{foff:x});\n"
                f"            int s = pbbs_sz_sub(p);\n"
                f"            total += 1 + ((static_cast<unsigned int>(s) < 0x80u) ? 1 : pbbs_sz_varint(s)) + s;\n"
                f"        }}"
            )
        elif kind == "str":
            lines.append(f"        if (self->has_b({bit})) total += 1 + pbbs_sz_str(self->ptr_at(0x{foff:x}));")
        elif kind == "lenp":
            lines.append(
                f"        if (self->has_b({bit})) {{\n"
                f"            unsigned int* lp = reinterpret_cast<unsigned int*>(self->ptr_at(0x{foff:x})) + 2;\n"
                f"            int s = static_cast<int>(*lp);\n"
                f"            total += 1 + ((static_cast<unsigned int>(s) < 0x80u) ? 1 : pbbs_sz_varint(s)) + s;\n"
                f"        }}"
            )
        elif kind == "u32":
            lines.append(
                f"        if (self->has_b({bit})) {{\n"
                f"            unsigned int v = self->u32_at(0x{foff:x});\n"
                f"            total += 1 + ((v < 0x80u) ? 1 : pbbs_sz_varint(v));\n"
                f"        }}"
            )
    lines.append("    }")
    lines.append("    if (self->unk && self->unk->size) total += pbbs_sz_unk(&self->unk);")
    lines.append("    self->cached_size = total;")
    lines.append("    return total;")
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
    seen_va = set()
    for hx in [
        "48895c2418574883ec20488bf933db8b4910",
        "48895c2410574883ec20488bf933db8b4910",
        "48895c2408574883ec20488bf933db8b4910",
    ]:
        pat = bytes.fromhex(hx)
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            va = base + i
            pos = i + 1
            if va in seen_va:
                continue
            seen_va.add(va)
            parsed = parse_bs(cs, data, base, va)
            if not parsed:
                continue
            _, sz, fields = parsed
            if ov_matched(va, sz):
                continue
            cands.append((va, sz, fields))

    print(f"Parsed {len(cands)} candidate ByteSize functions")
    if not cands:
        return 0

    unique = sorted({fields for _, _, fields in cands})
    print(f"Unique shapes: {len(unique)}")
    sh_id = {sh: idx for idx, sh in enumerate(unique)}

    src_lines = [TEMPLATE_HDR, "namespace wow {"]
    for sh, idx in sh_id.items():
        src_lines.append(make_fn_code(f"pbbs_t_{idx}", sh))
    src_lines.append("} // namespace wow")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pbbs.cpp"
        obj = Path(td) / "pbbs.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pbbs_t_(\d+)", nm)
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
            f"\n// --- Bulk pb_bs_gen sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "struct PbBSUnk" not in gx:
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
