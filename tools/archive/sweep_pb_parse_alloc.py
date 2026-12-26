#!/usr/bin/env python3
"""Bulk sweeper for 1-field sub-message Google Protobuf MergePartialFromCodedStream()
functions with inlined FNV-1a alloc + ctor + ReadMessageNoVirtual!
(sub_141E1B420 family: 442B each!)
Appends exact matches cleanly to src/game/pb_parse.cpp.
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
struct CodedInputR {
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
struct PbA {
    unsigned char raw[0x100];
    void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); }
    unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    PbSubMsg*& sub_at(int off) { return *reinterpret_cast<PbSubMsg**>(raw + off); }
};
extern const char g_pba_file[];
extern void* pba_alloc(unsigned int sz, int flags, const char* file, unsigned int hash, int line);
extern PbSubMsg* pba_sub_ctor(void* mem);
extern bool pb_skip_field(CodedInputR* input, unsigned int tag, void** unk);
static __forceinline unsigned int pba_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) {
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}
}
"""


def parse_alloc1(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 460 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 460], va))
    if len(ins) < 90:
        return None
    if (
        ins[0].op_str != "rbx"
        or ins[1].op_str != "rbp"
        or ins[2].op_str != "r14"
        or ins[3].op_str != "rsp, 0x30"
    ):
        return None
    # Check case/tag/hb/sub_off
    m_case = next((m for x in ins[18:34] if x.mnemonic == "cmp" and (m := re.fullmatch(r"ecx, (0x[0-9a-f]+|\d+)", x.op_str))), None)
    m_tag = next((m for x in ins[20:36] if x.mnemonic == "cmp" and (m := re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", x.op_str))), None)
    m_hb = next((m for x in ins[24:40] if x.mnemonic == "or" and (m := re.fullmatch(r"dword ptr \[rbp \+ (0x[0-9a-f]+|\d+)\], ecx", x.op_str))), None)
    m_sub = next((m for x in ins[26:42] if x.mnemonic == "mov" and (m := re.fullmatch(r"rdi, qword ptr \[rbp \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    if not (m_case and m_tag and m_hb and m_sub):
        return None
    case_n = int(m_case.group(1), 0)
    tag = int(m_tag.group(1), 0)
    hb_off = int(m_hb.group(1), 0)
    sub_off = int(m_sub.group(1), 0)
    if (case_n << 3 | 2) != tag or tag >= 128:
        return None
    # Find alloc line and size
    mln = next((m for x in ins[35:60] if x.mnemonic == "mov" and (m := re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str))), None)
    msz = next((m for x in ins[37:62] if x.mnemonic == "lea" and (m := re.fullmatch(r"ecx, \[rax \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    if not (mln and msz):
        return None
    line = int(mln.group(1), 0)
    alloc_sz = int(msz.group(1), 0)
    # Find end `xor al, al; jmp`
    for k in range(len(ins) - 2, 70, -1):
        if ins[k].op_str == "al, al" and ins[k + 1].mnemonic == "jmp":
            sz = (ins[k + 1].address + ins[k + 1].size) - va
            if sz == 442:
                return (va, sz, case_n, tag, hb_off, sub_off, alloc_sz, line)
            break
    return None


def make_fn(nm: str, case_n: int, tag: int, hb_off: int, sub_off: int, alloc_sz: int, line: int) -> str:
    return (
        f"bool {nm}(PbA* self, CodedInputR* input) {{\n"
        f"    while (true) {{\n"
        f"        TagPair p = input->rtwc(0x7fu);\n"
        f"        unsigned int tag = p.first;\n"
        f"        if (!p.second) goto hu;\n"
        f"        switch (static_cast<int>(tag >> 3)) {{\n"
        f"            case {case_n}:\n"
        f"                if (tag == 0x{tag:x}u) {{\n"
        f"                    self->hb(0x{hb_off:x}) |= 1u;\n"
        f"                    PbSubMsg* sub = self->sub_at(0x{sub_off:x});\n"
        f"                    if (!sub) {{\n"
        f"                        void* mem = pba_alloc(0x{alloc_sz:x}, 0xb, g_pba_file, pba_fnv1a(\"D\"), 0x{line:x});\n"
        f"                        sub = mem ? pba_sub_ctor(mem) : nullptr;\n"
        f"                        self->sub_at(0x{sub_off:x}) = sub;\n"
        f"                    }}\n"
        f"                    if (!input->read_message(sub)) return false;\n"
        f"                    if (input->expect_at_end()) return true;\n"
        f"                    continue;\n"
        f"                }} else goto hu;\n"
        f"            default:\n"
        f"            hu:\n"
        f"                if (tag == 0 || (tag & 7) == 4) return true;\n"
        f"                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;\n"
        f"                break;\n"
        f"        }}\n"
        f"    }}\n"
        f"}}"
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
    pat = bytes.fromhex("40535541564883ec304889742450")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_alloc1(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate 442B alloc-sub protobuf parsers")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"pba_t_{start + off_i}", *item[2:]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pba.cpp"
            obj = Path(td) / "pba.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pba_t_(\d+)", nm)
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
            if misses <= 3:
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!)")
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
                "src/game/pb_parse.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8")
    add_lines = [
        "\n// --- sweep_pb_parse_alloc exact matches ---",
        "namespace wow {",
        "struct CodedInputA {",
        "    void* pad0; const unsigned char* buf; const unsigned char* buf_end;",
        "    int total_bytes_read; int pad14; unsigned int last_tag; bool legitimate_message_end;",
        "    unsigned char pad25[3]; int current_limit; int buffer_size_after_limit;",
        "    int pad30; int pad34; int recursion_depth; int recursion_limit;",
        "    unsigned int read_tag_fallback(); bool read_varint32_fb(unsigned int* out);",
        "    int push_limit(int byte_limit); void pop_limit(int limit);",
        "    __forceinline TagPair rtwc(unsigned int cutoff) {",
        "        if (buf < buf_end) { unsigned char b = *buf; if (static_cast<signed char>(b) > 0) { ++buf; last_tag = b; return {b, true}; } }",
        "        unsigned int t = read_tag_fallback(); last_tag = t;",
        "        if (t - 1u < cutoff) return {t, true}; return {t, false};",
        "    }",
        "    __forceinline bool expect_at_end() { if (buf == buf_end && (buffer_size_after_limit != 0 || total_bytes_read == current_limit)) { last_tag = 0; legitimate_message_end = true; return true; } return false; }",
        "    __forceinline bool read_message(PbSubMsg* msg) {",
        "        unsigned int len;",
        "        if (buf < buf_end && *buf < 0x80u) { len = *buf++; } else { if (!read_varint32_fb(&len)) return false; }",
        "        ++recursion_depth; if (recursion_depth > recursion_limit) return false;",
        "        int limit = push_limit(static_cast<int>(len));",
        "        if (!msg->merge_partial(this)) return false;",
        "        if (!legitimate_message_end) return false;",
        "        pop_limit(limit); if (recursion_depth > 0) --recursion_depth; return true;",
        "    }",
        "};",
        "struct PbA { unsigned char raw[0x100]; void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); } unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); } PbSubMsg*& sub_at(int off) { return *reinterpret_cast<PbSubMsg**>(raw + off); } };",
        "extern const char g_pba_file[];",
        "extern void* pba_alloc(unsigned int sz, int flags, const char* file, unsigned int hash, int line);",
        "extern PbSubMsg* pba_sub_ctor(void* mem);",
        "extern bool pb_skip_field(CodedInputA* input, unsigned int tag, void** unk);",
        "static __forceinline unsigned int pba_fnv1a(const char* s) {",
        "    unsigned int h = 0x811c9dc5u; const unsigned char* p = reinterpret_cast<const unsigned char*>(s); unsigned int c;",
        "    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }",
        "    return h;",
        "}",
    ]
    for va, _sz, *args in applied:
        add_lines.append(make_fn(f"sub_{va:X}", *args).replace("CodedInputR*", "CodedInputA*"))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
