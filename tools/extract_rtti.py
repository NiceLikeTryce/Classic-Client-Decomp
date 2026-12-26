#!/usr/bin/env python3
"""Recover MSVC x64 RTTI class names, inheritance trees, and vtables from the unpacked dump.

Writes extracted/rtti_classes.json with verified addresses, base classes,
and virtual method addresses cross-referenced against config/functions.csv.
"""
from __future__ import annotations

import csv
import json
import re
import struct
import sys
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "extracted" / "rtti_classes.json"


def demangle_simple(mangled: str) -> str:
    """Cleanly turn MSVC RTTI '.?AVFoo@Bar@@' into 'Bar::Foo'."""
    s = mangled
    kind = "class"
    if s.startswith(".?AV"):
        kind = "class"
        s = s[4:]
    elif s.startswith(".?AU"):
        kind = "struct"
        s = s[4:]
    elif s.startswith(".?AW4"):
        kind = "enum"
        s = s[5:]
    s = s.rstrip("@")
    parts = [p for p in s.split("@") if p]
    parts.reverse()
    return f"{kind} {'::'.join(parts)}" if parts else mangled


def load_csv_funcs() -> dict[int, dict[str, str]]:
    out: dict[int, dict[str, str]] = {}
    if not CSV_PATH.exists():
        return out
    with CSV_PATH.open("r", encoding="utf-8", newline="") as f:
        for row in csv.DictReader(f):
            try:
                addr = int(row["address"], 16)
            except ValueError:
                continue
            out[addr] = {
                "name": row["name"],
                "size": int(row["size"]),
                "status": row["status"],
                "unit": row["unit"],
            }
    return out


