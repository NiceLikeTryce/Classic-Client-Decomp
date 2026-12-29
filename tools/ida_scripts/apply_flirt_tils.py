"""Apply IDA Pro 9.0 built-in 64-bit MSVC FLIRT signatures and Windows 10 SDK
type libraries (TILs) to orig/wow_ida_clean.exe.i64 for automatic CRT/STL/Win32 naming.

Usage (when live IDA Pro MCP is closed):
  idat.exe -A -Lscratch/ida_flirt.log -Stools/ida_scripts/apply_flirt_tils.py orig/wow_ida_clean.exe.i64
"""
import os
import traceback
from pathlib import Path

import ida_auto
import ida_funcs
import ida_loader
import ida_pro
import ida_typeinf

ROOT = Path(os.environ.get("WOW_DECOMP_ROOT", Path(__file__).resolve().parents[2]))

FLIRT_SIGS = [
    "vc64_14",
    "vc64ucrt",
    "vc64rtf",
    "vc64seh",
    "vc64extra",
    "mssdk64",
]

WIN10_TILS = [
    "mssdk64_win10",
    "ntapi64_win10",
]


def apply_all():
    loaded_tils = []
    for til in WIN10_TILS:
        try:
            if ida_typeinf.add_til(til, ida_typeinf.ADDTIL_SILENT):
                loaded_tils.append(til)
        except Exception:
            pass
    print(f"[ida_flirt] Loaded TILs: {loaded_tils}")

    applied_sigs = []
    for sig in FLIRT_SIGS:
        try:
            rc = ida_funcs.plan_to_apply_idasgn(sig)
            if rc >= 0:
                applied_sigs.append(sig)
        except Exception:
            pass
    ida_auto.auto_wait()
    print(f"[ida_flirt] Applied FLIRT signatures: {applied_sigs}")


def main():
    try:
        apply_all()
        idb_path = ida_loader.get_path(ida_loader.PATH_TYPE_IDB) or str(ROOT / "orig" / "wow_ida_clean.exe.i64")
        ida_loader.save_database(idb_path, 0)
        print(f"[ida_flirt] Saved updated .i64 cleanly -> {idb_path}")
    except Exception:
        print("[ida_flirt] ERROR:\n" + traceback.format_exc())
    finally:
        ida_pro.qexit(0)


if __name__ == "__main__":
    main()
