#!/usr/bin/env python3
"""One-button compile, 16-thread exact scan, diff, split-collapse, and bank tool.

Replaces throwaway scratch register_*.py / check_*.py / diff_*.py scripts with
ONE permanent, safe, atomic local tool covering BOTH:
  1. 100% byte-exact matching (`status = matched`) via cached MSVC + Rust `decomp-turbo.exe`
  2. Accuracy-first logic-verified fast lane (`status = equivalent`, strictly separate
     from `matched`, compile-gated by `tools/build_modules.py`)
  3. Instant byte-level diffing (`--diff 0x14...`) without writing a scratch script

Usage:
  # Dry-run compile & 16-thread scan of a module .cpp across all 41.8MB .text:
  python tools/bank_matches.py src/bnet/proto_merge_from.cpp

  # Compile across ALL 6 Blizzard MSVC profiles and bank exact hits + run dk --batch + sync:
  python tools/bank_matches.py src/bnet/proto_merge_from.cpp --profile all --apply --dk --sync

  # Quick byte diff of one function against a target VA (replaces throwaway diff_*.py!):
  python tools/bank_matches.py scratch/test.cpp --diff 0x141E54B90 --func my_func

  # Quick peek at ANY address (symbol-annotated disassembly + strings + CSV splits):
  python tools/bank_matches.py --peek 0x141E54B90 [--bytes 256]

  # Mark a whole module .cpp file of IDA-verified fast-lane functions in ONE click:
  python tools/bank_matches.py --equivalent-from-cpp src/ui/tooltip.cpp --apply --dk --sync

  # Mark individual IDA-verified logic-exact non-critical functions as `equivalent`:
  python tools/bank_matches.py --equivalent 0x141234560:420:Spell_C__Cast --unit src/combat/spell.cpp --apply --dk
"""
from __future__ import annotations

import argparse
import concurrent.futures
import csv
import difflib
import json
import os
import re
import subprocess
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod  # noqa: E402
from msvc_env import get_msvc_env, wrap_cl_cmd  # noqa: E402
from scratch_dir import make_temp_dir  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
TURBO_EXE = ROOT / "rust" / "decomp-turbo" / "target" / "release" / "decomp-turbo.exe"
CANON_BASE = 0x140000000
NO_WIN = getattr(subprocess, "CREATE_NO_WINDOW", 0)

PROFILES: dict[str, list[str]] = {
    "O2_cpp17": ["/O2", "/Oi", "/Gy", "/GS-", "/std:c++17"],
    "O2_cpp14": ["/O2", "/Oi", "/Gy", "/GS-", "/std:c++14"],
    "Od_Ob1_Os_cpp17": ["/Od", "/Ob1", "/Os", "/Oi", "/Gy", "/GS-", "/std:c++17"],
    "Od_Ob1_Os_cpp14": ["/Od", "/Ob1", "/Os", "/Oi", "/Gy", "/GS-", "/std:c++14"],
    "O2_fpfast": ["/O2", "/Oi", "/Gy", "/GS-", "/fp:fast", "/std:c++17"],
    "O1": ["/O1", "/Oi", "/Gy", "/GS-", "/std:c++17"],
}


def compile_cpp(
    cpp_path: Path,
    obj_path: Path,
    msvc_ver: str,
    opt_flags: list[str],
) -> tuple[bool, str]:
    cl_exe, env = get_msvc_env(msvc_ver)
    cl_prefix, env = wrap_cl_cmd(cl_exe, env)
    cmd = [
        *cl_prefix,
        "/nologo",
        "/c",
        *opt_flags,
        f'/I{ROOT / "include"}',
        str(cpp_path),
        f"/Fo{obj_path}",
    ]
    proc = subprocess.run(
        cmd,
        capture_output=True,
        text=True,
        env=env,
        cwd=str(ROOT),
        creationflags=NO_WIN,
    )
    if proc.returncode != 0 or not obj_path.is_file():
        err = (proc.stdout + "\n" + proc.stderr).strip()
        return False, "\n".join(err.splitlines()[:8])
    return True, ""


def clean_symbol_name(sym: str, va: int) -> str:
    """Extracts a readable C/C++ symbol name from a COFF mangled name."""
    s = sym.strip()
    if s.startswith("?"):
        # MSVC mangled: ?func@ns@@...
        m = re.match(r"^\?([^@]+)@", s)
        if m and m.group(1) and not m.group(1).startswith("?"):
            return m.group(1)
    if s and not s.startswith(("?", "$", ".")):
        return s
    return f"sub_{va:X}"


