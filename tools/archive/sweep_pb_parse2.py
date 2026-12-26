#!/usr/bin/env python3
"""General bulk sweeper for Google Protobuf MergePartialFromCodedStream() functions!
Handles ANY combination of 1..8 fields of types:
  - sub  (wire type 2: call mutable_sub; call pb_read_sub)
  - f64  (wire type 1: call pb_read_u64; or has_bits)
  - f32  (wire type 5: call pb_read_u32; or has_bits)
  - vi64 (wire type 0: inline <0x80 + call pb_read_varint64; or has_bits)
  - vi32 (wire type 0: inline <0x80 + call pb_read_varint32; or has_bits)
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
    bool read_varint64_fb(unsigned long long* out);
    bool read_varint32_fb(unsigned int* out);
    __forceinline bool read_vi64(unsigned long long* out) {
        if (buf < buf_end && *buf < 0x80u) {
            *out = *buf;
            ++buf;
            return true;
        }
        return read_varint64_fb(out);
    }
    __forceinline bool read_vi32(unsigned int* out) {
        if (buf < buf_end && *buf < 0x80u) {
            *out = *buf;
            ++buf;
            return true;
        }
        return read_varint32_fb(out);
    }
};
struct PbP2 {
    unsigned char raw[0x200];
    void* unk() { return *reinterpret_cast<void**>(raw + 8); }
    void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); }
    unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    unsigned long long* u64_ptr(int off) { return reinterpret_cast<unsigned long long*>(raw + off); }
    unsigned int* u32_ptr(int off) { return reinterpret_cast<unsigned int*>(raw + off); }
    void* mut0(); void* mut1(); void* mut2(); void* mut3();
    void* mut4(); void* mut5(); void* mut6(); void* mut7();
};
extern bool pb_read_sub(CodedInput* input, void* msg);
extern bool pb_read_u64(CodedInput* input, unsigned long long* out);
extern bool pb_read_u32(CodedInput* input, unsigned int* out);
extern bool pb_skip_field(CodedInput* input, unsigned int tag, void** unk);
}
"""


