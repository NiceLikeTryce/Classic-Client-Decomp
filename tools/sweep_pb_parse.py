#!/usr/bin/env python3
"""Bulk sweeper for Google Protobuf MergePartialFromCodedStream() functions!
Supports:
1) 2-field (sub + u64) -- sub_141ED7390 family (3/3 = 100.0% exact!)
2) N-field (2..6 sub-message fields) -- sub_141EA1790 family (413B each!)
Outputs to src/game/pb_parse.cpp.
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
struct CodedInput {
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
};
struct PbP {
    unsigned char raw[0x100];
    void* unk() { return *reinterpret_cast<void**>(raw + 8); }
    void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); }
    unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    unsigned long long* u64_ptr(int off) { return reinterpret_cast<unsigned long long*>(raw + off); }
    void* mutable_sub();
    void* mutable_sub1();
    void* mutable_sub2();
    void* mutable_sub3();
    void* mutable_sub4();
    void* mutable_sub5();
};
extern bool pb_read_sub(CodedInput* input, void* msg);
extern bool pb_read_u64(CodedInput* input, unsigned long long* out);
extern bool pb_skip_field(CodedInput* input, unsigned int tag, void** unk);
}
"""


def parse_2f_sub_scalar(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 290 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 290], va))
    if len(ins) < 65:
        return None
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "rdi"
        or ins[2].op_str != "rsp, 0x20"
        or ins[3].op_str != "rbx, rdx"
        or ins[4].op_str != "rdi, rcx"
    ):
        return None
    if ins[5].op_str != "rax, qword ptr [rbx + 8]" or ins[20].op_str != "eax, 0x7f":
        return None
    m_c1 = re.fullmatch(r"ecx, (0x[0-9a-f]+|\d+)", ins[24].op_str)
    m_d = re.fullmatch(r"ecx, (0x[0-9a-f]+|\d+)", ins[26].op_str)
    m_t2 = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", ins[28].op_str)
    if not (m_c1 and m_d and m_t2):
        return None
    c1 = int(m_c1.group(1), 0)
    c2 = c1 + int(m_d.group(1), 0)
    tag2 = int(m_t2.group(1), 0)
    l1_idx = next((j for j in range(30, min(55, len(ins))) if ins[j].mnemonic == "cmp" and ins[j].op_str.startswith("edx, ")), None)
    if l1_idx is None:
        return None
    tag1 = int(ins[l1_idx].op_str.split(", ")[1], 0)
    if l1_idx + 8 >= len(ins) or ins[l1_idx + 3].mnemonic != "call" or ins[l1_idx + 6].mnemonic != "call":
        return None
    f2_idx = next((j for j in range(l1_idx + 10, min(l1_idx + 30, len(ins))) if ins[j].mnemonic == "lea" and ins[j].op_str.startswith("rdx, [rdi + ")), None)
    if f2_idx is None:
        return None
    f2_off = int(re.search(r"0x[0-9a-f]+|\d+", ins[f2_idx].op_str.split("+")[1]).group(0), 0)
    m_or = next((m for x in ins[f2_idx + 3 : f2_idx + 8] if x.mnemonic == "or" and (m := re.fullmatch(r"dword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", x.op_str))), None)
    if not m_or:
        return None
    hb_off = int(m_or.group(1), 0)
    hb_mask = int(m_or.group(2), 0)
    for k in range(f2_idx + 15, len(ins) - 1):
        if ins[k].op_str == "rdi" and ins[k].mnemonic == "pop" and ins[k + 1].mnemonic == "ret":
            sz = (ins[k + 1].address + ins[k + 1].size) - va
            if sz == 268:
                return ("2f_u64", va, sz, (c1, tag1, c2, tag2, f2_off, hb_off, hb_mask))
            break
    return None


