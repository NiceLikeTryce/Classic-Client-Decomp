#!/usr/bin/env python3
"""Generalized bulk sweeper for ALL TSList<T>::NewNode(loc, extra, flags) clones (~82x ~240B = ~19,600B+!)."""
from __future__ import annotations

import argparse
import bisect
import csv
import re
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "tslist_newnode.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

SIG = bytes.fromhex("40534883ec304183c908418bc844894c2428")
EPI_END = bytes.fromhex("4883c4305bc3")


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


HEADER = r"""#include <xmmintrin.h>
namespace wow {
extern const char g_tsl_nn_file[];
void* SMemAllocTSL(unsigned long long size, unsigned int align, const char* file, unsigned int line, int unk, unsigned int flags);

struct TSLinkNN {
    TSLinkNN* m_prevlink;
    void* m_next;
    __forceinline void Unlink() {
        if (m_prevlink) {
            TSLinkNN** pnext;
            unsigned long long nxt = reinterpret_cast<unsigned long long>(m_next);
            if ((nxt & 1ull) == 0 && nxt != 0) {
                int diff = static_cast<int>(reinterpret_cast<unsigned long long>(this) - reinterpret_cast<unsigned long long>(m_prevlink->m_next));
                pnext = reinterpret_cast<TSLinkNN**>(nxt + static_cast<long long>(diff));
            } else {
                pnext = reinterpret_cast<TSLinkNN**>(nxt & ~1ull);
            }
            *pnext = m_prevlink;
            m_prevlink->m_next = m_next;
            m_prevlink = nullptr;
            m_next = nullptr;
        }
    }
};

struct TSListNN {
    int m_offset;
    unsigned int pad04;
    TSLinkNN m_terminator;

    __forceinline void InsertHead(TSLinkNN* node_link, void* node_obj) {
        node_link->Unlink();
        TSLinkNN* term = &m_terminator;
        node_link->m_prevlink = term;
        node_link->m_next = term->m_next;
        unsigned long long nxt = reinterpret_cast<unsigned long long>(term->m_next);
        int off = *const_cast<volatile int*>(&m_offset);
        TSLinkNN** pnext;
        if ((nxt & 1ull) == 0 && nxt != 0) {
            if (off < 0) {
                off = static_cast<int>(reinterpret_cast<unsigned long long>(term) - reinterpret_cast<unsigned long long>(term->m_prevlink->m_next));
            }
            pnext = reinterpret_cast<TSLinkNN**>(nxt + static_cast<long long>(off));
        } else {
            pnext = reinterpret_cast<TSLinkNN**>(nxt & ~1ull);
        }
        *pnext = node_link;
        term->m_next = node_obj;
    }
};
"""


def parse_cand(md: capstone.Cs, va: int, data: bytes):
    insns = list(md.disasm(data, va))
    alloc_sz = None
    stores = []
    in_zero = False
    for ins in insns:
        if ins.mnemonic == "add" and ins.op_str.startswith("rcx, "):
            rhs = ins.op_str.split(", ", 1)[1]
            try:
                alloc_sz = int(rhs, 0)
            except ValueError:
                return None
        elif ins.mnemonic == "call" and alloc_sz is not None:
            in_zero = True
        elif in_zero:
            if ins.mnemonic == "movsxd" and ins.op_str.startswith("rdx, dword ptr [rbx]"):
                break
            if ins.mnemonic == "mov" and ins.op_str.startswith(("qword ptr [rax", "dword ptr [rax", "word ptr [rax", "byte ptr [rax")):
                m_op = re.match(r"(qword|dword|word|byte) ptr \[rax(?:\s*\+\s*(0x[0-9a-fA-F]+|\d+))?\],\s*(r\d+[dwb]?|0x[0-9a-fA-F]+|\d+)", ins.op_str)
                if not m_op:
                    return None
                kind = m_op.group(1)
                off = int(m_op.group(2), 0) if m_op.group(2) else 0
                val_s = m_op.group(3)
                val = 0 if val_s.startswith("r") else int(val_s, 0)
                stores.append((kind, off, val))
            elif ins.mnemonic == "movups" and ins.op_str.startswith("xmmword ptr [rax"):
                m_op = re.match(r"xmmword ptr \[rax(?:\s*\+\s*(0x[0-9a-fA-F]+|\d+))?\],\s*xmm0", ins.op_str)
                if not m_op:
                    return None
                off = int(m_op.group(1), 0) if m_op.group(1) else 0
                stores.append(("xmm", off, 0))
            elif ins.mnemonic == "xorps" and ins.op_str == "xmm0, xmm0":
                continue
            elif ins.mnemonic in ("xor", "mov") and ("r11" in ins.op_str or re.fullmatch(r"r\d+,\s*rax", ins.op_str)):
                continue
            else:
                return None
    if alloc_sz is None or not stores:
        return None
    return (alloc_sz, tuple(stores))


