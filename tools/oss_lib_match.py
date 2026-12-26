#!/usr/bin/env python3
"""Exact open-source library matcher for Classic Decomp (Lua 5.1.4 + zlib 1.2.11).

Downloads the exact official open-source versions detected inside WowClassic.exe
into scratch/oss_src/ (cached), compiles all C units with cached MSVC 14.28.29910
in parallel across CPU cores, and scans the entire unpacked 40MB .text dump for
100.00% masked byte-exact matches (plus >=90% near-misses).

Writes verified results to extracted/oss_lib_matches.json (read-only on CSV).
"""
from __future__ import annotations

import concurrent.futures
import json
import subprocess
import sys
import tarfile
import urllib.request
from collections import defaultdict
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as m  # noqa: E402
from func_cache import ensure_cache  # noqa: E402
from msvc_env import get_msvc_env  # noqa: E402
from scratch_dir import make_temp_dir  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
OSS_DIR = ROOT / "scratch" / "oss_src"
OUT_PATH = ROOT / "extracted" / "oss_lib_matches.json"
CANON_BASE = 0x140000000

LIBS = {
    "lua-5.1.4": {
        "url": "https://www.lua.org/ftp/lua-5.1.4.tar.gz",
        "src_subdir": "lua-5.1.4/src",
        "exclude": {"lua.c", "luac.c", "print.c"},
        "extra_flags": ["/D_CRT_SECURE_NO_WARNINGS"],
    },
    "zlib-1.2.11": {
        "url": "https://github.com/madler/zlib/archive/refs/tags/v1.2.11.tar.gz",
        "src_subdir": "zlib-1.2.11",
        "exclude": {"example.c", "minigzip.c"},
        "extra_flags": ["/D_CRT_SECURE_NO_WARNINGS"],
    },
}


def ensure_lib_source(name: str, url: str, src_subdir: str) -> Path:
    OSS_DIR.mkdir(parents=True, exist_ok=True)
    target_src = OSS_DIR / src_subdir
    if target_src.is_dir():
        return target_src
    tgz = OSS_DIR / f"{name}.tar.gz"
    if not tgz.is_file():
        print(f"Downloading {name} from {url}...")
        urllib.request.urlretrieve(url, tgz)
    with tarfile.open(tgz, "r:gz") as tf:
        tf.extractall(OSS_DIR, filter="data")
    return target_src


def compile_c_unit(
    c_file: Path,
    inc_dir: Path,
    extra_flags: list[str],
    cl_exe: str,
    env: dict[str, str],
    out_dir: Path,
    gs_flag: str = "/GS",
) -> list[tuple[str, str, str, bytes, set[int]]]:
    tag = "gs" if gs_flag == "/GS" else "nogs"
    obj = out_dir / f"{c_file.stem}_{tag}.obj"
    cmd = [
        cl_exe,
        "/nologo",
        "/c",
        "/O2",
        "/Oi",
        "/Gy",
        gs_flag,
        *extra_flags,
        f"/I{inc_dir}",
        str(c_file),
        f"/Fo{obj}",
    ]
    proc = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=str(out_dir))
    if proc.returncode != 0 or not obj.is_file():
        return []
    out = []
    for sym, fn_bytes, relocs in m.extract_coff_functions(obj):
        if len(fn_bytes) >= 16:
            out.append((c_file.name, sym, gs_flag, fn_bytes, relocs))
    return out


def find_reloc_free_anchor(fn_bytes: bytes, relocs: set[int], min_len: int = 12) -> tuple[int, bytes] | None:
    """Finds the longest contiguous non-reloc byte run (up to 16B) for fast .text scanning."""
    best_off = -1
    best_len = 0
    cur_off = 0
    cur_len = 0
    for i in range(len(fn_bytes)):
        if i in relocs:
            cur_len = 0
            cur_off = i + 1
        else:
            if cur_len == 0:
                cur_off = i
            cur_len += 1
            if cur_len > best_len:
                best_len = cur_len
                best_off = cur_off
                if best_len >= 16:
                    return (best_off, fn_bytes[best_off : best_off + 16])
    if best_len >= min_len:
        return (best_off, fn_bytes[best_off : best_off + best_len])
    return None


