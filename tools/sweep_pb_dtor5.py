#!/usr/bin/env python3
"""Bulk sweeper for remaining Google Protobuf ~Message() destructors:
1) dtor5: vtbl + 1..8 pbd_del_str + if (self != default) sub->dtor(1) + inline unk free + base_dtor
2) shd1:  single-string SharedDtor() (push rbx/rdi; sub rsp, 0x20)
3) prbx_def: push rbx; sub rsp, 0x20; vtbl + if (self != default) 1..12 sub->dtor(1) + unk_dtor + base_dtor
4) rep_unk:  mov [rsp+0x10/08], rbx; push rdi; sub rsp, 0x20; vtbl + repeated-sub dtor loop + arr_free + unk_dtor + base_dtor
Outputs to src/game/pb_merge.cpp.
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
namespace wow {
struct PbDStr { void* ptr; unsigned long long len; long long cap; };
struct PbD5Sub {
    struct Vt { void (*dtor)(PbD5Sub*, unsigned int); };
    Vt* vtbl;
};
extern PbDStr* g_pbd_empty;
extern const char g_pbd_file[];
extern const void* const g_pbd_vtbl[];
extern const void* g_pbd_default;
extern void pbd_free(void* p, const char* file, int line, int flags);
extern void pbd_delete(void* p, unsigned long long sz);
extern void pbd_arr_free(void* p);
extern void pbd_unk_dtor(void* unk);
extern void pbd_base_dtor(void* self);
struct PbD5 {
    const void* const* vtbl;
    void* unk_ptr;
    unsigned long long unk_len;
    long long unk_cap;
    unsigned char body[0x1e0];
    PbDStr* str_at(int off) { return *reinterpret_cast<PbDStr**>(reinterpret_cast<unsigned char*>(this) + off); }
    PbD5Sub* sub_at(int off) { return *reinterpret_cast<PbD5Sub**>(reinterpret_cast<unsigned char*>(this) + off); }
    PbD5Sub** arr_at(int off) { return *reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(this) + off); }
    int cnt_at(int off) const { return *reinterpret_cast<const int*>(reinterpret_cast<const unsigned char*>(this) + off); }
};
static __forceinline void pbd_del_str(PbDStr* s) {
    if (s != g_pbd_empty && s) {
        if (s->cap >= 0) pbd_free(s->ptr, g_pbd_file, -6, 0);
        pbd_delete(s, 0x28);
    }
}
}
"""