def emit_func(idx: int, alloc_sz: int, stores: tuple[tuple[str, int, int], ...]) -> tuple[str, str]:
    type_map = {
        "qword": "unsigned long long",
        "dword": "unsigned int",
        "word": "unsigned short",
        "byte": "unsigned char",
    }
    fn = f"tslist_nn_v{idx}"
    lines = [
        f"void* {fn}(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {{",
        f"    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x{alloc_sz:x}ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);",
        "    char* p = static_cast<char*>(mem);",
    ]
    for kind, off, val in stores:
        if kind == "xmm":
            lines.append(f"    _mm_storeu_ps(reinterpret_cast<float*>(p + 0x{off:x}), _mm_setzero_ps());")
        else:
            lines.append(f"    *reinterpret_cast<{type_map[kind]}*>(p + 0x{off:x}) = 0x{val:x}u;")
    lines += [
        "    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));",
        "    list->InsertHead(l, p);",
        "    return p;",
        "}",
    ]
    return fn, "\n".join(lines)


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
        va = base + idx
        if idx % 16 == 0 and not is_m(va) and not (0x14018F000 <= va < 0x140190000):
            # Real function has 2 epilogues: first at ~0xe0, second ~23B later ending in 48 83 c4 30 5b c3
            ei1 = blob.find(EPI_END, idx + 150, idx + 360)
            if ei1 != -1:
                ei2 = blob.find(EPI_END, ei1 + 6, ei1 + 40)
                ei = ei2 if ei2 != -1 else ei1
                sz = ei + 6 - idx
                spec = parse_cand(md, va, blob[idx : idx + sz])
                if spec is not None:
                    cands.append((va, sz, blob[idx : idx + sz], spec))
        pos = idx + 1

    print(f"Parsed {len(cands)} TSList::NewNode candidates ({sum(c[1] for c in cands):,d}B)")
    specs = sorted({c[3] for c in cands})
    print(f"Unique (alloc_sz, stores) variants: {len(specs)}")

    spec_to_fn = {}
    body_lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_func(i, sp[0], sp[1])
        spec_to_fn[sp] = fn
        body_lines.append(code)
    body_lines.append("} // namespace wow\n")
    full_src = "\n".join(body_lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "t.cpp"
        obj = Path(td) / "t.obj"
        cpp.write_text(full_src, encoding="utf-8")
        compile_o2(cpp, obj, vcvars)
        comp = extract_funcs(obj)

    by_fn = {}
    for sym, val in comp.items():
        m_fn = re.search(r"(tslist_nn_v\d+)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    misses = []
    for va, sz, orig, sp in cands:
        fn = spec_to_fn[sp]
        cb, rels = by_fn[fn]
        if is_exact(cb, rels, orig):
            hits.append((va, sz, fn))
        else:
            misses.append((va, sz, len(cb), sp[0], len(sp[1])))

    tot_b = sum(h[1] for h in hits)
    print(f"Verified EXACT: {len(hits)}/{len(cands)} ({tot_b:,d} bytes!)")
    if misses:
        print(f"Misses ({len(misses)}):", misses[:8])

    if args.apply and hits:
        OUT_PATH.write_text(full_src, encoding="utf-8")
        hit_map = {a: (sz, fn) for a, sz, fn in hits}
        existing = {int(r["address"], 16) for r in rows}
        for r in rows:
            a = int(r["address"], 16)
            if a in hit_map:
                sz, fn = hit_map[a]
                r["size"] = str(sz)
                r["name"] = f"tslist_nn_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/tslist_newnode.cpp"
        for a, (sz, fn) in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"tslist_nn_{a:x}",
                    "status": "matched",
                    "unit": "src/game/tslist_newnode.cpp",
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
