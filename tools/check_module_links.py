#!/usr/bin/env python3
"""Cross-module linkability, shared-blueprint, and 1-to-1 accuracy checker.

Enforces 1-to-1 accuracy and cross-department coherence across include/wow/*.h
and src/<dept>/*.cpp:
  1. Blocks fake ABI-breaking dependency-injection wrappers (*Env/*Callbacks/*Hooks)
     that alter original WowClassic.exe function signatures.
  2. Stops 1-function = 1-private-header "Island Syndrome" by requiring new code
     in src/<dept>/ to include its shared department header (include/wow/<dept>.h)
     and rejecting single-function private mini-headers.
  3. Blocks duplicate re-inventions of canonical core types (*Vec3, *SmallString,
     *Db2Table, etc.) that already belong in math.h / core.h / data.h.
  4. Verifies cross-file `extern` symbol signature consistency and requires new
     `extern` declarations in .cpp files to be anchored to a verified 0x14... VA
     (or declared in a shared department header).
  5. Enforces 1-to-1 struct layout verification (static_assert sizeof/offsetof)
     and rejects lazy hex-offset field names (fieldBDC, unk_10, f23ac, vecA).

Usage:
  python tools/check_module_links.py --new        # Fast gate on newly added/staged files (used by dk.py --batch)
  python tools/check_module_links.py --all        # Full-repo audit -> scratch/module_link_audit.json
  python tools/check_module_links.py --files a.h b.cpp
"""
from __future__ import annotations

import argparse
import json
import os
import re
import subprocess
import sys
import time
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
OUT_AUDIT = ROOT / "scratch" / "module_link_audit.json"

CANONICAL_HEADERS = {
    "animation", "bnet", "camera", "chat", "combat", "core", "data",
    "extern_symbols", "group", "input", "inventory", "lighting", "loot",
    "master_containers", "master_rtti", "math", "net", "player", "professions",
    "pvp", "quests", "render", "social", "sound", "stub", "symbols",
    "talents", "terrain", "travel", "types", "ui", "unit", "world",
}

DEPARTMENTS = {
    "animation", "bnet", "camera", "chat", "combat", "core", "data",
    "group", "input", "inventory", "lighting", "loot", "math", "net",
    "player", "professions", "pvp", "quests", "render", "social", "sound",
    "talents", "terrain", "travel", "ui", "unit", "world",
}

# Patterns for duplicate core types that should reuse math.h / core.h / data.h
DUPLICATE_CORE_TYPE_RE = re.compile(
    r"\bstruct\s+([A-Za-z_][A-Za-z0-9_]*(?:Vec[234]|SmallString|WideSmallString|Db2Table|Db2Section|Db2Meta|Db2FieldDesc|Db2CommonMap))\b"
)
CANONICAL_CORE_TYPE_NAMES = {
    "Vec2", "Vec3", "Vec4", "C2Vector", "C3Vector", "C4Vector",
    "SmallString", "WideSmallString", "BlzStr40", "Db2Table",
    "WowClientDB2", "Db2Section", "Db2Meta", "Db2FieldDesc", "Db2CommonMap",
}

# Fake dependency-injection wrapper structs (*Env / *Callbacks / *Hooks)
FAKE_ENV_STRUCT_RE = re.compile(
    r"\bstruct\s+([A-Za-z_][A-Za-z0-9_]*(?:Env|Callbacks|Hooks|OpsTable|VtableEnv))\s*\{([^}]*)\}",
    re.DOTALL,
)

# Lazy hex-offset or single-letter placeholder field names (allows pad00/pad_XX and real English words like `feed`)
LAZY_FIELD_RE = re.compile(
    r"(?:^|[{;])\s*(?:const\s+)?(?:struct\s+)?[A-Za-z_][A-Za-z0-9_:*<>\s]+\s+"
    r"(field[0-9A-Fa-f]{2,}|unk_?[0-9A-Fa-f]{2,}|f(?=[0-9A-Fa-f]*[0-9])[0-9A-Fa-f]{2,}|vec[A-F])\s*(?:\[[^\]]*\])?\s*;",
    re.MULTILINE,
)

