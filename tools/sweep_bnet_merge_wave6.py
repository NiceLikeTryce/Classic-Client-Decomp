#!/usr/bin/env python3
"""MEGA Engine #1: Battle.net Protobuf 2.6.1 `MergePartialFromCodedStream` WAVE 6!
Adds JUMP-TABLE `switch (fn)` parsing (6+ fields, 1KB-2.5KB whale decoders!):
  mov eax, edx; shr eax, 3; sub/dec eax, MIN; cmp eax, MAX; ja handle_unusual;
  cdqe; mov ecx, [r14 + rax*4 + TABLE_RVA]; add rcx, r14; jmp rcx;
Plus:
  - `le32` / `le64` with optional `has_bits` (handles repeated `fixed32` / `float` / `double`!)
  - `v32` / `v64` with hoisted dst pointer (`*f = tmp; has_bits |= bit;`)
  - `msg_inl` / `msg` / `msg_inl_alloc` (with optional `sub_init()` call)
  - `str` / `bytes` with `fnv_exact` + `verify_utf8`
  - 100.00% masked byte-exact + 0 overlaps + independent recompile verification!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import pathlib
import re
import struct
import subprocess
import sys
import tempfile
import time
from concurrent.futures import ThreadPoolExecutor

from capstone import Cs, CS_ARCH_X86, CS_MODE_64

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402
import sweep_bnet_merge_wave5 as w5  # noqa: E402


def parse_jump_table(insns, raw, tbase, va_start):
    """Parse jump-table `switch (fn)` MergePartialFromCodedStream (6+ fields!)."""
    rt_calls = [i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(w5.FN_READ_TAG_FB)]
    sk_calls = [i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(w5.FN_SKIP_FIELD)]
    if len(rt_calls) != 1 or len(sk_calls) != 1:
        return None
    sk_i, rt_i = sk_calls[0], rt_calls[0]

    unk_off = 8
    self_reg = None
    for j in range(max(0, sk_i - 6), sk_i):
        x = insns[j]
        if x.mnemonic == "lea" and x.op_str.startswith("r8, ["):
            m = re.search(r"\[(r\w+)(?:\s*\+\s*(0x[0-9a-f]+|\d+))?\]", x.op_str)
            if m:
                self_reg = m.group(1)
                unk_off = int(m.group(2), 0) if m.group(2) else 0
    if not self_reg:
        return None

    va2i = {x.address: i for i, x in enumerate(insns)}
    shr_i = next((j for j in range(rt_i, min(len(insns), rt_i + 15))
                  if insns[j].mnemonic == "shr" and insns[j].op_str.endswith(", 3")), None)
    if shr_i is None:
        return None

    # Resolve `rbase` from prologue `lea r.., [rip +/- DISP]` (may NOT equal image base 0x140000000!)
    rbase_val = 0x140000000
    jt_i = None
    base_fnum = 1
    for j in range(shr_i + 1, min(len(insns), shr_i + 8)):
        x = insns[j]
        if x.mnemonic == "dec":
            base_fnum = 1
        elif x.mnemonic == "sub":
            m = re.search(r",\s*(0x[0-9a-f]+|\d+)$", x.op_str)
            if m: base_fnum = int(m.group(1), 0)
        if x.mnemonic == "cmp" and j + 4 < len(insns):
            m = re.search(r",\s*(0x[0-9a-f]+|\d+)$", x.op_str)
            if m and insns[j + 1].mnemonic == "ja":
                max_idx = int(m.group(1), 0)
                for k in range(j + 2, min(len(insns), j + 6)):
                    mk = re.search(r"dword ptr \[(r\w+) \+ r\w+\*4 \+ (0x[0-9a-f]+|\d+)\]", insns[k].op_str)
                    if mk:
                        breg = mk.group(1)
                        tbl_disp = int(mk.group(2), 0)
                        for p in insns[:j]:
                            if p.mnemonic == "lea" and p.op_str.startswith(f"{breg}, [rip "):
                                mp = re.search(r"\[rip ([+-]) (0x[0-9a-f]+|\d+)\]", p.op_str)
                                if mp:
                                    d = int(mp.group(2), 0)
                                    rbase_val = p.address + len(p.bytes) + (d if mp.group(1) == "+" else -d)
                        jt_i = (base_fnum, max_idx, tbl_disp)
                        break
            if jt_i:
                break
    if not jt_i:
        return None

    base_fnum, max_idx, tbl_disp = jt_i
    tbl_va = rbase_val + tbl_disp
    tbl_off = tbl_va - tbase
    if tbl_off < 0 or tbl_off + (max_idx + 1) * 4 > len(raw):
        return None

    tag_targets = []
    for idx in range(max_idx + 1):
        rva = struct.unpack_from("<I", raw, tbl_off + idx * 4)[0]
        tva = rbase_val + rva
        if tva not in va2i:
            continue
        ti = va2i[tva]
        # Skip `default` (handle_unusual) entries
        if ti >= sk_i - 12 and ti <= sk_i:
            continue
        # Expect `cmp edx, 0xTAG; jne/je ...`
        if ti + 1 < len(insns) and insns[ti].mnemonic == "cmp":
            m = re.match(r"(edx|eax),\s*(0x[0-9a-f]+|\d+)$", insns[ti].op_str)
            if m:
                tag = int(m.group(2), 0)
                if 1 <= tag <= 127 and (tag >> 3) == base_fnum + idx:
                    nx = insns[ti + 1]
                    if nx.mnemonic == "jne":
                        tag_targets.append((tag, ti + 2))
                    elif nx.mnemonic == "je" and nx.op_str.startswith("0x"):
                        tgt = int(nx.op_str, 16)
                        if tgt in va2i:
                            tag_targets.append((tag, va2i[tgt]))

    seen = {}
    for tag, idx in tag_targets:
        if tag not in seen:
            seen[tag] = idx
    ordered = sorted(seen.items(), key=lambda kv: kv[1])
    if len(ordered) < 3 or len(ordered) > 20:
        return None

    has_bits_off = None
    fields = []
    mut_cnt = rm_cnt = sm_cnt = vt_cnt = si_cnt = 0
    for fi, (tag, sidx) in enumerate(ordered):
        eidx = ordered[fi + 1][1] if fi + 1 < len(ordered) else len(insns)
        for k in range(sidx, eidx):
            if insns[k].mnemonic == "ret":
                eidx = k + 1; break
        if sidx < sk_i < eidx:
            hu_s = sk_i
            for k in range(sk_i - 1, max(sidx, sk_i - 12), -1):
                if insns[k].mnemonic == "test" and insns[k].op_str == "edx, edx":
                    hu_s = k; break
            eidx = hu_s
        seg = insns[sidx:eidx]
        calls = [int(x.op_str, 16) for x in seg if x.mnemonic == "call" and x.op_str.startswith("0x")]

        bit = None
        for x in seg:
            if x.mnemonic == "or" and x.op_str.startswith(f"dword ptr [{self_reg} + "):
                m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\],\s*(0x[0-9a-f]+|\d+|ecx|eax|edx)", x.op_str)
                if m:
                    hoff = int(m.group(1), 0)
                    btok = m.group(2)
                    bval = 1 if btok in ("ecx", "eax", "edx") else int(btok, 0)
                    if has_bits_off is None: has_bits_off = hoff
                    elif has_bits_off != hoff: return None
                    bit = bval
                    break

        wire = tag & 7
        if wire == 2 and (w5.FN_READ_STR in calls or w5.FN_READ_BYTES in calls) and w5.FN_BNET_ALLOC in calls:
            is_str = (w5.FN_READ_STR in calls)
            has_utf8 = (w5.FN_VERIFY_UTF8 in calls)
            line_no = None; off = None
            for x in seg:
                if x.mnemonic == "mov" and x.op_str.startswith("dword ptr [rsp + 0x20], "):
                    line_no = int(x.op_str.split(", ")[1], 0)
                if x.mnemonic == "mov" and f"[{self_reg} + " in x.op_str and x.op_str.startswith("rdx, qword ptr"):
                    m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                    if m: off = int(m.group(1), 0)
            if line_no is None or off is None or bit is None: return None
            if w5.FN_PUSH_LIMIT in calls or w5.FN_READ_V32_FB in calls or w5.FN_READ_V64_FB in calls: return None
            fields.append({"num": tag >> 3, "tag": tag, "kind": "str" if is_str else "bytes",
                           "off": off, "bit": bit, "line": line_no, "has_utf8": has_utf8, "rep_loop": False})
        elif wire == 2 and w5.FN_PUSH_LIMIT in calls and w5.FN_POP_LIMIT in calls:
            pl_pos = calls.index(w5.FN_PUSH_LIMIT)
            if pl_pos + 1 >= len(calls) or calls[pl_pos + 1] == w5.FN_POP_LIMIT: return None
            if w5.FN_BNET_ALLOC in calls and w5.FN_UNK_CTOR in calls:
                if bit is None: return None
                alloc_sz = line_no = ptr_off = None
                for x in seg:
                    if x.mnemonic == "mov" and x.op_str.startswith("dword ptr [rsp + 0x20], "):
                        line_no = int(x.op_str.split(", ")[1], 0)
                    if x.mnemonic == "lea" and x.op_str.startswith("ecx, [rax + "):
                        m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                        if m: alloc_sz = int(m.group(1), 0)
                    if x.mnemonic == "mov" and f"[{self_reg} + " in x.op_str and ptr_off is None:
                        m = re.search(r"^\w+,\s*qword ptr \[" + re.escape(self_reg) + r"\s*\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                        if m: ptr_off = int(m.group(1), 0)
                if alloc_sz is None or line_no is None or ptr_off is None: return None
                uk_i = next((k for k, x in enumerate(seg) if x.mnemonic == "call" and x.op_str == hex(w5.FN_UNK_CTOR)), None)
                if uk_i is None: return None
                zero_offs = []; init_call = False
                for x in seg[uk_i+1:uk_i+14]:
                    if x.mnemonic == "jmp": break
                    if x.mnemonic == "call": init_call = True; break
                    if x.mnemonic == "mov" and ("qword ptr [" in x.op_str or "dword ptr [" in x.op_str):
                        m = re.search(r"(qword|dword) ptr \[r\w+(?:\s*\+\s*(0x[0-9a-f]+|\d+))?\],\s*(r\d+d?|0)", x.op_str)
                        if m: zero_offs.append((m.group(1), int(m.group(2), 0) if m.group(2) else 0))
                sm_cnt += 1; vt_cnt += 1
                if init_call: si_cnt += 1
                if sm_cnt > 6 or vt_cnt > 3 or si_cnt > 2: return None
                fields.append({"num": tag >> 3, "tag": tag, "kind": "msg_inl_alloc",
                               "off": ptr_off, "bit": bit, "line": line_no, "alloc_sz": alloc_sz,
                               "zero_offs": zero_offs, "init_call": init_call, "si_idx": si_cnt - 1 if init_call else -1,
                               "sm_idx": sm_cnt - 1, "vt_idx": vt_cnt - 1, "rep_loop": False})
            elif w5.FN_BNET_ALLOC not in calls:
                pre = [c for c in calls[:pl_pos] if c != w5.FN_READ_V32_FB]
                if len(pre) != 1: return None
                mut_i = next((k for k, x in enumerate(seg) if x.mnemonic == "call" and x.op_str == hex(pre[0])), None)
                mut_off = None
                if mut_i is not None:
                    for k in range(max(0, mut_i - 3), mut_i):
                        x = seg[k]
                        if x.mnemonic == "lea" and x.op_str.startswith(f"rcx, [{self_reg} + "):
                            m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                            if m: mut_off = int(m.group(1), 0)
                sm_cnt += 1; mut_cnt += 1
                if sm_cnt > 6 or mut_cnt > 6: return None
                fields.append({"num": tag >> 3, "tag": tag, "kind": "msg_inl",
                               "sm_idx": sm_cnt - 1, "mut_idx": mut_cnt - 1,
                               "mut_off": mut_off, "bit": bit, "rep_loop": False})
            else:
                return None
        elif wire == 2 and len(calls) >= 2 and calls[0] not in (w5.FN_READ_STR, w5.FN_READ_BYTES, w5.FN_BNET_ALLOC, w5.FN_READ_V32_FB, w5.FN_READ_V64_FB, w5.FN_PUSH_LIMIT):
            if w5.FN_BNET_ALLOC in calls or w5.FN_READ_STR in calls or w5.FN_READ_V32_FB in calls: return None
            mut_cnt += 1; rm_cnt += 1
            if mut_cnt > 6 or rm_cnt > 6: return None
            fields.append({"num": tag >> 3, "tag": tag, "kind": "msg",
                           "mut_idx": mut_cnt - 1, "rm_idx": rm_cnt - 1, "mut_off": None, "rep_loop": False})
        elif wire == 0 and (w5.FN_READ_V32_FB in calls or w5.FN_READ_V64_FB in calls):
            if w5.FN_BNET_ALLOC in calls or w5.FN_READ_STR in calls or w5.FN_PUSH_LIMIT in calls: return None
            is_64 = (w5.FN_READ_V64_FB in calls)
            off = None; use_tmp = False
            for x in seg:
                if x.mnemonic == "lea" and x.op_str.startswith(f"rdx, [{self_reg} + "):
                    m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                    if m: off = int(m.group(1), 0); break
            if off is None:
                v_i = next((k for k, x in enumerate(seg) if x.mnemonic == "call" and x.op_str in (hex(w5.FN_READ_V32_FB), hex(w5.FN_READ_V64_FB))), None)
                if v_i is not None:
                    for x in seg[v_i+1:v_i+8]:
                        if x.mnemonic == "mov" and x.op_str.startswith(f"{'qword' if is_64 else 'dword'} ptr [{self_reg} + "):
                            m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                            if m: off = int(m.group(1), 0); use_tmp = True; break
            if off is None or bit is None: return None
            fields.append({"num": tag >> 3, "tag": tag, "kind": "v64" if is_64 else "v32",
                           "off": off, "bit": bit, "use_tmp": use_tmp, "rep_loop": False})
        elif wire == 5 and w5.FN_READ_LE32_FB in calls:
            off = None
            for x in seg:
                if x.mnemonic == "lea" and x.op_str.startswith(f"rdx, [{self_reg} + "):
                    m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                    if m: off = int(m.group(1), 0); break
            if off is None or bit is None: return None
            fields.append({"num": tag >> 3, "tag": tag, "kind": "le32", "off": off, "bit": bit, "rep_loop": False})
        elif wire == 1 and w5.FN_READ_LE64_FB in calls:
            off = None
            for x in seg:
                if x.mnemonic == "lea" and x.op_str.startswith(f"rdx, [{self_reg} + "):
                    m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                    if m: off = int(m.group(1), 0); break
            if off is None or bit is None: return None
            fields.append({"num": tag >> 3, "tag": tag, "kind": "le64", "off": off, "bit": bit, "rep_loop": False})
        else:
            return None

    if has_bits_off is None: has_bits_off = 0x10
    return {"fields": fields, "has_bits_off": has_bits_off, "unk_off": unk_off, "is_1field": False, "unusual_early": False}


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
        spec = parse_jump_table(insns, raw, tbase, va)
        if spec is not None:
            parsed.append((va, spec))
    print(f"Found {len(starts)} unmatched callers -> Auto-parsed {len(parsed)} JUMP-TABLE decoders!")

    work = []
    for va, spec in parsed:
        for mode in (0, 1, 2, 3, 4, 5, 6, 7):
            fn = f"bw6_{va-0x140000000:x}_m{mode}"
            work.append((va, fn, w5.emit_func(fn, spec, mode)))

    chunks = [work[i::8] for i in range(8)]
    def comp(ci, items):
        td = pathlib.Path(tempfile.mkdtemp(prefix=f"bw6_{ci}_"))
        src = td / "w.cpp"; obj = td / "w.obj"
        src.write_text(w5.CPP_HEADER + "\n" + "\n\n".join(x[2] for x in items) + "\n", encoding="utf-8")
        r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(src)],
                           env=env, capture_output=True, text=True)
        if r.returncode != 0:
            return ([], []), r.stderr[:400]
        lookup = {x[1]: (x[0], x[2]) for x in items}
        hits, near = [], []
        for fn, code, rels in match.extract_coff_functions(obj):
            m = re.search(r"(bw6_[0-9a-f]+_m\d)", fn)
            if not m or m.group(1) not in lookup: continue
            key = m.group(1)
            va, src_txt = lookup[key]
            L = len(code)
            mb, tot = match.compare_bytes(code, rels, raw[va - tbase:va - tbase + L])
            if mb == tot:
                hits.append((va, L, key, src_txt))
            elif mb >= tot * 0.80:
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
    print(f"\nSTRICT 100.00% EXACT BNET JUMP-TABLE WAVE 6: {len(exact)} funcs (+{sum(v[0] for v in exact.values()):,}B) in {time.time()-t0:.2f}s!")
    seen = set()
    for r, va, mb, tot, L, key in all_near:
        if va in seen or va in exact: continue
        seen.add(va)
        print(f"  NEAR 0x{va:x}: {mb}/{tot} ({r*100:.2f}%) len={L} <- {key}")
        if len(seen) >= 12: break

    if args.apply and exact:
        out_cpp = ROOT / "src" / "game" / "bnet_merge_wave6_jt_mega.cpp"
        body = "\n\n".join(src_txt for _, (_, _, src_txt) in sorted(exact.items()))
        out_cpp.write_text(w5.CPP_HEADER + "\n" + body + "\n", encoding="utf-8")
        td = pathlib.Path(tempfile.mkdtemp(prefix="bw6_v_"))
        obj = td / "v.obj"
        subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)], env=env, check=True)
        verified = {}
        for fn, code, rels in match.extract_coff_functions(obj):
            m = re.search(r"(bw6_[0-9a-f]+_m\d)", fn)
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
                    "unit": "src/game/bnet_merge_wave6_jt_mega.cpp",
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
            print(f"APPLIED {len(verified)} exact bnet JT W6 (+{sum(v[0] for v in verified.values()):,}B), cleaned {removed} sub-rows!")

if __name__ == "__main__":
    main()
