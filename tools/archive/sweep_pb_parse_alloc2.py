#!/usr/bin/env python3
"""Bulk sweeper for 2-field (sub + inlined alloc_sub) Google Protobuf
MergePartialFromCodedStream() functions (510B family: sub_141DF3F10!).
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
struct TagPair { unsigned int first; bool second; };
struct PbSubMsg { bool merge_partial(void* input); };
struct CodedInputR2 {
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
    int pad30;
    int pad34;
    int recursion_depth;
    int recursion_limit;
    unsigned int read_tag_fallback();
    bool read_varint32_fb(unsigned int* out);
    int push_limit(int byte_limit);
    void pop_limit(int limit);
    __forceinline TagPair rtwc(unsigned int cutoff) {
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
    __forceinline bool read_message(PbSubMsg* msg) {
        unsigned int len;
        if (buf < buf_end && *buf < 0x80u) {
            len = *buf++;
        } else {
            if (!read_varint32_fb(&len)) return false;
        }
        ++recursion_depth;
        if (recursion_depth > recursion_limit) return false;
        int limit = push_limit(static_cast<int>(len));
        if (!msg->merge_partial(this)) return false;
        if (!legitimate_message_end) return false;
        pop_limit(limit);
        if (recursion_depth > 0) --recursion_depth;
        return true;
    }
};
struct PbA2 {
    unsigned char raw[0x100];
    void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); }
    unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    PbSubMsg*& sub_at(int off) { return *reinterpret_cast<PbSubMsg**>(raw + off); }
    void* mutable_sub();
};
extern const char g_pba2_file[];
extern void* pba2_alloc(unsigned int sz, int flags, const char* file, unsigned int hash, int line);
extern PbSubMsg* pba2_sub_ctor(void* mem);
extern bool pb2_read_sub(CodedInputR2* input, void* msg);
extern bool pb2_skip_field(CodedInputR2* input, unsigned int tag, void** unk);
static __forceinline unsigned int pba2_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) {
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}
"""


def parse_alloc2(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 520 > len(data):
        return None
    if data[off + 509] != 0xC3:
        return None
    ins = list(cs.disasm(data[off : off + 510], va))
    if len(ins) < 110:
        return None
    if (
        ins[0].op_str != "rbx"
        or ins[1].op_str != "rbp"
        or ins[2].op_str != "r14"
        or ins[3].op_str != "rsp, 0x30"
    ):
        return None
    # Verify exact 510B shape: case 1 (tag 0x0a), case fnum2 (tag2) with hb_off, sub_off, alloc_sz, line
    m_tag2 = next((m for x in ins[18:36] if x.mnemonic == "cmp" and (m := re.fullmatch(r"byte ptr \[rax\], (0x[0-9a-f]+|\d+)", x.op_str))), None)
    if not m_tag2:
        m_tag2 = next((m for x in ins[48:72] if x.mnemonic == "cmp" and (m := re.fullmatch(r"byte ptr \[rax\], (0x[0-9a-f]+|\d+)", x.op_str))), None)
    m_hb = next((m for x in ins[55:80] if x.mnemonic == "or" and (m := re.fullmatch(r"dword ptr \[rbp \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", x.op_str))), None)
    m_sub = next((m for x in ins[56:82] if x.mnemonic == "mov" and (m := re.fullmatch(r"rdi, qword ptr \[rbp \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    mln = next((m for x in ins[65:95] if x.mnemonic == "mov" and (m := re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str))), None)
    msz = next((m for x in ins[67:97] if x.mnemonic == "lea" and (m := re.fullmatch(r"ecx, \[rax \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    if not (m_tag2 and m_hb and m_sub and mln and msz):
        return None
    tag2 = int(m_tag2.group(1), 0)
    fnum2 = tag2 >> 3
    hb_off = int(m_hb.group(1), 0)
    hb_bit = int(m_hb.group(2), 0)
    sub_off = int(m_sub.group(1), 0)
    line = int(mln.group(1), 0)
    alloc_sz = int(msz.group(1), 0)
    return (va, 510, fnum2, tag2, hb_off, hb_bit, sub_off, alloc_sz, line)


def make_fn(nm: str, fnum2: int, tag2: int, hb_off: int, hb_bit: int, sub_off: int, alloc_sz: int, line: int) -> str:
    return (
        f"bool {nm}(PbA2* self, CodedInputR2* input) {{\n"
        f"    while (true) {{\n"
        f"        TagPair p = input->rtwc(0x7fu);\n"
        f"        unsigned int tag = p.first;\n"
        f"        if (!p.second) goto hu;\n"
        f"        switch (static_cast<int>(tag >> 3)) {{\n"
        f"            case 1:\n"
        f"                if (tag == 0xau) {{\n"
        f"                    if (!pb2_read_sub(input, self->mutable_sub())) return false;\n"
        f"                    if (input->expect_tag(0x{tag2:x}u)) goto parse_f2;\n"
        f"                }} else goto hu;\n"
        f"                break;\n"
        f"            case {fnum2}:\n"
        f"                if (tag == 0x{tag2:x}u) {{\n"
        f"                  parse_f2:\n"
        f"                    self->hb(0x{hb_off:x}) |= 0x{hb_bit:x}u;\n"
        f"                    PbSubMsg* sub = self->sub_at(0x{sub_off:x});\n"
        f"                    if (!sub) {{\n"
        f"                        void* mem = pba2_alloc(0x{alloc_sz:x}, 0xb, g_pba2_file, pba2_fnv1a(\"D\"), 0x{line:x});\n"
        f"                        sub = mem ? pba2_sub_ctor(mem) : nullptr;\n"
        f"                        self->sub_at(0x{sub_off:x}) = sub;\n"
        f"                    }}\n"
        f"                    if (!input->read_message(sub)) return false;\n"
        f"                    if (input->expect_at_end()) return true;\n"
        f"                }} else goto hu;\n"
        f"                break;\n"
        f"            default:\n"
        f"            hu:\n"
        f"                if (tag == 0 || (tag & 7) == 4) return true;\n"
        f"                if (!pb2_skip_field(input, tag, self->unk_ptr())) return false;\n"
        f"                break;\n"
        f"        }}\n"
        f"    }}\n"
        f"}}\n"
    )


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

    pat = bytes.fromhex("40535541564883ec3048897424504c8d35")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if ov_matched(va, 510):
            continue
        parsed = parse_alloc2(cs, data, base, va)
        if parsed:
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate 510B MergePartialFromCodedStream functions")
    if not cands:
        return 0

    src_lines = [HDR]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"pba2_t_{idx}", item[2], item[3], item[4], item[5], item[6], item[7], item[8]))
    src_lines.append("} // namespace wow\n")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pa2.cpp"
        obj = Path(td) / "pa2.obj"
        cpp.write_text("\n".join(src_lines), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pba2_t_(\d+)", nm)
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
            if misses <= 5:
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} ({100.0*mb/sz:.1f}%)")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({len(exact) * 510:,} bytes!!)")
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
    exact.sort()
    unit_rel = "src/game/pb_parse.cpp"
    for va, sz, *_ in exact:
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
    lines = [existing.rstrip() + "\n\n", HDR]
    for item in exact:
        va, sz = item[0], item[1]
        lines.append(f"// match: 0x{va:X} ({sz} bytes, Protobuf MergePartialFromCodedStream alloc2)\n")
        lines.append(make_fn(f"sub_{va:X}", item[2], item[3], item[4], item[5], item[6], item[7], item[8]))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Appended {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
