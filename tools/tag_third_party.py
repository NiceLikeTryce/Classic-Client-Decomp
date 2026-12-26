#!/usr/bin/env python3
"""Scan the unpacked dump + config/functions.csv to identify third-party library regions.

Detects references in .text (RIP-relative LEA / MOV targets into .rdata) pointing to
known third-party library strings (FMOD, Lua, Protobuf/Battle.net, libcurl, OpenSSL,
zlib, DirectX/MSVC CRT) and maps clusters to config/functions.csv without modifying CSV.
Writes extracted/third_party_map.json.
"""
from __future__ import annotations

import bisect
import csv
import json
import re
import struct
import sys
from collections import defaultdict
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "extracted" / "third_party_map.json"

LIB_PATTERNS: dict[str, list[bytes]] = {
    "protobuf_bnet": [
        b".proto",
        b"bgs.protocol",
        b"bnet.protocol",
        b"google.protobuf",
        b"CHECK failed:",
        b"repeated_field",
        b"ByteSizeLong",
        b"MergeFrom",
    ],
    "fmod": [
        b"FMOD",
        b"fmod_",
        b"dsp_",
        b"SystemI::",
        b"SoundI::",
        b"ChannelI::",
    ],
    "lua": [
        b"Lua 5.",
        b"luaL_",
        b"attempt to index",
        b"attempt to call",
        b"stack overflow",
        b"bad argument #",
        b"malformed number",
        b"C stack overflow",
    ],
    "libcurl": [
        b"libcurl",
        b"CURLOPT_",
        b"CURL_",
        b"schannel:",
        b"HTTP/1.1",
        b"Proxy-Connection:",
    ],
    "openssl_crypto": [
        b"OpenSSL",
        b"EVP_",
        b"ASN1_",
        b"X509_",
        b"crypto\\",
        b"ssl\\",
    ],
    "zlib": [
        b"inflate ",
        b"deflate ",
        b"incorrect header check",
        b"invalid distance too far back",
        b"need dictionary",
        b"incompatible version",
    ],
    "msvc_crt": [
        b"invalid string position",
        b"string too long",
        b"vector too long",
        b"bad allocation",
        b"map/set too long",
        b"unordered_map/set too long",
    ],
}