# Struct block parser (top-level or namespace-level structs)
STRUCT_BLOCK_RE = re.compile(
    r"\bstruct\s+(?:alignas\([^)]+\)\s+)?([A-Za-z_][A-Za-z0-9_]*)\s*\{([^}]*)\}\s*;",
    re.DOTALL,
)

# Standalone extern function declarations
EXTERN_FN_RE = re.compile(
    r"^\s*extern\s+(?:\"C\"\s+)?([A-Za-z_][A-Za-z0-9_:*<>&\s]+?)\s+([A-Za-z_][A-Za-z0-9_]*)\s*\(([^;{}]*)\)\s*;(.*)$",
    re.MULTILINE,
)

VA_RE = re.compile(r"0x(?:0000000)?14[0-9A-Fa-f]{7}\b")

# Standard C/Win32/runtime externs that do not need a 0x14... VA comment
STD_EXTERNS = {
    "memcpy", "memmove", "memset", "memcmp", "strlen", "strcmp", "strncmp",
    "strcpy", "strncpy", "sprintf", "snprintf", "vsnprintf", "malloc", "free",
    "calloc", "realloc", "qsort", "bsearch", "abort", "exit", "sinf", "cosf",
    "tanf", "sqrtf", "powf", "atan2f", "floorf", "ceilf", "fabsf", "fmodf",
    "__chkstk", "_fltused",
}


def _norm_ws(s: str) -> str:
    return re.sub(r"\s+", " ", s.strip())


def _norm_sig(ret: str, params: str) -> str:
    r = _norm_ws(ret).replace(" *", "*").replace("* ", "* ")
    # Strip parameter names to compare types only (keep type tokens)
    parts = []
    for p in params.split(","):
        p = _norm_ws(p)
        if not p or p == "void":
            continue
        # Remove default values
        p = p.split("=")[0].strip()
        # Drop trailing identifier if present (best-effort)
        tokens = p.split()
        if len(tokens) >= 2 and re.match(r"^[A-Za-z_][A-Za-z0-9_]*$", tokens[-1]) and tokens[-1] not in ("int", "char", "short", "long", "float", "double", "void", "bool", "unsigned", "signed", "const"):
            tokens = tokens[:-1]
        parts.append(" ".join(tokens))
    return f"{r}({', '.join(parts)})"


def collect_declared_header_symbols(root: Path) -> set[str]:
    """Collect function names declared in canonical shared headers (include/wow/<dept>.h, symbols.h)."""
    syms: set[str] = set()
    inc_dir = root / "include" / "wow"
    if not inc_dir.is_dir():
        return syms
    fn_decl_re = re.compile(r"\b([A-Za-z_][A-Za-z0-9_]*)\s*\([^;{}]*\)\s*;")
    for h in inc_dir.glob("*.h"):
        if h.stem.lower() not in CANONICAL_HEADERS:
            continue
        txt = h.read_text(encoding="utf-8", errors="replace")
        for m in fn_decl_re.finditer(txt):
            syms.add(m.group(1))
    return syms