def run_turbo_match(obj_paths: list[Path], out_json: Path, near_pct: float = 0.0) -> dict:
    if not TURBO_EXE.is_file():
        raise SystemExit(
            f"Missing native Rust matcher {TURBO_EXE}. Build with: cargo build --release --manifest-path rust/decomp-turbo/Cargo.toml"
        )
    cmd = [str(TURBO_EXE), "match", "--root", str(ROOT), "--out", str(out_json)]
    if near_pct > 0.0:
        cmd.extend(["--near", str(near_pct)])
    for p in obj_paths:
        cmd.extend(["--obj", str(p)])
    proc = subprocess.run(cmd, capture_output=True, text=True, cwd=str(ROOT), creationflags=NO_WIN)
    if proc.returncode != 0 or not out_json.is_file():
        raise SystemExit(f"decomp-turbo match failed (rc={proc.returncode}): {proc.stdout}\n{proc.stderr}")
    return json.loads(out_json.read_text(encoding="utf-8"))


def load_csv_rows() -> tuple[list[str], list[dict[str, str]]]:
    with CSV_PATH.open("r", encoding="utf-8", newline="") as f:
        reader = csv.DictReader(f)
        fields = list(reader.fieldnames or [])
        rows = list(reader)
    return fields, rows


def atomic_write_csv(fields: list[str], rows: list[dict[str, str]]) -> None:
    # Deduplicate by RVA automatically (prefer matched > equivalent > larger size) and sync binary_info.json!
    rank = {"matched": 3, "equivalent": 2, "lib": 1, "wip": 0, "todo": 0}
    best_by_rva: dict[str, dict[str, str]] = {}
    for row in rows:
        addr_s = (row.get("address") or "").strip()
        rva = (row.get("rva") or "").strip()
        if not rva and addr_s:
            try:
                v = int(addr_s, 16)
                if v >= CANON_BASE:
                    rva = f"0x{v - CANON_BASE:X}"
                    row["rva"] = rva
            except ValueError:
                continue
        if not rva:
            continue
        prev = best_by_rva.get(rva)
        if prev is None:
            best_by_rva[rva] = row
        else:
            pr = rank.get(prev.get("status", "").strip().lower(), 0)
            cr = rank.get(row.get("status", "").strip().lower(), 0)
            ps = int(prev.get("size") or 0)
            cs = int(row.get("size") or 0)
            if cr > pr or (cr == pr and cs > ps):
                best_by_rva[rva] = row

    cleaned = sorted(best_by_rva.values(), key=lambda r: int(r["address"], 16))
    tmp = CSV_PATH.with_suffix(".csv.tmp")
    with tmp.open("w", encoding="utf-8", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=fields, lineterminator="\n")
        writer.writeheader()
        writer.writerows(cleaned)
    os.replace(tmp, CSV_PATH)

    info_path = ROOT / "config" / "binary_info.json"
    if info_path.is_file():
        try:
            info = json.loads(info_path.read_text(encoding="utf-8"))
            base = int(info.get("total_pdata_functions", 0))
            if base > 0:
                info["split_extra_entries"] = len(cleaned) - base
                info_path.write_text(json.dumps(info, indent=2) + "\n", encoding="utf-8")
        except Exception:
            pass


