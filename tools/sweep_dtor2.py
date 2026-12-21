#!/usr/bin/env python3
"""Bulk sweeper for TWO clean repeating destructor/cleanup families:
1. 78B lock-dec-destroy (sub_140410320 family, 21+ copies = 1,638+ bytes!)
2. 94B release-handle-reset (sub_1402CACC0 family, 26+ copies = 2,444+ bytes!)
Outputs to src/game/ms_init.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "ms_init.cpp"

HDR = r"""
namespace wow {
extern void c41_a(void* p);
extern void c41_lock(void* p);
extern void c41_unlock(void* p);
extern void c41_destroy(void* p);

extern void (*g_c2c_free1)(void*);
extern void (*g_c2c_fn2)(void*);
extern void (*g_c2c_fn3)(void*);
}
"""


def make_c41(nm: str, a_off: int, s_off: int) -> str:
    return (
        f"void {nm}(unsigned char* self, unsigned char* other) {{\n"
        f"    c41_a(other - 0x{a_off:x});\n"
        f"    unsigned char* s = self + 0x{s_off:x};\n"
        f"    c41_lock(s);\n"
        f"    int n = --*reinterpret_cast<int*>(s + 0x10);\n"
        f"    c41_unlock(s);\n"
        f"    if (n == 0) {{\n"
        f"        c41_destroy(s + 8);\n"
        f"    }}\n"
        f"}}"
    )


def make_c2c(nm: str, p1_off: int, p2_off: int, z1: int, z2: int, z3: int) -> str:
    return (
        f"void {nm}(unsigned char* self) {{\n"
        f"    void* p = *reinterpret_cast<void**>(self + 0x{p1_off:x});\n"
        f"    if (p) {{\n"
        f"        g_c2c_free1(p);\n"
        f"        *reinterpret_cast<void**>(self + 0x{p1_off:x}) = nullptr;\n"
        f"    }}\n"
        f"    void* h = *reinterpret_cast<void**>(self + 0x{p2_off:x});\n"
        f"    if (h) {{\n"
        f"        *reinterpret_cast<unsigned long long*>(self + 0x{z1:x}) = 0;\n"
        f"        *reinterpret_cast<unsigned long long*>(self + 0x{z2:x}) = 0;\n"
        f"        *reinterpret_cast<unsigned int*>(self + 0x{z3:x}) = 0;\n"
        f"        g_c2c_fn2(h);\n"
        f"        g_c2c_fn3(*reinterpret_cast<void**>(self + 0x{p2_off:x}));\n"
        f"        *reinterpret_cast<void**>(self + 0x{p2_off:x}) = nullptr;\n"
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

    cands_41 = []
    cands_2c = []
    seen = set()

    # Family 1: 78B lock-dec-destroy
    pat41 = bytes.fromhex("48895c2408574883ec20488bf9488d8a")
    pos = 0
    while True:
        i = data.find(pat41, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        if va in seen or i + 78 > len(data) or data[i + 77] != 0xC3:
            continue
        ins = list(cs.disasm(data[i : i + 78], va))
        if len(ins) < 17:
            continue
        ma = re.fullmatch(r"rcx, \[rdx - (0x[0-9a-f]+|\d+)\]", ins[4].op_str)
        ms = re.fullmatch(r"rdi, (0x[0-9a-f]+|\d+)", ins[6].op_str)
        if ma and ms and ins[6].mnemonic == "add" and ins[9].mnemonic == "dec" and ins[9].op_str == "dword ptr [rdi + 0x10]":
            if not ov_matched(va, 78):
                seen.add(va)
                cands_41.append((va, 78, int(ma.group(1), 0), int(ms.group(1), 0)))

    # Family 2: 94B release-handle-reset
    pat2c = bytes.fromhex("48895c2408574883ec20488bd933ff488b49")
    pos = 0
    while True:
        i = data.find(pat2c, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        if va in seen or i + 94 > len(data) or data[i + 93] != 0xC3:
            continue
        ins = list(cs.disasm(data[i : i + 94], va))
        if len(ins) < 20:
            continue
        mp1 = re.fullmatch(r"rcx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[5].op_str)
        mp2 = re.fullmatch(r"rcx, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[10].op_str)
        mz1 = re.fullmatch(r"qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], rdi", ins[13].op_str)
        mz2 = re.fullmatch(r"qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], rdi", ins[14].op_str)
        mz3 = re.fullmatch(r"dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], edi", ins[15].op_str)
        if mp1 and mp2 and mz1 and mz2 and mz3 and ins[16].mnemonic == "call" and ins[18].mnemonic == "call":
            if not ov_matched(va, 94):
                seen.add(va)
                cands_2c.append((va, 94, int(mp1.group(1), 0), int(mp2.group(1), 0), int(mz1.group(1), 0), int(mz2.group(1), 0), int(mz3.group(1), 0)))

    print(f"Parsed c41={len(cands_41)}, c2c={len(cands_2c)}")
    if not cands_41 and not cands_2c:
        return 0

    src_lines = [HDR, "namespace wow {"]
    for idx, (_va, _sz, ao, so) in enumerate(cands_41):
        src_lines.append(make_c41(f"c41_t_{idx}", ao, so))
    for idx, (_va, _sz, p1, p2, z1, z2, z3) in enumerate(cands_2c):
        src_lines.append(make_c2c(f"c2c_t_{idx}", p1, p2, z1, z2, z3))
    src_lines.append("} // namespace wow")

    compiled_41 = {}
    compiled_2c = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "dt2.cpp"
        obj = Path(td) / "dt2.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"c41_t_(\d+)", nm)
            if m:
                compiled_41[int(m.group(1))] = (cb, rels)
            m = re.search(r"c2c_t_(\d+)", nm)
            if m:
                compiled_2c[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, item in enumerate(cands_41):
        va, sz = item[0], item[1]
        if idx in compiled_41:
            cb, rels = compiled_41[idx]
            if len(cb) == sz and match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])[0] == sz:
                exact.append(("c41", item))
    for idx, item in enumerate(cands_2c):
        va, sz = item[0], item[1]
        if idx in compiled_2c:
            cb, rels = compiled_2c[idx]
            if len(cb) == sz and match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])[0] == sz:
                exact.append(("c2c", item))

    c41_ok = sum(1 for k, _ in exact if k == "c41")
    c2c_ok = sum(1 for k, _ in exact if k == "c2c")
    tot_bytes = sum(it[1] for _, it in exact)
    print(f"100.0% EXACT: c41={c41_ok}/{len(cands_41)}, c2c={c2c_ok}/{len(cands_2c)}, total={len(exact)} ({tot_bytes:,} bytes!)")

    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(it[0], it[0] + it[1]) for _, it in exact])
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

    applied = [(k, it) for k, it in exact if it[0] not in skipped_hits]
    for _k, it in applied:
        va, sz = it[0], it[1]
        kept_rows.append(
            {col: (
                f"0x{va:016X}" if col == "address" else
                f"0x{va - 0x140000000:08X}" if col == "rva" else
                f"sub_{va:X}" if col == "name" else
                str(sz) if col == "size" else
                "matched" if col == "status" else
                "src/game/ms_init.cpp" if col == "unit" else
                ""
            ) for col in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8")
    add_lines = ["\n// --- sweep_dtor2 exact matches ---"]
    if "c41_a" not in existing:
        add_lines.append(HDR.strip())
    add_lines.append("namespace wow {")
    for k, it in applied:
        if k == "c41":
            va, _sz, ao, so = it
            add_lines.append(make_c41(f"sub_{va:X}", ao, so))
        else:
            va, _sz, p1, p2, z1, z2, z3 = it
            add_lines.append(make_c2c(f"sub_{va:X}", p1, p2, z1, z2, z3))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(it[1] for _, it in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
