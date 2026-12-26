#!/usr/bin/env python3
"""Bulk sweeper for sub_28 bool copy-assign functions (114+ unmatched, ~11,301B)!
  if (dst == src) return false;
  <any sequence of scalar b8/u16/u32/u64/xmm copies + single member_copy call>
  return true;
Appends exact 100.0% matches to src/game/copy_bool.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "copy_bool.cpp"

HDR = r"""
namespace wow {
struct CopyB28 {
    unsigned char raw[0x400];
    unsigned char& b8(int off) { return raw[off]; }
    const unsigned char& b8(int off) const { return raw[off]; }
    unsigned short& u16(int off) { return *reinterpret_cast<unsigned short*>(raw + off); }
    const unsigned short& u16(int off) const { return *reinterpret_cast<const unsigned short*>(raw + off); }
    unsigned int& u32(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    const unsigned int& u32(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    unsigned long long& u64(int off) { return *reinterpret_cast<unsigned long long*>(raw + off); }
    const unsigned long long& u64(int off) const { return *reinterpret_cast<const unsigned long long*>(raw + off); }
    void* ptr(int off) { return raw + off; }
    const void* ptr(int off) const { return raw + off; }
};
extern void cb28_call(void* dst, const void* src);
}
"""


def parse_disp(op: str, regs: tuple[str, ...]) -> int | None:
    for r in regs:
        if op == f"[{r}]":
            return 0
        m = re.fullmatch(rf"\[{r} \+ (0x[0-9a-f]+|\d+)\]", op)
        if m:
            return int(m.group(1), 0)
    return None


def parse_cb28(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 140 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 140], va))
    if len(ins) < 11:
        return None
    if (
        ins[0].op_str != "rsp, 0x28"
        or ins[1].op_str != "rcx, rdx"
        or ins[2].mnemonic != "jne"
        or ins[3].op_str != "al, al"
        or ins[4].op_str != "rsp, 0x28"
        or ins[5].mnemonic != "ret"
    ):
        return None
    # Locate end `mov al, 1; add rsp, 0x28; ret` (no saved regs!)
    end_idx = None
    for j in range(7, len(ins) - 2):
        if ins[j].op_str == "al, 1" and ins[j + 1].op_str == "rsp, 0x28" and ins[j + 2].mnemonic == "ret":
            end_idx = j + 2
            break
    if end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    body = ins[6 : end_idx - 2]
    # Reject anything saving regs on stack
    if any("[rsp" in x.op_str for x in body):
        return None
    # Require `add rdx, OFF; add rcx, OFF; call` (or `lea`) at the END of body
    if len(body) < 3 or body[-1].mnemonic != "call":
        return None
    call_off = None
    pre = body[:-1]
    # Check last 2 instructions before call (allowing interleaved scalar store)
    add_rdx = None
    add_rcx = None
    kept_pre = []
    for x in pre:
        if add_rdx is None and x.mnemonic == "add" and x.op_str.startswith("rdx, "):
            try:
                add_rdx = int(x.op_str[5:], 0)
                continue
            except ValueError:
                return None
        if add_rcx is None and x.mnemonic == "add" and x.op_str.startswith("rcx, "):
            try:
                add_rcx = int(x.op_str[5:], 0)
                continue
            except ValueError:
                return None
        kept_pre.append(x)
    if add_rdx is None or add_rcx is None or add_rdx != add_rcx:
        return None
    call_off = add_rdx

    ops = []
    pos = 0
    while pos < len(kept_pre):
        if pos + 1 >= len(kept_pre):
            return None
        b0, b1 = kept_pre[pos], kept_pre[pos + 1]
        kind = None
        o1 = o2 = None
        if b0.mnemonic == "movzx" and b0.op_str.startswith("eax, byte ptr "):
            o1 = parse_disp(b0.op_str[14:], ("rdx",))
            if b1.mnemonic == "mov" and b1.op_str.startswith("byte ptr ") and b1.op_str.endswith(", al"):
                o2 = parse_disp(b1.op_str[9:-4], ("rcx",))
                kind = "b8"
        elif b0.mnemonic == "movzx" and b0.op_str.startswith("eax, word ptr "):
            o1 = parse_disp(b0.op_str[14:], ("rdx",))
            if b1.mnemonic == "mov" and b1.op_str.startswith("word ptr ") and b1.op_str.endswith(", ax"):
                o2 = parse_disp(b1.op_str[9:-4], ("rcx",))
                kind = "u16"
        elif b0.mnemonic == "mov" and b0.op_str.startswith("eax, dword ptr "):
            o1 = parse_disp(b0.op_str[15:], ("rdx",))
            if b1.mnemonic == "mov" and b1.op_str.startswith("dword ptr ") and b1.op_str.endswith(", eax"):
                o2 = parse_disp(b1.op_str[10:-5], ("rcx",))
                kind = "u32"
        elif b0.mnemonic == "mov" and b0.op_str.startswith("rax, qword ptr "):
            o1 = parse_disp(b0.op_str[15:], ("rdx",))
            if b1.mnemonic == "mov" and b1.op_str.startswith("qword ptr ") and b1.op_str.endswith(", rax"):
                o2 = parse_disp(b1.op_str[10:-5], ("rcx",))
                kind = "u64"
        if kind and o1 is not None and o1 == o2:
            ops.append((kind, o1))
            pos += 2
            continue
        return None
    return (va, sz, tuple(ops), call_off)


def make_fn(nm: str, ops: tuple, call_off: int) -> str:
    lines = [
        f"bool {nm}(CopyB28* dst, const CopyB28* src) {{",
        "    if (dst == src) return false;",
    ]
    for kind, off in ops:
        lines.append(f"    dst->{kind}(0x{off:x}) = src->{kind}(0x{off:x});")
    lines.append(f"    cb28_call(dst->ptr(0x{call_off:x}), src->ptr(0x{call_off:x}));")
    lines.append("    return true;")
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

    def ov_matched(va: int, length: int) -> bool:
        idx = bisect.bisect_left(m_starts, va)
        if idx > 0 and matched_intervals[idx - 1][1] > va:
            return True
        if idx < len(matched_intervals) and matched_intervals[idx][0] < va + length:
            return True
        return False

    cands = []
    seen = set()
    pat = bytes.fromhex("4883ec28483bca750732c04883c428c3")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_cb28(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate sub_28 copy-bool functions")
    if not cands:
        return 0

    compiled = {}
    src_lines = [HDR, "namespace wow {"]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"cb28_t_{idx}", item[2], item[3]))
    src_lines.append("} // namespace wow")
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "cb28.cpp"
        obj = Path(td) / "cb28.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"cb28_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append(item)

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
                "src/game/copy_bool.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8")
    add_lines = [HDR, "namespace wow {"]
    for va, _sz, ops, call_off in applied:
        add_lines.append(make_fn(f"sub_{va:X}", ops, call_off))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes!)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
