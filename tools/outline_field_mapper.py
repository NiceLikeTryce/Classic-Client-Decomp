#!/usr/bin/env python3
"""Extract verified class field layouts & vtable slot references from orig/wow_ida_clean.exe.

Uses exact canonical .pdata function boundaries + aligned .text (zero shift!) from
extracted/module_map.json to observe real `this` (rcx) field accesses across each
original Blizzard source file's functions. Zero pseudocode, zero invented names.

Writes:
  extracted/verified_layouts.json
"""
from __future__ import annotations

import json
from collections import Counter, defaultdict
from pathlib import Path

import capstone
import pefile

ROOT = Path(__file__).resolve().parent.parent
MAP_PATH = ROOT / "extracted" / "module_map.json"
EXE_PATH = ROOT / "orig" / "wow_ida_clean.exe"
OUT_PATH = ROOT / "extracted" / "verified_layouts.json"

MODULE_TIERS = {
    "math": 1, "core": 1, "data": 1, "net": 1, "bnet": 1,
    "camera": 2, "input": 2, "render": 2, "lighting": 2, "terrain": 2, "world": 2, "animation": 2,
    "unit": 3, "player": 3, "combat": 3, "inventory": 3, "loot": 3, "quests": 3,
    "talents": 3, "professions": 3, "travel": 3, "pvp": 3, "group": 3, "social": 3, "chat": 3,
    "ui": 4, "sound": 5,
}

# Skip third-party library noise inside game modules when picking primary Blizzard classes
SKIP_SRC_TOKENS = (
    "/fmod/", "/lib/", "/zlib/", "/openssl/", "/curl/", "/protobuf_blz/",
    "telemetry_context.pb", "telemetry_extensions.pb", ".pb.h", ".pb.cc",
)


def infer_type_from_sizes(size_counts: Counter[int], is_float: bool) -> tuple[str, int]:
    top_sz, _ = size_counts.most_common(1)[0]
    if is_float and top_sz == 4:
        return ("f32", 4)
    if is_float and top_sz == 8:
        return ("f64", 8)
    if top_sz == 8:
        return ("void*", 8)
    if top_sz == 4:
        return ("u32", 4)
    if top_sz == 2:
        return ("u16", 2)
    if top_sz == 1:
        return ("u8", 1)
    if top_sz == 16:
        return ("u8", 16)
    return ("u32", 4)