def parse_nf_sub(cs: capstone.Cs, data: bytes, base: int, va: int):
    """Parse 2..6 all-sub-message MergePartialFromCodedStream() functions (e.g. 0x141EA1790)."""
    off = va - base
    if off < 0 or off + 520 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 520], va))
    if len(ins) < 80:
        return None
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "rdi"
        or ins[2].op_str != "rsp, 0x20"
        or ins[3].op_str != "rbx, rdx"
        or ins[4].op_str != "rdi, rcx"
    ):
        return None
    if ins[5].op_str != "rax, qword ptr [rbx + 8]" or ins[20].op_str != "eax, 0x7f":
        return None
    # Parse switch deltas: mov ecx, edx; shr ecx, 3; (sub ecx, D; je ...)*; cmp ecx, Dlast; jne hu; cmp edx, TAGlast; je ...
    if ins[22].op_str != "ecx, edx" or ins[23].op_str != "ecx, 3":
        return None
    cases = []
    cur = 0
    k = 24
    while k + 1 < len(ins):
        m = re.fullmatch(r"ecx, (0x[0-9a-f]+|\d+)", ins[k].op_str)
        if ins[k].mnemonic == "sub" and m and ins[k + 1].mnemonic == "je":
            cur += int(m.group(1), 0)
            cases.append(cur)
            k += 2
            continue
        if ins[k].mnemonic == "cmp" and m and ins[k + 1].mnemonic == "jne":
            cur += int(m.group(1), 0)
            cases.append(cur)
            k += 2
            break
        return None
    if not (2 <= len(cases) <= 6):
        return None
    # Expect `cmp edx, TAGlast; je ...`
    mt = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", ins[k].op_str)
    if not mt or ins[k + 1].mnemonic != "je":
        return None
    # Check that all cases are wire-type 2 (sub-message: tag = (case << 3) | 2)
    tags = [(c << 3) | 2 for c in cases]
    if int(mt.group(1), 0) != tags[-1] or any(t >= 128 for t in tags):
        return None
    # Verify body has exact sequence of `mov rcx, rdi; call; mov rdx, rax; mov rcx, rbx; call; test al, al; je`
    # separated by `expect_tag(tags[i])`!
    sub_hits = 0
    for j in range(k + 12, len(ins) - 7):
        if (
            ins[j].op_str == "rcx, rdi"
            and ins[j + 1].mnemonic == "call"
            and ins[j + 2].op_str == "rdx, rax"
            and ins[j + 3].op_str == "rcx, rbx"
            and ins[j + 4].mnemonic == "call"
            and ins[j + 5].op_str == "al, al"
            and ins[j + 6].mnemonic == "je"
        ):
            sub_hits += 1
    if sub_hits != len(cases):
        return None
    # Check tail `mov [rbx+0x20], 0; mov byte [rbx+0x24], 1; mov rbx, [rsp+0x30]; mov al, 1; add rsp, 0x20; pop rdi; ret`
    for j in range(k + 30, len(ins) - 6):
        if (
            ins[j].op_str == "dword ptr [rbx + 0x20], 0"
            and ins[j + 1].op_str == "byte ptr [rbx + 0x24], 1"
            and ins[j + 5].op_str == "rdi"
            and ins[j + 6].mnemonic == "ret"
        ):
            sz = (ins[j + 6].address + ins[j + 6].size) - va
            return ("nf_sub", va, sz, (tuple(cases), tuple(tags)))
    return None