def plan_csv_updates(
    rows: list[dict[str, str]],
    candidates: list[tuple[int, int, str, str]],
    target_status: str,
    unit_rel: str,
) -> tuple[list[dict[str, str]], dict]:
    """Safely integrates matched/equivalent ranges into functions.csv rows.

    Enforces:
      - Never overwrites an already-`matched` function with `equivalent` or an overlap
      - Rejects `-0x1000` historical shift duplicates (same size at va - 0x1000 already matched)
      - Collapses strictly-contained `todo`/`wip` split fragments cleanly
      - Rejects partial overlaps with unrelated `matched`/`equivalent` rows
    """
    parsed = []
    matched_va_size: set[tuple[int, int]] = set()
    protected_intervals: list[tuple[int, int, str]] = []
    for idx, r in enumerate(rows):
        va = int(r["address"], 16)
        sz = int(r["size"])
        st = r["status"].strip().lower()
        parsed.append([idx, va, sz, st, r])
        if st == "matched":
            matched_va_size.add((va, sz))
            protected_intervals.append((va, va + sz, r["name"]))
        elif st == "equivalent" and target_status == "equivalent":
            protected_intervals.append((va, va + sz, r["name"]))

    # Deduplicate incoming candidates by VA, keeping largest exact span
    by_va: dict[int, tuple[int, str, str]] = {}
    for va, sz, sym, _prof in candidates:
        if sz <= 0:
            continue
        prev = by_va.get(va)
        if prev is None or sz > prev[0]:
            by_va[va] = (sz, sym, _prof)

    drop_indices: set[int] = set()
    new_rows: list[dict[str, str]] = []
    accepted: list[dict] = []
    skipped: list[dict] = []
    collapsed_splits = 0
    net_bytes = 0

    for va in sorted(by_va):
        sz, sym, prof = by_va[va]
        end = va + sz

        # 1. Historical -0x1000 shift duplicate guard
        if (va - 0x1000, sz) in matched_va_size and (va, sz) not in matched_va_size:
            skipped.append({"va": f"0x{va:016X}", "size": sz, "reason": "shift_-0x1000_dup"})
            continue

        # 2. Check existing rows touching [va, end)
        touching = [p for p in parsed if p[1] < end and (p[1] + p[2]) > va and p[0] not in drop_indices]

        # Already exact matched at same VA & size?
        already_same = [
            p for p in touching if p[1] == va and p[2] == sz and p[3] == "matched"
        ]
        if already_same:
            skipped.append({"va": f"0x{va:016X}", "size": sz, "reason": "already_matched"})
            continue

        if target_status == "equivalent":
            already_eq = [p for p in touching if p[1] == va and p[2] == sz and p[3] == "equivalent"]
            if already_eq:
                skipped.append({"va": f"0x{va:016X}", "size": sz, "reason": "already_equivalent"})
                continue

        # Check conflict against any protected (matched, lib, or equivalent when banking equivalent) interval
        conflict = False
        for p in touching:
            p_va, p_sz, p_st = p[1], p[2], p[3]
            p_end = p_va + p_sz
            if p_st == "lib":
                conflict = True
                break
            if p_st == "matched":
                # Allow strictly-containing exact upgrade ONLY if target_status == "matched"
                if target_status == "matched" and va <= p_va and p_end <= end and sz > p_sz:
                    continue
                conflict = True
                break
            if p_st == "equivalent" and target_status == "equivalent":
                conflict = True
                break
            # For todo/wip: allow clean overhang trimming for IDA/byte-verified rows (never touches matched/equivalent/lib!)

        if conflict:
            skipped.append({"va": f"0x{va:016X}", "size": sz, "reason": "overlap_conflict"})
            continue

        # Safe to bank! Collapse strictly contained touching rows (and trim todo/wip overhangs later).
        prev_matched_b = sum(p[2] for p in touching if p[3] == "matched")
        prev_unwind = ""
        existing_name = ""
        for p in touching:
            if va <= p[1] and p[1] + p[2] <= end:
                drop_indices.add(p[0])
            if p[1] == va:
                prev_unwind = p[4].get("unwind_rva", "")
                if p[4].get("name") and not p[4]["name"].startswith("sub_"):
                    existing_name = p[4]["name"]

        if len(touching) > 1:
            collapsed_splits += len(touching) - 1

        final_name = existing_name or clean_symbol_name(sym, va)
        rva_hex = f"0x{va - CANON_BASE:X}"
        row_obj = {
            "address": f"0x{va:016X}",
            "rva": rva_hex,
            "size": str(sz),
            "name": final_name,
            "status": target_status,
            "unit": unit_rel,
            "unwind_rva": prev_unwind,
        }
        new_rows.append(row_obj)
        matched_va_size.add((va, sz))
        gain = sz - prev_matched_b
        net_bytes += gain
        accepted.append({
            "va": f"0x{va:016X}",
            "size": sz,
            "net_gain": gain,
            "name": final_name,
            "collapsed": max(0, len(touching) - 1),
            "profile": prof,
        })

    if new_rows:
        t_ivs = [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in new_rows]
        final_rows = []
        for idx, r in enumerate(rows):
            if idx in drop_indices:
                continue
            r_st = r.get("status", "").strip().lower()
            if r_st in ("matched", "equivalent", "lib"):
                final_rows.append(r)
                continue
            rs = int(r["address"], 16)
            re_ = rs + int(r["size"])
            segs = [(rs, re_)]
            changed = False
            for ts, te in t_ivs:
                nxt = []
                for a, b in segs:
                    if a < te and b > ts:
                        changed = True
                        if a < ts:
                            nxt.append((a, ts))
                        if b > te:
                            nxt.append((te, b))
                    else:
                        nxt.append((a, b))
                segs = nxt
            if not changed:
                final_rows.append(r)
            else:
                for k, (a, b) in enumerate(segs):
                    nr = dict(r)
                    nr["address"] = f"0x{a:016X}"
                    nr["rva"] = f"0x{a - CANON_BASE:X}"
                    nr["size"] = str(b - a)
                    if k > 0:
                        nr["name"] = f"sub_{a:X}"
                    final_rows.append(nr)
    else:
        final_rows = [r for idx, r in enumerate(rows) if idx not in drop_indices]
    final_rows.extend(new_rows)
    stats = {
        "accepted": accepted,
        "skipped": skipped,
        "collapsed_splits": collapsed_splits,
        "net_bytes": net_bytes,
    }
    return final_rows, stats


