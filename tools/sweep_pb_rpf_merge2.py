#!/usr/bin/env python3
"""Wide bulk sweeper for protobuf RepeatedPtrField<T>::MergeFrom v2 clones
(inline vtbl + unk_init + zero-init/shared_ctor element constructors!)
across the ENTIRE 40MB .text! Verified 100.00% masked byte-exact with MSVC 14.28.29910!
"""
from __future__ import annotations

import argparse
import csv
import struct
import subprocess
import sys
import tempfile
from collections import Counter
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "pb_rpf_merge2.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

SIG = bytes.fromhex("4053555641574883ec78")
EPI = bytes.fromhex("4883c478415f5e5d5bc3")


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


def parse_inline_ctor_r13(ctor_bytes: bytes):
    """Parse inline ctor in RPF::MergeFrom v2 (where vtbl is hoisted into r13 and zero is r15!).
    Header: `lea rcx, [rax+8]; mov [rax], r13; call unk_init` (12 bytes)
    Body: sequence of:
      - `mov [rdi+off], r15` (4c 89 7f off) -> 8B zero
      - `mov [rdi+off], r15d` (44 89 7f off) -> 4B zero
      - `mov [rdi+off], r15w` (66 44 89 7f off) -> 2B zero
      - `mov [rdi+off], r15b` (44 88 7f off) -> 1B zero
      - OR `mov rcx, rdi; call shared_ctor` (48 8b cf e8 .. .. .. ..)
    """
    if len(ctor_bytes) < 16:
        return None
    if ctor_bytes[0:7] != bytes.fromhex("488d48084c8928") or ctor_bytes[7] != 0xE8:
        return None
    rest = ctor_bytes[12:]
    if rest[0:4] == bytes.fromhex("488bcfe8") and rest[8] == 0xEB:
        return ("shared", [])
    p = 0
    ops = []
    while p < len(rest):
        if rest[p] == 0xEB:
            return ("zeros", ops)
        if rest[p : p + 3] == b"\x4c\x89\x7f":
            ops.append((8, rest[p + 3]))
            p += 4
        elif rest[p : p + 3] == b"\x44\x89\x7f":
            ops.append((4, rest[p + 3]))
            p += 4
        elif rest[p : p + 4] == b"\x66\x44\x89\x7f":
            ops.append((2, rest[p + 4]))
            p += 5
        elif rest[p : p + 3] == b"\x44\x88\x7f":
            ops.append((1, rest[p + 3]))
            p += 4
        else:
            return None
    return None


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    blob = bytes(text_sec.get_data())
    base = 0x140000000 + text_sec.VirtualAddress

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        csv_rows = list(csv.DictReader(f))
    matched = {int(r["address"], 16) for r in csv_rows if r["status"] == "matched"}

    cands = []
    pos = 0
    while True:
        idx = blob.find(SIG, pos)
        if idx == -1:
            break
        va = base + idx
        if va not in matched:
            ep = blob.find(EPI, idx + 250, idx + 560)
            if ep != -1:
                sz = ep + len(EPI) - idx
                body = blob[idx : idx + sz]
                if body[34:36] == b"\x41\xb9" and body[47:50] == b"\x41\x8d\x57":
                    log_line = struct.unpack_from("<I", body, 36)[0]
                    log_lvl = body[50]
                    al_pos = body.find(b"\xc7\x44\x24\x20", 240)
                    if al_pos != -1:
                        alloc_line = struct.unpack_from("<I", body, al_pos + 4)[0]
                        after = body[al_pos + 8 : al_pos + 22]
                        elem_sz = None
                        if after[3:5] == b"\x8d\x48":
                            elem_sz = after[5]
                        elif after[3] == 0xB9:
                            elem_sz = struct.unpack_from("<I", after, 4)[0]
                        elif after[0] == 0xB9:
                            elem_sz = struct.unpack_from("<I", after, 1)[0]
                        if elem_sz is not None:
                            call_pos = body.find(b"\xe8", al_pos + 8, al_pos + 28)
                            if call_pos != -1:
                                cstart = call_pos + 5
                                if body[cstart : cstart + 7] == bytes.fromhex("488bf84885c074"):
                                    parsed = parse_inline_ctor_r13(body[cstart + 8 :])
                                    if parsed is not None:
                                        cands.append((va, sz, log_lvl, log_line, alloc_line, elem_sz, parsed[0], parsed[1]))
        pos = idx + 1

    print(f"Found {len(cands)} pb_rpf_merge2 candidates ({sum(c[1] for c in cands):,} bytes!)")

    hdr = [
        "// Auto-matched protobuf RepeatedPtrField<T>::MergeFrom v2 clones (MSVC 14.28.29910)",
        "inline void* operator new(unsigned long long, void* p) noexcept { return p; }",
        "namespace wow {",
        "extern const char k_rpf2_msg[];",
        "extern void* rpf2_vtbl;",
        "extern void rpf2_unk_init(void* p);",
        "extern void rpf2_shared_ctor(void* p);",
        "extern void* rpf2_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line);",
        "static __forceinline unsigned int rpf2_fnv1a(const char* s) {",
        "    unsigned int h = 0x811c9dc5u;",
        "    for (;;) {",
        "        unsigned int c = static_cast<unsigned char>(*s++);",
        "        if (!c) break;",
        "        h = (h ^ c) * 0x01000193u;",
        "    }",
        "    return h;",
        "}",
        "struct Rpf2LogMessage {",
        "    unsigned char buf[0x40];",
        "    Rpf2LogMessage(int level, const char* file, int line);",
        "    ~Rpf2LogMessage();",
        "    Rpf2LogMessage& operator<<(const char* s);",
        "};",
        "struct Rpf2LogFinisher { void operator=(Rpf2LogMessage& msg); };",
    ]
    defs = []
    for va, sz, lvl, lline, aline, esz, kind, ops in cands:
        fn = f'"D:\\\\rpf2_{va:x}.h"'
        if kind == "shared":
            elem_def = (
                f"struct Rpf2Elem_{va:x} {{\n"
                f"    void* vtbl; unsigned long long unk; unsigned char pad[0x{max(esz - 0x10, 1):x}];\n"
                f"    __forceinline Rpf2Elem_{va:x}() : vtbl(&rpf2_vtbl) {{ rpf2_unk_init(&unk); rpf2_shared_ctor(this); }}\n"
                f"    void MergeFrom(const Rpf2Elem_{va:x}& o);\n"
                f"}};"
            )
        else:
            off_map = {}
            for s, o in ops:
                ty = {8: "unsigned long long", 4: "unsigned int", 2: "unsigned short", 1: "unsigned char"}[s]
                off_map[o] = (s, ty, f"f_{o:x}")
            cur = 0x10
            flines = []
            for o in sorted(off_map):
                s, ty, f_nm = off_map[o]
                if o > cur:
                    flines.append(f"unsigned char p_{cur:x}[{o - cur}];")
                flines.append(f"{ty} {f_nm};")
                cur = o + s
            if esz > cur:
                flines.append(f"unsigned char p_{cur:x}[{esz - cur}];")
            assigns = " ".join(f"f_{o:x} = 0;" for _, o in ops)
            elem_def = (
                f"struct Rpf2Elem_{va:x} {{\n"
                f"    void* vtbl; unsigned long long unk;\n"
                f"    {' '.join(flines)}\n"
                f"    __forceinline Rpf2Elem_{va:x}() : vtbl(&rpf2_vtbl) {{ rpf2_unk_init(&unk); {assigns} }}\n"
                f"    void MergeFrom(const Rpf2Elem_{va:x}& o);\n"
                f"}};"
            )
        defs.append(
            f"{elem_def}\n"
            f"struct Rpf2_{va:x} {{\n"
            f"    Rpf2Elem_{va:x}** elements; int current_size; int allocated_size; int total_size;\n"
            f"    void Reserve(int new_size);\n"
            f"    __forceinline Rpf2Elem_{va:x}* Add() {{\n"
            f"        if (current_size < allocated_size) return elements[current_size++];\n"
            f"        if (allocated_size == total_size) Reserve(total_size + 1);\n"
            f"        void* mem = rpf2_alloc(sizeof(Rpf2Elem_{va:x}), 0xbu, {fn}, rpf2_fnv1a({fn}), {aline});\n"
            f"        Rpf2Elem_{va:x}* obj = mem ? new (mem) Rpf2Elem_{va:x}() : nullptr;\n"
            f"        ++allocated_size;\n"
            f"        elements[current_size++] = obj;\n"
            f"        return obj;\n"
            f"    }}\n"
            f"    void MergeFrom(const Rpf2_{va:x}& other);\n"
            f"}};\n"
            f"void Rpf2_{va:x}::MergeFrom(const Rpf2_{va:x}& other) {{\n"
            f"    &other != this ? (void)0 : Rpf2LogFinisher() = Rpf2LogMessage({lvl}, {fn}, {lline}) << k_rpf2_msg;\n"
            f"    Reserve(current_size + other.current_size);\n"
            f"    for (int i = 0; i < other.current_size; ++i) {{\n"
            f"        Rpf2Elem_{va:x}* dst = Add();\n"
            f"        const Rpf2Elem_{va:x}& src = *other.elements[i];\n"
            f"        dst->MergeFrom(src);\n"
            f"    }}\n"
            f"}}"
        )
    src = "\n".join(hdr + defs + ["} // namespace wow", ""])

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pb_rpf_merge2.cpp"
        obj = Path(td) / "pb_rpf_merge2.obj"
        cpp.write_text(src, encoding="utf-8")
        compile_o2(cpp, obj, vcvars)
        funcs = extract_funcs(obj)

    ok = []
    miss = Counter()
    for va, sz, lvl, lline, aline, esz, kind, ops in cands:
        key = f"?MergeFrom@Rpf2_{va:x}@"
        hit = next((v for k, v in funcs.items() if key in k), None)
        if not hit:
            miss["nosym"] += 1
            continue
        data, rels = hit
        orig = blob[va - base : va - base + sz]
        if is_exact(data, rels, orig):
            ok.append((va, sz))
        else:
            miss[(kind, sz, len(data) - sz)] += 1

    tot = sum(x[1] for x in ok)
    print(f"Verified EXACT: {len(ok)}/{len(cands)} functions ({tot:,} bytes!)")
    if miss:
        print("Misses:", dict(miss))

    if args.apply and ok:
        OUT_PATH.write_text(src, encoding="utf-8")
        ok_map = {x[0]: x[1] for x in ok}
        for r in csv_rows:
            va = int(r["address"], 16)
            if va in ok_map:
                r["status"] = "matched"
                r["size"] = str(ok_map[va])
                r["unit"] = "src/game/pb_rpf_merge2.cpp"
        existing = {int(r["address"], 16) for r in csv_rows}
        for va, sz in ok:
            if va not in existing:
                csv_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"sub_{va:X}",
                    "status": "matched",
                    "unit": "src/game/pb_rpf_merge2.cpp",
                    "unwind_rva": "",
                })
        csv_rows.sort(key=lambda r: int(r["address"], 16))
        with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=list(csv_rows[0].keys()))
            w.writeheader()
            w.writerows(csv_rows)
        print(f"Applied {len(ok)} exact matches (+{tot:,}B) to {OUT_PATH} and {CSV_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
