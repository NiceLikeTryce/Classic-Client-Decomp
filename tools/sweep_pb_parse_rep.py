#!/usr/bin/env python3
"""Bulk sweeper for 1-field repeated-message Google Protobuf MergePartialFromCodedStream()
functions (sub_141DCE030 family: 379B each!).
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
struct PbSubMsg {
    bool merge_partial(void* input);
};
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
            unsigned int v = *buf;
            if (static_cast<signed char>(v) > 0) { ++buf; last_tag = v; return {v, true}; }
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
struct PbRep { unsigned char pad[0x10]; };
extern PbSubMsg* pbr_rep_add(PbRep* rep);
struct PbR {
    unsigned char raw[0x100];
    void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); }
    PbRep* rep_at(int off) { return reinterpret_cast<PbRep*>(raw + off); }
};
extern bool pb_skip_field(CodedInputR* input, unsigned int tag, void** unk);
}
"""


def parse_rep1(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 390 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 390], va))
    if len(ins) < 80:
        return None
    # Check signature bytes of 0x141DCE030
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "qword ptr [rsp + 0x18], rbp"
        or ins[2].op_str != "rsi"
        or ins[3].op_str != "rdi"
        or ins[4].op_str != "r14"
        or ins[5].op_str != "rsp, 0x20"
        or ins[6].op_str != "rbx, rdx"
        or ins[7].op_str != "r14, rcx"
    ):
        return None
    # Find `lea rcx, [r14 + arr_off]; call add_at`
    m_case = next((m for x in ins[18:30] if x.mnemonic == "cmp" and (m := re.fullmatch(r"ecx, (0x[0-9a-f]+|\d+)", x.op_str))), None)
    m_tag = next((m for x in ins[20:32] if x.mnemonic == "cmp" and (m := re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", x.op_str))), None)
    m_arr = next((m for x in ins[22:36] if x.mnemonic == "lea" and (m := re.fullmatch(r"rcx, \[r14 \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    if not (m_case and m_tag and m_arr):
        return None
    case_n = int(m_case.group(1), 0)
    tag = int(m_tag.group(1), 0)
    arr_off = int(m_arr.group(1), 0)
    if (case_n << 3 | 2) != tag or tag >= 128:
        return None
    # Check `inc dword ptr [rbx + 0x38]` and `jmp` end
    if not any(x.op_str == "dword ptr [rbx + 0x38]" and x.mnemonic == "inc" for x in ins[35:65]):
        return None
    # Find end `jmp` after `xor al, al`
    for k in range(len(ins) - 2, 50, -1):
        if ins[k].op_str == "al, al" and ins[k + 1].mnemonic == "jmp":
            sz = (ins[k + 1].address + ins[k + 1].size) - va
            if sz == 379:
                return (va, sz, case_n, tag, arr_off)
            break
    return None


def make_fn(nm: str, case_n: int, tag: int, arr_off: int) -> str:
    return (
        f"bool {nm}(PbR* self, CodedInputR* input) {{\n"
        f"    while (true) {{\n"
        f"        TagPair p = input->rtwc(0x7fu);\n"
        f"        unsigned int tag = p.first;\n"
        f"        if (!p.second) goto hu;\n"
        f"        switch (static_cast<int>(tag >> 3)) {{\n"
        f"            case {case_n}:\n"
        f"                if (tag == 0x{tag:x}u) {{\n"
        f"                    do {{\n"
        f"                        if (!input->read_message(pbr_rep_add(self->rep_at(0x{arr_off:x})))) return false;\n"
        f"                    }} while (input->expect_tag(0x{tag:x}u));\n"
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
    pat = bytes.fromhex("48895c240848896c2418565741564883ec20488bda4c8bf1")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_rep1(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate 379B repeated-message parsers")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"pbr_t_{start + off_i}", *item[2:]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbr.cpp"
            obj = Path(td) / "pbr.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbr_t_(\d+)", nm)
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
        "\n// --- sweep_pb_parse_rep exact matches ---",
        "namespace wow {",
        "struct PbSubMsg { bool merge_partial(void* input); };",
        "struct CodedInputR {",
        "    void* pad0; const unsigned char* buf; const unsigned char* buf_end;",
        "    int total_bytes_read; int pad14; unsigned int last_tag; bool legitimate_message_end;",
        "    unsigned char pad25[3]; int current_limit; int buffer_size_after_limit;",
        "    int pad30; int pad34; int recursion_depth; int recursion_limit;",
        "    unsigned int read_tag_fallback();",
        "    bool read_varint32_fb(unsigned int* out);",
        "    int push_limit(int byte_limit); void pop_limit(int limit);",
        "    __forceinline TagPair rtwc(unsigned int cutoff) {",
        "        if (buf < buf_end) { unsigned int v = *buf; if (static_cast<signed char>(v) > 0) { ++buf; last_tag = v; return {v, true}; } }",
        "        unsigned int t = read_tag_fallback(); last_tag = t;",
        "        if (t - 1u < cutoff) return {t, true}; return {t, false};",
        "    }",
        "    __forceinline bool expect_tag(unsigned char e) { if (buf < buf_end && *buf == e) { ++buf; return true; } return false; }",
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
        "struct PbRep { unsigned char pad[0x10]; };",
        "extern PbSubMsg* pbr_rep_add(PbRep* rep);",
        "struct PbR { unsigned char raw[0x100]; void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); } PbRep* rep_at(int off) { return reinterpret_cast<PbRep*>(raw + off); } };",
        "extern bool pb_skip_field(CodedInputR* input, unsigned int tag, void** unk);",
    ]
    for va, _sz, case_n, tag, arr_off in applied:
        add_lines.append(make_fn(f"sub_{va:X}", case_n, tag, arr_off))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
