#!/usr/bin/env python3
"""Pure-Python x86_64 PE & .pdata function extractor for WoW Classic v1.14.2."""

from __future__ import annotations

import csv
import datetime as dt
import hashlib
import json
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_EXE = ROOT / "orig" / "WowClassic.exe"
CONFIG_DIR = ROOT / "config"


def parse_pe_and_pdata(exe_path: Path) -> tuple[dict, list[dict], list[dict]]:
    data = exe_path.read_bytes()
    sha256 = hashlib.sha256(data).hexdigest()

    if data[:2] != b"MZ":
        raise ValueError("Not a valid MZ executable")
    pe_off = struct.unpack_from("<I", data, 0x3C)[0]
    if data[pe_off : pe_off + 4] != b"PE\x00\x00":
        raise ValueError("Missing PE signature")

    coff_off = pe_off + 4
    machine, num_sections, timestamp, _, _, opt_size, characteristics = struct.unpack_from(
        "<HHIIIHH", data, coff_off
    )
    if machine != 0x8664:
        raise ValueError(f"Expected x86_64 (0x8664), got 0x{machine:04X}")

    opt_off = coff_off + 20
    magic = struct.unpack_from("<H", data, opt_off)[0]
    if magic != 0x20B:
        raise ValueError(f"Expected PE32+ (0x20B), got 0x{magic:04X}")

    entry_rva = struct.unpack_from("<I", data, opt_off + 16)[0]
    image_base = struct.unpack_from("<Q", data, opt_off + 24)[0]
    size_of_image = struct.unpack_from("<I", data, opt_off + 56)[0]
    num_rva_sizes = struct.unpack_from("<I", data, opt_off + 108)[0]

    data_dirs_off = opt_off + 112
    exc_rva, exc_size = (0, 0)
    if num_rva_sizes > 3:
        exc_rva, exc_size = struct.unpack_from("<II", data, data_dirs_off + 3 * 8)

    sec_off = opt_off + opt_size
    sections: list[dict] = []
    for i in range(num_sections):
        s_off = sec_off + i * 40
        raw_name, vsize, vaddr, rsize, rptr, _, _, _, _, sflags = struct.unpack_from(
            "<8sIIIIIIHHI", data, s_off
        )
        name = raw_name.split(b"\x00", 1)[0].decode("ascii", errors="replace")
        sections.append(
            {
                "name": name,
                "va": f"0x{image_base + vaddr:X}",
                "rva": vaddr,
                "virtual_size": vsize,
                "raw_offset": rptr,
                "raw_size": rsize,
                "flags": f"0x{sflags:08X}",
            }
        )

    def rva_to_raw(rva: int) -> int | None:
        for s in sections:
            start = s["rva"]
            end = start + max(s["virtual_size"], s["raw_size"])
            if start <= rva < end:
                rel = rva - start
                if rel < s["raw_size"]:
                    return s["raw_offset"] + rel
        return None

    text_sec = next((s for s in sections if s["name"] == ".text"), None)
    text_start = text_sec["rva"] if text_sec else 0
    text_end = text_start + (text_sec["virtual_size"] if text_sec else size_of_image)

    functions: list[dict] = []
    if exc_rva and exc_size:
        exc_raw = rva_to_raw(exc_rva)
        if exc_raw is not None:
            seen_rva: set[int] = set()
            count = exc_size // 12
            for i in range(count):
                begin_rva, end_rva, unwind_rva = struct.unpack_from(
                    "<III", data, exc_raw + i * 12
                )
                if begin_rva == 0 or end_rva <= begin_rva:
                    continue
                if not (text_start <= begin_rva < text_end):
                    continue
                if begin_rva in seen_rva:
                    continue
                seen_rva.add(begin_rva)
                size = end_rva - begin_rva
                va = image_base + begin_rva
                functions.append(
                    {
                        "address": f"0x{va:016X}",
                        "rva": f"0x{begin_rva:08X}",
                        "size": size,
                        "name": f"sub_{va:X}",
                        "status": "todo",
                        "unit": f"src/game/block_{begin_rva // 0x40000:03d}.cpp",
                        "unwind_rva": f"0x{unwind_rva:08X}",
                    }
                )
            functions.sort(key=lambda f: int(f["rva"], 16))

    link_utc = dt.datetime.fromtimestamp(timestamp, tz=dt.timezone.utc).strftime(
        "%Y-%m-%d %H:%M:%S UTC"
    )
    info = {
        "binary_name": exe_path.name,
        "sha256": sha256,
        "file_size_bytes": len(data),
        "architecture": "x86_64",
        "image_base": f"0x{image_base:016X}",
        "entry_point_va": f"0x{image_base + entry_rva:016X}",
        "link_timestamp_unix": timestamp,
        "link_timestamp_utc": link_utc,
        "characteristics": f"0x{characteristics:04X}",
        "total_pdata_functions": len(functions),
        "total_text_bytes": sum(f["size"] for f in functions),
    }
    return info, sections, functions


def main() -> int:
    exe_path = Path(sys.argv[1]) if len(sys.argv) > 1 else DEFAULT_EXE
    if not exe_path.is_file():
        print(f"ERROR: Missing binary at {exe_path}", file=sys.stderr)
        print("Place your legally owned WowClassic.exe (v1.14.2) in orig/WowClassic.exe.", file=sys.stderr)
        return 1

    CONFIG_DIR.mkdir(parents=True, exist_ok=True)
    info, sections, functions = parse_pe_and_pdata(exe_path)

    (CONFIG_DIR / "binary_info.json").write_text(json.dumps(info, indent=2) + "\n", encoding="utf-8")
    (CONFIG_DIR / "sections.json").write_text(json.dumps(sections, indent=2) + "\n", encoding="utf-8")

    csv_path = CONFIG_DIR / "functions.csv"
    with csv_path.open("w", newline="", encoding="utf-8") as f:
        writer = csv.DictWriter(
            f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"]
        )
        writer.writeheader()
        writer.writerows(functions)

    print(
        f"Extracted {len(functions)} functions ({info['total_text_bytes']} bytes) from {exe_path.name} "
        f"[SHA-256: {info['sha256'][:12]}..., linked {info['link_timestamp_utc']}]"
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