def main() -> None:
    exe = match_mod.find_unpacked_exe()
    if not exe:
        exe = ROOT / "orig" / "WowClassic.exe"
    pe = pefile.PE(str(exe), fast_load=True)
    # Canonical ImageBase used by config/functions.csv (wow_world_module.exe is ASLR-rebased)
    img_base = 0x140000000
    raw = exe.read_bytes()

    # Load functions sorted by start address
    funcs: list[tuple[int, int, str, str, str]] = []
    with CSV_PATH.open("r", encoding="utf-8", newline="") as f:
        for row in csv.DictReader(f):
            addr = int(row["address"], 16)
            sz = int(row["size"])
            funcs.append((addr, addr + sz, row["name"], row["status"].strip().lower(), row["unit"].strip()))
    funcs.sort(key=lambda x: x[0])
    func_starts = [x[0] for x in funcs]

    # Locate .text and readable data sections
    text_sec = None
    data_secs = []
    for s in pe.sections:
        sname = s.Name.rstrip(b"\x00").decode("ascii", "replace")
        if sname == ".text" or (s.Characteristics & 0x20000000 and text_sec is None):
            text_sec = s
        if not (s.Characteristics & 0x20000000) and s.SizeOfRawData > 0:
            data_secs.append(s)

    assert text_sec is not None, ".text section not found"

    # Find string VAs matching each library in non-exec sections
    # Map target VA -> set of library tags (record start of containing null-terminated string)
    va_to_libs: dict[int, set[str]] = defaultdict(set)
    lib_string_counts: dict[str, int] = defaultdict(int)

    for s in data_secs:
        sec_va = img_base + s.VirtualAddress
        chunk = raw[s.PointerToRawData : s.PointerToRawData + s.SizeOfRawData]
        for lib, needles in LIB_PATTERNS.items():
            for needle in needles:
                pos = 0
                while True:
                    idx = chunk.find(needle, pos)
                    if idx < 0:
                        break
                    pos = idx + len(needle)
                    # Back up to start of ASCII string (up to 160 bytes)
                    s_start = idx
                    back_lim = max(0, idx - 160)
                    while s_start > back_lim and 0x20 <= chunk[s_start - 1] <= 0x7E:
                        s_start -= 1
                    str_va = sec_va + s_start
                    va_to_libs[str_va].add(lib)
                    # Also record exact match VA in case code points inside a buffer
                    va_to_libs[sec_va + idx].add(lib)
                    lib_string_counts[lib] += 1

    # Fast scan of .text for x64 RIP-relative LEA (48 8D / 4C 8D with ModRM mod=00 rm=101 -> (b & 0xC7) == 0x05)
    t_va = img_base + text_sec.VirtualAddress
    t_bytes = raw[text_sec.PointerToRawData : text_sec.PointerToRawData + text_sec.SizeOfRawData]
    lea_pat = re.compile(rb"[\x48\x4c]\x8d[\x05\x0d\x15\x1d\x25\x2d\x35\x3d]")

    func_libs: dict[int, set[str]] = defaultdict(set)
    for m in lea_pat.finditer(t_bytes):
        off = m.start()
        if off + 7 > len(t_bytes):
            continue
        disp = struct.unpack_from("<i", t_bytes, off + 3)[0]
        target_va = t_va + off + 7 + disp
        libs = va_to_libs.get(target_va)
        if not libs:
            continue
        insn_va = t_va + off
        fi = bisect.bisect_right(func_starts, insn_va) - 1
        if 0 <= fi < len(funcs) and insn_va < funcs[fi][1]:
            func_libs[fi].update(libs)

    # Summarize per library + contiguous address clusters
    lib_stats = {}
    for lib in LIB_PATTERNS:
        indices = sorted(fi for fi, ls in func_libs.items() if lib in ls)
        total_b = sum(funcs[fi][1] - funcs[fi][0] for fi in indices)
        matched_f = sum(1 for fi in indices if funcs[fi][3] == "matched")
        matched_b = sum(funcs[fi][1] - funcs[fi][0] for fi in indices if funcs[fi][3] == "matched")
        unmatched_b = total_b - matched_b

        # Group nearby tagged functions into address ranges (within 64KB gaps) to locate library blocks
        clusters = []
        if indices:
            c_start = funcs[indices[0]][0]
            c_end = funcs[indices[0]][1]
            c_hits = 1
            for fi in indices[1:]:
                fa, fb = funcs[fi][0], funcs[fi][1]
                if fa - c_end <= 65536:
                    c_end = max(c_end, fb)
                    c_hits += 1
                else:
                    if c_hits >= 3:
                        clusters.append({"start": hex(c_start), "end": hex(c_end), "tagged_funcs": c_hits, "span_bytes": c_end - c_start})
                    c_start, c_end, c_hits = fa, fb, 1
            if c_hits >= 3:
                clusters.append({"start": hex(c_start), "end": hex(c_end), "tagged_funcs": c_hits, "span_bytes": c_end - c_start})
        clusters.sort(key=lambda c: c["tagged_funcs"], reverse=True)

        # Estimate total unmatched bytes inside top contiguous clusters (library neighborhood)
        cluster_unmatched_b = 0
        cluster_unmatched_f = 0
        for c in clusters[:10]:
            cs, ce = int(c["start"], 16), int(c["end"], 16)
            lo = bisect.bisect_left(func_starts, cs)
            hi = bisect.bisect_right(func_starts, ce)
            for k in range(lo, hi):
                if funcs[k][3] != "matched":
                    cluster_unmatched_f += 1
                    cluster_unmatched_b += funcs[k][1] - funcs[k][0]

        lib_stats[lib] = {
            "string_hits": lib_string_counts[lib],
            "directly_tagged_funcs": len(indices),
            "directly_tagged_bytes": total_b,
            "already_matched_funcs": matched_f,
            "directly_unmatched_bytes": unmatched_b,
            "cluster_neighborhood_unmatched_funcs": cluster_unmatched_f,
            "cluster_neighborhood_unmatched_bytes": cluster_unmatched_b,
            "top_clusters": clusters[:10],
        }

    out = {
        "source_binary": exe.name,
        "libraries": lib_stats,
    }
    OUT_PATH.parent.mkdir(parents=True, exist_ok=True)
    OUT_PATH.write_text(json.dumps(out, indent=2), encoding="utf-8")
    print(f"Wrote third-party library map -> {OUT_PATH}")
    for lib, st in sorted(lib_stats.items(), key=lambda kv: kv[1]["cluster_neighborhood_unmatched_bytes"], reverse=True):
        print(
            f"  {lib:<16s}  direct={st['directly_tagged_funcs']:5d} funcs ({st['directly_unmatched_bytes']:9,d}B unmatched)  "
            f"neighborhood={st['cluster_neighborhood_unmatched_funcs']:6d} funcs ({st['cluster_neighborhood_unmatched_bytes']:10,d}B)"
        )


if __name__ == "__main__":
    main()
