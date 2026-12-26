#!/usr/bin/env python3
"""MEGA Engine #1: Battle.net Protobuf 2.6.1 `MergePartialFromCodedStream` WAVE 6b!
HUGE Breakthrough from 0x141ee5320 (1,412/1,412) & 0x141f0b800 (884/884):
  `expect_tag_pt(in, tag)` using `in->buffer < in->buffer_end && in->buffer[0] == tag`
  with `in->buffer += 1;` forces exact `mov rcx, [rbx+0x10]; mov rax, [rbx+8]; cmp rax, rcx;`
  across ALL repeated-field loops!
Runs BOTH Jump-Table AND Classic-Switch auto-parsers across the entire remaining backlog!
"""
from __future__ import annotations

import argparse
import bisect
import copy
import csv
import pathlib
import re
import subprocess
import sys
import tempfile
import time
from collections import Counter
from concurrent.futures import ThreadPoolExecutor

from capstone import Cs, CS_ARCH_X86, CS_MODE_64

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402
import sweep_bnet_merge_wave5 as w5  # noqa: E402
import sweep_bnet_merge_wave6 as w6  # noqa: E402

HLP = """
static __forceinline bool expect_tag_pt(CodedInputStream* in, uint8_t tag) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == tag) { in->buffer += 1; return true; }
    return false;
}
"""

