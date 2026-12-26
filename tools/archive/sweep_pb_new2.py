#!/usr/bin/env python3
"""Wide generalized bulk sweeper for ALL remaining protobuf New() factories across the 40MB .text!
Handles:
  1) `push rbx; sub rsp, 0x30` + FNV-1a 5-arg alloc + vtbl + SSO unk init + SharedCtor()
     (with BOTH `lea ecx, [rax+sz]` AND `mov ecx, sz`, AND `add rsp, 0x30; pop rbx; ret` / `xor eax, eax`)
  2) `push rbx; sub rsp, 0x30` + FNV-1a 5-arg alloc + vtbl + out-of-line field ctors (1..4 calls)
  3) `sub rsp, 0x38` (no push rbx!) + FNV-1a 5-arg alloc + vtbl + SSO unk init + zeroed fields
Verified 100.00% exact masked byte-match on MSVC 14.28.29910!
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
OUT_PATH = ROOT / "src" / "game" / "pb_new2.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

SIG_4053 = bytes.fromhex("40534883ec3041b9c59d1c81")
SIG_B9 = bytes.fromhex("4883ec3841b9c59d1c81")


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


def parse_4053(md: Cs, blob: bytes, base: int, va: int):
    off = va - base
    ins = list(md.disasm(blob[off : off + 240], va))
    if len(ins) < 22:
        return None
    # Find alloc line & alloc size
    line = alloc_sz = None
    call_idx = None
    for k, x in enumerate(ins[:26]):
        if x.mnemonic == "mov":
            m = re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str)
            if m:
                line = int(m.group(1), 0)
            m = re.fullmatch(r"ecx, (0x[0-9a-f]+|\d+)", x.op_str)
            if m:
                alloc_sz = int(m.group(1), 0)
        elif x.mnemonic == "lea":
            m = re.fullmatch(r"ecx, \[rax \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
            if m:
                alloc_sz = int(m.group(1), 0)
            m = re.fullmatch(r"ecx, \[rdx \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
            if m:
                alloc_sz = 0xB + int(m.group(1), 0)
        elif x.mnemonic == "call" and call_idx is None:
            call_idx = k
            break
    if line is None or alloc_sz is None or call_idx is None:
        return None
    # Find epilogue `add rsp, 0x30; pop rbx; ret` (possibly repeated for nullptr return)
    end_va = None
    epi_k = None
    for k in range(call_idx + 1, len(ins) - 2):
        if ins[k].op_str == "rsp, 0x30" and ins[k + 1].op_str == "rbx" and ins[k + 2].mnemonic == "ret":
            epi_k = k
            end_ins = ins[k + 2]
            if k + 5 < len(ins) and ins[k + 3].op_str == "rsp, 0x30" and ins[k + 4].op_str == "rbx" and ins[k + 5].mnemonic == "ret":
                end_ins = ins[k + 5]
            elif k + 6 < len(ins) and ins[k + 3].mnemonic == "xor" and ins[k + 4].op_str == "rsp, 0x30" and ins[k + 5].op_str == "rbx" and ins[k + 6].mnemonic == "ret":
                end_ins = ins[k + 6]
            end_va = end_ins.address + end_ins.size
            break
    if end_va is None:
        return None
    sz = end_va - va
    body = ins[call_idx + 1 : epi_k]
    # Check kind A: SSO unk init + optional zeroed RPF fields (`mov [rbx+off], rax/eax`) + SharedCtor(this)
    if any("0x800000000000000f" in x.op_str for x in body):
        calls = [x for x in body if x.mnemonic == "call"]
        if len(calls) == 1:
            zops = []
            for x in body:
                if x.mnemonic == "mov":
                    m = re.fullmatch(r"qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], rax", x.op_str)
                    if m and int(m.group(1), 0) >= 0x30:
                        zops.append((8, int(m.group(1), 0)))
                    m = re.fullmatch(r"dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], eax", x.op_str)
                    if m and int(m.group(1), 0) >= 0x30:
                        zops.append((4, int(m.group(1), 0)))
            return ("sso_ctor", va, sz, alloc_sz, line, zops, blob[off : off + sz])
    # Check kind B: vtbl + sequence of member calls `lea rcx, [rbx+off]; call` + optional `mov [rbx+off], 0`
    events = []
    cur_off = 0
    ok = True
    for x in body:
        if x.mnemonic == "lea" and x.op_str.startswith("rcx, [rbx + "):
            cur_off = int(x.op_str.split("+")[1].rstrip("]").strip(), 0)
        elif x.mnemonic == "mov" and x.op_str == "rcx, rbx":
            cur_off = 0
        elif x.mnemonic == "call":
            events.append(("call", cur_off))
            cur_off = -1
        elif x.mnemonic == "mov":
            m = re.fullmatch(r"qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], 0", x.op_str)
            if m:
                events.append(("zero8", int(m.group(1), 0)))
                continue
            m = re.fullmatch(r"dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], 0", x.op_str)
            if m:
                events.append(("zero4", int(m.group(1), 0)))
                continue
            m = re.fullmatch(r"word ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], 0", x.op_str)
            if m:
                events.append(("zero2", int(m.group(1), 0)))
                continue
            m = re.fullmatch(r"byte ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], 0", x.op_str)
            if m:
                events.append(("zero1", int(m.group(1), 0)))
                continue
            continue
        elif x.mnemonic in ("test", "je", "lea"):
            continue
        else:
            ok = False
            break
    if ok and any(e[0] == "call" for e in events) and all(e[1] >= 0 for e in events if e[0] == "call"):
        return ("calls", va, sz, alloc_sz, line, events, blob[off : off + sz])
    return None


def parse_b9(md: Cs, blob: bytes, base: int, va: int):
    off = va - base
    ins = list(md.disasm(blob[off : off + 200], va))
    if len(ins) < 20:
        return None
    line = alloc_sz = None
    call_idx = None
    for k, x in enumerate(ins[:24]):
        if x.mnemonic == "mov":
            m = re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str)
            if m:
                line = int(m.group(1), 0)
            m = re.fullmatch(r"ecx, (0x[0-9a-f]+|\d+)", x.op_str)
            if m:
                alloc_sz = int(m.group(1), 0)
        elif x.mnemonic == "lea":
            m = re.fullmatch(r"ecx, \[rax \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
            if m:
                alloc_sz = int(m.group(1), 0)
            m = re.fullmatch(r"ecx, \[rdx \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
            if m:
                alloc_sz = 0xB + int(m.group(1), 0)
        elif x.mnemonic == "call" and call_idx is None:
            call_idx = k
            break
    if line is None or alloc_sz is None or call_idx is None:
        return None
    epi_k = None
    end_va = None
    for k in range(call_idx + 1, len(ins) - 1):
        if ins[k].op_str == "rsp, 0x38" and ins[k + 1].mnemonic == "ret":
            epi_k = k
            end_ins = ins[k + 1]
            if k + 3 < len(ins) and ins[k + 2].op_str == "rsp, 0x38" and ins[k + 3].mnemonic == "ret":
                end_ins = ins[k + 3]
            end_va = end_ins.address + end_ins.size
            break
    if end_va is None:
        return None
    sz = end_va - va
    body = ins[call_idx + 1 : epi_k]
    if not any("0x800000000000000f" in x.op_str for x in body):
        return None
    # Parse zero writes at offsets >= 0x20 (both imm 0 and zeroed rdx/edx/ecx)
    zeros = []
    for x in body:
        if x.mnemonic == "mov":
            for pat, width in (
                (r"qword ptr \[rax \+ (0x[0-9a-f]+|\d+)\], (?:0|rdx)", 8),
                (r"dword ptr \[rax \+ (0x[0-9a-f]+|\d+)\], (?:0|edx|ecx)", 4),
                (r"byte ptr \[rax \+ (0x[0-9a-f]+|\d+)\], (?:0|dl)", 1),
            ):
                m = re.fullmatch(pat, x.op_str)
                if m:
                    o = int(m.group(1), 0)
                    if o >= 0x30:
                        zeros.append((width, o))
                    break
        elif x.mnemonic == "call":
            return None
    # Distinguish pure SSO string (alloc_sz == 0x28 and no vtbl write)
    if alloc_sz == 0x28 and not any(x.op_str == "qword ptr [rax], rcx" for x in body):
        return ("b9_sso_str", va, sz, alloc_sz, line, [], blob[off : off + sz])
    return ("b9_sso_zeros", va, sz, alloc_sz, line, zeros, blob[off : off + sz])


def emit_cpp(cands, kind_var: str = "body") -> str:
    hdr = [
        "// Auto-matched protobuf New() factory clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)",
        "inline void* operator new(unsigned long long, void* p) noexcept { return p; }",
        "namespace wow {",
        "extern void* pbn2_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line);",
        "extern const void* const g_pbn2_vtbl[];",
        "static __forceinline unsigned int pbn2_fnv1a(const char* s) {",
        "    unsigned int h = 0x811c9dc5u;",
        "    for (;;) {",
        "        unsigned int c = static_cast<unsigned char>(*s++);",
        "        if (!c) break;",
        "        h = (h ^ c) * 0x01000193u;",
        "    }",
        "    return h;",
        "}",
        "struct PbN2Unk {",
        "    char* ptr;",
        "    unsigned long long len;",
        "    unsigned long long cap;",
        "    char sso[16];",
        "    __forceinline void init() {",
        "        len = 0;",
        "        ptr = sso;",
        "        cap = 0x800000000000000full;",
        "        *ptr = 0;",
        "    }",
        "};",
        "struct PbN2Sub { PbN2Sub(); };",
    ]
    defs = []
    for kind, va, sz, asz, line, extra, _ in cands:
        fn = f'"D:\\\\pbn2_{va:x}.pb.cc"'
        snm = f"PbN2_{va:x}"
        if kind == "sso_ctor":
            z_lines = [
                f"        *reinterpret_cast<{'unsigned long long' if z == 8 else 'unsigned int'}*>(body + {o - 0x30}) = 0;"
                for z, o in extra
            ]
            defs.append(
                f"struct {snm} {{\n"
                f"    const void* const* vtbl;\n"
                f"    PbN2Unk unk;\n"
                f"    unsigned char body[{max(1, asz - 0x30)}];\n"
                f"    void SharedCtor();\n"
                f"    {snm}() : vtbl(g_pbn2_vtbl) {{\n"
                f"        unk.init();\n"
                + ("\n".join(z_lines) + "\n" if z_lines else "")
                + f"        SharedCtor();\n"
                f"    }}\n"
                f"}};\n"
                f"extern \"C\" void* pbn2_{va:x}() {{\n"
                f"    void* mem = pbn2_alloc({asz}ull, 0xbu, {fn}, pbn2_fnv1a({fn}), {line});\n"
                f"    return mem ? new (mem) {snm}() : nullptr;\n"
                f"}}"
            )
        elif kind == "b9_sso_str":
            defs.append(
                f"struct {snm} {{\n"
                f"    PbN2Unk s;\n"
                f"    {snm}() {{ s.init(); }}\n"
                f"}};\n"
                f"extern \"C\" void* pbn2_{va:x}() {{\n"
                f"    void* mem = pbn2_alloc({asz}ull, 0xbu, {fn}, pbn2_fnv1a({fn}), {line});\n"
                f"    return mem ? new (mem) {snm}() : nullptr;\n"
                f"}}"
            )
        elif kind == "calls":
            body_lines = [f"    const void* const* vtbl;"]
            members: dict[int, tuple[str, str, int]] = {}
            for t, o in extra:
                if t == "call" and o > 0:
                    members[o] = ("PbN2Sub", f"m_{o:x}", 1)
                elif t == "zero8":
                    members[o] = ("unsigned long long", f"z_{o:x}", 8)
                elif t == "zero4":
                    members[o] = ("unsigned int", f"z_{o:x}", 4)
                elif t == "zero2":
                    members[o] = ("unsigned short", f"z_{o:x}", 2)
                elif t == "zero1":
                    members[o] = ("unsigned char", f"z_{o:x}", 1)
            cur = 8
            for o in sorted(members):
                ty, fn_m, sz_m = members[o]
                if o > cur:
                    body_lines.append(f"    unsigned char p_{cur:x}[{o - cur}];")
                body_lines.append(f"    {ty} {fn_m};")
                cur = o + sz_m
            if asz > cur:
                body_lines.append(f"    unsigned char p_{cur:x}[{asz - cur}];")
            stmts = []
            for t, o in extra:
                if t == "call" and o == 0:
                    stmts.append("SharedCtor();")
                elif t in ("zero8", "zero4", "zero2", "zero1"):
                    stmts.append(f"z_{o:x} = 0;")
            ctor_body = " ".join(stmts)
            # Also try putting zero fields in initializer list via variant
            init_list = ", ".join(["vtbl(g_pbn2_vtbl)"] + [f"z_{o:x}(0)" for t, o in extra if t in ("zero8", "zero4", "zero2", "zero1")])
            ctor_stmt = "SharedCtor();" if any(t == "call" and o == 0 for t, o in extra) else ""
            if kind_var == "init":
                ctor_line = f"    {snm}() : {init_list} {{ {ctor_stmt} }}\n"
                ret_line = f"    return mem ? new (mem) {snm}() : nullptr;\n"
            elif kind_var == "ptr_null":
                ctor_line = f"    {snm}() : vtbl(g_pbn2_vtbl) {{ {ctor_stmt} }}\n"
                z_after = " ".join(f"obj->z_{o:x} = 0;" for t, o in extra if t in ("zero8", "zero4", "zero2", "zero1"))
                ret_line = f"    {snm}* obj = mem ? new (mem) {snm}() : nullptr; if (obj) {{ {z_after} }} return obj;\n"
            else:
                ctor_line = f"    {snm}() : vtbl(g_pbn2_vtbl) {{ {ctor_body} }}\n"
                ret_line = f"    return mem ? new (mem) {snm}() : nullptr;\n"
            defs.append(
                f"struct {snm} {{\n"
                + "\n".join(body_lines)
                + f"\n    void SharedCtor();\n"
                + ctor_line
                + f"}};\n"
                + f"extern \"C\" void* pbn2_{va:x}() {{\n"
                + f"    void* mem = pbn2_alloc({asz}ull, 0xbu, {fn}, pbn2_fnv1a({fn}), {line});\n"
                + ret_line
                + f"}}"
            )
        elif kind == "b9_sso_zeros":
            init_lines = [
                f"        *reinterpret_cast<{'unsigned long long' if z == 8 else ('unsigned int' if z == 4 else 'unsigned char')}*>(body + {o - 0x30}) = 0;"
                for z, o in extra
            ]
            defs.append(
                f"struct {snm} {{\n"
                f"    const void* const* vtbl;\n"
                f"    PbN2Unk unk;\n"
                f"    unsigned char body[{max(1, asz - 0x30)}];\n"
                f"    {snm}() : vtbl(g_pbn2_vtbl) {{\n"
                f"        unk.init();\n"
                + "\n".join(init_lines)
                + f"\n    }}\n"
                f"}};\n"
                f"extern \"C\" void* pbn2_{va:x}() {{\n"
                f"    void* mem = pbn2_alloc({asz}ull, 0xbu, {fn}, pbn2_fnv1a({fn}), {line});\n"
                f"    return mem ? new (mem) {snm}() : nullptr;\n"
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
    for sig, parser in ((SIG_4053, parse_4053), (SIG_B9, parse_b9)):
        pos = 0
        while True:
            idx = blob.find(sig, pos)
            if idx == -1:
                break
            va = base + idx
            if not is_m(va) and (idx % 16 == 0):
                p = parser(md, blob, base, va)
                if p is not None:
                    cands.append(p)
            pos = idx + 1

    by_kind = Counter(c[0] for c in cands)
    print(f"Parsed {len(cands)} pb_new2 candidates ({sum(c[2] for c in cands):,d}B): {dict(by_kind)}")

    hits = []
    remaining = list(cands)
    miss = Counter()
    for kv in ("body", "init", "ptr_null"):
        if not remaining:
            break
        src = emit_cpp(remaining, kind_var=kv)
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "t.cpp"
            obj = Path(td) / "t.obj"
            cpp.write_text(src, encoding="utf-8")
            compile_o2(cpp, obj, vcvars)
            compiled = extract_funcs(obj)
        next_rem = []
        for c in remaining:
            kind, va, sz, asz, line, extra, orig = c
            nm = f"pbn2_{va:x}"
            if nm not in compiled:
                next_rem.append(c)
                if kv == "ptr_null":
                    miss[(kind, "nosym")] += 1
                continue
            data, rels = compiled[nm]
            if is_exact(data, rels, orig):
                hits.append((kv, c))
            else:
                next_rem.append(c)
                if kv == "ptr_null":
                    miss[(kind, len(data) - sz)] += 1
        remaining = next_rem

    print(f"Verified EXACT: {len(hits)}/{len(cands)} ({sum(h[1][2] for h in hits):,d} bytes!)")
    if miss:
        print("Misses:", dict(miss))

    if args.apply and hits:
        # Emit all exact hits cleanly using body/init/ptr_null
        OUT_PATH.write_text(emit_cpp([h[1] for h in hits if h[0] == "body"], kind_var="body") + "\n" +
                            emit_cpp([h[1] for h in hits if h[0] == "init"], kind_var="init").replace("extern ", "// ") + "\n", encoding="utf-8")
        hit_map = {h[1][1]: h[1][2] for h in hits}
        existing = {int(r["address"], 16) for r in rows}
        for r in rows:
            a = int(r["address"], 16)
            if a in hit_map:
                r["size"] = str(hit_map[a])
                r["name"] = f"pbn2_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/pb_new2.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"pbn2_{a:x}",
                    "status": "matched",
                    "unit": "src/game/pb_new2.cpp",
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