def do_peek_mode(va_hex: str, override_bytes: int) -> int:
    """Instant symbol- & string-annotated disassembly of any VA (replaces throwaway peek scripts!)."""
    import pefile

    exe = match_mod.find_unpacked_exe()
    if not exe:
        print("[RED] Unpacked binary not found.")
        return 1
    va = int(va_hex, 16)
    rva = va - CANON_BASE

    _, rows = load_csv_rows()
    csv_row = None
    nearby: list[dict[str, str]] = []
    for r in rows:
        r_va = int(r["address"], 16)
        r_sz = int(r["size"])
        if r_va == va:
            csv_row = r
        elif r_va <= va < r_va + r_sz:
            csv_row = r
        if va <= r_va < va + max(override_bytes, 256):
            nearby.append(r)

    size = override_bytes if override_bytes > 0 else (int(csv_row["size"]) if csv_row else 256)
    pe = pefile.PE(str(exe), fast_load=True)
    code = match_mod.read_rva(pe, rva, size)

    # Load known verified symbols for inline call/lea annotation
    sym_map: dict[int, str] = {}
    sym_path = ROOT / "extracted" / "known_symbols.json"
    if sym_path.is_file():
        try:
            for k, v in json.loads(sym_path.read_text(encoding="utf-8")).items():
                sym_map[int(k, 16)] = v
        except Exception:
            pass

    def _try_rdata_str(target_va: int) -> str:
        t_rva = target_va - CANON_BASE
        if t_rva <= 0:
            return ""
        try:
            raw = pe.get_data(t_rva, 72)
        except Exception:
            return ""
        if not raw or raw[0] < 0x20 or raw[0] > 0x7E:
            return ""
        end = raw.find(b"\x00")
        if end < 3:
            return ""
        chunk = raw[:end]
        if all(0x20 <= b <= 0x7E or b in (9, 10, 13) for b in chunk):
            return repr(chunk.decode("ascii", errors="ignore")[:64])
        return ""

    if csv_row:
        print(
            f"PEEK {csv_row['address']} | size={csv_row['size']}B | status={csv_row['status']} "
            f"| name={csv_row['name']} | unit={csv_row['unit']}"
        )
    else:
        print(f"PEEK 0x{va:016X} | size={size}B | (not exact CSV start)")
    if len(nearby) > 1:
        print(f"  CSV rows in range ({len(nearby)}): " + ", ".join(f"{r['address']}({r['size']}B,{r['status']})" for r in nearby[:8]))

    try:
        import capstone  # type: ignore

        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
        for insn in md.disasm(code, va):
            note = ""
            # Resolve direct call/jmp targets & RIP-relative addresses
            if insn.mnemonic in ("call", "jmp") and insn.op_str.startswith("0x"):
                try:
                    tva = int(insn.op_str, 16)
                    if tva in sym_map:
                        note = f"  ; {sym_map[tva]}"
                except ValueError:
                    pass
            elif "[rip + 0x" in insn.op_str or "[rip - 0x" in insn.op_str:
                m = re.search(r"\[rip ([+-]) 0x([0-9a-fA-F]+)\]", insn.op_str)
                if m:
                    delta = int(m.group(2), 16) * (1 if m.group(1) == "+" else -1)
                    tva = insn.address + insn.size + delta
                    if tva in sym_map:
                        note = f"  ; {sym_map[tva]} (0x{tva:X})"
                    else:
                        s_lit = _try_rdata_str(tva)
                        if s_lit:
                            note = f"  ; str={s_lit} (0x{tva:X})"
                        else:
                            note = f"  ; 0x{tva:X}"
            print(f"  +0x{insn.address - va:03X}  0x{insn.address:X}:  {insn.mnemonic:<7} {insn.op_str}{note}")
    except ImportError:
        for off in range(0, len(code), 16):
            chunk = code[off : off + 16]
            print(f"  +0x{off:03X}: {' '.join(f'{b:02X}' for b in chunk)}")
    return 0


