#!/usr/bin/env python3
"""Wide follow-up sweeper for remaining vtbl+Sub+zero-fields constructors across .text:
  - Supports disp32 zero-stores (offsets >= 0x80, e.g. 0x141DA1C40)
  - Supports optional `call init0()` before `call init(arg)` (e.g. 0x141D91DD0, 0x141DA1DC0)
  - Supports immediate `mov dword/qword [rdi+off], 0` with extra layout variants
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


def parse_stores_ext(d: bytes, p: int, n: int):
    stores = []
    saw_rdx = False
    saw_rcx = False
    saw_init0 = False
    saw_xor = False
    while p < n and len(stores) < 64:
        if d[p : p + 2] == bytes.fromhex("33c0"):
            saw_xor = True
            p += 2
            continue
        if d[p : p + 3] == bytes.fromhex("488bd3"):
            saw_rdx = True
            p += 3
            continue
        if d[p : p + 3] == bytes.fromhex("488bcf"):
            saw_rcx = True
            p += 3
            continue
        if d[p] == 0xE8 and p + 5 <= n:
            if not (saw_rcx and stores):
                return None
            # Either final `call init(arg)` (after saw_rdx) OR intermediate `call init0()` (before saw_rdx)
            if not saw_rdx and not saw_init0:
                saw_init0 = True
                saw_rcx = False
                p += 5
                continue
            if saw_rdx:
                p += 5
                if p + len(EP1) <= n and d[p : p + len(EP1)] == EP1:
                    return p + len(EP1), stores, saw_init0
            return None
        # Reg zero stores (disp8)
        if p + 4 <= n and d[p : p + 3] == bytes.fromhex("488947"):
            stores.append(("q", d[p + 3], False))
            p += 4
            continue
        if p + 3 <= n and d[p : p + 2] == bytes.fromhex("8947"):
            stores.append(("d", d[p + 2], False))
            p += 3
            continue
        if p + 4 <= n and d[p : p + 3] == bytes.fromhex("668947"):
            stores.append(("w", d[p + 3], False))
            p += 4
            continue
        if p + 3 <= n and d[p : p + 2] == bytes.fromhex("8847"):
            stores.append(("b", d[p + 2], False))
            p += 3
            continue
        # Reg zero stores (disp32)
        if p + 7 <= n and d[p : p + 3] == bytes.fromhex("488987"):
            off = struct.unpack_from("<i", d, p + 3)[0]
            if off >= 0x80:
                stores.append(("q", off, False))
                p += 7
                continue
        if p + 6 <= n and d[p : p + 2] == bytes.fromhex("8987"):
            off = struct.unpack_from("<i", d, p + 2)[0]
            if off >= 0x80:
                stores.append(("d", off, False))
                p += 6
                continue
        # Immediate zero stores (disp8)
        if p + 8 <= n and d[p : p + 3] == bytes.fromhex("48c747") and d[p + 4 : p + 8] == b"\x00\x00\x00\x00":
            stores.append(("q", d[p + 3], True))
            p += 8
            continue
        if p + 7 <= n and d[p : p + 2] == bytes.fromhex("c747") and d[p + 3 : p + 7] == b"\x00\x00\x00\x00":
            stores.append(("d", d[p + 2], True))
            p += 7
            continue
        if p + 4 <= n and d[p : p + 2] == bytes.fromhex("c647") and d[p + 3] == 0:
            stores.append(("b", d[p + 2], True))
            p += 4
            continue
        return None
    return None


def make_ctor(nm: str, stores: list, has_init0: bool, variant: int = 0) -> str:
    sz_map = {"q": 8, "d": 4, "w": 2, "b": 1}
    max_end = max(off + sz_map[k] for k, off, _ in stores)
    n_b = max(8, max_end - 0x10)
    n_q = (n_b + 7) // 8
    all_q = all(k == "q" and (off - 0x10) % 8 == 0 for k, off, _ in stores)

    decls = [
        f"struct Sub_{nm} {{ unsigned long long x; Sub_{nm}(); }};",
        f"struct {nm} {{",
        "    virtual void v0();",
        f"    Sub_{nm} s;",
    ]
    if variant == 0:
        if all_q:
            decls.append(f"    void* f[{n_q}];")
        else:
            decls.append(f"    union {{ void* fq[{n_q}]; unsigned int fd[{(n_b + 3) // 4}]; unsigned short fw[{(n_b + 1) // 2}]; unsigned char fb[{n_b}]; }};")
    elif variant == 1:
        if all_q and n_q >= 3:
            decls.append(f"    void* head; void* f[{n_q - 1}];")
        else:
            decls.append(f"    unsigned char fb0[4]; union {{ void* fq[{max(1, (n_b - 4 + 7) // 8)}]; unsigned int fd[{max(1, (n_b - 4 + 3) // 4)}]; unsigned short fw[{max(1, (n_b - 4 + 1) // 2)}]; unsigned char fb[{max(1, n_b - 4)}]; }};")
    else:
        # variant 2: plain typed fields in exact offset order (no union)
        decls.append(f"    unsigned char fb[{n_b}];")
    if has_init0:
        decls.append("    void init0();")
    decls.extend([
        "    void init(void* arg);",
        f"    {nm}(void* arg);",
        "};",
        f"{nm}::{nm}(void* arg) {{",
    ])
    for k, off, _imm in stores:
        rel = off - 0x10
        if variant == 0 and all_q:
            decls.append(f"    f[{rel // 8}] = nullptr;")
        elif variant == 1 and all_q and n_q >= 3:
            decls.append("    head = nullptr;" if rel == 0 else f"    f[{(rel - 8) // 8}] = nullptr;")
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
        elif variant == 2:
            ty = {"q": "unsigned long long", "d": "unsigned int", "w": "unsigned short", "b": "unsigned char"}[k]
            decls.append(f"    *reinterpret_cast<{ty}*>(fb + {rel}) = 0;")
        else:
            if k == "q" and rel % 8 == 0:
                decls.append(f"    fq[{rel // 8}] = nullptr;")
            elif k == "d" and rel % 4 == 0:
                decls.append(f"    fd[{rel // 4}] = 0;")
            elif k == "w" and rel % 2 == 0:
                decls.append(f"    fw[{rel // 2}] = 0;")
            elif k == "b":
                decls.append(f"    fb[{rel}] = 0;")
            else:
                decls.append(f"    *reinterpret_cast<unsigned long long*>(fb + {rel}) = 0;")
    if has_init0:
        decls.append("    init0();")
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
    pos = 0
    while True:
        i = data.find(PRO1, pos)
        if i < 0:
            break
        pos = i + 1
        if i + 36 > len(data) or data[i + 17 : i + 31] != MID1:
            continue
        res = parse_stores_ext(data, i + 35, len(data))
        if not res:
            continue
        end_p, stores, has_init0 = res
        sz = end_p - i
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        seen.add(va)
        cands.append((va, sz, f"VC3_{va:X}", stores, has_init0))

    print(f"Found {len(cands)} extended vtbl+Sub ctor candidates ({sum(x[1] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    exact = []
    pending = list(cands)
    for variant in (0, 1, 2):
        if not pending:
            break
        src = "namespace wow {\n" + "\n".join(make_ctor(nm, st, hi, variant) for _, _, nm, st, hi in pending) + "\n} // namespace wow\n"
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / f"vcm_{variant}.cpp"
            obj = Path(td) / f"vcm_{variant}.obj"
            cpp.write_text(src, encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}
        next_pending = []
        for va, sz, nm, st, hi in pending:
            key = next((k for k in compiled if f"??0{nm}@" in k), None)
            if not key:
                next_pending.append((va, sz, nm, st, hi))
                continue
            cb, rels = compiled[key]
            orig = data[va - base : va - base + sz]
            mb, _ = match_mod.compare_bytes(cb, rels, orig)
            if len(cb) == sz and mb == sz:
                exact.append((va, sz, nm, st, hi, variant))
            else:
                next_pending.append((va, sz, nm, st, hi))
        pending = next_pending

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    exact.sort(key=lambda x: x[0])
    existing = OUT_PATH.read_text(encoding="utf-8")
    idx = existing.rfind("} // namespace wow")
    add_src = "\n// Extended sweep (disp32 + init0 vtbl+Sub constructors)\n" + "\n".join(make_ctor(nm, st, hi, v) for _, _, nm, st, hi, v in exact)
    OUT_PATH.write_text(existing[:idx] + add_src + "\n} // namespace wow\n", encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for va, sz, *_ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = [r for r in rows if not inside_exact(int(r["address"], 16), int(r["size"]))]
    for va, sz, *_ in exact:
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
    print(f"Appended {len(exact)} exact matches ({sum(x[1] for x in exact):,}B) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
