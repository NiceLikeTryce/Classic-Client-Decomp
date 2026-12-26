#!/usr/bin/env python3
"""MEGA Engine #1: Battle.net Protobuf 2.6.1 `MergePartialFromCodedStream` WAVE 8!
HUGE Breakthrough from 0x141f4bcc0 (1,172/1,172 = 100.00%):
  Auto-parses INLINED `protoc 2.6.1` enum validator switches (`switch (v) { case ...: return true; default: return false; }`)
  directly from `test`/`sub`/`cmp` -> `je valid` / `cmp reg, hi; jbe valid` before `UnknownFieldSet::AddVarint` (`0x142210ae0`)!
  Also checks `call is_valid_enum_X` AND `enum` hoisted-ptr / `read_v32_en` variants!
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
import sweep_bnet_merge_wave7 as w7  # noqa: E402

HLP = w7.EXTRA_HDR + r"""
static __forceinline bool read_v32_en(CodedInputStream* in, uint32_t* out) noexcept {
    if (in->buffer < in->buffer_end && static_cast<uint8_t>(*in->buffer) < 0x80) {
        *out = *in->buffer++;
        return true;
    }
    return read_varint32_fb(in, out);
}
"""


def parse_inline_enum_cases(seg, insns, raw, tbase):
    """Extract exact switch cases from an inlined `is_valid_enum(v)` right before `call 0x142210ae0`."""
    ak = next((k for k, x in enumerate(seg) if x.mnemonic == "call" and x.op_str == hex(w7.FN_UNK_ADD_VARINT)), None)
    vk = next((k for k, x in enumerate(seg) if x.mnemonic == "call" and x.op_str == hex(w5.FN_READ_V32_FB)), None)
    if ak is None or vk is None or ak <= vk:
        return None
    mid = seg[vk + 1:ak]
    if any(x.mnemonic == "call" for x in mid):
        return None
    # Check for 2-level enum jump table: `lea eax, [rdx - MIN]; cmp eax, MAX; ja inv; ... movzx eax, byte ptr [rbase + rax + IDX]; mov ecx, [rbase + rax*4 + TBL]`
    for i, x in enumerate(mid):
        if x.mnemonic == "cmp" and i + 4 < len(mid) and mid[i + 1].mnemonic == "ja":
            m_mx = re.search(r",\s*(0x[0-9a-f]+|\d+)$", x.op_str)
            if m_mx:
                mx = int(m_mx.group(1), 0)
                idx_m = tbl_m = None
                for y in mid[i + 2:i + 7]:
                    if not idx_m:
                        idx_m = re.search(r"byte ptr \[(r\w+) \+ r\w+ \+ (0x[0-9a-f]+|\d+)\]", y.op_str)
                    if not tbl_m:
                        tbl_m = re.search(r"dword ptr \[(r\w+) \+ r\w+\*4 \+ (0x[0-9a-f]+|\d+)\]", y.op_str)
                if idx_m and tbl_m:
                    breg = tbl_m.group(1)
                    rbase = 0
                    for p in insns[:30]:
                        if p.mnemonic == "lea" and p.op_str.startswith(f"{breg}, [rip "):
                            mp = re.search(r"\[rip ([+-]) (0x[0-9a-f]+|\d+)\]", p.op_str)
                            if mp:
                                d = int(mp.group(2), 0)
                                rbase = p.address + len(p.bytes) + (d if mp.group(1) == "+" else -d)
                    if rbase:
                        base_v = 0
                        if i > 0 and mid[i - 1].mnemonic == "lea":
                            mb = re.search(r"-\s*(0x[0-9a-f]+|\d+)\]$", mid[i - 1].op_str)
                            if mb: base_v = int(mb.group(1), 0)
                        elif i > 0 and mid[i - 1].mnemonic == "sub":
                            mb = re.search(r",\s*(0x[0-9a-f]+|\d+)$", mid[i - 1].op_str)
                            if mb: base_v = int(mb.group(1), 0)
                        idx_off = rbase + int(idx_m.group(2), 0) - tbase
                        tbl_off = rbase + int(tbl_m.group(2), 0) - tbase
                        inv_va = seg[ak].address
                        # Valid target is the instruction right after `jmp rcx`!
                        jmp_i = next((k for k in range(i + 2, len(mid)) if mid[k].mnemonic == "jmp"), None)
                        if jmp_i is not None and jmp_i + 1 < len(mid):
                            valid_va = mid[jmp_i + 1].address
                            import struct
                            cases = []
                            for j in range(mx + 1):
                                if 0 <= idx_off + j < len(raw):
                                    bi = raw[idx_off + j]
                                    if 0 <= tbl_off + bi * 4 + 4 <= len(raw):
                                        tgt = rbase + struct.unpack_from("<I", raw, tbl_off + bi * 4)[0]
                                        if tgt == valid_va:
                                            cases.append(base_v + j)
                            if cases:
                                return sorted(set(cases))
    cur = 0
    cases = []
    for i, x in enumerate(mid):
        if x.mnemonic == "test" and x.op_str != "al, al" and i + 1 < len(mid) and mid[i + 1].mnemonic == "je":
            cases.append(0)
        elif x.mnemonic == "sub":
            m = re.search(r",\s*(0x[0-9a-f]+|\d+)$", x.op_str)
            if m:
                cur += int(m.group(1), 0)
                if i + 1 < len(mid) and mid[i + 1].mnemonic == "je":
                    cases.append(cur)
        elif x.mnemonic == "cmp":
            m = re.search(r",\s*(0x[0-9a-f]+|\d+)$", x.op_str)
            if m and i + 1 < len(mid):
                val = int(m.group(1), 0)
                nx = mid[i + 1]
                if nx.mnemonic == "je":
                    cases.append(cur + val)
                elif nx.mnemonic in ("jbe", "ja"):
                    for v in range(cur, cur + val + 1):
                        if v not in cases: cases.append(v)
    return sorted(set(cases)) if cases else None


def attach_inline_enums(insns, raw, tbase, va, sp):
    """Find inline enum cases for every `enum` field in `sp`."""
    va2i = {x.address: i for i, x in enumerate(insns)}
    has_any = False
    for f in sp["fields"]:
        if f["kind"] != "enum":
            continue
        # Scan whole function for `mov edx, f['num']; call unk_add_varint`
        ak = None
        for k, x in enumerate(insns):
            if x.mnemonic == "call" and x.op_str == hex(w7.FN_UNK_ADD_VARINT):
                if any(y.mnemonic == "mov" and re.match(rf"edx,\s*(0x{f['num']:x}|{f['num']})$", y.op_str) for y in insns[max(0, k-4):k]):
                    ak = k; break
        if ak is None:
            continue
        # Walk back to nearest read_varint32_fb
        vk = None
        for k in range(ak - 1, max(0, ak - 25), -1):
            if insns[k].mnemonic == "call" and insns[k].op_str == hex(w5.FN_READ_V32_FB):
                vk = k; break
        if vk is None:
            continue
        cases = parse_inline_enum_cases(insns[vk:ak + 1], insns, raw, tbase)
        if cases:
            f["enum_cases"] = cases
            has_any = True
    return has_any


def emit_func_w8(fn_name, spec, mode=0, use_en_hlp=False):
    s = w7.emit_func_w7(fn_name, spec, mode)
    # Replace each enum field that has `enum_cases` with an exact inline switch lambda!
    en_names = ["is_valid_enum_a", "is_valid_enum_b", "is_valid_enum_c", "is_valid_enum_d"]
    for f in spec["fields"]:
        if f["kind"] == "enum" and f.get("enum_cases"):
            efn = en_names[f["en_idx"]]
            cs = " ".join(f"case {c}:" for c in f["enum_cases"])
            sw = f"([](int v) noexcept -> bool {{ switch (v) {{ {cs} return true; default: return false; }} }})"
            s = s.replace(f"{efn}(static_cast<int>(tmp))", f"{sw}(static_cast<int>(tmp))")
    if use_en_hlp:
        s = re.sub(
            r"if \(input->buffer < input->buffer_end && static_cast<uint8_t>\(\*input->buffer\) < 0x80\) \{ tmp = \*input->buffer\+\+; \} else if \(!read_varint32_fb\(input, &tmp\)\) return false;",
            "if (!read_v32_en(input, &tmp)) return false;",
            s
        )
    return s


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
        sp = w7.parse_any(insns, raw, tbase, va)
        if sp is not None:
            has_inl = attach_inline_enums(insns, raw, tbase, va, sp)
            cmps = Counter(int(re.search(r"0x([0-9a-f]+)$", x.op_str).group(1), 16)
                           for x in insns if x.mnemonic == "cmp" and "byte ptr" in x.op_str and re.search(r"0x[0-9a-f]+$", x.op_str))
            sp_rep = copy.deepcopy(sp)
            for fi, f in enumerate(sp_rep["fields"]):
                if f.get("mut_off") is not None or (fi == 0 and cmps[f["tag"]] >= 1) or (fi > 0 and cmps[f["tag"]] >= 2):
                    f["rep_loop"] = True
            if has_inl:
                parsed.append((va, sp_rep, sp))
    print(f"Found {len(starts)} unmatched callers -> {len(parsed)} with INLINED enum switches!")

    work = []
    for va, sp_rep, sp in parsed:
        for vi, sx in ((0, sp_rep), (1, sp)):
            if vi == 1 and sp_rep == sp: continue
            for mode in (0, 1, 2, 4, 5, 6, 7):
                for eh in (0, 1):
                    fn = f"bw8b_{va-0x140000000:x}_v{vi}_m{mode}_e{eh}"
                    work.append((va, fn, emit_func_w8(fn, sx, mode, bool(eh))))

    chunks = [work[i::8] for i in range(8)]
    def comp(ci, items):
        td = pathlib.Path(tempfile.mkdtemp(prefix=f"bw8_{ci}_"))
        src = td / "w.cpp"; obj = td / "w.obj"
        src.write_text(w5.CPP_HEADER + HLP + "\n" + "\n\n".join(x[2] for x in items) + "\n", encoding="utf-8")
        r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(src)],
                           env=env, capture_output=True, text=True)
        if r.returncode != 0:
            return ([], []), r.stderr[:400]
        lookup = {x[1]: (x[0], x[2]) for x in items}
        hits, near = [], []
        for fn, code, rels in match.extract_coff_functions(obj):
            m = re.search(r"(bw8b_[0-9a-f]+_v\d_m\d_e\d)", fn)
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
    print(f"\nSTRICT 100.00% EXACT BNET WAVE 8 (INLINED ENUMS): {len(exact)} funcs (+{sum(v[0] for v in exact.values()):,}B) in {time.time()-t0:.2f}s!")
    seen = set()
    for r, va, mb, tot, L, key in all_near:
        if va in seen or va in exact: continue
        seen.add(va)
        print(f"  NEAR 0x{va:x}: {mb}/{tot} ({r*100:.2f}%) len={L} <- {key}")
        if len(seen) >= 12: break

    if args.apply and exact:
        out_cpp = ROOT / "src" / "game" / "bnet_merge_wave8b_enums.cpp"
        body = "\n\n".join(src_txt for _, (_, _, src_txt) in sorted(exact.items()))
        out_cpp.write_text(w5.CPP_HEADER + HLP + "\n" + body + "\n", encoding="utf-8")
        td = pathlib.Path(tempfile.mkdtemp(prefix="bw8_v_"))
        obj = td / "v.obj"
        subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)], env=env, check=True)
        verified = {}
        for fn, code, rels in match.extract_coff_functions(obj):
            m = re.search(r"(bw8b_[0-9a-f]+_v\d_m\d_e\d)", fn)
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
                    "unit": "src/game/bnet_merge_wave8b_enums.cpp",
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
            print(f"APPLIED {len(verified)} exact bnet W8 (+{sum(v[0] for v in verified.values()):,}B), cleaned {removed} sub-rows!")

if __name__ == "__main__":
    main()