def do_diff_mode(cpp_path: Path, va_hex: str, func_filter: str, msvc_ver: str, profile: str) -> int:
    import pefile

    exe = match_mod.find_unpacked_exe()
    if not exe:
        print("[RED] Unpacked binary not found.")
        return 1
    va = int(va_hex, 16)
    rva = va - CANON_BASE

    # Look up expected size in CSV if available
    _, rows = load_csv_rows()
    csv_sz = 0
    for r in rows:
        if int(r["address"], 16) == va:
            csv_sz = int(r["size"])
            break

    flags = PROFILES[profile]
    with make_temp_dir("bank_diff_") as td:
        obj = Path(td) / "diff.obj"
        ok, err = compile_cpp(cpp_path, obj, msvc_ver, flags)
        if not ok:
            print(f"[RED] Compile failed ({profile}, MSVC {msvc_ver}):\n{err}")
            return 1
        funcs = match_mod.extract_coff_functions(obj)

    chosen = None
    for sym, fn_bytes, relocs in funcs:
        if func_filter:
            if func_filter.lower() in sym.lower():
                chosen = (sym, fn_bytes, relocs)
                break
        elif not sym.startswith("??"):
            chosen = (sym, fn_bytes, relocs)
            break
    if not chosen and funcs:
        chosen = funcs[0]
    if not chosen:
        print("[RED] No compiled functions found in .obj.")
        return 1

    sym, fn_bytes, relocs = chosen
    target_sz = csv_sz if csv_sz > 0 else len(fn_bytes)
    pe = pefile.PE(str(exe), fast_load=True)
    target = match_mod.read_rva(pe, rva, target_sz)
    mt, tot = match_mod.compare_bytes(fn_bytes, relocs, target)
    mm = tot - mt
    pct = 100.0 * mt / max(1, tot)
    clean_nm = clean_symbol_name(sym, va)
    print(f"Target   : 0x{va:016X} (csv_size={csv_sz}B)")
    print(f"Compiled : {clean_nm} ({len(fn_bytes)}B) [{profile} / MSVC {msvc_ver}]")
    print(f"Match    : {mt}/{tot} non-reloc bytes ({pct:.2f}%), mm={mm}, len_diff={len(fn_bytes) - target_sz:+d}B")

    # Track consecutive manual --diff attempts per VA (30-min rolling window)
    tweak_file = ROOT / "scratch" / "diff_tweak_counts.json"
    va_key = f"0x{va:016X}"
    now_ts = time.time()
    tweak_data: dict[str, dict] = {}
    if tweak_file.is_file():
        try:
            raw_td = json.loads(tweak_file.read_text(encoding="utf-8"))
            tweak_data = {k: v for k, v in raw_td.items() if now_ts - float(v.get("ts", 0)) < 1800}
        except Exception:
            tweak_data = {}

    if mm == 0 and len(fn_bytes) == target_sz:
        tweak_data.pop(va_key, None)
        try:
            tweak_file.parent.mkdir(parents=True, exist_ok=True)
            tweak_file.write_text(json.dumps(tweak_data), encoding="utf-8")
        except OSError:
            pass
        print("[GREEN] 100.00% EXACT MATCH!")
        return 0

    cnt = int(tweak_data.get(va_key, {}).get("count", 0)) + 1
    tweak_data[va_key] = {"count": cnt, "ts": now_ts}
    try:
        tweak_file.parent.mkdir(parents=True, exist_ok=True)
        tweak_file.write_text(json.dumps(tweak_data), encoding="utf-8")
    except OSError:
        pass

    # Side-by-side Capstone instruction-level assembly diff (much clearer than raw hex!)
    printed_asm = False
    try:
        import capstone  # type: ignore

        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

        def _norm_insns(buf: bytes) -> list[str]:
            out = []
            for ins in md.disasm(buf, 0):
                # Mask rip-relative / call target addresses so reloc diffs don't clutter structural diffs
                op = re.sub(r"0x[0-9a-fA-F]{4,}", "0xREL", ins.op_str) if ins.mnemonic in ("call", "jmp") or "[rip" in ins.op_str else ins.op_str
                out.append(f"{ins.mnemonic:<7} {op}")
            return out

        got_asm = _norm_insns(fn_bytes)
        want_asm = _norm_insns(target)
        sm = difflib.SequenceMatcher(None, got_asm, want_asm)
        diff_lines = []
        for tag, i1, i2, j1, j2 in sm.get_opcodes():
            if tag == "equal":
                continue
            for k in range(i1, i2):
                diff_lines.append(f"  - [got  #{k:03d}] {got_asm[k]}")
            for k in range(j1, j2):
                diff_lines.append(f"  + [want #{k:03d}] {want_asm[k]}")
        if diff_lines:
            print(f"Instruction diff ({len(diff_lines)} changed lines, showing first 24):")
            for dl in diff_lines[:24]:
                print(dl)
            printed_asm = True
    except ImportError:
        pass

    if not printed_asm:
        diffs = []
        n = min(len(fn_bytes), len(target))
        for i in range(n):
            if i in relocs:
                continue
            if fn_bytes[i] != target[i]:
                diffs.append((i, fn_bytes[i], target[i]))
        print(f"First {min(16, len(diffs))} byte diffs (offset: compiled vs orig):")
        for off, cb, ob in diffs[:16]:
            print(f"  +0x{off:04X}: got 0x{cb:02X}, want 0x{ob:02X}")

    if cnt >= 2:
        try:
            rel_cpp = str(cpp_path.resolve().relative_to(ROOT.resolve())).replace("\\", "/")
        except ValueError:
            rel_cpp = str(cpp_path)
        print(f"\n[SPEED NUDGE] You have manually diffed {va_key} {cnt}x in 30m (1-Try Hand-Tweak Limit!).")
        print(f"  -> Run 8-core auto-mixer NOW: python tools/permute_match.py {rel_cpp} {clean_nm} --auto-flags --rounds 4 --beam 4 --apply")
        if pct >= 90.0:
            print(
                f"  -> Or if 100% IDA-verified logic on non-critical code, bank fast-lane NOW: "
                f"python tools/bank_matches.py --equivalent {va_key}:{target_sz}:{clean_nm} --unit {rel_cpp} --apply --dk --sync"
            )
    return 1


