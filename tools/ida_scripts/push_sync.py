"""Fast 5-second headless IDAPython sync: pushes latest verified symbols and
include/wow/*.h struct/class layouts into the saved orig/wow_ida_clean.exe.i64
without re-running full binary auto-analysis.
"""
import json
import os
import re
import traceback
from pathlib import Path

import ida_bytes
import ida_funcs
import ida_loader
import ida_name
import ida_pro
import ida_typeinf

ROOT = Path(os.environ.get("WOW_DECOMP_ROOT", Path(__file__).resolve().parents[2]))
EXTRACTED = ROOT / "extracted"


def log(msg):
    print(f"[ida_push] {msg}")


def sanitize_ida_name(name):
    s = re.sub(r"[^A-Za-z0-9_:@?]", "_", name.strip())
    if not s or s[0].isdigit():
        s = "sym_" + s
    return s[:220]


def _ordinal_count(til):
    if hasattr(ida_typeinf, "get_ordinal_count"):
        return ida_typeinf.get_ordinal_count(til)
    if hasattr(ida_typeinf, "get_ordinal_qty"):
        return ida_typeinf.get_ordinal_qty(til)
    return til.get_ordinal_count() if hasattr(til, "get_ordinal_count") else 1


def push_types():
    hdr = EXTRACTED / "wow_zword_types.h"
    if not hdr.is_file():
        return 0
    c_text = hdr.read_text(encoding="utf-8", errors="replace")
    til = ida_typeinf.get_idati()
    flags = ida_typeinf.PT_TYP | ida_typeinf.PT_SIL
    if hasattr(ida_typeinf, "PT_REPLACE"):
        flags |= ida_typeinf.PT_REPLACE
    errs = ida_typeinf.parse_decls(til, c_text, None, flags)
    cnt = max(0, _ordinal_count(til) - 1)
    log(f"Synced local types from {hdr.name}: parse_errs={errs}, total_local_types={cnt}")
    return cnt


def push_symbols():
    sym_path = EXTRACTED / "known_symbols.json"
    if not sym_path.is_file():
        return 0
    syms = json.loads(sym_path.read_text(encoding="utf-8"))
    added = 0
    shifted = 0
    for hex_addr, raw_name in syms.items():
        try:
            ea = int(hex_addr, 16)
        except ValueError:
            continue
        if not ida_bytes.is_loaded(ea):
            continue
        # Align legacy +0xC00 wow_world_module.exe addresses onto exact .pdata function starts!
        f_cur = ida_funcs.get_func(ea)
        f_shift = ida_funcs.get_func(ea - 0xC00) if ida_bytes.is_loaded(ea - 0xC00) else None
        if f_cur and f_cur.start_ea == ea:
            target = ea
        elif f_shift and f_shift.start_ea == (ea - 0xC00):
            target = ea - 0xC00
            shifted += 1
        else:
            continue
        cur = ida_name.get_name(target) or ""
        if not cur or cur.startswith(("sub_", "loc_", "unk_", "off_", "j_sub_")):
            nm = sanitize_ida_name(raw_name)
            if ida_name.set_name(target, nm, ida_name.SN_NOWARN | ida_name.SN_NOCHECK | ida_name.SN_FORCE):
                added += 1
    log(f"Synced verified symbols into IDA: {added:,} new names applied ({shifted:,} aligned -0xC00, from {len(syms):,} total)")
    return added


def push_source_tags():
    map_path = EXTRACTED / "module_map.json"
    if not map_path.is_file():
        return 0
    mmap = json.loads(map_path.read_text(encoding="utf-8"))
    tagged = 0
    for mod_name, mdata in mmap.get("modules", {}).items():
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
                        tagged += 1
    log(f"Synced Blizzard source-file tags into IDA: {tagged:,} new functions tagged")
    return tagged


def main():
    try:
        push_types()
        push_symbols()
        push_source_tags()
        idb_path = ida_loader.get_path(ida_loader.PATH_TYPE_IDB) or str(ROOT / "orig" / "wow_ida_clean.exe.i64")
        ida_loader.save_database(idb_path, 0)
        log(f"Saved updated .i64 cleanly -> {idb_path}")
    except Exception:
        log("ERROR:\n" + traceback.format_exc())
    finally:
        ida_pro.qexit(0)


if __name__ == "__main__":
    main()
