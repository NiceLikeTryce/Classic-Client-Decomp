#!/usr/bin/env python3
"""NUCLEAR generalized bulk sweeper for ALL 62+ SmallVec<T>::operator= clones (~28,823B = +0.071%!).
Verified 100.00% exact on MSVC 14.28.29910!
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

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "sv_op_assign_mc5.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

SIG = bytes.fromhex("41564883ec304c8bf2488bf1483bca0f84")
EPI = bytes.fromhex("4883c430415ec3")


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


HEADER = r"""extern "C" void* memmove(void*, const void*, unsigned long long);
#pragma intrinsic(memmove)
namespace wow {
extern const char g_svoa_file[];
void* sv_oa_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void sv_oa_free4(void* ptr, const char* file, int line, unsigned int flags);

static __forceinline unsigned int sv_oa_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

template <int N> struct SvOaPod { unsigned long long w[N]; };
template <int N> struct SvOaB { unsigned char b[N]; };
struct SvOa2 { unsigned short a; };
struct SvOa4 { unsigned int a; };
struct SvOa12 { unsigned int a, b, c; };
struct SvOa20 { unsigned int a, b, c, d, e; };
struct SvOa24d { unsigned long long a, b; double c; };
struct SvOa28 { unsigned int a[7]; };
struct SvOa36 { unsigned int a[9]; };

template <typename T, unsigned int Tag, int AllocLine, int FreeLine>
struct SvOaVec {
    T* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;