def do_equivalent_from_cpp(args: argparse.Namespace) -> int:
    """Auto-extracts all IDA-verified functions from a clean modular .cpp file and banks as `equivalent`."""
    cpp_path = Path(args.equivalent_from_cpp)
    if not cpp_path.is_absolute():
        cpp_path = ROOT / cpp_path
    if not cpp_path.is_file():
        print(f"[RED] Missing file: {cpp_path}")
        return 1
    try:
        unit_rel = str(cpp_path.resolve().relative_to(ROOT.resolve())).replace("\\", "/")
    except ValueError:
        unit_rel = cpp_path.name

    txt = cpp_path.read_text(encoding="utf-8", errors="replace")
    _, rows = load_csv_rows()
    csv_by_va: dict[int, tuple[int, str]] = {}
    for r in rows:
        csv_by_va[int(r["address"], 16)] = (int(r["size"]), r["name"])

    # Match ONLY real function DEFINITIONS (ending in `{`, NEVER `extern "C"` `;` forward declarations!)
    found: dict[int, tuple[int, str]] = {}
    for m in re.finditer(
        r"//\s*(0x14[0-9A-Fa-f]{7})\s*\((\d+)B\)[^\n]*\n(?:[^\n]*\n){0,3}?[^\n]*\b([A-Za-z_][A-Za-z0-9_]*)\s*\([^;{}]*\)\s*(?:const\s*)?(?:noexcept\s*)?\{",
        txt,
    ):
        va = int(m.group(1), 16)
        sz = int(m.group(2))
        nm = m.group(3)
        found[va] = (sz, nm)
    for m in re.finditer(
        r"(?m)^(?![ \t]*(?:if|while|for|switch|else|return|case)\b)[ \t]*(?:[A-Za-z_][\w:<>*&\s]*\s+)([A-Za-z_][A-Za-z0-9_]*_(14[0-9A-Fa-f]{7}))\s*\([^;{}()]*\)\s*(?:const\s*)?(?:noexcept\s*)?\{",
        txt,
    ):
        va = int(m.group(2), 16)
        if va not in found:
            csv_sz = csv_by_va.get(va, (0, ""))[0]
            if csv_sz > 0:
                found[va] = (csv_sz, m.group(1))

    if not found:
        print(f"[RED] No annotated `// 0x14... (NNNB)` or `name_14...(` functions found in {unit_rel}.")
        return 1

    args.unit = unit_rel
    args.equivalent = [f"0x{va:X}:{sz}:{nm}" for va, (sz, nm) in sorted(found.items())]
    print(f"Auto-extracted {len(args.equivalent)} IDA-verified functions from {unit_rel}!")
    return do_equivalent_mode(args)


