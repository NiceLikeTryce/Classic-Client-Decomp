#!/usr/bin/env python3
"""Bulk sweeper for TSGrowableArray<T>::~TSGrowableArray() destructors (0x1402A16D0 family)!
93+ unmatched copies! Handles ANY element size S (power-of-2 shift, 3<<k, or imul).
Writes exact 100.0% matches to src/game/tsg_dtor.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "tsg_dtor.cpp"

HDR = r"""
namespace wow {
extern const char g_tsg_tag[];
extern void tsg_elem_dtor(void* elem);
extern void tsg_free(void* p, const char* file, int line, unsigned int flags);
struct TSGBase {
    void* data;
    unsigned long long count;
    long long cap;
};
}
"""


def parse_tsg(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 160 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 160], va))
    if len(ins) < 20:
        return None
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "qword ptr [rsp + 0x10], rsi"
        or ins[2].op_str != "rdi"
        or ins[3].op_str != "rsp, 0x20"
        or ins[4].op_str != "rbx, qword ptr [rcx]"
        or ins[5].op_str != "rsi, rcx"
    ):
        return None
    # Locate tail: cmp qword [rsi+0x10], 0; jl; mov rcx, [rsi]; lea rdx, [rip+...]; xor r9d, r9d; lea r8d, [r9-6]; call 0x14020bd90; mov qword [rsi], 0; ... ret
    tail_idx = None
    end_idx = None
    for j in range(10, len(ins) - 10):
        if (
            ins[j].op_str == "qword ptr [rsi + 0x10], 0"
            and ins[j + 1].mnemonic == "jl"
            and ins[j + 2].op_str == "rcx, qword ptr [rsi]"
            and ins[j + 3].mnemonic == "lea"
            and ins[j + 4].op_str == "r9d, r9d"
            and ins[j + 5].op_str == "r8d, [r9 - 6]"
            and ins[j + 6].mnemonic == "call"
            and ins[j + 7].op_str == "qword ptr [rsi], 0"
            and ins[j + 12].mnemonic == "ret"
        ):
            tail_idx = j
            end_idx = j + 12
            break
    if tail_idx is None or end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    # Verify loop body (3 exact templates):
    if tail_idx < 5:
        return None
    m_st = re.fullmatch(r"rbx, (0x[0-9a-f]+|\d+)", ins[tail_idx - 3].op_str)
    if not (ins[tail_idx - 3].mnemonic == "add" and m_st and ins[tail_idx - 2].op_str == "rbx, rdi" and ins[tail_idx - 1].mnemonic == "jne"):
        return None
    stride = int(m_st.group(1), 0)
    if stride < 1 or stride > 0x10000:
        return None
    # Shape 1: call_dtor (`mov rcx, rbx; call ELEM_DTOR`)
    if ins[tail_idx - 5].op_str == "rcx, rbx" and ins[tail_idx - 4].mnemonic == "call":
        return (va, sz, "call_dtor", stride, 0, 0)
    # Shape 2: opt_call_dtor (`cmp [rbx], 0; je; mov rcx, rbx; call ELEM_DTOR`)
    if (
        tail_idx >= 7
        and ins[tail_idx - 7].op_str == "qword ptr [rbx], 0"
        and ins[tail_idx - 6].mnemonic == "je"
        and ins[tail_idx - 5].op_str == "rcx, rbx"
        and ins[tail_idx - 4].mnemonic == "call"
    ):
        return (va, sz, "opt_call", stride, 0, 0)
    # Shape 3: free_inner (`cmp [rbx+cap], 0; jl; mov rcx, [rbx+ptr]; lea rdx, [rip]; xor r9d, r9d; lea r8d, [r9-6]; call free`)
    if (
        tail_idx >= 10
        and ins[tail_idx - 10].mnemonic == "cmp"
        and ins[tail_idx - 9].mnemonic == "jl"
        and ins[tail_idx - 8].mnemonic == "mov"
        and ins[tail_idx - 7].mnemonic == "lea"
        and ins[tail_idx - 6].op_str == "r9d, r9d"
        and ins[tail_idx - 5].op_str == "r8d, [r9 - 6]"
        and ins[tail_idx - 4].op_str == "0x14020bd90"
    ):
        mc = re.fullmatch(r"qword ptr \[rbx(?: \+ (0x[0-9a-f]+|\d+))?\], 0", ins[tail_idx - 10].op_str)
        mp = re.fullmatch(r"rcx, qword ptr \[rbx(?: \+ (0x[0-9a-f]+|\d+))?\]", ins[tail_idx - 8].op_str)
        if mc and mp:
            cap_off = int(mc.group(1), 0) if mc.group(1) else 0
            ptr_off = int(mp.group(1), 0) if mp.group(1) else 0
            if ptr_off + 0x10 == cap_off:
                return (va, sz, "free_inner", stride, ptr_off, cap_off)
    return None


def make_fn(nm: str, kind: str, stride: int, ptr_off: int, cap_off: int) -> str:
    if kind == "call_dtor":
        return (
            f"struct TE_{nm} {{ unsigned char raw[0x{stride:x}]; }};\n"
            f"void {nm}(TSGBase* self) {{\n"
            f"    TE_{nm}* cur = reinterpret_cast<TE_{nm}*>(self->data);\n"
            f"    TE_{nm}* end = cur + self->count;\n"
            f"    for (; cur != end; ++cur) tsg_elem_dtor(cur);\n"
            f"    if (self->cap >= 0) {{\n"
            f"        tsg_free(self->data, g_tsg_tag, -6, 0);\n"
            f"        self->data = nullptr;\n"
            f"    }}\n"
            f"}}"
        )
    if kind == "opt_call":
        return (
            f"struct TE_{nm} {{ void* p; unsigned char pad[0x{stride - 8 if stride > 8 else 1:x}]; }};\n"
            f"void {nm}(TSGBase* self) {{\n"
            f"    void** cur = reinterpret_cast<void**>(self->data);\n"
            f"    void** end = cur + self->count;\n"
            f"    for (; cur != end; ++cur) if (*cur) tsg_elem_dtor(cur);\n"
            f"    if (self->cap >= 0) {{\n"
            f"        tsg_free(self->data, g_tsg_tag, -6, 0);\n"
            f"        self->data = nullptr;\n"
            f"    }}\n"
            f"}}"
        )
    pad_tail = stride - ptr_off - 0x18
    tail_f = f"unsigned char pt[0x{pad_tail:x}];" if pad_tail > 0 else ""
    head_f = f"unsigned char ph[0x{ptr_off:x}];" if ptr_off > 0 else ""
    return (
        f"struct TE_{nm} {{ {head_f} void* ip; unsigned long long icnt; long long icap; {tail_f} }};\n"
        f"void {nm}(TSGBase* self) {{\n"
        f"    TE_{nm}* cur = reinterpret_cast<TE_{nm}*>(self->data);\n"
        f"    TE_{nm}* end = cur + self->count;\n"
        f"    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);\n"
        f"    if (self->cap >= 0) {{\n"
        f"        tsg_free(self->data, g_tsg_tag, -6, 0);\n"
        f"        self->data = nullptr;\n"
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
    pat = bytes.fromhex("48895c24084889742410574883ec20488b19488bf1")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_tsg(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate TSGrowableArray dtors")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"tsg_t_{start + off_i}", item[2], item[3], item[4], item[5]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "tsg.cpp"
            obj = Path(td) / "tsg.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"tsg_t_(\d+)", nm)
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
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} {item[2]} stride=0x{item[3]:x}")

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
                "src/game/tsg_dtor.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    lines = [HDR, "namespace wow {"]
    for va, _sz, kind, stride, poff, coff in applied:
        lines.append(make_fn(f"sub_{va:X}", kind, stride, poff, coff))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
