#!/usr/bin/env python3
"""Multi-core MSVC near-miss permuter built on top of tools/match.py.

Caches the Visual Studio vcvars64 environment once at startup (10x faster than
invoking vcvars64.bat per compile), generates smart C++ micro-variants around a
near-miss function, compiles them in parallel, and writes the winning file if a
100% byte-exact match is found.

Usage:
  python tools/permute_match.py src/game/block_000.cpp sub_140004140
"""

from __future__ import annotations

import argparse
import concurrent.futures
import csv
import os
import re
import subprocess
import sys
import tempfile
from pathlib import Path

import pefile  # type: ignore

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as m  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent


def capture_msvc_env(vcvars: Path) -> dict[str, str]:
    msvc_root = vcvars.parent.parent.parent / "Tools" / "MSVC"
    ver_arg = ""
    if msvc_root.is_dir() and any(p.name.startswith("14.29") for p in msvc_root.iterdir()):
        ver_arg = " -vcvars_ver=14.29"
    cmd = f'call "{vcvars}"{ver_arg} >nul && set'
    proc = subprocess.run(["cmd", "/c", cmd], capture_output=True, text=True, check=True)
    env: dict[str, str] = {}
    for line in proc.stdout.splitlines():
        if "=" in line:
            k, v = line.split("=", 1)
            env[k] = v
    return env


def load_target(func_name: str) -> tuple[bytes, int]:
    exe = m.find_unpacked_exe()
    if not exe:
        raise RuntimeError("Unpacked wow_world_module.exe not found.")
    with m.CSV_PATH.open("r", encoding="utf-8", newline="") as f:
        for row in csv.DictReader(f):
            if row["name"].strip() == func_name:
                rva = int(row["rva"], 16)
                size = int(row["size"])
                pe = pefile.PE(str(exe), fast_load=True)
                return m.read_rva(pe, rva, size), size
    raise RuntimeError(f"Function {func_name} not found in config/functions.csv")


def generate_variants(source: str, func_name: str) -> list[tuple[str, str]]:
    """Generates targeted single-step C++ micro-variants inside the target function."""
    idx = source.find(func_name)
    if idx == -1:
        return [("original", source)]
    brace_start = source.find("{", idx)
    if brace_start == -1:
        return [("original", source)]
    depth = 0
    brace_end = -1
    for i in range(brace_start, len(source)):
        if source[i] == "{":
            depth += 1
        elif source[i] == "}":
            depth -= 1
            if depth == 0:
                brace_end = i + 1
                break
    if brace_end == -1:
        return [("original", source)]

    prefix = source[:brace_start]
    body = source[brace_start:brace_end]
    suffix = source[brace_end:]

    variants: list[tuple[str, str]] = [("original", source)]
    seen = {body}

    def add(label: str, new_body: str) -> None:
        if new_body not in seen:
            seen.add(new_body)
            variants.append((label, prefix + new_body + suffix))

    # 1. Integer type swaps
    type_swaps = [
        ("int32_t", "uint32_t"),
        ("uint32_t", "int32_t"),
        ("int64_t", "uint64_t"),
        ("uint64_t", "int64_t"),
        ("int ", "uint32_t "),
        ("unsigned int", "int"),
        ("size_t", "uint32_t"),
        ("size_t", "int64_t"),
    ]
    for a, b in type_swaps:
        if a in body:
            add(f"type:{a}->{b}", body.replace(a, b, 1))
            add(f"type_all:{a}->{b}", body.replace(a, b))

    # 2. Increment style swaps
    for pat, repl, tag in [
        (r"\b(\w+)\+\+", r"++\1", "post->pre"),
        (r"\+\+(\w+)\b", r"\1++", "pre->post"),
        (r"\b(\w+)--", r"--\1", "postdec->predec"),
        (r"--(\w+)\b", r"\1--", "predec->postdec"),
    ]:
        nb = re.sub(pat, repl, body)
        add(tag, nb)

    # 3. Pointer null checks & zero comparisons
    for a, b in [
        ("== nullptr", "== 0"),
        ("!= nullptr", "!= 0"),
        ("== 0", "== nullptr"),
        ("!= 0", "!= nullptr"),
    ]:
        if a in body:
            add(f"null:{a}->{b}", body.replace(a, b))

    # 4. Adjacent local declaration swaps (helps MSVC register/stack allocation)
    lines = body.splitlines(keepends=True)
    for i in range(1, len(lines) - 2):
        l1, l2 = lines[i].strip(), lines[i + 1].strip()
        if (
            l1.endswith(";")
            and l2.endswith(";")
            and not any(k in l1 for k in ("return", "if", "for", "while", "switch", "goto", "break"))
            and not any(k in l2 for k in ("return", "if", "for", "while", "switch", "goto", "break"))
        ):
            swapped = lines[:]
            swapped[i], swapped[i + 1] = swapped[i + 1], swapped[i]
            add(f"swap_lines:{i}", "".join(swapped))

    return variants


