#!/usr/bin/env python3
"""Multi-family bulk clone sweeper:
  1. `list_upsert` (`0x14032ed30`, 12x 94B): singly-linked list key/val upsert
  2. `hash_clear`  (`0x1406f9de0`, 8x+ 173B): hash table bucket chain destructor
  3. `deque_set`   (`0x14043d2f0`, 10x+ 109B): deque slot assign
  4. `cmsg_copy`   (`0x140a56e60`, 14x+ 83B): 24-byte CMSG copy-ctor
"""
from __future__ import annotations

import argparse
import bisect
import csv
import re
import subprocess
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod
import sweep_sv_op_assign_mc as sw_base

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "clones_batch.cpp"

HEADER = r"""namespace wow {
extern const char g_cb_file[];
extern void* const g_cb_vtbl[];
void cb_free4(void* ptr, const char* file, int line, unsigned int flags);
void cb_dtor(void* obj);
void cb_sub_ctor(void* obj);

struct CbListNode {
    int key;
    int val;
    CbListNode* next;
};
extern CbListNode* g_cb_list_head;
CbListNode* cb_alloc_node(unsigned long long sz);

struct CbHashNode {
    CbHashNode* next;
    unsigned char payload[0x40];
};
struct CbHashTable {
    unsigned long long count;
    CbHashNode** buckets;
};

struct CbDequeSlot {
    void* ptr;
    unsigned int tag;
    unsigned int flags;
};
struct CbDeque {
    unsigned char pad[0x38];
    CbDequeSlot** blocks;
    unsigned long long mask_plus_1;
    unsigned long long head;
};
void cb_deque_prep(CbDeque* d, unsigned int idx, void* extra);

struct CbCmsg24 {
    unsigned long long a, b, c;
};
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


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
    seen = set()

    # 1. list_upsert (94B): 48895c2408574883ec20488b05 ... 488b5c24304883c4205fc3
    sig1 = bytes.fromhex("48895c2408574883ec20488b05")
    epi1 = bytes.fromhex("488b5c24304883c4205fc3")
    pos = 0
    while True:
        i = blob.find(sig1, pos)
        if i == -1: break
        pos = i + 1
        va = base + i
        if i % 16 != 0 or va in seen or is_m(va) or (0x140180000 <= va < 0x1401A0000): continue
        ep = blob.find(epi1, i + 70, i + 110)
        if ep == -1: continue
        sz = ep + len(epi1) - i
        if sz == 94:
            seen.add(va)
            cands.append((va, sz, blob[i:i+sz], ("list_upsert", 0, 0)))

    # 2. hash_clear (173B): 40554883ec20488be9488b4908 ... 4883c4205dc3
    sig2 = bytes.fromhex("40554883ec20488be9488b4908")
    epi2 = bytes.fromhex("4883c4205dc3")
    pos = 0
    while True:
        i = blob.find(sig2, pos)
        if i == -1: break
        pos = i + 1
        va = base + i
        if i % 16 != 0 or va in seen or is_m(va) or (0x140180000 <= va < 0x1401A0000): continue
        ep = blob.find(epi2, i + 140, i + 210)
        if ep == -1: continue
        sz = ep + len(epi2) - i
        orig = blob[i:i+sz]
        ins = list(md.disasm(orig, va))
        dtor_off = None
        for x in ins:
            if x.mnemonic == "lea" and re.fullmatch(r"rcx, \[rbx \+ (0x[0-9a-fA-F]+|\d+)\]", x.op_str):
                dtor_off = _parse_off(x.op_str)
                break
        if dtor_off is not None and sz in (173, 174, 175, 176):
            seen.add(va)
            cands.append((va, sz, orig, ("hash_clear", dtor_off, 0)))

    # 3. deque_set (109B): 48895c24084889742410574883ec20498bf08bda4d8b4078
    sig3 = bytes.fromhex("48895c24084889742410574883ec20498bf08bda")
    epi3 = bytes.fromhex("488b5c2430488b7424384883c4205fc3")
    pos = 0
    while True:
        i = blob.find(sig3, pos)
        if i == -1: break
        pos = i + 1
        va = base + i
        if i % 16 != 0 or va in seen or is_m(va) or (0x140180000 <= va < 0x1401A0000): continue
        ep = blob.find(epi3, i + 80, i + 130)
        if ep == -1: continue
        sz = ep + len(epi3) - i
        orig = blob[i:i+sz]
        ins = list(md.disasm(orig, va))
        if len(ins) >= 24 and ins[6].mnemonic == "mov" and ins[6].op_str.startswith("r8, qword ptr [r8"):
            ext_off = _parse_off(ins[6].op_str)
            # find tag & flags stores
            tag_v = flags_v = None
            for x in ins:
                if x.mnemonic == "mov" and re.fullmatch(r"dword ptr \[rax \+ r9\*8 \+ 8\], (0x[0-9a-fA-F]+|\d+)", x.op_str):
                    tag_v = int(x.op_str.split(", ", 1)[1], 0)
                if x.mnemonic == "mov" and re.fullmatch(r"dword ptr \[rax \+ r9\*8 \+ 0xc\], (0x[0-9a-fA-F]+|\d+)", x.op_str):
                    flags_v = int(x.op_str.split(", ", 1)[1], 0)
            if tag_v is not None and flags_v is not None:
                seen.add(va)
                cands.append((va, sz, orig, ("deque_set", ext_off, (tag_v, flags_v))))

    # 4. cmsg_copy (83B): 48895c24084889742410574883ec20488d05
    sig4 = bytes.fromhex("48895c24084889742410574883ec20488d05")
    epi4 = bytes.fromhex("488b7424384883c4205fc3")
    pos = 0
    while True:
        i = blob.find(sig4, pos)
        if i == -1: break
        pos = i + 1
        va = base + i
        if i % 16 != 0 or va in seen or is_m(va) or (0x140180000 <= va < 0x1401A0000): continue
        ep = blob.find(epi4, i + 60, i + 100)
        if ep == -1: continue
        sz = ep + len(epi4) - i
        if sz == 83:
            seen.add(va)
            cands.append((va, sz, blob[i:i+sz], ("cmsg_copy", 0, 0)))

    print(f"Parsed {len(cands)} clone candidates ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        kind, a, b = sp
        fn = f"clb_v{i}"
        spec_to_fn[sp] = fn
        if kind == "list_upsert":
            lines.append(f"""void {fn}(int key, int val) {{
    for (CbListNode* n = g_cb_list_head; n; n = n->next) {{
        if (n->key == key) {{
            n->val = val;
            return;
        }}
    }}
    CbListNode* n = cb_alloc_node(sizeof(CbListNode));
    if (n) {{
        n->next = g_cb_list_head;
        n->key = key;
        g_cb_list_head = n;
        n->val = val;
    }}
}}""")
        elif kind == "hash_clear":
            lines.append(f"""void {fn}(CbHashTable* self) {{
    if (self->buckets) {{
        for (unsigned long long i = 0; i < self->count; ++i) {{
            CbHashNode* n = self->buckets[i];
            while (n) {{
                CbHashNode* next = n->next;
                cb_dtor(reinterpret_cast<char*>(n) + 0x{a:x});
                cb_free4(n, g_cb_file, -6, 0);
                n = next;
            }}
        }}
        cb_free4(self->buckets, g_cb_file, -6, 0);
        self->buckets = nullptr;
    }}
}}""")
        elif kind == "deque_set":
            tag_v, flags_v = b
            lines.append(f"""void {fn}(CbDeque* d, unsigned int idx, char* obj) {{
    cb_deque_prep(d, idx, *reinterpret_cast<void**>(obj + 0x{a:x}));
    unsigned long long pos = d->head + idx;
    unsigned long long bi = (pos >> 3) & (d->mask_plus_1 - 1);
    CbDequeSlot* slot = &d->blocks[bi][pos & 7];
    slot->ptr = obj;
    slot->tag = {tag_v}u;
    slot->flags = {flags_v}u;
}}""")
        elif kind == "cmsg_copy":
            lines.append(f"""void* {fn}(char* self, const CbCmsg24* src) {{
    *reinterpret_cast<unsigned int*>(self + 0x18) = 0;
    *reinterpret_cast<void* const**>(self) = g_cb_vtbl;
    cb_sub_ctor(self + 0x20);
    *reinterpret_cast<CbCmsg24*>(self + 0x20) = *src;
    return self;
}}""")
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "t.cpp"
        obj = Path(td) / "t.obj"
        bat = Path(td) / "b.bat"
        cpp.write_text(full_src, encoding="utf-8")
        cl1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
        bat.write_text(f'@echo off\r\ncall "{vcvars}" >nul\r\n"{cl1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /Fo"{obj}" "{cpp}"\r\n', encoding="utf-8")
        subprocess.run(["cmd", "/c", str(bat)], check=True, stdout=subprocess.DEVNULL)
        comp = sw_base.extract_funcs(obj)

    by_fn = {}
    for sym, val in comp.items():
        m_fn = re.search(r"(clb_v\d+)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    misses = []
    for va, sz, orig, sp in cands:
        cb, rels = by_fn[spec_to_fn[sp]]
        if sw_base.is_exact(cb, rels, orig):
            hits.append((va, sz))
        else:
            misses.append((hex(va), sp[0], sz, len(cb), len(cb) - sz))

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
                r["name"] = f"clones_batch_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/clones_batch.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"clones_batch_{a:x}",
                    "status": "matched",
                    "unit": "src/game/clones_batch.cpp",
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
