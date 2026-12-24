#!/usr/bin/env python3
"""Wide generalized bulk sweeper for SmallVec<T>::reserve(size_t new_cap) clones
across the entire 40MB .text! Verified 100.00% masked byte-exact with MSVC 14.28.29910!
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
OUT_PATH = ROOT / "src" / "game" / "sv_reserve.cpp"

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


def parse_sv_res(md: Cs, blob: bytes, base: int, va: int):
    off = va - base
    ins = list(md.disasm(blob[off : off + 600], va))
    if len(ins) < 50:
        return None
    if not any("0x7fffffffffffffff" in x.op_str for x in ins[:10]):
        return None
    # Find epilogue `add rsp, 0x38; pop rXX; pop rsi; ret`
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

    # Parse alloc_line, alloc_tag, elem_sz, free_line
    alloc_line = alloc_tag = free_line = elem_sz = None
    first_call = None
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
            m = re.fullmatch(r"edx, \[rax \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
            if m:
                alloc_tag = int(m.group(1), 0)
            if x.op_str == "rcx, [r8 + r8*2]":
                elem_sz = 3
        elif x.mnemonic == "imul" and x.op_str.startswith("rcx, r8, "):
            elem_sz = int(x.op_str.split(",")[2].strip(), 0)
        elif x.mnemonic == "shl" and x.op_str.startswith("rcx, "):
            sh = int(x.op_str.split(",")[1].strip(), 0)
            if elem_sz == 3:
                elem_sz = 3 << sh
            elif elem_sz is None:
                elem_sz = 1 << sh
    if first_call is None or alloc_line is None or alloc_tag is None or elem_sz is None:
        return None

    # Find free_line near end (last `mov r8d, ...` or `lea r8d, [r9 - ...]`)
    for x in reversed(body[first_call:]):
        if x.mnemonic == "mov" and x.op_str.startswith("r8d, "):
            free_line = int(x.op_str.split(",")[1].strip(), 0)
            break
        if x.mnemonic == "lea" and re.fullmatch(r"r8d, \[r\w+ - (0x[0-9a-f]+|\d+)\]", x.op_str):
            m = re.fullmatch(r"r8d, \[r\w+ - (0x[0-9a-f]+|\d+)\]", x.op_str)
            free_line = -int(m.group(1), 0)
            break
    if free_line is None:
        return None

    # Detect nested SvInner variants (elem_sz == 0x18 OR 0x30 with move_ctor + optional u32 at +0x28 / +0x00)
    post = body[first_call + 1 :]
    n_calls = sum(1 for x in post if x.mnemonic == "call")
    if elem_sz == 0x18 and any(x.mnemonic == "cmp" and "[rbx + 0x10]" in x.op_str for x in post) and n_calls == 3:
        return ("sv_inner_24", va, sz, elem_sz, alloc_tag, alloc_line, free_line, blob[off : off + sz])
    if elem_sz == 0x30 and n_calls == 3:
        # Variant A: move_ctor(dst, src) + copy dword at +0x28; dtor checks [rbx+0x10]
        if any(x.mnemonic == "mov" and x.op_str == "eax, dword ptr [rbx + 0x28]" for x in post):
            return ("sv_pair_48_tail", va, sz, elem_sz, alloc_tag, alloc_line, free_line, blob[off : off + sz])
        # Variant B: copy dword at +0x00 + move_ctor(dst+8, src+8); dtor checks [rbx+0x18]
        if any(x.mnemonic == "mov" and x.op_str == "eax, dword ptr [rbx]" for x in post):
            return ("sv_pair_48_head", va, sz, elem_sz, alloc_tag, alloc_line, free_line, blob[off : off + sz])

    if elem_sz in (0x18, 0x20, 0x28, 0x30, 0x38, 0x40) and n_calls == 2:
        return ("sv_move_only", va, sz, elem_sz, alloc_tag, alloc_line, free_line, blob[off : off + sz])
    return None


def emit_cpp(cands) -> str:
    hdr = [
        "// Auto-matched SmallVec<T>::reserve(size_t new_cap) clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)",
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
    for kind, va, sz, esz, atag, aline, fline, _ in cands:
        fn = f'"D:\\\\sv_{va:x}.cpp"'
        if kind == "sv_inner_24":
            defs.append(
                f"struct SvIn_{va:x} {{\n"
                f"    void* data;\n"
                f"    unsigned long long size;\n"
                f"    unsigned long long cap : 63;\n"
                f"    unsigned long long is_inline : 1;\n"
                f"    void move_from(SvIn_{va:x}& o);\n"
                f"    SvIn_{va:x}(SvIn_{va:x}& o) : data(nullptr), size(0), cap(0), is_inline(0) {{ move_from(o); }}\n"
                f"    ~SvIn_{va:x}() {{ if (!is_inline) {{ sv_free4(data, {fn}, {fline}, 0); data = nullptr; }} }}\n"
                f"}};\n"
                f"struct SvOut_{va:x} {{\n"
                f"    SvIn_{va:x}* data;\n"
                f"    unsigned long long size;\n"
                f"    unsigned long long cap : 63;\n"
                f"    unsigned long long is_inline : 1;\n"
                f"    void reserve(unsigned long long new_cap);\n"
                f"}};\n"
                f"void SvOut_{va:x}::reserve(unsigned long long new_cap) {{\n"
                f"    if (new_cap <= cap) return;\n"
                f"    unsigned long long grow = cap + (cap >> 1);\n"
                f"    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;\n"
                f"    cap = ncap;\n"
                f"    SvIn_{va:x}* buf = static_cast<SvIn_{va:x}*>(sv_alloc6(ncap * sizeof(SvIn_{va:x}), {atag}u, {fn}, sv_fnv1a({fn}), {aline}, 0));\n"
                f"    SvIn_{va:x}* dst = buf;\n"
                f"    for (SvIn_{va:x}* p = data, *e = data + size; p != e; ++dst, ++p) {{ if (dst) new (dst) SvIn_{va:x}(*p); }}\n"
                f"    SvIn_{va:x}* e2 = data + size;\n"
                f"    for (SvIn_{va:x}* p = data; p != e2; ++p) {{ p->~SvIn_{va:x}(); }}\n"
                f"    if (!is_inline) {{ sv_free4(data, {fn}, {fline}, 0); }}\n"
                f"    data = buf; is_inline = 0;\n"
                f"}}"
            )
        elif kind == "sv_pair_48_tail":
            defs.append(
                f"extern const char k_svf_{va:x}[];\n"
                f"struct SvSub_{va:x} {{\n"
                f"    void* data;\n"
                f"    unsigned long long size;\n"
                f"    unsigned long long cap : 63;\n"
                f"    unsigned long long is_inline : 1;\n"
                f"    unsigned char pad[0x10];\n"
                f"    SvSub_{va:x}(const SvSub_{va:x}& o);\n"
                f"    ~SvSub_{va:x}() {{ if (!is_inline) sv_free4(data, {fn}, {fline}, 0); }}\n"
                f"}};\n"
                f"struct SvPair_{va:x} {{\n"
                f"    SvSub_{va:x} sub;\n"
                f"    unsigned int tag;\n"
                f"    unsigned int pad2;\n"
                f"    SvPair_{va:x}(const SvPair_{va:x}& o) : sub(o.sub), tag(o.tag) {{}}\n"
                f"}};\n"
                f"struct SvOut_{va:x} {{\n"
                f"    SvPair_{va:x}* data;\n"
                f"    unsigned long long size;\n"
                f"    unsigned long long cap : 63;\n"
                f"    unsigned long long is_inline : 1;\n"
                f"    void reserve(unsigned long long new_cap);\n"
                f"}};\n"
                f"void SvOut_{va:x}::reserve(unsigned long long new_cap) {{\n"
                f"    if (new_cap <= cap) return;\n"
                f"    unsigned long long grow = cap + (cap >> 1);\n"
                f"    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;\n"
                f"    cap = ncap;\n"
                f"    SvPair_{va:x}* buf = static_cast<SvPair_{va:x}*>(sv_alloc6(ncap * sizeof(SvPair_{va:x}), {atag}u, k_svf_{va:x}, sv_fnv1a(k_svf_{va:x}), {aline}, 0));\n"
                f"    SvPair_{va:x}* dst = buf;\n"
                f"    for (SvPair_{va:x}* p = data, *e = data + size; p != e; ++dst, ++p) {{ if (dst) new (dst) SvPair_{va:x}(*p); }}\n"
                f"    SvPair_{va:x}* e2 = data + size;\n"
                f"    for (SvPair_{va:x}* p = data; p != e2; ++p) {{ p->~SvPair_{va:x}(); }}\n"
                f"    if (!is_inline) {{ sv_free4(data, k_svf_{va:x}, {fline}, 0); }}\n"
                f"    data = buf; is_inline = 0;\n"
                f"}}"
            )
        elif kind == "sv_pair_48_head":
            defs.append(
                f"extern const char k_svf_{va:x}[];\n"
                f"struct SvSub_{va:x} {{\n"
                f"    void* data;\n"
                f"    unsigned long long size;\n"
                f"    unsigned long long cap : 63;\n"
                f"    unsigned long long is_inline : 1;\n"
                f"    unsigned char pad[0x10];\n"
                f"    SvSub_{va:x}(const SvSub_{va:x}& o);\n"
                f"    ~SvSub_{va:x}() {{ if (!is_inline) sv_free4(data, {fn}, {fline}, 0); }}\n"
                f"}};\n"
                f"struct SvPair_{va:x} {{\n"
                f"    unsigned int tag;\n"
                f"    unsigned int pad0;\n"
                f"    SvSub_{va:x} sub;\n"
                f"    SvPair_{va:x}(const SvPair_{va:x}& o) : tag(o.tag), sub(o.sub) {{}}\n"
                f"}};\n"
                f"struct SvOut_{va:x} {{\n"
                f"    SvPair_{va:x}* data;\n"
                f"    unsigned long long size;\n"
                f"    unsigned long long cap : 63;\n"
                f"    unsigned long long is_inline : 1;\n"
                f"    void reserve(unsigned long long new_cap);\n"
                f"}};\n"
                f"void SvOut_{va:x}::reserve(unsigned long long new_cap) {{\n"
                f"    if (new_cap <= cap) return;\n"
                f"    unsigned long long grow = cap + (cap >> 1);\n"
                f"    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;\n"
                f"    cap = ncap;\n"
                f"    SvPair_{va:x}* buf = static_cast<SvPair_{va:x}*>(sv_alloc6(ncap * sizeof(SvPair_{va:x}), {atag}u, k_svf_{va:x}, sv_fnv1a(k_svf_{va:x}), {aline}, 0));\n"
                f"    SvPair_{va:x}* dst = buf;\n"
                f"    for (SvPair_{va:x}* p = data, *e = data + size; p != e; ++dst, ++p) {{ if (dst) new (dst) SvPair_{va:x}(*p); }}\n"
                f"    SvPair_{va:x}* e2 = data + size;\n"
                f"    for (SvPair_{va:x}* p = data; p != e2; ++p) {{ p->~SvPair_{va:x}(); }}\n"
                f"    if (!is_inline) {{ sv_free4(data, k_svf_{va:x}, {fline}, 0); }}\n"
                f"    data = buf; is_inline = 0;\n"
                f"}}"
            )
        elif kind == "sv_move_only":
            defs.append(
                f"struct SvEl_{va:x} {{\n"
                f"    unsigned char bytes[{esz}];\n"
                f"    SvEl_{va:x}(const SvEl_{va:x}& o);\n"
                f"}};\n"
                f"struct SvOut_{va:x} {{\n"
                f"    SvEl_{va:x}* data;\n"
                f"    unsigned long long size;\n"
                f"    unsigned long long cap : 63;\n"
                f"    unsigned long long is_inline : 1;\n"
                f"    void reserve(unsigned long long new_cap);\n"
                f"}};\n"
                f"void SvOut_{va:x}::reserve(unsigned long long new_cap) {{\n"
                f"    if (new_cap <= cap) return;\n"
                f"    unsigned long long grow = cap + (cap >> 1);\n"
                f"    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;\n"
                f"    cap = ncap;\n"
                f"    SvEl_{va:x}* buf = static_cast<SvEl_{va:x}*>(sv_alloc6(ncap * sizeof(SvEl_{va:x}), {atag}u, {fn}, sv_fnv1a({fn}), {aline}, 0));\n"
                f"    SvEl_{va:x}* dst = buf;\n"
                f"    for (SvEl_{va:x}* p = data, *e = data + size; p != e; ++dst, ++p) {{ if (dst) new (dst) SvEl_{va:x}(*p); }}\n"
                f"    if (!is_inline) {{ sv_free4(data, {fn}, {fline}, 0); }}\n"
                f"    data = buf; is_inline = 0;\n"
                f"}}"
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
            p = parse_sv_res(md, blob, base, va)
            if p is not None:
                cands.append(p)
        pos = idx + 1

    print(f"Parsed {len(cands)} sv_reserve candidates ({sum(c[2] for c in cands):,d}B): {dict(Counter(c[0] for c in cands))}")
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
        kind, va, sz, esz, atag, aline, fline, orig = c
        key = f"?reserve@SvOut_{va:x}@wow@@"
        nm = next((k for k in compiled if k.startswith(key)), None)
        if not nm:
            miss[(kind, "nosym")] += 1
            continue
        data, rels = compiled[nm]
        if is_exact(data, rels, orig):
            hits.append(c)
            print(f"  EXACT [{kind}] 0x{va:x}: {len(data)}/{sz}B!")
        else:
            miss[(kind, len(data) - sz)] += 1

    print(f"\nVerified EXACT: {len(hits)}/{len(cands)} ({sum(h[2] for h in hits):,d} bytes!)")
    if miss:
        print("Misses:", dict(miss))

    if args.apply and hits:
        OUT_PATH.write_text(emit_cpp(hits), encoding="utf-8")
        hit_map = {h[1]: h[2] for h in hits}
        existing = {int(r["address"], 16) for r in rows}
        for r in rows:
            a = int(r["address"], 16)
            if a in hit_map:
                r["size"] = str(hit_map[a])
                r["name"] = f"sv_res_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/sv_reserve.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"sv_res_{a:x}",
                    "status": "matched",
                    "unit": "src/game/sv_reserve.cpp",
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