def main() -> None:
    # orig/WowClassic.exe holds .data (where MSVC x64 stores TypeDescriptors) + .rdata (COLs/vtables)
    exe = ROOT / "orig" / "WowClassic.exe"
    if not exe.exists():
        exe = match_mod.find_unpacked_exe()
    pe = pefile.PE(str(exe), fast_load=True)
    img_base = pe.OPTIONAL_HEADER.ImageBase
    raw = exe.read_bytes()

    sec_ranges = []
    text_ranges = []
    for s in pe.sections:
        va_start = img_base + s.VirtualAddress
        va_end = va_start + max(s.Misc_VirtualSize, s.SizeOfRawData)
        sec_ranges.append((va_start, va_end, s.PointerToRawData, s.SizeOfRawData, s.Name.rstrip(b"\x00").decode("ascii", "replace")))
        if s.Characteristics & 0x20000000:  # IMAGE_SCN_MEM_EXECUTE
            text_ranges.append((va_start, va_end))

    def va_to_off(va: int) -> int | None:
        for vs, ve, po, ps, _ in sec_ranges:
            if vs <= va < ve:
                rel = va - vs
                if rel < ps:
                    return po + rel
        return None

    def off_to_va(off: int) -> int | None:
        for vs, ve, po, ps, _ in sec_ranges:
            if po <= off < po + ps:
                return vs + (off - po)
        return None

    def is_exec(va: int) -> bool:
        return any(vs <= va < ve for vs, ve in text_ranges)

    # 1. Locate all MSVC TypeDescriptor names (".?AV..." / ".?AU...") including templates/nested types
    td_pat = re.compile(rb"\.\?A[VU][^\x00]{1,240}@@\x00")
    td_by_rva: dict[int, tuple[int, str, str]] = {}
    for m in td_pat.finditer(raw):
        name_off = m.start()
        td_off = name_off - 16
        if td_off < 0:
            continue
        td_va = off_to_va(td_off)
        if td_va is None:
            continue
        td_rva = td_va - img_base
        mangled = m.group(0)[:-1].decode("ascii", "replace")
        td_by_rva[td_rva] = (td_va, mangled, demangle_simple(mangled))

    # 2. Scan readable sections for RTTICompleteObjectLocator (signature == 1 in x64)
    # struct CompleteObjectLocator (24B):
    #   +0x00 uint32 signature (1)
    #   +0x04 uint32 offset
    #   +0x08 uint32 cdOffset
    #   +0x0C int32  pTypeDescriptor (RVA)
    #   +0x10 int32  pClassDescriptor (RVA)
    #   +0x14 int32  pSelf (RVA of this COL)
    col_by_va: dict[int, dict] = {}
    for vs, ve, po, ps, sname in sec_ranges:
        if "text" in sname.lower() or ps < 24:
            continue
        chunk = raw[po : po + ps]
        for rel in range(0, len(chunk) - 24, 4):
            sig, offset, cd_off, p_td, p_cd, p_self = struct.unpack_from("<IIIiii", chunk, rel)
            if sig != 1:
                continue
            col_va = vs + rel
            col_rva = col_va - img_base
            if p_self != col_rva:
                continue
            if p_td not in td_by_rva:
                continue
            bases = []
            cd_off_file = va_to_off(img_base + p_cd)
            if cd_off_file is not None and cd_off_file + 16 <= len(raw):
                _csig, _cattr, num_bases, p_base_arr = struct.unpack_from("<IIIi", raw, cd_off_file)
                if 0 < num_bases <= 64:
                    arr_off = va_to_off(img_base + p_base_arr)
                    if arr_off is not None and arr_off + num_bases * 4 <= len(raw):
                        for bi in range(num_bases):
                            b_rva = struct.unpack_from("<i", raw, arr_off + bi * 4)[0]
                            b_off = va_to_off(img_base + b_rva)
                            if b_off is not None and b_off + 4 <= len(raw):
                                b_td_rva = struct.unpack_from("<i", raw, b_off)[0]
                                if b_td_rva in td_by_rva:
                                    bases.append(td_by_rva[b_td_rva][2])
            td_va, mangled, clean = td_by_rva[p_td]
            col_by_va[col_va] = {
                "col_va": hex(col_va),
                "td_va": hex(td_va),
                "mangled": mangled,
                "name": clean,
                "offset": offset,
                "bases": bases,
                "vtables": [],
            }

    # 3. Scan for vtables: 8-byte pointer to a COL immediately followed by executable method pointers
    csv_funcs = load_csv_funcs()
    total_vtables = 0
    total_vmethods = 0
    unmatched_vmethod_bytes = 0
    seen_vmethods: set[int] = set()

    for vs, ve, po, ps, sname in sec_ranges:
        if "text" in sname.lower() or ps < 16:
            continue
        chunk = raw[po : po + ps]
        for rel in range(0, len(chunk) - 16, 8):
            ptr = struct.unpack_from("<Q", chunk, rel)[0]
            if ptr not in col_by_va:
                continue
            vt_va = vs + rel + 8
            # Collect contiguous executable pointers
            methods = []
            mrel = rel + 8
            while mrel + 8 <= len(chunk) and len(methods) < 256:
                mva = struct.unpack_from("<Q", chunk, mrel)[0]
                if not is_exec(mva):
                    break
                finfo = csv_funcs.get(mva)
                methods.append({
                    "address": hex(mva),
                    "csv_name": finfo["name"] if finfo else None,
                    "size": finfo["size"] if finfo else None,
                    "status": finfo["status"] if finfo else None,
                })
                if mva not in seen_vmethods:
                    seen_vmethods.add(mva)
                    if finfo and finfo["status"] != "matched":
                        unmatched_vmethod_bytes += finfo["size"]
                mrel += 8
            if methods:
                col_by_va[ptr]["vtables"].append({
                    "vtable_va": hex(vt_va),
                    "method_count": len(methods),
                    "methods": methods,
                })
                total_vtables += 1
                total_vmethods += len(methods)

    classes = sorted(col_by_va.values(), key=lambda c: c["name"])
    # Also include TypeDescriptors that had no COL/vtable (still valuable class inventory)
    col_mangled = {c["mangled"] for c in classes}
    standalone_tds = [
        {"td_va": hex(va), "mangled": m, "name": clean}
        for _, (va, m, clean) in sorted(td_by_rva.items(), key=lambda kv: kv[1][2])
        if m not in col_mangled
    ]

    result = {
        "source_binary": exe.name,
        "type_descriptors_total": len(td_by_rva),
        "classes_with_col": len(classes),
        "vtables_found": total_vtables,
        "unique_virtual_methods": len(seen_vmethods),
        "unmatched_vmethod_bytes": unmatched_vmethod_bytes,
        "classes": classes,
        "standalone_type_descriptors": standalone_tds,
    }
    OUT_PATH.parent.mkdir(parents=True, exist_ok=True)
    OUT_PATH.write_text(json.dumps(result, indent=2), encoding="utf-8")
    print(
        f"Recovered {len(td_by_rva)} RTTI TypeDescriptors, {len(classes)} COLs, "
        f"{total_vtables} vtables, {len(seen_vmethods)} unique virtual methods "
        f"({unmatched_vmethod_bytes:,} unmatched bytes) -> {OUT_PATH}"
    )


if __name__ == "__main__":
    main()
