#!/usr/bin/env python3
"""Bulk sweeper for Google Protobuf ~Message() destructors (sub_141585C90 / sub_141DC7B40 /
sub_1403ABB50 families):
  self->vtbl = g_vtbl;
  del_str(self->str_at(off))...
  if (self != g_default) {
      delete sub_at(off)...
  }
  base_dtor(&self->unk);
Outputs to src/game/pb_merge.cpp (clean, fast compile, zero COFF limit risk).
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
struct PbDVirt { virtual void* dtor(unsigned int flags) = 0; };
struct PbDStr {
    void* ptr;
    unsigned long long len;
    long long cap;
};
extern const void* const g_pbd_vtbl[];
extern PbDStr* g_pbd_empty;
extern const void* g_pbd_default;
extern const char g_pbd_file[];
extern void pbd_free(void* p, const char* file, int line, int flags);
extern void pbd_delete(void* p, unsigned long long sz);
extern void pbd_unk_dtor(void* unk);
extern void pbd_msg_dtor(void* self);
struct PbD {
    const void* const* vtbl;
    unsigned char body[0x100];
    PbDStr* str_at(int off) { return *reinterpret_cast<PbDStr**>(reinterpret_cast<unsigned char*>(this) + off); }
    PbDVirt* sub_at(int off) { return *reinterpret_cast<PbDVirt**>(reinterpret_cast<unsigned char*>(this) + off); }
    void* unk_ptr() { return reinterpret_cast<unsigned char*>(this) + 8; }
};
static __forceinline void pbd_del_str(PbDStr* s) {
    if (s != g_pbd_empty && s) {
        if (s->cap >= 0) pbd_free(s->ptr, g_pbd_file, -6, 0);
        pbd_delete(s, 0x28);
    }
}
}
"""


