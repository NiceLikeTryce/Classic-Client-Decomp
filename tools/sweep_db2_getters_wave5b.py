#!/usr/bin/env python3
"""MEGA Engine #1 + #4 DB2 Wave 5b (100.00% Verified Free-Function Wrappers):
  - 2-arg GlobalStorage getters: db2_2arg<T, RowBias, ColIdx, C5>, db2_2arg_zx<T,...>, db2_2arg_sx<T,...>, db2_2arg_flt<RowBias, ColIdx>
  - 1-arg GlobalStorage & CallStorage signed/sign-extended/zero-extended getters: int8_t, int16_t, int32_t(int8_t/int16_t/uint8_t/uint16_t)
  - 2-arg CallStorage getters (just in case!)
  Auto-discovers exact (RowBias, ColIdx) pairs from all remaining uncovered 0x14022E4A0 call sites,
  compiles on 8 cores in ~15-25s, independently verifies 100.00% recompile, and atomically updates config/functions.csv.
"""
from __future__ import annotations

import argparse
import bisect
import csv
import os
import pathlib
import shutil
import struct
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402
import sweep_db2_getters_wave5 as w5  # noqa: E402
from capstone import Cs, CS_ARCH_X86, CS_MODE_64  # noqa: E402

ANTI = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]


def is_anti(va: int) -> bool:
    return any(a <= va < b for a, b in ANTI)


WRAPPER_SRC = r"""
// 2-arg GlobalStorage free-function wrappers (unused `this` in rcx, `row` in rdx)
template<typename T, int RowBias, int ColIdx, int C5Mode>
T db2_g2(void*, const uint8_t* row) {
    return reinterpret_cast<const Db2W5GlbInt<T, RowBias, ColIdx, C5Mode>*>(row + RowBias)->get_impl();
}
template<typename T, int RowBias, int ColIdx, int C5Mode>
int32_t db2_g2_i32(void*, const uint8_t* row) {
    return static_cast<int32_t>(reinterpret_cast<const Db2W5GlbInt<T, RowBias, ColIdx, C5Mode>*>(row + RowBias)->get_impl());
}
template<int RowBias, int ColIdx>
float db2_g2_flt(void*, const uint8_t* row) {
    return reinterpret_cast<const Db2W5GlbFlt<RowBias, ColIdx>*>(row + RowBias)->get_impl();
}

// 1-arg GlobalStorage & CallStorage signed / int32_t-promoted free-function wrappers
template<typename T, int RowBias, int ColIdx, int C5Mode>
T db2_g1(const Db2W5GlbInt<T, RowBias, ColIdx, C5Mode>* p) {
    return p->get_impl();
}
template<typename T, int RowBias, int ColIdx, int C5Mode>
int32_t db2_g1_i32(const Db2W5GlbInt<T, RowBias, ColIdx, C5Mode>* p) {
    return static_cast<int32_t>(p->get_impl());
}
template<typename T, int RowBias, int ColIdx, int C5Mode>
T db2_c1(const Db2W5CalInt<T, RowBias, ColIdx, C5Mode>* p) {
    return p->get_impl();
}
template<typename T, int RowBias, int ColIdx, int C5Mode>
int32_t db2_c1_i32(const Db2W5CalInt<T, RowBias, ColIdx, C5Mode>* p) {
    return static_cast<int32_t>(p->get_impl());
}

// 2-arg CallStorage free-function wrappers
template<typename T, int RowBias, int ColIdx, int C5Mode>
T db2_c2(void*, const uint8_t* row) {
    return reinterpret_cast<const Db2W5CalInt<T, RowBias, ColIdx, C5Mode>*>(row + RowBias)->get_impl();
}
template<typename T, int RowBias, int ColIdx, int C5Mode>
int32_t db2_c2_i32(void*, const uint8_t* row) {
    return static_cast<int32_t>(reinterpret_cast<const Db2W5CalInt<T, RowBias, ColIdx, C5Mode>*>(row + RowBias)->get_impl());
}
template<int RowBias, int ColIdx>
float db2_c2_flt(void*, const uint8_t* row) {
    return reinterpret_cast<const Db2W5CalFlt<RowBias, ColIdx>*>(row + RowBias)->get_impl();
}
"""


