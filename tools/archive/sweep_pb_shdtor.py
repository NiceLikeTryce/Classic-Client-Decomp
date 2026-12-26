#!/usr/bin/env python3
"""Bulk sweeper for Google Protobuf SharedDtor() functions (no vtable store,
1..6 pbd_del_str calls + optional inline unknown_fields_ free).
(sub_1403B51F0 family!)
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
extern PbDStr* g_pbd_empty;
extern const char g_pbd_file[];
extern void pbd_free(void* p, const char* file, int line, int flags);
extern void pbd_delete(void* p, unsigned long long sz);
struct PbD {
    const void* const* vtbl;
    unsigned char body[0x100];
    PbDStr* str_at(int off) { return *reinterpret_cast<PbDStr**>(reinterpret_cast<unsigned char*>(this) + off); }
};
static __forceinline void pbd_del_str(PbDStr* s) {
    if (s != g_pbd_empty && s) {
        if (s->cap >= 0) pbd_free(s->ptr, g_pbd_file, -6, 0);
        pbd_delete(s, 0x28);
    }
}
}
"""


def parse_shd(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 500 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 500], va))
    if len(ins) < 18:
        return None
    # mov [rsp+8/10], rbx; push rdi; sub rsp, 0x20; mov rbx/rdi, [rcx+off]; mov rdi/rbx, rcx; mov rax, [rip+]
    if ins[0].mnemonic != "mov" or ins[1].mnemonic != "push" or ins[2].op_str != "rsp, 0x20":
        return None
    m1 = re.fullmatch(r"(r(?:bx|di)), qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[3].op_str)
    if not m1:
        return None
    sreg = m1.group(1)
    self_reg = "rdi" if sreg == "rbx" else "rbx"
    if ins[4].op_str != f"{self_reg}, rcx" or ins[5].mnemonic != "mov" or "rip" not in ins[5].op_str:
        return None
    str_offs = [int(m1.group(2), 0)]
    k = 6
    while k < len(ins):
        del_i = next(
            (j for j in range(k, min(k + 16, len(ins))) if ins[j].mnemonic == "mov" and ins[j].op_str == "edx, 0x28" and j + 2 < len(ins) and ins[j+2].mnemonic == "call"),
            None,
        )
        if del_i is None:
            return None
        k = del_i + 3
        if k + 2 < len(ins) and ins[k].mnemonic == "mov" and "rip" in ins[k].op_str and ins[k+1].mnemonic == "mov":
            ms = re.fullmatch(rf"{sreg}, qword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\]", ins[k+1].op_str)
            if ms:
                str_offs.append(int(ms.group(1), 0))
                k += 2
                continue
        break
    # Tail: `mov rbx, [rsp+0x30/38]; add rsp, 0x20; pop rdi; ret`
    if k + 3 < len(ins) and ins[k].mnemonic == "mov" and ins[k+1].op_str == "rsp, 0x20" and ins[k+2].mnemonic == "pop" and ins[k+3].mnemonic == "ret":
        sz = (ins[k+3].address + ins[k+3].size) - va
        return (va, sz, tuple(str_offs), False)
    return None


def make_fn(nm: str, str_offs: tuple, _has_unk: bool) -> str:
    lines = [f"void {nm}(PbD* self) {{"]
    for so in str_offs:
        lines.append(f"    pbd_del_str(self->str_at(0x{so:x}));")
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
        "48895c2408574883ec20488b59",
        "48895c2408574883ec20488b79",
        "48895c2410574883ec20488b59",
        "48895c2410574883ec20488b79",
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
            parsed = parse_shd(cs, data, base, va)
            if not parsed:
                continue
            _, sz, so, hu = parsed
            if ov_matched(va, sz):
                continue
            seen.add(va)
            cands.append((va, sz, so, hu))

    print(f"Parsed {len(cands)} candidate protobuf SharedDtor() functions")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, (_va, _sz, so, hu) in enumerate(chunk):
            src_lines.append(make_fn(f"shd_t_{start + off_i}", so, hu))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "shd.cpp"
            obj = Path(td) / "shd.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"shd_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz and match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])[0] == sz:
            exact.append(item)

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
    add_lines = ["\n// --- sweep_pb_shdtor exact matches ---", "namespace wow {"]
    for va, _sz, so, hu in applied:
        add_lines.append(make_fn(f"sub_{va:X}", so, hu))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
