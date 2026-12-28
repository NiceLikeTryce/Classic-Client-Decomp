"""Headless IDAPython script: bootstrap canonical .i64 database with all known
WoW Classic 1.14.2 structures, verified names, RTTI vtables, and Blizzard source-file tags,
then export a structured class/vtable/field master outline!

Invoked by tools/ida_sync.py via:
  idat.exe -A -Lscratch/ida_bootstrap.log -S"tools/ida_scripts/bootstrap_structure.py" orig/wow_world_module.exe
"""
import json
import os
import re
import traceback
from pathlib import Path

import ida_auto
import ida_bytes
import ida_funcs
import ida_ida
import ida_loader
import ida_name
import ida_nalt
import ida_pro
import ida_segment
import ida_typeinf
import idc

CANON_BASE = 0x140000000
ROOT = Path(os.environ.get("WOW_DECOMP_ROOT", Path(__file__).resolve().parents[2]))
EXTRACTED = ROOT / "extracted"
OUT_MASTER = EXTRACTED / "ida_master_outline.json"
OUT_DIR = EXTRACTED / "ida_outlines"


def log(msg):
    print(f"[ida_bootstrap] {msg}")


def sanitize_ida_name(name):
    s = re.sub(r"[^A-Za-z0-9_:@?]", "_", name.strip())
    if not s or s[0].isdigit():
        s = "sym_" + s
    return s[:220]


def ensure_canonical_base():
    cur_base = ida_nalt.get_imagebase()
    if cur_base != CANON_BASE:
        delta = CANON_BASE - cur_base
        log(f"Rebasing program from 0x{cur_base:X} -> 0x{CANON_BASE:X} (delta={delta:#x})...")
        rc = ida_segment.rebase_program(delta, ida_segment.MSF_FIXONCE)
        log(f"Rebase finished rc={rc}, new base=0x{ida_nalt.get_imagebase():X}")
    else:
        log(f"Image already at canonical base 0x{cur_base:X}")


def _ordinal_count(til):
    if hasattr(ida_typeinf, "get_ordinal_count"):
        return ida_typeinf.get_ordinal_count(til)
    if hasattr(ida_typeinf, "get_ordinal_qty"):
        return ida_typeinf.get_ordinal_qty(til)
    return til.get_ordinal_count() if hasattr(til, "get_ordinal_count") else 1


def import_local_types():
    hdr = EXTRACTED / "wow_zword_types.h"
    if not hdr.is_file():
        log(f"Skipping local types (missing {hdr})")
        return 0
    c_text = hdr.read_text(encoding="utf-8", errors="replace")
    til = ida_typeinf.get_idati()
    errs = ida_typeinf.parse_decls(til, c_text, None, ida_typeinf.PT_TYP | ida_typeinf.PT_SIL)
    ord_cnt = max(0, _ordinal_count(til) - 1)
    log(f"Imported local types from {hdr.name}: parse_errs={errs}, total_local_types={ord_cnt}")
    return ord_cnt


def import_verified_symbols():
    sym_path = EXTRACTED / "known_symbols.json"
    if not sym_path.is_file():
        log(f"Skipping verified symbols (missing {sym_path})")
        return 0
    syms = json.loads(sym_path.read_text(encoding="utf-8"))
    applied = 0
    shifted = 0
    created_funcs = 0
    for hex_addr, raw_name in syms.items():
        try:
            ea = int(hex_addr, 16)
        except ValueError:
            continue
        if not ida_bytes.is_loaded(ea):
            continue
        # Legacy wow_world_module.exe symbols were dumped +0xC00 bytes late relative to .pdata.
        # Map each symbol onto its exact canonical .pdata function start inside wow_ida_clean.exe!
        f_cur = ida_funcs.get_func(ea)
        f_shift = ida_funcs.get_func(ea - 0xC00) if ida_bytes.is_loaded(ea - 0xC00) else None
        if f_cur and f_cur.start_ea == ea:
            target = ea
        elif f_shift and f_shift.start_ea == (ea - 0xC00):
            target = ea - 0xC00
            shifted += 1
        else:
            target = ea
            if ida_funcs.get_func(target) is None and ida_funcs.add_func(target):
                created_funcs += 1
        cur = ida_name.get_name(target) or ""
        if not cur or cur.startswith(("sub_", "loc_", "unk_", "off_", "j_sub_")):
            nm = sanitize_ida_name(raw_name)
            if ida_name.set_name(target, nm, ida_name.SN_NOWARN | ida_name.SN_NOCHECK | ida_name.SN_FORCE):
                applied += 1
    log(
        f"Verified symbols synced: {applied:,} named ({shifted:,} aligned -0xC00 to .pdata), "
        f"{created_funcs:,} functions created (from {len(syms):,} total)"
    )
    return applied


