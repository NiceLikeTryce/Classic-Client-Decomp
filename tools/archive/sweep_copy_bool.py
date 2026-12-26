#!/usr/bin/env python3
"""General bulk sweeper for bool copy-assign functions (sub_140A6xxxx family):
  if (dst == src) return false;
  <any sequence of member_copy(dst+off, src+off) and scalar b8/u16/u32/u64 copies>
  return true;
Writes exact 100.0% matches to src/game/copy_bool.cpp.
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
struct CopyB {
    unsigned char raw[0x800];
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
extern void cb_call0(void* dst, const void* src);
extern void cb_call1(void* dst, const void* src);
extern void cb_call2(void* dst, const void* src);
extern void cb_call3(void* dst, const void* src);
extern void cb_call4(void* dst, const void* src);
extern void cb_call5(void* dst, const void* src);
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


def parse_cb(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 420 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 420], va))
    if len(ins) < 18:
        return None
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "rdi"
        or ins[2].op_str != "rsp, 0x20"
        or ins[5].op_str != "rcx, rdx"
        or ins[6].mnemonic != "jne"
        or ins[7].op_str != "al, al"
        or ins[8].op_str != "rbx, qword ptr [rsp + 0x30]"
        or ins[9].op_str != "rsp, 0x20"
        or ins[10].op_str != "rdi"
        or ins[11].mnemonic != "ret"
    ):
        return None
    if (ins[3].op_str, ins[4].op_str) not in (("rbx, rdx", "rdi, rcx"), ("rdi, rdx", "rbx, rcx")):
        return None

    # Find end `mov rbx, [rsp+0x30]; ... mov al, 1; add rsp, 0x20; pop rdi; ret`
    end_idx = None
    for j in range(13, len(ins) - 3):
        if (
            ins[j].op_str == "al, 1"
            and ins[j + 1].op_str == "rsp, 0x20"
            and ins[j + 2].op_str == "rdi"
            and ins[j + 3].mnemonic == "ret"
        ):
            end_idx = j + 3
            break
    if end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va

    # Filter out epilogue `mov rbx, [rsp+0x30]` (may be hoisted 1-2 ins before `mov al, 1`)
    body = [x for x in ins[12 : end_idx - 3] if x.op_str != "rbx, qword ptr [rsp + 0x30]"]
    if not body:
        return None

    # Parse body into ordered ops: ('call', off) or ('b8'/'u16'/'u32'/'u64', off)
    ops = []
    pos = 0
    while pos < len(body):
        # Pattern A: add/lea rdx, [rbx/rdx+off]; add/lea rcx, [rdi/rcx+off]; call
        if pos + 2 < len(body) and body[pos + 2].mnemonic == "call":
            o_src = None
            o_dst = None
            if body[pos].mnemonic == "lea" and body[pos].op_str.startswith("rdx, "):
                o_src = parse_disp(body[pos].op_str[5:], ("rbx", "rdx"))
            elif body[pos].mnemonic == "add" and body[pos].op_str.startswith("rdx, "):
                try:
                    o_src = int(body[pos].op_str[5:], 0)
                except ValueError:
                    pass
            if body[pos + 1].mnemonic == "lea" and body[pos + 1].op_str.startswith("rcx, "):
                o_dst = parse_disp(body[pos + 1].op_str[5:], ("rdi", "rcx"))
            elif body[pos + 1].mnemonic == "add" and body[pos + 1].op_str.startswith("rcx, "):
                try:
                    o_dst = int(body[pos + 1].op_str[5:], 0)
                except ValueError:
                    pass
            if o_src is not None and o_dst is not None and o_src == o_dst:
                ops.append(("call", o_src))
                pos += 3
                continue
        # Pattern B: mov/movzx tmp, ptr [src+off]; mov ptr [dst+off], tmp
        if pos + 1 < len(body) and body[pos + 1].mnemonic == "mov":
            b0, b1 = body[pos], body[pos + 1]
            kind = None
            o1 = o2 = None
            if b0.mnemonic == "movzx" and b0.op_str.startswith("eax, byte ptr "):
                o1 = parse_disp(b0.op_str[14:], ("rdx", "rbx"))
                if b1.op_str.startswith("byte ptr ") and b1.op_str.endswith(", al"):
                    o2 = parse_disp(b1.op_str[9:-4], ("rcx", "rdi"))
                    kind = "b8"
            elif b0.mnemonic == "movzx" and b0.op_str.startswith("eax, word ptr "):
                o1 = parse_disp(b0.op_str[14:], ("rdx", "rbx"))
                if b1.op_str.startswith("word ptr ") and b1.op_str.endswith(", ax"):
                    o2 = parse_disp(b1.op_str[9:-4], ("rcx", "rdi"))
                    kind = "u16"
            elif b0.mnemonic == "mov" and b0.op_str.startswith("eax, dword ptr "):
                o1 = parse_disp(b0.op_str[15:], ("rdx", "rbx"))
                if b1.op_str.startswith("dword ptr ") and b1.op_str.endswith(", eax"):
                    o2 = parse_disp(b1.op_str[10:-5], ("rcx", "rdi"))
                    kind = "u32"
            elif b0.mnemonic == "mov" and b0.op_str.startswith("rax, qword ptr "):
                o1 = parse_disp(b0.op_str[15:], ("rdx", "rbx"))
                if b1.op_str.startswith("qword ptr ") and b1.op_str.endswith(", rax"):
                    o2 = parse_disp(b1.op_str[10:-5], ("rcx", "rdi"))
                    kind = "u64"
            if kind and o1 is not None and o1 == o2:
                ops.append((kind, o1))
                pos += 2
                continue
        return None

    if not ops or len(ops) > 12:
        return None
    if sum(1 for k, _ in ops if k == "call") > 6:
        return None
    return (va, sz, tuple(ops))


def make_fn(nm: str, ops: tuple) -> str:
    calls = ["cb_call0", "cb_call1", "cb_call2", "cb_call3", "cb_call4", "cb_call5"]
    ci = 0
    lines = [
        f"bool {nm}(CopyB* dst, const CopyB* src) {{",
        "    if (dst == src) return false;",
    ]
    for kind, off in ops:
        if kind == "call":
            lines.append(f"    {calls[ci]}(dst->ptr(0x{off:x}), src->ptr(0x{off:x}));")
            ci += 1
        elif kind == "b8":
            lines.append(f"    dst->b8(0x{off:x}) = src->b8(0x{off:x});")
        elif kind == "u16":
            lines.append(f"    dst->u16(0x{off:x}) = src->u16(0x{off:x});")
        elif kind == "u32":
            lines.append(f"    dst->u32(0x{off:x}) = src->u32(0x{off:x});")
        elif kind == "u64":
            lines.append(f"    dst->u64(0x{off:x}) = src->u64(0x{off:x});")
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

    def ov_matched(va: int, sz: int) -> bool:
        idx = bisect.bisect_left(m_starts, va)
        if idx > 0 and matched_intervals[idx - 1][1] > va:
            return True
        if idx < len(matched_intervals) and matched_intervals[idx][0] < va + sz:
            return True
        return False

    cands = []
    seen = set()
    for pat_hex in [
        "48895c2408574883ec20488bda488bf9483bca750d32c048",
        "48895c2408574883ec20488bfa488bd9483bca750d32c048",
    ]:
        pat = bytes.fromhex(pat_hex)
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            pos = i + 1
            va = base + i
            if va in seen:
                continue
            parsed = parse_cb(cs, data, base, va)
            if parsed and not ov_matched(va, parsed[1]):
                seen.add(va)
                cands.append(parsed)

    print(f"Parsed {len(cands)} candidate copy-bool functions")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"cb_t_{start + off_i}", item[2]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "cb.cpp"
            obj = Path(td) / "cb.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"cb_t_(\d+)", nm)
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
                "src/game/copy_bool.cpp" if k == "unit" else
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