def check_header_file(hpath: Path, root: Path, strict_mini_header: bool = True) -> list[str]:
    issues: list[str] = []
    rel = hpath.relative_to(root).as_posix() if hpath.is_relative_to(root) else str(hpath)
    txt = hpath.read_text(encoding="utf-8", errors="replace")

    # 1. Fake *Env / *Callbacks / *Hooks dependency-injection structs (ABI-breaking!)
    for m in FAKE_ENV_STRUCT_RE.finditer(txt):
        sname, body = m.group(1), m.group(2)
        fn_ptrs = len(re.findall(r"\(\s*\*\s*[A-Za-z_][A-Za-z0-9_]*\s*\)", body))
        if fn_ptrs >= 3:
            issues.append(
                f"{rel}: ABI violation: fake dependency-injection struct `{sname}` ({fn_ptrs} fn ptrs) alters the original binary signature; call canonical VA-anchored extern functions directly"
            )

    # 2. Duplicate core types instead of reusing math.h / core.h / data.h
    if hpath.stem.lower() not in ("math", "core", "data", "master_containers", "types"):
        for m in DUPLICATE_CORE_TYPE_RE.finditer(txt):
            sname = m.group(1)
            if sname not in CANONICAL_CORE_TYPE_NAMES:
                issues.append(
                    f"{rel}: duplicate core type `{sname}`; reuse shared types in include/wow/math.h, core.h, or data.h"
                )

    # 3. Lazy hex-offset placeholder field names (fieldBDC, unk_10, f23ac, vecA)
    lazy_hits = sorted({m.group(1) for m in LAZY_FIELD_RE.finditer(txt)})
    if lazy_hits:
        sample = ", ".join(lazy_hits[:5])
        issues.append(
            f"{rel}: lazy placeholder field names ({sample}); use descriptive names from IDA or `padXX` for unvisited padding"
        )

    # 4. Require static_assert(sizeof/offsetof) on non-trivial structs with padding or >= 3 fields
    if hpath.stem.lower() not in ("stub", "types", "master_rtti", "master_containers"):
        asserted_structs = set(re.findall(r"static_assert\s*\([^;]*\b(?:sizeof|offsetof)\s*\(\s*([A-Za-z_][A-Za-z0-9_]*)", txt))
        missing_asserts: list[str] = []
        for m in STRUCT_BLOCK_RE.finditer(txt):
            sname, body = m.group(1), m.group(2)
            # Skip vtable-only structs or tiny tag structs
            if sname.endswith("Vtable") or sname.endswith("Vtbl"):
                continue
            body_clean = re.sub(r"//[^\n]*", "", body)
            field_decls = [part.strip() for part in body_clean.split(";") if part.strip()]
            has_pad = bool(re.search(r"\bpad[0-9A-Fa-f_]*\b", body_clean))
            if (has_pad or len(field_decls) >= 3) and sname not in asserted_structs:
                missing_asserts.append(sname)
        if missing_asserts:
            sample = ", ".join(missing_asserts[:4])
            issues.append(
                f"{rel}: 1-to-1 layout check missing static_assert(sizeof/offsetof) for struct(s): {sample}"
            )

    # 5. Block 1-function private mini-headers in include/wow/
    if strict_mini_header and hpath.parent.name == "wow" and hpath.stem.lower() not in CANONICAL_HEADERS:
        # Count exported non-struct function declarations outside struct bodies
        stripped = STRUCT_BLOCK_RE.sub("", txt)
        fn_decls = re.findall(
            r"^\s*(?:extern\s+(?:\"C\"\s+)?)?[A-Za-z_][A-Za-z0-9_:*<>&\s]+\s+[A-Za-z_][A-Za-z0-9_]*\s*\([^;{}]*\)\s*;",
            stripped,
            re.MULTILINE,
        )
        if len(fn_decls) <= 2:
            issues.append(
                f"{rel}: isolated single-function mini-header ({len(fn_decls)} decl); put shared structs & declarations in include/wow/<department>.h instead"
            )

    return issues


