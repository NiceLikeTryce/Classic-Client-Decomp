#!/usr/bin/env python3
"""Wide bulk sweeper for CDataStore packet readers ending in `return ds->pos <= ds->len;`
Uses capstone to decode instructions cleanly (no false 0xE8 inside `shr`).
Handles:
  - PRO_A: 48895c2410574883ec20 (saves rbx, rdi)
  - PRO_B: 48895c24104889742418574883ec20 (saves rbx, rsi, rdi)
  - Both register layouts (rbx=obj,rdi=ds AND rdi=obj,rbx=ds)
  - ALL 5 readers: ds_read_u8, ds_read_u16, ds_read_u32, ds_read_u64, ds_read_guid
  - Optional shifts on u8 (e.g. `v >> 7`, `v >> 6` into byte or dword field)
  - Optional guid checks (`(g.hi>>58) >= imm`, `(g.hi>>58) & mask`)
  - Optional sub-call helper (one call to another obj,ds reader)
Verifies 100.0% byte-exact matches before writing src/game/ds_pkt_setbe.cpp.
"""
from __future__ import annotations

import bisect
import csv
import struct
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "ds_pkt_setbe.cpp"

PRO_A = bytes.fromhex("48895c2410574883ec20")
PRO_B = bytes.fromhex("48895c24104889742418574883ec20")
EP_RDI = bytes.fromhex("8b471839471c488b5c24380f96c04883c4205fc3")
EP_RBX = bytes.fromhex("8b431839431c488b5c24380f96c04883c4205fc3")
FALSE_RET = bytes.fromhex("32c0488b5c24384883c4205fc3")

READ_U8 = 0x1405B9080
READ_U16 = 0x1405B90D0
READ_U32 = 0x1405B9120
READ_U64 = 0x1405B91C0
READ_GUID = 0x1402AB370
READ_MAP = {READ_U8: "u8", READ_U16: "u16", READ_U32: "u32", READ_U64: "u64", READ_GUID: "guid"}

MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
MD.detail = False


def find_ep(d: bytes, start: int, max_len: int = 460):
    end = min(len(d), start + max_len)
    cands = []
    for sig, reg in [(EP_RDI, "rdi"), (EP_RBX, "rbx")]:
        i = d.find(sig, start, end)
        if i >= 0:
            cands.append((i, i + len(sig), reg))
    if not cands:
        return None
    cands.sort(key=lambda x: x[0])
    return cands[0]


