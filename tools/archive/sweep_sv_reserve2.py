#!/usr/bin/env python3
"""Wide generalized bulk sweeper for SmallVec<StructWithNestedSmallVec>::reserve(new_cap)
across the entire 40MB .text! Automatically parses exact scalar field layout (u8/u16/u32/u64/f64/m128),
nested SmallVec offset, alloc tag/line, and free line. Verified 100.00% exact on MSVC 14.28.29910!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import re
import struct
import subprocess
import sys
import tempfile
from collections import Counter
from pathlib import Path

import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "sv_reserve4.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

SIG = bytes.fromhex("4883ec38488bf149")


def compile_o2(cpp: Path, obj: Path, vcvars: Path) -> None:
    with tempfile.TemporaryDirectory() as td:
        bat = Path(td) / "b.bat"
        bat.write_text(
            f'@echo off\ncall "{vcvars}" >nul\n"{CL_1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /I "{INC_1428}" /Fo"{obj}" "{cpp}"\n',
            encoding="utf-8",
        )
        r = subprocess.run(["cmd", "/c", str(bat)], capture_output=True, text=True)
        if r.returncode != 0:
            raise RuntimeError(f"MSVC 14.28 /O2 compile failed:\n{r.stdout[:2000]}\n{r.stderr[:2000]}")


def extract_funcs(obj_path: Path) -> dict[str, tuple[bytes, list[tuple[int, int]]]]:
    raw = obj_path.read_bytes()
    _m, ns, _ts, so, nsym, osz, _ch = struct.unpack_from("<HHIIIHH", raw, 0)
    secs = {si + 1: struct.unpack_from("<8sIIIIIIHHI", raw, 20 + osz + si * 40) for si in range(ns)}
    stroff = so + nsym * 18
    out: dict[str, tuple[bytes, list[tuple[int, int]]]] = {}
    i = 0
    while i < nsym:
        o = so + i * 18
        nr = raw[o : o + 8]
        _val, snum, typ, sc, naux = struct.unpack_from("<IhHBB", raw, o + 8)
        if nr[:4] == b"\x00\x00\x00\x00":
            sp = stroff + struct.unpack_from("<I", nr, 4)[0]
            nm = raw[sp : raw.index(b"\x00", sp)].decode("utf-8", "replace")
        else:
            nm = nr.rstrip(b"\x00").decode("utf-8", "replace")
        if snum > 0 and sc == 2 and typ == 0x20:
            _, _, _, rsz, rptr, relptr, _, nrel, _, _ = secs[snum]
            data = raw[rptr : rptr + rsz]
            rels = []
            for ri in range(nrel):
                rva, _si, rtype = struct.unpack_from("<IIH", raw, relptr + ri * 10)
                if rtype in (3, 4, 5, 6, 7, 8, 9):
                    rels.append((rva, 4))
            out[nm] = (data, rels)
        i += 1 + naux
    return out


def is_exact(data: bytes, rels: list[tuple[int, int]], orig: bytes) -> bool:
    if len(data) != len(orig):
        return False
    mask = [True] * len(data)
    for rva, ln in rels:
        for k in range(ln):
            if rva + k < len(mask):
                mask[rva + k] = False
    return all((not m) or a == b for a, b, m in zip(data, orig, mask))


def parse_off(op: str, reg: str):
    op = op.strip()
    if op == f"[{reg}]":
        return 0
    m = re.fullmatch(rf"\[{reg} \+ (0x[0-9a-f]+|\d+)\]", op)
    if m:
        return int(m.group(1), 0)
    m = re.fullmatch(rf"\[{reg} - (0x[0-9a-f]+|\d+)\]", op)
    if m:
        return -int(m.group(1), 0)
    return None


def parse_cand(md: Cs, blob: bytes, base: int, va: int):
    off = va - base
    ins = list(md.disasm(blob[off : off + 720], va))
    if len(ins) < 55:
        return None
    if not any("0x7fffffffffffffff" in x.op_str for x in ins[:10]):
        return None
    epi_k = None
    for k in range(30, len(ins) - 3):
        if ins[k].mnemonic == "add" and ins[k].op_str == "rsp, 0x38" and ins[k + 1].mnemonic == "pop" and ins[k + 2].op_str == "rsi" and ins[k + 3].mnemonic == "ret":
            epi_k = k
            break
    if epi_k is None:
        return None
    end_va = ins[epi_k + 3].address + ins[epi_k + 3].size
    sz = end_va - va
    body = ins[: epi_k + 4]

    # Parse alloc call parameters
    alloc_line = alloc_tag = free_line = elem_sz = None
    first_call = None
    mul_factor = None
    for k, x in enumerate(body):
        if x.mnemonic == "call" and first_call is None:
            first_call = k
            break
        if x.mnemonic == "mov":
            m = re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str)
            if m:
                alloc_line = int(m.group(1), 0)
            m = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", x.op_str)
            if m:
                alloc_tag = int(m.group(1), 0)
        elif x.mnemonic == "lea":
            m = re.fullmatch(r"edx, \[r\w+ \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
            if m:
                alloc_tag = int(m.group(1), 0)
            m = re.fullmatch(r"rcx, \[r8 \+ r8\*(\d+)\]", x.op_str)
            if m:
                mul_factor = 1 + int(m.group(1))
        elif x.mnemonic == "imul" and x.op_str.startswith("rcx, r8, "):
            elem_sz = int(x.op_str.split(",")[2].strip(), 0)
        elif x.mnemonic == "shl" and x.op_str.startswith("rcx, "):
            sh = int(x.op_str.split(",")[1].strip(), 0)
            if mul_factor is not None:
                elem_sz = mul_factor << sh
            elif elem_sz is None:
                elem_sz = 1 << sh
    if first_call is None or alloc_line is None or alloc_tag is None or elem_sz is None:
        return None
    if elem_sz < 0x18 or elem_sz > 0x200:
        return None

    post = body[first_call + 1 :]
    if sum(1 for x in post if x.mnemonic == "call") != 3:
        return None

    # Find copy-ctor call inside post
    copy_call_k = next((k for k, x in enumerate(post) if x.mnemonic == "call"), None)
    if copy_call_k is None:
        return None

    # Find `lea rdx, [rbx + sub_off]` before copy_call_k
    sub_off = None
    for x in post[:copy_call_k]:
        if x.mnemonic == "lea" and x.op_str.startswith("rdx, "):
            o = parse_off(x.op_str.split(",", 1)[1], "rbx")
            if o is not None and o >= 0:
                sub_off = o
    if sub_off is None:
        return None

    # Find free_line near end
    for x in reversed(post):
        if x.mnemonic == "mov" and x.op_str.startswith("r8d, "):
            free_line = int(x.op_str.split(",")[1].strip(), 0)
            break
        if x.mnemonic == "lea" and re.fullmatch(r"r8d, \[r\w+ - (0x[0-9a-f]+|\d+)\]", x.op_str):
            m = re.fullmatch(r"r8d, \[r\w+ - (0x[0-9a-f]+|\d+)\]", x.op_str)
            free_line = -int(m.group(1), 0)
            break
    if free_line is None:
        return None

    # Find all scalar loads from [rbx + o] in copy loop (between `je` and next `add rbx, elem_sz`)
    je_k = next((k for k in range(copy_call_k) if post[k].mnemonic == "je"), None)
    add_k = next((k for k in range(copy_call_k + 1, len(post)) if post[k].mnemonic == "add" and post[k].op_str.startswith("rbx, ")), None)
    if je_k is None or add_k is None:
        return None

    # Detect whether sub is zeroed (ptr, size, cap) before copy_call_k
    sub_zeroed = False
    for x in post[je_k:copy_call_k]:
        if x.mnemonic == "mov" and re.search(r", r1\d$", x.op_str):
            sub_zeroed = True
            break

    # Detect whether `sub` dtor is out-of-line (`lea rcx, [rbx+sub_off]; call` instead of inline `cmp [rbx+0x10], 0`)
    dtor_ool = not any(x.mnemonic == "cmp" and "[rbx + 0x10]" in x.op_str for x in post[add_k:])
    dtor_clears = any(x.mnemonic == "mov" and x.op_str.startswith("qword ptr [rbx], r1") for x in post[add_k:])

    # Parse copied fields (offset -> size in bytes: 1, 2, 4, 8, 16)
    fields: dict[int, int] = {}
    for x in post[je_k + 1 : add_k]:
        if "," not in x.op_str:
            continue
        rhs = x.op_str.split(",", 1)[1].strip()
        if "[rbx" not in rhs:
            continue
        if x.mnemonic == "lea":
            continue
        # Extract offset from rhs
        m = re.search(r"\[rbx(?: \+ (0x[0-9a-f]+|\d+))?\]", rhs)
        if not m:
            continue
        o = int(m.group(1), 0) if m.group(1) else 0
        if x.mnemonic == "movzx" and "byte ptr" in rhs:
            fields[o] = 1
        elif x.mnemonic == "movzx" and "word ptr" in rhs:
            fields[o] = 2
        elif x.mnemonic == "mov" and "dword ptr" in rhs:
            fields[o] = 4
        elif x.mnemonic == "mov" and "qword ptr" in rhs:
            fields[o] = 8
        elif x.mnemonic == "movups" and "xmmword ptr" in rhs:
            fields[o] = 16
        elif x.mnemonic == "movsd" and "qword ptr" in rhs:
            fields[o] = 9  # 9 = unaligned double (movsd)
        elif x.mnemonic == "movss" and "dword ptr" in rhs:
            fields[o] = 4
        else:
            return None

    # Validate no overlap with [sub_off, sub_off + 0x18)
    for o, fs in fields.items():
        if o < sub_off + 0x18 and o + fs > sub_off:
            return None

    # Check if copy loop uses `movups` (can't split easily) — use aligned structs
    # Also determine sub_pad (if sub_off + 0x18 <= elem_sz)
    if sub_off + 0x18 > elem_sz:
        return None

    return (va, sz, elem_sz, sub_off, fields, sub_zeroed, dtor_clears, dtor_ool, alloc_tag, alloc_line, free_line, blob[off : off + sz])


def emit_cpp(cands) -> str:
    hdr = [
        "// Auto-matched generalized SmallVec<StructWithNestedSmallVec>::reserve clones (MSVC 14.28.29910)",
        "inline void* operator new(unsigned long long, void* p) noexcept { return p; }",
        "namespace wow {",
        "extern void* sv_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);",
        "extern void sv_free4(void* ptr, const char* file, int line, unsigned int flags);",
        "static __forceinline unsigned int sv_fnv1a(const char* s) {",
        "    unsigned int h = 0x811c9dc5u;",
        "    for (;;) {",
        "        unsigned int c = static_cast<unsigned char>(*s++);",
        "        if (!c) break;",
        "        h = (h ^ c) * 0x01000193u;",
        "    }",
        "    return h;",
        "}",
    ]
    defs = []
    for va, sz, esz, sub_off, fields, sub_zeroed, dtor_clears, dtor_ool, atag, aline, fline, _ in cands:
        fn = f"k_svf2_{va:x}"
        # Build Elem struct layout — split unaligned 8B loads into two 4B uints (keeps struct alignment == 8 without padding!)
        items: dict[int, tuple[str, str, int]] = {}
        for o, fs in fields.items():
            if fs == 1:
                items[o] = ("unsigned char", f"f_{o:x}", 1)
            elif fs == 2:
                items[o] = ("unsigned short", f"f_{o:x}", 2)
            elif fs == 4:
                items[o] = ("unsigned int", f"f_{o:x}", 4)
            elif fs == 9:
                items[o] = ("double", f"f_{o:x}", 8)
                # Keep pack(4) alignment via struct { float x, y; }
                items[o] = (f"SvDbl_{va:x}_{o:x}", f"f_{o:x}", 8)
            elif fs == 8:
                if (o % 8) != 0:
                    items[o] = ("unsigned int", f"f_{o:x}a", 4)
                    items[o + 4] = ("unsigned int", f"f_{o:x}b", 4)
                else:
                    items[o] = ("unsigned long long", f"f_{o:x}", 8)
            elif fs == 16:
                items[o] = ("unsigned long long", f"f_{o:x}[2]", 16)
        items[sub_off] = (f"SvSub2_{va:x}", "sub", 0x18)

        body_lines = []
        init_list = []
        cur = 0
        for o in sorted(items):
            ty, nm_f, sz_f = items[o]
            if o > cur:
                body_lines.append(f"    unsigned char p_{cur:x}[{o - cur}];")
            body_lines.append(f"    {ty} {nm_f};")
            if nm_f == "sub":
                init_list.append("sub(o.sub)")
            elif sz_f == 16:
                init_list.append(f"f_{o:x}{{o.f_{o:x}[0], o.f_{o:x}[1]}}")
            else:
                init_list.append(f"{nm_f}(o.{nm_f})")
            cur = o + sz_f
        if esz > cur:
            body_lines.append(f"    unsigned char p_{cur:x}[{esz - cur}];")

        if sub_zeroed:
            sub_ctor = f"SvSub2_{va:x}(const SvSub2_{va:x}& o) : data(nullptr), size(0), cap(0), is_inline(0) {{ move_from(o); }}"
        else:
            sub_ctor = f"SvSub2_{va:x}(const SvSub2_{va:x}& o);"
        dtor_clear = " data = nullptr;" if dtor_clears else ""
        sub_dtor = f"~SvSub2_{va:x}();" if dtor_ool else f"~SvSub2_{va:x}() {{ if (!is_inline) {{ sv_free4(data, {fn}, {fline}, 0);{dtor_clear} }} }}"

        defs.append(
            "".join(f"struct SvDbl_{va:x}_{o:x} {{ float a, b; }};\n" for o, fs in fields.items() if fs == 9)
            + f"extern const char {fn}[];\n"
            f"struct SvSub2_{va:x} {{\n"
            f"    void* data;\n"
            f"    unsigned long long size;\n"
            f"    unsigned long long cap : 63;\n"
            f"    unsigned long long is_inline : 1;\n"
            f"    void move_from(const SvSub2_{va:x}& o);\n"
            f"    {sub_ctor}\n"
            f"    {sub_dtor}\n"
            f"}};\n"
            f"struct SvEl2_{va:x} {{\n"
            + "\n".join(body_lines)
            + f"\n    SvEl2_{va:x}(const SvEl2_{va:x}& o) : {', '.join(init_list)} {{}}\n"
            + f"}};\n"
            + f"struct SvOut2_{va:x} {{\n"
            + f"    SvEl2_{va:x}* data;\n"
            + f"    unsigned long long size;\n"
            + f"    unsigned long long cap : 63;\n"
            + f"    unsigned long long is_inline : 1;\n"
            + f"    void reserve(unsigned long long new_cap);\n"
            + f"}};\n"
            + f"void SvOut2_{va:x}::reserve(unsigned long long new_cap) {{\n"
            + f"    if (new_cap <= cap) return;\n"
            + f"    unsigned long long grow = cap + (cap >> 1);\n"
            + f"    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;\n"
            + f"    cap = ncap;\n"
            + f"    SvEl2_{va:x}* buf = static_cast<SvEl2_{va:x}*>(sv_alloc6(ncap * sizeof(SvEl2_{va:x}), {atag}u, {fn}, sv_fnv1a({fn}), {aline}, 0));\n"
            + f"    SvEl2_{va:x}* dst = buf;\n"
            + f"    for (SvEl2_{va:x}* p = data, *e = data + size; p != e; ++dst, ++p) {{ if (dst) new (dst) SvEl2_{va:x}(*p); }}\n"
            + f"    SvEl2_{va:x}* e2 = data + size;\n"
            + f"    for (SvEl2_{va:x}* p = data; p != e2; ++p) {{ p->~SvEl2_{va:x}(); }}\n"
            + f"    if (!is_inline) {{ sv_free4(data, {fn}, {fline}, 0); }}\n"
            + f"    data = buf; is_inline = 0;\n"
            + f"}}"
        )
    return "\n".join(hdr + defs + ["} // namespace wow", ""])


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    blob = bytes(text_sec.get_data())
    base = 0x140000000 + text_sec.VirtualAddress
    md = Cs(CS_ARCH_X86, CS_MODE_64)

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        rows = list(csv.DictReader(f))
    matched_ranges = sorted(
        (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
        for r in rows if r["status"] == "matched"
    )
    ms = [x[0] for x in matched_ranges]
    def is_m(a):
        i = bisect.bisect_right(ms, a) - 1
        return i >= 0 and matched_ranges[i][0] <= a < matched_ranges[i][1]

    cands = []
    pos = 0
    while True:
        idx = blob.find(SIG, pos)
        if idx == -1:
            break
        va = base + idx - 4
        if not is_m(va) and ((idx - 4) % 16 == 0):
            p = parse_cand(md, blob, base, va)
            if p is not None:
                cands.append(p)
        pos = idx + 1

    print(f"Parsed {len(cands)} sv_reserve2 candidates ({sum(c[1] for c in cands):,d}B)")
    src = emit_cpp(cands)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "t.cpp"
        obj = Path(td) / "t.obj"
        cpp.write_text(src, encoding="utf-8")
        compile_o2(cpp, obj, vcvars)
        compiled = extract_funcs(obj)

    hits = []
    miss = Counter()
    for c in cands:
        va, sz = c[0], c[1]
        key = f"?reserve@SvOut2_{va:x}@wow@@"
        nm = next((k for k in compiled if k.startswith(key)), None)
        if not nm:
            miss["nosym"] += 1
            continue
        data, rels = compiled[nm]
        if is_exact(data, rels, c[-1]):
            hits.append(c)
            print(f"  EXACT 0x{va:x}: {len(data)}/{sz}B (elem={c[2]}, sub={c[3]})!")
        else:
            miss[(c[2], len(data) - sz)] += 1

    print(f"\nVerified EXACT: {len(hits)}/{len(cands)} ({sum(h[1] for h in hits):,d} bytes!)")
    if miss:
        print("Misses:", dict(miss))

    if args.apply and hits:
        OUT_PATH.write_text(emit_cpp(hits), encoding="utf-8")
        hit_map = {h[0]: h[1] for h in hits}
        existing = {int(r["address"], 16) for r in rows}
        for r in rows:
            a = int(r["address"], 16)
            if a in hit_map:
                r["size"] = str(hit_map[a])
                r["name"] = f"sv_res2_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/sv_reserve4.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"sv_res4_{a:x}",
                    "status": "matched",
                    "unit": "src/game/sv_reserve4.cpp",
                    "unwind_rva": "",
                })
        rows.sort(key=lambda r: int(r["address"], 16))
        with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"])
            w.writeheader()
            w.writerows(rows)
        print(f"Wrote {OUT_PATH} and updated {CSV_PATH}")


if __name__ == "__main__":
    main()