def discover_uncovered_pairs(raw_text: bytes, tbase: int, m_iv: list[tuple[int, int]]) -> set[tuple[int, int]]:
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    m_st = [a for a, _ in m_iv]

    def is_cov(va: int) -> bool:
        i = bisect.bisect_right(m_st, va) - 1
        return i >= 0 and va < m_iv[i][1]

    pairs: set[tuple[int, int]] = set()
    # Core baseline pairs (plus every exact discovered uncovered pair below!)
    for b in range(0, 68, 4):
        for c in range(0, 32):
            pairs.add((b, c))

    pos = 0
    while True:
        idx = raw_text.find(b"\xe8", pos)
        if idx < 0 or idx + 5 > len(raw_text):
            break
        pos = idx + 1
        rel = struct.unpack_from("<i", raw_text, idx + 1)[0]
        if tbase + idx + 5 + rel != 0x14022E4A0:
            continue
        if is_cov(tbase + idx):
            continue
        ws = max(0, idx - 460)
        win = raw_text[ws:idx]
        for sig in (b"\x48\x83\xec\x48", b"\x57\x48\x83\xec\x40", b"\x53\x48\x83\xec\x40", b"\x48\x89\x5c\x24\x18\x57\x48\x83\xec\x40"):
            k = win.rfind(sig)
            if k < 0:
                continue
            s_off = ws + k
            if sig in (b"\x57\x48\x83\xec\x40", b"\x53\x48\x83\xec\x40") and s_off > 0 and raw_text[s_off - 1] == 0x40:
                s_off -= 1
            code = raw_text[s_off : s_off + 520]
            bias = 0
            col = None
            insns = list(md.disasm(code[:120], tbase + s_off))
            for ins in insns:
                if ins.mnemonic == "lea" and (" - " in ins.op_str or " + " in ins.op_str):
                    if ins.op_str.startswith(("r10, [rdx + ", "rax, [r10 - ", "rax, [rcx - ", "rcx, [rax - ")):
                        try:
                            sep = " + " if " + " in ins.op_str else " - "
                            bias = int(ins.op_str.split(sep)[1].rstrip("]"), 0)
                        except Exception:
                            pass
                elif col is None and ins.mnemonic == "mov" and ins.op_str.startswith("ecx, dword ptr ["):
                    try:
                        fi_off = int(ins.op_str.split("+ ")[1].rstrip("]"), 0) if "+" in ins.op_str else 0
                        if fi_off >= 8 and (fi_off - 8) % 0x18 == 0:
                            col = (fi_off - 8) // 0x18
                    except Exception:
                        pass
            if col is not None and 0 <= col <= 120 and 0 <= bias <= 0x400:
                pairs.add((bias, col))
                pairs.add((0, col))
            break
    return pairs


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--msvc", default="14.28")
    args = ap.parse_args()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    sec = pe.sections[0]
    raw_text = sec.get_data()
    tbase = 0x140000000 + sec.VirtualAddress
    cx, ev = msvc_env.get_msvc_env(args.msvc)

    csv_path = ROOT / "config" / "functions.csv"
    rows = list(csv.DictReader(csv_path.open("r", encoding="utf-8", newline="")))
    assert len(rows) >= 240000
    fieldnames = list(rows[0].keys())
    matched_iv = sorted(
        (int(r["address"], 16), int(r["address"], 16) + int(r["size"]), i)
        for i, r in enumerate(rows)
        if r["status"] == "matched"
    )
    m_starts = [x[0] for x in matched_iv]

    def get_overlaps(va: int, end: int):
        idx = max(0, bisect.bisect_right(m_starts, va) - 8)
        out = []
        while idx < len(matched_iv) and matched_iv[idx][0] < end:
            if matched_iv[idx][1] > va:
                out.append(matched_iv[idx])
            idx += 1
        return out

    pairs = sorted(discover_uncovered_pairs(raw_text, tbase, [(a, b) for a, b, _ in matched_iv]))
    print(f"Discovered {len(pairs)} (RowBias, ColIdx) pairs for DB2 Wave 5b", flush=True)

    header = w5.build_header() + "\n" + WRAPPER_SRC

    insts: list[str] = []
    # Only instantiate 1-arg signed/promoted for smaller grid to keep build ultra-fast (~15s!)
    for bias, col in pairs:
        # 2-arg GlobalStorage (u32, flt, u8/i8/u16/i16 direct & i32-promoted)
        insts.append(f"template uint32_t db2_g2<uint32_t,{bias},{col},0>(void*, const uint8_t*);")
        insts.append(f"template float db2_g2_flt<{bias},{col}>(void*, const uint8_t*);")
        for ty in ("uint8_t", "int8_t", "uint16_t", "int16_t"):
            for c5 in (0, 1):
                insts.append(f"template {ty} db2_g2<{ty},{bias},{col},{c5}>(void*, const uint8_t*);")
                insts.append(f"template int32_t db2_g2_i32<{ty},{bias},{col},{c5}>(void*, const uint8_t*);")
        # 1-arg GlobalStorage & CallStorage signed & i32-promoted (core biases)
        if bias <= 32 and col <= 24:
            for ty in ("int8_t", "int16_t", "uint8_t", "uint16_t"):
                for c5 in (0, 1):
                    insts.append(f"template int32_t db2_g1_i32<{ty},{bias},{col},{c5}>(const Db2W5GlbInt<{ty},{bias},{col},{c5}>*);")
                    insts.append(f"template int32_t db2_c1_i32<{ty},{bias},{col},{c5}>(const Db2W5CalInt<{ty},{bias},{col},{c5}>*);")
                    if ty in ("int8_t", "int16_t"):
                        insts.append(f"template {ty} db2_g1<{ty},{bias},{col},{c5}>(const Db2W5GlbInt<{ty},{bias},{col},{c5}>*);")
                        insts.append(f"template {ty} db2_c1<{ty},{bias},{col},{c5}>(const Db2W5CalInt<{ty},{bias},{col},{c5}>*);")

    insts = sorted(set(insts))
    print(f"Total DB2 Wave 5b instantiations: {len(insts)}", flush=True)
    # Compile in shards of 160 across 8 cores, tracking which line produced each symbol
    CHUNK = 160
    shards = [(i // CHUNK, insts[i : i + CHUNK]) for i in range(0, len(insts), CHUNK)]

    td = tempfile.mkdtemp()
    variants = []
    # Also keep shard index -> lines so we can resolve winning symbols back to exact instantiation lines cleanly
    shard_lines = {idx: sub for idx, sub in shards}
    try:
        def compile_one(sh):
            idx, sub = sh
            cpp = pathlib.Path(td) / f"w5b_{idx}.cpp"
            obj = pathlib.Path(td) / f"w5b_{idx}.obj"
            cpp.write_text(header + "\n" + "\n".join(sub) + "\n", encoding="utf-8")
            r = subprocess.run(
                [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
                env=ev, capture_output=True, text=True
            )
            if r.returncode != 0:
                raise RuntimeError(f"Shard {idx} failed: {(r.stdout + r.stderr)[:600]}")
            return [(n, cc, cr, idx) for n, cc, cr in match.extract_coff_functions(obj) if "db2_" in n and len(cc) >= 240]

        with ThreadPoolExecutor(max_workers=8) as ex:
            for chunk in ex.map(compile_one, shards):
                variants.extend(chunk)
    finally:
        shutil.rmtree(td, ignore_errors=True)

    print(f"Compiled {len(variants)} DB2 Wave 5b variants across 8 cores", flush=True)

    # Collect ALL candidate DB2 function starts around every 0x14022E4A0 call site (500x faster than full .text scan!)
    cand_starts: set[int] = set()
    pos = 0
    while True:
        idx = raw_text.find(b"\xe8", pos)
        if idx < 0 or idx + 5 > len(raw_text):
            break
        pos = idx + 1
        rel = struct.unpack_from("<i", raw_text, idx + 1)[0]
        if tbase + idx + 5 + rel != 0x14022E4A0:
            continue
        ws = max(0, idx - 460)
        win = raw_text[ws:idx]
        for sig in (b"\x48\x83\xec\x48", b"\x57\x48\x83\xec\x40", b"\x53\x48\x83\xec\x40", b"\x48\x89\x5c\x24\x18\x57\x48\x83\xec\x40"):
            k = win.rfind(sig)
            if k >= 0:
                so = ws + k
                if sig in (b"\x57\x48\x83\xec\x40", b"\x53\x48\x83\xec\x40") and so > 0 and raw_text[so - 1] == 0x40:
                    so -= 1
                cand_starts.add(so)
                cand_starts.add(ws + k)
    # Index candidate starts by first 4 bytes (all DB2 prologues have 0 relocs in bytes 0..7)
    by_p4: dict[bytes, list[int]] = {}
    for so in sorted(cand_starts):
        va = tbase + so
        if is_anti(va) or so + 240 > len(raw_text):
            continue
        by_p4.setdefault(raw_text[so : so + 4], []).append(so)
    print(f"Indexed {len(cand_starts)} candidate DB2 starts across {len(by_p4)} prologues", flush=True)

    exact: dict[int, tuple[int, str, int]] = {}
    for sym, cc, cr, sidx in variants:
        cands = by_p4.get(bytes(cc[:4]))
        if not cands:
            continue
        ln = len(cc)
        for si in cands:
            if si + ln > len(raw_text):
                continue
            # Fast pre-check on last 2 bytes (ret + pop/add)
            if raw_text[si + ln - 1] != cc[-1]:
                continue
            if match.compare_bytes(cc, cr, raw_text[si : si + ln]) == (ln, ln):
                va = tbase + si
                if va not in exact or ln > exact[va][0]:
                    exact[va] = (ln, sym, sidx)

    # Deduplicate & filter vs existing matched rows (allow 0 overlaps or safe strictly-containing upgrades)
    winners = []
    chosen_iv: list[tuple[int, int]] = []
    for va, (ln, sym, sidx) in sorted(exact.items(), key=lambda kv: (-kv[1][0], kv[0])):
        end = va + ln
        if any(a < end and b > va for a, b in chosen_iv):
            continue
        ovs = get_overlaps(va, end)
        if not ovs:
            chosen_iv.append((va, end))
            winners.append((va, ln, sym, sidx, []))
        elif all(va <= a and b <= end for a, b, _ in ovs) and sum(b - a for a, b, _ in ovs) < ln:
            chosen_iv.append((va, end))
            winners.append((va, ln, sym, sidx, ovs))

    winners.sort(key=lambda x: x[0])
    net_bytes = sum(ln - sum(b - a for a, b, _ in ovs) for _, ln, _, _, ovs in winners)
    print(f"DB2 WAVE 5b STRICT 100.00% EXACT: gross={len(exact)} ({sum(v[0] for v in exact.values()):,}B), APPLIED={len(winners)}, NET=+{net_bytes:,}B!!", flush=True)
    for va, ln, sym, _, ovs in winners[:30]:
        print(f"  {hex(va)}  {ln:4d}B  ov={len(ovs)}  {sym[:64]}")

    if not args.apply or not winners:
        return

    # Map each winning symbol back to its exact C++ instantiation line using undname / MSVC mangling!
    def decode_msvc_int(tok: str) -> int:
        if tok.startswith("$0"):
            s = tok[2:].rstrip("@")
            if len(s) == 1 and "0" <= s <= "9":
                return int(s) + 1
            if s == "A":
                return 0
            v = 0
            for ch in s:
                v = (v << 4) | (ord(ch) - ord("A"))
            return v
        raise ValueError(f"Unknown msvc int token: {tok}")

    TY_MAP = {"I": "uint32_t", "E": "uint8_t", "C": "int8_t", "G": "uint16_t", "F": "int16_t", "D": "char"}

    def sym_to_inst(sym: str) -> str:
        # e.g. ??$db2_g2@I$03$01$0A@@@YAIPEAXPEBE@Z
        head = sym.split("@@")[0]
        fname, targs = head[3:].split("@", 1)
        if fname in ("db2_g2_flt", "db2_c2_flt"):
            toks = ["$" + t for t in targs.split("$") if t]
            b, c = decode_msvc_int(toks[0]), decode_msvc_int(toks[1])
            return f"template float {fname}<{b},{c}>(void*, const uint8_t*);"
        ty = TY_MAP[targs[0]]
        toks = ["$" + t for t in targs[1:].split("$") if t]
        b, c, c5 = decode_msvc_int(toks[0]), decode_msvc_int(toks[1]), decode_msvc_int(toks[2])
        if fname == "db2_g2":
            return f"template {ty} db2_g2<{ty},{b},{c},{c5}>(void*, const uint8_t*);"
        if fname == "db2_g2_i32":
            return f"template int32_t db2_g2_i32<{ty},{b},{c},{c5}>(void*, const uint8_t*);"
        if fname == "db2_g1":
            return f"template {ty} db2_g1<{ty},{b},{c},{c5}>(const Db2W5GlbInt<{ty},{b},{c},{c5}>*);"
        if fname == "db2_g1_i32":
            return f"template int32_t db2_g1_i32<{ty},{b},{c},{c5}>(const Db2W5GlbInt<{ty},{b},{c},{c5}>*);"
        if fname == "db2_c1":
            return f"template {ty} db2_c1<{ty},{b},{c},{c5}>(const Db2W5CalInt<{ty},{b},{c},{c5}>*);"
        if fname == "db2_c1_i32":
            return f"template int32_t db2_c1_i32<{ty},{b},{c},{c5}>(const Db2W5CalInt<{ty},{b},{c},{c5}>*);"
        raise ValueError(f"Unhandled symbol: {sym}")

    win_lines = sorted(set(sym_to_inst(sym) for _, _, sym, _, _ in winners))
    out_cpp = ROOT / "src" / "game" / "db2_getters_wave5b_mega.cpp"
    out_cpp.write_text(
        "// Auto-verified 100.00% byte-exact WowClientDB2 Wave 5b Getters (2-arg GlobalStorage & signed/promoted)\n"
        f"// Verified exact matches: {len(winners)} functions (+{net_bytes:,}B net)\n"
        + header
        + "\n// Winning 100.00% exact instantiations:\n"
        + "\n".join(win_lines)
        + "\n",
        encoding="utf-8",
    )

    # Independent recompile & strict 100.00% verification!
    with tempfile.TemporaryDirectory() as vtd:
        vobj = pathlib.Path(vtd) / "verify.obj"
        vr = subprocess.run(
            [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{vobj}", str(out_cpp)],
            env=ev, capture_output=True, text=True
        )
        if vr.returncode != 0:
            raise RuntimeError(f"Verify compile failed:\n{vr.stdout}\n{vr.stderr}")
        vfuncs = {n: (cc, cr) for n, cc, cr in match.extract_coff_functions(vobj)}
        for va, ln, sym, _, _ in winners:
            assert sym in vfuncs, f"Missing symbol in recompiled obj: {sym}"
            cc, cr = vfuncs[sym]
            assert len(cc) == ln, f"Length mismatch on {hex(va)}: {len(cc)} != {ln}"
            si = va - tbase
            mb, tot = match.compare_bytes(cc, cr, raw_text[si : si + ln])
            assert mb == tot == ln, f"Verify failed on {hex(va)}: {mb}/{tot}"
    print(f"INDEPENDENT RECOMPILE VERIFIED: {len(winners)}/{len(winners)} = 100.00% EXACT!", flush=True)

    # Atomic CSV update
    drop_indices: set[int] = set()
    win_ranges = [(va, va + ln) for va, ln, _, _, _ in winners]
    for _, _, _, _, ovs in winners:
        for _, _, ri in ovs:
            drop_indices.add(ri)
    for i, r in enumerate(rows):
        if i in drop_indices:
            continue
        va = int(r["address"], 16)
        en = va + int(r["size"])
        if r["status"] != "matched":
            if any(wa <= va and en <= we for wa, we in win_ranges) or any(wa == va for wa, _ in win_ranges):
                drop_indices.add(i)

    cleaned = [r for i, r in enumerate(rows) if i not in drop_indices]
    for va, ln, sym, _, _ in winners:
        cleaned.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(ln),
            "name": f"Db2GetW5b_{va:X}",
            "status": "matched",
            "unit": "src/game/db2_getters_wave5b_mega.cpp",
            "unwind_rva": "",
        })
    cleaned.sort(key=lambda r: int(r["address"], 16))
    assert len(cleaned) >= 240000, f"Row sanity check failed: {len(cleaned)}"

    tmp_csv = csv_path.with_suffix(".csv.tmp")
    with tmp_csv.open("w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(cleaned)
    os.replace(tmp_csv, csv_path)
    print(f"Updated {csv_path}: {len(cleaned):,} rows (+{net_bytes:,}B NET, removed {len(drop_indices)} replaced/sub-rows)", flush=True)


if __name__ == "__main__":
    main()