def parse_dtor5(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 900 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 900], va))
    if len(ins) < 25:
        return None
    if ins[0].op_str != "qword ptr [rsp + 8], rbx" or ins[1].mnemonic != "push" or ins[1].op_str != "rdi" or ins[2].op_str != "rsp, 0x20":
        return None
    m0 = re.fullmatch(r"rdi, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[3].op_str)
    if not m0:
        return None
    if ins[4].mnemonic != "lea" or "rip" not in ins[4].op_str or ins[5].op_str != "qword ptr [rcx], rax" or ins[6].op_str != "rbx, rcx":
        return None
    if ins[7].mnemonic != "mov" or "rax, qword ptr [rip" not in ins[7].op_str:
        return None
    str_offs = [int(m0.group(1), 0)]
    k = 8
    while k < len(ins):
        del_i = next(
            (j for j in range(k, min(k + 16, len(ins))) if ins[j].mnemonic == "mov" and ins[j].op_str == "edx, 0x28" and j + 2 < len(ins) and ins[j+2].mnemonic == "call"),
            None,
        )
        if del_i is None:
            return None
        k = del_i + 3
        if k + 2 < len(ins) and ins[k].mnemonic == "mov" and "rax, qword ptr [rip" in ins[k].op_str:
            ms = re.fullmatch(r"rdi, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[k+1].op_str)
            if ms:
                str_offs.append(int(ms.group(1), 0))
                k += 2
                continue
        break
    if k + 2 >= len(ins):
        return None
    if ins[k].mnemonic != "cmp" or not ins[k].op_str.startswith("rbx, qword ptr [rip") or ins[k+1].mnemonic != "je":
        return None
    k += 2
    sub_offs = []
    while k + 5 < len(ins):
        ms = re.fullmatch(r"rcx, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[k].op_str)
        if ms and ins[k+1].op_str == "rcx, rcx" and ins[k+2].mnemonic == "je" and ins[k+3].op_str == "rax, qword ptr [rcx]" and ins[k+4].op_str == "edx, 1" and ins[k+5].mnemonic == "call":
            sub_offs.append(int(ms.group(1), 0))
            k += 6
            continue
        break
    if not sub_offs:
        return None
    if k + 11 >= len(ins):
        return None
    if ins[k].op_str != "qword ptr [rbx + 0x18], 0" or ins[k+1].mnemonic != "jl":
        return None
    if ins[k+6].mnemonic != "call":
        return None
    if ins[k+7].op_str != "rcx, rbx" or ins[k+8].op_str != "rbx, qword ptr [rsp + 0x30]" or ins[k+9].op_str != "rsp, 0x20" or ins[k+10].op_str != "rdi" or ins[k+11].mnemonic != "jmp":
        return None
    sz = (ins[k+11].address + ins[k+11].size) - va
    return ("dtor5", va, sz, tuple(str_offs), tuple(sub_offs))


def parse_shd1(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 100 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 100], va))
    if len(ins) < 15:
        return None
    if ins[0].mnemonic != "push" or ins[1].op_str != "rsp, 0x20":
        return None
    reg = ins[0].op_str
    m = re.fullmatch(rf"{reg}, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[2].op_str)
    if not m or ins[3].mnemonic != "cmp" or "rip" not in ins[3].op_str or ins[4].mnemonic != "je":
        return None
    del_i = next(
        (j for j in range(5, min(18, len(ins))) if ins[j].mnemonic == "mov" and ins[j].op_str == "edx, 0x28" and j + 4 < len(ins) and ins[j+4].mnemonic == "jmp"),
        None,
    )
    if del_i is None:
        return None
    k = del_i + 5
    if k + 2 < len(ins) and ins[k].op_str == "rsp, 0x20" and ins[k+1].mnemonic == "pop" and ins[k+2].mnemonic == "ret":
        sz = (ins[k+2].address + ins[k+2].size) - va
        return ("shd1", va, sz, (int(m.group(1), 0),), ())
    return None


def parse_prbx_def(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 450 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 450], va))
    if len(ins) < 18:
        return None
    # push rbx; sub rsp, 0x20; lea rax, [rip+]; mov rbx, rcx; mov [rcx], rax; cmp rcx, [rip+]; je ...
    if ins[0].op_str != "rbx" or ins[1].op_str != "rsp, 0x20" or ins[2].mnemonic != "lea" or ins[3].op_str != "rbx, rcx" or ins[4].op_str != "qword ptr [rcx], rax":
        return None
    if ins[5].mnemonic != "cmp" or not ins[5].op_str.startswith("rcx, qword ptr [rip") or ins[6].mnemonic != "je":
        return None
    k = 7
    sub_offs = []
    while k + 5 < len(ins):
        ms = re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx) \+ (0x[0-9a-f]+|\d+)\]", ins[k].op_str)
        if ms and ins[k+1].op_str == "rcx, rcx" and ins[k+2].mnemonic == "je" and ins[k+3].op_str == "rax, qword ptr [rcx]" and ins[k+4].op_str == "edx, 1" and ins[k+5].mnemonic == "call":
            sub_offs.append(int(ms.group(1), 0))
            k += 6
            continue
        break
    if not sub_offs or k + 5 >= len(ins):
        return None
    # Tail: lea rcx, [rbx+8]; call unk_dtor; mov rcx, rbx; add rsp, 0x20; pop rbx; jmp base_dtor
    if ins[k].op_str == "rcx, [rbx + 8]" and ins[k+1].mnemonic == "call" and ins[k+2].op_str == "rcx, rbx" and ins[k+3].op_str == "rsp, 0x20" and ins[k+4].op_str == "rbx" and ins[k+5].mnemonic == "jmp":
        sz = (ins[k+5].address + ins[k+5].size) - va
        return ("prbx_def", va, sz, (), tuple(sub_offs))
    return None


