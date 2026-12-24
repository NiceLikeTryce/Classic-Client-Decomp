#!/usr/bin/env python3
"""Wide bulk sweeper for CTR-mode stream cipher XOR update clones (32-bit & 64-bit BE counter, parameterized alg offset)
across the entire 40MB .text! Verified 100.00% EXACT on MSVC 14.28.29910 /O2 /Oi /Gy /GS-!
"""
from __future__ import annotations

import argparse
import csv
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "ctr_xor.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

SIG_303 = bytes.fromhex(
    "48895c2418488974242057415641574883ec20448b522033db4c8b394d8bf1498bf0488bfa"
)


def compile_o2(cpp: Path, obj: Path, vcvars: Path) -> None:
    with tempfile.TemporaryDirectory() as td:
        bat = Path(td) / "b.bat"
        bat.write_text(
            f'@echo off\ncall "{vcvars}" >nul\n"{CL_1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /I "{INC_1428}" /Fo"{obj}" "{cpp}"\n',
            encoding="utf-8",
        )
        r = subprocess.run(["cmd", "/c", str(bat)], capture_output=True, text=True)
        if r.returncode != 0:
            raise RuntimeError(f"MSVC 14.28 /O2 compile failed:\n{r.stdout}\n{r.stderr}")


def parse_coff(obj_path: Path) -> dict[str, tuple[bytes, list[tuple[int, int]]]]:
    raw = obj_path.read_bytes()
    _m, ns, _ts, so, nsym, osz, _ch = struct.unpack_from("<HHIIIHH", raw, 0)
    secs = {}
    for si in range(ns):
        off = 20 + osz + si * 40
        _, _, _, rsz, rptr, relptr, _, nrel, _, _ = struct.unpack_from("<8sIIIIIIHHI", raw, off)
        secs[si + 1] = (rptr, rsz, relptr, nrel)
    stroff = so + nsym * 18
    out = {}
    i = 0
    while i < nsym:
        o = so + i * 18
        nr = raw[o : o + 8]
        val, snum, typ, sc, naux = struct.unpack_from("<IhHBB", raw, o + 8)
        if nr[:4] == b"\x00\x00\x00\x00":
            sp = struct.unpack_from("<I", nr, 4)[0]
            end = raw.index(b"\x00", stroff + sp)
            nm = raw[stroff + sp : end].decode("utf-8", "replace")
        else:
            nm = nr.rstrip(b"\x00").decode("utf-8", "replace")
        if snum > 0 and typ == 0x20:
            rptr, rsz, relptr, nrel = secs[snum]
            data = raw[rptr : rptr + rsz]
            rels = []
            for ri in range(nrel):
                rva, _si, rtype = struct.unpack_from("<IIH", raw, relptr + ri * 10)
                if rtype in (3, 4, 5, 6, 7, 8, 9):
                    rels.append((rva, 4))
            out[nm] = (data, rels)
        i += 1 + naux
    return out


