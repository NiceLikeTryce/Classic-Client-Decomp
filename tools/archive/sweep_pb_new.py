#!/usr/bin/env python3
"""Bulk sweeper for Google Protobuf New() (FNV-1a alloc + vtbl + SSO unk init + SharedCtor)
and protobuf default constructor (vtbl + SSO unk init + SharedCtor).
(sub_1403A9660 / sub_1403A8A10 families!)
Outputs to src/game/pb_merge.cpp.
"""
from __future__ import annotations

import bisect
import csv
import re
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "pb_merge.cpp"

HDR = r"""
namespace wow {
struct PbNUnk {
    char* ptr;
    unsigned long long len;
    unsigned long long cap;
    char sso[16];
    __forceinline void init() {
        len = 0;
        ptr = sso;
        cap = 0x800000000000000full;
        *ptr = 0;
    }
};
struct PbN {
    const void* const* vtbl;
    PbNUnk unk;
    unsigned char body[0x100];
};
extern const void* const g_pbn_vtbl[];
extern const char g_pbn_file[];
extern void* pbn_alloc(unsigned int sz, int flags, const char* file, unsigned int hash, int line);
extern void pbn_shared_ctor(PbN* self);
static __forceinline unsigned int pbn_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) {
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}
}
"""


def parse_ctor(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 80 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 80], va))
    if len(ins) < 15:
        return None
    # push rbx; sub rsp, 0x20; mov rbx, rcx; mov [rcx+0x10], 0; lea rax, [rip+]; mov [rcx], rax; lea rax, [rcx+0x20]; mov [rcx+8], rax; movabs rcx, 0x800000000000000f; mov [rbx+0x18], rcx; mov rcx, rbx; mov byte [rax], 0; call; mov rax, rbx; add rsp, 0x20; pop rbx; ret
    if (
        ins[0].op_str == "rbx"
        and ins[1].op_str == "rsp, 0x20"
        and ins[2].op_str == "rbx, rcx"
        and ins[3].op_str == "qword ptr [rcx + 0x10], 0"
        and ins[4].mnemonic == "lea"
        and ins[5].op_str == "qword ptr [rcx], rax"
        and ins[6].op_str == "rax, [rcx + 0x20]"
        and ins[7].op_str == "qword ptr [rcx + 8], rax"
        and ins[8].op_str == "rcx, 0x800000000000000f"
        and ins[9].op_str == "qword ptr [rbx + 0x18], rcx"
        and ins[10].op_str == "rcx, rbx"
        and ins[11].op_str == "byte ptr [rax], 0"
        and ins[12].mnemonic == "call"
        and ins[13].op_str == "rax, rbx"
        and ins[14].op_str == "rsp, 0x20"
        and ins[15].op_str == "rbx"
        and ins[16].mnemonic == "ret"
    ):
        sz = (ins[16].address + ins[16].size) - va
        return ("ctor", va, sz, 0, 0)
    return None


