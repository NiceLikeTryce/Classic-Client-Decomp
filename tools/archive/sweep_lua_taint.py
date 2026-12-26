#!/usr/bin/env python3
"""Test WoW Classic's exact Lua 5.1.4 struct patch (CommonHeader + void* taint,
+8 bytes) and scan the entire 40MB .text for 100.00% masked byte-exact matches!
Also strictly disk-verifies and records non-overlapping exact matches."""
from __future__ import annotations

import bisect
import concurrent.futures
import csv
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402

ORIG_LUA = ROOT / "scratch" / "oss_src" / "lua-5.1.4" / "src"
PATCH_LUA = ROOT / "scratch" / "oss_src" / "lua-5.1.4-wow" / "src"
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000


def find_anchor(fn_bytes: bytes, relocs: set[int], min_len: int = 12):
    best_off, best_len, cur_off, cur_len = -1, 0, 0, 0
    for i in range(len(fn_bytes)):
        if i in relocs:
            cur_len = 0
            cur_off = i + 1
        else:
            if cur_len == 0:
                cur_off = i
            cur_len += 1
            if cur_len > best_len:
                best_len, best_off = cur_len, cur_off
                if best_len >= 16:
                    return best_off, fn_bytes[best_off : best_off + 16]
    if best_len >= min_len:
        return best_off, fn_bytes[best_off : best_off + best_len]
    return None


