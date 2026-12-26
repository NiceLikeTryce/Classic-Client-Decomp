#!/usr/bin/env python3
"""Wide generalized bulk sweeper for protobuf Msg::MergeFrom clones with
inlined RepeatedPtrField<T>::MergeFrom + optional out-of-line RPF merges + has_bits[0]
+ unknown_fields tail jump. Verified with MSVC 14.28.29910.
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
from pathlib import Path

import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "pb_mergefrom_rpf60.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"
SIG = bytes.fromhex("48895c241048896c2418488974242057415641574883ec60")
EPI = bytes.fromhex("498be3415f415e5f")


def compile_o2(cpp: Path, obj: Path, vcvars: Path) -> None:
    with tempfile.TemporaryDirectory() as td:
        bat = Path(td) / "b.bat"
        bat.write_text(
            f'@echo off\ncall "{vcvars}" >nul\n"{CL_1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /I "{INC_1428}" /Fo"{obj}" "{cpp}"\n',
            encoding="utf-8",
        )
        r = subprocess.run(["cmd", "/c", str(bat)], capture_output=True, text=True)
        if r.returncode != 0:
            raise RuntimeError(f"MSVC 14.28 /O2 compile failed:\n{r.stdout[:2000]}\n{r.stderr[:2000]}")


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


def parse_rpf60(md: Cs, addr: int, orig: bytes):
    insns = list(md.disasm(orig, addr))
    if len(insns) < 70:
        return None
    # Determine reg_this (rcx) and reg_from (rdx)
    reg_this = reg_from = None
    for ins in insns[:14]:
        if ins.mnemonic == "mov" and ins.op_str.endswith(", rcx"):
            reg_this = ins.op_str.split(",")[0].strip()
        elif ins.mnemonic == "mov" and ins.op_str.endswith(", rdx"):
            reg_from = ins.op_str.split(",")[0].strip()
    if not reg_this or not reg_from:
        return None

    # First check line1: `mov r9d, <imm>` before first `call 0x1403cd540`
    line1 = None
    for ins in insns[:25]:
        if ins.mnemonic == "mov" and ins.op_str.startswith("r9d, "):
            line1 = int(ins.op_str.split(",")[1].strip(), 0)
            break
    if line1 is None:
        return None

    # Check if there's an out-of-line RPF merge before the inlined RPF self-check
    # Inlined RPF starts with `lea <reg>, [<reg_this> + 0xXX]` followed by `lea <reg>, [<reg_from> + 0xXX]` and `cmp`
    # And ends with `jl`
    jl_idx = None
    for i, ins in enumerate(insns):
        if ins.mnemonic == "jl":
            jl_idx = i
            break
    if jl_idx is None:
        return None

    # Find the inlined RPF offset (the lea right before `cmp` with line 0x3a3)
    line_rpf = None
    rpf_off = None
    line_rpf_idx = None
    for i in range(15, jl_idx):
        if insns[i].mnemonic == "mov" and insns[i].op_str.startswith("r9d, "):
            line_rpf = int(insns[i].op_str.split(",")[1].strip(), 0)
            line_rpf_idx = i
            break
    if line_rpf != 0x3A3 or line_rpf_idx is None:
        return None

    for i in range(line_rpf_idx - 1, max(10, line_rpf_idx - 6), -1):
        m = re.match(rf"\[{reg_this} \+ (0x[0-9a-f]+)\]", insns[i].op_str.split(",")[1].strip()) if "," in insns[i].op_str else None
        if insns[i].mnemonic == "lea" and m:
            rpf_off = int(m.group(1), 16)
            break
    if rpf_off is None:
        return None

    # Collect any out-of-line RPF calls between first `call 0x1403cd670` and the inlined RPF `lea`
    pre_rpfs = []
    # Collect post-jl out-of-line RPF calls and has_bits fields
    post_rpfs = []
    fields = []
    has_bits_idx = 0

    i = 15
    first_dtor = None
    for j in range(15, line_rpf_idx):
        if insns[j].mnemonic == "call":
            first_dtor = j
    # Scan between first dtor and line_rpf_idx - 3 for `lea rdx, [from+off]; lea rcx, [this+off]; call`
    for j in range(15, line_rpf_idx - 2):
        if insns[j].mnemonic == "lea" and insns[j].op_str.startswith(f"rdx, [{reg_from} + ") and insns[j+1].mnemonic == "lea" and insns[j+1].op_str.startswith(f"rcx, [{reg_this} + ") and insns[j+2].mnemonic == "call":
            off = int(insns[j].op_str.split("+")[1].rstrip("]").strip(), 0)
            pre_rpfs.append(off)

    # Now scan from jl_idx + 1 until epilogue `lea rdx, [from + 8]`
    i = jl_idx + 1
    has_mask = 0xFF
    while i < len(insns):
        ins = insns[i]
        if ins.mnemonic == "lea" and ins.op_str == f"rdx, [{reg_from} + 0x8]":
            break
        if ins.mnemonic == "test" and (ins.op_str.startswith("eax, 0x") or ins.op_str.startswith("ecx, 0x")):
            has_mask = int(ins.op_str.split(",")[1].strip(), 0)
            i += 1
            continue
        if ins.mnemonic == "lea" and ins.op_str.startswith(f"rdx, [{reg_from} + ") and i + 2 < len(insns) and insns[i+1].mnemonic == "lea" and insns[i+1].op_str.startswith(f"rcx, [{reg_this} + ") and insns[i+2].mnemonic == "call":
            off = int(ins.op_str.split("+")[1].rstrip("]").strip(), 0)
            post_rpfs.append(off)
            i += 3
            continue
        # Parse field merge by looking for `call` (submsg) or `or dword ptr [this + 0x10], imm`
        if ins.mnemonic == "mov" and ins.op_str == f"rcx, {reg_this}" and i + 1 < len(insns) and insns[i+1].mnemonic == "call":
            # submsg merge: look ahead for `mov rdx, qword ptr [reg_from + off]`
            sub_off = None
            bit_val = None
            for k in range(i + 2, min(len(insns), i + 10)):
                if insns[k].mnemonic == "mov" and insns[k].op_str.startswith(f"rdx, qword ptr [{reg_from} + "):
                    sub_off = int(insns[k].op_str.split("+")[1].rstrip("]").strip(), 0)
                    break
            # bit_val from preceding instructions
            for k in range(i - 1, max(jl_idx, i - 6), -1):
                if insns[k].mnemonic == "shr":
                    sh = int(insns[k].op_str.split(",")[1].strip(), 0)
                    bit_val = 1 << sh
                    break
                if insns[k].mnemonic == "test" and insns[k].op_str in ("al, 1", "cl, 1"):
                    # Check if preceded by shr
                    if k - 1 >= jl_idx and insns[k - 1].mnemonic == "shr":
                        sh = int(insns[k - 1].op_str.split(",")[1].strip(), 0)
                        bit_val = 1 << sh
                    else:
                        bit_val = 1
                    break
                if insns[k].mnemonic == "test" and insns[k].op_str in ("al, 2", "cl, 2"):
                    bit_val = 2
                    break
                if insns[k].mnemonic == "test" and insns[k].op_str == "cl, al":
                    bit_val = 1
                    break
            if sub_off is not None and bit_val is not None:
                fields.append((bit_val, "submsg", sub_off))
                # skip past the MergeFrom call
                k = i + 2
                while k < len(insns) and insns[k].mnemonic != "call":
                    k += 1
                i = k + 1
                continue
        if ins.mnemonic == "or" and ins.op_str.startswith(f"dword ptr [{reg_this} + 0x10], "):
            bit_val = int(ins.op_str.split(",")[1].strip(), 0)
            # check next insn for store width/offset
            nxt = insns[i + 1]
            m = re.search(rf"\[{reg_this} \+ (0x[0-9a-f]+)\], (\w+)", nxt.op_str)
            if nxt.mnemonic == "mov" and m:
                off = int(m.group(1), 16)
                reg = m.group(2)
                kind = "u8" if reg == "al" else ("u32" if reg == "eax" else ("u64" if reg == "rax" else None))
                if kind:
                    fields.append((bit_val, kind, off))
                    i += 2
                    continue
            return None
        i += 1

    # Check if there's a trailing `or` or weird test we missed
    return {
        "addr": addr,
        "size": len(orig),
        "line1": line1,
        "rpf_off": rpf_off,
        "pre_rpfs": pre_rpfs,
        "post_rpfs": post_rpfs,
        "fields": fields,
        "has_mask": has_mask,
    }


def emit_cpp(specs: list[dict]) -> str:
    lines = [
        "// Auto-matched protobuf Msg::MergeFrom clones with inlined RepeatedPtrField::MergeFrom (MSVC 14.28.29910)",
        "namespace wow {",
        "extern const char k_pbm_file[];",
        "extern const char k_pbm_msg[];",
        "extern const char k_pbm_rpf_file[];",
        "extern const char k_pbm_rpf_msg[];",
        "extern void pbm_unknown_merge(void* dst, const void* src);",
        "extern void pbm_rpf_reserve(void* rpf, int n);",
        "extern void* pbm_rpf_add_elem(void* rpf);",
        "extern void pbm_out_rpf_merge(void* dst, const void* src);",
        "struct PbmLogMessage {",
        "    unsigned char buf[0x40];",
        "    PbmLogMessage(int level, const char* file, int line);",
        "    ~PbmLogMessage();",
        "    PbmLogMessage& operator<<(const char* s);",
        "};",
        "struct PbmLogFinisher {",
        "    void operator=(PbmLogMessage& msg);",
        "};",
        "struct PbmSub { void MergeFrom(const PbmSub& o); };",
        "extern PbmSub* pbm_mut_sub(void* self);",
        "extern const void* pbm_def_inst;",
        "struct PbmRpf60 {",
        "    PbmSub** elements;",
        "    int current_size;",
        "    int total_size;",
        "    PbmSub* Add() { return static_cast<PbmSub*>(pbm_rpf_add_elem(this)); }",
        "    __forceinline void MergeFrom(const PbmRpf60& other) {",
        "        &other != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_rpf_file, 0x3a3) << k_pbm_rpf_msg;",
        "        pbm_rpf_reserve(this, current_size + other.current_size);",
        "        for (int i = 0; i < other.current_size; ++i) {",
        "            PbmSub* dst = Add();",
        "            const PbmSub& src = *other.elements[i];",
        "            dst->MergeFrom(src);",
        "        }",
        "    }",
        "};",
        "struct PbmRpf60B {",
        "    PbmSub** elements;",
        "    int current_size;",
        "    int total_size;",
        "    PbmSub* Add() { return static_cast<PbmSub*>(pbm_rpf_add_elem(this)); }",
        "    __forceinline void MergeFrom(const PbmRpf60B& other) {",
        "        &other != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_rpf_file, 0x3a3) << k_pbm_rpf_msg;",
        "        pbm_rpf_reserve(this, current_size + other.current_size);",
        "        for (int i = 0; i < other.current_size; ++i) {",
        "            PbmSub* dst = Add();",
        "            PbmSub* const* p = other.elements + i;",
        "            dst->MergeFrom(**p);",
        "        }",
        "    }",
        "};",
        "struct PbmRpf60C {",
        "    PbmSub** elements;",
        "    int current_size;",
        "    int total_size;",
        "    PbmSub* Add() { return static_cast<PbmSub*>(pbm_rpf_add_elem(this)); }",
        "    __forceinline void MergeFrom(const PbmRpf60C& other) {",
        "        &other != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_rpf_file, 0x3a3) << k_pbm_rpf_msg;",
        "        pbm_rpf_reserve(this, current_size + other.current_size);",
        "        for (int i = 0; i < other.current_size; ++i) {",
        "            const PbmSub* src = other.elements[i];",
        "            Add()->MergeFrom(*src);",
        "        }",
        "    }",
        "};",
        "",
    ]

    for idx, sp in enumerate(specs):
        s_nm = f"PbmRpf60Msg_{sp['addr']:x}"
        max_end = 0x14
        off_types: dict[int, tuple[str, str]] = {}
        for fi, (bit, kind, off) in enumerate(sp["fields"]):
            if kind == "u8":
                off_types[off] = ("unsigned char", f"f{fi}")
                max_end = max(max_end, off + 1)
            elif kind == "u32":
                off_types[off] = ("unsigned int", f"f{fi}")
                max_end = max(max_end, off + 4)
            elif kind == "u64":
                off_types[off] = ("unsigned long long", f"f{fi}")
                max_end = max(max_end, off + 8)
            elif kind == "submsg":
                off_types[off] = ("PbmSub*", f"f{fi}")
                max_end = max(max_end, off + 8)
        for o in [sp["rpf_off"]] + sp["pre_rpfs"] + sp["post_rpfs"]:
            off_types[o] = ("PbmRpf60", f"r_{o:x}")
            max_end = max(max_end, o + 0x10)

        struct_lines = [
            "    unsigned long long vtbl;",
            "    unsigned long long unk;",
            "    unsigned int has_bits[1];",
        ]
        cur = 0x14
        for off in sorted(off_types):
            if off > cur:
                struct_lines.append(f"    unsigned char p_{cur:x}[{off - cur}];")
            ty, fn = off_types[off]
            struct_lines.append(f"    {ty} {fn};")
            cur = off + {"unsigned char": 1, "unsigned int": 4, "unsigned long long": 8, "PbmSub*": 8, "PbmRpf60": 0x10}[ty]
        for fi, (bit, kind, off) in enumerate(sp["fields"]):
            fn = f"f{fi}"
            struct_lines.append(f"    inline bool has_{fn}() const {{ return (has_bits[0] & {bit}u) != 0; }}")
            if kind != "submsg":
                ty = {"u8": "unsigned char", "u32": "unsigned int", "u64": "unsigned long long"}[kind]
                struct_lines.append(f"    inline void set_{fn}({ty} v) {{ has_bits[0] |= {bit}u; {fn} = v; }}")

        body_lines = [
            f"    &from != this ? (void)0 : PbmLogFinisher() = PbmLogMessage(3, k_pbm_file, {sp['line1']}) << k_pbm_msg;",
        ]
        for o in sp["pre_rpfs"]:
            body_lines.append(f"    pbm_out_rpf_merge(&r_{o:x}, &from.r_{o:x});")
        body_lines.append(f"    reinterpret_cast<{sp.get('rpf_ty', 'PbmRpf60')}*>(&r_{sp['rpf_off']:x})->MergeFrom(*reinterpret_cast<const {sp.get('rpf_ty', 'PbmRpf60')}*>(&from.r_{sp['rpf_off']:x}));")
        for o in sp["post_rpfs"]:
            body_lines.append(f"    pbm_out_rpf_merge(&r_{o:x}, &from.r_{o:x});")
        if sp["fields"]:
            hm = sp.get("has_mask", 0xFF)
            body_lines.append(f"    if (from.has_bits[0] & {hex(hm)}u) {{")
            for fi, (bit, kind, off) in enumerate(sp["fields"]):
                fn = f"f{fi}"
                if kind == "submsg":
                    body_lines.append(f"        if (from.has_{fn}()) {{")
                    body_lines.append(f"            PbmSub* d = pbm_mut_sub(this);")
                    body_lines.append(f"            const PbmSub* s = from.{fn} ? from.{fn} : reinterpret_cast<const {s_nm}*>(pbm_def_inst)->{fn};")
                    body_lines.append(f"            d->MergeFrom(*s);")
                    body_lines.append(f"        }}")
                else:
                    body_lines.append(f"        if (from.has_{fn}()) set_{fn}(from.{fn});")
            body_lines.append("    }")
        body_lines.append("    pbm_unknown_merge(&unk, &from.unk);")

        lines.append(f"struct {s_nm} {{")
        lines.extend(struct_lines)
        lines.append(f"    void MergeFrom(const {s_nm}& from);")
        lines.append("};")
        lines.append(f"void {s_nm}::MergeFrom(const {s_nm}& from) {{")
        lines.extend(body_lines)
        lines.append("}")
        lines.append(f"extern \"C\" void pb_mf_rpf60_{sp['addr']:x}({s_nm}* self, const {s_nm}& from) {{ self->MergeFrom(from); }}")
        lines.append("")
    lines.append("} // namespace wow")
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    pe_path = match_mod.find_unpacked_exe()
    pe = pefile.PE(str(pe_path), fast_load=True)
    CANON_BASE = 0x140000000
    text_sec = next(s for s in pe.sections if s.Name.rstrip(b'\x00') == b'.text')
    text_rva = text_sec.VirtualAddress
    text_data = text_sec.get_data()
    base = CANON_BASE + text_rva
    md = Cs(CS_ARCH_X86, CS_MODE_64)

    matched_ranges = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        rows = list(csv.DictReader(f))
    for r in rows:
        if r["status"] == "matched":
            a = int(r["address"], 16)
            matched_ranges.append((a, a + int(r["size"])))
    matched_ranges.sort()
    ms = [x[0] for x in matched_ranges]
    def is_m(a):
        i = bisect.bisect_right(ms, a) - 1
        return i >= 0 and matched_ranges[i][0] <= a < matched_ranges[i][1]

    specs = []
    pos = 0
    while True:
        idx = text_data.find(SIG, pos)
        if idx == -1:
            break
        a = base + idx
        if not is_m(a) and (idx % 16 == 0):
            ei = text_data.find(EPI, idx, idx + 1500)
            if ei != -1:
                op = text_data[ei + 8]
                sz = (ei + 13 - idx) if op == 0xE9 else (ei + 9 - idx)
                orig = text_data[idx : idx + sz]
                sp = parse_rpf60(md, a, orig)
                if sp is not None:
                    sp["orig"] = orig
                    specs.append(sp)
        pos = idx + 1

    print(f"Parsed {len(specs)} pb_mergefrom_rpf60 candidates ({sum(s['size'] for s in specs):,d}B)")
    for s in specs:
        print(f"  0x{s['addr']:x} {s['size']:3d}B line1={s['line1']:#x} rpf={s['rpf_off']:#x} pre={s['pre_rpfs']} post={s['post_rpfs']} fields={s['fields']}")

    vcvars = match_mod.find_vcvars()
    # First pass with PbmRpf60, then retry remaining misses with PbmRpf60B and PbmRpf60C
    hits = []
    remaining = list(specs)
    for rpf_ty in ("PbmRpf60", "PbmRpf60B", "PbmRpf60C"):
        if not remaining:
            break
        for sp in remaining:
            sp["rpf_ty"] = rpf_ty
        cpp_src = emit_cpp(remaining)
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "t.cpp"
            obj = Path(td) / "t.obj"
            cpp.write_text(cpp_src, encoding="utf-8")
            compile_o2(cpp, obj, vcvars)
            compiled = extract_funcs(obj)
        next_rem = []
        for sp in remaining:
            s_nm = f"PbmRpf60Msg_{sp['addr']:x}"
            nm = next((k for k in compiled if k.startswith(f"?MergeFrom@{s_nm}@wow@@")), None)
            if not nm:
                next_rem.append(sp)
                continue
            data, rels = compiled[nm]
            if is_exact(data, rels, sp["orig"]):
                hits.append(sp)
                print(f"  EXACT [{rpf_ty}] {s_nm}: {len(data)}/{sp['size']}B!")
            else:
                if rpf_ty == "PbmRpf60C":
                    print(f"  DIFF  {s_nm}: len={len(data)}/{sp['size']} (delta={len(data)-sp['size']})")
                next_rem.append(sp)
        remaining = next_rem

    print(f"\nRESULT: {len(hits)}/{len(specs)} exact (+{sum(s['size'] for s in hits):,d}B)")
    if args.apply and hits:
        OUT_PATH.write_text(emit_cpp(hits), encoding="utf-8")
        hit_map = {s["addr"]: s for s in hits}
        existing_addrs = {int(r["address"], 16) for r in rows}
        for r in rows:
            a = int(r["address"], 16)
            if a in hit_map:
                sp = hit_map[a]
                r["size"] = str(sp["size"])
                r["name"] = f"pb_mf_rpf60_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/pb_mergefrom_rpf60.cpp"
        for a, sp in sorted(hit_map.items()):
            if a not in existing_addrs:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - CANON_BASE:08X}",
                    "size": str(sp["size"]),
                    "name": f"pb_mf_rpf60_{a:x}",
                    "status": "matched",
                    "unit": "src/game/pb_mergefrom_rpf60.cpp",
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