def parse_new(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 180 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 180], va))
    if len(ins) < 28:
        return None
    if ins[0].op_str != "rbx" or ins[1].op_str != "rsp, 0x30" or ins[2].op_str != "r9d, 0x811c9dc5":
        return None
    mln = next((m for x in ins[8:16] if x.mnemonic == "mov" and (m := re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str))), None)
    msz = next((m for x in ins[8:18] if x.mnemonic == "lea" and (m := re.fullmatch(r"ecx, \[rax \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    if not mln or not msz:
        return None
    line = int(mln.group(1), 0)
    alloc_sz = int(msz.group(1), 0)
    # Find tail `add rsp, 0x30; pop rbx; ret` (possibly followed by 6-byte `xor eax, eax; add rsp, 0x30; pop rbx; ret`)
    for k in range(20, len(ins) - 2):
        if ins[k].op_str == "rsp, 0x30" and ins[k+1].op_str == "rbx" and ins[k+2].mnemonic == "ret":
            if any(x.op_str == "qword ptr [rbx + 0x18], rax" for x in ins[15:k]):
                end_ins = ins[k+2]
                if k + 5 < len(ins) and ins[k+3].op_str == "rsp, 0x30" and ins[k+4].op_str == "rbx" and ins[k+5].mnemonic == "ret":
                    end_ins = ins[k+5]
                sz = (end_ins.address + end_ins.size) - va
                return ("new", va, sz, alloc_sz, line)
    return None


def make_fn(kind: str, nm: str, alloc_sz: int, line: int) -> str:
    if kind == "ctor":
        return (
            f"PbN* {nm}(PbN* self) {{\n"
            f"    self->vtbl = g_pbn_vtbl;\n"
            f"    self->unk.init();\n"
            f"    pbn_shared_ctor(self);\n"
            f"    return self;\n"
            f"}}"
        )
    return (
        f"PbN* {nm}() {{\n"
        f"    PbN* p = static_cast<PbN*>(pbn_alloc(0x{alloc_sz:x}, 0xb, g_pbn_file, pbn_fnv1a(\"D\"), 0x{line:x}));\n"
        f"    if (p) {{\n"
        f"        p->vtbl = g_pbn_vtbl;\n"
        f"        p->unk.init();\n"
        f"        pbn_shared_ctor(p);\n"
        f"        return p;\n"
        f"    }}\n"
        f"    return nullptr;\n"
        f"}}"
    )


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress
    cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    rows.sort(key=lambda r: int(r["address"], 16))
    matched_intervals = sorted(
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched"]
    )
    m_starts = [s for s, _ in matched_intervals]

    def ov_matched(va: int, sz: int) -> bool:
        idx = bisect.bisect_left(m_starts, va)
        if idx > 0 and matched_intervals[idx - 1][1] > va:
            return True
        if idx < len(matched_intervals) and matched_intervals[idx][0] < va + sz:
            return True
        return False

    cands = []
    seen = set()
    for ph, fn in (
        ("40534883ec20488bd948c7411000000000", parse_ctor),
        ("40534883ec3041b9c59d1c81", parse_new),
    ):
        pat = bytes.fromhex(ph)
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            va = base + i
            pos = i + 1
            if va in seen:
                continue
            p = fn(cs, data, base, va)
            if p and not ov_matched(va, p[2]):
                seen.add(va)
                cands.append(p)

    counts = {}
    for c in cands:
        counts[c[0]] = counts.get(c[0], 0) + 1
    print(f"Parsed {len(cands)} candidates: {counts}")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, (kind, _va, _sz, asz, ln) in enumerate(chunk):
            src_lines.append(make_fn(kind, f"pbn_t_{start + off_i}", asz, ln))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbn.cpp"
            obj = Path(td) / "pbn.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbn_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    misses = 0
    for idx, item in enumerate(cands):
        kind, va, sz = item[0], item[1], item[2]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append(item)
        else:
            misses += 1
            if misses <= 4:
                print(f"  MISS {kind} 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[2] for x in exact):,} bytes!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(x[1], x[1] + x[2]) for x in exact])
    hit_starts = [s for s, _ in hit_ranges]

    kept_rows = []
    skipped_hits = set()
    for row in rows:
        r_va = int(row["address"], 16)
        r_sz = int(row["size"])
        r_end = r_va + r_sz
        idx = bisect.bisect_left(hit_starts, r_va)
        ov = []
        if idx > 0 and hit_ranges[idx - 1][1] > r_va:
            ov.append(hit_ranges[idx - 1])
        j = idx
        while j < len(hit_ranges) and hit_ranges[j][0] < r_end:
            ov.append(hit_ranges[j])
            j += 1
        if not ov:
            kept_rows.append(row)
            continue
        if row["status"].strip().lower() == "matched":
            for hs, _he in ov:
                skipped_hits.add(hs)
            kept_rows.append(row)
            continue
        cur = r_va
        for hs, he in ov:
            if hs > cur:
                r2 = dict(row)
                r2["address"] = f"0x{cur:016X}"
                r2["rva"] = f"0x{cur - 0x140000000:08X}"
                r2["size"] = str(hs - cur)
                r2["name"] = f"sub_{cur:X}"
                kept_rows.append(r2)
            cur = max(cur, he)
        if cur < r_end:
            r2 = dict(row)
            r2["address"] = f"0x{cur:016X}"
            r2["rva"] = f"0x{cur - 0x140000000:08X}"
            r2["size"] = str(r_end - cur)
            r2["name"] = f"sub_{cur:X}"
            kept_rows.append(r2)

    applied = [x for x in exact if x[1] not in skipped_hits]
    for _kind, va, sz, *_ in applied:
        kept_rows.append(
            {k: (
                f"0x{va:016X}" if k == "address" else
                f"0x{va - 0x140000000:08X}" if k == "rva" else
                f"sub_{va:X}" if k == "name" else
                str(sz) if k == "size" else
                "matched" if k == "status" else
                "src/game/pb_merge.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8")
    add_lines = ["\n// --- sweep_pb_new exact matches ---", HDR.strip(), "namespace wow {"]
    for kind, va, _sz, asz, ln in applied:
        add_lines.append(make_fn(kind, f"sub_{va:X}", asz, ln))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[2] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
