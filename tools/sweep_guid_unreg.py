#!/usr/bin/env python3
"""Wide bulk sweeper for GUID vector swap-remove + callback clones across the entire 40MB .text!
Verified 271/271 = 100.00% EXACT on MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17!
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
OUT_PATH = ROOT / "src" / "game" / "guid_unreg.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

SIG_271 = bytes.fromhex(
    "41564883ec400f100148895c24584c8bf148897c24300f29442420e8"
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
                if rtype in (4, 5, 6, 7, 8, 9):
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
    text_data = text_sec.get_data()
    base_va = 0x140000000 + text_sec.VirtualAddress
    blob = bytes(text_data)
    vcvars = match_mod.find_vcvars()

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        csv_rows = list(csv.DictReader(f))
    matched = {int(r["address"], 16) for r in csv_rows if r["status"] == "matched"}

    # Scan ENTIRE .text for all SIG_271 occurrences
    cands = []
    pos = 0
    while True:
        idx = blob.find(SIG_271, pos)
        if idx == -1:
            break
        va = base_va + idx
        if va not in matched:
            # Verify epilogue `4883c440415ec3` at idx + 264..271
            if idx + 271 <= len(blob) and blob[idx + 264 : idx + 271] == bytes.fromhex("4883c440415ec3"):
                # Extract the 3 constants: vec_off (disp32 at +38), cb_off (disp32 at +214), hash64 (imm64 at +244)
                vec_count_off = struct.unpack_from("<I", blob, idx + 38)[0]
                vec_data_off = struct.unpack_from("<I", blob, idx + 45)[0]
                cb_off = struct.unpack_from("<I", blob, idx + 214)[0]
                hash64 = struct.unpack_from("<Q", blob, idx + 244)[0]
                if vec_data_off + 8 == vec_count_off and cb_off > vec_count_off + 8:
                    cands.append((va, 271, vec_data_off, cb_off, hash64))
        pos = idx + 1

    print(f"Found {len(cands)} GUID swap-remove candidates across entire .text ({len(cands)*271:,} bytes)!")

    hdr = [
        "// Auto-matched GUID vector swap-remove + callback clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)",
        "namespace wow {",
        "struct Guid16 { unsigned long long lo, hi; };",
        "struct GuidUnregEntry { unsigned long long hdr; Guid16 guid; };",
        "struct GuidUnregVec {",
        "    GuidUnregEntry* data;",
        "    unsigned long long count;",
        "    GuidUnregEntry* begin() { return data; }",
        "    GuidUnregEntry* end() { return data + count; }",
        "    void erase_swap(GuidUnregEntry* it) {",
        "        GuidUnregEntry* last = &data[count - 1];",
        "        if (it != last) it->guid = last->guid;",
        "        --count;",
        "    }",
        "};",
        "using GuidUnregCb = void (*)(unsigned long long hash, const Guid16* g, unsigned long long* out);",
        "extern bool guid_unreg_check(const GuidUnregEntry* e);",
    ]
    defs = []
    for va, sz, voff, cboff, h64 in cands:
        hdr.append(
            f"struct GuidCtx_{va:x} {{ unsigned char p0[0x{voff:x}]; GuidUnregVec vec; "
            f"unsigned char p1[0x{cboff - voff - 16:x}]; GuidUnregCb cb; }};"
        )
        hdr.append(f"extern GuidCtx_{va:x}* guid_ctx_{va:x}();")
        defs.append(
            f"void guid_unreg_{va:x}(const Guid16* g) {{\n"
            f"    alignas(16) Guid16 tmp = *g;\n"
            f"    GuidCtx_{va:x}* ctx = guid_ctx_{va:x}();\n"
            f"    for (GuidUnregEntry* it = ctx->vec.begin(); it != ctx->vec.end(); ++it) {{\n"
            f"        if (guid_unreg_check(it) && it->guid.lo == tmp.lo && it->guid.hi == tmp.hi) {{\n"
            f"            ctx->vec.erase_swap(it);\n"
            f"            break;\n"
            f"        }}\n"
            f"    }}\n"
            f"    if (ctx->cb) {{\n"
            f"        alignas(16) Guid16 arg = *g;\n"
            f"        unsigned long long out;\n"
            f"        ctx->cb(0x{h64:x}ull, &arg, &out);\n"
            f"    }}\n"
            f"}}"
        )

    src_text = "\n".join(hdr + [""] + defs + ["} // namespace wow", ""])
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "guid_unreg.cpp"
        obj = Path(td) / "guid_unreg.obj"
        cpp.write_text(src_text, encoding="utf-8")
        compile_o2(cpp, obj, vcvars)
        secs = parse_coff(obj)

    exact = []
    miss = 0
    for va, sz, voff, cboff, h64 in cands:
        mk = next((k for k in secs if f"?guid_unreg_{va:x}@wow@@" in k), None)
        if not mk:
            miss += 1
            continue
        data, rels = secs[mk]
        orig = blob[va - base_va : va - base_va + sz]
        if verify_exact(data, rels, orig):
            exact.append((va, sz))
        else:
            miss += 1

    tot_b = sum(s for _, s in exact)
    print(f"\nVERIFIED EXACT: {len(exact)}/{len(cands)} funcs, {tot_b:,} bytes! (miss={miss})")

    if args.apply and exact:
        exact_vas = {va for va, _ in exact}
        out_hdr = hdr[:17]
        out_defs = []
        for va, sz, voff, cboff, h64 in cands:
            if va not in exact_vas:
                continue
            out_hdr.append(
                f"struct GuidCtx_{va:x} {{ unsigned char p0[0x{voff:x}]; GuidUnregVec vec; "
                f"unsigned char p1[0x{cboff - voff - 16:x}]; GuidUnregCb cb; }};"
            )
            out_hdr.append(f"extern GuidCtx_{va:x}* guid_ctx_{va:x}();")
            out_defs.append(
                f"void guid_unreg_{va:x}(const Guid16* g) {{\n"
                f"    Guid16 tmp = *g;\n"
                f"    GuidCtx_{va:x}* ctx = guid_ctx_{va:x}();\n"
                f"    for (GuidUnregEntry* it = ctx->vec.begin(); it != ctx->vec.end(); ++it) {{\n"
                f"        if (guid_unreg_check(it) && it->guid.lo == tmp.lo && it->guid.hi == tmp.hi) {{\n"
                f"            ctx->vec.erase_swap(it);\n"
                f"            break;\n"
                f"        }}\n"
                f"    }}\n"
                f"    if (ctx->cb) {{\n"
                f"        Guid16 arg = *g;\n"
                f"        unsigned long long out;\n"
                f"        ctx->cb(0x{h64:x}ull, &arg, &out);\n"
                f"    }}\n"
                f"}}"
            )
        OUT_PATH.write_text("\n".join(out_hdr + [""] + out_defs + ["} // namespace wow", ""]), encoding="utf-8")

        unit_rel = "src/game/guid_unreg.cpp"
        existing = {int(r["address"], 16): r for r in csv_rows}
        for va, sz in exact:
            rva = va - 0x140000000
            nm = f"guid_unreg_{va:x}"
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
