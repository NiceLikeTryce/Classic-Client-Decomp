#!/usr/bin/env python3
"""Categorizes functions in config/functions.csv using MSVC x64 RTTI vtables and RIP-relative string xrefs."""

from __future__ import annotations

import bisect
import csv
import json
import re
import struct
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
EXE_PATH = ROOT / "orig" / "WowClassic.exe"
CSV_PATH = ROOT / "config" / "functions.csv"
SECTIONS_PATH = ROOT / "config" / "sections.json"
INFO_PATH = ROOT / "config" / "binary_info.json"

CATEGORY_RULES: list[tuple[str, tuple[str, ...]]] = [
    ("src/net/net_core.cpp", ("cmsg_", "smsg_", "battlenet", "worldsocket", "netclient", "jam", "realm", "warden", "socket")),
    ("src/sound/audio_core.cpp", ("sound", "audio", "fmod", "music", "ambience", "voicechat")),
    ("src/ui/ui_core.cpp", ("framexml", "interface\\", "csimple", "cgui", "minimap", "chatframe", "tooltip", "actionbutton", "glue")),
    ("src/combat/combat_core.cpp", ("spell", "aura", "combat", "cast", "threat", "talent", "cgunit", "cgplayer", "damage")),
    ("src/world/world_core.cpp", (".adt", ".wmo", ".m2", "terrain", "mh2o", "areatable", "cworld", "mapscene", "doodad", "cm2", "cwmo")),
    ("src/data/db2_casc.cpp", (".db2", "wdc3", "casc", ".blp", "dbfilesclient", "clientdb", "filedata", "blizzard::storage")),
    ("src/math/math_core.cpp", ("matrix", "quaternion", "spline", "boundingbox", "frustum", "raycast", "c3vector", "c44matrix")),
]


def classify_text(text: str) -> str | None:
    low = text.lower()
    for unit, keywords in CATEGORY_RULES:
        if any(k in low for k in keywords):
            return unit
    return None


