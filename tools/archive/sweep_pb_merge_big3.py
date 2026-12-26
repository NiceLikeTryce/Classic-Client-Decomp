#!/usr/bin/env python3
"""Bulk sweeper for large multi-string/sub/scalar Google Protobuf MergeFrom()
families using the exact proven set_b-before-cur=dst recipe:
- 673B (2x = 1,346B): str + str + str (0x1403B0250, 0x141F53440)
- 690B (2x = 1,380B): base + u32 + u32 + str + str + sub + u32 + u32 (0x141DCC7C0, 0x141F3D970)
- 925B (2x = 1,850B): base + sub + str + str + sub + u32 + str + sub + sub (0x141DDD680, 0x141F3A120)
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

HDR = r"""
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
extern void* pb_m_mut_sub(void* self);
extern const void* g_pb_m_def;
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
extern PbMStr* g_pb_empty_str2;
static __forceinline unsigned int pbm_str_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
"""


def str_blk(hb_off: int, s_off: int, sl: int, bit: int) -> str:
    return f"""        if (from->has_b(0x{hb_off:x}, {bit})) {{
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x{s_off:x});
            self->set_b(0x{hb_off:x}, {bit});
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x{s_off:x});
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {{
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x{sl:x});
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }}
            if (cur != src) cur->assign(src->data, src->len);
        }}"""


def sub_blk(hb_off: int, sub_off: int, bit: int) -> str:
    return f"""        if (from->has_b(0x{hb_off:x}, {bit})) {{
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x{sub_off:x});
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x{sub_off:x}));
        }}"""


def u32_blk(hb_off: int, off: int, bit: int) -> str:
    return f"""        if (from->has_b(0x{hb_off:x}, {bit})) {{
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x{off:x});
            self->set_b(0x{hb_off:x}, {bit});
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x{off:x}) = v;
        }}"""


def parse_673(cs, data, base, va):
    ins = list(cs.disasm(data[va - base : va - base + 673], va))
    m_line = next((m for x in ins[6:16] if x.mnemonic == "mov" and (m := re.fullmatch(r"r9d, (0x[0-9a-f]+|\d+)", x.op_str))), None)
    sls = [int(m.group(1), 0) for x in ins if x.mnemonic == "mov" and (m := re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str))]
    m_hb = next((m for x in ins if x.mnemonic == "or" and (m := re.fullmatch(r"dword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], 1", x.op_str))), None)
    s_offs = [int(m.group(1), 0) for x in ins if x.mnemonic == "mov" and (m := re.fullmatch(r"rcx, qword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\]", x.op_str))]
    if not (m_line and len(sls) == 3 and m_hb and len(s_offs) >= 3):
        return None
    return ("673", va, 673, int(m_line.group(1), 0), int(m_hb.group(1), 0), s_offs[:3], sls, [], [])


def parse_690(cs, data, base, va):
    ins = list(cs.disasm(data[va - base : va - base + 690], va))
    m_line = next((m for x in ins[6:16] if x.mnemonic == "mov" and (m := re.fullmatch(r"r9d, (0x[0-9a-f]+|\d+)", x.op_str))), None)
    sls = [int(m.group(1), 0) for x in ins if x.mnemonic == "mov" and (m := re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str))]
    s_offs = [int(m.group(1), 0) for x in ins if x.mnemonic == "mov" and (m := re.fullmatch(r"rcx, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", x.op_str))]
    u_offs = [int(m.group(1), 0) for x in ins if x.mnemonic == "mov" and (m := re.fullmatch(r"eax, dword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\]", x.op_str)) and int(m.group(1), 0) != 0x10]
    m_sub = next((m for x in ins if x.mnemonic == "mov" and (m := re.fullmatch(r"rdx, qword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    if not (m_line and len(sls) == 2 and len(s_offs) >= 2 and len(u_offs) >= 4 and m_sub):
        return None
    return ("690", va, 690, int(m_line.group(1), 0), 0x10, s_offs[:2], sls, [int(m_sub.group(1), 0)], u_offs[:4])


def parse_925(cs, data, base, va):
    ins = list(cs.disasm(data[va - base : va - base + 925], va))
    m_line = next((m for x in ins[6:16] if x.mnemonic == "mov" and (m := re.fullmatch(r"r9d, (0x[0-9a-f]+|\d+)", x.op_str))), None)
    sls = [int(m.group(1), 0) for x in ins if x.mnemonic == "mov" and (m := re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str))]
    s_offs = [int(m.group(1), 0) for x in ins if x.mnemonic == "mov" and (m := re.fullmatch(r"rcx, qword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\]", x.op_str))]
    sub_offs = [int(m.group(1), 0) for x in ins if x.mnemonic == "mov" and (m := re.fullmatch(r"rdx, qword ptr \[rsi \+ (0x[0-9a-f]+|\d+)\]", x.op_str))]
    m_u = next((m for x in ins if x.mnemonic == "mov" and (m := re.fullmatch(r"eax, dword ptr \[rsi \+ (0x[0-9a-f]+|\d+)\]", x.op_str)) and int(m.group(1), 0) != 0x10), None)
    if not (m_line and len(sls) == 3 and len(s_offs) >= 3 and len(sub_offs) >= 4 and m_u):
        return None
    return ("925", va, 925, int(m_line.group(1), 0), 0x10, s_offs[:3], sls, sub_offs[:4], [int(m_u.group(1), 0)])


def make_fn(nm: str, item) -> str:
    kind, va, sz, line, hb_off, s_offs, sls, sub_offs, u_offs = item
    if kind == "673":
        return f"""void {nm}(PbMBase* self, const PbMBase* from) {{
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x{line:x}) << pb_check_text);
    if (from->hb_at(0x{hb_off:x}) & 0xffu) {{
{str_blk(hb_off, s_offs[0], sls[0], 0)}
{str_blk(hb_off, s_offs[1], sls[1], 1)}
{str_blk(hb_off, s_offs[2], sls[2], 2)}
    }}
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}}
"""
    if kind == "690":
        return f"""void {nm}(PbMBase* self, const PbMBase* from) {{
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x{line:x}) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x18, reinterpret_cast<const unsigned char*>(from) + 0x18);
    if (from->hb_at(0x10) & 0xffu) {{
{u32_blk(0x10, u_offs[0], 0)}
{u32_blk(0x10, u_offs[1], 1)}
{str_blk(0x10, s_offs[0], sls[0], 3)}
{str_blk(0x10, s_offs[1], sls[1], 4)}
{sub_blk(0x10, sub_offs[0], 5)}
{u32_blk(0x10, u_offs[2], 6)}
{u32_blk(0x10, u_offs[3], 7)}
    }}
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}}
"""
    return f"""void {nm}(PbMBase* self, const PbMBase* from) {{
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x{line:x}) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x18, reinterpret_cast<const unsigned char*>(from) + 0x18);
    if (from->hb_at(0x10) & 0x1feu) {{
{sub_blk(0x10, sub_offs[0], 1)}
{str_blk(0x10, s_offs[0], sls[0], 2)}
{str_blk(0x10, s_offs[1], sls[1], 3)}
{sub_blk(0x10, sub_offs[1], 4)}
{u32_blk(0x10, u_offs[0], 5)}
{str_blk(0x10, s_offs[2], sls[2], 6)}
{sub_blk(0x10, sub_offs[2], 7)}
    }}
    if (from->has_b(0x10, 8)) {{
        void* d = pb_m_mut_sub(self);
        const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x{sub_offs[3]:x});
        pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x{sub_offs[3]:x}));
    }}
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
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

    cands = []
    for va in (0x1403B0250, 0x141F53440):
        if not ov_matched(va, 673):
            it = parse_673(cs, data, base, va)
            if it:
                cands.append(it)
    for va in (0x141DCC7C0, 0x141F3D970):
        if not ov_matched(va, 690):
            it = parse_690(cs, data, base, va)
            if it:
                cands.append(it)
    for va in (0x141DDD680, 0x141F3A120):
        if not ov_matched(va, 925):
            it = parse_925(cs, data, base, va)
            if it:
                cands.append(it)

    print(f"Parsed {len(cands)} candidate big3 MergeFrom functions")
    if not cands:
        return 0

    src_lines = [HDR]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"mb3_t_{idx}", item))
    src_lines.append("} // namespace wow\n")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "mb3.cpp"
        obj = Path(td) / "mb3.obj"
        cpp.write_text("\n".join(src_lines), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"mb3_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, item in enumerate(cands):
        va, sz = item[1], item[2]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append(item)
            print(f"  EXACT 0x{va:X} ({item[0]}, {sz}B): {mb}/{sz}")
        else:
            print(f"  MISS  0x{va:X} ({item[0]}, {sz}B): len {len(cb)} vs {sz}, match {mb}/{sz} ({100.0*mb/sz:.1f}%)")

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
    unit_rel = "src/game/pb_merge.cpp"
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

    existing = OUT_PATH.read_text(encoding="utf-8").rstrip()
    lines = [existing + "\n\nnamespace wow {\n"]
    for item in exact:
        va, sz = item[1], item[2]
        lines.append(f"// match: 0x{va:X} ({sz} bytes, Protobuf MergeFrom big3_{item[0]})\n")
        lines.append(make_fn(f"sub_{va:X}", item))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Appended {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
