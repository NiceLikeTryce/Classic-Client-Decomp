#!/usr/bin/env python3
"""MEGA bulk sweeper for SmallStr literal-returning getters across ALL of .text:
    push rbx
    sub rsp, 0x20
    lea rax, [reg + 0x18]
    mov qword ptr [reg + 8], 0
    mov rbx, reg
    mov qword ptr [reg], rax
    movabs rcx, 0x800000000000000f
    mov qword ptr [reg + 0x10], rcx
    mov edx, N
    mov rcx, rbx
    mov byte ptr [rax], 0
    call SmallStr::reserve
    (inline memcpy of N bytes from [rip+lit] into [rbx])
    mov rax, [rbx]
    mov byte ptr [rax + N], 0
    mov rax, rbx
    mov qword ptr [rbx + 8], N
    add rsp, 0x20
    pop rbx
    ret
Writes verified 100.0% byte-exact matches cleanly to src/game/smallstr_lit.cpp.
"""
from __future__ import annotations

import bisect
import csv
import struct
import sys
import tempfile
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "smallstr_lit.cpp"

HDR = r"""// Auto-matched SmallStr literal-returning getters
extern "C" void* memcpy(void*, const void*, unsigned long long);
#pragma intrinsic(memcpy)
namespace wow {
struct SmallStrLit {
    char* data;
    unsigned long long len;
    unsigned long long cap;
    char sso[16];
    void reserve(unsigned long long n);
};
"""


def parse_fn(d: bytes, start: int, reg_mode: str):
    n = len(d)
    if reg_mode == "rdx":
        pro = bytes.fromhex("40534883ec20488d421848c7420800000000488bda48890248b90f0000000000008048894a10ba")
    else:
        pro = bytes.fromhex("40534883ec20488d411848c7410800000000488bd948890148b90f0000000000008048894910ba")
    if start + len(pro) + 20 > n or d[start : start + len(pro)] != pro:
        return None
    p = start + len(pro)
    lit_len = struct.unpack_from("<I", d, p)[0]
    if lit_len < 1 or lit_len > 256:
        return None
    p += 4
    if d[p : p + 6] != bytes.fromhex("488bcbc60000") or d[p + 6] != 0xE8:
        return None
    p += 11
    # Find epilogue: `mov rax, rbx; mov qword ptr [rbx + 8], lit_len; add rsp, 0x20; pop rbx; ret`
    tail = (
        bytes.fromhex("488bc348c74308")
        + struct.pack("<I", lit_len)
        + bytes.fromhex("4883c4205bc3")
    )
    e = d.find(tail, p, min(n, p + 140))
    if e < 0:
        return None
    sz = e + len(tail) - start
    return sz, lit_len


def make_fn(nm: str, lit_len: int, reg_mode: str) -> str:
    if reg_mode == "rdx":
        return f"""
extern const char k_lit_{nm}[0x{lit_len + 1:X}];
struct Obj_{nm} {{ SmallStrLit* get(SmallStrLit* out) const; }};
SmallStrLit* Obj_{nm}::get(SmallStrLit* out) const {{
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x{lit_len:X});
    memcpy(out->data, k_lit_{nm}, 0x{lit_len:X});
    out->data[0x{lit_len:X}] = 0;
    out->len = 0x{lit_len:X};
    return out;
}}
"""
    return f"""
extern const char k_lit_{nm}[0x{lit_len + 1:X}];
SmallStrLit* {nm}(SmallStrLit* out) {{
    out->len = 0;
    out->data = out->sso;
    out->cap = 0x800000000000000fULL;
    *out->data = 0;
    out->reserve(0x{lit_len:X});
    memcpy(out->data, k_lit_{nm}, 0x{lit_len:X});
    out->data[0x{lit_len:X}] = 0;
    out->len = 0x{lit_len:X};
    return out;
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
    for reg_mode, prefix in [
        ("rdx", bytes.fromhex("40534883ec20488d4218")),
        ("rcx", bytes.fromhex("40534883ec20488d4118")),
    ]:
        pos = 0
        while True:
            i = data.find(prefix, pos)
            if i < 0:
                break
            pos = i + 1
            res = parse_fn(data, i, reg_mode)
            if not res:
                continue
            sz, lit_len = res
            va = base + i
            if va in seen or ov_matched(va, sz):
                continue
            seen.add(va)
            cands.append((reg_mode, va, sz, lit_len, f"SL_{va:X}"))

    print(f"Found {len(cands)} SmallStr literal-getter candidates ({sum(x[2] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    src = HDR + "\n".join(make_fn(nm, ll, rm) for rm, _, _, ll, nm in cands) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "sl.cpp"
        obj = Path(td) / "sl.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for rm, va, sz, ll, nm in cands:
        pat = f"?get@Obj_{nm}@" if rm == "rdx" else f"?{nm}@"
        key = next((k for k in compiled if pat in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((rm, va, sz, ll, nm))
        else:
            print(f"  MISS {rm} 0x{va:X} (len={ll}): {len(cb)}/{sz} match {mb}/{sz}")

    by_rm = {}
    for rm, *_ in exact:
        by_rm[rm] = by_rm.get(rm, 0) + 1
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[2] for x in exact):,} bytes!!) breakdown={by_rm}")
    if not apply_changes or not exact:
        return 0

    out_src = HDR + "\n".join(make_fn(nm, ll, rm) for rm, _, _, ll, nm in exact) + "\n} // namespace wow\n"
    OUT_PATH.write_text(out_src, encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for _, va, sz, _, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = [r for r in rows if not inside_exact(int(r["address"], 16), int(r["size"]))]
    for _, va, sz, _, _ in exact:
        new_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"sub_{va:X}",
            "status": "matched",
            "unit": "src/game/smallstr_lit.cpp",
            "unwind_rva": "",
        })
    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Wrote {len(exact)} exact matches ({sum(x[2] for x in exact):,}B) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
