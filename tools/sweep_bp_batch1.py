#!/usr/bin/env python3
"""Bulk sweeper for top blueprint_scan.py exact-twin families:
1. ctor_78 (15x 78B+): vtbl + base_init(this+8, arg) + zero 4x qword + body_init(this, arg)
2. ctor_77 ( 9x 77B+): vtbl + base_init(this+8, arg) + zero 2x qword, 1x dword, 1x qword + body_init(this, arg)
3. adj_thunk_21 (15x 21B+): adjust-this thunk (p ? p - off : 0) -> jmp target
4. span_shr_22 (10x 22B+): (end - begin) >> shift -> jmp target
5. vtbl_zero_31 (13x 31B+): vtbl + zero dword + 3x qword -> return this
6. sso_ctor_92 ( 4x 92B+): vtbl + inline SSO string init + init_a + init_b -> return this
Writes verified 100.0% matches cleanly to src/game/bp_batch1.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "bp_batch1.cpp"

HDR = r"""// Auto-matched bulk blueprint families (Batch 1)
namespace wow {
extern void* k_bp_vtbl;
extern void bp_base_init(void* self, void* arg);
extern void bp_body_init(void* self, void* arg);
extern void bp_init_a(void* self);
extern void* bp_thunk_target(void* self);
extern void bp_span_target(void* a, void* b, long long count, unsigned char flag);
"""


def make_ctor78(nm: str) -> str:
    return f"""
struct Bp78_{nm} {{
    void* vtbl;
    unsigned char base[8];
    unsigned long long f10, f18, f20, f28;
    Bp78_{nm}(void* arg);
}};
Bp78_{nm}::Bp78_{nm}(void* arg) {{
    vtbl = &k_bp_vtbl;
    bp_base_init(base, arg);
    f10 = 0;
    f18 = 0;
    f20 = 0;
    f28 = 0;
    bp_body_init(this, arg);
}}
"""


def make_ctor77(nm: str) -> str:
    return f"""
struct Bp77_{nm} {{
    void* vtbl;
    unsigned char base[8];
    unsigned long long f10, f18, f20;
    unsigned int f28;
    Bp77_{nm}(void* arg);
}};
Bp77_{nm}::Bp77_{nm}(void* arg) {{
    vtbl = &k_bp_vtbl;
    bp_base_init(base, arg);
    f18 = 0;
    f20 = 0;
    f28 = 0;
    f10 = 0;
    bp_body_init(this, arg);
}}
"""


def make_adj21(nm: str, adj: int) -> str:
    return f"""
void* {nm}(char* p) {{
    return bp_thunk_target(p ? p - {adj} : nullptr);
}}
"""


def make_span22(nm: str, sh: int) -> str:
    sz = 1 << sh
    return f"""
struct SpElem_{nm} {{ unsigned char b[{sz}]; }};
void {nm}(SpElem_{nm}* a, SpElem_{nm}* b, unsigned char flag) {{
    bp_span_target(a, b, b - a, flag);
}}
"""


def make_vzero31(nm: str, o1: int, o2: int, o3: int) -> str:
    fields = ["    void* vtbl;", "    unsigned char pad8[0x10];", "    unsigned int d18;", "    unsigned int pad1c;"]
    cur = 0x20
    for i, off in enumerate((o1, o2, o3)):
        if off < cur:
            return ""
        if off > cur:
            fields.append(f"    unsigned char pad_{i}[{off - cur}];")
        fields.append(f"    unsigned long long q_{i};")
        cur = off + 8
    return f"""
struct Bp31_{nm} {{
{chr(10).join(fields)}
    Bp31_{nm}();
}};
Bp31_{nm}::Bp31_{nm}() {{
    d18 = 0;
    vtbl = &k_bp_vtbl;
    q_0 = 0;
    q_1 = 0;
    q_2 = 0;
}}
"""


def make_sso92(nm: str) -> str:
    return f"""
struct Bp92_{nm} {{
    void* vtbl;
    char* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    char inline_buf[16];
    Bp92_{nm}(void* arg);
}};
Bp92_{nm}::Bp92_{nm}(void* arg) {{
    size = 0;
    vtbl = &k_bp_vtbl;
    data = inline_buf;
    cap = 15;
    is_inline = 1;
    *data = 0;
    bp_init_a(this);
    bp_body_init(this, arg);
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
        idx = bisect.bisect_left(m_starts, va)
        if idx > 0 and matched_intervals[idx - 1][1] > va:
            return True
        if idx < len(matched_intervals) and matched_intervals[idx][0] < va + sz:
            return True
        return False

    cands = []
    seen = set()

    # 1. ctor_78: 48895c2408574883ec20488d05........488bf9488901488bda4883c108e8
    def scan_prefix(pat_bytes: bytes, sz: int, tail_bytes: bytes, sp_fn):
        pos = 0
        while True:
            i = data.find(pat_bytes, pos)
            if i < 0:
                break
            pos = i + 1
            if i + sz > len(data):
                continue
            if tail_bytes and data[i + sz - len(tail_bytes) : i + sz] != tail_bytes:
                continue
            va = base + i
            if va in seen or ov_matched(va, sz):
                continue
            sp = sp_fn(data[i : i + sz])
            if sp is not None:
                seen.add(va)
                cands.append((va, sz, sp))

    # ctor_78
    scan_prefix(
        bytes.fromhex("48895c2408574883ec20488d05"),
        78,
        bytes.fromhex("488b5c2430488bc74883c4205fc3"),
        lambda ch: ("ctor78",) if ch[17:30] == bytes.fromhex("488bf9488901488bda4883c108") and ch[35:59] == bytes.fromhex("33c0488bd348894710488bcf488947184889472048894728") else None,
    )
    # ctor_77
    scan_prefix(
        bytes.fromhex("48895c2408574883ec20488d05"),
        77,
        bytes.fromhex("488b5c2430488bc74883c4205fc3"),
        lambda ch: ("ctor77",) if ch[17:30] == bytes.fromhex("488bf9488901488bda4883c108") and ch[35:58] == bytes.fromhex("33c0488bd348894718488bcf4889472089472848894710") else None,
    )
    # adj_thunk_21: 33 c0 4c 8d 51 <disp8> 48 85 c9 4c 0f 44 d0 49 8b ca e9 ?? ?? ?? ??
    scan_prefix(
        bytes.fromhex("33c04c8d51"),
        21,
        b"",
        lambda ch: ("adj21", 256 - ch[5]) if ch[6:17] == bytes.fromhex("4885c94c0f44d0498bcae9") and ch[5] >= 0x80 else None,
    )
    # span_shr_22: 48 8b c2 45 0f b6 c8 48 2b c1 48 c1 f8 <sh> 4c 8b c0 e9 ?? ?? ?? ??
    scan_prefix(
        bytes.fromhex("488bc2450fb6c8482bc148c1f8"),
        22,
        b"",
        lambda ch: ("span22", ch[13]) if ch[14:18] == bytes.fromhex("4c8bc0e9") and 1 <= ch[13] <= 8 else None,
    )
    # vtbl_zero_31: 33 d2 48 8d 05 <disp32> 48 89 01 48 8b c1 89 51 18 48 89 51 <o1> 48 89 51 <o2> 48 89 51 <o3> c3
    scan_prefix(
        bytes.fromhex("33d2488d05"),
        31,
        b"\xc3",
        lambda ch: ("vzero31", ch[21], ch[25], ch[29])
        if ch[9:18] == bytes.fromhex("488901488bc1895118")
        and ch[18:21] == bytes.fromhex("488951")
        and ch[22:25] == bytes.fromhex("488951")
        and ch[26:29] == bytes.fromhex("488951")
        else None,
    )
    # sso_ctor_92
    scan_prefix(
        bytes.fromhex("48895c2408574883ec20488bf948c7411000000000488d05"),
        92,
        bytes.fromhex("488b5c2430488bc74883c4205fc3"),
        lambda ch: ("sso92",) if ch[42:52] == bytes.fromhex("48b90f00000000000080") else None,
    )

    print(f"Found {len(cands)} candidate blueprint functions ({sum(x[1] for x in cands):,}B)")
    if not cands:
        return 0

    uniq = sorted({x[2] for x in cands})
    spec_to_name = {}
    parts = [HDR]
    for idx, sp in enumerate(uniq):
        nm = f"ref_{idx}"
        k = sp[0]
        if k == "ctor78":
            code = make_ctor78(nm)
        elif k == "ctor77":
            code = make_ctor77(nm)
        elif k == "adj21":
            code = make_adj21(nm, sp[1])
        elif k == "span22":
            code = make_span22(nm, sp[1])
        elif k == "vzero31":
            code = make_vzero31(nm, sp[1], sp[2], sp[3])
        elif k == "sso92":
            code = make_sso92(nm)
        else:
            continue
        if not code:
            continue
        spec_to_name[sp] = nm
        parts.append(code)
    parts.append("\n} // namespace wow\n")

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "bp1.cpp"
        obj = Path(td) / "bp1.obj"
        cpp.write_text("".join(parts), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        funcs = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, sp in cands:
        rnm = spec_to_name.get(sp)
        if not rnm:
            continue
        kn = next((k for k in funcs if f"{rnm}@" in k), None)
        if not kn:
            continue
        cb, rels = funcs[kn]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, sp))
        else:
            if len([x for x in exact if x[2][0] == sp[0]]) == 0:
                print(f"  MISS 0x{va:X} {sp}: len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    out_parts = [HDR]
    for va, _, sp in exact:
        nm = f"sub_{va:X}"
        k = sp[0]
        if k == "ctor78":
            out_parts.append(make_ctor78(nm))
        elif k == "ctor77":
            out_parts.append(make_ctor77(nm))
        elif k == "adj21":
            out_parts.append(make_adj21(nm, sp[1]))
        elif k == "span22":
            out_parts.append(make_span22(nm, sp[1]))
        elif k == "vzero31":
            out_parts.append(make_vzero31(nm, sp[1], sp[2], sp[3]))
        elif k == "sso92":
            out_parts.append(make_sso92(nm))
    out_parts.append("\n} // namespace wow\n")
    OUT_PATH.write_text("".join(out_parts), encoding="utf-8")

    unit_rel = "src/game/bp_batch1.cpp"
    new_rows = []
    exact_map = {va: sz for va, sz, _ in exact}
    existing_vas = set()
    for r in rows:
        va = int(r["address"], 16)
        sz = int(r["size"])
        if va in exact_map:
            r["size"] = str(exact_map[va])
            r["name"] = f"sub_{va:X}"
            r["status"] = "matched"
            r["unit"] = unit_rel
            existing_vas.add(va)
            new_rows.append(r)
            continue
        drop = False
        if r["status"].strip().lower() != "matched":
            for eva, esz, _ in exact:
                if va < eva + esz and va + sz > eva:
                    drop = True
                    break
        if not drop:
            new_rows.append(r)

    for va, sz, _ in exact:
        if va not in existing_vas:
            row = {k: "" for k in fieldnames}
            row["address"] = f"0x{va:016X}"
            row["rva"] = f"0x{va - 0x140000000:08X}"
            row["size"] = str(sz)
            row["name"] = f"sub_{va:X}"
            row["status"] = "matched"
            row["unit"] = unit_rel
            new_rows.append(row)

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)

    print(f"Wrote {len(exact)} exact functions to {OUT_PATH} and updated {CSV_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
