#!/usr/bin/env python3
"""Wide bulk sweeper for vtbl+Sub+zero-fields+init(arg) constructors across ALL of .text!
Matches:
    mov [rsp+8], rbx
    push rdi
    sub rsp, 0x20
    lea rax, [rip+vtbl]
    mov rdi, rcx
    mov [rcx], rax
    mov rbx, rdx
    add rcx, 8
    call sub_ctor
    xor eax, eax
    mov rdx, rbx
    (any sequence of zero-stores to [rdi+off] qword/dword/word/byte + `mov rcx, rdi`)
    call init
    mov rbx, [rsp+0x30]
    mov rax, rdi
    add rsp, 0x20
    pop rdi
    ret
Writes verified 100.0% byte-exact matches cleanly to src/game/vtbl_ctors.cpp.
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

PRO = bytes.fromhex("48895c2408574883ec20488d05")
MID = bytes.fromhex("488bf9488901488bda4883c108e8")
ZERO_HDR = bytes.fromhex("33c0")
EP = bytes.fromhex("488b5c2430488bc74883c4205fc3")


def parse_ctor(d: bytes, start: int):
    n = len(d)
    if start + 42 > n or d[start : start + len(PRO)] != PRO:
        return None
    if d[start + 17 : start + 31] != MID:
        return None
    p = start + 35  # after call rel32
    if p + 2 > n or d[p : p + 2] != ZERO_HDR:
        return None
    p += 2
    stores = []  # (kind, off)
    saw_rdx = False
    saw_rcx = False
    while p < n and len(stores) < 32:
        # mov rdx, rbx (48 8b d3)
        if d[p : p + 3] == bytes.fromhex("488bd3"):
            saw_rdx = True
            p += 3
            continue
        # mov rcx, rdi (48 8b cf)
        if d[p : p + 3] == bytes.fromhex("488bcf"):
            saw_rcx = True
            p += 3
            continue
        # call rel32 (e8 ..)
        if d[p] == 0xE8 and p + 5 <= n:
            if not (saw_rdx and saw_rcx and stores):
                return None
            p += 5
            if p + len(EP) <= n and d[p : p + len(EP)] == EP:
                return (p + len(EP) - start), stores
            return None
        # mov qword ptr [rdi+disp8], rax (48 89 47 disp8)
        if p + 4 <= n and d[p : p + 3] == bytes.fromhex("488947"):
            disp = d[p + 3]
            if disp >= 0x10:
                stores.append(("q", disp))
                p += 4
                continue
        # mov dword ptr [rdi+disp8], eax (89 47 disp8)
        if p + 3 <= n and d[p : p + 2] == bytes.fromhex("8947"):
            disp = d[p + 2]
            if disp >= 0x10:
                stores.append(("d", disp))
                p += 3
                continue
        # mov word ptr [rdi+disp8], ax (66 89 47 disp8)
        if p + 4 <= n and d[p : p + 3] == bytes.fromhex("668947"):
            disp = d[p + 3]
            if disp >= 0x10:
                stores.append(("w", disp))
                p += 4
                continue
        # mov byte ptr [rdi+disp8], al (88 47 disp8)
        if p + 3 <= n and d[p : p + 2] == bytes.fromhex("8847"):
            disp = d[p + 2]
            if disp >= 0x10:
                stores.append(("b", disp))
                p += 3
                continue
        return None
    return None


def make_ctor(nm: str, stores: list[tuple[str, int]], variant: int = 0) -> str:
    # Build using body-assigned pointer/scalar fields.
    # Variant 0: single array/union (hits 47/76 exact).
    # Variant 1: split leading field(s) + array (hits odd-count 74B/77B/82B/106B exact!).
    sz_map = {"q": 8, "d": 4, "w": 2, "b": 1}
    all_q = all(k == "q" and (off - 0x10) % 8 == 0 for k, off in stores)
    max_end = max(off + sz_map[k] for k, off in stores)
    n_q = (max_end - 0x10 + 7) // 8
    decls = [
        f"struct Sub_{nm} {{ unsigned long long x; Sub_{nm}(); }};",
        f"struct {nm} {{",
        "    virtual void v0();",
        f"    Sub_{nm} s;",
    ]
    if variant == 1 and all_q and n_q >= 3:
        decls.append(f"    void* head; void* f[{n_q - 1}];")
    elif variant == 1:
        n_b = max_end - 0x10
        decls.append(f"    unsigned char fb0[4]; union {{ void* fq[{max(1, (n_b - 4 + 7) // 8)}]; unsigned int fd[{max(1, (n_b - 4 + 3) // 4)}]; unsigned short fw[{max(1, (n_b - 4 + 1) // 2)}]; unsigned char fb[{max(1, n_b - 4)}]; }};")
    elif all_q:
        decls.append(f"    void* f[{n_q}];")
    else:
        n_b = max_end - 0x10
        decls.append(f"    union {{ void* fq[{n_q}]; unsigned int fd[{(n_b + 3) // 4}]; unsigned short fw[{(n_b + 1) // 2}]; unsigned char fb[{n_b}]; }};")
    decls.extend([
        "    void init(void* arg);",
        f"    {nm}(void* arg);",
        "};",
        f"{nm}::{nm}(void* arg) {{",
    ])
    for kind, off in stores:
        rel = off - 0x10
        if variant == 1 and all_q and n_q >= 3:
            if rel == 0:
                decls.append("    head = nullptr;")
            else:
                decls.append(f"    f[{(rel - 8) // 8}] = nullptr;")
        elif variant == 1:
            if rel == 0 and kind == "d":
                decls.append("    *reinterpret_cast<unsigned int*>(fb0) = 0;")
            elif rel == 0 and kind == "q":
                decls.append("    *reinterpret_cast<unsigned long long*>(fb0) = 0;")
            else:
                r = rel - 4
                if kind == "q" and r % 8 == 0:
                    decls.append(f"    fq[{r // 8}] = nullptr;")
                elif kind == "d" and r % 4 == 0:
                    decls.append(f"    fd[{r // 4}] = 0;")
                elif kind == "w" and r % 2 == 0:
                    decls.append(f"    fw[{r // 2}] = 0;")
                elif kind == "b":
                    decls.append(f"    fb[{r}] = 0;")
                else:
                    decls.append(f"    *reinterpret_cast<unsigned long long*>(fb + {r}) = 0;")
        elif all_q:
            decls.append(f"    f[{rel // 8}] = nullptr;")
        elif kind == "q" and rel % 8 == 0:
            decls.append(f"    fq[{rel // 8}] = nullptr;")
        elif kind == "d" and rel % 4 == 0:
            decls.append(f"    fd[{rel // 4}] = 0;")
        elif kind == "w" and rel % 2 == 0:
            decls.append(f"    fw[{rel // 2}] = 0;")
        elif kind == "b":
            decls.append(f"    fb[{rel}] = 0;")
        else:
            decls.append(f"    *reinterpret_cast<unsigned long long*>(fb + {rel}) = 0;")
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
    pos = 0
    while True:
        i = data.find(PRO, pos)
        if i < 0:
            break
        pos = i + 1
        if i > 0 and data[i - 1] != 0xCC:
            continue
        res = parse_ctor(data, i)
        if not res:
            continue
        sz, stores = res
        va = base + i
        if ov_matched(va, sz):
            continue
        nm = f"VCtor_{va:X}"
        cands.append((va, sz, nm, stores))

    print(f"Found {len(cands)} vtbl+Sub+zero-fields+init ctor candidates ({sum(x[1] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    exact = []  # (va, sz, nm, stores, variant)
    pending = list(cands)
    for variant in (0, 1):
        if not pending:
            break
        src = "// Auto-matched vtbl+Sub+zero-fields+init constructors\nnamespace wow {\n" + "\n".join(make_ctor(nm, st, variant) for _, _, nm, st in pending) + "\n} // namespace wow\n"
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / f"vc_{variant}.cpp"
            obj = Path(td) / f"vc_{variant}.obj"
            cpp.write_text(src, encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}
        next_pending = []
        for va, sz, nm, stores in pending:
            key = next((k for k in compiled if f"??0{nm}@" in k), None)
            if not key:
                next_pending.append((va, sz, nm, stores))
                continue
            cb, rels = compiled[key]
            orig = data[va - base : va - base + sz]
            mb, _ = match_mod.compare_bytes(cb, rels, orig)
            if len(cb) == sz and mb == sz:
                exact.append((va, sz, nm, stores, variant))
            else:
                next_pending.append((va, sz, nm, stores))
        pending = next_pending

    for va, sz, nm, stores in pending:
        print(f"  MISS 0x{va:X} ({sz}B): stores={stores}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    exact.sort(key=lambda x: x[0])
    out_src = "// Auto-matched vtbl+Sub+zero-fields+init constructors\nnamespace wow {\n" + "\n".join(make_ctor(nm, st, v) for _, _, nm, st, v in exact) + "\n} // namespace wow\n"
    OUT_PATH.write_text(out_src, encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for va, sz, _, _, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = [r for r in rows if not inside_exact(int(r["address"], 16), int(r["size"]))]
    for va, sz, _, _, _ in exact:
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
    print(f"Wrote {len(exact)} exact matches ({sum(x[1] for x in exact):,}B) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
