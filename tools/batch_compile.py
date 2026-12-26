#!/usr/bin/env python3
"""Mega-pack (Jumbo/Unity) MSVC batch compiler for 10x-30x faster variant testing.

Instead of spawning cl.exe once per variant, packs N self-contained variant
translation units into ONE .cpp file inside distinct `namespace mp_0 { ... }`
wrappers, compiles all N variants in a single cl.exe invocation, and extracts
every variant's compiled machine code + relocation offsets from the single .obj.

Falls back automatically to per-variant compilation for any chunk that fails
syntax/type compilation so a single bad mutation never spoils a batch.
"""
from __future__ import annotations

import concurrent.futures
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as m  # noqa: E402
from msvc_env import get_msvc_env  # noqa: E402
from scratch_dir import make_temp_dir  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent


def _compile_file(cpp_path: Path, obj_path: Path, cl_exe: str, env: dict[str, str]) -> bool:
    proc = subprocess.run(
        [
            cl_exe,
            "/nologo",
            "/c",
            "/O2",
            "/Oi",
            "/Gy",
            "/GS-",
            "/std:c++17",
            f'/I{ROOT / "include"}',
            str(cpp_path),
            f"/Fo{obj_path}",
        ],
        capture_output=True,
        text=True,
        env=env,
        cwd=str(ROOT),
    )
    return proc.returncode == 0 and obj_path.is_file()


def _sym_matches(sym: str, func_name: str) -> bool:
    parts = [p for p in func_name.split("::") if p]
    return all(p in sym for p in parts)


def _eval_chunk(
    chunk_id: int,
    items: list[tuple[str, str]],
    func_name: str,
    target_bytes: bytes,
    cl_exe: str,
    env: dict[str, str],
    tmp_dir: Path,
) -> list[tuple[str, int, int, int, str]]:
    """Compiles a mega-pack of variants in ONE cl.exe call; falls back on compile error."""
    parts = []
    for i, (_lbl, code) in enumerate(items):
        parts.append(f"namespace mp_{i} {{\n{code}\n}}\n")
    mega_cpp = tmp_dir / f"mega_{chunk_id}.cpp"
    mega_obj = tmp_dir / f"mega_{chunk_id}.obj"
    mega_cpp.write_text("\n".join(parts), encoding="utf-8")

    if _compile_file(mega_cpp, mega_obj, cl_exe, env):
        # Extract all functions and bucket by `@mp_<i>@@` mangled namespace tag
        by_idx: dict[int, tuple[bytes, set[int]]] = {}
        for sym, fn_bytes, relocs in m.extract_coff_functions(mega_obj):
            if not _sym_matches(sym, func_name):
                continue
            for i in range(len(items)):
                tag = f"@mp_{i}@@"
                if tag in sym:
                    by_idx[i] = (fn_bytes, relocs)
                    break
        out = []
        for i, (lbl, code) in enumerate(items):
            hit = by_idx.get(i)
            if not hit:
                out.append((lbl, -1, len(target_bytes), 999999, code))
            else:
                fn_bytes, relocs = hit
                matched, total = m.compare_bytes(fn_bytes, relocs, target_bytes)
                out.append((lbl, matched, max(total, len(fn_bytes)), abs(len(fn_bytes) - len(target_bytes)), code))
        return out

    # Fallback: compile items individually so one broken mutation does not drop valid siblings
    out = []
    for i, (lbl, code) in enumerate(items):
        cpp = tmp_dir / f"fb_{chunk_id}_{i}.cpp"
        obj = tmp_dir / f"fb_{chunk_id}_{i}.obj"
        cpp.write_text(code, encoding="utf-8")
        if not _compile_file(cpp, obj, cl_exe, env):
            out.append((lbl, -1, len(target_bytes), 999999, code))
            continue
        found = None
        for sym, fn_bytes, relocs in m.extract_coff_functions(obj):
            if _sym_matches(sym, func_name):
                matched, total = m.compare_bytes(fn_bytes, relocs, target_bytes)
                found = (lbl, matched, max(total, len(fn_bytes)), abs(len(fn_bytes) - len(target_bytes)), code)
                break
        out.append(found or (lbl, -1, len(target_bytes), 999999, code))
    return out


def eval_variants_megapack(
    variants: list[tuple[str, str]],
    func_name: str,
    target_bytes: bytes,
    msvc_ver: str = "14.29",
    pack_size: int = 24,
    workers: int = 8,
) -> list[tuple[str, int, int, int, str]]:
    """Evaluates many C++ variants in parallel mega-packs across CPU cores."""
    cl_exe, env = get_msvc_env(msvc_ver)
    # Only safe to wrap in `namespace mp_i` if source has no `#include` (all game blueprints are standalone)
    chunks = [variants[i : i + pack_size] for i in range(0, len(variants), pack_size)]
    results: list[tuple[str, int, int, int, str]] = []
    with make_temp_dir("mp_") as td:
        tmp_dir = Path(td)
        with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as pool:
            futs = [
                pool.submit(_eval_chunk, ci, ch, func_name, target_bytes, cl_exe, env, tmp_dir)
                for ci, ch in enumerate(chunks)
            ]
            for fut in concurrent.futures.as_completed(futs):
                results.extend(fut.result())
    return results
