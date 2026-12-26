#!/usr/bin/env python3
"""MEGA bulk sweeper for ALL vtbl+Sub+zero-fields constructors across ALL of .text
(NO 0xCC padding requirement — catches all 223+ arg-taking ctors AND 103+ no-arg ctors!).
Supports:
  - `xor eax, eax` zero-stores (qword/dword/word/byte)
  - `mov qword/dword/word/byte ptr [reg+off], 0` immediate zero-stores
  - optional second Sub member ctor call
  - variant 0 (single array/union) AND variant 1 (split leading field)
  - arg-taking (`save rbx; push rdi; sub 20; ...; call init; mov rax, rdi; ret`)
  - no-arg (`push rbx; sub 20; ...; mov rax, rbx; ret`)
Appends verified 100.0% byte-exact matches cleanly to src/game/vtbl_ctors.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "vtbl_ctors.cpp"

PRO1 = bytes.fromhex("48895c2408574883ec20488d05")
MID1 = bytes.fromhex("488bf9488901488bda4883c108e8")
EP1 = bytes.fromhex("488b5c2430488bc74883c4205fc3")

PRO2 = bytes.fromhex("40534883ec20488d05")
MID2 = bytes.fromhex("488bd94889014883c108e8")
EP2 = bytes.fromhex("4883c4205bc3")


def parse_stores(d: bytes, p: int, n: int, reg_mode: str):
    """Parse zero stores into [rdi+off] or [rbx+off], allowing xor eax,eax and imm 0."""
    # reg_mode: "rdi" (arg-taking) or "rbx" (no-arg)
    if reg_mode == "rdi":
        q_reg = bytes.fromhex("488947")
        d_reg = bytes.fromhex("8947")
        w_reg = bytes.fromhex("668947")
        b_reg = bytes.fromhex("8847")
        qi_reg = bytes.fromhex("48c747")
        di_reg = bytes.fromhex("c747")
        bi_reg = bytes.fromhex("c647")
    else:
        q_reg = bytes.fromhex("488943")
        d_reg = bytes.fromhex("8943")
        w_reg = bytes.fromhex("668943")
        b_reg = bytes.fromhex("8843")
        qi_reg = bytes.fromhex("48c743")
        di_reg = bytes.fromhex("c743")
        bi_reg = bytes.fromhex("c643")

    stores = []
    saw_rdx = False
    saw_rcx = False
    saw_ret_rbx = False
    saw_xor = False
    while p < n and len(stores) < 32:
        if d[p : p + 2] == bytes.fromhex("33c0"):
            saw_xor = True
            p += 2
            continue
        if reg_mode == "rdi":
            if d[p : p + 3] == bytes.fromhex("488bd3"):
                saw_rdx = True
                p += 3
                continue
            if d[p : p + 3] == bytes.fromhex("488bcf"):
                saw_rcx = True
                p += 3
                continue
            if d[p] == 0xE8 and p + 5 <= n:
                if not (saw_rdx and saw_rcx and stores):
                    return None
                p += 5
                if p + len(EP1) <= n and d[p : p + len(EP1)] == EP1:
                    return p + len(EP1), stores, saw_xor
                return None
        else:
            if d[p : p + 3] == bytes.fromhex("488bc3"):
                saw_ret_rbx = True
                p += 3
                continue
            if p + len(EP2) <= n and d[p : p + len(EP2)] == EP2:
                if saw_ret_rbx and stores:
                    return p + len(EP2), stores, saw_xor
                return None
        # Reg zero stores (require prior xor)
        if p + 4 <= n and d[p : p + 3] == q_reg:
            stores.append(("q", d[p + 3], False))
            p += 4
            continue
        if p + 3 <= n and d[p : p + 2] == d_reg:
            stores.append(("d", d[p + 2], False))
            p += 3
            continue
        if p + 4 <= n and d[p : p + 3] == w_reg:
            stores.append(("w", d[p + 3], False))
            p += 4
            continue
        if p + 3 <= n and d[p : p + 2] == b_reg:
            stores.append(("b", d[p + 2], False))
            p += 3
            continue
        # Immediate zero stores
        if p + 8 <= n and d[p : p + 3] == qi_reg and d[p + 4 : p + 8] == b"\x00\x00\x00\x00":
            stores.append(("q", d[p + 3], True))
            p += 8
            continue
        if p + 7 <= n and d[p : p + 2] == di_reg and d[p + 3 : p + 7] == b"\x00\x00\x00\x00":
            stores.append(("d", d[p + 2], True))
            p += 7
            continue
        if p + 4 <= n and d[p : p + 2] == bi_reg and d[p + 3] == 0:
            stores.append(("b", d[p + 2], True))
            p += 4
            continue
        return None
    return None


def make_ctor(kind_mode: str, nm: str, stores: list, variant: int = 0) -> str:
    sz_map = {"q": 8, "d": 4, "w": 2, "b": 1}
    all_q = all(k == "q" and (off - 0x10) % 8 == 0 for k, off, _ in stores)
    max_end = max(off + sz_map[k] for k, off, _ in stores)
    n_q = max(1, (max_end - 0x10 + 7) // 8)
    n_b = max(8, max_end - 0x10)

    decls = [
        f"struct Sub_{nm} {{ unsigned long long x; Sub_{nm}(); }};",
        f"struct {nm} {{",
        "    virtual void v0();",
        f"    Sub_{nm} s;",
    ]
    if variant == 1 and all_q and n_q >= 3:
        decls.append(f"    void* head; void* f[{n_q - 1}];")
    elif variant == 1:
        n_b2 = max(1, n_b - 4)
        decls.append(f"    unsigned char fb0[4]; union {{ void* fq[{max(1, (n_b2 + 7) // 8)}]; unsigned int fd[{max(1, (n_b2 + 3) // 4)}]; unsigned short fw[{max(1, (n_b2 + 1) // 2)}]; unsigned char fb[{n_b2}]; }};")
    elif variant == 2 and all_q and n_q >= 2:
        decls.append(f"    void* f[{n_q - 1}]; void* tail;")
    elif all_q:
        decls.append(f"    void* f[{n_q}];")
    else:
        decls.append(f"    union {{ void* fq[{n_q}]; unsigned int fd[{(n_b + 3) // 4}]; unsigned short fw[{(n_b + 1) // 2}]; unsigned char fb[{n_b}]; }};")

    if kind_mode == "arg":
        decls.append("    void init(void* arg);")
        decls.append(f"    {nm}(void* arg);")
        decls.append("};")
        decls.append(f"{nm}::{nm}(void* arg) {{")
    else:
        decls.append(f"    {nm}();")
        decls.append("};")
        decls.append(f"{nm}::{nm}() {{")

    for k, off, _imm in stores:
        rel = off - 0x10
        if variant == 1 and all_q and n_q >= 3:
            decls.append("    head = nullptr;" if rel == 0 else f"    f[{(rel - 8) // 8}] = nullptr;")
        elif variant == 2 and all_q and n_q >= 2:
            decls.append("    tail = nullptr;" if rel == (n_q - 1) * 8 else f"    f[{rel // 8}] = nullptr;")
        elif variant == 1:
            if rel == 0 and k == "d":
                decls.append("    *reinterpret_cast<unsigned int*>(fb0) = 0;")
            elif rel == 0 and k == "q":
                decls.append("    *reinterpret_cast<unsigned long long*>(fb0) = 0;")
            else:
                r = rel - 4
                if k == "q" and r % 8 == 0:
                    decls.append(f"    fq[{r // 8}] = nullptr;")
                elif k == "d" and r % 4 == 0:
                    decls.append(f"    fd[{r // 4}] = 0;")
                elif k == "w" and r % 2 == 0:
                    decls.append(f"    fw[{r // 2}] = 0;")
                elif k == "b":
                    decls.append(f"    fb[{r}] = 0;")
                else:
                    decls.append(f"    *reinterpret_cast<unsigned long long*>(fb + {r}) = 0;")
        elif all_q:
            decls.append(f"    f[{rel // 8}] = nullptr;")
        elif k == "q" and rel % 8 == 0:
            decls.append(f"    fq[{rel // 8}] = nullptr;")
        elif k == "d" and rel % 4 == 0:
            decls.append(f"    fd[{rel // 4}] = 0;")
        elif k == "w" and rel % 2 == 0:
            decls.append(f"    fw[{rel // 2}] = 0;")
        elif k == "b":
            decls.append(f"    fb[{rel}] = 0;")
        else:
            decls.append(f"    *reinterpret_cast<unsigned long long*>(fb + {rel}) = 0;")

    if kind_mode == "arg":
        decls.append("    init(arg);")
    decls.append("}")
    return "\n".join(decls) + "\n"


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
    # 1. Arg-taking ctors (NO CC req!)
    pos = 0
    while True:
        i = data.find(PRO1, pos)
        if i < 0:
            break
        pos = i + 1
        if i + 36 > len(data) or data[i + 17 : i + 31] != MID1:
            continue
        res = parse_stores(data, i + 35, len(data), "rdi")
        if not res:
            continue
        end_p, stores, _ = res
        sz = end_p - i
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        seen.add(va)
        cands.append(("arg", va, sz, f"VC2_{va:X}", stores))

    # 2. No-arg ctors (NO CC req!)
    pos = 0
    while True:
        i = data.find(PRO2, pos)
        if i < 0:
            break
        pos = i + 1
        if i + 29 > len(data) or data[i + 13 : i + 24] != MID2:
            continue
        res = parse_stores(data, i + 28, len(data), "rbx")
        if not res:
            continue
        end_p, stores, _ = res
        sz = end_p - i
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        seen.add(va)
        cands.append(("noarg", va, sz, f"VC2_{va:X}", stores))

    print(f"Found {len(cands)} mega vtbl+Sub ctor candidates ({sum(x[2] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    exact = []
    pending = list(cands)
    for variant in (0, 1, 2):
        if not pending:
            break
        # Compile in chunks of 100 to avoid COFF limits/huge files
        next_pending = []
        for c_off in range(0, len(pending), 100):
            chunk = pending[c_off : c_off + 100]
            src = "namespace wow {\n" + "\n".join(make_ctor(km, nm, st, variant) for km, _, _, nm, st in chunk) + "\n} // namespace wow\n"
            with tempfile.TemporaryDirectory() as td:
                cpp = Path(td) / f"vca_{variant}_{c_off}.cpp"
                obj = Path(td) / f"vca_{variant}_{c_off}.obj"
                cpp.write_text(src, encoding="utf-8")
                match_mod.compile_obj(cpp, obj, vcvars)
                compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}
            for km, va, sz, nm, st in chunk:
                key = next((k for k in compiled if f"??0{nm}@" in k), None)
                if not key:
                    next_pending.append((km, va, sz, nm, st))
                    continue
                cb, rels = compiled[key]
                orig = data[va - base : va - base + sz]
                mb, _ = match_mod.compare_bytes(cb, rels, orig)
                if len(cb) == sz and mb == sz:
                    exact.append((km, va, sz, nm, st, variant))
                else:
                    next_pending.append((km, va, sz, nm, st))
        pending = next_pending

    by_km = {}
    for km, *_ in exact:
        by_km[km] = by_km.get(km, 0) + 1
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[2] for x in exact):,} bytes!!) breakdown={by_km}")
    if not apply_changes or not exact:
        return 0

    exact.sort(key=lambda x: x[1])
    existing = OUT_PATH.read_text(encoding="utf-8")
    idx = existing.rfind("} // namespace wow")
    add_src = "\n// Mega sweep (arg-taking + no-arg vtbl+Sub constructors)\n" + "\n".join(make_ctor(km, nm, st, v) for km, _, _, nm, st, v in exact)
    OUT_PATH.write_text(existing[:idx] + add_src + "\n} // namespace wow\n", encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for _, va, sz, _, _, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = [r for r in rows if not inside_exact(int(r["address"], 16), int(r["size"]))]
    for _, va, sz, _, _, _ in exact:
        new_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"sub_{va:X}",
            "status": "matched",
            "unit": "src/game/vtbl_ctors.cpp",
            "unwind_rva": "",
        })
    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Appended {len(exact)} exact matches ({sum(x[2] for x in exact):,}B) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