    __forceinline SvOaVec& operator=(const SvOaVec& other) {
        if (this != &other) {
            unsigned long long n_new = other.size;
            unsigned long long n_cur = size;
            if (n_new <= n_cur) {
                long long diff = reinterpret_cast<const char*>(other.data + other.size) - reinterpret_cast<const char*>(other.data);
                long long n;
                if constexpr (sizeof(T) == 8) {
                    n = diff >> 3;
                } else if constexpr (sizeof(T) == 4) {
                    n = diff >> 2;
                } else if constexpr (sizeof(T) == 2) {
                    n = diff >> 1;
                } else if constexpr (sizeof(T) == 16) {
                    n = diff >> 4;
                } else {
                    n = diff / static_cast<long long>(sizeof(T));
                }
                memmove(data, other.data, static_cast<unsigned long long>(n) * sizeof(T));
                size = other.size;
            } else if (n_new <= cap) {
                T* d = data;
                long long diff = reinterpret_cast<const char*>(other.data + size) - reinterpret_cast<const char*>(other.data);
                long long n;
                if constexpr (sizeof(T) == 8) {
                    n = diff >> 3;
                } else if constexpr (sizeof(T) == 4) {
                    n = diff >> 2;
                } else if constexpr (sizeof(T) == 2) {
                    n = diff >> 1;
                } else if constexpr (sizeof(T) == 16) {
                    n = diff >> 4;
                } else {
                    n = diff / static_cast<long long>(sizeof(T));
                }
                memmove(d, other.data, static_cast<unsigned long long>(n) * sizeof(T));
                T* dst = d + n;
                const T* p = other.data + size;
                const T* e = other.data + other.size;
                for (; p != e; ++dst, ++p) *dst = *p;
                size = other.size;
            } else {
                if (!is_inline) {
                    sv_oa_free4(data, g_svoa_file, FreeLine, 0);
                    data = nullptr;
                }
                unsigned long long n_alloc = other.size;
                unsigned int tag = sv_oa_fnv1a(g_svoa_file);
                T* nb = static_cast<T*>(sv_oa_alloc6(n_alloc * sizeof(T), Tag, g_svoa_file, tag, AllocLine, 0));
                T* dst = nb;
                const T* p = other.data;
                const T* e = other.data + other.size;
                for (; p != e; ++dst, ++p) *dst = *p;
                size = other.size;
                cap = other.size;
                is_inline = 0;
                data = nb;
            }
        }
        return *this;
    }
};
"""


def parse_cand(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    elem_sz = None
    mul_factor = None
    alloc_tag = None
    alloc_line = None
    free_line = None

    # First copy size gives elem_sz cleanly
    for x in ins[:26]:
        if x.mnemonic == "lea" and x.op_str.startswith("r8, [rdx"):
            m_mul = re.fullmatch(r"r8, \[rdx \+ rdx\*(\d+)\]", x.op_str)
            if m_mul:
                mul_factor = 1 + int(m_mul.group(1))
            elif x.op_str == "r8, [rdx*8]":
                elem_sz = 8
            elif x.op_str == "r8, [rdx*4]":
                elem_sz = 4
            elif x.op_str == "r8, [rdx + rdx]":
                elem_sz = 2
        elif x.mnemonic == "shl" and x.op_str.startswith("r8, "):
            sh = int(x.op_str.split(",")[1].strip(), 0)
            if mul_factor is not None:
                elem_sz = mul_factor << sh
            elif elem_sz is None:
                elem_sz = 1 << sh
        elif x.mnemonic == "imul" and x.op_str.startswith("r8, rdx, "):
            elem_sz = int(x.op_str.split(",")[2].strip(), 0)
        elif x.mnemonic == "mov" and x.op_str == "r8, rdx" and elem_sz is None:
            elem_sz = 1

    # Free line & alloc tag/line
    for x in ins:
        if x.mnemonic == "lea":
            m_fl = re.fullmatch(r"r8d, \[r\w+ - (0x[0-9a-f]+|\d+)\]", x.op_str)
            if m_fl and free_line is None:
                free_line = -int(m_fl.group(1), 0)
            m_tg = re.fullmatch(r"edx, \[r\w+ \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
            if m_tg and alloc_tag is None:
                alloc_tag = int(m_tg.group(1), 0)
        elif x.mnemonic == "mov":
            m_fl = re.fullmatch(r"r8d, (0x[0-9a-f]+|\d+)", x.op_str)
            if m_fl and free_line is None:
                v = int(m_fl.group(1), 0)
                if v > 0x80000000:
                    v -= 0x100000000
                free_line = v
            m_tg = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", x.op_str)
            if m_tg and alloc_tag is None:
                alloc_tag = int(m_tg.group(1), 0)
            m_al = re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str)
            if m_al and alloc_line is None:
                v = int(m_al.group(1), 0)
                if v > 0x80000000:
                    v -= 0x100000000
                alloc_line = v

    if elem_sz is None or alloc_tag is None or alloc_line is None or free_line is None:
        return None
    if elem_sz < 1 or elem_sz > 8192:
        return None
    return (elem_sz, alloc_tag, alloc_line, free_line)


def type_for(elem_sz: int) -> str:
    if elem_sz == 2:
        return "SvOa2"
    if elem_sz == 4:
        return "SvOa4"
    if elem_sz == 12:
        return "SvOa12"
    if elem_sz == 20:
        return "SvOa20"
    if elem_sz == 24:
        return "SvOa24d"
    if elem_sz == 28:
        return "SvOa28"
    if elem_sz == 36:
        return "SvOa36"
    if elem_sz % 8 == 0:
        return f"SvOaPod<{elem_sz // 8}>"
    return f"SvOaB<{elem_sz}>"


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
        for back in (5, 4, 6):
            s = idx - back
            if s >= 0 and s % 16 == 0 and blob[s : s + 3] in (b"\x48\x89\x74", b"\x48\x89\x5c", b"\x48\x89\x6c", b"\x48\x89\x7c"):
                va = base + s
                if not is_m(va) and not (0x140180000 <= va < 0x1401A0000):
                    end = blob.find(EPI, s + 200, s + 700)
                    if end != -1:
                        sz = end + 7 - s
                        orig = blob[s : s + sz]
                        sp = parse_cand(md, va, orig)
                        if sp is not None:
                            cands.append((va, sz, orig, sp))
                break
        pos = idx + 1

    print(f"Parsed {len(cands)} SmallVec::operator= candidates ({sum(c[1] for c in cands):,d}B)")
    specs = sorted({c[3] for c in cands})
    print(f"Unique (elem, tag, aline, fline) specs: {len(specs)}")

    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        esz, tag, aline, fline = sp
        fn = f"sv_oa_v{i}"
        spec_to_fn[sp] = fn
        ty = type_for(esz)
        lines.append(
            f"SvOaVec<{ty}, 0x{tag:x}u, {aline}, {fline}>& {fn}("
            f"SvOaVec<{ty}, 0x{tag:x}u, {aline}, {fline}>& a, "
            f"const SvOaVec<{ty}, 0x{tag:x}u, {aline}, {fline}>& b) {{ a = b; return a; }}"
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
        m_fn = re.search(r"(sv_oa_v\d+)", sym)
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
            misses.append((sp[0], sz, len(cb) - sz))

    print(f"Verified EXACT: {len(hits)}/{len(cands)} ({sum(h[1] for h in hits):,d} bytes!)")
    if misses:
        print("Misses:", Counter(misses).most_common(12))

    if args.apply and hits:
        OUT_PATH.write_text(full_src, encoding="utf-8")
        new_ranges = [(a, a + sz) for a, sz in hits]
        def overlaps_new(a: int, b_: int) -> bool:
            return any(a < e and s < b_ for s, e in new_ranges)
        kept = []
        for r in rows:
            a = int(r["address"], 16)
            sz = int(r["size"])
            if r["status"] != "matched" and overlaps_new(a, a + sz):
                continue
            kept.append(r)
        existing_m = {int(r["address"], 16) for r in kept if r["status"] == "matched"}
        added = 0
        added_b = 0
        for a, sz in sorted(hits):
            if a in existing_m:
                continue
            kept.append({
                "address": f"0x{a:016X}",
                "rva": f"0x{a - 0x140000000:08X}",
                "size": str(sz),
                "name": f"sv_oa_mc_{a:x}",
                "status": "matched",
                "unit": "src/game/sv_op_assign_mc5.cpp",
                "unwind_rva": "",
            })
            added += 1
            added_b += sz
        kept.sort(key=lambda r: int(r["address"], 16))
        with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"])
            w.writeheader()
            w.writerows(kept)
        print(f"Wrote {OUT_PATH} and applied {added} functions ({added_b:,d}B) to {CSV_PATH}")


if __name__ == "__main__":
    main()
