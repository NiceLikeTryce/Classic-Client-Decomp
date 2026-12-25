#!/usr/bin/env python3
"""Bulk sweeper for 33x SmallVec destroy_range(first, last, EmptyTag) clones (~3,142B!)."""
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

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "sv_destroy_range2.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

SIG = bytes.fromhex("483bca74")
EPI = bytes.fromhex("4883c4205fc3")


def compile_o2(cpp: Path, obj: Path, vcvars: Path) -> None:
    with tempfile.TemporaryDirectory() as td:
        bat = Path(td) / "b.bat"
        bat.write_text(
            f'@echo off\ncall "{vcvars}" >nul\n"{CL_1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /I "{INC_1428}" /Fo"{obj}" "{cpp}"\n',
            encoding="utf-8",
        )
        r = subprocess.run(["cmd", "/c", str(bat)], capture_output=True, text=True)
        if r.returncode != 0:
            raise RuntimeError(f"MSVC 14.28 /O2 failed:\n{r.stdout[:2000]}\n{r.stderr[:2000]}")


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


HEADER = r"""namespace wow {
extern const char g_svdr_file[];
void sv_dr_free4(void* ptr, const char* file, int line, unsigned int flags);

struct SvDrField {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};

template <int ElemSz, int SvOff, int FreeLine>
struct SvDrElem {
    unsigned char raw[ElemSz];
    __forceinline SvDrField& sv() { return *reinterpret_cast<SvDrField*>(raw + SvOff); }
};

template <int ElemSz, int SvOff, int FreeLine>
void sv_dr_destroy(SvDrElem<ElemSz, SvOff, FreeLine>* first, SvDrElem<ElemSz, SvOff, FreeLine>* last) {
    for (; first != last; ++first) {
        SvDrField& f = first->sv();
        if (!f.is_inline) {
            sv_dr_free4(f.data, g_svdr_file, FreeLine, 0);
            f.data = nullptr;
        }
    }
}

template <int ElemSz, int SvOff, int FreeLine>
void sv_dr_destroy_nonull(SvDrElem<ElemSz, SvOff, FreeLine>* first, SvDrElem<ElemSz, SvOff, FreeLine>* last) {
    for (; first != last; ++first) {
        SvDrField& f = first->sv();
        if (!f.is_inline) {
            sv_dr_free4(f.data, g_svdr_file, FreeLine, 0);
        }
    }
}
"""


def parse_dr(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    sv_off = 0
    elem_sz = None
    free_line = None
    calls = 0
    has_null = False
    for x in ins:
        if x.mnemonic == "lea" and x.op_str.startswith("rbx, [rcx + "):
            try:
                sv_off = int(x.op_str.split("+")[1].rstrip("]").strip(), 0)
            except ValueError:
                return None
        elif x.mnemonic == "add" and x.op_str.startswith("rbx, "):
            try:
                elem_sz = int(x.op_str.split(",")[1].strip(), 0)
            except ValueError:
                return None
        elif x.mnemonic == "call":
            calls += 1
        elif x.mnemonic == "mov" and x.op_str == "qword ptr [rbx], rsi":
            has_null = True
        elif x.mnemonic == "lea":
            m_fl = re.fullmatch(r"r8d, \[r\w+ - (0x[0-9a-f]+|\d+)\]", x.op_str)
            if m_fl:
                free_line = -int(m_fl.group(1), 0)
        elif x.mnemonic == "mov":
            m_fl = re.fullmatch(r"r8d, (0x[0-9a-f]+|\d+)", x.op_str)
            if m_fl:
                v = int(m_fl.group(1), 0)
                if v > 0x80000000:
                    v -= 0x100000000
                free_line = v
    if calls != 1 or elem_sz is None or free_line is None or sv_off + 24 > elem_sz:
        return None
    return (elem_sz, sv_off, free_line, has_null)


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

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    cands = []
    pos = 0
    while True:
        idx = blob.find(SIG, pos)
        if idx == -1:
            break
        if idx % 16 == 0 and blob[idx - 1] in (0xCC, 0xC3, 0x90) and blob[idx + 5 : idx + 10] == b"\x57\x48\x83\xec\x20":
            va = base + idx
            if not is_m(va) and not (0x140180000 <= va < 0x1401A0000):
                end = blob.find(EPI, idx + 40, idx + 250)
                if end != -1:
                    # Include trailing `ret` after EPI
                    sz = end + 7 - idx if blob[end + 6 : end + 7] == b"\xc3" else end + 6 - idx
                    orig = blob[idx : idx + sz]
                    sp = parse_dr(md, va, orig)
                    if sp is not None:
                        cands.append((va, sz, orig, sp))
        pos = idx + 1

    print(f"Parsed {len(cands)} destroy_range candidates ({sum(c[1] for c in cands):,d}B)")
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        esz, off, fl, has_null = sp
        fn = f"sv_dr_v{i}"
        spec_to_fn[sp] = fn
        callee = "sv_dr_destroy" if has_null else "sv_dr_destroy_nonull"
        lines.append(
            f"void {fn}(SvDrElem<{esz}, {off}, {fl}>* a, SvDrElem<{esz}, {off}, {fl}>* b) {{ {callee}(a, b); }}"
        )
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "t.cpp"
        obj = Path(td) / "t.obj"
        cpp.write_text(full_src, encoding="utf-8")
        compile_o2(cpp, obj, vcvars)
        comp = extract_funcs(obj)

    by_fn = {}
    for sym, val in comp.items():
        m_fn = re.search(r"(sv_dr_v\d+)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    misses = []
    for va, sz, orig, sp in cands:
        fn = spec_to_fn[sp]
        cb, rels = by_fn[fn]
        if is_exact(cb, rels, orig):
            hits.append((va, sz))
        else:
            misses.append((sp, sz, len(cb)))

    print(f"Verified EXACT: {len(hits)}/{len(cands)} ({sum(h[1] for h in hits):,d} bytes!)")
    if misses:
        print("Misses:", misses[:6])

    if args.apply and hits:
        OUT_PATH.write_text(full_src, encoding="utf-8")
        hit_map = dict(hits)
        existing = {int(r["address"], 16) for r in rows}
        for r in rows:
            a = int(r["address"], 16)
            if a in hit_map:
                r["size"] = str(hit_map[a])
                r["name"] = f"sv_dr_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/sv_destroy_range2.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"sv_dr_{a:x}",
                    "status": "matched",
                    "unit": "src/game/sv_destroy_range2.cpp",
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
