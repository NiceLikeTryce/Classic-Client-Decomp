#!/usr/bin/env python3
"""Bulk sweeper for 142B GetEntity + Snap + 2-step + finish wrappers across ALL of .text:
    mov [rsp+0x10], rsi
    push rdi
    sub rsp, 0x70
    mov rsi, rcx
    lea r8, [rip+file]
    add rcx, guid_off
    mov r9d, line
    mov edx, mask
    call get_ent
    mov rdi, rax
    test rax, rax
    je ret_lbl
    lea rdx, [rax + sub_off]
    mov [rsp+0x80], rbx
    lea rcx, [rsp+0x20]
    call snap_ctor
    xor r8d, r8d
    lea rcx, [rdi + sub_off]
    xor edx, edx
    call step1
    xor edx, edx
    lea rcx, [rdi + sub_off]
    call step2
    mov edx, [rsi + a_off]
    lea r8, [rsp+0x20]
    mov rcx, rdi
    call finish
    mov rbx, [rsp+0x80]
    mov rsi, [rsp+0x88]
    add rsp, 0x70
    pop rdi
    ret
Writes verified 100.0% byte-exact matches cleanly to src/game/ent_snap.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "ent_snap.cpp"

HEAD = bytes.fromhex("4889742410574883ec70488bf14c8d05")
TAIL = bytes.fromhex("488b9c2480000000488bb424880000004883c4705fc3")
ALT_TAIL = bytes.fromhex("488bb424880000004883c4705fc3")


def parse_fn(d: bytes, start: int):
    n = len(d)
    if start + 142 > n or d[start : start + len(HEAD)] != HEAD:
        return None
    p = start + 20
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
    # call get_ent
    if d[p] != 0xE8:
        return None
    p += 5
    # mov rdi, rax; test rax, rax; je rel8 (48 8b f8 48 85 c0 74 rel8)
    if d[p : p + 7] != bytes.fromhex("488bf84885c074"):
        return None
    je_target = p + 8 + d[p + 7]
    p += 8
    # Exact 142B shape check
    if d[p : p + 3] != bytes.fromhex("488d90"):
        return None
    sub_off = struct.unpack_from("<I", d, p + 3)[0]
    p += 7
    if d[p : p + 13] != bytes.fromhex("48899c2480000000488d4c2420"):
        return None
    p += 13
    if d[p] != 0xE8:
        return None
    p += 5
    # xor r8d, r8d; lea rcx, [rdi+sub_off]; xor edx, edx; call step1
    if d[p : p + 6] != bytes.fromhex("4533c0488d8f"):
        return None
    p += 6
    sub_off2 = struct.unpack_from("<I", d, p)[0]
    if sub_off2 != sub_off:
        return None
    p += 4
    if d[p : p + 2] != bytes.fromhex("33d2") or d[p + 2] != 0xE8:
        return None
    p += 7
    # (xor edx, edx OR mov dl, 1); lea rcx, [rdi+sub_off]; call step2
    if d[p : p + 5] == bytes.fromhex("33d2488d8f"):
        step2_arg = 0
        p += 5
    elif d[p : p + 5] == bytes.fromhex("b201488d8f"):
        step2_arg = 1
        p += 5
    else:
        return None
    sub_off3 = struct.unpack_from("<I", d, p)[0]
    if sub_off3 != sub_off:
        return None
    p += 4
    if d[p] != 0xE8:
        return None
    p += 5
    # mov edx, [rsi + a_off] (8b 56 disp8)
    if d[p : p + 2] != bytes.fromhex("8b56"):
        return None
    a_off = d[p + 2]
    p += 3
    # lea r8, [rsp+0x20]; mov rcx, rdi; call finish
    if d[p : p + 8] != bytes.fromhex("4c8d442420488bcf") or d[p + 8] != 0xE8:
        return None
    p += 13
    if d[p : p + len(TAIL)] != TAIL:
        return None
    p += len(TAIL)
    if je_target != p - len(ALT_TAIL):
        return None
    return (p - start), guid_off, line, mask, a_off, sub_off, step2_arg


def make_fn(nm: str, guid_off: int, line: int, mask: int, a_off: int, sub_off: int, step2_arg: int) -> str:
    pad1 = guid_off - (a_off + 4)
    if pad1 < 0:
        return ""
    s2_ty = "bool" if step2_arg else "unsigned int"
    s2_val = "true" if step2_arg else "0"
    return f"""
struct Snap_{nm} {{ unsigned char p[0x50]; Snap_{nm}(const void* src); }};
struct Ent_{nm} {{ unsigned char p[0x{sub_off:X}]; unsigned char sub; void finish(unsigned int a, const Snap_{nm}* s); }};
extern Ent_{nm}* es_get_{nm}(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_{nm}(void* sub, unsigned int a, unsigned int b);
extern void es_step2_{nm}(void* sub, {s2_ty} a);
struct Ev_{nm} {{
    unsigned char p0[0x{a_off:X}];
    unsigned int a;
    unsigned char p1[0x{pad1:X}];
    unsigned char guid[16];
    void run();
}};
void Ev_{nm}::run() {{
    if (Ent_{nm}* e = es_get_{nm}(guid, 0x{mask:X}u, "D:\\\\foo.cpp", 0x{line:X}u)) {{
        Snap_{nm} tmp(&e->sub);
        es_step1_{nm}(&e->sub, 0, 0);
        es_step2_{nm}(&e->sub, {s2_val});
        e->finish(a, &tmp);
    }}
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
        res = parse_fn(data, i)
        if not res:
            continue
        sz, go, ln, mk, ao, so, s2a = res
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        nm = f"ES_{va:X}"
        code = make_fn(nm, go, ln, mk, ao, so, s2a)
        if code:
            seen.add(va)
            cands.append((va, sz, nm, code))

    print(f"Found {len(cands)} exact 142B GetEntity+Snap candidates ({sum(x[1] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    src = "// Auto-matched 142B GetEntity + Snap + finish handlers\nnamespace wow {\n" + "\n".join(x[3] for x in cands) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "es.cpp"
        obj = Path(td) / "es.obj"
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

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    add_src = "\n".join(x[3] for x in exact)
    if OUT_PATH.exists():
        existing = OUT_PATH.read_text(encoding="utf-8")
        idx = existing.rfind("} // namespace wow")
        OUT_PATH.write_text(existing[:idx] + "\n" + add_src + "\n} // namespace wow\n", encoding="utf-8")
    else:
        OUT_PATH.write_text("// Auto-matched 142B GetEntity + Snap + finish handlers\nnamespace wow {\n" + add_src + "\n} // namespace wow\n", encoding="utf-8")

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
            "unit": "src/game/ent_snap.cpp",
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
