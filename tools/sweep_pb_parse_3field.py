#!/usr/bin/env python3
"""Bulk sweeper for 3-field & 4-field Google Protobuf MergePartialFromCodedStream()
families:
- 367B: sub(1) + varint64(2) + fixed64(3)   (7x = 2,569B)
- 394B: sub(1) + varint64(2) + varint64(3)  (11x = 4,334B)
- 471B: sub(1) + varint64(2) + varint64(3) + sub(4) (7x = 3,297B)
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
    bool read_fixed64(unsigned long long* out);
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
};
extern bool pb_3f_read_msg(CodedInput3F* input, void* msg);
extern bool pb_3f_skip(CodedInput3F* input, unsigned int tag, void* unk);
"""


def parse_3f(cs: capstone.Cs, data: bytes, base: int, va: int, sz: int):
    off = va - base
    if off < 0 or off + sz > len(data):
        return None
    ins = list(cs.disasm(data[off : off + sz], va))
    # Field 2: varint64 at lea rdx, [rdi + off2]
    m_f2 = next((m for x in ins if x.mnemonic == "lea" and (m := re.fullmatch(r"rdx, \[rdi \+ (0x[0-9a-f]+|\d+)\]", x.op_str)) and int(m.group(1), 0) != 8), None)
    if not m_f2:
        return None
    f2_off = int(m_f2.group(1), 0)
    # All lea rdx, [rdi + X] excluding 8 (unknown_fields)
    rdx_offs = [int(m.group(1), 0) for x in ins if x.mnemonic == "lea" and (m := re.fullmatch(r"rdx, \[rdi \+ (0x[0-9a-f]+|\d+)\]", x.op_str)) and int(m.group(1), 0) != 8]
    if len(rdx_offs) < 2:
        return None
    f3_off = rdx_offs[1]
    ors = [(int(m.group(1), 0), int(m.group(2), 0)) for x in ins if x.mnemonic == "or" and (m := re.fullmatch(r"dword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", x.op_str))]
    if len(ors) < 2:
        return None
    tags = [int(m.group(1), 0) for x in ins if x.mnemonic == "cmp" and (m := re.fullmatch(r"byte ptr \[rax\], (0x[0-9a-f]+|\d+)", x.op_str))]
    if len(tags) < 2:
        return None
    hb_off = ors[0][0]
    b2, b3 = ors[0][1], ors[1][1]
    t2, t3 = tags[0], tags[1]
    t4 = tags[2] if len(tags) >= 3 else 0
    if sz == 367:
        return ("sub_v64_f64", va, sz, hb_off, f2_off, b2, f3_off, b3, t2, t3, t4)
    elif sz == 394:
        return ("sub_v64_v64", va, sz, hb_off, f2_off, b2, f3_off, b3, t2, t3, t4)
    elif sz == 471:
        return ("sub_v64_v64_sub", va, sz, hb_off, f2_off, b2, f3_off, b3, t2, t3, t4)
    return None


def make_fn(nm: str, item) -> str:
    kind, va, sz, hb_off, f2_off, b2, f3_off, b3, t2, t3, t4 = item
    fn2, fn3, fn4 = t2 >> 3, t3 >> 3, t4 >> 3
    f3_read = (
        f"if (!input->read_fixed64(self->u64_at(0x{f3_off:x}))) return false;"
        if kind == "sub_v64_f64"
        else f"if (!input->read_v64(self->u64_at(0x{f3_off:x}))) return false;"
    )
    if kind == "sub_v64_v64_sub":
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
                if (input->expect_tag(0x{t2:x})) goto parse_f2;
            }} else goto handle_unusual;
            break;
        case {fn2}:
            if (tag == 0x{t2:x}u) {{
            parse_f2:
                if (!input->read_v64(self->u64_at(0x{f2_off:x}))) return false;
                self->set_hb(0x{hb_off:x}, 0x{b2:x}u);
                if (input->expect_tag(0x{t3:x})) goto parse_f3;
            }} else goto handle_unusual;
            break;
        case {fn3}:
            if (tag == 0x{t3:x}u) {{
            parse_f3:
                if (!input->read_v64(self->u64_at(0x{f3_off:x}))) return false;
                self->set_hb(0x{hb_off:x}, 0x{b3:x}u);
                if (input->expect_tag(0x{t4:x})) goto parse_f4;
            }} else goto handle_unusual;
            break;
        case {fn4}:
            if (tag == 0x{t4:x}u) {{
            parse_f4:
                if (!pb_3f_read_msg(input, self->mut_sub4())) return false;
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
                if (input->expect_tag(0x{t2:x})) goto parse_f2;
            }} else goto handle_unusual;
            break;
        case {fn2}:
            if (tag == 0x{t2:x}u) {{
            parse_f2:
                if (!input->read_v64(self->u64_at(0x{f2_off:x}))) return false;
                self->set_hb(0x{hb_off:x}, 0x{b2:x}u);
                if (input->expect_tag(0x{t3:x})) goto parse_f3;
            }} else goto handle_unusual;
            break;
        case {fn3}:
            if (tag == 0x{t3:x}u) {{
            parse_f3:
                {f3_read}
                self->set_hb(0x{hb_off:x}, 0x{b3:x}u);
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

    pat = bytes.fromhex("48895c2408574883ec20488bda488bf9")
    ep = bytes.fromhex("488b5c2430b0014883c4205fc3")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        en = data.find(ep, i, i + 520)
        if en < 0:
            continue
        sz = en + len(ep) - i
        if sz not in (367, 394, 471):
            continue
        if ov_matched(va, sz):
            continue
        item = parse_3f(cs, data, base, va, sz)
        if item:
            cands.append(item)

    print(f"Parsed {len(cands)} candidate 3F/4F MergePartial functions")
    if not cands:
        return 0

    src_lines = [HDR]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"pb3f_t_{idx}", item))
    src_lines.append("} // namespace wow\n")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pb3f.cpp"
        obj = Path(td) / "pb3f.obj"
        cpp.write_text("\n".join(src_lines), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pb3f_t_(\d+)", nm)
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
    unit_rel = "src/game/pb_parse.cpp"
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
    lines = [existing.rstrip() + "\n\n", HDR.replace("struct PbSubMsg", "struct PbSubMsg3F")]
    for item in exact:
        va, sz = item[1], item[2]
        lines.append(f"// match: 0x{va:X} ({sz} bytes, Protobuf MergePartial {item[0]})\n")
        lines.append(make_fn(f"sub_{va:X}", item))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Appended {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