def parse_pbd(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 500 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 500], va))
    if len(ins) < 22:
        return None
    # Prologue: mov [rsp+8/10], rbx; push rdi; sub rsp, 0x20; mov rdi/rbx, [rcx+off]; lea rax, [rip+]; mov [rcx], rax; mov rbx, rcx
    if ins[0].mnemonic != "mov" or ins[1].mnemonic != "push" or ins[2].op_str != "rsp, 0x20":
        return None
    m1 = re.fullmatch(r"(r(?:di|bx)), qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[3].op_str)
    if not m1 or ins[4].mnemonic != "lea" or ins[5].op_str != "qword ptr [rcx], rax" or ins[6].op_str != "rbx, rcx":
        return None
    first_str_off = int(m1.group(2), 0)

    # Find end: `lea rcx, [rbx + 8]; call pbd_unk_dtor; mov rcx, rbx; mov rbx, [rsp+0x30/38]; add rsp, 0x20; pop rdi; jmp pbd_msg_dtor`
    end_idx = None
    unk_idx = None
    for k in range(15, len(ins) - 6):
        if (
            ins[k].mnemonic == "lea" and ins[k].op_str == "rcx, [rbx + 8]"
            and ins[k+1].mnemonic == "call"
            and ins[k+2].mnemonic == "mov" and ins[k+2].op_str == "rcx, rbx"
            and ins[k+3].mnemonic == "mov" and ins[k+3].op_str.startswith("rbx, qword ptr [rsp + ")
            and ins[k+4].op_str == "rsp, 0x20"
            and ins[k+5].mnemonic == "pop"
            and ins[k+6].mnemonic == "jmp"
        ):
            unk_idx = k
            end_idx = k + 6
            break
    if end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    if not (90 <= sz <= 480):
        return None

    # First string delete ends after `call pbd_delete` (edx=0x28)
    str_offs = [first_str_off]
    k = 7
    while k < unk_idx:
        # Advance past current str delete block: look for `mov edx, 0x28; mov rcx, r(di|bx); call`
        del_i = next(
            (j for j in range(k, min(k + 16, unk_idx)) if ins[j].mnemonic == "mov" and ins[j].op_str == "edx, 0x28" and j + 2 < unk_idx and ins[j+2].mnemonic == "call"),
            None,
        )
        if del_i is None:
            return None
        k = del_i + 3
        # Check if followed by another str delete: `cmp rdi, [rip+]; je; ...` or `mov rax, [rip+]; mov rdi, [rbx+off]; cmp rdi, rax`
        if k + 2 < unk_idx and ins[k].mnemonic == "mov" and "rip" in ins[k].op_str and ins[k+1].mnemonic == "mov":
            ms = re.fullmatch(r"rdi, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[k+1].op_str)
            if ms:
                str_offs.append(int(ms.group(1), 0))
                k += 2
                continue
        break

    # Optional `if (self != g_default)` submsg deletes
    sub_offs = []
    if k < unk_idx:
        if ins[k].mnemonic != "cmp" or "rbx, qword ptr [rip" not in ins[k].op_str or k + 1 >= unk_idx or ins[k+1].mnemonic != "je":
            return None
        k += 2
        while k < unk_idx:
            # mov rcx, [rbx+off]; test rcx, rcx; je +; mov rax, [rcx]; mov edx, 1; call [rax]
            if (
                k + 5 < unk_idx
                and ins[k].mnemonic == "mov"
                and ins[k+1].mnemonic == "test" and ins[k+1].op_str == "rcx, rcx"
                and ins[k+2].mnemonic == "je"
                and ins[k+3].mnemonic == "mov" and ins[k+3].op_str == "rax, qword ptr [rcx]"
                and ins[k+4].mnemonic == "mov" and ins[k+4].op_str == "edx, 1"
                and ins[k+5].mnemonic == "call" and ins[k+5].op_str == "qword ptr [rax]"
            ):
                ms = re.fullmatch(r"rcx, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[k].op_str)
                if not ms:
                    return None
                sub_offs.append(int(ms.group(1), 0))
                k += 6
            else:
                return None
    return (va, sz, tuple(str_offs), tuple(sub_offs))


def make_fn(nm: str, str_offs: tuple, sub_offs: tuple) -> str:
    lines = [f"void {nm}(PbD* self) {{"]
    lines.append(f"    PbDStr* s0 = self->str_at(0x{str_offs[0]:x});")
    lines.append("    self->vtbl = g_pbd_vtbl;")
    lines.append("    pbd_del_str(s0);")
    for so in str_offs[1:]:
        lines.append(f"    pbd_del_str(self->str_at(0x{so:x}));")
    if sub_offs:
        lines.append("    if (self != g_pbd_default) {")
        for sbo in sub_offs:
            lines.append(f"        if (PbDVirt* p = self->sub_at(0x{sbo:x})) p->dtor(1);")
        lines.append("    }")
    lines.append("    pbd_unk_dtor(self->unk_ptr());")
    lines.append("    pbd_msg_dtor(self);")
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
    for pathex in (
        "48895c2408574883ec20488b79",
        "48895c2410574883ec20488b79",
        "48895c2408574883ec20488b59",
        "48895c2410574883ec20488b59",
    ):
        pat = bytes.fromhex(pathex)
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            va = base + i
            pos = i + 1
            if va in seen:
                continue
            parsed = parse_pbd(cs, data, base, va)
            if not parsed:
                continue
            _, sz, str_offs, sub_offs = parsed
            if ov_matched(va, sz):
                continue
            seen.add(va)
            cands.append((va, sz, str_offs, sub_offs))

    print(f"Parsed {len(cands)} candidate protobuf ~Message() destructors")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, (_va, _sz, so, sbo) in enumerate(chunk):
            src_lines.append(make_fn(f"pbd_t_{start + off_i}", so, sbo))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbd.cpp"
            obj = Path(td) / "pbd.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbd_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    near = []
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            mc, _ = match_mod.compare_bytes(cb, rels, tb)
            if mc == sz:
                exact.append(item)
            else:
                near.append((va, sz, mc, len(cb)))
        else:
            near.append((va, sz, 0, len(cb)))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")
    if near:
        print(f"Sample non-exact ({len(near)}):")
        for va, sz, mc, clen in near[:5]:
            print(f"  0x{va:X}: target={sz}B compiled={clen}B matched={mc}B")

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
    add_lines = ["\n// --- sweep_pb_dtor exact matches ---"]
    if "struct PbDStr" not in existing:
        add_lines.append(HDR.strip())
    add_lines.append("namespace wow {")
    for va, _sz, so, sbo in applied:
        add_lines.append(make_fn(f"sub_{va:X}", so, sbo))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