def parse_general(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 900 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 900], va))
    if len(ins) < 60:
        return None
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "rdi"
        or ins[2].op_str != "rsp, 0x20"
        or ins[3].op_str != "rbx, rdx"
        or ins[4].op_str != "rdi, rcx"
        or ins[5].op_str != "rax, qword ptr [rbx + 8]"
        or ins[20].op_str != "eax, 0x7f"
        or ins[22].op_str != "ecx, edx"
        or ins[23].op_str != "ecx, 3"
    ):
        return None
    # Parse switch cases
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
    if not (2 <= len(cases) <= 8):
        return None
    # Verify final case cmp edx, TAG_LAST
    mt = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", ins[k].op_str)
    if not mt or ins[k + 1].mnemonic != "je":
        return None
    # Find tail `mov dword [rbx+0x20], 0; mov byte [rbx+0x24], 1; ...; pop rdi; ret`
    end_idx = None
    for j in range(k + 25, len(ins) - 6):
        if (
            ins[j].op_str == "dword ptr [rbx + 0x20], 0"
            and ins[j + 1].op_str == "byte ptr [rbx + 0x24], 1"
            and ins[j + 5].op_str == "rdi"
            and ins[j + 6].mnemonic == "ret"
        ):
            end_idx = j + 6
            break
    if end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    # Locate the first field body (right after `cmp edx, TAG0; jne hu`)
    start_b = None
    for j in range(k + 12, end_idx):
        if ins[j].mnemonic == "cmp" and ins[j].op_str.startswith("edx, ") and ins[j + 1].mnemonic == "jne":
            start_b = j
            break
    if start_b is None:
        return None
    # Extract sequential field blocks separated by expect_tag (`cmp byte ptr [rax], TAG; jne`) or end
    fields = []
    pos = start_b
    # Read tag0
    tag0 = int(ins[pos].op_str.split(", ")[1], 0)
    pos += 2
    cur_tag = tag0
    while pos < end_idx:
        # Check sub: mov rcx, rdi; call; mov rdx, rax; mov rcx, rbx; call; test al, al; je
        if (
            pos + 6 < end_idx
            and ins[pos].op_str == "rcx, rdi"
            and ins[pos + 1].mnemonic == "call"
            and ins[pos + 2].op_str == "rdx, rax"
            and ins[pos + 3].op_str == "rcx, rbx"
            and ins[pos + 4].mnemonic == "call"
            and ins[pos + 5].op_str == "al, al"
            and ins[pos + 6].mnemonic == "je"
        ):
            fields.append(("sub", cur_tag, 0, 0, 0))
            pos += 7
        # Check f64 / f32: lea rdx, [rdi+off]; mov rcx, rbx; call; test al, al; je; or [rdi+hb], mask
        elif (
            pos + 5 < end_idx
            and ins[pos].mnemonic == "lea"
            and ins[pos].op_str.startswith("rdx, [rdi + ")
            and ins[pos + 1].op_str == "rcx, rbx"
            and ins[pos + 2].mnemonic == "call"
            and ins[pos + 3].op_str == "al, al"
            and ins[pos + 4].mnemonic == "je"
            and ins[pos + 5].mnemonic == "or"
        ):
            foff = int(re.search(r"0x[0-9a-f]+|\d+", ins[pos].op_str.split("+")[1]).group(0), 0)
            m_or = re.fullmatch(r"dword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", ins[pos + 5].op_str)
            if not m_or:
                return None
            wt = cur_tag & 7
            if wt == 1:
                kind = "f64"
            elif wt == 5:
                kind = "f32"
            else:
                return None
            fields.append((kind, cur_tag, foff, int(m_or.group(1), 0), int(m_or.group(2), 0)))
            pos += 6
        # Check vi64 / vi32: mov rax, [rbx+8]; lea rdx, [rdi+off]; cmp rax, [rbx+0x10]; jae; movzx ecx, [rax]; cmp cl, 0x80; jae; mov [rdx], rcx/ecx; inc [rbx+8]; jmp; mov rcx, rbx; call; test al, al; je; or [rdi+hb], mask
        elif (
            pos + 14 < end_idx
            and ins[pos].op_str == "rax, qword ptr [rbx + 8]"
            and ins[pos + 1].mnemonic == "lea"
            and ins[pos + 1].op_str.startswith("rdx, [rdi + ")
            and ins[pos + 5].op_str == "cl, 0x80"
            and ins[pos + 7].mnemonic == "mov"
            and ins[pos + 14].mnemonic == "or"
        ):
            foff = int(re.search(r"0x[0-9a-f]+|\d+", ins[pos + 1].op_str.split("+")[1]).group(0), 0)
            if ins[pos + 7].op_str == "qword ptr [rdx], rcx":
                kind = "vi64"
            elif ins[pos + 7].op_str == "dword ptr [rdx], ecx":
                kind = "vi32"
            else:
                return None
            m_or = re.fullmatch(r"dword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", ins[pos + 14].op_str)
            if not m_or:
                return None
            fields.append((kind, cur_tag, foff, int(m_or.group(1), 0), int(m_or.group(2), 0)))
            pos += 15
        else:
            return None

        # After field: expect_tag (`mov rax, [rbx+8]; cmp rax, [rbx+0x10]; jae; cmp byte [rax], TAG; jne; inc rax; mov [rbx+8], rax`) OR expect_at_end
        if (
            pos + 6 < end_idx
            and ins[pos].op_str == "rax, qword ptr [rbx + 8]"
            and ins[pos + 3].mnemonic == "cmp"
            and ins[pos + 3].op_str.startswith("byte ptr [rax], ")
        ):
            cur_tag = int(ins[pos + 3].op_str.split(", ")[1], 0)
            pos += 7
            continue
        break

    if len(fields) != len(cases):
        return None
    # Verify case numbers match tag >> 3
    if [f[1] >> 3 for f in fields] != cases:
        return None
    if any(f[1] >= 128 for f in fields):
        return None
    return (va, sz, tuple(fields))