def import_module_map_annotations():
    map_path = EXTRACTED / "module_map.json"
    if not map_path.is_file():
        log(f"Skipping module_map annotations (missing {map_path})")
        return (0, 0)
    mmap = json.loads(map_path.read_text(encoding="utf-8"))
    src_tagged = 0
    vtables_named = 0
    for mod_name, mdata in mmap.get("modules", {}).items():
        # Tag original Blizzard source-file paths on owning functions
        for sf in mdata.get("source_file_refs", []):
            src_rel = sf.get("path", "")
            tag = f"[Module:{mod_name}] [BlizzSrc:{src_rel}]"
            for fn in sf.get("funcs", []):
                try:
                    ea = int(fn["va"], 16)
                except ValueError:
                    continue
                if not ida_bytes.is_loaded(ea):
                    continue
                f = ida_funcs.get_func(ea)
                if f is None:
                    ida_funcs.add_func(ea)
                    f = ida_funcs.get_func(ea)
                if f is not None:
                    old = ida_funcs.get_func_cmt(f, True) or ""
                    if "[BlizzSrc:" not in old:
                        new_cmt = (old + "\n" + tag).strip() if old else tag
                        ida_funcs.set_func_cmt(f, new_cmt, True)
                        src_tagged += 1
        # Name discovered vtables (from RTTI class name OR linked source file stem!)
        for vt in mdata.get("top_vtables", []):
            va_s = vt.get("va") or vt.get("vtable_va")
            if not va_s:
                continue
            try:
                ea = int(va_s, 16)
            except ValueError:
                continue
            if not ida_bytes.is_loaded(ea):
                continue
            cls = vt.get("class") or vt.get("class_name") or ""
            if cls:
                label = cls
            elif vt.get("source_files"):
                stem = Path(vt["source_files"][0]).stem
                label = f"{mod_name}_{stem}_{ea & 0xFFFF:X}"
            else:
                label = f"{mod_name}_{ea & 0xFFFFF:X}"
            vname = sanitize_ida_name(f"vftable_{label}")
            cur = ida_name.get_name(ea) or ""
            if not cur or cur.startswith(("off_", "unk_", "qword_", "stru_")):
                if ida_name.set_name(ea, vname, ida_name.SN_NOWARN | ida_name.SN_NOCHECK | ida_name.SN_FORCE):
                    vtables_named += 1
    log(f"Module map synced: {src_tagged:,} functions tagged with BlizzSrc, {vtables_named:,} vtables named")
    return (src_tagged, vtables_named)


def export_master_outline():
    til = ida_typeinf.get_idati()
    ord_qty = _ordinal_count(til)
    local_types = []
    for ordinal in range(1, ord_qty):
        tinfo = ida_typeinf.tinfo_t()
        if not tinfo.get_numbered_type(til, ordinal):
            continue
        tname = tinfo.get_type_name()
        if not tname or not tinfo.is_udt():
            continue
        udt = ida_typeinf.udt_type_data_t()
        fields = []
        if tinfo.get_udt_details(udt):
            for mem in udt:
                fields.append({
                    "name": mem.name,
                    "offset": mem.offset // 8,
                    "size": mem.size // 8,
                    "type": str(mem.type),
                })
        local_types.append({
            "name": tname,
            "size": tinfo.get_size(),
            "field_count": len(fields),
            "fields": fields,
        })

    # Count total IDA functions & named functions
    total_funcs = ida_funcs.get_func_qty()
    named_funcs = 0
    for i in range(total_funcs):
        f = ida_funcs.getn_func(i)
        if not f:
            continue
        nm = ida_name.get_name(f.start_ea) or ""
        if nm and not nm.startswith(("sub_", "nullsub_", "j_sub_")):
            named_funcs += 1

    # Also export per-module function signature outlines from IDA's type system
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    map_path = EXTRACTED / "module_map.json"
    module_summaries = {}
    if map_path.is_file():
        mmap = json.loads(map_path.read_text(encoding="utf-8"))
        for mod_name, mdata in mmap.get("modules", {}).items():
            mod_files = []
            for sf in mdata.get("source_file_refs", [])[:25]:
                fn_out = []
                for fn in sf.get("funcs", [])[:30]:
                    ea = int(fn["va"], 16)
                    if not ida_bytes.is_loaded(ea):
                        continue
                    nm = ida_name.get_name(ea) or fn.get("name", "")
                    sig = idc.get_type(ea) or ""
                    f = ida_funcs.get_func(ea)
                    fsize = (f.end_ea - f.start_ea) if f else int(fn.get("size", 0))
                    fn_out.append({
                        "va": f"0x{ea:X}",
                        "size": fsize,
                        "ida_name": nm,
                        "ida_signature": sig,
                    })
                if fn_out:
                    mod_files.append({
                        "source_file": sf.get("path", ""),
                        "functions": fn_out,
                    })
            if mod_files:
                (OUT_DIR / f"{mod_name}.json").write_text(
                    json.dumps({"module": mod_name, "source_files": mod_files}, indent=2),
                    encoding="utf-8",
                )
                module_summaries[mod_name] = len(mod_files)

    summary = {
        "image_base": f"0x{ida_nalt.get_imagebase():X}",
        "total_ida_functions": total_funcs,
        "named_ida_functions": named_funcs,
        "local_udt_structs": len(local_types),
        "module_outlines_exported": module_summaries,
        "structs": local_types,
    }
    OUT_MASTER.parent.mkdir(parents=True, exist_ok=True)
    OUT_MASTER.write_text(json.dumps(summary, indent=2), encoding="utf-8")
    log(
        f"Exported IDA master outline -> {OUT_MASTER} "
        f"({total_funcs:,} funcs, {named_funcs:,} named, {len(local_types)} UDT structs, {len(module_summaries)} module outlines)"
    )


def main():
    try:
        log("Waiting for IDA auto-analysis...")
        ida_auto.auto_wait()
        ensure_canonical_base()
        ida_auto.auto_wait()
        import_local_types()
        import_verified_symbols()
        import_module_map_annotations()
        ida_auto.auto_wait()
        export_master_outline()
        idb_path = ida_loader.get_path(ida_loader.PATH_TYPE_IDB) or str(ROOT / "orig" / "wow_ida_clean.exe.i64")
        ida_loader.save_database(idb_path, 0)
        log(f"Database saved cleanly -> {idb_path}. Done!")
    except Exception:
        log("ERROR:\n" + traceback.format_exc())
    finally:
        ida_pro.qexit(0)


if __name__ == "__main__":
    main()
