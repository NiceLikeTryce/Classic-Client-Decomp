#!/usr/bin/env python3
"""Bulk sweeper for remaining MergePartialFromCodedStream alloc variants:
- 622B (2-field: inlined read_message(mutable_sub) + inlined alloc_sub)
- 442B / 406B (1-field: inlined alloc_sub)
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

TMPL_HDR = r"""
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
struct PbA3 {
    unsigned char raw[0x100];
    void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); }
    unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    PbSubMsg*& sub_at(int off) { return *reinterpret_cast<PbSubMsg**>(raw + off); }
    PbSubMsg* mutable_sub();
};
extern const char g_pba2_file[];
extern void* pba2_alloc(unsigned int sz, int flags, const char* file, unsigned int hash, int line);
extern PbSubMsg* pba2_sub_ctor(void* mem);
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


def parse_622(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 622 > len(data) or data[off + 621] != 0xC3:
        return None
    ins = list(cs.disasm(data[off : off + 622], va))
    m_tag2 = next((m for x in ins[60:95] if x.mnemonic == "cmp" and (m := re.fullmatch(r"byte ptr \[rax\], (0x[0-9a-f]+|\d+)", x.op_str))), None)
    m_hb = next((m for x in ins[70:115] if x.mnemonic == "or" and (m := re.fullmatch(r"dword ptr \[rbp \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", x.op_str))), None)
    m_sub = next((m for x in ins[72:118] if x.mnemonic == "mov" and (m := re.fullmatch(r"rdi, qword ptr \[rbp \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    mln = next((m for x in ins[85:130] if x.mnemonic == "mov" and (m := re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str))), None)
    msz = next((m for x in ins[87:132] if x.mnemonic == "lea" and (m := re.fullmatch(r"ecx, \[rax \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    if not (m_tag2 and m_hb and m_sub and mln and msz):
        return None
    tag2 = int(m_tag2.group(1), 0)
    return ("622", va, 622, tag2 >> 3, tag2, int(m_hb.group(1), 0), int(m_hb.group(2), 0), int(m_sub.group(1), 0), int(msz.group(1), 0), int(mln.group(1), 0))


def parse_1f(cs: capstone.Cs, data: bytes, base: int, va: int, sz: int):
    off = va - base
    if off < 0 or off + sz > len(data) or (data[off + sz - 1] != 0xC3 and data[off + sz - 5] != 0xE9):
        return None
    ins = list(cs.disasm(data[off : off + sz], va))
    m_tag = next((m for x in ins[18:40] if x.mnemonic == "cmp" and (m := re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", x.op_str))), None)
    m_hb = next((m for x in ins[22:45] if x.mnemonic == "or" and (m := re.fullmatch(r"dword ptr \[rbp \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+|ecx)", x.op_str))), None)
    m_sub = next((m for x in ins[24:48] if x.mnemonic == "mov" and (m := re.fullmatch(r"rdi, qword ptr \[rbp \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    mln = next((m for x in ins[32:70] if x.mnemonic == "mov" and (m := re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str))), None)
    msz = next((m for x in ins[34:72] if x.mnemonic == "lea" and (m := re.fullmatch(r"ecx, \[rax \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    if not (m_tag and m_hb and m_sub and mln and msz):
        return None
    tag = int(m_tag.group(1), 0)
    hb_bit = 1 if m_hb.group(2) == "ecx" else int(m_hb.group(2), 0)
    return ("1f", va, sz, tag >> 3, tag, int(m_hb.group(1), 0), hb_bit, int(m_sub.group(1), 0), int(msz.group(1), 0), int(mln.group(1), 0))


def make_fn(nm: str, item) -> str:
    kind, va, sz, fnum2, tag2, hb_off, hb_bit, sub_off, alloc_sz, line = item
    if kind == "622":
        return (
            f"bool {nm}(PbA3* self, CodedInputR2* input) {{\n"
            f"    while (true) {{\n"
            f"        TagPair p = input->rtwc(0x7fu);\n"
            f"        unsigned int tag = p.first;\n"
            f"        if (!p.second) goto hu;\n"
            f"        switch (static_cast<int>(tag >> 3)) {{\n"
            f"            case 1:\n"
            f"                if (tag == 0xau) {{\n"
            f"                    if (!input->read_message(self->mutable_sub())) return false;\n"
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
    return (
        f"bool {nm}(PbA3* self, CodedInputR2* input) {{\n"
        f"    while (true) {{\n"
        f"        TagPair p = input->rtwc(0x7fu);\n"
        f"        unsigned int tag = p.first;\n"
        f"        if (!p.second) goto hu;\n"
        f"        switch (static_cast<int>(tag >> 3)) {{\n"
        f"            case {fnum2}:\n"
        f"                if (tag == 0x{tag2:x}u) {{\n"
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

    pat = bytes.fromhex("40535541564883ec304889742450")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        en = data.find(bytes.fromhex("4883c430415e5d5bc3"), i, i + 900)
        if en < 0:
            continue
        sz = en + 9 - i
        if ov_matched(va, sz):
            continue
        item = None
        if sz == 622:
            item = parse_622(cs, data, base, va)
        elif sz in (406, 442):
            item = parse_1f(cs, data, base, va, 442 if (i + 442 <= len(data) and data[i + 441] == 0xE9) else sz)
            if not item:
                item = parse_1f(cs, data, base, va, 442)
        if item:
            cands.append(item)

    print(f"Parsed {len(cands)} candidate MergePartial alloc funcs (622/442/406B)")
    if not cands:
        return 0

    src_lines = [TMPL_HDR]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"pba3_t_{idx}", item))
    src_lines.append("} // namespace wow\n")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pa3.cpp"
        obj = Path(td) / "pa3.obj"
        cpp.write_text("\n".join(src_lines), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pba3_t_(\d+)", nm)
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
    if "struct PbA3" in existing:
        lines = [existing.rstrip() + "\n\n", "namespace wow {\n"]
    else:
        lines = [
            existing.rstrip() + "\n\n",
            "namespace wow {\n",
            "struct PbA3 {\n",
            "    unsigned char raw[0x100];\n",
            "    void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); }\n",
            "    unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }\n",
            "    PbSubMsg*& sub_at(int off) { return *reinterpret_cast<PbSubMsg**>(raw + off); }\n",
            "    PbSubMsg* mutable_sub();\n",
            "};\n",
        ]
    for item in exact:
        va, sz = item[1], item[2]
        lines.append(f"// match: 0x{va:X} ({sz} bytes, Protobuf MergePartial alloc_{item[0]})\n")
        lines.append(make_fn(f"sub_{va:X}", item))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Appended {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