def check_cpp_file(
    cpp_path: Path,
    root: Path,
    shared_header_syms: set[str],
    require_dept_header: bool = True,
    require_extern_va: bool = True,
) -> tuple[list[str], list[dict]]:
    issues: list[str] = []
    externs: list[dict] = []
    rel = cpp_path.relative_to(root).as_posix() if cpp_path.is_relative_to(root) else str(cpp_path)
    txt = cpp_path.read_text(encoding="utf-8", errors="replace")
    lines = txt.splitlines()

    # Determine department from src/<dept>/...
    parts = Path(rel).parts
    dept = parts[1].lower() if len(parts) >= 3 and parts[0].lower() == "src" else ""

    if require_dept_header and dept in DEPARTMENTS:
        dept_hdr = root / "include" / "wow" / f"{dept}.h"
        if dept_hdr.is_file():
            inc_pat = f'#include "wow/{dept}.h"'
            if inc_pat not in txt and not cpp_path.name.startswith("proto_"):
                issues.append(
                    f"{rel}: must include its shared department header `{inc_pat}` (stop creating isolated single-function islands)"
                )

    # Check fake *Env parameter in function definitions
    if re.search(r"\bconst\s+[A-Za-z_][A-Za-z0-9_]*(?:Env|Callbacks|Hooks)\s*\*", txt):
        issues.append(
            f"{rel}: ABI violation: passes fake `*Env`/`*Callbacks`/`*Hooks` wrapper struct; match the original binary parameter list 1-to-1"
        )

    # STRICT ANTI-SLOP GUARD: block fake CPU/register-simulator transpiler dumps!
    sim_hits = []
    if re.search(r"\buint64_t\s+rax\s*=|\bbool\s+zf\s*=\s*false", txt):
        sim_hits.append("fake CPU register/flag simulator (rax/zf)")
    if re.search(r"\buint8_t\s+stk\s*\[\d+\]|\bPtrAt<|\bCPtrAt<", txt):
        sim_hits.append("fake stack-array/PtrAt memory simulator")
    if re.search(r"\bCfg\d*Fn_|\bCall\d+\s*\(\s*0x(?:0000000)?14[0-9A-Fa-f]{7}", txt):
        sim_hits.append("auto-lifted CfgFn/CallN(0x14...) stub")
    if sim_hits:
        issues.append(
            f"{rel}: BANNED fake machine-code simulator slop ({', '.join(sim_hits)}); write real readable 1-to-1 C++ with named types and real logic only"
        )

    # STRICT 1-TO-1 LINKABILITY GUARD: block hardcoded raw 0x14... function-pointer casts!
    if re.search(r"reinterpret_cast<[^>]+>\s*\(\s*0x(?:0000000)?14[0-9A-Fa-f]{7}", txt):
        issues.append(
            f"{rel}: BANNED hardcoded raw 0x14... address cast; declare real linkable `extern` symbols with a `// 0x14...` comment instead"
        )

    # Block giant auto-generated monolith dumps (> 4,000 lines in one new .cpp)
    if require_dept_header and len(lines) > 4000 and not cpp_path.name.startswith("proto_"):
        issues.append(
            f"{rel}: oversized file ({len(lines)} lines > 4,000 limit); split clean readable code by real Blizzard source file (~1,500 lines)"
        )

    # STRICT CLEAN-LABEL GUARD: block lazy placeholder names & _w### wave tags inside new .cpp files
    if require_dept_header:
        lazy_cpp = sorted({m.group(1) for m in LAZY_FIELD_RE.finditer(txt)})
        if lazy_cpp:
            issues.append(
                f"{rel}: lazy placeholder field names ({', '.join(lazy_cpp[:5])}); use descriptive names from IDA or `padXX` for padding"
            )
        wave_tags = sorted(set(re.findall(r"\b(?:struct|void|bool|int\d*_t|uint\d*_t|float|double)\s+([A-Za-z_][A-Za-z0-9_]*_w\d{2,})\b", txt)))
        if wave_tags:
            issues.append(
                f"{rel}: banned wave-tagged name(s) ({', '.join(wave_tags[:5])}); use real permanent game names without `_w###`"
            )

    # Extract extern declarations for cross-file consistency & VA anchoring
    for idx, line in enumerate(lines):
        m = EXTERN_FN_RE.match(line)
        if not m:
            continue
        ret, name, params, tail = m.group(1), m.group(2), m.group(3), m.group(4)
        # Look for VA anchor on the same line, a dedicated comment line immediately above, or in sub_14... name
        ctx = line
        if idx > 0 and lines[idx - 1].strip().startswith("//"):
            ctx = lines[idx - 1] + " " + ctx
        va_m = VA_RE.search(ctx)
        if not va_m:
            sub_m = re.search(r"\bsub_(14[0-9A-Fa-f]{7})\b", name, re.IGNORECASE)
            va_str = f"0x0000000{sub_m.group(1).upper()}" if sub_m else ""
        else:
            va_str = f"0x{int(va_m.group(0), 16):016X}"

        externs.append({
            "file": rel,
            "line": idx + 1,
            "name": name,
            "sig": _norm_sig(ret, params),
            "va": va_str,
        })

        if require_extern_va and name not in STD_EXTERNS and name not in shared_header_syms and not va_str:
            issues.append(
                f"{rel}:{idx + 1}: unanchored extern `{name}` (add canonical `// 0x14...` VA comment or declare in include/wow/{dept or 'symbols'}.h)"
            )

    return issues, externs