def parse_rep_unk(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 200 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 200], va))
    if len(ins) < 28:
        return None
    # mov [rsp+0x10/8], rbx; push rdi; sub rsp, 0x20; lea rax, [rip+]; xor ebx, ebx; mov [rcx], rax; mov rdi, rcx; cmp [rcx+cnt], ebx; jle ...
    if ins[0].mnemonic != "mov" or ins[1].op_str != "rdi" or ins[2].op_str != "rsp, 0x20":
        return None
    if ins[3].mnemonic != "lea" or ins[4].op_str != "ebx, ebx" or ins[5].op_str != "qword ptr [rcx], rax" or ins[6].op_str != "rdi, rcx":
        return None
    mc = re.fullmatch(r"dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], ebx", ins[7].op_str)
    if not mc or ins[8].mnemonic != "jle":
        return None
    cnt_off = int(mc.group(1), 0)
    # Find `mov rax, qword ptr [rdi + arr_off]`
    marr = next((m for x in ins[9:18] if x.mnemonic == "mov" and (m := re.fullmatch(r"rax, qword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    if not marr:
        return None
    arr_off = int(marr.group(1), 0)
    # Find tail `lea rcx, [rdi + 8]; call ...; mov rcx, rdi; mov rbx, ...; add rsp, 0x20; pop rdi; jmp ...`
    for k in range(18, len(ins) - 6):
        if ins[k].op_str == "rcx, [rdi + 8]" and ins[k+1].mnemonic == "call" and ins[k+2].op_str == "rcx, rdi" and ins[k+3].mnemonic == "mov" and ins[k+4].op_str == "rsp, 0x20" and ins[k+5].op_str == "rdi" and ins[k+6].mnemonic == "jmp":
            sz = (ins[k+6].address + ins[k+6].size) - va
            return ("rep_unk", va, sz, (arr_off, cnt_off), ())
    return None


def make_fn(kind: str, nm: str, a: tuple, b: tuple) -> str:
    if kind == "shd1":
        return f"void {nm}(PbD5* self) {{\n    pbd_del_str(self->str_at(0x{a[0]:x}));\n}}"
    if kind == "prbx_def":
        lines = [f"void {nm}(PbD5* self) {{", "    self->vtbl = g_pbd_vtbl;", "    if (self != g_pbd_default) {"]
        for sub in b:
            lines.append(f"        if (PbD5Sub* p = self->sub_at(0x{sub:x})) p->vtbl->dtor(p, 1);")
        lines.append("    }")
        lines.append("    pbd_unk_dtor(&self->unk_ptr);")
        lines.append("    pbd_base_dtor(self);")
        lines.append("}")
        return "\n".join(lines)
    if kind == "rep_unk":
        arr_off, cnt_off = a
        return (
            f"void {nm}(PbD5* self) {{\n"
            f"    self->vtbl = g_pbd_vtbl;\n"
            f"    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x{arr_off:x});\n"
            f"    for (int i = 0; i < self->cnt_at(0x{cnt_off:x}); ++i) {{\n"
            f"        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);\n"
            f"    }}\n"
            f"    pbd_arr_free(*a);\n"
            f"    pbd_unk_dtor(&self->unk_ptr);\n"
            f"    pbd_base_dtor(self);\n"
            f"}}"
        )
    lines = [f"void {nm}(PbD5* self) {{"]
    lines.append(f"    PbDStr* s0 = self->str_at(0x{a[0]:x});")
    lines.append("    self->vtbl = g_pbd_vtbl;")
    lines.append("    pbd_del_str(s0);")
    for so in a[1:]:
        lines.append(f"    pbd_del_str(self->str_at(0x{so:x}));")
    lines.append("    if (self != g_pbd_default) {")
    for sub in b:
        lines.append(f"        if (PbD5Sub* p = self->sub_at(0x{sub:x})) p->vtbl->dtor(p, 1);")
    lines.append("    }")
    lines.append("    if (self->unk_cap >= 0) pbd_free(self->unk_ptr, g_pbd_file, -6, 0);")
    lines.append("    pbd_base_dtor(self);")
    lines.append("}")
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
    scans = [
        ("48895c2408574883ec20488b79", parse_dtor5),
        ("40534883ec20488b59", parse_shd1),
        ("40574883ec20488b79", parse_shd1),
        ("40534883ec20488d05", parse_prbx_def),
        ("48895c2410574883ec20488d05", parse_rep_unk),
        ("48895c2408574883ec20488d05", parse_rep_unk),
    ]
    for ph, fn in scans:
        pat = bytes.fromhex(ph)
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            va = base + i
            pos = i + 1
            if va in seen:
                continue
            parsed = fn(cs, data, base, va)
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
        for off_i, (kind, _va, _sz, a, b) in enumerate(chunk):
            src_lines.append(make_fn(kind, f"d5_t_{start + off_i}", a, b))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "d5.cpp"
            obj = Path(td) / "d5.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"d5_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, item in enumerate(cands):
        kind, va, sz = item[0], item[1], item[2]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mbytes, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mbytes == sz:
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
    for _kind, va, sz, *_ in applied:
        kept_rows.append(
            {k: (
                f"0x{va:016X}" if k == "address" else
                f"0x{va - 0x140000000:08X}" if k == "rva" else
                f"sub_{va:X}" if k == "name" else
                str(sz) if k == "size" else
                "matched" if k == "status" else
                "src/game/pb_merge.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8")
    extra = []
    if "struct PbDSub" not in existing:
        extra.append("namespace wow { struct PbDSub { struct Vt { void (*dtor)(PbDSub*, unsigned int); }; Vt* vtbl; }; }")
    if "pbd_unk_dtor" not in existing:
        extra.append("namespace wow { extern void pbd_unk_dtor(void* unk); }")
    if "pbd_arr_free" not in existing:
        extra.append("namespace wow { extern void pbd_arr_free(void* p); }")
    if "pbd_base_dtor" not in existing:
        extra.append("namespace wow { extern void pbd_base_dtor(void* self); }")
    add_lines = ["\n// --- sweep_pb_dtor5 exact matches ---"] + extra + ["namespace wow {"]
    for kind, va, _sz, a, b in applied:
        add_lines.append(make_fn(kind, f"sub_{va:X}", a, b))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[2] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