def make_fn(nm: str, fields: tuple) -> str:
    muts = ["mut0", "mut1", "mut2", "mut3", "mut4", "mut5", "mut6", "mut7"]
    lines = [
        f"bool {nm}(PbP2* self, CodedInput* input) {{",
        "    while (true) {",
        "        TagPair p = input->rtwc(0x7fu);",
        "        unsigned int tag = p.first;",
        "        if (!p.second) goto hu;",
        "        switch (static_cast<int>(tag >> 3)) {",
    ]
    mi = 0
    for i, (kind, tag, foff, hb_off, hb_mask) in enumerate(fields):
        c = tag >> 3
        lines.append(f"            case {c}:")
        lines.append(f"                if (tag == 0x{tag:x}u) {{")
        if i > 0:
            lines.append(f"                  pf{i}:")
        if kind == "sub":
            lines.append(f"                    if (!pb_read_sub(input, self->{muts[mi]}())) return false;")
            mi += 1
        elif kind == "f64":
            lines.append(f"                    if (!pb_read_u64(input, self->u64_ptr(0x{foff:x}))) return false;")
            lines.append(f"                    self->hb(0x{hb_off:x}) |= 0x{hb_mask:x}u;")
        elif kind == "f32":
            lines.append(f"                    if (!pb_read_u32(input, self->u32_ptr(0x{foff:x}))) return false;")
            lines.append(f"                    self->hb(0x{hb_off:x}) |= 0x{hb_mask:x}u;")
        elif kind == "vi64":
            lines.append(f"                    if (!input->read_vi64(self->u64_ptr(0x{foff:x}))) return false;")
            lines.append(f"                    self->hb(0x{hb_off:x}) |= 0x{hb_mask:x}u;")
        elif kind == "vi32":
            lines.append(f"                    if (!input->read_vi32(self->u32_ptr(0x{foff:x}))) return false;")
            lines.append(f"                    self->hb(0x{hb_off:x}) |= 0x{hb_mask:x}u;")
        if i + 1 < len(fields):
            lines.append(f"                    if (input->expect_tag(0x{fields[i + 1][1]:x}u)) goto pf{i + 1};")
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
        parsed = parse_general(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate general MergePartialFromCodedStream() functions")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"pbp2_t_{start + off_i}", item[2]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbp2.cpp"
            obj = Path(td) / "pbp2.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbp2_t_(\d+)", nm)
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
            if misses <= 4:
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
    for va, sz, _f in applied:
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
        "\n// --- sweep_pb_parse2 exact matches ---",
        "namespace wow {",
        "struct PbP2 {",
        "    unsigned char raw[0x200];",
        "    void** unk_ptr() { return reinterpret_cast<void**>(raw + 8); }",
        "    unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }",
        "    unsigned long long* u64_ptr(int off) { return reinterpret_cast<unsigned long long*>(raw + off); }",
        "    unsigned int* u32_ptr(int off) { return reinterpret_cast<unsigned int*>(raw + off); }",
        "    void* mut0(); void* mut1(); void* mut2(); void* mut3();",
        "    void* mut4(); void* mut5(); void* mut6(); void* mut7();",
        "};",
        "extern bool pb_read_u32(CodedInput* input, unsigned int* out);",
        "extern bool pb_read_vi64_fb(CodedInput* input, unsigned long long* out);",
        "extern bool pb_read_vi32_fb(CodedInput* input, unsigned int* out);",
        "static __forceinline bool pbp2_vi64(CodedInput* input, unsigned long long* out) {",
        "    if (input->buf < input->buf_end && *input->buf < 0x80u) { *out = *input->buf; ++input->buf; return true; }",
        "    return pb_read_vi64_fb(input, out);",
        "}",
        "static __forceinline bool pbp2_vi32(CodedInput* input, unsigned int* out) {",
        "    if (input->buf < input->buf_end && *input->buf < 0x80u) { *out = *input->buf; ++input->buf; return true; }",
        "    return pb_read_vi32_fb(input, out);",
        "}",
    ]
    for va, _sz, fields in applied:
        code = make_fn(f"sub_{va:X}", fields)
        code = code.replace("input->read_vi64(", "pbp2_vi64(input, ").replace("input->read_vi32(", "pbp2_vi32(input, ")
        add_lines.append(code)
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
