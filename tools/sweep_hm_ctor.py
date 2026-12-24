#!/usr/bin/env python3
"""Wide bulk sweeper for HashMap object allocator/constructor clones (FNV-1a file hash + 0x80000001 buckets + 0.75f)
across the entire 40MB .text! Verified with MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17!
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
OUT_PATH = ROOT / "src" / "game" / "hm_ctor.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

SIG_302 = bytes.fromhex("48895c240848896c24104889742418574883ec30bd c59d1c81".replace(" ", ""))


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

    # Scan ENTIRE .text for ALL `mov rbp, 0x811c9dc5; ...` + `0x80000001` HashMap ctors (302B)
    cands = []
    pos = 0
    while True:
        idx = blob.find(SIG_302, pos)
        if idx == -1:
            break
        va = base_va + idx
        if va not in matched and idx + 302 <= len(blob):
            # Extract line1 & line2 from the two `mov dword ptr [rsp+0x20], imm32` instructions
            c7_hits = []
            s = idx
            while True:
                k = blob.find(bytes.fromhex("c7442420"), s, idx + 250)
                if k == -1:
                    break
                c7_hits.append(struct.unpack_from("<I", blob, k + 4)[0])
                s = k + 4
            if len(c7_hits) >= 2 and blob[idx + 296 : idx + 302] == bytes.fromhex("4883c4305fc3"):
                cands.append((va, 302, c7_hits[0], c7_hits[1]))
        pos = idx + 1

    print(f"Found {len(cands)} HashMap ctor (302B) candidates across .text ({len(cands)*302:,} bytes)!")

    hdr = [
        "// Auto-matched HashMap object allocator/constructor clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)",
        "namespace wow {",
        "extern void* hm_smem_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, int flags);",
        "extern void* hm_ctor_vtbl;",
        "struct HmCtorBucket { unsigned int state; unsigned int pad; };",
        "struct HmCtorObj {",
        "    void* vtbl;",
        "    unsigned char p08[0x28];",
        "    unsigned char flags;",
        "    unsigned char p31[7];",
        "    unsigned long long f38, f40, f48, f50, f58, f60;",
        "    unsigned long long cap;",
        "    HmCtorBucket* buckets;",
        "    unsigned long long f78, f80;",
        "    float max_load;",
        "    unsigned int pad8c;",
        "};",
        "static __forceinline unsigned int hm_fnv1a(const char* s) {",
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
    for va, sz, l1, l2 in cands:
        defs.append(
            f"HmCtorObj* hm_ctor_{va:x}() {{\n"
            f'    HmCtorObj* p = static_cast<HmCtorObj*>(hm_smem_alloc(0x90ull, 0x24u, "D:\\\\src_{va:x}.cpp", hm_fnv1a("D:\\\\src_{va:x}.cpp"), 0x{l1:x}, 0));\n'
            f"    p->flags &= 0xfeu;\n"
            f"    p->vtbl = &hm_ctor_vtbl;\n"
            f"    p->f38 = 0; p->f40 = 0; p->f48 = 0; p->f50 = 0; p->f58 = 0; p->f60 = 0;\n"
            f"    p->cap = 8;\n"
            f"    p->f78 = 0; p->f80 = 0;\n"
            f'    p->buckets = static_cast<HmCtorBucket*>(hm_smem_alloc(0x40ull, 0x24u, "D:\\\\hm_{va:x}.h", hm_fnv1a("D:\\\\hm_{va:x}.h"), 0x{l2:x}, 0));\n'
            f"    for (unsigned long long i = 0; i < p->cap; ++i) {{\n"
            f"        HmCtorBucket* b = &p->buckets[i];\n"
            f"        if (b) b->state = 0x80000001u;\n"
            f"    }}\n"
            f"    p->max_load = 0.75f;\n"
            f"    return p;\n"
            f"}}"
        )

    src_text = "\n".join(hdr + [""] + defs + ["} // namespace wow", ""])
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "hm_ctor.cpp"
        obj = Path(td) / "hm_ctor.obj"
        cpp.write_text(src_text, encoding="utf-8")
        compile_o2(cpp, obj, vcvars)
        secs = parse_coff(obj)

    exact = []
    for va, sz, l1, l2 in cands:
        mk = next((k for k in secs if f"?hm_ctor_{va:x}@wow@@" in k), None)
        if not mk:
            continue
        data, rels = secs[mk]
        orig = blob[va - base_va : va - base_va + sz]
        if verify_exact(data, rels, orig):
            exact.append((va, sz))
        else:
            mask = [True] * len(data)
            for rva, ln in rels:
                for k in range(ln):
                    if rva + k < len(mask):
                        mask[rva + k] = False
            m = sum(1 for a, b, mk2 in zip(data, orig, mask) if not mk2 or a == b)
            print(f"  MISS 0x{va:x}: len={len(data)}/{len(orig)} match={m}/{len(orig)} ({100.0*m/len(orig):.2f}%)")

    tot_b = sum(s for _, s in exact)
    print(f"\nVERIFIED EXACT: {len(exact)}/{len(cands)} funcs, {tot_b:,} bytes!")

    if args.apply and exact:
        exact_vas = {va for va, _ in exact}
        out_defs = []
        for va, sz, l1, l2 in cands:
            if va not in exact_vas:
                continue
            out_defs.append(
                f"HmCtorObj* hm_ctor_{va:x}() {{\n"
                f'    HmCtorObj* p = static_cast<HmCtorObj*>(hm_smem_alloc(0x90ull, 0x24u, "D:\\\\src_{va:x}.cpp", hm_fnv1a("D:\\\\src_{va:x}.cpp"), 0x{l1:x}, 0));\n'
                f"    p->flags &= 0xfeu;\n"
                f"    p->vtbl = &hm_ctor_vtbl;\n"
                f"    p->f38 = 0; p->f40 = 0; p->f48 = 0; p->f50 = 0; p->f58 = 0; p->f60 = 0;\n"
                f"    p->cap = 8;\n"
                f"    p->f78 = 0; p->f80 = 0;\n"
                f'    p->buckets = static_cast<HmCtorBucket*>(hm_smem_alloc(0x40ull, 0x24u, "D:\\\\hm_{va:x}.h", hm_fnv1a("D:\\\\hm_{va:x}.h"), 0x{l2:x}, 0));\n'
                f"    for (unsigned long long i = 0; i < p->cap; ++i) {{\n"
                f"        HmCtorBucket* b = &p->buckets[i];\n"
                f"        if (b) b->state = 0x80000001u;\n"
                f"    }}\n"
                f"    p->max_load = 0.75f;\n"
                f"    return p;\n"
                f"}}"
            )
        OUT_PATH.write_text("\n".join(hdr + [""] + out_defs + ["} // namespace wow", ""]), encoding="utf-8")

        unit_rel = "src/game/hm_ctor.cpp"
        existing = {int(r["address"], 16): r for r in csv_rows}
        for va, sz in exact:
            rva = va - 0x140000000
            nm = f"hm_ctor_{va:x}"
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