def main() -> None:
    if PATCH_LUA.exists():
        shutil.rmtree(PATCH_LUA.parent)
    shutil.copytree(ORIG_LUA, PATCH_LUA)

    # Patch lobject.h: CommonHeader gets void* wow_taint, while TString uses 4-byte wow_taint (sizeof(TString) == 0x20)!
    lobj = PATCH_LUA / "lobject.h"
    txt = lobj.read_text(encoding="latin-1")
    old = "#define CommonHeader\tGCObject *next; lu_byte tt; lu_byte marked"
    new = "#define CommonHeader\tGCObject *next; lu_byte tt; lu_byte marked; void *wow_taint\n#define TStringHeader\tGCObject *next; lu_byte tt; lu_byte marked; unsigned int wow_taint"
    assert old in txt, "CommonHeader not found!"
    txt = txt.replace(old, new, 1)
    old_ts = "  struct {\n    CommonHeader;\n    lu_byte reserved;\n    unsigned int hash;\n    size_t len;\n  } tsv;"
    new_ts = "  struct {\n    TStringHeader;\n    lu_byte reserved;\n    unsigned int hash;\n    size_t len;\n  } tsv;"
    if old_ts in txt:
        txt = txt.replace(old_ts, new_ts, 1)
    else:
        print("WARN: TString struct text mismatch, checking...")
    lobj.write_text(txt, encoding="latin-1")

    # Patch lauxlib.c: Blizzard changed LIMIT from (LUA_MINSTACK/2) = 10 to 50 (0x32)!
    laux = PATCH_LUA / "lauxlib.c"
    atxt = laux.read_text(encoding="latin-1")
    atxt = atxt.replace("#define LIMIT\t(LUA_MINSTACK/2)", "#define LIMIT\t50", 1)
    laux.write_text(atxt, encoding="latin-1")

    # Patch lstate.h: add 1 pointer field before l_G (shifts l_G 0x30 -> 0x38)!
    lst = PATCH_LUA / "lstate.h"
    stxt = lst.read_text(encoding="latin-1")
    stxt = stxt.replace("  global_State *l_G;", "  void *wow_l_pad;\n  global_State *l_G;", 1)
    lst.write_text(stxt, encoding="latin-1")

    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    matched_ranges = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_ranges.append((a, a + int(r["size"])))
    matched_ranges.sort()
    ms = [x for x, _ in matched_ranges]

    def ov(a: int, sz: int) -> bool:
        b = a + sz
        i = bisect.bisect_right(ms, a) - 1
        if i >= 0 and matched_ranges[i][1] > a: return True
        if i + 1 < len(matched_ranges) and matched_ranges[i + 1][0] < b: return True
        return False

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    c_files = sorted(f for f in PATCH_LUA.glob("*.c") if f.name not in {"lua.c", "luac.c", "print.c"})

    def compile_one(args):
        cf, gs, out_dir = args
        tag = "gs" if gs == "/GS" else "nogs"
        obj = out_dir / f"{cf.stem}_{tag}.obj"
        cmd = [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", gs, "/D_CRT_SECURE_NO_WARNINGS", f"/I{PATCH_LUA}", str(cf), f"/Fo{obj}"]
        r = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=str(out_dir))
        if r.returncode != 0 or not obj.is_file():
            return []
        out = []
        for sym, fb, rels in m.extract_coff_functions(obj):
            if len(fb) >= 16:
                out.append((cf.name, sym, gs, fb, rels))
        return out

    compiled = []
    with tempfile.TemporaryDirectory() as tdir:
        out_dir = Path(tdir)
        jobs = [(cf, gs, out_dir) for cf in c_files for gs in ("/GS-", "/GS")]
        with concurrent.futures.ThreadPoolExecutor(max_workers=8) as pool:
            for res in pool.map(compile_one, jobs):
                compiled.extend(res)

    print(f"Compiled {len(compiled)} patched Lua 5.1.4 function variants.")

    # Quick sanity check on the 4 famous 99.8% near-misses!
    for cf, sym, gs, fb, rels in compiled:
        if sym in ("read_numeral", "luaK_posfix", "funcstat", "statement") and gs == "/GS-":
            tva_map = {"read_numeral": 0x1405a4e30, "luaK_posfix": 0x1405a6e30, "funcstat": 0x1405a21e0, "statement": 0x1405a32b0}
            va = tva_map[sym]
            off = va - BASE - tva
            orig = td[off:off+len(fb)]
            ds = [(i, hex(fb[i]), hex(orig[i])) for i in range(len(fb)) if i not in rels and fb[i] != orig[i]]
            print(f"  CHECK {sym:<14s} ({cf}): len={len(fb)} diffs={len(ds)} first={ds[:5]}")

    # Scan ENTIRE .text for 100.00% exact non-overlapping matches!
    hits = {}  # va -> (sz, unit, sym)
    accepted = []

    def ov_acc(a: int, b: int) -> bool:
        for x, y in accepted:
            if y <= a: continue
            if x >= b: break
            return True
        return False

    for cf, sym, gs, fb, rels in compiled:
        anc = find_anchor(fb, rels, 12)
        if not anc:
            continue
        a_off, a_bytes = anc
        pos = 0
        while True:
            idx = td.find(a_bytes, pos)
            if idx < 0:
                break
            start = idx - a_off
            if start >= 0 and start + len(fb) <= len(td):
                va = BASE + tva + start
                if va not in hits and not ov(va, len(fb)) and not ov_acc(va, va + len(fb)):
                    if all(i in rels or td[start + i] == fb[i] for i in range(len(fb))):
                        hits[va] = (len(fb), f"third_party/lua-5.1.4-wow-v2/{cf}", sym)
                        accepted.append((va, va + len(fb)))
                        accepted.sort()
            pos = idx + 1

    tot_b = sum(s for s, _, _ in hits.values())
    print(f"\nSTRICT 100.00% EXACT NEW PATCHED LUA 5.1.4 HITS: {len(hits)} funcs ({tot_b:,}B)!")
    if not hits:
        return

    rows = []
    fieldnames = None
    removed_unm = 0
    v_sorted = sorted((va, va + sz) for va, (sz, _, _) in hits.items())

    def ov_v(a: int, b: int) -> bool:
        for x, y in v_sorted:
            if y <= a: continue
            if x >= b: break
            return True
        return False

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            a = int(r["address"], 16)
            sz = int(r["size"])
            if r["status"] != "matched" and ov_v(a, a + sz):
                removed_unm += 1
                continue
            rows.append(r)

    for va in sorted(hits):
        sz, unit, sym = hits[va]
        rows.append({
            "address": f"0x{va:016x}",
            "rva": f"0x{va - BASE:08x}",
            "size": str(sz),
            "name": f"{sym}_{va:x}",
            "status": "matched",
            "unit": unit,
            "unwind_rva": "",
        })
    rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)
    print(f"Updated {CSV_PATH.name}: +{len(hits)} matched ({tot_b:,}B), -{removed_unm} overlapping unmatched rows removed.")


if __name__ == "__main__":
    main()
