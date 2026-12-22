#!/usr/bin/env python3
"""Generic bulk sweeper for ALL remaining 48895c2408574883ec20488bda488bf9
Google Protobuf MergePartialFromCodedStream() functions supporting arbitrary
ordered combinations of:
  - sub     (read_message via helper call)
  - v64     (varint64 direct)
  - bool    (varint64 -> temp != 0 -> uint8_t)
  - f64     (fixed64 direct)
  - f32     (fixed32 direct)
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
    bool read_varint32_fb(unsigned int* out);
    bool read_fixed64(unsigned long long* out);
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
    __forceinline bool read_v32(unsigned int* out) {
        if (buf < buf_end && *buf < 0x80u) {
            *out = *buf;
            ++buf;
            return true;
        }
        return read_varint32_fb(out);
    }
    __forceinline bool read_bool(bool* out) {
        unsigned long long v;
        if (buf < buf_end && *buf < 0x80u) {
            v = *buf++;
        } else {
            if (!read_varint64_fb(&v)) return false;
        }
        *out = (v != 0);
        return true;
    }
    __forceinline bool read_bool_hb(bool* out, unsigned int* hb, unsigned int mask) {
        unsigned long long v;
        if (buf < buf_end && *buf < 0x80u) {
            v = *buf++;
        } else {
            if (!read_varint64_fb(&v)) return false;
        }
        *hb |= mask;
        *out = (v != 0);
        return true;
    }
};
struct Pb3F {
    unsigned char raw[0x100];
    void* mut_sub1();
    void* mut_sub4();
    void set_hb(int off, unsigned int mask) {
        *reinterpret_cast<unsigned int*>(raw + off) |= mask;
    }
    unsigned int* hb_ptr(int off) {
        return reinterpret_cast<unsigned int*>(raw + off);
    }
    unsigned long long* u64_at(int off) {
        return reinterpret_cast<unsigned long long*>(raw + off);
    }
    unsigned int* u32_at(int off) {
        return reinterpret_cast<unsigned int*>(raw + off);
    }
    bool* b_at(int off) {
        return reinterpret_cast<bool*>(raw + off);
    }
};
extern bool pb_3f_read_msg(CodedInput3F* input, void* msg);
extern bool pb_3f_skip(CodedInput3F* input, unsigned int tag, void* unk);
"""