def check_cross_file_externs(all_externs: list[dict], filter_files: set[str] | None = None) -> list[str]:
    issues: list[str] = []
    by_name: dict[str, dict[str, list[str]]] = defaultdict(lambda: defaultdict(list))
    by_va: dict[str, dict[str, list[str]]] = defaultdict(lambda: defaultdict(list))

    for ex in all_externs:
        by_name[ex["name"]][ex["sig"]].append(f"{ex['file']}:{ex['line']}")
        if ex["va"]:
            by_va[ex["va"]][ex["name"]].append(f"{ex['file']}:{ex['line']}")

    for name, sig_map in sorted(by_name.items()):
        if len(sig_map) > 1:
            files_hit = [loc.split(":")[0] for locs in sig_map.values() for loc in locs]
            if filter_files is not None and not any(f in filter_files for f in files_hit):
                continue
            detail = " vs ".join(f"`{sig}` ({locs[0]})" for sig, locs in list(sig_map.items())[:2])
            issues.append(f"extern signature conflict for `{name}`: {detail}")

    for va, name_map in sorted(by_va.items()):
        if len(name_map) > 1:
            files_hit = [loc.split(":")[0] for locs in name_map.values() for loc in locs]
            if filter_files is not None and not any(f in filter_files for f in files_hit):
                continue
            detail = " vs ".join(f"`{nm}` ({locs[0]})" for nm, locs in list(name_map.items())[:2])
            issues.append(f"duplicate extern names for same address {va}: {detail}")

    return issues


def get_new_git_files(root: Path) -> list[Path]:
    """Return newly added/staged files in include/wow/ and src/ (same window as dk.py hygiene)."""
    no_win = getattr(subprocess, "CREATE_NO_WINDOW", 0)
    proc = subprocess.run(
        ["git", "status", "--porcelain", "include/wow/", "src/"],
        cwd=str(root),
        capture_output=True,
        text=True,
        creationflags=no_win,
    )
    if proc.returncode != 0:
        return []
    now = time.time()
    out: list[Path] = []
    for ln in proc.stdout.splitlines():
        if len(ln) < 4:
            continue
        code = ln[:2]
        rel = ln[3:].strip().strip('"')
        if not (rel.endswith(".h") or rel.endswith(".cpp")):
            continue
        p = root / rel
        if not p.is_file():
            continue
        is_staged_new = code[0] == "A"
        is_fresh_new = code == "??" and (now - os.path.getmtime(p)) < 1800
        if is_staged_new or is_fresh_new:
            out.append(p)
    return out