def main() -> None:
    exe = m.find_unpacked_exe()
    if not exe:
        raise SystemExit("Unpacked binary not found.")
    cl_exe, env = get_msvc_env("14.28")

    pe = pefile.PE(str(exe), fast_load=True)
    raw = exe.read_bytes()
    text_sec = next(s for s in pe.sections if s.Characteristics & 0x20000000)
    t_va = CANON_BASE + text_sec.VirtualAddress
    t_off = text_sec.PointerToRawData
    t_sz = text_sec.SizeOfRawData
    t_bytes = raw[t_off : t_off + t_sz]

    conn = ensure_cache()
    csv_by_va: dict[int, tuple[str, int, str]] = {
        va: (name, sz, status)
        for va, name, sz, status in conn.execute("SELECT address, name, size, status FROM functions")
    }

    report: dict[str, dict] = {}
    total_exact_funcs = 0
    total_exact_bytes = 0

    for lib_name, cfg in LIBS.items():
        src_dir = ensure_lib_source(lib_name, cfg["url"], cfg["src_subdir"])
        c_files = sorted(f for f in src_dir.glob("*.c") if f.name not in cfg["exclude"])
        compiled: list[tuple[str, str, str, bytes, set[int]]] = []
        with make_temp_dir(f"oss_{lib_name}_") as td:
            out_dir = Path(td)
            with concurrent.futures.ThreadPoolExecutor(max_workers=8) as pool:
                futs = [
                    pool.submit(compile_c_unit, cf, src_dir, cfg["extra_flags"], cl_exe, env, out_dir, gs)
                    for cf in c_files
                    for gs in ("/GS", "/GS-")
                ]
                for fut in concurrent.futures.as_completed(futs):
                    compiled.extend(fut.result())

        exact_hits = []
        near_hits = []
        matched_addrs: set[int] = set()

        for fname, sym, gs_flag, fn_bytes, relocs in compiled:
            sz = len(fn_bytes)
            anchor = find_reloc_free_anchor(fn_bytes, relocs, min_len=12)
            if not anchor:
                continue
            a_off, needle = anchor
            pos = 0
            while True:
                idx = t_bytes.find(needle, pos)
                if idx < 0:
                    break
                pos = idx + 1
                cand_off = idx - a_off
                if cand_off < 0 or cand_off + sz > t_sz:
                    continue
                cand_va = t_va + cand_off
                if cand_va in matched_addrs:
                    continue
                targ = t_bytes[cand_off : cand_off + sz]
                mt, tot = m.compare_bytes(fn_bytes, relocs, targ)
                if mt == tot:
                    matched_addrs.add(cand_va)
                    cinfo = csv_by_va.get(cand_va)
                    exact_hits.append({
                        "file": fname,
                        "symbol": sym,
                        "flags": f"/O2 /Oi /Gy {gs_flag}",
                        "address": hex(cand_va),
                        "size": sz,
                        "csv_name": cinfo[0] if cinfo else None,
                        "csv_status": cinfo[2] if cinfo else "unregistered",
                    })
                    break
                elif mt / tot >= 0.92 and sz >= 48:
                    cinfo = csv_by_va.get(cand_va)
                    near_hits.append({
                        "file": fname,
                        "symbol": sym,
                        "flags": f"/O2 /Oi /Gy {gs_flag}",
                        "address": hex(cand_va),
                        "size": sz,
                        "score_pct": round(100.0 * mt / tot, 2),
                        "csv_name": cinfo[0] if cinfo else None,
                        "csv_status": cinfo[2] if cinfo else "unregistered",
                    })

        exact_b = sum(h["size"] for h in exact_hits)
        unmatched_exact = [h for h in exact_hits if h["csv_status"] != "matched"]
        unmatched_b = sum(h["size"] for h in unmatched_exact)
        total_exact_funcs += len(exact_hits)
        total_exact_bytes += exact_b
        near_hits.sort(key=lambda d: (d["score_pct"], d["size"]), reverse=True)
        report[lib_name] = {
            "compiled_units": len(c_files),
            "compiled_variants": len(compiled),
            "exact_matches_count": len(exact_hits),
            "exact_matches_bytes": exact_b,
            "unmatched_exact_count": len(unmatched_exact),
            "unmatched_exact_bytes": unmatched_b,
            "near_matches_92pct_count": len(near_hits),
            "exact_matches": exact_hits,
            "top_near_matches": near_hits[:40],
        }
        print(
            f"{lib_name:<12s} | EXACT 100%: {len(exact_hits):4d} funcs ({exact_b:8,d}B) "
            f"[unmatched: {len(unmatched_exact):4d} / {unmatched_b:8,d}B] | 92%+ near: {len(near_hits):4d}"
        )

    OUT_PATH.parent.mkdir(parents=True, exist_ok=True)
    OUT_PATH.write_text(
        json.dumps({"total_exact_funcs": total_exact_funcs, "total_exact_bytes": total_exact_bytes, "libraries": report}, indent=2),
        encoding="utf-8",
    )
    print(f"Saved exact open-source matches -> {OUT_PATH}")


if __name__ == "__main__":
    main()