def main() -> int:
    if not EXE_PATH.is_file():
        print(f"Missing {EXE_PATH}", file=sys.stderr)
        return 1

    data = EXE_PATH.read_bytes()
    info = json.loads(INFO_PATH.read_text(encoding="utf-8"))
    sections = json.loads(SECTIONS_PATH.read_text(encoding="utf-8"))
    image_base = int(info["image_base"], 16)

    def rva_to_raw(rva: int) -> int | None:
        for s in sections:
            start = int(s["rva"])
            end = start + max(int(s["virtual_size"]), int(s["raw_size"]))
            if start <= rva < end:
                rel = rva - start
                if rel < int(s["raw_size"]):
                    return int(s["raw_offset"]) + rel
        return None

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        rows = list(csv.DictReader(f))

    va_to_idx = {int(r["address"], 16): idx for idx, r in enumerate(rows)}
    func_starts = [int(r["address"], 16) for r in rows]
    func_ends = [int(r["address"], 16) + int(r["size"]) for r in rows]

    # 1. Scan .rdata for MSVC x64 RTTI CompleteObjectLocator (signature == 1 and pSelf == col_rva)
    rdata = next((s for s in sections if s["name"] == ".rdata"), None)
    col_va_to_class: dict[int, str] = {}
    if rdata:
        rd_raw = int(rdata["raw_offset"])
        rd_size = int(rdata["raw_size"])
        rd_rva = int(rdata["rva"])
        rd_blob = data[rd_raw : rd_raw + rd_size]
        for off in range(0, rd_size - 24, 4):
            sig = struct.unpack_from("<I", rd_blob, off)[0]
            if sig != 1:
                continue
            p_self = struct.unpack_from("<I", rd_blob, off + 20)[0]
            col_rva = rd_rva + off
            if p_self != col_rva:
                continue
            p_td = struct.unpack_from("<I", rd_blob, off + 12)[0]
            td_raw = rva_to_raw(p_td)
            if td_raw is None or td_raw + 20 >= len(data):
                continue
            raw_name = data[td_raw + 16 : td_raw + 144].split(b"\x00", 1)[0]
            if raw_name.startswith(b".?AV") or raw_name.startswith(b".?AU"):
                cls_name = raw_name[4:].split(b"@@", 1)[0].decode("ascii", errors="ignore")
                if cls_name:
                    col_va_to_class[image_base + col_rva] = cls_name

    print(f"Found {len(col_va_to_class)} MSVC x64 RTTI CompleteObjectLocators in .rdata")

    # 2. Match vtable pointers in .rdata -> .text functions
    vtable_hits = 0
    unit_counts: Counter[str] = Counter()
    if rdata and col_va_to_class:
        rd_raw = int(rdata["raw_offset"])
        rd_size = int(rdata["raw_size"])
        rd_blob = data[rd_raw : rd_raw + rd_size]
        off = 0
        while off <= rd_size - 16:
            ptr_va = struct.unpack_from("<Q", rd_blob, off)[0]
            cls_name = col_va_to_class.get(ptr_va)
            if cls_name:
                unit = classify_text(cls_name) or "src/game/rtti_classes.cpp"
                slot = 0
                v_off = off + 8
                while v_off <= rd_size - 8:
                    fn_va = struct.unpack_from("<Q", rd_blob, v_off)[0]
                    idx = va_to_idx.get(fn_va)
                    if idx is None:
                        break
                    rows[idx]["unit"] = unit
                    if rows[idx]["name"].startswith("sub_"):
                        clean_cls = re.sub(r"[^A-Za-z0-9_]", "_", cls_name)[:48]
                        rows[idx]["name"] = f"{clean_cls}__vfunc_{slot}"
                    vtable_hits += 1
                    unit_counts[unit] += 1
                    slot += 1
                    v_off += 8
                off = v_off
                continue
            off += 8

    # 3. Also scan plaintext RIP-relative LEA string xrefs in .text
    va_to_unit: dict[int, str] = {}
    ascii_re = re.compile(rb"[\x20-\x7e]{6,120}\x00")
    for s in sections:
        if s["name"] not in (".rdata", ".data"):
            continue
        raw_off = int(s["raw_offset"])
        raw_size = int(s["raw_size"])
        rva_base = int(s["rva"])
        blob = data[raw_off : raw_off + raw_size]
        for m in ascii_re.finditer(blob):
            txt = m.group(0)[:-1].decode("ascii", errors="ignore")
            unit = classify_text(txt)
            if unit:
                va_to_unit[image_base + rva_base + m.start()] = unit

    text_sec = next(s for s in sections if s["name"] == ".text")
    t_raw = int(text_sec["raw_offset"])
    t_size = int(text_sec["raw_size"])
    t_va_base = image_base + int(text_sec["rva"])
    t_blob = data[t_raw : t_raw + t_size]

    lea_hits = 0
    i = 0
    limit = len(t_blob) - 7
    while i < limit:
        b0 = t_blob[i]
        if (b0 == 0x48 or b0 == 0x4C) and t_blob[i + 1] == 0x8D:
            modrm = t_blob[i + 2]
            if (modrm & 0xC7) == 0x05:
                disp = struct.unpack_from("<i", t_blob, i + 3)[0]
                target_va = t_va_base + i + 7 + disp
                unit = va_to_unit.get(target_va)
                if unit:
                    insn_va = t_va_base + i
                    idx = bisect.bisect_right(func_starts, insn_va) - 1
                    if idx >= 0 and insn_va < func_ends[idx] and rows[idx]["unit"].startswith("src/game/block_"):
                        rows[idx]["unit"] = unit
                        unit_counts[unit] += 1
                        lea_hits += 1
                i += 7
                continue
        i += 1

    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        writer = csv.DictWriter(
            f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"]
        )
        writer.writeheader()
        writer.writerows(rows)

    print(f"Labeled {vtable_hits} RTTI vtable functions + {lea_hits} string-xref functions:")
    for u, c in unit_counts.most_common():
        print(f"  {u:<30} {c:>6} functions")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
