#!/usr/bin/env python3
"""Bulk sweeper for RepeatedPtrField<T> + extra field Google Protobuf MergeFrom()
functions:
- rep_u64 (346B family: sub_141E16160!)
- rep_u32 (346B/347B)
- rep_sub (312B/347B family: sub_141E8D980!)
- rep_sub_u64 (383B family: sub_141E7EA90!)
Appends verified 100.0% matches cleanly to src/game/pb_merge.cpp.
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

TMPL_HDR = r"""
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
struct PbElem { void merge_from(const PbElem* src); };
struct PbRepM {
    PbElem** elems;
    int size;
    int cap;
    void reserve(int n);
    PbElem* add();
};
"""


def parse_rep_extra(cs: capstone.Cs, data: bytes, base: int, va: int, sz: int):
    off = va - base
    if off < 0 or off + sz > len(data):
        return None
    ins = list(cs.disasm(data[off : off + sz], va))
    if len(ins) < 60:
        return None
    m_line = next((m for x in ins[10:20] if x.mnemonic == "mov" and (m := re.fullmatch(r"r9d, (0x[0-9a-f]+|\d+)", x.op_str))), None)
    m_rep = next((m for x in ins[25:42] if x.mnemonic == "lea" and (m := re.fullmatch(r"(?:r14|r15|rbp), \[(?:r15|rbp) \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    if not (m_line and m_rep):
        return None
    line = int(m_line.group(1), 0)
    rep_off = int(m_rep.group(1), 0)
    # Find tail fields after `jl` (loop back)
    loop_idx = next((k for k in range(45, len(ins) - 5) if ins[k].mnemonic == "jl"), None)
    if loop_idx is None:
        return None
    tail = ins[loop_idx + 1 :]
    m_hb = next((m for x in tail[:6] if x.mnemonic == "mov" and (m := re.fullmatch(r"e(?:ax|cx), dword ptr \[r(?:14|15) \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    if not m_hb:
        return None
    hb_off = int(m_hb.group(1), 0)
    # Detect exact shape from tail calls/or
    calls = [x for x in tail if x.mnemonic == "call"]
    ors = [x for x in tail if x.mnemonic == "or"]
    # Shape: rep + u64 (no calls in tail, 1 or)
    if len(calls) == 0 and len(ors) == 1:
        m_or = re.fullmatch(r"dword ptr \[(?:rbp|r15) \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", ors[0].op_str)
        m_sc = next((m for x in tail[3:] if x.mnemonic == "mov" and (m := re.fullmatch(r"(rax|eax), (?:qword|dword) ptr \[r(?:14|15) \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
        if m_or and m_sc:
            kind = "u64" if m_sc.group(1) == "rax" else "u32"
            return (f"rep_{kind}", va, sz, line, rep_off, hb_off, int(m_or.group(2), 0), int(m_sc.group(2), 0), 0, 0)
    # Shape: rep + sub (2 calls in tail, 0 or)
    if len(calls) == 2 and len(ors) == 0:
        m_sub = next((m for x in tail if x.mnemonic == "mov" and (m := re.fullmatch(r"rdx, qword ptr \[r(?:14|15) \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
        if m_sub:
            return ("rep_sub", va, sz, line, rep_off, hb_off, 1, int(m_sub.group(1), 0), 0, 0)
    # Shape: rep + sub + u64/u32 (2 calls in tail, 1 or)
    if len(calls) == 2 and len(ors) == 1:
        m_sub = next((m for x in tail if x.mnemonic == "mov" and (m := re.fullmatch(r"rdx, qword ptr \[r(?:14|15) \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
        m_or = re.fullmatch(r"dword ptr \[(?:rbp|r15) \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", ors[0].op_str)
        m_sc = next((m for x in tail[12:] if x.mnemonic == "mov" and (m := re.fullmatch(r"(rax|eax), (?:qword|dword) ptr \[r(?:14|15) \+ (0x[0-9a-f]+|\d+)\]", x.op_str)) and int(m.group(2), 0) != hb_off), None)
        if m_sub and m_or and m_sc:
            kind = "u64" if m_sc.group(1) == "rax" else "u32"
            return (f"rep_sub_{kind}", va, sz, line, rep_off, hb_off, int(m_or.group(2), 0), int(m_sub.group(1), 0), int(m_sc.group(2), 0), 0)
    return None


def make_fn(nm: str, item) -> str:
    kind, va, sz, line, rep_off, hb_off, bit, off1, off2, _ = item
    b_bit = bit.bit_length() - 1 if bit > 0 else 0
    lines = [
        f"void {nm}(PbMBase* self, const PbMBase* from) {{",
        f"    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x{line:x}) << pb_check_text);",
        f"    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x{rep_off:x});",
        f"    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x{rep_off:x});",
        f"    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);",
        f"    dst->reserve(dst->size + src->size);",
        f"    for (int i = 0; i < src->size; ++i) {{",
        f"        dst->add()->merge_from(src->elems[i]);",
        f"    }}",
    ]
    if kind == "rep_u64":
        lines += [
            f"    unsigned int h = from->hb_at(0x{hb_off:x});",
            f"    if ((h & 0x1feu) != 0 && (h & 0x{bit:x}u) != 0) {{",
            f"        unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x{off1:x});",
            f"        self->set_b(0x{hb_off:x}, {b_bit});",
            f"        *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x{off1:x}) = v;",
            f"    }}",
        ]
    elif kind == "rep_u32":
        t = "unsigned int"
        lines += [
            f"    if (static_cast<bool>(from->hb_at(0x{hb_off:x}) & 0xffu) & static_cast<bool>(from->hb_at(0x{hb_off:x}) & 0x{bit:x}u)) {{",
            f"        {t} v = *reinterpret_cast<const {t}*>(reinterpret_cast<const unsigned char*>(from) + 0x{off1:x});",
            f"        self->set_b(0x{hb_off:x}, {b_bit});",
            f"        *reinterpret_cast<{t}*>(reinterpret_cast<unsigned char*>(self) + 0x{off1:x}) = v;",
            f"    }}",
        ]
    elif kind == "rep_sub":
        lines += [
            f"    if (static_cast<bool>(from->hb_at(0x{hb_off:x}) & 0xffu) & static_cast<bool>(from->hb_at(0x{hb_off:x}) & 1u)) {{",
            f"        void* d = pb_m_mut_sub(self);",
            f"        const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x{off1:x});",
            f"        pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x{off1:x}));",
            f"    }}",
        ]
    elif kind in ("rep_sub_u64", "rep_sub_u32"):
        t = "unsigned long long" if kind.endswith("u64") else "unsigned int"
        lines += [
            f"    if (from->hb_at(0x{hb_off:x}) & 0xffu) {{",
            f"        if (from->has_b(0x{hb_off:x}, 0)) {{",
            f"            void* d = pb_m_mut_sub(self);",
            f"            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x{off1:x});",
            f"            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x{off1:x}));",
            f"        }}",
            f"        if (from->has_b(0x{hb_off:x}, {b_bit})) {{",
            f"            {t} v = *reinterpret_cast<const {t}*>(reinterpret_cast<const unsigned char*>(from) + 0x{off2:x});",
            f"            self->set_b(0x{hb_off:x}, {b_bit});",
            f"            *reinterpret_cast<{t}*>(reinterpret_cast<unsigned char*>(self) + 0x{off2:x}) = v;",
            f"        }}",
            f"    }}",
        ]
    lines.append("    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);")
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

    pat = bytes.fromhex("48895c241048896c2418488974242057415641574883ec6033db")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        en = data.find(bytes.fromhex("498be3415f415e5fe9"), i, i + 600)
        if en < 0:
            continue
        sz = en + 13 - i
        if ov_matched(va, sz):
            continue
        item = parse_rep_extra(cs, data, base, va, sz)
        if item:
            cands.append(item)

    print(f"Parsed {len(cands)} candidate rep+extra MergeFrom functions")
    if not cands:
        return 0

    src_lines = [TMPL_HDR]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"pbmre_t_{idx}", item))
    src_lines.append("} // namespace wow\n")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "mre.cpp"
        obj = Path(td) / "mre.obj"
        cpp.write_text("\n".join(src_lines), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pbmre_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    misses = 0
    for idx, item in enumerate(cands):
        va, sz = item[1], item[2]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append(item)
        else:
            misses += 1
            if misses <= 6:
                print(f"  MISS 0x{va:X} ({item[0]}): len {len(cb)} vs {sz}, match {mb}/{sz} ({100.0*mb/sz:.1f}%)")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[2] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(x[1], x[1] + x[2]) for x in exact])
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

    exact = [x for x in exact if x[1] not in skipped]
    exact.sort(key=lambda x: x[1])
    unit_rel = "src/game/pb_merge.cpp"
    for item in exact:
        va, sz = item[1], item[2]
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

    existing = OUT_PATH.read_text(encoding="utf-8")
    lines = [existing.rstrip() + "\n\n", "namespace wow {\n"]
    for item in exact:
        va, sz = item[1], item[2]
        lines.append(f"// match: 0x{va:X} ({sz} bytes, Protobuf MergeFrom {item[0]})\n")
        lines.append(make_fn(f"sub_{va:X}", item))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Appended {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