def make_2f(nm: str, c1: int, tag1: int, c2: int, tag2: int, f2_off: int, hb_off: int, hb_mask: int) -> str:
    return (
        f"bool {nm}(PbP* self, CodedInput* input) {{\n"
        f"    while (true) {{\n"
        f"        TagPair p = input->rtwc(0x7fu);\n"
        f"        unsigned int tag = p.first;\n"
        f"        if (!p.second) goto hu;\n"
        f"        switch (static_cast<int>(tag >> 3)) {{\n"
        f"            case {c1}:\n"
        f"                if (tag == 0x{tag1:x}u) {{\n"
        f"                    if (!pb_read_sub(input, self->mutable_sub())) return false;\n"
        f"                    if (input->expect_tag(0x{tag2:x}u)) goto parse_f2;\n"
        f"                }} else goto hu;\n"
        f"                break;\n"
        f"            case {c2}:\n"
        f"                if (tag == 0x{tag2:x}u) {{\n"
        f"                  parse_f2:\n"
        f"                    if (!pb_read_u64(input, self->u64_ptr(0x{f2_off:x}))) return false;\n"
        f"                    self->hb(0x{hb_off:x}) |= 0x{hb_mask:x}u;\n"
        f"                    if (input->expect_at_end()) return true;\n"
        f"                }} else goto hu;\n"
        f"                break;\n"
        f"            default:\n"
        f"            hu:\n"
        f"                if (tag == 0 || (tag & 7) == 4) return true;\n"
        f"                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;\n"
        f"                break;\n"
        f"        }}\n"
        f"    }}\n"
        f"}}"
    )


def make_nf_sub(nm: str, cases: tuple, tags: tuple) -> str:
    names = ["mutable_sub", "mutable_sub1", "mutable_sub2", "mutable_sub3", "mutable_sub4", "mutable_sub5"]
    lines = [
        f"bool {nm}(PbP* self, CodedInput* input) {{",
        "    while (true) {",
        "        TagPair p = input->rtwc(0x7fu);",
        "        unsigned int tag = p.first;",
        "        if (!p.second) goto hu;",
        "        switch (static_cast<int>(tag >> 3)) {",
    ]
    for i, (c, t) in enumerate(zip(cases, tags)):
        lines.append(f"            case {c}:")
        lines.append(f"                if (tag == 0x{t:x}u) {{")
        if i > 0:
            lines.append(f"                  parse_f{i}:")
        lines.append(f"                    if (!pb_read_sub(input, self->{names[i]}())) return false;")
        if i + 1 < len(cases):
            lines.append(f"                    if (input->expect_tag(0x{tags[i + 1]:x}u)) goto parse_f{i + 1};")
        else:
            lines.append("                    if (input->expect_at_end()) return true;")
        lines.append("                } else goto hu;")
        lines.append("                break;")
    lines += [
        "            default:",
        "            hu:",
        "                if (tag == 0 || (tag & 7) == 4) return true;",
        "                if (!pb_skip_field(input, tag, self->unk_ptr())) return false;",
        "                break;",
        "        }",
        "    }",
        "}",
    ]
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
    seen = set()
    pat = bytes.fromhex("48895c2408574883ec20488bda488bf9488b4308")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_2f_sub_scalar(cs, data, base, va) or parse_nf_sub(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[2]):
            seen.add(va)
            cands.append(parsed)

    counts = {}
    for c in cands:
        counts[c[0]] = counts.get(c[0], 0) + 1
    print(f"Parsed {len(cands)} candidates: {counts}")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            nm = f"pbp_t_{start + off_i}"
            if item[0] == "2f_u64":
                src_lines.append(make_2f(nm, *item[3]))
            else:
                src_lines.append(make_nf_sub(nm, *item[3]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbp.cpp"
            obj = Path(td) / "pbp.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbp_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, item in enumerate(cands):
        va, sz = item[1], item[2]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz and match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])[0] == sz:
            exact.append(item)

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[2] for x in exact):,} bytes!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(x[1], x[1] + x[2]) for x in exact])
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

    applied = [x for x in exact if x[1] not in skipped_hits]
    for _kind, va, sz, _args in applied:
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

    lines = [HDR.strip(), "\nnamespace wow {"]
    for kind, va, _sz, args in applied:
        nm = f"sub_{va:X}"
        if kind == "2f_u64":
            lines.append(make_2f(nm, *args))
        else:
            lines.append(make_nf_sub(nm, *args))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[2] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