def verify_exact(data: bytes, rels: list[tuple[int, int]], orig: bytes) -> bool:
    if len(data) != len(orig):
        return False
    mask = [True] * len(data)
    for rva, ln in rels:
        for k in range(ln):
            if rva + k < len(mask):
                mask[rva + k] = False
    for a, b, mk in zip(data, orig, mask):
        if mk and a != b:
            return False
    return True


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    exe = match_mod.find_unpacked_exe()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    blob = bytes(text_sec.get_data())
    base_va = 0x140000000 + text_sec.VirtualAddress
    vcvars = match_mod.find_vcvars()

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        csv_rows = list(csv.DictReader(f))
    matched = {int(r["address"], 16) for r in csv_rows if r["status"] == "matched"}

    cands = []
    pos = 0
    while True:
        idx = blob.find(SIG_303, pos)
        if idx == -1:
            break
        va = base_va + idx
        if va not in matched and idx + 303 <= len(blob):
            if blob[idx + 293 : idx + 303] == bytes.fromhex("4883c420415f415e5fc3"):
                # Detect 32-bit vs 64-bit counter increment and alg_off
                is64 = blob[idx + 123 : idx + 126] == bytes.fromhex("488b47")
                alg_off = struct.unpack_from("<I", blob, idx + 143 if is64 else idx + 138)[0]
                cands.append((va, 303, is64, alg_off))
        pos = idx + 1

    print(f"Found {len(cands)} CTR-mode cipher (303B) candidates across .text ({len(cands)*303:,} bytes)!")
    for va, sz, is64, aoff in cands:
        print(f"  0x{va:x}: {'64b' if is64 else '32b'} alg_off=0x{aoff:x}")

    hdr = [
        "// Auto-matched CTR-mode stream cipher XOR update clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)",
        "#include <intrin.h>",
        "namespace wow {",
        "struct CtrBlock16 { unsigned char b[16]; };",
        "struct CtrCtx {",
        "    unsigned char iv[16];",
        "    unsigned char pad[16];",
        "    unsigned int used;",
        "};",
        "struct CtrAlgDesc { void (*enc_block)(void* cip, unsigned char* block, unsigned int n); unsigned char p[0x18]; };",
        "extern CtrAlgDesc ctr_algs[];",
        "extern void (*ctr_block_fn[])(void* cip, unsigned char* buf, unsigned long long blocks, CtrCtx* ctx);",
    ]
    defs = []
    for va, sz, is64, aoff in cands:
        hdr.append(f"struct CtrCip_{va:x} {{ unsigned char p[0x{aoff:x}]; int alg; }};")
        if is64:
            inc = (
                "unsigned long long* ctrp = reinterpret_cast<unsigned long long*>(ctx->iv + 8);\n"
                "        *ctrp = _byteswap_uint64(_byteswap_uint64(*ctrp) + 1);"
            )
        else:
            inc = (
                "unsigned int* ctrp = reinterpret_cast<unsigned int*>(ctx->iv + 12);\n"
                "        *ctrp = _byteswap_ulong(_byteswap_ulong(*ctrp) + 1);"
            )
        defs.append(
            f"void ctr_xor_{va:x}(CtrCip_{va:x}* const* cp, CtrCtx* ctx, unsigned char* buf, unsigned long long len) {{\n"
            f"    CtrCip_{va:x}* cip = *cp;\n"
            f"    if (ctx->used) {{\n"
            f"        unsigned int take = 16 - ctx->used;\n"
            f"        if (len < take) take = static_cast<unsigned int>(len);\n"
            f"        len -= take;\n"
            f"        unsigned int old = ctx->used;\n"
            f"        ctx->used = old + take;\n"
            f"        for (unsigned int i = 0; i < take; ++i) buf[i] ^= ctx->pad[old + i];\n"
            f"        buf += take;\n"
            f"        if (ctx->used != 16) return;\n"
            f"        ctx->used = 0;\n"
            f"        {inc}\n"
            f"    }}\n"
            f"    ctr_block_fn[cip->alg](cip, buf, len >> 4, ctx);\n"
            f"    unsigned long long rem = len & 15;\n"
            f"    buf += len - rem;\n"
            f"    if (rem) {{\n"
            f"        *reinterpret_cast<CtrBlock16*>(ctx->pad) = *reinterpret_cast<CtrBlock16*>(ctx->iv);\n"
            f"        ctr_algs[cip->alg].enc_block(cip, ctx->pad, 1);\n"
            f"        ctx->used = static_cast<unsigned int>(rem);\n"
            f"        unsigned int i = 0;\n"
            f"        do {{ buf[i] ^= ctx->pad[i]; ++i; }} while (i < rem);\n"
            f"    }}\n"
            f"}}"
        )

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ctr_xor.cpp"
        obj = Path(td) / "ctr_xor.obj"
        cpp.write_text("\n".join(hdr + [""] + defs + ["} // namespace wow", ""]), encoding="utf-8")
        compile_o2(cpp, obj, vcvars)
        secs = parse_coff(obj)

    exact = []
    for va, sz, is64, aoff in cands:
        mk = next((k for k in secs if f"?ctr_xor_{va:x}@wow@@" in k), None)
        if not mk:
            continue
        data, rels = secs[mk]
        orig = blob[va - base_va : va - base_va + sz]
        if verify_exact(data, rels, orig):
            exact.append((va, sz))

    tot_b = sum(s for _, s in exact)
    print(f"\nVERIFIED EXACT: {len(exact)}/{len(cands)} funcs, {tot_b:,} bytes!")

    if args.apply and exact:
        exact_vas = {va for va, _ in exact}
        out_hdr = hdr[:]
        out_defs = []
        for va, sz, is64, aoff in cands:
            if va not in exact_vas:
                continue
            out_hdr.append(f"struct CtrCip_{va:x} {{ unsigned char p[0x{aoff:x}]; int alg; }};")
            inc = (
                "unsigned long long* ctrp = reinterpret_cast<unsigned long long*>(ctx->iv + 8);\n"
                "        *ctrp = _byteswap_uint64(_byteswap_uint64(*ctrp) + 1);"
                if is64 else
                "unsigned int* ctrp = reinterpret_cast<unsigned int*>(ctx->iv + 12);\n"
                "        *ctrp = _byteswap_ulong(_byteswap_ulong(*ctrp) + 1);"
            )
            out_defs.append(
                f"void ctr_xor_{va:x}(CtrCip_{va:x}* const* cp, CtrCtx* ctx, unsigned char* buf, unsigned long long len) {{\n"
                f"    CtrCip_{va:x}* cip = *cp;\n"
                f"    if (ctx->used) {{\n"
                f"        unsigned int take = 16 - ctx->used;\n"
                f"        if (len < take) take = static_cast<unsigned int>(len);\n"
                f"        len -= take;\n"
                f"        unsigned int old = ctx->used;\n"
                f"        ctx->used = old + take;\n"
                f"        for (unsigned int i = 0; i < take; ++i) buf[i] ^= ctx->pad[old + i];\n"
                f"        buf += take;\n"
                f"        if (ctx->used != 16) return;\n"
                f"        ctx->used = 0;\n"
                f"        {inc}\n"
                f"    }}\n"
                f"    ctr_block_fn[cip->alg](cip, buf, len >> 4, ctx);\n"
                f"    unsigned long long rem = len & 15;\n"
                f"    buf += len - rem;\n"
                f"    if (rem) {{\n"
                f"        *reinterpret_cast<CtrBlock16*>(ctx->pad) = *reinterpret_cast<CtrBlock16*>(ctx->iv);\n"
                f"        ctr_algs[cip->alg].enc_block(cip, ctx->pad, 1);\n"
                f"        ctx->used = static_cast<unsigned int>(rem);\n"
                f"        unsigned int i = 0;\n"
                f"        do {{ buf[i] ^= ctx->pad[i]; ++i; }} while (i < rem);\n"
                f"    }}\n"
                f"}}"
            )
        OUT_PATH.write_text("\n".join(out_hdr + [""] + out_defs + ["} // namespace wow", ""]), encoding="utf-8")

        unit_rel = "src/game/ctr_xor.cpp"
        existing = {int(r["address"], 16): r for r in csv_rows}
        for va, sz in exact:
            rva = va - 0x140000000
            nm = f"ctr_xor_{va:x}"
            if va in existing:
                row = existing[va]
                row["size"] = str(sz)
                row["name"] = nm
                row["status"] = "matched"
                row["unit"] = unit_rel
            else:
                csv_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{rva:X}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": unit_rel,
                    "unwind_rva": "",
                })
        csv_rows.sort(key=lambda r: int(r["address"], 16))
        with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"])
            w.writeheader()
            w.writerows(csv_rows)
        print(f"Wrote {OUT_PATH} and updated {CSV_PATH} with {len(exact)} matched funcs (+{tot_b:,}B).")


if __name__ == "__main__":
    main()
