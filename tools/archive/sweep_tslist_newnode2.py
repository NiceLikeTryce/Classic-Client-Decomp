#!/usr/bin/env python3
"""Bulk sweeper for the remaining 29 TSList<T>::NewNode clones (7,262B!):
- Out-of-line ctor variants (220B)
- Inline TSListNN member / array variants (241B..292B)
Uses the exact proven TSListNN::InsertHead + TSLinkNN::Unlink recipe from Batch 1481!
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
OUT_PATH = ROOT / "src" / "game" / "tslist_newnode2.cpp"

SIG = base_nn.SIG
EPI = base_nn.EPI_END

HEADER = r"""namespace wow {
extern const char g_tsl_nn2_file[];
void* SMemAllocTSL2(unsigned long long size, unsigned int align, const char* file, unsigned int line, int unk, unsigned int flags);

struct TSLinkNN2 {
    TSLinkNN2* m_prevlink;
    void* m_next;
    __forceinline void Unlink() {
        if (m_prevlink) {
            TSLinkNN2** pnext;
            unsigned long long nxt = reinterpret_cast<unsigned long long>(m_next);
            if ((nxt & 1ull) == 0 && nxt != 0) {
                int diff = static_cast<int>(reinterpret_cast<unsigned long long>(this) - reinterpret_cast<unsigned long long>(m_prevlink->m_next));
                pnext = reinterpret_cast<TSLinkNN2**>(nxt + static_cast<long long>(diff));
            } else {
                pnext = reinterpret_cast<TSLinkNN2**>(nxt & ~1ull);
            }
            *pnext = m_prevlink;
            m_prevlink->m_next = m_next;
            m_prevlink = nullptr;
            m_next = nullptr;
        }
    }
};

struct TSListNN2 {
    int m_offset;
    unsigned int pad04;
    TSLinkNN2 m_terminator;

    __forceinline void Init() {
        m_terminator.m_next = nullptr;
        m_terminator.m_prevlink = &m_terminator;
        m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(&m_terminator) | 1ull);
        m_offset = 0;
    }

    __forceinline void InsertHead(TSLinkNN2* node_link, void* node_obj) {
        node_link->Unlink();
        TSLinkNN2* term = &m_terminator;
        node_link->m_prevlink = term;
        node_link->m_next = term->m_next;
        unsigned long long nxt = reinterpret_cast<unsigned long long>(term->m_next);
        int off = *const_cast<volatile int*>(&m_offset);
        TSLinkNN2** pnext;
        if ((nxt & 1ull) == 0 && nxt != 0) {
            if (off < 0) {
                off = static_cast<int>(reinterpret_cast<unsigned long long>(term) - reinterpret_cast<unsigned long long>(term->m_prevlink->m_next));
            }
            pnext = reinterpret_cast<TSLinkNN2**>(nxt + static_cast<long long>(off));
        } else {
            pnext = reinterpret_cast<TSLinkNN2**>(nxt & ~1ull);
        }
        *pnext = node_link;
        term->m_next = node_obj;
    }
};

