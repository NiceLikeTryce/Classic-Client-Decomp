#!/usr/bin/env python3
"""Bulk sweeper for WoW packet-handler constructors (sub_140AC9F30 family)!
Handles:
  self->vtable = &g_pkt_vt;
  self->p8 = a; self->p10 = b; self->op = op;
  <any sequence of read_guid(0x1402ab370), read_u32(0x1405b9120), read_bit->u32/b8(0x1405b9080)>
  return self;
Writes exact 100.0% matches to src/game/pkt_ctor.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "pkt_ctor.cpp"

HDR = r"""
namespace wow {
extern void* g_pkt_vt;
extern void pkt_read_guid(void* stream, void* out);
extern void pkt_read_u32(void* stream, unsigned int* out);
extern void pkt_read_u8(void* stream, unsigned char* out);
struct PktBase {
    void* vtable;
    void* p8;
    void* p10;
    unsigned int op;
    unsigned char raw[0x200];
    void* ptr(int off) { return reinterpret_cast<unsigned char*>(this) + off; }
    unsigned int& u32(int off) { return *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + off); }
    unsigned char& b8(int off) { return *(reinterpret_cast<unsigned char*>(this) + off); }
};
}
"""


def parse_pkt(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 300 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 300], va))
    if len(ins) < 20:
        return None
    # Prologue check
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "rdi"
        or ins[2].op_str != "rsp, 0x20"
        or ins[3].op_str != "eax, dword ptr [rsp + 0x50]"
        or ins[4].op_str != "rdi, rcx"
        or ins[5].op_str != "dword ptr [rcx + 0x18], eax"
        or ins[6].op_str != "rbx, r9"
        or ins[7].op_str != "qword ptr [rcx + 8], rdx"
        or ins[8].mnemonic != "lea"
        or not ins[8].op_str.startswith("rax, [rip + ")
    ):
        return None
    # Find end `mov rax, rdi; add rsp, 0x20; pop rdi; ret`
    end_idx = None
    for j in range(15, len(ins) - 3):
        if (
            ins[j].op_str == "rax, rdi"
            and ins[j + 1].op_str == "rsp, 0x20"
            and ins[j + 2].op_str == "rdi"
            and ins[j + 3].mnemonic == "ret"
        ):
            end_idx = j + 3
            break
    if end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va

    # Filter out header/epilogue moves that get interleaved
    seq = ins[9 : end_idx - 3]
    seq = [
        x for x in seq
        if x.op_str not in (
            "qword ptr [rcx], rax",
            "qword ptr [rcx + 0x10], r8",
            "rbx, qword ptr [rsp + 0x30]",
        )
    ]
    # Now parse calls sequentially:
    # We find each `call`, check callee, and extract the destination offset in `rdi`/`rcx`
    ops = []
    # Keep track of whether there's a pending store from previous call (MSVC interleaves!)
    pos = 0
    calls_list = [i for i, x in enumerate(seq) if x.mnemonic == "call"]
    if not calls_list:
        return None
    for ci, cidx in enumerate(calls_list):
        tgt = seq[cidx].op_str
        # Look backwards for `lea rdx, [rcx/rdi + off]` (guid)
        if tgt == "0x1402ab370":
            foff = None
            for k in range(cidx - 1, max(-1, cidx - 6), -1):
                m = re.fullmatch(r"rdx, \[(?:rcx|rdi) \+ (0x[0-9a-f]+|\d+)\]", seq[k].op_str)
                if seq[k].mnemonic == "lea" and m:
                    foff = int(m.group(1), 0)
                    break
            if foff is None:
                return None
            ops.append(("guid", foff))
        elif tgt == "0x1405b9120":
            # Look forward for `mov dword ptr [rdi + off], eax`
            end_scan = calls_list[ci + 1] + 5 if ci + 1 < len(calls_list) else len(seq)
            foff = None
            for k in range(cidx + 1, min(end_scan, len(seq))):
                m = re.fullmatch(r"dword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], eax", seq[k].op_str)
                if seq[k].mnemonic == "mov" and m:
                    foff = int(m.group(1), 0)
                    break
            if foff is None:
                return None
            ops.append(("u32", foff))
        elif tgt == "0x1405b9080":
            end_scan = calls_list[ci + 1] + 5 if ci + 1 < len(calls_list) else len(seq)
            foff = None
            kind = None
            for k in range(cidx + 1, min(end_scan, len(seq))):
                if seq[k].op_str == "eax, 7" and seq[k].mnemonic == "shr":
                    kind = "bit_u32"
                elif seq[k].op_str == "al, 7" and seq[k].mnemonic == "shr":
                    kind = "bit_b8"
                m32 = re.fullmatch(r"dword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], eax", seq[k].op_str)
                m8 = re.fullmatch(r"byte ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], al", seq[k].op_str)
                if kind == "bit_u32" and seq[k].mnemonic == "mov" and m32:
                    foff = int(m32.group(1), 0)
                    break
                if kind == "bit_b8" and seq[k].mnemonic == "mov" and m8:
                    foff = int(m8.group(1), 0)
                    break
            if foff is None or kind is None:
                return None
            ops.append((kind, foff))
        else:
            return None

    return (va, sz, tuple(ops))


def make_fn(nm: str, ops: tuple) -> str:
    lines = [
        f"PktBase* {nm}(PktBase* self, void* a, void* b, void* stream, unsigned int op) {{",
        "    self->p8 = a;",
        "    self->p10 = b;",
        "    self->op = op;",
        "    self->vtable = &g_pkt_vt;",
    ]
    for kind, off in ops:
        if kind == "guid":
            lines.append(f"    pkt_read_guid(stream, self->ptr(0x{off:x}));")
        elif kind == "u32":
            lines.append("    { unsigned int v = 0; pkt_read_u32(stream, &v); self->u32(0x%x) = v; }" % off)
        elif kind == "bit_u32":
            lines.append("    { unsigned char v = 0; pkt_read_u8(stream, &v); self->u32(0x%x) = static_cast<unsigned int>(v) >> 7; }" % off)
        elif kind == "bit_b8":
            lines.append("    { unsigned char v = 0; pkt_read_u8(stream, &v); self->b8(0x%x) = v >> 7; }" % off)
    lines.append("    return self;")
    lines.append("}")
    return "\n".join(lines)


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
    pat = bytes.fromhex("48895c2408574883ec208b442450488bf9894118498bd948")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_pkt(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate packet constructors")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"pkt_t_{start + off_i}", item[2]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pkt.cpp"
            obj = Path(td) / "pkt.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pkt_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    misses = 0
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append(item)
        else:
            misses += 1
            if misses <= 5:
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} ops={item[2]}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(x[0], x[0] + x[1]) for x in exact])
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

    applied = [x for x in exact if x[0] not in skipped_hits]
    for va, sz, *_ in applied:
        kept_rows.append(
            {k: (
                f"0x{va:016X}" if k == "address" else
                f"0x{va - 0x140000000:08X}" if k == "rva" else
                f"sub_{va:X}" if k == "name" else
                str(sz) if k == "size" else
                "matched" if k == "status" else
                "src/game/pkt_ctor.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    lines = [HDR, "namespace wow {"]
    for va, _sz, ops in applied:
        lines.append(make_fn(f"sub_{va:X}", ops))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