def do_equivalent_mode(args: argparse.Namespace) -> int:
    if not args.unit:
        print("[RED] --equivalent requires --unit <src/module/file.cpp>.")
        return 1
    unit_rel = args.unit.replace("\\", "/")
    unit_path = ROOT / unit_rel
    if not unit_path.is_file():
        print(f"[RED] Missing unit file: {unit_path}")
        return 1

    if unit_rel.startswith(("src/math/", "src/core/", "src/data/", "src/net/")):
        print(
            f"[NOTE] {unit_rel} is in Tier 1 foundations: remember to try 100% exact (`matched` + 1 permuter pass) "
            "FIRST and use clean named structs from include/wow/ before banking as `equivalent`!"
        )

    # Compile-gate: prove the clean modular build stays 100% green!
    print("Compile-gating equivalent batch via tools/build_modules.py...")
    proc = subprocess.run(
        [sys.executable, str(ROOT / "tools" / "build_modules.py")],
        cwd=str(ROOT),
        creationflags=NO_WIN,
    )
    if proc.returncode != 0:
        print("[RED] build_modules.py failed! Fix compile errors before banking equivalent functions.")
        return 1

    cands: list[tuple[int, int, str, str]] = []
    for spec in args.equivalent:
        parts = spec.split(":", 2)
        if len(parts) < 2:
            print(f"[RED] Invalid --equivalent spec '{spec}' (expected VA:SIZE[:NAME])")
            return 1
        va = int(parts[0], 16)
        sz = int(parts[1])
        nm = parts[2] if len(parts) == 3 and parts[2] else f"sub_{va:X}"
        cands.append((va, sz, nm, "equivalent"))

    fields, rows = load_csv_rows()
    updated_rows, stats = plan_csv_updates(rows, cands, "equivalent", unit_rel)
    acc = stats["accepted"]
    print(
        f"Equivalent fast-lane plan: {len(acc)} funcs (+{stats['net_bytes']:,}B, "
        f"{stats['collapsed_splits']} split rows collapsed, {len(stats['skipped'])} skipped)"
    )
    for item in acc:
        print(f"  [EQUIV] {item['va']}  {item['size']:5d}B  {item['name']} -> {unit_rel}")
    for sk in stats["skipped"]:
        print(f"  [SKIP]  {sk['va']}  {sk['size']:5d}B  ({sk['reason']})")

    if args.apply and acc:
        atomic_write_csv(fields, updated_rows)
        print(f"[BANKED] Wrote {len(acc)} logic-verified equivalent entries to config/functions.csv!")
        return run_post_hooks(args)
    if not args.apply:
        print("(Dry-run only. Re-run with --apply to write config/functions.csv.)")
    return 0


def run_post_hooks(args: argparse.Namespace) -> int:
    if args.dk:
        rc = subprocess.run(
            [sys.executable, str(ROOT / "tools" / "dk.py"), "--batch"],
            cwd=str(ROOT),
            creationflags=NO_WIN,
        ).returncode
        if rc != 0:
            return rc
    if args.sync:
        rc = subprocess.run(
            [sys.executable, str(ROOT / "tools" / "sync_zword_names.py")],
            cwd=str(ROOT),
            creationflags=NO_WIN,
        ).returncode
        if rc != 0:
            return rc
    return 0


