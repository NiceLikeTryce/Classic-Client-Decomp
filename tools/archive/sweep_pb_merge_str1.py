#!/usr/bin/env python3
"""Bulk sweeper for 1-field std::string Google Protobuf MergeFrom() functions
with inlined FNV-1a alloc + SSO string init (323B family: sub_141DAD870!).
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
void* operator new(unsigned long long, void* p) noexcept { return p; }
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
extern void pb_check_merge(void* dst, const void* src);
struct PbMBase {
    unsigned int hb_at(int off) const { return *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(this) + off); }
    bool has_b(int off, unsigned int bit) const { return (hb_at(off) & (1u << bit)) != 0; }
    void set_b(int off, unsigned int bit) { *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + off) |= (1u << bit); }
};
struct PbMStr {
    char* data;
    unsigned long long len;
    unsigned long long cap;
    PbMStr() {
        len = 0;
        data = buf;
        cap = 0x800000000000000fULL;
        buf[0] = 0;
    }
    char buf[0x10];
    void assign(const char* s, unsigned long long n);
};
extern const char g_pbm_str_file[];
extern void* pbm_str_alloc(unsigned int sz, int flags, const char* file, unsigned int hash, int line);
extern PbMStr* g_pb_empty_str;
static __forceinline unsigned int pbm_str_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
"""

APPEND_HDR = r"""
void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
struct PbMStr {
    char* data;
    unsigned long long len;
    unsigned long long cap;
    PbMStr() {
        len = 0;
        data = buf;
        cap = 0x800000000000000fULL;
        buf[0] = 0;
    }
    char buf[0x10];
    void assign(const char* s, unsigned long long n);
};
extern const char g_pbm_str_file[];
extern void* pbm_str_alloc(unsigned int sz, int flags, const char* file, unsigned int hash, int line);
extern PbMStr* g_pb_empty_str;
static __forceinline unsigned int pbm_str_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
"""


def parse_str1(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 323 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 323], va))
    if len(ins) < 60:
        return None
    m_line = next((m for x in ins[6:16] if x.mnemonic == "mov" and (m := re.fullmatch(r"r9d, (0x[0-9a-f]+|\d+)", x.op_str))), None)
    m_hb = next((m for x in ins[22:34] if x.mnemonic == "mov" and (m := re.fullmatch(r"ecx, dword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    m_sf = next((m for x in ins[26:40] if x.mnemonic == "mov" and (m := re.fullmatch(r"rcx, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    m_sline = next((m for x in ins[42:64] if x.mnemonic == "mov" and (m := re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str))), None)
    if not (m_line and m_hb and m_sf and m_sline):
        return None
    return (va, 323, int(m_line.group(1), 0), int(m_hb.group(1), 0), int(m_sf.group(1), 0), int(m_sline.group(1), 0))


def make_fn(nm: str, line: int, hb_off: int, str_off: int, str_line: int) -> str:
    return (
        f"void {nm}(PbMBase* self, const PbMBase* from) {{\n"
        f"    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x{line:x}) << pb_check_text);\n"
        f"    if (static_cast<bool>(from->hb_at(0x{hb_off:x}) & 0xffu) & static_cast<bool>(from->hb_at(0x{hb_off:x}) & 1u)) {{\n"
        f"        PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x{str_off:x});\n"
        f"        const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x{str_off:x});\n"
        f"        PbMStr* cur = dst;\n"
        f"        self->set_b(0x{hb_off:x}, 0);\n"
        f"        if (cur == g_pb_empty_str) {{\n"
        f"            void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a(\"D\"), 0x{str_line:x});\n"
        f"            cur = mem ? new (mem) PbMStr() : nullptr;\n"
        f"            dst = cur;\n"
        f"        }}\n"
        f"        if (cur != src) cur->assign(src->data, src->len);\n"
        f"    }}\n"
        f"    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);\n"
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

    pat = bytes.fromhex("48895c2418574883ec7033c0488bfa")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if ov_matched(va, 323):
            continue
        parsed = parse_str1(cs, data, base, va)
        if parsed:
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate 323B MergeFrom<string> functions")
    if not cands:
        return 0

    src_lines = [TMPL_HDR]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"pbms1_t_{idx}", item[2], item[3], item[4], item[5]))
    src_lines.append("} // namespace wow\n")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ms1.cpp"
        obj = Path(td) / "ms1.obj"
        cpp.write_text("\n".join(src_lines), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pbms1_t_(\d+)", nm)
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

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({len(exact) * 323:,} bytes!!)")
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
    unit_rel = "src/game/pb_merge.cpp"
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
    lines = [existing.rstrip() + "\n\n", APPEND_HDR]
    for item in exact:
        va, sz = item[0], item[1]
        lines.append(f"// match: 0x{va:X} ({sz} bytes, Protobuf MergeFrom<string>)\n")
        lines.append(make_fn(f"sub_{va:X}", item[2], item[3], item[4], item[5]))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Appended {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