void* tslist_nn2_ctor(void* p);
"""


def parse_ctor_variant(md: capstone.Cs, va: int, data: bytes):
    """Match `SMemAllocTSL(extra + sz, 8, file, 0, -2, flags | 8)` + `call ctor` + `if (obj) list->InsertHead`."""
    ins = list(md.disasm(data, va))
    if len(ins) < 20:
        return None
    if ins[11].mnemonic != "call" or ins[12].mnemonic != "mov" or ins[12].op_str != "rcx, rax" or ins[13].mnemonic != "call":
        return None
    if ins[9].mnemonic == "add" and ins[9].op_str.startswith("rcx, "):
        alloc_sz = int(ins[9].op_str.split(", ", 1)[1], 0)
    elif ins[9].mnemonic == "sub" and ins[9].op_str.startswith("rcx, -"):
        alloc_sz = int(ins[9].op_str.split(", -", 1)[1], 0)
    else:
        return None
    return ("ctor", alloc_sz)


def parse_list_member_variant(md: capstone.Cs, va: int, data: bytes):
    """Match zero stores + inlined TSListNN::Init() (single field or array)."""
    ins = list(md.disasm(data, va))
    alloc_sz = None
    in_body = False
    stores = []
    list_inits = []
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
            if x.mnemonic in ("xor", "mov") and re.fullmatch(r"r11d?, r11d?|r\d+, rax", x.op_str):
                i += 1
                continue
            if x.mnemonic == "mov" and x.op_str.startswith(("qword ptr [rax", "dword ptr [rax", "word ptr [rax", "byte ptr [rax")):
                m_op = re.match(r"(qword|dword|word|byte) ptr \[rax(?:\s*\+\s*(0x[0-9a-fA-F]+|\d+))?\],\s*(r\d+[dwb]?|0x[0-9a-fA-F]+|\d+)", x.op_str)
                if m_op:
                    kind = m_op.group(1)
                    off = int(m_op.group(2), 0) if m_op.group(2) else 0
                    val_s = m_op.group(3)
                    val = 0 if val_s.startswith("r") else int(val_s, 0)
                    # Check if followed by TSListNN::Init() on rax + off - 0x10
                    if (
                        i + 4 < len(ins)
                        and ins[i + 1].mnemonic == "lea"
                        and ins[i + 1].op_str.startswith("rcx, [rax + ")
                        and ins[i + 2].mnemonic == "mov"
                        and ins[i + 2].op_str == "qword ptr [rcx], rcx"
                        and ins[i + 3].mnemonic == "or"
                        and ins[i + 3].op_str == "rcx, 1"
                    ):
                        m_l = re.search(r"0x[0-9a-fA-F]+|\d+", ins[i + 1].op_str)
                        term_off = int(m_l.group(0), 0)
                        list_inits.append(("single", term_off - 8))
                        i += 5
                        continue
                    stores.append((kind, off, val))
                    i += 1
                    continue
            return None
        i += 1
    if alloc_sz is None or not list_inits:
        return None
    return ("inline_list", alloc_sz, tuple(stores), tuple(list_inits))


def emit_func(idx: int, spec) -> tuple[str, str]:
    fn = f"tslist_nn2_v{idx}"
    if spec[0] == "ctor":
        alloc_sz = spec[1]
        body = [
            f"void* {fn}(unsigned int location, TSListNN2* list, unsigned int extra, unsigned int flags) {{",
            f"    void* mem = SMemAllocTSL2(static_cast<unsigned long long>(extra) + 0x{alloc_sz:x}ull, 8u, g_tsl_nn2_file, 0u, -2, flags | 8u);",
            "    void* obj = tslist_nn2_ctor(mem);",
            "    list->InsertHead(obj ? reinterpret_cast<TSLinkNN2*>(static_cast<char*>(obj) + static_cast<long long>(list->m_offset)) : &list->m_terminator, obj);",
            "    return obj;",
            "}",
        ]
        return fn, "\n".join(body)
    _, alloc_sz, stores, list_inits = spec
    type_map = {"qword": "unsigned long long", "dword": "unsigned int", "word": "unsigned short", "byte": "unsigned char"}
    body = [
        f"void* {fn}(unsigned int location, TSListNN2* list, unsigned int extra, unsigned int flags) {{",
        f"    void* mem = SMemAllocTSL2(static_cast<unsigned long long>(extra) + 0x{alloc_sz:x}ull, 8u, g_tsl_nn2_file, 0u, -2, flags | 8u);",
        "    char* p = static_cast<char*>(mem);",
    ]
    # Emit stores before list init, then list init, then remaining stores
    first_list_off = list_inits[0][1]
    pre = [s for s in stores if s[1] < first_list_off]
    post = [s for s in stores if s[1] >= first_list_off]
    for kind, off, val in pre:
        body.append(f"    *reinterpret_cast<{type_map[kind]}*>(p + 0x{off:x}) = 0x{val:x}u;")
    for lkind, loff in list_inits:
        body.append(f"    reinterpret_cast<TSListNN2*>(p + 0x{loff:x})->Init();")
    for kind, off, val in post:
        body.append(f"    *reinterpret_cast<{type_map[kind]}*>(p + 0x{off:x}) = 0x{val:x}u;")
    body += [
        "    TSLinkNN2* l = reinterpret_cast<TSLinkNN2*>(p + static_cast<long long>(list->m_offset));",
        "    list->InsertHead(l, mem);",
        "    return mem;",
        "}",
    ]
    return fn, "\n".join(body)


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
                sp = parse_ctor_variant(md, va, orig) or parse_list_member_variant(md, va, orig)
                if sp is not None:
                    cands.append((va, sz, orig, sp))
        pos = idx + 1

    print(f"Parsed {len(cands)} TSList::NewNode2 candidates ({sum(c[1] for c in cands):,d}B)")
    specs = sorted({c[3] for c in cands}, key=str)
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_func(i, sp)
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
        m_fn = re.search(r"(tslist_nn2_v\d+)", sym)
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
            misses.append((sp[0], hex(va), sz, len(cb), len(cb) - sz))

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
                r["name"] = f"tslist_nn2_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/tslist_newnode2.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"tslist_nn2_{a:x}",
                    "status": "matched",
                    "unit": "src/game/tslist_newnode2.cpp",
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