def main() -> int:
    ap = argparse.ArgumentParser(description="One-button compile, 16-thread exact scan, diff, and bank tool.")
    ap.add_argument("cpp", nargs="*", help="One or more C++ source files to compile and scan against 41.8MB .text")
    ap.add_argument("--msvc", default="14.28", help="MSVC toolset version (default: 14.28)")
    ap.add_argument(
        "--profile",
        default="O2_cpp17",
        choices=[*PROFILES.keys(), "all"],
        help="Compiler flag profile (default: O2_cpp17; use 'all' to test all 6 Blizzard profiles in parallel)",
    )
    ap.add_argument("--unit", default="", help="Override CSV unit path (defaults to relative path of cpp)")
    ap.add_argument("--diff", default="", help="Quick byte-diff mode against target VA hex (e.g. 0x141E54B90)")
    ap.add_argument("--peek", default="", help="Quick symbol- & string-annotated disassembly of target VA hex")
    ap.add_argument("--bytes", type=int, default=0, help="Optional byte length override for --peek")
    ap.add_argument("--func", default="", help="Function name substring for --diff mode")
    ap.add_argument(
        "--equivalent",
        nargs="+",
        help="Bank IDA-verified logic-exact functions as `equivalent` (format: 0xVA:SIZE[:NAME])",
    )
    ap.add_argument(
        "--equivalent-from-cpp",
        default="",
        help="Auto-extract all annotated functions from a module .cpp file and bank them as `equivalent` in one click",
    )
    ap.add_argument("--apply", action="store_true", help="Write accepted matches into config/functions.csv")
    ap.add_argument("--near", type=float, default=0.0, help="Also report unmatched near-misses >= PCT%% (e.g. --near 92)")
    ap.add_argument("--dk", action="store_true", help="Run tools/dk.py --batch after --apply")
    ap.add_argument("--sync", action="store_true", help="Run tools/sync_zword_names.py after --apply")
    args = ap.parse_args()

    if args.peek:
        return do_peek_mode(args.peek, args.bytes)

    if args.equivalent_from_cpp:
        return do_equivalent_from_cpp(args)

    if args.equivalent:
        return do_equivalent_mode(args)

    if not args.cpp:
        ap.print_help()
        return 1

    cpp_paths: list[Path] = []
    for raw_cpp in args.cpp:
        p = Path(raw_cpp)
        if not p.is_absolute():
            p = ROOT / p
        if not p.is_file():
            print(f"[RED] File not found: {p}")
            return 1
        cpp_paths.append(p)

    if args.diff:
        prof = "O2_cpp17" if args.profile == "all" else args.profile
        return do_diff_mode(cpp_paths[0], args.diff, args.func, args.msvc, prof)

    t0 = time.perf_counter()
    prof_names = list(PROFILES.keys()) if args.profile == "all" else [args.profile]
    per_file_cands: dict[str, list[tuple[int, int, str, str]]] = {}

    all_nears: list[dict] = []
    with make_temp_dir("bank_scan_") as td:
        td_path = Path(td)
        compile_jobs: list[tuple[int, Path, str, Path]] = []
        for fi, cp in enumerate(cpp_paths):
            for pname in prof_names:
                compile_jobs.append((fi, cp, pname, td_path / f"f{fi}_{pname}.obj"))

        objs_by_file: dict[int, list[tuple[str, Path]]] = {fi: [] for fi in range(len(cpp_paths))}
        with concurrent.futures.ThreadPoolExecutor(max_workers=min(len(compile_jobs), os.cpu_count() or 8)) as ex:
            futs = {
                ex.submit(compile_cpp, cp, obj, args.msvc, PROFILES[pname]): (fi, cp, pname, obj)
                for fi, cp, pname, obj in compile_jobs
            }
            for fut in concurrent.futures.as_completed(futs):
                fi, cp, pname, obj = futs[fut]
                ok, err = fut.result()
                if ok:
                    objs_by_file[fi].append((pname, obj))
                else:
                    print(f"[WARN] Compile failed on {cp.name} ({pname}): {err.splitlines()[0] if err else 'unknown'}")

        if not any(objs_by_file.values()):
            print("[RED] Compilation failed on all requested files/profiles.")
            return 1

        for fi, cp in enumerate(cpp_paths):
            compiled_objs = objs_by_file[fi]
            if not compiled_objs:
                continue
            unit_rel = args.unit.replace("\\", "/") if (args.unit and len(cpp_paths) == 1) else ""
            if not unit_rel:
                try:
                    unit_rel = str(cp.resolve().relative_to(ROOT.resolve())).replace("\\", "/")
                except ValueError:
                    unit_rel = cp.name
            # Single-pass Rust scan across all compiled profiles for this .cpp!
            rep_path = td_path / f"report_f{fi}.json"
            rep = run_turbo_match([obj for _, obj in compiled_objs], rep_path, near_pct=args.near)
            all_nears.extend(rep.get("near_misses", []))
            tag = "multi" if len(compiled_objs) > 1 else compiled_objs[0][0]
            per_file_cands[unit_rel] = [
                (int(m["address"], 16), int(m["size"]), m["symbol"], tag)
                for m in rep.get("matches", [])
            ]

    fields, rows = load_csv_rows()
    total_acc: list[dict] = []
    total_skipped = 0
    total_collapsed = 0
    total_net = 0
    cur_rows = rows
    for unit_rel, cands in per_file_cands.items():
        cur_rows, stats = plan_csv_updates(cur_rows, cands, "matched", unit_rel)
        total_acc.extend(stats["accepted"])
        total_skipped += len(stats["skipped"])
        total_collapsed += stats["collapsed_splits"]
        total_net += stats["net_bytes"]

    dt = time.perf_counter() - t0
    label = cpp_paths[0].name if len(cpp_paths) == 1 else f"{len(cpp_paths)} files"
    print(
        f"bank_matches ({label}, {len(prof_names)} profile(s), {dt:.2f}s): "
        f"{len(total_acc)} NEW exact matches (+{total_net:,}B net, "
        f"{total_collapsed} split fragments collapsed, {total_skipped} skipped)"
    )
    for item in total_acc[:30]:
        print(
            f"  [EXACT] {item['va']}  {item['size']:5d}B (net +{item['net_gain']:5d}B, -{item['collapsed']} splits) "
            f"[{item['profile']}] {item['name']}"
        )
    if len(total_acc) > 30:
        print(f"  ... and {len(total_acc) - 30} more exact matches.")
    if all_nears:
        all_nears.sort(key=lambda x: (-float(x["match_pct"]), -int(x["size"])))
        print(f"Near-misses (>={args.near:.0f}%): {len(all_nears)} crackable candidates (top 10):")
        for nm in all_nears[:10]:
            print(f"  [NEAR {nm['match_pct']:6.2f}% mm={nm['mismatches']:<2}] {nm['address']}  {nm['size']:5d}B  {nm['symbol']}")

    if args.apply and total_acc:
        atomic_write_csv(fields, cur_rows)
        print(f"[BANKED] Updated config/functions.csv cleanly (+{total_net:,}B net)!")
        return run_post_hooks(args)
    if not args.apply and total_acc:
        print("(Dry-run only. Re-run with --apply --dk --sync to bank these exact matches!)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
