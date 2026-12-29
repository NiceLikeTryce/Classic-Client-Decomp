#!/usr/bin/env python3
"""Multi-core, multi-round MSVC near-miss permuter built on top of tools/match.py.

Uses the persistent MSVC environment cache (tools/msvc_env.py) for zero-lag
compiles, supports both MSVC 14.29 and 14.28.29910 (--msvc 14.28), and runs
multi-round beam/hill-climbing search across all physical CPU cores to push
90%+ near-misses all the way to 100% byte-exact match with zero AI tokens.

Usage:
  python tools/permute_match.py src/game/block_000.cpp sub_140004140 --rounds 4 --beam 4 --msvc 14.28 --apply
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
from batch_compile import eval_variants_megapack  # noqa: E402
from msvc_env import get_msvc_env  # noqa: E402
from scratch_dir import make_temp_dir  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent


def load_target(func_name: str, target_addr: str | None = None, target_size: int | None = None) -> tuple[bytes, int]:
    exe = m.find_unpacked_exe()
    if not exe:
        raise RuntimeError("Unpacked wow_world_module.exe not found.")
    pe = pefile.PE(str(exe), fast_load=True)
    if target_addr and target_size:
        addr = int(target_addr, 16)
        rva = addr - 0x140000000
        return m.read_rva(pe, rva, target_size), target_size
    with m.CSV_PATH.open("r", encoding="utf-8", newline="") as f:
        for row in csv.DictReader(f):
            if target_addr:
                if int(row["address"], 16) == int(target_addr, 16):
                    return m.read_rva(pe, int(row["rva"], 16), int(row["size"])), int(row["size"])
            elif row["name"].strip() == func_name:
                return m.read_rva(pe, int(row["rva"], 16), int(row["size"])), int(row["size"])
    raise RuntimeError(f"Function {target_addr or func_name} not found in config/functions.csv")


def extract_func_span(source: str, func_name: str) -> tuple[int, int] | None:
    idx = source.find(func_name)
    if idx == -1:
        return None
    brace_start = source.find("{", idx)
    if brace_start == -1:
        return None
    depth = 0
    for i in range(brace_start, len(source)):
        if source[i] == "{":
            depth += 1
        elif source[i] == "}":
            depth -= 1
            if depth == 0:
                return (brace_start, i + 1)
    return None


def generate_variants(source: str, func_name: str) -> list[tuple[str, str]]:
    """Generates rich single-step C++ micro-variants inside the target function."""
    span = extract_func_span(source, func_name)
    if span is None:
        return [("original", source)]
    brace_start, brace_end = span
    prefix = source[:brace_start]
    body = source[brace_start:brace_end]
    suffix = source[brace_end:]

    variants: list[tuple[str, str]] = []
    seen = {body}

    def add(label: str, new_body: str) -> None:
        if new_body not in seen:
            seen.add(new_body)
            variants.append((label, prefix + new_body + suffix))

    # 1. Integer / signedness / width swaps (including modern wow/types.h u32/i32/u64/i64 shorthands!)
    type_swaps = [
        ("int32_t", "uint32_t"),
        ("uint32_t", "int32_t"),
        ("int64_t", "uint64_t"),
        ("uint64_t", "int64_t"),
        ("i32 ", "u32 "),
        ("u32 ", "i32 "),
        ("i64 ", "u64 "),
        ("u64 ", "i64 "),
        ("u32 ", "size_t "),
        ("i32 ", "size_t "),
        ("int ", "uint32_t "),
        ("int ", "unsigned int "),
        ("unsigned int", "int"),
        ("unsigned int", "unsigned long long"),
        ("unsigned long long", "long long"),
        ("unsigned long long", "unsigned int"),
        ("size_t", "uint32_t"),
        ("size_t", "int64_t"),
    ]
    for a, b in type_swaps:
        if a in body:
            add(f"type1:{a}->{b}", body.replace(a, b, 1))
            add(f"typeall:{a}->{b}", body.replace(a, b))

    # 2. Increment / decrement style swaps
    for pat, repl, tag in [
        (r"\b(\w+)\+\+", r"++\1", "post->pre"),
        (r"\+\+(\w+)\b", r"\1++", "pre->post"),
        (r"\b(\w+)--", r"--\1", "postdec->predec"),
        (r"--(\w+)\b", r"\1--", "predec->postdec"),
    ]:
        nb = re.sub(pat, repl, body)
        add(tag, nb)

    # 3. Null / zero comparison & negation swaps
    for a, b in [
        ("== nullptr", "== 0"),
        ("!= nullptr", "!= 0"),
        ("== 0", "== nullptr"),
        ("!= 0", "!= nullptr"),
        ("if (!", "if (0 == "),
        ("if (0 == ", "if (!"),
        ("!= 0)", ")"),
    ]:
        if a in body:
            add(f"cmp:{a}->{b}", body.replace(a, b, 1))
            add(f"cmpall:{a}->{b}", body.replace(a, b))

    # 4. Commutative comparison flips (changes MSVC branch/register allocation)
    for pat, repl, tag in [
        (r"(\b\w+\b)\s*==\s*(\b\w+\b)", r"\2 == \1", "comm_eq"),
        (r"(\b\w+\b)\s*!=\s*(\b\w+\b)", r"\2 != \1", "comm_ne"),
        (r"(\b\w+\b)\s*<\s*(\b\w+\b)", r"\2 > \1", "comm_lt"),
        (r"(\b\w+\b)\s*<=\s*(\b\w+\b)", r"\2 >= \1", "comm_le"),
    ]:
        for m_obj in list(re.finditer(pat, body))[:8]:
            nb = body[: m_obj.start()] + re.sub(pat, repl, m_obj.group(0), count=1) + body[m_obj.end() :]
            add(f"{tag}@{m_obj.start()}", nb)

    # 5. Adjacent independent statement swaps (nudges MSVC register/stack slot order)
    lines = body.splitlines(keepends=True)
    for i in range(1, len(lines) - 2):
        l1, l2 = lines[i].strip(), lines[i + 1].strip()
        if (
            l1.endswith(";")
            and l2.endswith(";")
            and not any(k in l1 for k in ("return", "if", "for", "while", "switch", "goto", "break", "case", "{", "}"))
            and not any(k in l2 for k in ("return", "if", "for", "while", "switch", "goto", "break", "case", "{", "}"))
        ):
            swapped = lines[:]
            swapped[i], swapped[i + 1] = swapped[i + 1], swapped[i]
            add(f"swap_lines:{i}", "".join(swapped))

    # 6. Pointer-addition / SIB base+index commutativity swaps (e.g. `base + idx` <-> `idx + base`, `p[i]` <-> `*(p + i)`)
    for m_add in re.finditer(r"\b([A-Za-z_]\w*)\s*\+\s*([A-Za-z_]\w*)\b", body):
        a, b = m_add.group(1), m_add.group(2)
        if a != b and not a.isdigit() and not b.isdigit():
            add(f"comm_add@{m_add.start()}", body[: m_add.start()] + f"{b} + {a}" + body[m_add.end() :])

    # 7. Helper inline hint toggles in the file prefix (e.g. __forceinline <-> inline)
    if "__forceinline" in prefix:
        variants.append(("toggle_forceinline->inline", prefix.replace("__forceinline", "inline", 1) + body + suffix))
    elif "static inline" in prefix:
        variants.append(("toggle_inline->forceinline", prefix.replace("static inline", "static __forceinline", 1) + body + suffix))

    return variants


BLIZZARD_FLAG_PROFILES: list[tuple[str, list[str]]] = [
    ("O2_cpp17", ["/O2", "/Oi", "/Gy", "/GS-", "/std:c++17"]),
    ("O2_cpp14", ["/O2", "/Oi", "/Gy", "/GS-", "/std:c++14"]),
    ("Od_Ob1_Os_cpp17", ["/Od", "/Ob1", "/Os", "/Oi", "/Gy", "/GS-", "/std:c++17"]),
    ("Od_Ob1_Os_cpp14", ["/Od", "/Ob1", "/Os", "/Oi", "/Gy", "/GS-", "/std:c++14"]),
    ("O2_fpfast", ["/O2", "/Oi", "/Gy", "/GS-", "/fp:fast", "/std:c++17"]),
    ("O1", ["/O1", "/Oi", "/Gy", "/GS-", "/std:c++17"]),
]


def eval_variant(
    args: tuple[int, str, str, str, bytes, str, dict[str, str], Path, list[str]]
) -> tuple[str, int, int, int, str]:
    idx, label, code, func_name, target_bytes, cl_exe, env, tmp_dir, opt_flags = args
    cpp = tmp_dir / f"cand_{idx}.cpp"
    obj = tmp_dir / f"cand_{idx}.obj"
    cpp.write_text(code, encoding="utf-8")
    flags = list(opt_flags)
    if not any(f.lower().startswith("/std:") for f in flags):
        flags.append("/std:c++17")
    proc = subprocess.run(
        [
            cl_exe,
            "/nologo",
            "/c",
            *flags,
            f'/I{ROOT / "include"}',
            str(cpp),
            f"/Fo{obj}",
        ],
        capture_output=True,
        text=True,
        env=env,
        cwd=str(ROOT),
        creationflags=getattr(subprocess, "CREATE_NO_WINDOW", 0),
    )
    if proc.returncode != 0 or not obj.is_file():
        return (label, -1, len(target_bytes), 999999, code)
    parts = [p for p in func_name.split("::") if p]
    for sym, fn_bytes, relocs in m.extract_coff_functions(obj):
        if all(p in sym for p in parts):
            matched, total = m.compare_bytes(fn_bytes, relocs, target_bytes)
            len_diff = abs(len(fn_bytes) - len(target_bytes))
            return (label, matched, max(total, len(fn_bytes)), len_diff, code)
    return (label, -1, len(target_bytes), 999999, code)


def main() -> None:
    ap = argparse.ArgumentParser(description="Multi-core, multi-round MSVC near-miss permuter.")
    ap.add_argument("cpp", help="Path to C++ source file")
    ap.add_argument("func", help="Target function symbol name (e.g. sub_140004140 or get)")
    ap.add_argument("--target", help="Optional hex address if symbol name is not sub_XXXXXXXX")
    ap.add_argument("--size", type=int, help="Optional raw byte size when bypassing CSV lookup")
    ap.add_argument("--msvc", default="14.28", help="MSVC toolset version: 14.28 (default) or 14.29")
    ap.add_argument("--flags", help="Custom MSVC opt flags (e.g. '/Od /Ob1 /Os /Oi /Gy /GS-')")
    ap.add_argument("--auto-flags", action="store_true", help="Auto-detect best Blizzard flag profile (/O2, /Od /Ob1 /Os, /fp:fast, /O1) in Round 0")
    ap.add_argument("--rounds", type=int, default=3, help="Multi-round hill-climbing depth (default: 3)")
    ap.add_argument("--beam", type=int, default=3, help="Top candidates kept per round (default: 3)")
    ap.add_argument("--workers", type=int, default=min(8, max(2, (os.cpu_count() or 8) // 2)))
    ap.add_argument("--megapack", action="store_true", default=True, help="Pack 24 variants per cl.exe call (10x-30x faster, now supports #include)")
    ap.add_argument("--no-megapack", dest="megapack", action="store_false", help="Disable mega-pack batching")
    ap.add_argument("--pack-size", type=int, default=24, help="Variants per mega-pack .cpp (default: 24)")
    ap.add_argument("--apply", action="store_true", help="Write winning 100%% match back to cpp file")
    args = ap.parse_args()

    cpp_path = Path(args.cpp)
    if not cpp_path.is_absolute():
        cpp_path = ROOT / cpp_path

    target_bytes, target_size = load_target(args.func, args.target, args.size)
    source = cpp_path.read_text(encoding="utf-8")
    cl_exe, env = get_msvc_env(args.msvc)
    sym_needle = args.func
    use_megapack = args.megapack
    opt_flags = args.flags.split() if args.flags else ["/O2", "/Oi", "/Gy", "/GS-"]

    with make_temp_dir("sf_perm_") as td:
        tmp_dir = Path(td)
        if args.auto_flags and not args.flags:
            best_prof = (opt_flags, "O2", None)
            with concurrent.futures.ThreadPoolExecutor(max_workers=len(BLIZZARD_FLAG_PROFILES)) as pool:
                futs = {
                    pool.submit(
                        eval_variant,
                        (i, pname, source, sym_needle, target_bytes, cl_exe, env, tmp_dir, pflags),
                    ): (pname, pflags)
                    for i, (pname, pflags) in enumerate(BLIZZARD_FLAG_PROFILES)
                }
                for fut in concurrent.futures.as_completed(futs):
                    pname, pflags = futs[fut]
                    res = fut.result()
                    cur = best_prof[2]
                    if cur is None or (res[1], -res[3]) > (cur[1], -cur[3]):
                        best_prof = (pflags, pname, res)
            opt_flags, prof_name, base_res = best_prof
            assert base_res is not None
            print(f"Auto-flags locked profile [{prof_name}]: {' '.join(opt_flags)}")
        else:
            base_res = eval_variant((0, "original", source, sym_needle, target_bytes, cl_exe, env, tmp_dir, opt_flags))

        print(
            f"Permuting {args.func} ({target_size}B) | MSVC {args.msvc} | flags={' '.join(opt_flags)} | "
            f"rounds={args.rounds}, beam={args.beam}, workers={args.workers}, megapack={use_megapack}"
        )
        best = base_res
        print(f"  Baseline: {base_res[1]}/{base_res[2]} (len_diff={base_res[3]})")
        if best[1] == target_size and best[2] == target_size and best[3] == 0:
            print("Already 100% exact!")
            return

        beam: list[tuple[str, int, int, int, str]] = [base_res]
        seen_codes = {source}
        counter = 10

        for rnd in range(1, args.rounds + 1):
            round_items: list[tuple[str, str]] = []
            for parent_lbl, _pm, _pt, _pd, parent_code in beam:
                for v_lbl, v_code in generate_variants(parent_code, args.func):
                    if v_code in seen_codes:
                        continue
                    seen_codes.add(v_code)
                    full_lbl = v_lbl if parent_lbl == "original" else f"{parent_lbl} + {v_lbl}"
                    round_items.append((full_lbl, v_code))

            if not round_items:
                print(f"Round {rnd}: no new variants to test.")
                break

            print(f"Round {rnd}: testing {len(round_items)} variants across {args.workers} cores...")
            if use_megapack:
                results = eval_variants_megapack(
                    round_items,
                    sym_needle,
                    target_bytes,
                    msvc_ver=args.msvc,
                    pack_size=args.pack_size,
                    workers=args.workers,
                    opt_flags=opt_flags,
                )
            else:
                round_tasks = []
                for full_lbl, v_code in round_items:
                    round_tasks.append((counter, full_lbl, v_code, sym_needle, target_bytes, cl_exe, env, tmp_dir, opt_flags))
                    counter += 1
                results = []
                with concurrent.futures.ThreadPoolExecutor(max_workers=args.workers) as pool:
                    for res in pool.map(eval_variant, round_tasks):
                        results.append(res)

            for res in results:
                label, matched, total, len_diff, code = res
                if matched > best[1] or (matched == best[1] and len_diff < best[3]):
                    best = res
                    pct = (100.0 * matched / total) if total else 0.0
                    print(f"  New best: [{label}] -> {matched}/{total} ({pct:.2f}%, len_diff={len_diff})")
                if matched == target_size and total == target_size and len_diff == 0:
                    print(f"EXACT 100% MATCH FOUND in round {rnd} via [{label}]!")
                    if args.apply:
                        cpp_path.write_text(code, encoding="utf-8")
                        print(f"Applied winning variant to {cpp_path}")
                    return

            # Rank by (matched desc, -len_diff desc) and keep top `beam` unique improvements/peers
            valid = [r for r in results if r[1] >= 0]
            valid.sort(key=lambda r: (r[1], -r[3]), reverse=True)
            beam = valid[: args.beam]
            if not beam:
                break

    pct = (100.0 * best[1] / best[2]) if best[2] else 0.0
    print(f"Best result: [{best[0]}] {best[1]}/{best[2]} ({pct:.2f}%, len_diff={best[3]})")


if __name__ == "__main__":
    main()
