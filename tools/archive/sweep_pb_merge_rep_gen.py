#!/usr/bin/env python3
"""Generic bulk sweeper for ALL remaining RepeatedPtrField + extra fields
Google Protobuf MergeFrom() functions (65 unmatched callers of PbRepM::reserve!).
Appends verified 100.0% matches cleanly to src/game/pb_merge.cpp.
"""
from __future__ import annotations

import bisect
import csv
import re
import struct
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
void* operator new(unsigned long long, void* p) noexcept { return p; }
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
extern const char pb_rep_file[];
extern const char pb_rep_text[];
extern void pb_check_merge(void* dst, const void* src);
extern void* pb_m_mut_sub(void* self);
extern const void* g_pb_m_def;
struct PbMBase {
    unsigned int hb_at(int off) const { return *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(this) + off); }
    bool has_b(int off, unsigned int bit) const { return (hb_at(off) & (1u << bit)) != 0; }
    void set_b(int off, unsigned int bit) { *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + off) |= (1u << bit); }
};
struct PbMStr {
    char* data;
    unsigned long long len;
    unsigned long long cap;
    PbMStr() {
        len = 0;
        data = buf;
        cap = 0x800000000000000fULL;
        buf[0] = 0;
    }
    char buf[0x10];
    void assign(const char* s, unsigned long long n);
};
struct PbElem { void merge_from(const PbElem* src); };
struct PbRepM {
    PbElem** elems;
    int size;
    int cap;
    void reserve(int n);
    PbElem* add();
};
extern const char g_pbm_str_file[];
extern void* pbm_str_alloc(unsigned int sz, int flags, const char* file, unsigned int hash, int line);
extern PbMStr* g_pb_empty_str2;
static __forceinline unsigned int pbm_str_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
"""


def parse_rep_gen(cs: capstone.Cs, data: bytes, base: int, va: int, sz: int):
    ins = list(cs.disasm(data[va - base : va - base + sz], va))
    if len(ins) < 45:
        return None
    m_line = next((m for x in ins[6:22] if x.mnemonic == "mov" and (m := re.fullmatch(r"r9d, (0x[0-9a-f]+|\d+)", x.op_str))), None)
    if not m_line:
        return None
    line = int(m_line.group(1), 0)
    self_reg = next((m.group(1) for x in ins[:14] if x.mnemonic == "mov" and (m := re.fullmatch(r"(r(?:bx|di|si|bp|1[2-5])), rcx", x.op_str))), None)
    from_reg = next((m.group(1) for x in ins[:14] if x.mnemonic == "mov" and (m := re.fullmatch(r"(r(?:bx|di|si|bp|1[2-5])), rdx", x.op_str))), None)
    if not (self_reg and from_reg):
        return None
    # Collect all repeated field offsets (`lea r.., [self_reg + rep_off]` right before `lea r.., [from_reg + rep_off]`)
    reps = []
    k = 0
    while k < len(ins) - 3:
        m1 = re.fullmatch(rf"(r\w+), \[{self_reg} \+ (0x[0-9a-f]+|\d+)\]", ins[k].op_str) if ins[k].mnemonic == "lea" else None
        m2 = re.fullmatch(rf"(r\w+), \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", ins[k + 1].op_str) if ins[k + 1].mnemonic == "lea" else None
        if m1 and m2 and m1.group(2) == m2.group(2) and int(m1.group(2), 0) != 8:
            # verify followed by reserve call `0x1403cebb0` within 25 ins
            res_idx = next((t for t in range(k + 2, min(k + 30, len(ins))) if ins[t].mnemonic == "call" and ins[t].op_str == "0x1403cebb0"), None)
            if res_idx is not None:
                # find end of loop (`jl`)
                jl_idx = next((t for t in range(res_idx + 1, min(res_idx + 25, len(ins))) if ins[t].mnemonic == "jl"), None)
                if jl_idx is not None:
                    reps.append(int(m1.group(2), 0))
                    k = jl_idx + 1
                    continue
        k += 1
    if not reps:
        return None
    # Start scanning optional scalar/str/sub fields after last rep loop (`jl`)
    last_jl = max(t for t, x in enumerate(ins) if x.mnemonic == "jl")
    end_idx = next((idx for idx in range(len(ins) - 1, last_jl, -1) if ins[idx].mnemonic == "lea" and ins[idx].op_str == f"rdx, [{from_reg} + 8]"), None)
    if end_idx is None:
        return None
    tail_ext_off = None
    if end_idx + 4 < len(ins) and ins[end_idx + 2].mnemonic == "call" and ins[end_idx + 3].mnemonic == "lea":
        m_te = re.fullmatch(rf"rdx, \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", ins[end_idx + 3].op_str)
        if m_te:
            tail_ext_off = int(m_te.group(1), 0)
    body = ins[last_jl + 1 : end_idx]
    fields = []
    hb_off = None
    outer_mask = 0xff
    cur_bit = 0
    k = 0
    while k < len(body):
        x = body[k]
        if hb_off is None and x.mnemonic == "mov":
            m_hb = re.fullmatch(rf"(e[abcd]x), dword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
            if m_hb:
                hb_off = int(m_hb.group(2), 0)
                if k + 1 < len(body) and body[k + 1].mnemonic == "test" and "0x1fe" in body[k + 1].op_str:
                    outer_mask = 0x1fe
                k += 1
                continue
        m_shr = re.fullmatch(r"e[abcd]x, (\d+|0x[0-9a-f]+)", x.op_str) if x.mnemonic == "shr" else None
        if m_shr:
            cur_bit = int(m_shr.group(1), 0)
            k += 1
            continue
        m_or = re.fullmatch(rf"dword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", x.op_str) if x.mnemonic == "or" else None
        if m_or:
            f_hb = int(m_or.group(1), 0)
            bit = int(m_or.group(2), 0).bit_length() - 1
            is_str = any(body[t].mnemonic == "cmp" and body[t].op_str.startswith("rcx, qword ptr [rip") for t in range(k + 1, min(k + 5, len(body))))
            if is_str:
                m_so = re.fullmatch(rf"rcx, qword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\]", body[k + 1].op_str) if k + 1 < len(body) and body[k + 1].mnemonic == "mov" else None
                m_sl = next((m for t in range(k + 1, min(k + 28, len(body))) if body[t].mnemonic == "mov" and (m := re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", body[t].op_str))), None)
                if not (m_so and m_sl):
                    return None
                fields.append(("str", f_hb, bit, int(m_so.group(1), 0), int(m_sl.group(1), 0)))
                nxt = next((t for t in range(k + 1, len(body)) if body[t].mnemonic == "call" and body[t].op_str == "0x140200f20"), None)
                if nxt is None:
                    return None
                k = nxt + 1
                cur_bit = 0
                continue
            prev_ins = body[k - 1] if k > 0 else None
            m_u64 = re.fullmatch(rf"rax, qword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", prev_ins.op_str) if prev_ins and prev_ins.mnemonic == "mov" else None
            m_u32 = re.fullmatch(rf"eax, dword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", prev_ins.op_str) if prev_ins and prev_ins.mnemonic == "mov" else None
            m_u8 = re.fullmatch(rf"eax, byte ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", prev_ins.op_str) if prev_ins and prev_ins.mnemonic == "movzx" else None
            m_f32 = re.fullmatch(rf"xmm0, dword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", prev_ins.op_str) if prev_ins and prev_ins.mnemonic == "movss" else None
            m_f64 = re.fullmatch(rf"xmm0, qword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", prev_ins.op_str) if prev_ins and prev_ins.mnemonic == "movsd" else None
            if m_u64:
                fields.append(("u64", f_hb, bit, int(m_u64.group(1), 0), 0))
            elif m_u32:
                fields.append(("u32", f_hb, bit, int(m_u32.group(1), 0), 0))
            elif m_u8:
                fields.append(("u8", f_hb, bit, int(m_u8.group(1), 0), 0))
            elif m_f32:
                fields.append(("f32", f_hb, bit, int(m_f32.group(1), 0), 0))
            elif m_f64:
                fields.append(("f64", f_hb, bit, int(m_f64.group(1), 0), 0))
            else:
                return None
            k += 2
            cur_bit = 0
            continue
        if x.mnemonic == "mov" and x.op_str == f"rcx, {self_reg}" and k + 2 < len(body) and body[k + 1].mnemonic == "call":
            m_sub = re.fullmatch(rf"rdx, qword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", body[k + 2].op_str) if body[k + 2].mnemonic == "mov" else None
            if m_sub and hb_off is not None:
                fields.append(("sub", hb_off, cur_bit, int(m_sub.group(1), 0), 0))
                k += 8
                cur_bit = 0
                continue
        k += 1
    return (va, sz, line, reps, hb_off, outer_mask, fields, tail_ext_off)


def make_fn(nm: str, item) -> str:
    va, sz, line, reps, hb_off, outer_mask, fields, tail_ext_off = item
    lines = [
        f"void {nm}(PbMBase* self, const PbMBase* from) {{",
        f"    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x{line:x}) << pb_check_text);",
    ]
    for r_idx, rep_off in enumerate(reps):
        lines += [
            f"    {{",
            f"        PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x{rep_off:x});",
            f"        const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x{rep_off:x});",
            f"        (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);",
            f"        dst->reserve(dst->size + src->size);",
            f"        for (int i = 0; i < src->size; ++i) {{",
            f"            dst->add()->merge_from(src->elems[i]);",
            f"        }}",
            f"    }}",
        ]
    groups = []
    for f in fields:
        kind, f_hb, bit, foff, extra = f
        gkey = (f_hb, bit // 8)
        if not groups or groups[-1][0] != gkey:
            groups.append((gkey, [f]))
        else:
            groups[-1][1].append(f)
    for (g_hb, g_byte), g_fields in groups:
        g_mask = (outer_mask if (g_hb == hb_off and g_byte == 0) else (0xff << (8 * g_byte)))
        lines.append(f"    if (from->hb_at(0x{g_hb:x}) & 0x{g_mask:x}u) {{")
        for kind, f_hb, bit, foff, extra in g_fields:
            if kind == "str":
                lines += [
                    f"        if (from->has_b(0x{f_hb:x}, {bit})) {{",
                    f"            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x{foff:x});",
                    f"            self->set_b(0x{f_hb:x}, {bit});",
                    f"            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x{foff:x});",
                    f"            PbMStr* cur = dst;",
                    f"            if (cur == g_pb_empty_str2) {{",
                    f"                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a(\"D\"), 0x{extra:x});",
                    f"                cur = mem ? new (mem) PbMStr() : nullptr;",
                    f"                dst = cur;",
                    f"            }}",
                    f"            if (cur != src) cur->assign(src->data, src->len);",
                    f"        }}",
                ]
            elif kind == "sub":
                lines += [
                    f"        if (from->has_b(0x{f_hb:x}, {bit})) {{",
                    f"            void* d = pb_m_mut_sub(self);",
                    f"            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x{foff:x});",
                    f"            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x{foff:x}));",
                    f"        }}",
                ]
            else:
                ty = {"u64": "unsigned long long", "u32": "unsigned int", "u8": "unsigned char", "f32": "float", "f64": "double"}[kind]
                lines += [
                    f"        if (from->has_b(0x{f_hb:x}, {bit})) {{",
                    f"            {ty} v = *reinterpret_cast<const {ty}*>(reinterpret_cast<const unsigned char*>(from) + 0x{foff:x});",
                    f"            self->set_b(0x{f_hb:x}, {bit});",
                    f"            *reinterpret_cast<{ty}*>(reinterpret_cast<unsigned char*>(self) + 0x{foff:x}) = v;",
                    f"        }}",
                ]
        lines.append("    }")
    lines.append("    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);")
    if tail_ext_off is not None:
        lines.append(f"    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x{tail_ext_off:x}, reinterpret_cast<const unsigned char*>(from) + 0x{tail_ext_off:x});")
    lines.append("}\n")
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

    res_target = 0x1403CEBB0
    jmp_targets = {0x142211220, 0x1403B5EA0, 0x1403D1580, 0x142235290, 0x14225D6A0}
    starts = set()
    pos = 0
    while True:
        i = data.find(b"\xE8", pos)
        if i < 0:
            break
        pos = i + 1
        rel = struct.unpack_from("<i", data, i + 1)[0]
        if base + i + 5 + rel == res_target:
            s = i
            while s > 0 and data[s - 1] != 0xCC and (i - s) < 400:
                s -= 1
            if ((base + s) & 0xf) == 0:
                starts.add(s)

    cands = []
    seen = set()
    for i in sorted(starts):
        va = base + i
        if va in seen:
            continue
        sz = None
        jpos = i + 60
        while jpos < min(i + 2500, len(data) - 5):
            j = data.find(b"\xE9", jpos, min(i + 2500, len(data) - 5))
            if j < 0:
                break
            rel = struct.unpack_from("<i", data, j + 1)[0]
            if base + j + 5 + rel in jmp_targets:
                sz = j + 5 - i
                break
            jpos = j + 1
        if sz is None or sz < 220 or ov_matched(va, sz):
            continue
        it = parse_rep_gen(cs, data, base, va, sz)
        if it:
            seen.add(va)
            cands.append(it)

    print(f"Parsed {len(cands)} candidate generic Rep+Extra MergeFrom functions")
    if not cands:
        return 0

    src_lines = [HDR]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"pbrg_t_{idx}", item))
    src_lines.append("} // namespace wow\n")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pbrg.cpp"
        obj = Path(td) / "pbrg.obj"
        cpp.write_text("\n".join(src_lines), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pbrg_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        sig = f"rep{len(item[3])}+" + "+".join(f[0] for f in item[6])
        if len(cb) == sz and mb == sz:
            exact.append(item)
            print(f"  EXACT 0x{va:X} ({sz}B, {sig}): {mb}/{sz}")
        else:
            print(f"  MISS  0x{va:X} ({sz}B, {sig}): len {len(cb)} vs {sz}, match {mb}/{sz} ({100.0*mb/sz:.1f}%)")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(x[0], x[0] + x[1]) for x in exact])
    hit_starts = [s for s, _ in hit_ranges]
    kept_rows = []
    skipped = set()
    for row in rows:
        r_va = int(row["address"], 16)
        r_sz = int(row["size"])
        r_end = r_va + r_sz
        idx = bisect.bisect_left(hit_starts, r_va)
        ov = []
        if idx > 0 and hit_ranges[idx - 1][1] > r_va:
            ov.append(hit_ranges[idx - 1])
        if idx < len(hit_ranges) and hit_ranges[idx][0] < r_end:
            ov.append(hit_ranges[idx])
        if not ov:
            kept_rows.append(row)
        elif row["status"].strip().lower() == "matched":
            for s, _ in ov:
                skipped.add(s)
            kept_rows.append(row)

    exact = [x for x in exact if x[0] not in skipped]
    exact.sort(key=lambda x: x[0])
    unit_rel = "src/game/pb_merge.cpp"
    for item in exact:
        va, sz = item[0], item[1]
        kept_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"sub_{va:X}",
            "status": "matched",
            "unit": unit_rel,
            "unwind_rva": "",
        })
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8").rstrip()
    lines = [existing + "\n\nnamespace wow {\n"]
    for item in exact:
        va, sz = item[0], item[1]
        sig = f"rep{len(item[3])}+" + "+".join(f[0] for f in item[6])
        lines.append(f"// match: 0x{va:X} ({sz} bytes, Protobuf MergeFrom {sig})\n")
        lines.append(make_fn(f"sub_{va:X}", item))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Appended {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