def eval_variant(
    args: tuple[int, str, str, str, bytes, dict[str, str], Path]
) -> tuple[str, int, int, str]:
    idx, label, code, func_name, target_bytes, env, tmp_dir = args
    cpp = tmp_dir / f"cand_{idx}.cpp"
    obj = tmp_dir / f"cand_{idx}.obj"
    cpp.write_text(code, encoding="utf-8")
    proc = subprocess.run(
        [
            "cl.exe",
            "/nologo",
            "/c",
            "/O2",
            "/Oi",
            "/Gy",
            "/GS-",
            "/std:c++17",
            f'/I{ROOT / "include"}',
            str(cpp),
            f"/Fo{obj}",
        ],
        capture_output=True,
        text=True,
        env=env,
        cwd=str(ROOT),
    )
    if proc.returncode != 0 or not obj.is_file():
        return (label, -1, len(target_bytes), code)
    for sym, fn_bytes, relocs in m.extract_coff_functions(obj):
        if func_name in sym:
            matched, total = m.compare_bytes(fn_bytes, relocs, target_bytes)
            if len(fn_bytes) == len(target_bytes) and matched == total:
                return (label, total, total, code)
            return (label, matched, max(total, len(fn_bytes)), code)
    return (label, -1, len(target_bytes), code)


def main() -> None:
    ap = argparse.ArgumentParser(description="Multi-core MSVC near-miss permuter.")
    ap.add_argument("cpp", help="Path to C++ source file")
    ap.add_argument("func", help="Target function symbol name (e.g. sub_140004140)")
    ap.add_argument("--workers", type=int, default=max(2, (os.cpu_count() or 4) // 2))
    ap.add_argument("--apply", action="store_true", help="Write winning 100%% match back to cpp file")
    args = ap.parse_args()

    cpp_path = Path(args.cpp)
    if not cpp_path.is_absolute():
        cpp_path = ROOT / cpp_path
    vcvars = m.find_vcvars()
    if not vcvars:
        raise SystemExit("Visual Studio vcvars64.bat not found.")

    target_bytes, target_size = load_target(args.func)
    source = cpp_path.read_text(encoding="utf-8")
    variants = generate_variants(source, args.func)
    print(f"Testing {len(variants)} variants for {args.func} ({target_size}B) across {args.workers} workers...")
    env = capture_msvc_env(vcvars)

    best = ("original", -1, target_size, source)
    with tempfile.TemporaryDirectory(prefix="sf_perm_") as td:
        tmp_dir = Path(td)
        tasks = [
            (i, label, code, args.func, target_bytes, env, tmp_dir)
            for i, (label, code) in enumerate(variants)
        ]
        with concurrent.futures.ThreadPoolExecutor(max_workers=args.workers) as pool:
            for res in pool.map(eval_variant, tasks):
                label, matched, total, code = res
                if matched > best[1]:
                    best = res
                    pct = (100.0 * matched / total) if total else 0.0
                    print(f"  New best: {label:<24s} -> {matched}/{total} ({pct:.1f}%)")
                if matched == total and total == target_size:
                    print(f"EXACT 100% MATCH FOUND via [{label}]!")
                    if args.apply:
                        cpp_path.write_text(code, encoding="utf-8")
                        print(f"Applied winning variant to {cpp_path}")
                    return

    pct = (100.0 * best[1] / best[2]) if best[2] else 0.0
    print(f"Best result: [{best[0]}] {best[1]}/{best[2]} ({pct:.1f}%)")


if __name__ == "__main__":
    main()