def parse_generic(cs: capstone.Cs, data: bytes, base: int, va: int, sz: int):
    off = va - base
    if off < 0 or off + sz > len(data):
        return None
    ins = list(cs.disasm(data[off : off + sz], va))
    # Find the end of the handle_unusual block (after ret of xor al, al)
    # First field body always starts after the jump dispatch (after 0x80..0xb5)
    # Collect sequential field blocks separated by expect_tag (`cmp byte ptr [rax], TAG`)
    # First tag is the one checked just before the first field block (usually `jne handle_unusual`)
    start_idx = None
    for i, x in enumerate(ins):
        if x.mnemonic == "lea" and x.op_str == "r8, [rdi + 8]":
            # skip past the xor al, al; ...; ret
            for j in range(i + 1, min(i + 16, len(ins))):
                if ins[j].mnemonic == "ret":
                    start_idx = j + 1
                    break
            break
    if start_idx is None:
        return None
    # Skip any mini-dispatch jumps (`cmp edx, TAG; je ...; jmp ...`)
    while start_idx < len(ins) - 2 and ins[start_idx].mnemonic == "cmp" and ins[start_idx].op_str.startswith("edx, "):
        # check if followed by je + jmp
        if ins[start_idx + 1].mnemonic == "je" and ins[start_idx + 2].mnemonic == "jmp":
            start_idx += 3
        else:
            break
    if start_idx >= len(ins) or ins[start_idx].mnemonic != "cmp" or not ins[start_idx].op_str.startswith("edx, "):
        return None
    first_tag = int(ins[start_idx].op_str.split(", ")[1], 0)
    # Now scan forward from start_idx+2 collecting fields until `expect_at_end` (`mov rax, [rbx+0x10]`)
    fields = []
    cur_tag = first_tag
    i = start_idx + 2
    while i < len(ins):
        # Stop at expect_at_end
        if ins[i].mnemonic == "mov" and ins[i].op_str == "rax, qword ptr [rbx + 0x10]":
            break
        # Determine chunk end: next `cmp byte ptr [rax], TAG` or `mov rax, [rbx+0x10]`
        j = i
        next_tag = None
        while j < len(ins):
            if ins[j].mnemonic == "mov" and ins[j].op_str == "rax, qword ptr [rbx + 0x10]":
                break
            m_et = re.fullmatch(r"byte ptr \[rax\], (0x[0-9a-f]+|\d+)", ins[j].op_str) if ins[j].mnemonic == "cmp" else None
            if m_et:
                next_tag = int(m_et.group(1), 0)
                break
            j += 1
        chunk = ins[i:j]
        # Classify chunk
        m_or = next((m for x in chunk if x.mnemonic == "or" and (m := re.fullmatch(r"dword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", x.op_str))), None)
        m_rdx = next((m for x in chunk if x.mnemonic == "lea" and (m := re.fullmatch(r"rdx, \[rdi \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
        m_bool = next((m for x in chunk if x.mnemonic == "mov" and (m := re.fullmatch(r"byte ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], al", x.op_str))), None)
        wire = cur_tag & 7
        if wire == 2 and not m_or:
            # Check for 2 calls (mut_sub + read_message)
            calls = [x for x in chunk if x.mnemonic == "call"]
            if len(calls) == 2:
                fields.append(("sub", cur_tag, 0, 0, 0))
            else:
                return None
        elif wire == 0 and m_or and m_bool:
            or_idx = next(idx_ for idx_, x in enumerate(chunk) if x.mnemonic == "or" and x.op_str.startswith("dword ptr [rdi +"))
            bl_idx = next(idx_ for idx_, x in enumerate(chunk) if x.mnemonic == "mov" and x.op_str.startswith("byte ptr [rdi +") and x.op_str.endswith(", al"))
            bkind = "bool" if bl_idx < or_idx else "bool_hb"
            fields.append((bkind, cur_tag, int(m_bool.group(1), 0), int(m_or.group(1), 0), int(m_or.group(2), 0)))
        elif wire == 0 and m_or and m_rdx:
            is_v32 = any(x.mnemonic == "mov" and x.op_str == "dword ptr [rdx], ecx" for x in chunk)
            fields.append(("v32" if is_v32 else "v64", cur_tag, int(m_rdx.group(1), 0), int(m_or.group(1), 0), int(m_or.group(2), 0)))
        elif wire == 1 and m_or and m_rdx:
            fields.append(("f64", cur_tag, int(m_rdx.group(1), 0), int(m_or.group(1), 0), int(m_or.group(2), 0)))
        elif wire == 5 and m_or and m_rdx:
            fields.append(("f32", cur_tag, int(m_rdx.group(1), 0), int(m_or.group(1), 0), int(m_or.group(2), 0)))
        else:
            return None
        if next_tag is None:
            break
        cur_tag = next_tag
        # Advance past `cmp byte ptr [rax], TAG; jne ...; inc rax; mov [rbx+8], rax`
        i = j + 4
    if not fields:
        return None
    return (va, sz, fields)


def make_fn(nm: str, item) -> str:
    va, sz, fields = item
    # Also check cutoff in `cmp eax, 0x7f`? Use 0x7f default (all fields < 16)
    max_tag = max(f[1] for f in fields)
    cutoff = 0x7f if max_tag <= 0x7f else 0x3fff
    lines = [
        f"bool {nm}(Pb3F* self, CodedInput3F* input) {{",
        "    while (true) {",
        f"        TagPair3F p = input->rtwc(0x{cutoff:x}u);",
        "        unsigned int tag = p.first;",
        "        if (!p.second) goto handle_unusual;",
        "        switch (static_cast<int>(tag >> 3)) {",
    ]
    sub_idx = 0
    for idx, (kind, tag, foff, hb_off, bit) in enumerate(fields):
        fnum = tag >> 3
        lines.append(f"        case {fnum}:")
        lines.append(f"            if (tag == 0x{tag:x}u) {{")
        if idx > 0:
            lines.append(f"            parse_f{idx}:")
        if kind == "sub":
            mut = "mut_sub1" if sub_idx == 0 else "mut_sub4"
            sub_idx += 1
            lines.append(f"                if (!pb_3f_read_msg(input, self->{mut}())) return false;")
        elif kind == "v64":
            lines.append(f"                if (!input->read_v64(self->u64_at(0x{foff:x}))) return false;")
            lines.append(f"                self->set_hb(0x{hb_off:x}, 0x{bit:x}u);")
        elif kind == "v32":
            lines.append(f"                if (!input->read_v32(self->u32_at(0x{foff:x}))) return false;")
            lines.append(f"                self->set_hb(0x{hb_off:x}, 0x{bit:x}u);")
        elif kind == "bool":
            lines.append(f"                if (!input->read_bool(self->b_at(0x{foff:x}))) return false;")
            lines.append(f"                self->set_hb(0x{hb_off:x}, 0x{bit:x}u);")
        elif kind == "bool_hb":
            lines.append(f"                if (!input->read_bool_hb(self->b_at(0x{foff:x}), self->hb_ptr(0x{hb_off:x}), 0x{bit:x}u)) return false;")
        elif kind == "f64":
            lines.append(f"                if (!input->read_fixed64(self->u64_at(0x{foff:x}))) return false;")
            lines.append(f"                self->set_hb(0x{hb_off:x}, 0x{bit:x}u);")
        elif kind == "f32":
            lines.append(f"                if (!input->read_fixed32(self->u32_at(0x{foff:x}))) return false;")
            lines.append(f"                self->set_hb(0x{hb_off:x}, 0x{bit:x}u);")
        if idx + 1 < len(fields):
            ntag = fields[idx + 1][1]
            lines.append(f"                if (input->expect_tag(0x{ntag:x})) goto parse_f{idx+1};")
        else:
            lines.append("                if (input->expect_at_end()) return true;")
        lines.append("            } else goto handle_unusual;")
        lines.append("            break;")
    lines += [
        "        default:",
        "        handle_unusual:",
        "            if (tag == 0 || (tag & 7u) == 4u) return true;",
        "            if (!pb_3f_skip(input, tag, self->raw + 8)) return false;",
        "            break;",
        "        }",
        "    }",
        "}\n",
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
        if not (0x141D80000 <= va < 0x142000000):
            continue
        en = data.find(ep, i, i + 900)
        if en < 0:
            continue
        sz = en + len(ep) - i
        if ov_matched(va, sz):
            continue
        item = parse_generic(cs, data, base, va, sz)
        if item:
            cands.append(item)

    print(f"Parsed {len(cands)} candidate generic MergePartial functions")
    if not cands:
        return 0

    src_lines = [HDR]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"pbgn_t_{idx}", item))
    src_lines.append("} // namespace wow\n")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pbgn.cpp"
        obj = Path(td) / "pbgn.obj"
        cpp.write_text("\n".join(src_lines), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pbgn_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, item in enumerate(cands):
        va, sz, fields = item
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        sig = "+".join(f[0] for f in fields)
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
    unit_rel = "src/game/pb_parse.cpp"
    for va, sz, fields in exact:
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
        va, sz, fields = item
        sig = "+".join(f[0] for f in fields)
        lines.append(f"// match: 0x{va:X} ({sz} bytes, Protobuf MergePartial {sig})\n")
        lines.append(make_fn(f"sub_{va:X}", item))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Appended {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