def parse_linear(d: bytes, start: int, base: int, pro: bytes):
    if d[start : start + len(pro)] != pro:
        return None
    ep = find_ep(d, start + len(pro))
    if not ep:
        return None
    ep_start, ep_end, ds_reg = ep
    obj_reg = "rbx" if ds_reg == "rdi" else "rdi"
    reg_base = 3 if obj_reg == "rbx" else 7

    body_bytes = d[start + len(pro) : ep_start]
    insns = list(MD.disasm(body_bytes, base + start + len(pro)))
    if not insns:
        return None

    # Gather real call instructions
    calls = []
    for idx, ins in enumerate(insns):
        if ins.mnemonic == "call":
            if not ins.op_str.startswith("0x"):
                return None
            tgt = int(ins.op_str, 16)
            if tgt not in READ_MAP:
                return None
            calls.append((idx, tgt))
    if not calls:
        return None

    # Verify prologue register assignment
    first_call_idx = calls[0][0]
    pro_insns = insns[:first_call_idx]
    has_ds = any(ins.mnemonic == "mov" and ins.op_str == f"{ds_reg}, rdx" for ins in pro_insns)
    has_obj = any(ins.mnemonic == "mov" and ins.op_str == f"{obj_reg}, rcx" for ins in pro_insns)
    if not (has_ds and has_obj):
        return None

    ops = []
    for ci, (idx, tgt) in enumerate(calls):
        kind = READ_MAP[tgt]
        prev_idx = calls[ci - 1][0] + 1 if ci > 0 else 0
        next_idx = calls[ci + 1][0] if ci + 1 < len(calls) else len(insns)
        pre = insns[prev_idx:idx]
        post = insns[idx + 1 : next_idx]

        if kind == "guid":
            off = None
            for ins in reversed(pre):
                if ins.mnemonic == "lea" and ins.op_str.startswith(f"rdx, [{obj_reg}"):
                    s = ins.op_str
                    if s == f"rdx, [{obj_reg}]":
                        off = 0
                    else:
                        part = s.split("+")[1].rstrip("]").strip()
                        off = int(part, 16) if part.startswith("0x") else int(part)
                    break
                if ins.mnemonic == "mov" and ins.op_str == "rdx, rcx":
                    off = 0
                    break
            if off is None or off < 0:
                return None
            ops.append(("guid", off))

            # Optional guid validity check in post
            for k in range(len(post) - 2):
                i0, i1, i2 = post[k], post[k + 1], post[k + 2]
                if i0.mnemonic == "mov" and i0.op_str.startswith(f"rax, qword ptr [{obj_reg}") and i1.mnemonic == "shr" and i1.op_str == "rax, 0x3a":
                    if i2.mnemonic == "cmp" and i2.op_str.startswith("al, "):
                        lim_s = i2.op_str.split(", ")[1]
                        lim = int(lim_s, 16) if lim_s.startswith("0x") else int(lim_s)
                        if k + 3 < len(post) and post[k + 3].mnemonic == "jb":
                            ops.append(("chk_ge", off, lim))
                            break
                    if i2.mnemonic == "test" and i2.op_str.startswith("al, "):
                        msk_s = i2.op_str.split(", ")[1]
                        msk = int(msk_s, 16) if msk_s.startswith("0x") else int(msk_s)
                        if k + 3 < len(post) and post[k + 3].mnemonic == "je":
                            ops.append(("chk_mask", off, msk))
                            break
            continue

        # Scalar read: look for load of [rsp+0x30] -> optional shr -> store to [obj+off]
        off = None
        shift = 0
        store_sz = kind
        # Find store in post
        for k, ins in enumerate(post):
            if ins.mnemonic == "shr" and ins.op_str.startswith(("al, ", "eax, ")):
                sh_s = ins.op_str.split(", ")[1]
                shift = int(sh_s, 16) if sh_s.startswith("0x") else int(sh_s)
            if ins.mnemonic == "mov" and ins.op_str.startswith(("byte ptr ", "word ptr ", "dword ptr ", "qword ptr ")):
                lhs, rhs = ins.op_str.split(", ")
                if f"[{obj_reg}" in lhs and rhs in ("al", "ax", "eax", "rax"):
                    bracket = lhs[lhs.index("[") + 1 : lhs.index("]")]
                    if bracket == obj_reg:
                        off = 0
                    elif "+" in bracket:
                        part = bracket.split("+")[1].strip()
                        off = int(part, 16) if part.startswith("0x") else int(part)
                    else:
                        continue
                    if lhs.startswith("byte ptr "):
                        store_sz = "u8"
                    elif lhs.startswith("word ptr "):
                        store_sz = "u16"
                    elif lhs.startswith("dword ptr "):
                        store_sz = "u32"
                    elif lhs.startswith("qword ptr "):
                        store_sz = "u64"
                    break
        if off is None or off < 0:
            return None
        ops.append((kind, off, shift, store_sz))

    # Avoid functions that have extra branches we didn't parse
    chk_count = sum(1 for o in ops if o[0] in ("chk_ge", "chk_mask"))
    br_count = sum(1 for ins in insns if ins.mnemonic.startswith("j"))
    if br_count != chk_count:
        return None

    return (ep_end - start), ops