def run_check(mode: str, explicit_files: list[str] | None = None, root: Path = ROOT) -> tuple[bool, list[str], dict]:
    shared_syms = collect_declared_header_symbols(root)
    issues: list[str] = []
    all_externs: list[dict] = []

    if mode == "files" and explicit_files:
        targets = [(Path(f) if Path(f).is_absolute() else root / f) for f in explicit_files]
        for p in targets:
            if not p.is_file():
                continue
            if p.suffix == ".h":
                issues.extend(check_header_file(p, root, strict_mini_header=True))
            elif p.suffix == ".cpp":
                ci, ex = check_cpp_file(p, root, shared_syms, require_dept_header=True, require_extern_va=True)
                issues.extend(ci)
                all_externs.extend(ex)
        issues.extend(check_cross_file_externs(all_externs))
        return (len(issues) == 0, issues, {"checked_files": len(targets), "issues": len(issues)})

    if mode == "new":
        targets = get_new_git_files(root)
        if not targets:
            return (True, [], {"checked_files": 0, "issues": 0})
        target_rels = {p.relative_to(root).as_posix() for p in targets}
        for p in targets:
            if p.suffix == ".h":
                issues.extend(check_header_file(p, root, strict_mini_header=True))
            elif p.suffix == ".cpp":
                ci, ex = check_cpp_file(p, root, shared_syms, require_dept_header=True, require_extern_va=True)
                issues.extend(ci)
                all_externs.extend(ex)
        # Also scan same-department siblings to catch cross-file extern signature clashes immediately!
        depts = {p.relative_to(root).parts[1] for p in targets if len(p.relative_to(root).parts) >= 3 and p.relative_to(root).parts[0] == "src"}
        for dept in depts:
            dept_dir = root / "src" / dept
            if not dept_dir.is_dir():
                continue
            for sib in dept_dir.glob("*.cpp"):
                if sib in targets:
                    continue
                _, ex = check_cpp_file(sib, root, shared_syms, require_dept_header=False, require_extern_va=False)
                all_externs.extend(ex)
        issues.extend(check_cross_file_externs(all_externs, filter_files=target_rels))
        return (len(issues) == 0, issues, {"checked_files": len(targets), "issues": len(issues)})

    # Full-repo audit mode (--all)
    inc_dir = root / "include" / "wow"
    hdr_files = sorted(inc_dir.glob("*.h")) if inc_dir.is_dir() else []
    cpp_files = sorted((root / "src").rglob("*.cpp")) if (root / "src").is_dir() else []

    by_category: dict[str, list[str]] = defaultdict(list)
    for h in hdr_files:
        for iss in check_header_file(h, root, strict_mini_header=True):
            issues.append(iss)
            cat = "abi_env" if "ABI violation" in iss else (
                "dup_core_type" if "duplicate core type" in iss else (
                "lazy_fields" if "lazy placeholder" in iss else (
                "missing_static_assert" if "static_assert" in iss else "mini_header")))
            by_category[cat].append(iss)

    for c in cpp_files:
        parts = c.relative_to(root).parts
        if len(parts) >= 2 and parts[1].lower() in ("game", "modules"):
            continue
        ci, ex = check_cpp_file(c, root, shared_syms, require_dept_header=True, require_extern_va=False)
        all_externs.extend(ex)
        for iss in ci:
            issues.append(iss)
            cat = "abi_env" if "ABI violation" in iss else "missing_dept_header"
            by_category[cat].append(iss)

    cross = check_cross_file_externs(all_externs)
    for iss in cross:
        issues.append(iss)
        by_category["extern_conflict"].append(iss)

    summary = {
        "headers_scanned": len(hdr_files),
        "mini_headers": len(by_category["mini_header"]),
        "abi_env_violations": len(by_category["abi_env"]),
        "duplicate_core_types": len(by_category["dup_core_type"]),
        "lazy_field_headers": len(by_category["lazy_fields"]),
        "missing_static_assert_headers": len(by_category["missing_static_assert"]),
        "cpps_missing_dept_header": len(by_category["missing_dept_header"]),
        "extern_conflicts": len(by_category["extern_conflict"]),
        "total_issues": len(issues),
        "samples": {k: v[:15] for k, v in by_category.items()},
    }
    return (len(issues) == 0, issues, summary)


def main() -> int:
    ap = argparse.ArgumentParser(description="Cross-module linkability and 1-to-1 accuracy checker.")
    ap.add_argument("--new", action="store_true", help="Check only newly added/staged files (fast commit gate)")
    ap.add_argument("--all", action="store_true", help="Run full-repo audit and save scratch/module_link_audit.json")
    ap.add_argument("--files", nargs="+", help="Check specific header/source files")
    args = ap.parse_args()

    t0 = time.perf_counter()
    if args.files:
        ok, issues, summary = run_check("files", args.files)
    elif args.all:
        ok, issues, summary = run_check("all")
        OUT_AUDIT.parent.mkdir(parents=True, exist_ok=True)
        OUT_AUDIT.write_text(json.dumps(summary, indent=2), encoding="utf-8")
        dt = time.perf_counter() - t0
        print(
            f"MODULE LINK & 1-TO-1 ACCURACY AUDIT ({dt:.2f}s): "
            f"{summary['headers_scanned']} headers | mini-headers={summary['mini_headers']} | "
            f"ABI *Env={summary['abi_env_violations']} | dup-core-types={summary['duplicate_core_types']} | "
            f"lazy-fields={summary['lazy_field_headers']} | missing-assert={summary['missing_static_assert_headers']} | "
            f"missing-dept-hdr={summary['cpps_missing_dept_header']} | extern-conflicts={summary['extern_conflicts']} "
            f"-> scratch/module_link_audit.json"
        )
        return 0
    else:
        ok, issues, summary = run_check("new")

    dt = time.perf_counter() - t0
    if ok:
        print(f"[GREEN] Module links & 1-to-1 accuracy OK ({summary['checked_files']} new files, {dt:.2f}s)")
        return 0
    print(f"[RED] Module links & 1-to-1 accuracy failed ({len(issues)} issue(s), {dt:.2f}s):")
    for iss in issues[:10]:
        print(f"  - {iss}")
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
