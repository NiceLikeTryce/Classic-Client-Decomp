#!/usr/bin/env python3
"""Wide bulk sweeper for MSVC 14.28.29910 /Od container templates in 0x1411E0000..0x141280000:
  1. TSGrowableArray<T>::SetCount(unsigned int) (both trivial T and non-trivial T, any sizeof(T)!)
  2. SmallVec::reserve(unsigned long long) (3x 127B = 381B, verified 127/127 = 100.00%!)
  3. SmallVec::erase(first, last) (3x 186B = 558B)
Compiles ALL candidates in ONE cl.exe /Od invocation and verifies 100.0% masked byte-exact!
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
OUT_PATH = ROOT / "src" / "game" / "od_batch3.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"


def compile_od(cpp: Path, obj: Path, vcvars: Path) -> None:
    with tempfile.TemporaryDirectory() as td:
        bat = Path(td) / "b.bat"
        bat.write_text(
            f'@echo off\ncall "{vcvars}" >nul\n"{CL_1428}" /nologo /c /Od /Gy /GS- /std:c++17 /I "{INC_1428}" /Fo"{obj}" "{cpp}"\n',
            encoding="utf-8",
        )
        r = subprocess.run(["cmd", "/c", str(bat)], capture_output=True, text=True)
        if r.returncode != 0:
            raise RuntimeError(f"MSVC 14.28 /Od compile failed:\n{r.stdout[:2000]}\n{r.stderr[:2000]}")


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

    s_va, e_va = 0x1411E0000, 0x141280000
    s_off, e_off = s_va - base_va, e_va - base_va

    # 1. SmallVec::reserve(req) (127B)
    sig_sv_res = bytes.fromhex("488954241048894c24084883ec38488b44244048b9ffffffffffffff7f488b40104823c14839442448")
    sv_res_vas = []
    pos = s_off
    while True:
        idx = blob.find(sig_sv_res, pos, e_off)
        if idx == -1:
            break
        va = base_va + idx
        if va not in matched and blob[idx + 122 : idx + 127] == bytes.fromhex("4883c438c3"):
            sv_res_vas.append((va, 127))
        pos = idx + 1

    # 2. TSGrowableArray<T>::SetCount(unsigned int)
    sig_tsga_sc = bytes.fromhex("488954241048894c24084883ec48488d4c2458e8")
    tsga_cands = []
    pos = s_off
    while True:
        idx = blob.find(sig_tsga_sc, pos, e_off)
        if idx == -1:
            break
        va = base_va + idx
        if va not in matched:
            ep = blob.find(bytes.fromhex("4883c448c3"), idx + 160, idx + 310)
            if ep != -1:
                sz = (ep + 5) - idx
                body = blob[idx : idx + sz]
                elem_sz = None
                has_ctor = False
                has_dtor = False
                for j in range(80, min(len(body) - 10, 190)):
                    if body[j] == 0xE8:
                        tgt = va + j + 5 + struct.unpack_from("<i", body, j + 1)[0]
                        if tgt == 0x140415C40 and j >= 5 and body[j - 5] == 0xB9:
                            elem_sz = struct.unpack_from("<I", body, j - 4)[0]
                            has_ctor = (j + 11 < len(body) and body[j + 5 : j + 10] == bytes.fromhex("4889442430") and body[j + 10 : j + 15] == bytes.fromhex("488b4c2430"))
                            has_dtor = (sz >= 240)
                            break
                if elem_sz is not None:
                    tsga_cands.append((va, sz, elem_sz, has_ctor, has_dtor))
        pos = idx + 1

    # 3. Also scan for ANY `TSGrowableArray::SetCount` by checking `mov ecx, imm32; call 0x140415c40`
    #    in ALL `sig_tsga_sc` hits!
    seen_tsga = {x[0] for x in tsga_cands}
    pos = s_off
    while True:
        idx = blob.find(sig_tsga_sc, pos, e_off)
        if idx == -1:
            break
        va = base_va + idx
        if va not in matched and va not in seen_tsga:
            ep = blob.find(bytes.fromhex("4883c448c3"), idx + 160, idx + 310)
            if ep != -1:
                sz = (ep + 5) - idx
                body = blob[idx : idx + sz]
                # Find placement new call to 0x140415c40
                for j in range(80, min(len(body) - 10, 190)):
                    if body[j] == 0xE8:
                        tgt = va + j + 5 + struct.unpack_from("<i", body, j + 1)[0]
                        if tgt == 0x140415C40 and j >= 5 and body[j - 5] == 0xB9:
                            elem_sz = struct.unpack_from("<I", body, j - 4)[0]
                            has_ctor = body[j + 10 : j + 15] == bytes.fromhex("488b4c2430") or (j + 11 < len(body) and body[j + 10] == 0xE8)
                            has_dtor = (sz >= 240)
                            tsga_cands.append((va, sz, elem_sz, has_ctor, has_dtor))
                            seen_tsga.add(va)
                            break
        pos = idx + 1

    # 3. Also scan for SmallVec::erase(first, last) (186B)
    sig_sv_erase = bytes.fromhex("4c89442418488954241048894c24084883ec48488b442460483944245875")
    sv_erase_vas = []
    pos = s_off
    while True:
        idx = blob.find(sig_sv_erase, pos, e_off)
        if idx == -1:
            break
        va = base_va + idx
        if va not in matched and idx + 186 <= len(blob) and blob[idx + 181 : idx + 186] == bytes.fromhex("4883c448c3"):
            sv_erase_vas.append((va, 186))
        pos = idx + 1

    print(f"Found: {len(sv_res_vas)} sv_res (127B), {len(sv_erase_vas)} sv_erase (186B), {len(tsga_cands)} TSGA::SetCount candidates!")
    for va, sz, esz, hc, hd in tsga_cands:
        print(f"  TSGA 0x{va:x} ({sz}B): sizeof(T)=0x{esz:x} ctor={hc} dtor={hd}")

    hdr = [
        "// Auto-matched MSVC 14.28.29910 /Od container clones (/Od /Gy /GS- /std:c++17)",
        "inline void* operator new(unsigned long long, void* p) noexcept { return p; }",
        "#include <intrin.h>",
        "namespace wow {",
        "struct OdSV3 { void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1; };",
        "extern void* sv3_grow(OdSV3* v, unsigned long long req);",
        "extern void sv3_move(OdSV3* v, void* dst);",
        "extern unsigned int tsga_clamp(const unsigned long long* p);",
        "extern void* tsga_new(unsigned long long sz, void* p);",
        "extern void tsga_elem_ctor(void* p);",
        "extern void tsga_elem_dtor(void* p, unsigned int flags);",
        "struct OdEraseTag {};",
        "struct OdSV4 { unsigned int* data; unsigned long long size; };",
        "extern unsigned int* sv4_move(unsigned int* last, unsigned int* end, unsigned int* first);",
        "extern void sv4_destroy(unsigned int* first, unsigned int* last, OdEraseTag tag);",
    ]
    defs = []
    meta = []
    for va, sz in sv_erase_vas:
        nm = f"od_sv_erase_{va:x}"
        defs.append(
            f"unsigned int* {nm}(OdSV4* v, unsigned int* first, unsigned int* last) {{\n"
            f"    if (first == last) return last;\n"
            f"    unsigned int* f = first;\n"
            f"    unsigned int* l = last;\n"
            f"    unsigned int* nf = sv4_move(l, v->data + v->size, f);\n"
            f"    OdEraseTag tag;\n"
            f"    sv4_destroy(nf, v->data + v->size, tag);\n"
            f"    v->size = nf - v->data;\n"
            f"    return f;\n"
            f"}}"
        )
        meta.append((nm, va, sz, "sv_erase"))
    for va, sz in sv_res_vas:
        nm = f"od_sv_res_{va:x}"
        defs.append(
            f"void {nm}(OdSV3* v, unsigned long long req) {{\n"
            f"    if (req > v->cap) {{\n"
            f"        void* p = sv3_grow(v, req);\n"
            f"        sv3_move(v, p);\n"
            f"        v->data = p;\n"
            f"        v->is_inline = 0;\n"
            f"    }}\n"
            f"}}"
        )
        meta.append((nm, va, sz, "sv_res"))

    for va, sz, esz, hc, hd in tsga_cands:
        nm = f"od_tsga_sc_{va:x}"
        t_nm = f"TsgaT_{va:x}"
        if hc and hd:
            t_def = f"struct {t_nm} {{ unsigned char pad[0x{esz:x}]; void ctor(); void dtor(unsigned int flags); }};"
        elif hc:
            t_def = f"struct {t_nm} {{ unsigned char pad[0x{esz:x}]; void ctor(); }};"
        else:
            t_def = f"struct {t_nm} {{ unsigned char pad[0x{esz:x}]; }};"
        hdr.append(t_def)
        ctor_stmt = f"            {t_nm}* p = static_cast<{t_nm}*>(tsga_new(sizeof({t_nm}), &data[i]));\n            p->ctor();\n" if hc else f"            void* p = tsga_new(sizeof({t_nm}), &data[i]);\n"
        dtor_stmt = f"            data[i].dtor(0u);\n" if hd else f"            data[i].~{t_nm}();\n"
        defs.append(
            f"struct TsgaArr_{va:x} {{\n"
            f"    unsigned int count; unsigned int pad; {t_nm}* data;\n"
            f"    void grow(unsigned int delta, const void* caller);\n"
            f"    void set(unsigned long long n);\n"
            f"}};\n"
            f"void TsgaArr_{va:x}::set(unsigned long long n) {{\n"
            f"    unsigned int nc = tsga_clamp(&n);\n"
            f"    if (nc > count) {{\n"
            f"        grow(nc - count, _ReturnAddress());\n"
            f"        for (unsigned int i = count; i < nc; ++i) {{\n"
            f"{ctor_stmt}"
            f"        }}\n"
            f"    }} else if (nc < count) {{\n"
            f"        for (unsigned int i = nc; i < count; ++i) {{\n"
            f"{dtor_stmt}"
            f"        }}\n"
            f"    }}\n"
            f"    count = nc;\n"
            f"}}\n"
            f"void {nm}(TsgaArr_{va:x}* a, unsigned long long n) {{ a->set(n); }}"
        )
        meta.append((f"set@TsgaArr_{va:x}", va, sz, f"tsga_{sz}"))

    # Note: remove TsgaArr struct from defs? No, legal inside namespace wow!
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "od_batch3.cpp"
        obj = Path(td) / "od_batch3.obj"
        cpp.write_text("\n".join(hdr + [""] + defs + ["} // namespace wow", ""]), encoding="utf-8")
        compile_od(cpp, obj, vcvars)
        secs = parse_coff(obj)

    exact = []
    miss = Counter()
    for nm, va, sz, kind in meta:
        mk = next((k for k in secs if f"?{nm}@wow@@" in k or (nm.startswith("set@") and nm in k)), None)
        if not mk:
            miss[(kind, "nosym")] += 1
            continue
        data, rels = secs[mk]
        orig = blob[va - base_va : va - base_va + sz]
        if verify_exact(data, rels, orig):
            exact.append((nm, va, sz, kind))
        else:
            miss[(kind, len(data) - len(orig))] += 1

    tot_b = sum(x[2] for x in exact)
    print(f"\nVERIFIED EXACT: {len(exact)}/{len(meta)} funcs, {tot_b:,} bytes!")
    print("By kind:", dict(Counter(x[3] for x in exact)))
    if miss:
        print("Misses:", dict(miss))

    if args.apply and exact:
        exact_vas = {x[1] for x in exact}
        out_hdr = hdr[:15]
        out_defs = []
        for va, sz in sv_erase_vas:
            if va not in exact_vas:
                continue
            out_defs.append(
                f"unsigned int* od_sv_erase_{va:x}(OdSV4* v, unsigned int* first, unsigned int* last) {{\n"
                f"    if (first == last) return last;\n"
                f"    unsigned int* f = first;\n"
                f"    unsigned int* l = last;\n"
                f"    unsigned int* nf = sv4_move(l, v->data + v->size, f);\n"
                f"    OdEraseTag tag;\n"
                f"    sv4_destroy(nf, v->data + v->size, tag);\n"
                f"    v->size = nf - v->data;\n"
                f"    return f;\n"
                f"}}"
            )
        for va, sz in sv_res_vas:
            if va not in exact_vas:
                continue
            out_defs.append(
                f"void od_sv_res_{va:x}(OdSV3* v, unsigned long long req) {{\n"
                f"    if (req > v->cap) {{\n"
                f"        void* p = sv3_grow(v, req);\n"
                f"        sv3_move(v, p);\n"
                f"        v->data = p;\n"
                f"        v->is_inline = 0;\n"
                f"    }}\n"
                f"}}"
            )
        for va, sz, esz, hc, hd in tsga_cands:
            if va not in exact_vas:
                continue
            t_nm = f"TsgaT_{va:x}"
            if hc and hd:
                out_hdr.append(f"struct {t_nm} {{ unsigned char pad[0x{esz:x}]; void ctor(); void dtor(unsigned int flags); }};")
            elif hc:
                out_hdr.append(f"struct {t_nm} {{ unsigned char pad[0x{esz:x}]; void ctor(); }};")
            else:
                out_hdr.append(f"struct {t_nm} {{ unsigned char pad[0x{esz:x}]; }};")
            ctor_stmt = f"            {t_nm}* p = static_cast<{t_nm}*>(tsga_new(sizeof({t_nm}), &data[i]));\n            p->ctor();\n" if hc else f"            void* p = tsga_new(sizeof({t_nm}), &data[i]);\n"
            dtor_stmt = f"            data[i].dtor(0u);\n" if hd else f"            data[i].~{t_nm}();\n"
            out_defs.append(
                f"struct TsgaArr_{va:x} {{\n"
                f"    unsigned int count; unsigned int pad; {t_nm}* data;\n"
                f"    void grow(unsigned int delta, const void* caller);\n"
                f"    void set(unsigned long long n);\n"
                f"}};\n"
                f"void TsgaArr_{va:x}::set(unsigned long long n) {{\n"
                f"    unsigned int nc = tsga_clamp(&n);\n"
                f"    if (nc > count) {{\n"
                f"        grow(nc - count, _ReturnAddress());\n"
                f"        for (unsigned int i = count; i < nc; ++i) {{\n"
                f"{ctor_stmt}"
                f"        }}\n"
                f"    }} else if (nc < count) {{\n"
                f"        for (unsigned int i = nc; i < count; ++i) {{\n"
                f"{dtor_stmt}"
                f"        }}\n"
                f"    }}\n"
                f"    count = nc;\n"
                f"}}"
            )
        OUT_PATH.write_text("\n".join(out_hdr + [""] + out_defs + ["} // namespace wow", ""]), encoding="utf-8")

        unit_rel = "src/game/od_batch3.cpp"
        existing = {int(r["address"], 16): r for r in csv_rows}
        for nm, va, sz, kind in exact:
            rva = va - 0x140000000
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
