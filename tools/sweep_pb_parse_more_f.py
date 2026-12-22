#!/usr/bin/env python3
"""Bulk sweeper for additional Protobuf MergePartialFromCodedStream() shapes
using the exact proven CodedInput3F template:
- 267B: fixed32(1) + fixed32(2)
- 398B: varint64(1) + varint64(2) + sub(3)
- 515B: sub(1) + varint64(2) + varint64(3) + varint64(4)
Appends verified 100.0% matches cleanly to src/game/pb_parse.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "pb_parse.cpp"

HDR = r"""
namespace wow {
struct TagPair3F { unsigned int first; bool second; };
struct CodedInput3F {
    void* pad0;
    const unsigned char* buf;
    const unsigned char* buf_end;
    int total_bytes_read;
    int pad14;
    unsigned int last_tag;
    bool legitimate_message_end;
    unsigned char pad25[3];
    int current_limit;
    int buffer_size_after_limit;
    unsigned int read_tag_fallback();
    bool read_varint64_fb(unsigned long long* out);
    bool read_fixed32(unsigned int* out);
    __forceinline TagPair3F rtwc(unsigned int cutoff) {
        if (buf < buf_end) {
            unsigned char b = *buf;
            if (static_cast<signed char>(b) > 0) {
                ++buf;
                last_tag = b;
                return {b, true};
            }
        }
        unsigned int t = read_tag_fallback();
        last_tag = t;
        if (t - 1u < cutoff) return {t, true};
        return {t, false};
    }
    __forceinline bool expect_tag(unsigned char e) {
        if (buf < buf_end && *buf == e) { ++buf; return true; }
        return false;
    }
    __forceinline bool expect_at_end() {
        if (buf == buf_end && (buffer_size_after_limit != 0 || total_bytes_read == current_limit)) {
            last_tag = 0; legitimate_message_end = true; return true;
        }
        return false;
    }
    __forceinline bool read_v64(unsigned long long* out) {
        if (buf < buf_end && *buf < 0x80u) {
            *out = *buf;
            ++buf;
            return true;
        }
        return read_varint64_fb(out);
    }
};
struct Pb3F {
    unsigned char raw[0x100];
    void* mut_sub1();
    void* mut_sub4();
    void set_hb(int off, unsigned int mask) {
        *reinterpret_cast<unsigned int*>(raw + off) |= mask;
    }
    unsigned long long* u64_at(int off) {
        return reinterpret_cast<unsigned long long*>(raw + off);
    }
    unsigned int* u32_at(int off) {
        return reinterpret_cast<unsigned int*>(raw + off);
    }
};
extern bool pb_3f_read_msg(CodedInput3F* input, void* msg);
extern bool pb_3f_skip(CodedInput3F* input, unsigned int tag, void* unk);
"""


def make_267(nm: str, va: int) -> str:
    return f"""
bool {nm}(Pb3F* self, CodedInput3F* input) {{
    while (true) {{
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {{
        case 1:
            if (tag == 0x0du) {{
                if (!input->read_fixed32(self->u32_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x15)) goto parse_f2;
            }} else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x15u) {{
            parse_f2:
                if (!input->read_fixed32(self->u32_at(0x1c))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_at_end()) return true;
            }} else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }}
    }}
}}
"""


def make_398(nm: str, va: int) -> str:
    return f"""
bool {nm}(Pb3F* self, CodedInput3F* input) {{
    while (true) {{
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {{
        case 1:
            if (tag == 0x08u) {{
                if (!input->read_v64(self->u64_at(0x18))) return false;
                self->set_hb(0x10, 0x1u);
                if (input->expect_tag(0x10)) goto parse_f2;
            }} else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {{
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x1a)) goto parse_f3;
            }} else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x1au) {{
            parse_f3:
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_at_end()) return true;
            }} else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }}
    }}
}}
"""


def make_515(nm: str, va: int) -> str:
    return f"""
bool {nm}(Pb3F* self, CodedInput3F* input) {{
    while (true) {{
        TagPair3F p = input->rtwc(0x7fu);
        unsigned int tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<int>(tag >> 3)) {{
        case 1:
            if (tag == 0x0au) {{
                if (!pb_3f_read_msg(input, self->mut_sub1())) return false;
                if (input->expect_tag(0x10)) goto parse_f2;
            }} else goto handle_unusual;
            break;
        case 2:
            if (tag == 0x10u) {{
            parse_f2:
                if (!input->read_v64(self->u64_at(0x20))) return false;
                self->set_hb(0x10, 0x2u);
                if (input->expect_tag(0x18)) goto parse_f3;
            }} else goto handle_unusual;
            break;
        case 3:
            if (tag == 0x18u) {{
            parse_f3:
                if (!input->read_v64(self->u64_at(0x28))) return false;
                self->set_hb(0x10, 0x4u);
                if (input->expect_tag(0x20)) goto parse_f4;
            }} else goto handle_unusual;
            break;
        case 4:
            if (tag == 0x20u) {{
            parse_f4:
                if (!input->read_v64(self->u64_at(0x30))) return false;
                self->set_hb(0x10, 0x8u);
                if (input->expect_at_end()) return true;
            }} else goto handle_unusual;
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;
            break;
        }}
    }}
}}
"""


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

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

    targets = [
        ("f32_f32", 0x141DB3DA0, 267, make_267),
        ("f32_f32", 0x141E3D030, 267, make_267),
        ("v64_v64_sub", 0x141DCF9F0, 398, make_398),
        ("v64_v64_sub", 0x141DD0C00, 398, make_398),
        ("sub_v64_v64_v64", 0x141DB29A0, 515, make_515),
        ("sub_v64_v64_v64", 0x141E21BB0, 515, make_515),
    ]
    cands = [t for t in targets if not ov_matched(t[1], t[2])]
    src_lines = [HDR]
    for idx, (kind, va, sz, fn) in enumerate(cands):
        src_lines.append(fn(f"pbmf_t_{idx}", va))
    src_lines.append("} // namespace wow\n")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pbmf.cpp"
        obj = Path(td) / "pbmf.obj"
        cpp.write_text("\n".join(src_lines), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pbmf_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, item in enumerate(cands):
        kind, va, sz, fn = item
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append(item)
            print(f"  EXACT 0x{va:X} ({kind}, {sz}B): {mb}/{sz} (100.0%)")
        else:
            print(f"  MISS  0x{va:X} ({kind}, {sz}B): len {len(cb)} vs {sz}, match {mb}/{sz} ({100.0*mb/sz:.1f}%)")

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
    unit_rel = "src/game/pb_parse.cpp"
    for kind, va, sz, fn in exact:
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
    for kind, va, sz, fn in exact:
        lines.append(f"// match: 0x{va:X} ({sz} bytes, Protobuf MergePartial {kind})\n")
        lines.append(fn(f"sub_{va:X}", va))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Appended {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