def make_fn(nm: str, ops: list) -> str:
    fields = []
    seen = set()
    for op in ops:
        k = op[0]
        if k in ("chk_ge", "chk_mask"):
            continue
        off = op[1]
        if off in seen:
            continue
        seen.add(off)
        if k == "guid":
            fields.append((off, 16, f"GuidPS g_{off:X};"))
        else:
            st = op[3]
            if st == "u8":
                fields.append((off, 1, f"unsigned char b_{off:X};"))
            elif st == "u16":
                fields.append((off, 2, f"unsigned short w_{off:X};"))
            elif st == "u32":
                fields.append((off, 4, f"unsigned int u_{off:X};"))
            elif st == "u64":
                fields.append((off, 8, f"unsigned long long q_{off:X};"))
    fields.sort(key=lambda x: x[0])
    flines = []
    cur = 0
    pi = 0
    for off, sz, decl in fields:
        if off < cur:
            return ""
        if off > cur:
            flines.append(f"    unsigned char p{pi}[0x{off - cur:X}];")
            pi += 1
        flines.append(f"    {decl}")
        cur = off + sz

    body = []
    for op in ops:
        k = op[0]
        if k == "guid":
            body.append(f"    ds_read_guid(ds, &g_{op[1]:X});")
        elif k == "chk_ge":
            body.append(f"    if ((g_{op[1]:X}.hi >> 58) >= 0x{op[2]:X}u) return false;")
        elif k == "chk_mask":
            body.append(f"    if ((static_cast<unsigned char>(g_{op[1]:X}.hi >> 58) & 0x{op[2]:X}u) != 0u) return false;")
        else:
            off, sh, st = op[1], op[2], op[3]
            ctype = {"u8": "unsigned char", "u16": "unsigned short", "u32": "unsigned int", "u64": "unsigned long long"}[k]
            fpref = {"u8": "b", "u16": "w", "u32": "u", "u64": "q"}[st]
            expr = f"v >> {sh}" if sh else "v"
            body.append(f"    {{ {ctype} v = 0; ds_read_{k}(ds, &v); {fpref}_{off:X} = {expr}; }}")
    body.append("    return ds->pos <= ds->len;")
    return "\n".join([
        f"struct Pkt_{nm} {{",
    ] + flines + [
        "    bool read(DSPS* ds);",
        "};",
        f"bool Pkt_{nm}::read(DSPS* ds) {{",
    ] + body + ["}"]) + "\n"


HDR = r"""// Auto-matched CDataStore packet readers (return ds->pos <= ds->len)
namespace wow {
struct DSPS { unsigned char p[0x18]; unsigned int len; unsigned int pos; };
struct GuidPS { unsigned long long lo; unsigned long long hi; };
extern void ds_read_guid(DSPS* ds, GuidPS* g);
extern void ds_read_u8(DSPS* ds, unsigned char* out);
extern void ds_read_u16(DSPS* ds, unsigned short* out);
extern void ds_read_u32(DSPS* ds, unsigned int* out);
extern void ds_read_u64(DSPS* ds, unsigned long long* out);
"""


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    matched_intervals = sorted(
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched"]
    )
    m_starts = [s for s, _ in matched_intervals]

    def ov_matched(va: int, sz: int) -> bool:
        i = bisect.bisect_left(m_starts, va)
        if i > 0 and matched_intervals[i - 1][1] > va:
            return True
        if i < len(matched_intervals) and matched_intervals[i][0] < va + sz:
            return True
        return False

    cands = []
    seen = set()
    for pro in (PRO_A, PRO_B):
        pos = 0
        while True:
            i = data.find(pro, pos)
            if i < 0:
                break
            pos = i + 1
            res = parse_linear(data, i, base, pro)
            if not res:
                continue
            sz, ops = res
            va = base + i
            if va in seen or ov_matched(va, sz):
                continue
            nm = f"PS_{va:X}"
            code = make_fn(nm, ops)
            if code:
                seen.add(va)
                cands.append((va, sz, nm, code))

    print(f"Found {len(cands)} DS setbe packet reader candidates ({sum(x[1] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    src = HDR + "\n".join(x[3] for x in cands) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ps.cpp"
        obj = Path(td) / "ps.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, nm, code in cands:
        key = next((k for k in compiled if f"?read@Pkt_{nm}@" in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, nm, code))
        else:
            print(f"  MISS 0x{va:X} ({sz}B): len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    OUT_PATH.write_text(HDR + "\n".join(x[3] for x in exact) + "\n} // namespace wow\n", encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for va, sz, _, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = []
    removed = 0
    for r in rows:
        va = int(r["address"], 16)
        sz = int(r["size"])
        if inside_exact(va, sz):
            removed += 1
            continue
        new_rows.append(r)

    for va, sz, nm, _ in exact:
        new_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"Pkt_{nm}::read",
            "status": "matched",
            "unit": "src/game/ds_pkt_setbe.cpp",
            "unwind_rva": "",
        })

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Stamped {len(exact)} rows ({sum(x[1] for x in exact):,} bytes), replaced {removed} old rows.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
