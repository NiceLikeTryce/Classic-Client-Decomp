#!/usr/bin/env python3
"""MEGA bulk sweeper for 74B/72B GetEntity + notify wrappers across ALL of .text:
    push rbx
    sub rsp, 0x20
    mov rbx, rcx
    lea r8, [rip+file]
    add rcx, guid_off
    mov r9d, line
    mov edx, mask
    call get_ent
    test rax, rax
    je ret_lbl
    mov r8d, [rbx + b_off]
    lea rcx, [rax + sub_off]
    mov edx, [rbx + a_off]
    (mov r9b, 1  OR  xor r9d, r9d)
    add rsp, 0x20
    pop rbx
    jmp notify
    add rsp, 0x20
    pop rbx
    ret
Writes verified 100.0% byte-exact matches cleanly to src/game/ent_notify.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "ent_notify.cpp"

HEAD = bytes.fromhex("40534883ec20488bd94c8d05")
TAIL_RET = bytes.fromhex("4883c4205bc3")


def parse_fn(d: bytes, start: int):
    n = len(d)
    if start + 68 > n or d[start : start + len(HEAD)] != HEAD:
        return None
    p = start + 16
    # add rcx, guid_off (48 83 c1 imm8)
    if d[p : p + 3] != bytes.fromhex("4883c1"):
        return None
    guid_off = d[p + 3]
    p += 4
    # mov r9d, line (41 b9 imm32)
    if d[p : p + 2] != bytes.fromhex("41b9"):
        return None
    line = struct.unpack_from("<I", d, p + 2)[0]
    p += 6
    # mov edx, mask (ba imm32)
    if d[p] != 0xBA:
        return None
    mask = struct.unpack_from("<I", d, p + 1)[0]
    p += 5
    # call get_ent (e8 rel32)
    if d[p] != 0xE8:
        return None
    p += 5
    # test rax, rax; je rel8 (48 85 c0 74 rel8)
    if d[p : p + 4] != bytes.fromhex("4885c074"):
        return None
    je_target = p + 5 + d[p + 4]
    p += 5
    # mov r8d, [rbx + b_off] (44 8b 43 disp8)
    if d[p : p + 3] != bytes.fromhex("448b43"):
        return None
    b_off = d[p + 3]
    p += 4
    # lea rcx, [rax + sub_off] (48 8d 88 disp32)
    if d[p : p + 3] != bytes.fromhex("488d88"):
        return None
    sub_off = struct.unpack_from("<I", d, p + 3)[0]
    p += 7
    # mov edx, [rbx + a_off] (8b 53 disp8)
    if d[p : p + 2] != bytes.fromhex("8b53"):
        return None
    a_off = d[p + 2]
    p += 3
    # flag: mov r9b, 1 (41 b1 01) OR xor r9d, r9d (45 33 c9) OR none
    if d[p : p + 3] == bytes.fromhex("41b101"):
        flag_val = 1
        p += 3
    elif d[p : p + 3] == bytes.fromhex("4533c9"):
        flag_val = 0
        p += 3
    else:
        return None
    # add rsp, 0x20; pop rbx; jmp rel32 (48 83 c4 20 5b e9 rel32)
    if p + 10 > n or d[p : p + 6] != bytes.fromhex("4883c4205be9"):
        return None
    p += 10
    if p != je_target or d[p : p + 6] != TAIL_RET:
        return None
    p += 6
    return (p - start), guid_off, line, mask, a_off, b_off, sub_off, flag_val


def make_fn(nm: str, guid_off: int, line: int, mask: int, a_off: int, b_off: int, sub_off: int, flag_val: int) -> str:
    flag_lit = "true" if flag_val else "false"
    # Build owner struct with exact byte layout regardless of order of a_off, guid_off, b_off
    items = sorted([
        (a_off, 4, "unsigned int a;"),
        (guid_off, 16, "unsigned char guid[16];"),
        (b_off, 4, "unsigned int b;"),
    ], key=lambda x: x[0])
    fields = []
    cur = 0
    pi = 0
    for off, sz, decl in items:
        if off < cur:
            return ""
        if off > cur:
            fields.append(f"    unsigned char p{pi}[0x{off - cur:X}];")
            pi += 1
        fields.append(f"    {decl}")
        cur = off + sz
    return "\n".join([
        f"struct Ent_{nm} {{ unsigned char p[0x{sub_off:X}]; unsigned char sub; }};",
        f"extern Ent_{nm}* en_get_{nm}(void* guid, unsigned int mask, const char* file, unsigned int line);",
        f"extern void en_notify_{nm}(void* sub, unsigned int a, unsigned int b, bool flag);",
        f"struct Ev_{nm} {{",
    ] + fields + [
        "    void run();",
        "};",
        f"void Ev_{nm}::run() {{",
        f'    if (Ent_{nm}* e = en_get_{nm}(guid, 0x{mask:X}u, "D:\\\\foo.cpp", 0x{line:X}u)) {{',
        f"        en_notify_{nm}(&e->sub, a, b, {flag_lit});",
        "    }",
        "}",
    ]) + "\n"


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
        res = parse_fn(data, i)
        if not res:
            continue
        sz, go, ln, mk, ao, bo, so, fv = res
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        nm = f"EN_{va:X}"
        code = make_fn(nm, go, ln, mk, ao, bo, so, fv)
        if code:
            seen.add(va)
            cands.append((va, sz, nm, code))

    print(f"Found {len(cands)} exact GetEntity+notify candidates ({sum(x[1] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    src = "// Auto-matched GetEntity + notify wrappers\nnamespace wow {\n" + "\n".join(x[3] for x in cands) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "en.cpp"
        obj = Path(td) / "en.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, nm, code in cands:
        key = next((k for k in compiled if f"?run@Ev_{nm}@" in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, nm, code))
        else:
            print(f"  MISS 0x{va:X} ({sz}B): len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    out_src = "// Auto-matched GetEntity + notify wrappers\nnamespace wow {\n" + "\n".join(x[3] for x in exact) + "\n} // namespace wow\n"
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
            "unit": "src/game/ent_notify.cpp",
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
