#!/usr/bin/env python3
"""MEGA bulk sweeper for 49B protobuf CopyFrom(const Msg& from) functions across ALL of .text:
    cmp rdx, rcx
    je  ret_lbl
    mov [rsp+8], rbx
    push rdi
    sub rsp, 0x20
    mov rax, [rcx]
    mov rdi, rdx
    mov rbx, rcx
    call [rax + voff]
    mov rdx, rdi
    mov rcx, rbx
    call MergeFrom
    mov rbx, [rsp+0x30]
    add rsp, 0x20
    pop rdi
    ret
Writes verified 100.0% byte-exact matches cleanly to src/game/pb_copyfrom_49.cpp.
"""
from __future__ import annotations

import bisect
import csv
import sys
import tempfile
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "pb_copyfrom_49.cpp"

HEAD = bytes.fromhex("483bd1742b48895c2408574883ec20488b01488bfa488bd9ff50")
MID = bytes.fromhex("488bd7488bcbe8")
TAIL = bytes.fromhex("488b5c24304883c4205fc3")


def make_fn(nm: str, voff: int) -> str:
    n_slots = (voff // 8) + 1
    vdecls = " ".join(f"virtual void v{i}();" for i in range(n_slots))
    vcall = f"v{voff // 8}();"
    return f"""
struct {nm} {{
    {vdecls}
    void MergeFrom(const {nm}& from);
    void CopyFrom(const {nm}& from);
}};
void {nm}::CopyFrom(const {nm}& from) {{
    if (&from == this) return;
    {vcall}
    MergeFrom(from);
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

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    matched_intervals = sorted(
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched"]
    )
    m_starts = [s for s, _ in matched_intervals]

    def ov_matched(va: int, sz: int) -> bool:
        i = bisect.bisect_left(m_starts, va)
        if i > 0 and matched_intervals[i - 1][1] > va:
            return True
        if i < len(matched_intervals) and matched_intervals[i][0] < va + sz:
            return True
        return False

    cands = []
    seen = set()
    pos = 0
    while True:
        i = data.find(HEAD, pos)
        if i < 0:
            break
        pos = i + 1
        if i + 49 > len(data):
            continue
        voff = data[i + 26]
        if voff % 8 != 0:
            continue
        if data[i + 27 : i + 34] != MID:
            continue
        if data[i + 38 : i + 49] != TAIL:
            continue
        va = base + i
        if va in seen or ov_matched(va, 49):
            continue
        seen.add(va)
        cands.append((va, 49, f"CF49_{va:X}", voff))

    print(f"Found {len(cands)} exact 49B CopyFrom candidates ({len(cands) * 49:,} bytes!!)")
    if not cands:
        return 0

    uniq_voffs = sorted({v for _, _, _, v in cands})
    tpl_src = "namespace wow {\n" + "\n".join(make_fn(f"CFT_{v}", v) for v in uniq_voffs) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "cft.cpp"
        obj = Path(td) / "cft.obj"
        cpp.write_text(tpl_src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, nm, voff in cands:
        key = next((k for k in compiled if f"?CopyFrom@CFT_{voff}@" in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, nm, voff))

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({len(exact) * 49:,} bytes!!) voffs={uniq_voffs}")
    if not apply_changes or not exact:
        return 0

    out_src = "// Auto-matched 49B protobuf CopyFrom(const Msg& from) functions\nnamespace wow {\n" + "\n".join(make_fn(nm, voff) for _, _, nm, voff in exact) + "\n} // namespace wow\n"
    OUT_PATH.write_text(out_src, encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for va, sz, _, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = [r for r in rows if not inside_exact(int(r["address"], 16), int(r["size"]))]
    for va, sz, _, _ in exact:
        new_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"sub_{va:X}",
            "status": "matched",
            "unit": "src/game/pb_copyfrom_49.cpp",
            "unwind_rva": "",
        })
    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Wrote {len(exact)} exact matches ({len(exact) * 49:,}B) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
