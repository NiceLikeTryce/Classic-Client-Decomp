#!/usr/bin/env python3
"""Bulk sweeper for remaining 22 TSList<T>::NewNode clones (~5,722B!):
- pure zero stores (including r10/r9 register variants)
- virtual-base vtable init + zero stores
- inline TSListNN member Init() + zero stores
- circular list sentinel (prev = self, next = self) + zero stores
"""
from __future__ import annotations

import argparse
import bisect
import csv
import re
import sys
import tempfile
from collections import Counter
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod
import sweep_tslist_newnode as base_nn

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "tslist_newnode3.cpp"

SIG = base_nn.SIG
EPI = base_nn.EPI_END

HEADER = r"""namespace wow {
extern const char g_tsl_nn3_file[];
extern void* const g_tsl_nn3_vtbl[];
void* SMemAllocTSL3(unsigned long long size, unsigned int align, const char* file, unsigned int line, int unk, unsigned int flags);

struct TSLinkNN3 {
    TSLinkNN3* m_prevlink;
    void* m_next;
    __forceinline void Unlink() {
        if (m_prevlink) {
            TSLinkNN3** pnext;
            unsigned long long nxt = reinterpret_cast<unsigned long long>(m_next);
            if ((nxt & 1ull) == 0 && nxt != 0) {
                int diff = static_cast<int>(reinterpret_cast<unsigned long long>(this) - reinterpret_cast<unsigned long long>(m_prevlink->m_next));
                pnext = reinterpret_cast<TSLinkNN3**>(nxt + static_cast<long long>(diff));
            } else {
                pnext = reinterpret_cast<TSLinkNN3**>(nxt & ~1ull);
            }
            *pnext = m_prevlink;
            m_prevlink->m_next = m_next;
            m_prevlink = nullptr;
            m_next = nullptr;
        }
    }
};

struct TSListNN3 {
    int m_offset;
    unsigned int pad04;
    TSLinkNN3 m_terminator;

    __forceinline void Init(unsigned long long* first_qword = nullptr) {
        *const_cast<void* volatile*>(&m_terminator.m_next) = nullptr;
        if (first_qword) *first_qword = 0;
        m_terminator.m_prevlink = &m_terminator;
        m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(&m_terminator) | 1ull);
        m_offset = 0;
    }

    __forceinline void InsertHead(TSLinkNN3* node_link, void* node_obj) {
        node_link->Unlink();
        TSLinkNN3* term = &m_terminator;
        node_link->m_prevlink = term;
        node_link->m_next = term->m_next;
        unsigned long long nxt = reinterpret_cast<unsigned long long>(term->m_next);
        int off = *const_cast<volatile int*>(&m_offset);
        TSLinkNN3** pnext;
        if ((nxt & 1ull) == 0 && nxt != 0) {
            if (off < 0) {
                off = static_cast<int>(reinterpret_cast<unsigned long long>(term) - reinterpret_cast<unsigned long long>(term->m_prevlink->m_next));
            }
            pnext = reinterpret_cast<TSLinkNN3**>(nxt + static_cast<long long>(off));
        } else {
            pnext = reinterpret_cast<TSLinkNN3**>(nxt & ~1ull);
        }
        *pnext = node_link;
        term->m_next = node_obj;
    }
};

struct CircNode3 {
    CircNode3* next;
    CircNode3* prev;
};
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_nn3(md: capstone.Cs, va: int, data: bytes):
    ins = list(md.disasm(data, va))
    alloc_sz = None
    in_body = False
    ops = []
    i = 0
    while i < len(ins):
        x = ins[i]
        if i < 14 and x.mnemonic in ("add", "sub") and x.op_str.startswith("rcx, "):
            rhs = x.op_str.split(", ", 1)[1]
            try:
                v = int(rhs, 0)
                alloc_sz = -v if x.mnemonic == "sub" else v
            except ValueError:
                return None
        elif x.mnemonic == "call" and alloc_sz is not None and not in_body:
            in_body = True
        elif in_body:
            if x.mnemonic == "movsxd" and x.op_str.startswith("rdx, dword ptr [rbx]"):
                break
            if x.mnemonic == "xor" and x.op_str == "r11d, r11d":
                i += 1
                continue
            if x.mnemonic == "mov" and re.fullmatch(r"r\d+, rax", x.op_str):
                i += 1
                continue
            # vtable store: lea rax, [rip+disp]; mov [r10], rax
            if (
                x.mnemonic == "lea"
                and x.op_str.startswith("rax, [rip")
                and i + 1 < len(ins)
                and ins[i + 1].mnemonic == "mov"
                and re.fullmatch(r"qword ptr \[r\d+\], rax", ins[i + 1].op_str)
            ):
                ops.append(("vtbl", 0, 0))
                i += 2
                continue
            # inline TSListNN::Init(): lea rcx, [rax + X]; ... mov [rcx], rcx; or rcx, 1; mov [rax + X+8], rcx
            if (
                x.mnemonic == "lea"
                and x.op_str.startswith("rcx, [rax + ")
                and i + 4 < len(ins)
                and ins[i + 2].mnemonic == "mov"
                and ins[i + 2].op_str == "qword ptr [rcx], rcx"
                and ins[i + 3].mnemonic == "or"
                and ins[i + 3].op_str == "rcx, 1"
            ):
                toff = _parse_off(x.op_str)
                if ops and ops[-1] == ("qword", toff + 8, 0):
                    ops.pop()
                ops.append(("list_init", toff - 8, 0))
                # also check if ins[i+1] was a zero store to [rax]
                if ins[i + 1].mnemonic == "mov" and re.match(r"(qword|dword) ptr \[rax", ins[i + 1].op_str):
                    m_op = re.match(r"(qword|dword) ptr \[rax(?:\s*\+\s*(0x[0-9a-fA-F]+|\d+))?\],\s*r11d?", ins[i + 1].op_str)
                    if m_op:
                        so = int(m_op.group(2), 0) if m_op.group(2) else 0
                        if so != toff + 8:
                            ops.append((m_op.group(1), so, 0))
                i += 5
                continue
            # circular sentinel: lea rcx, [rax + X]; ... mov [rcx+8], rcx; mov [rcx], rcx
            if (
                x.mnemonic == "lea"
                and x.op_str.startswith("rcx, [rax + ")
                and i + 3 < len(ins)
                and ins[i + 2].mnemonic == "mov"
                and ins[i + 2].op_str == "qword ptr [rcx + 8], rcx"
                and ins[i + 3].mnemonic == "mov"
                and ins[i + 3].op_str == "qword ptr [rcx], rcx"
            ):
                coff = _parse_off(x.op_str)
                if ins[i + 1].mnemonic == "mov" and re.match(r"(qword|dword) ptr \[rax", ins[i + 1].op_str):
                    m_op = re.match(r"(qword|dword) ptr \[rax(?:\s*\+\s*(0x[0-9a-fA-F]+|\d+))?\],\s*r11d?", ins[i + 1].op_str)
                    if m_op:
                        ops.append((m_op.group(1), int(m_op.group(2), 0) if m_op.group(2) else 0, 0))
                ops.append(("circ", coff, 0))
                i += 4
                continue
            # zero store on [rax+off] or [r10+off] or [r9+off]
            m_op = re.match(r"(qword|dword|word|byte) ptr \[r?(?:ax|9|10)(?:\s*\+\s*(0x[0-9a-fA-F]+|\d+))?\],\s*(r\d+[dwb]?|0x[0-9a-fA-F]+|\d+)", x.op_str)
            if x.mnemonic == "mov" and m_op:
                kind = m_op.group(1)
                off = int(m_op.group(2), 0) if m_op.group(2) else 0
                val_s = m_op.group(3)
                val = 0 if val_s.startswith("r") else int(val_s, 0)
                ops.append((kind, off, val))
                i += 1
                continue
            return None
        i += 1
    if alloc_sz is None or not ops:
        return None
    return (alloc_sz, tuple(ops))


def emit_func(idx: int, alloc_sz: int, ops: tuple[tuple[str, int, int], ...]) -> tuple[str, str]:
    fn = f"tslist_nn3_v{idx}"
    type_map = {"qword": "unsigned long long", "dword": "unsigned int", "word": "unsigned short", "byte": "unsigned char"}
    lines = [
        f"void* {fn}(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {{",
        f"    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x{alloc_sz:x}ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);",
        "    char* p = static_cast<char*>(mem);",
    ]
    for kind, off, val in ops:
        if kind == "vtbl":
            lines.append("    *reinterpret_cast<void* const**>(p) = g_tsl_nn3_vtbl;")
        elif kind == "list_init":
            lines.append(f"    reinterpret_cast<TSListNN3*>(p + 0x{off:x})->Init(reinterpret_cast<unsigned long long*>(p));")
        elif kind == "circ":
            lines.append(f"    {{ CircNode3* cn = reinterpret_cast<CircNode3*>(p + 0x{off:x}); cn->prev = cn; cn->next = cn; }}")
        else:
            lines.append(f"    *reinterpret_cast<{type_map[kind]}*>(p + 0x{off:x}) = 0x{val:x}u;")
    lines += [
        "    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));",
        "    list->InsertHead(l, mem);",
        "    return mem;",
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
        if idx % 16 == 0 and not is_m(va):
            ep = blob.find(EPI, idx + 60, idx + 500)
            if ep != -1:
                ep2 = blob.find(EPI, ep + 6, ep + 40)
                if ep2 != -1:
                    ep = ep2
                sz = ep + 6 - idx
                orig = blob[idx : idx + sz]
                sp = parse_nn3(md, va, orig)
                if sp is not None:
                    cands.append((va, sz, orig, sp))
        pos = idx + 1

    print(f"Parsed {len(cands)} TSList::NewNode3 candidates ({sum(c[1] for c in cands):,d}B)")
    specs = sorted({c[3] for c in cands}, key=str)
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_func(i, sp[0], sp[1])
        spec_to_fn[sp] = fn
        lines.append(code)
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "t.cpp"
        obj = Path(td) / "t.obj"
        cpp.write_text(full_src, encoding="utf-8")
        base_nn.compile_o2(cpp, obj, vcvars)
        comp = base_nn.extract_funcs(obj)

    by_fn = {}
    for sym, val in comp.items():
        m_fn = re.search(r"(tslist_nn3_v\d+)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    misses = []
    for va, sz, orig, sp in cands:
        fn = spec_to_fn[sp]
        cb, rels = by_fn[fn]
        if base_nn.is_exact(cb, rels, orig):
            hits.append((va, sz))
        else:
            misses.append((hex(va), sz, len(cb), len(cb) - sz))

    print(f"Verified EXACT: {len(hits)}/{len(cands)} ({sum(h[1] for h in hits):,d} bytes!)")
    if misses:
        print("Misses:", misses[:10])

    if args.apply and hits:
        OUT_PATH.write_text(full_src, encoding="utf-8")
        hit_map = dict(hits)
        existing = {int(r["address"], 16) for r in rows}
        for r in rows:
            a = int(r["address"], 16)
            if a in hit_map:
                r["size"] = str(hit_map[a])
                r["name"] = f"tslist_nn3_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/tslist_newnode3.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"tslist_nn3_{a:x}",
                    "status": "matched",
                    "unit": "src/game/tslist_newnode3.cpp",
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