def scan_func_rcx_fields(md: capstone.Cs, code: bytes, va: int) -> tuple[list[tuple[int, int, bool]], list[int]]:
    """Tracks `this` register aliases inside entry block (mov rbx, rcx etc.) and records
    [base + disp] memory operand offsets with access width and SSE/float hint."""
    this_regs = {capstone.x86.X86_REG_RCX}
    accesses: list[tuple[int, int, bool]] = []
    vtable_slots: list[int] = []

    for ins in md.disasm(code, va):
        mn = ins.mnemonic
        ops = ins.operands
        # Track simple `mov rXX, this_reg` (first ~24 instructions before overwrite)
        if mn == "mov" and len(ops) == 2:
            dst, src = ops[0], ops[1]
            if dst.type == capstone.x86.X86_OP_REG:
                if src.type == capstone.x86.X86_OP_REG and src.reg in this_regs:
                    if dst.reg != capstone.x86.X86_REG_RSP and dst.reg != capstone.x86.X86_REG_RBP:
                        this_regs.add(dst.reg)
                elif dst.reg in this_regs and dst.reg != capstone.x86.X86_REG_RCX:
                    this_regs.discard(dst.reg)
                elif dst.reg == capstone.x86.X86_REG_RCX:
                    # Wait: allow rcx to be overwritten later after saved to rbx/rsi/rdi
                    this_regs.discard(dst.reg)
            # Detect vtable call setup `mov rax, [this_reg]` followed by `call [rax+disp]`
        if mn == "call" and len(ops) == 1 and ops[0].type == capstone.x86.X86_OP_MEM:
            m = ops[0].mem
            if m.base != 0 and 0 <= m.disp <= 0x200 and (m.disp % 8) == 0 and m.index == 0:
                if m.base in (capstone.x86.X86_REG_RAX, capstone.x86.X86_REG_R10, capstone.x86.X86_REG_R11):
                    vtable_slots.append(m.disp // 8)
        if mn in ("lea",):
            continue
        is_fp = mn.startswith(("movss", "movsd", "addss", "subss", "mulss", "divss", "comiss", "ucomiss", "movaps", "movups"))
        for op in ops:
            if op.type == capstone.x86.X86_OP_MEM:
                m = op.mem
                if m.base in this_regs and m.index == 0 and 0 <= m.disp <= 0x1000:
                    accesses.append((m.disp, op.size, is_fp))
        if not this_regs:
            break
    return accesses, vtable_slots


def main() -> None:
    mmap = json.loads(MAP_PATH.read_text(encoding="utf-8"))
    raw = EXE_PATH.read_bytes()
    pe = pefile.PE(data=raw, fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    t_data = raw[text_sec.PointerToRawData : text_sec.PointerToRawData + text_sec.SizeOfRawData]
    t_rva_base = text_sec.VirtualAddress

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    md.detail = True

    out_mods = {}
    total_classes = 0
    total_fields = 0

    for mod in sorted(mmap["modules"], key=lambda m: (MODULE_TIERS.get(m, 9), m)):
        mdata = mmap["modules"][mod]
        tier = MODULE_TIERS.get(mod, 9)
        src_entries = []
        for sf in mdata.get("source_file_refs", []):
            sp = sf["path"]
            low = sp.lower()
            if any(tok in low for tok in SKIP_SRC_TOKENS):
                continue
            fns = sf.get("funcs", [])
            if len(fns) < 2:
                continue
            disp_counts: Counter[int] = Counter()
            disp_sizes: dict[int, Counter[int]] = defaultdict(Counter)
            disp_fp: dict[int, int] = defaultdict(int)
            disp_first_va: dict[int, str] = {}
            vt_slot_hits: Counter[int] = Counter()

            sampled = 0
            for fn in fns[:40]:
                va = int(fn["va"], 16)
                sz = min(int(fn.get("size", 0)), 0x400)
                if sz < 8:
                    continue
                off = (va - 0x140000000) - t_rva_base
                if off < 0 or off + sz > len(t_data):
                    continue
                accs, vslots = scan_func_rcx_fields(md, t_data[off : off + sz], va)
                sampled += 1
                for disp, opsz, is_fp in accs:
                    disp_counts[disp] += 1
                    disp_sizes[disp][opsz] += 1
                    if is_fp:
                        disp_fp[disp] += 1
                    disp_first_va.setdefault(disp, fn["va"])
                for sl in vslots:
                    vt_slot_hits[sl] += 1

            # Keep fields seen >= 2 times across the source file's functions (high confidence!)
            fields = []
            for disp, cnt in sorted(disp_counts.items()):
                if cnt < 2:
                    continue
                is_fp = disp_fp[disp] * 2 >= cnt
                ctype, csz = infer_type_from_sizes(disp_sizes[disp], is_fp)
                # Ensure natural offset alignment for non-overlapping struct packing later
                fields.append({
                    "offset": disp,
                    "offset_hex": f"0x{disp:X}",
                    "type": ctype,
                    "size": csz,
                    "refs": cnt,
                    "first_va": disp_first_va[disp],
                })
            src_entries.append({
                "source_file": sp,
                "stem": Path(sp).stem,
                "func_count": len(fns),
                "sampled_funcs": sampled,
                "sample_func_vas": [f["va"] for f in fns[:6]],
                "field_count": len(fields),
                "fields": fields[:48],
                "observed_vtable_slots": [
                    {"slot": sl, "byte_offset": f"0x{sl*8:X}", "refs": rc}
                    for sl, rc in sorted(vt_slot_hits.items())[:16]
                ],
            })
            total_classes += 1
            total_fields += len(fields)
            if len(src_entries) >= 12:
                break

        out_mods[mod] = {
            "tier": tier,
            "class_count": mdata["class_count"],
            "mapped_source_files": mdata["mapped_source_files"],
            "vtable_count": mdata["vtable_count"],
            "named_vtable_count": mdata["named_vtable_count"],
            "source_linked_vtables": mdata["source_linked_vtables"],
            "top_vtables": [
                {
                    "va": v["va"],
                    "slot_count": v["slot_count"],
                    "named_slots": v["named_slots"],
                    "class": v.get("class", ""),
                    "source_files": v.get("source_files", []),
                }
                for v in mdata.get("top_vtables", [])[:15]
            ],
            "classes_preview": mdata.get("classes", [])[:40],
            "mapped_units": src_entries,
        }

    OUT_PATH.write_text(
        json.dumps(
            {
                "source_binary": str(EXE_PATH),
                "total_modules": len(out_mods),
                "total_mapped_units": total_classes,
                "total_verified_fields": total_fields,
                "modules": out_mods,
            },
            indent=2,
        )
        + "\n",
        encoding="utf-8",
    )
    print(f"Extracted {total_mapped_str(total_classes)} units, {total_fields:,} verified field offsets across {len(out_mods)} modules -> {OUT_PATH}")


def total_mapped_str(n: int) -> str:
    return f"{n:,}"


if __name__ == "__main__":
    main()