def upgrade_expect_tag(src_txt: str) -> str:
    return re.sub(
        r"if \(input->buffer < input->buffer_end\) \{ if \(\*input->buffer == (0x[0-9a-f]+)\) \{ \+\+input->buffer; goto (parse_f\d+); \} if \(\*input->buffer == (0x[0-9a-f]+)\) \{ \+\+input->buffer; goto (parse_f\d+); \} \}",
        r"if (expect_tag_pt(input, \1)) goto \2; if (expect_tag_pt(input, \3)) goto \4;",
        src_txt
    )

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()
    t0 = time.time()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    raw = pe.sections[0].get_data()
    tbase = 0x140000000 + pe.sections[0].VirtualAddress
    cl, env = msvc_env.get_msvc_env("14.28")
    md = Cs(CS_ARCH_X86, CS_MODE_64)

    csv_path = ROOT / "config" / "functions.csv"
    rows = list(csv.DictReader(csv_path.open("r", encoding="utf-8", newline="")))
    assert len(rows) >= 240000
    fieldnames = list(rows[0].keys())
    matched = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"] == "matched")
    ms = [x[0] for x in matched]
    def is_m(a, b=None):
        if b is None: b = a + 1
        idx = bisect.bisect_right(ms, b)
        for j in range(max(0, idx - 6), min(len(matched), idx + 2)):
            if matched[j][0] < b and a < matched[j][1]: return True
        return False

    starts = set()
    pos = 0
    while True:
        i = raw.find(b"\xe8", pos)
        if i < 0: break
        pos = i + 1
        if i + 5 > len(raw): break
        rel = int.from_bytes(raw[i+1:i+5], "little", signed=True)
        if tbase + i + 5 + rel == w5.FN_READ_TAG_FB:
            va = tbase + i
            if w5.is_anti(va) or is_m(va): continue
            s = i
            while s > 1 and i - s < 2048:
                if raw[s-1] == 0xcc and raw[s-2] == 0xcc: break
                s -= 1
            while s < i and raw[s] in (0xcc, 0x90): s += 1
            if not is_m(tbase + s):
                starts.add(s)

    parsed = []
    for s in sorted(starts):
        va = tbase + s
        insns = w5.find_func_insns(md, raw, s, tbase)
        sp = w6.parse_jump_table(insns, raw, tbase, va) or w5.parse_func(insns, va)
        if sp is not None:
            cmps = Counter(int(re.search(r"0x([0-9a-f]+)$", x.op_str).group(1), 16)
                           for x in insns if x.mnemonic == "cmp" and "byte ptr" in x.op_str and re.search(r"0x[0-9a-f]+$", x.op_str))
            sp_rep = copy.deepcopy(sp)
            for fi, f in enumerate(sp_rep["fields"]):
                if f.get("mut_off") is not None or (fi == 0 and cmps[f["tag"]] >= 1) or (fi > 0 and cmps[f["tag"]] >= 2):
                    f["rep_loop"] = True
            parsed.append((va, sp, sp_rep))
    print(f"Found {len(starts)} unmatched callers -> Auto-parsed {len(parsed)} (JT + classic)!")

    work = []
    for va, sp, sp_rep in parsed:
        for vi, sx in ((0, sp_rep), (1, sp)):
            if vi == 1 and sp_rep == sp: continue
            for mode in (0, 1, 2, 3, 4, 5, 6, 7):
                if sx["is_1field"] and mode not in (0, 5, 7): continue
                fn = f"bw6b_{va-0x140000000:x}_v{vi}_m{mode}"
                code = upgrade_expect_tag(w5.emit_func(fn, sx, mode))
                work.append((va, fn, code))

    chunks = [work[i::8] for i in range(8)]
    def comp(ci, items):
        td = pathlib.Path(tempfile.mkdtemp(prefix=f"bw6b_{ci}_"))
        src = td / "w.cpp"; obj = td / "w.obj"
        src.write_text(w5.CPP_HEADER + HLP + "\n" + "\n\n".join(x[2] for x in items) + "\n", encoding="utf-8")
        r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(src)],
                           env=env, capture_output=True, text=True)
        if r.returncode != 0:
            return ([], []), r.stderr[:400]
        lookup = {x[1]: (x[0], x[2]) for x in items}
        hits, near = [], []
        for fn, code, rels in match.extract_coff_functions(obj):
            m = re.search(r"(bw6b_[0-9a-f]+_v\d_m\d)", fn)
            if not m or m.group(1) not in lookup: continue
            key = m.group(1)
            va, src_txt = lookup[key]
            L = len(code)
            mb, tot = match.compare_bytes(code, rels, raw[va - tbase:va - tbase + L])
            if mb == tot:
                hits.append((va, L, key, src_txt))
            elif mb >= tot * 0.85:
                near.append((mb / tot, va, mb, tot, L, key))
        return (hits, near), ""

    exact = {}
    all_near = []
    with ThreadPoolExecutor(8) as ex:
        for res, err in [f.result() for f in [ex.submit(comp, i, c) for i, c in enumerate(chunks) if c]]:
            if err: print("ERR:", err)
            hits, near = res
            for va, L, key, src_txt in hits:
                if va not in exact and not is_m(va, va + L):
                    exact[va] = (L, key, src_txt)
                    print(f"  EXACT 0x{va:x} ({L}B) <- {key}", flush=True)
            all_near.extend(near)

    all_near.sort(reverse=True)
    print(f"\nSTRICT 100.00% EXACT BNET WAVE 6b: {len(exact)} funcs (+{sum(v[0] for v in exact.values()):,}B) in {time.time()-t0:.2f}s!")
    seen = set()
    for r, va, mb, tot, L, key in all_near:
        if va in seen or va in exact: continue
        seen.add(va)
        print(f"  NEAR 0x{va:x}: {mb}/{tot} ({r*100:.2f}%) len={L} <- {key}")
        if len(seen) >= 12: break

    if args.apply and exact:
        out_cpp = ROOT / "src" / "game" / "bnet_merge_wave6b_mega.cpp"
        body = "\n\n".join(src_txt for _, (_, _, src_txt) in sorted(exact.items()))
        out_cpp.write_text(w5.CPP_HEADER + HLP + "\n" + body + "\n", encoding="utf-8")
        td = pathlib.Path(tempfile.mkdtemp(prefix="bw6b_v_"))
        obj = td / "v.obj"
        subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)], env=env, check=True)
        verified = {}
        for fn, code, rels in match.extract_coff_functions(obj):
            m = re.search(r"(bw6b_[0-9a-f]+_v\d_m\d)", fn)
            if not m: continue
            key = m.group(1)
            va = 0x140000000 + int(key.split("_")[1], 16)
            L = len(code)
            if va in exact and exact[va][0] == L and not is_m(va, va + L):
                mb, tot = match.compare_bytes(code, rels, raw[va - tbase:va - tbase + L])
                if mb == tot:
                    verified[va] = (L, key)
        print(f"INDEPENDENTLY RE-VERIFIED: {len(verified)}/{len(exact)} (+{sum(v[0] for v in verified.values()):,}B)!")
        if verified:
            new_rows = []
            removed = 0
            for r in rows:
                a = int(r["address"], 16); sz = int(r["size"])
                if any(a < va + L and va < a + sz and r["status"] != "matched" for va, (L, _) in verified.items()):
                    removed += 1; continue
                new_rows.append(r)
            for va, (L, key) in sorted(verified.items()):
                new_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va-0x140000000:08X}",
                    "size": str(L),
                    "name": key,
                    "status": "matched",
                    "unit": "src/game/bnet_merge_wave6b_mega.cpp",
                    "unwind_rva": "",
                })
            new_rows.sort(key=lambda r: int(r["address"], 16))
            assert len(new_rows) >= 240000
            tmp = csv_path.with_suffix(".csv.tmp")
            with tmp.open("w", encoding="utf-8", newline="") as f:
                w = csv.DictWriter(f, fieldnames=fieldnames)
                w.writeheader()
                w.writerows(new_rows)
            tmp.replace(csv_path)
            print(f"APPLIED {len(verified)} exact bnet W6b (+{sum(v[0] for v in verified.values()):,}B), cleaned {removed} sub-rows!")

if __name__ == "__main__":
    main()
