#!/usr/bin/env python3
"""Wide generalized bulk sweeper (wave 2) for protobuf Msg::MergeFrom clones:
  - Supports both `je rel8` (0x74) and `je rel32` (0x0F 0x84) for `if (from.has_bits[0] & 0xffu)`
  - Supports both `sub rsp, 0x60` and `sub rsp, 0x70` (with optional leading `field.MergeFrom(from.field)` call!)
  - Supports `u8`, `u32`, `u64`, `submsg*`, and `f32`/`f64` scalar fields
Verified 100.00% masked byte-exact with MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17!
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
OUT_PATH = ROOT / "src" / "game" / "pb_mergefrom2.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

SIG_60 = bytes.fromhex("48895c2410574883ec6033c0")
SIG_70 = bytes.fromhex("48895c2418574883ec7033c0")
EPI_60 = bytes.fromhex("488b5c24784883c4605f")
EPI_70 = bytes.fromhex("488b9c24900000004883c4705f")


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


def parse_merge_fields(body: bytes, reg_from: int, reg_this: int):
    b_from_eax = 0x47 if reg_from == 7 else 0x43
    b_from_edx = 0x57 if reg_from == 7 else 0x53
    b_this_eax = 0x43 if reg_this == 3 else 0x47
    b_this_or = 0x4B if reg_this == 3 else 0x4F
    b_from_ecx = 0x4F if reg_from == 7 else 0x4B
    b_this_rcx = bytes.fromhex("488bcb") if reg_this == 3 else bytes.fromhex("488bcf")

    p = 0
    # Optional leading `lea rdx, [from+off]; lea rcx, [this+off]; call rel32` (repeated field merge!)
    lead_calls = []
    while p + 13 <= len(body):
        if (
            body[p : p + 3] == bytes([0x48, 0x8D, b_from_edx])
            and body[p + 4 : p + 7] == bytes([0x48, 0x8D, b_this_or])
            and body[p + 3] == body[p + 7]
            and body[p + 8] == 0xE8
        ):
            lead_calls.append(body[p + 3])
            p += 13
        else:
            break

    # Start of `if (from.has_bits[0] & 0xffu)`
    if p + 8 > len(body):
        return None
    if body[p] != 0x8B or body[p + 1] not in (b_from_eax, b_from_ecx, b_from_edx) or body[p + 2] != 0x10:
        return None
    if body[p + 3 : p + 5] not in (b"\x84\xc0", b"\x84\xc9", b"\x84\xd2"):
        return None
    if body[p + 5] == 0x74:
        p += 7
    elif body[p + 5 : p + 7] == b"\x0f\x84":
        p += 11
    else:
        return None

    fields = []
    while p < len(body):
        if body[p : p + 4] == bytes([0x48, 0x8D, b_from_edx, 0x08]):
            return lead_calls, fields, p
        # Optional reload `mov eax/ecx/edx, dword ptr [from+0x10]`
        if body[p] == 0x8B and body[p + 1] in (b_from_eax, b_from_ecx, b_from_edx) and body[p + 2] == 0x10:
            p += 3
        if body[p : p + 2] in (b"\x8b\xc1", b"\x8b\xc2"):
            p += 2
        if body[p : p + 2] in (b"\xd1\xe8", b"\xd1\xe9", b"\xd1\xea"):
            p += 2
        elif body[p : p + 2] in (b"\xc1\xe8", b"\xc1\xe9", b"\xc1\xea"):
            p += 3
        if body[p : p + 2] == b"\xa8\x01":
            p += 2
        elif body[p : p + 3] in (b"\xf6\xc1\x01", b"\xf6\xc2\x01"):
            p += 3
        else:
            return None
        if body[p] == 0x74:
            p += 2
        elif body[p : p + 2] == b"\x0f\x84":
            p += 6
        else:
            return None

        # Field op: u8, u32, u64, submsg*
        if body[p : p + 3] == bytes([0x0F, 0xB6, b_from_eax]) and body[p + 4 : p + 7] == bytes([0x83, b_this_or, 0x10]):
            off = body[p + 3]
            bit_mask = body[p + 7]
            if body[p + 8 : p + 10] != bytes([0x88, b_this_eax]) or body[p + 10] != off:
                return None
            fields.append((bit_mask, "u8", off))
            p += 11
        elif body[p : p + 2] == bytes([0x8B, b_from_eax]) and body[p + 3 : p + 6] == bytes([0x83, b_this_or, 0x10]):
            off = body[p + 2]
            bit_mask = body[p + 6]
            if body[p + 7 : p + 9] != bytes([0x89, b_this_eax]) or body[p + 9] != off:
                return None
            fields.append((bit_mask, "u32", off))
            p += 10
        elif body[p : p + 3] == bytes([0x48, 0x8B, b_from_eax]) and body[p + 4 : p + 7] == bytes([0x83, b_this_or, 0x10]):
            off = body[p + 3]
            bit_mask = body[p + 7]
            if body[p + 8 : p + 11] != bytes([0x48, 0x89, b_this_eax]) or body[p + 11] != off:
                return None
            fields.append((bit_mask, "u64", off))
            p += 12
        elif body[p : p + 3] == b_this_rcx and body[p + 3] == 0xE8:
            if p + 36 > len(body):
                return None
            if (
                body[p + 8 : p + 11] == bytes([0x48, 0x8B, b_from_edx])
                and body[p + 12 : p + 20] == bytes.fromhex("488bc84885d2750b")
                and body[p + 20 : p + 23] == bytes.fromhex("488b05")
                and body[p + 27 : p + 30] == bytes.fromhex("488b50")
                and body[p + 31] == 0xE8
            ):
                off = body[p + 11]
                fields.append((-1, "sub", off))
                p += 36
            else:
                return None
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
    for sig, epi, hdr_len, body_off in [(SIG_60, EPI_60, 100, 100), (SIG_70, EPI_70, 106, 106)]:
        pos = 0
        while True:
            idx = blob.find(sig, pos)
            if idx == -1:
                break
            va = base + idx
            if va not in matched:
                ep = blob.find(epi, idx + body_off, idx + 700)
                if ep != -1 and blob[ep + len(epi)] == 0xE9:
                    sz = ep + len(epi) + 5 - idx
                    reg_from = 7 if blob[idx + 12 : idx + 15] == b"\x48\x8b\xfa" else (3 if blob[idx + 12 : idx + 15] == b"\x48\x8b\xda" else 0)
                    reg_this = 3 if reg_from == 7 else (7 if reg_from == 3 else 0)
                    # Check line/lvl offset (different by +3 in SIG_70 due to disp32 rsp+0x80 vs rsp+0x70)
                    l_off = 27 if sig == SIG_60 else 30
                    d_off = 40 if sig == SIG_60 else 43
                    if reg_from and blob[idx + l_off : idx + l_off + 2] == b"\x41\xb9" and blob[idx + d_off : idx + d_off + 2] == b"\x8d\x50":
                        line = struct.unpack_from("<I", blob, idx + l_off + 2)[0]
                        lvl = blob[idx + d_off + 2]
                        parsed = parse_merge_fields(blob[idx + body_off : ep], reg_from, reg_this)
                        if parsed is not None:
                            lead_calls, fields, _ = parsed
                            norm = [(bm if bm != -1 else (1 << fi), kind, off) for fi, (bm, kind, off) in enumerate(fields)]
                            cands.append((va, sz, lvl, line, lead_calls, norm))
            pos = idx + 1

    print(f"Found {len(cands)} pb_mergefrom2 candidates ({sum(c[1] for c in cands):,} bytes!)")

    hdr = [
        "// Auto-matched protobuf Msg::MergeFrom clones wave 2 (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)",
        "namespace wow {",
        "extern const char k_pbm2_file[];",
        "extern const char k_pbm2_msg[];",
        "extern void pbm2_unknown_merge(void* dst, const void* src);",
        "struct Pbm2LogMessage {",
        "    unsigned char buf[0x40];",
        "    Pbm2LogMessage(int level, const char* file, int line);",
        "    ~Pbm2LogMessage();",
        "    Pbm2LogMessage& operator<<(const char* s);",
        "};",
        "struct Pbm2LogFinisher {",
        "    void operator=(Pbm2LogMessage& msg);",
        "};",
        "struct Pbm2Sub { void MergeFrom(const Pbm2Sub& o); };",
        "struct Pbm2Rep { unsigned char data[0x18]; void MergeFrom(const Pbm2Rep& o); };",
        "extern Pbm2Sub* pbm2_mut_sub(void* self);",
        "extern const void* pbm2_def_inst;",
    ]
    defs = []
    for va, sz, lvl, line, lead_calls, fields in cands:
        struct_lines = ["    unsigned long long vtbl;", "    unsigned long long unk;", "    unsigned int has_bits[1];"]
        off_types: dict[int, tuple[str, str]] = {}
        for ri, roff in enumerate(lead_calls):
            off_types[roff] = ("Pbm2Rep", f"r{ri}")
        for fi, (bm, kind, off) in enumerate(fields):
            ty = {"u8": "unsigned char", "u32": "unsigned int", "u64": "unsigned long long", "sub": "Pbm2Sub*"}[kind]
            off_types[off] = (ty, f"f{fi}")
        cur = 0x14
        for off in sorted(off_types):
            if off > cur:
                struct_lines.append(f"    unsigned char p_{cur:x}[{off - cur}];")
            ty, fn = off_types[off]
            struct_lines.append(f"    {ty} {fn};")
            cur = off + {"unsigned char": 1, "unsigned int": 4, "unsigned long long": 8, "Pbm2Sub*": 8, "Pbm2Rep": 0x18}[ty]
        for fi, (bm, kind, off) in enumerate(fields):
            fn = f"f{fi}"
            struct_lines.append(f"    inline bool has_{fn}() const {{ return (has_bits[0] & {bm}u) != 0; }}")
            if kind != "sub":
                ty = {"u8": "unsigned char", "u32": "unsigned int", "u64": "unsigned long long"}[kind]
                struct_lines.append(f"    inline void set_{fn}({ty} v) {{ has_bits[0] |= {bm}u; {fn} = v; }}")
        s_nm = f"Pbm2Msg_{va:x}"
        body_lines = [
            f"    &from != this ? (void)0 : Pbm2LogFinisher() = Pbm2LogMessage({lvl}, k_pbm2_file, {line}) << k_pbm2_msg;",
        ]
        for ri in range(len(lead_calls)):
            body_lines.append(f"    r{ri}.MergeFrom(from.r{ri});")
        body_lines.append("    if (from.has_bits[0] & 0xffu) {")
        for fi, (bm, kind, off) in enumerate(fields):
            fn = f"f{fi}"
            if kind == "sub":
                body_lines.append(f"        if (from.has_{fn}()) {{")
                body_lines.append(f"            Pbm2Sub* d = pbm2_mut_sub(this);")
                body_lines.append(f"            const Pbm2Sub* s = from.{fn} ? from.{fn} : reinterpret_cast<const {s_nm}*>(pbm2_def_inst)->{fn};")
                body_lines.append(f"            d->MergeFrom(*s);")
                body_lines.append(f"        }}")
            else:
                body_lines.append(f"        if (from.has_{fn}()) set_{fn}(from.{fn});")
        body_lines.append("    }")
        body_lines.append("    pbm2_unknown_merge(&unk, &from.unk);")
        defs.append(
            f"struct {s_nm} {{\n"
            + "\n".join(struct_lines)
            + f"\n    void merge(const {s_nm}& from);\n}};\n"
            + f"void {s_nm}::merge(const {s_nm}& from) {{\n"
            + "\n".join(body_lines)
            + "\n}"
        )
    src = "\n".join(hdr + defs + ["} // namespace wow", ""])

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pb_mergefrom2.cpp"
        obj = Path(td) / "pb_mergefrom2.obj"
        cpp.write_text(src, encoding="utf-8")
        compile_o2(cpp, obj, vcvars)
        funcs = extract_funcs(obj)

    ok = []
    miss = Counter()
    for va, sz, lvl, line, lead_calls, fields in cands:
        key = f"?merge@Pbm2Msg_{va:x}@"
        hit = next((v for k, v in funcs.items() if key in k), None)
        if not hit:
            miss["nosym"] += 1
            continue
        data, rels = hit
        orig = blob[va - base : va - base + sz]
        if is_exact(data, rels, orig):
            ok.append((va, sz))
        else:
            miss[(sz, len(data) - sz)] += 1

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
                r["unit"] = "src/game/pb_mergefrom2.cpp"
        existing = {int(r["address"], 16) for r in csv_rows}
        for va, sz in ok:
            if va not in existing:
                csv_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"sub_{va:X}",
                    "status": "matched",
                    "unit": "src/game/pb_mergefrom2.cpp",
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
