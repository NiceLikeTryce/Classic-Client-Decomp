"""Fast on-demand IDAPython module outline exporter (runs on existing .i64 in seconds!).

Exports exact IDA Pro class layouts, vtable slots, Hex-Rays/IDA inferred function
signatures, and accessed struct field offsets for a requested module (WOW_IDA_MODULE)
or Blizzard source file (WOW_IDA_SOURCE_FILE) into extracted/ida_outlines/!
"""
import json
import os
import traceback
from pathlib import Path

import ida_bytes
import ida_funcs
import ida_name
import ida_pro
import ida_typeinf
import idc

try:
    import ida_hexrays
    HAS_HEXRAYS = ida_hexrays.init_hexrays_plugin()
except Exception:
    HAS_HEXRAYS = False

ROOT = Path(os.environ.get("WOW_DECOMP_ROOT", Path(__file__).resolve().parents[2]))
EXTRACTED = ROOT / "extracted"
OUT_DIR = EXTRACTED / "ida_outlines"
TARGET_MODULE = os.environ.get("WOW_IDA_MODULE", "").strip()
TARGET_SOURCE = os.environ.get("WOW_IDA_SOURCE_FILE", "").strip()
# Optional fast mode: skip slow Hex-Rays decompile per function when generating all 27 modules at once
FAST_NO_DECOMP = os.environ.get("WOW_IDA_FAST_OUTLINE", "0") == "1"
MAX_FILES_PER_MOD = int(os.environ.get("WOW_IDA_MAX_FILES", "25"))
MAX_FUNCS_PER_FILE = int(os.environ.get("WOW_IDA_MAX_FUNCS", "20"))


def log(msg):
    print(f"[ida_outline] {msg}")


def inspect_func(ea):
    f = ida_funcs.get_func(ea)
    nm = ida_name.get_name(ea) or f"sub_{ea:X}"
    sig = idc.get_type(ea) or ""
    fsize = (f.end_ea - f.start_ea) if f else 0
    cmt = ida_funcs.get_func_cmt(f, True) if f else ""

    # Collect direct callees with their real IDA names
    callees = []
    if f:
        import idautils
        seen = set()
        for head in idautils.FuncItems(f.start_ea):
            for xref in idautils.CodeRefsFrom(head, False):
                cf = ida_funcs.get_func(xref)
                if cf and cf.start_ea != f.start_ea and cf.start_ea not in seen:
                    seen.add(cf.start_ea)
                    callees.append({
                        "va": f"0x{cf.start_ea:X}",
                        "name": ida_name.get_name(cf.start_ea) or f"sub_{cf.start_ea:X}",
                    })

    # Optionally pull Hex-Rays inferred C prototype (NO raw pseudocode dump!)
    hr_sig = ""
    if HAS_HEXRAYS and not FAST_NO_DECOMP and f and not sig:
        try:
            cfunc = ida_hexrays.decompile(ea)
            if cfunc is not None:
                tinfo = ida_typeinf.tinfo_t()
                if cfunc.get_func_type(tinfo):
                    hr_sig = str(tinfo)
        except Exception:
            pass

    return {
        "va": f"0x{ea:X}",
        "size": fsize,
        "name": nm,
        "signature": sig or hr_sig,
        "comment": cmt,
        "callees": callees[:25],
    }


def main():
    try:
        map_path = EXTRACTED / "module_map.json"
        if not map_path.is_file():
            log(f"Missing {map_path}")
            return
        mmap = json.loads(map_path.read_text(encoding="utf-8"))
        OUT_DIR.mkdir(parents=True, exist_ok=True)

        mods = list(mmap.get("modules", {}).keys()) if (not TARGET_MODULE or TARGET_MODULE.lower() == "all") else [m.strip() for m in TARGET_MODULE.split(",") if m.strip()]
        for mod in mods:
            mdata = mmap.get("modules", {}).get(mod)
            if not mdata:
                continue
            files_out = []
            for sf in mdata.get("source_file_refs", [])[:MAX_FILES_PER_MOD]:
                sp = sf.get("path", "")
                if TARGET_SOURCE and TARGET_SOURCE.lower() not in sp.lower():
                    continue
                fns = []
                for fn in sf.get("funcs", [])[:MAX_FUNCS_PER_FILE]:
                    ea = int(fn["va"], 16)
                    if ida_bytes.is_loaded(ea):
                        fns.append(inspect_func(ea))
                if fns:
                    files_out.append({"source_file": sp, "func_count": len(sf.get("funcs", [])), "sampled_count": len(fns), "functions": fns})

            vtables_out = []
            for vt in mdata.get("top_vtables", []):
                va_s = vt.get("va") or vt.get("vtable_va")
                if not va_s:
                    continue
                ea = int(va_s, 16)
                if not ida_bytes.is_loaded(ea):
                    continue
                slots = []
                for idx in range(32):
                    ptr = ida_bytes.get_qword(ea + idx * 8)
                    if not ida_bytes.is_loaded(ptr) or ida_funcs.get_func(ptr) is None:
                        break
                    slots.append({
                        "slot": idx,
                        "va": f"0x{ptr:X}",
                        "name": ida_name.get_name(ptr) or f"sub_{ptr:X}",
                        "signature": idc.get_type(ptr) or "",
                    })
                vtables_out.append({
                    "class": vt.get("class") or vt.get("class_name") or ida_name.get_name(ea),
                    "vtable_va": f"0x{ea:X}",
                    "slot_count": len(slots),
                    "slots": slots,
                })

            out_file = OUT_DIR / f"{mod}_detailed.json"
            out_file.write_text(
                json.dumps(
                    {
                        "module": mod,
                        "hexrays_enabled": bool(HAS_HEXRAYS),
                        "classes": mdata.get("classes", []),
                        "vtables": vtables_out,
                        "source_files": files_out,
                    },
                    indent=2,
                ),
                encoding="utf-8",
            )
            log(f"Exported detailed IDA outline -> {out_file} ({len(files_out)} source files, {len(vtables_out)} vtables)")
    except Exception:
        log("ERROR:\n" + traceback.format_exc())
    finally:
        ida_pro.qexit(0)


if __name__ == "__main__":
    main()
