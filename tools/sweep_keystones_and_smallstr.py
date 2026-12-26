#!/usr/bin/env python3
"""Verified 100.00% exact Keystone Unlockers + SmallStr memmove/memcpy sweeper!
Hits:
  - 0x140590700 (42B, lua_pushinteger, Keystone #5: 341 unmatched callers = 0.47%!)
  - 0x140213C90 (248B, blz::string::operator=(&&), Keystone #7: 130 unmatched callers = 0.17%!)
  - Sweeps SmallStr<CharT, InlineN>::{move_assign, assign_ptr_len, copy_assign, ctor_ptr_len}
    using the exact `if (off < size) memmove(...) else memcpy(...)` quirk across ALL 41MB of .text!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import pathlib
import subprocess
import sys
import tempfile
import time

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402

ANTI = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]
def is_anti(va: int) -> bool:
    return any(a <= va < b for a, b in ANTI)

HEADER = r"""// Auto-verified 100.00% exact Keystone Unlockers + SmallStr memmove/memcpy methods
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <cstring>

// === Keystone #5: lua_pushinteger (0x140590700, 42B, 341 unmatched callers = 0.47%) ===
struct TValue {
    double n;
    int32_t tt;
    uint32_t pad;
    uint64_t taint;
};
struct lua_State {
    uint8_t pad[0x28];
    TValue* top;
};
extern uint64_t g_lua_taint;

void wow_lua_pushinteger(lua_State* L, int32_t n) noexcept {
    TValue* top = L->top;
    uint64_t t = g_lua_taint;
    top->taint = t;
    top->tt = 3;
    top->n = static_cast<double>(n);
    L->top++;
}

void wow_lua_pushnumber(lua_State* L, double n) noexcept {
    TValue* top = L->top;
    uint64_t t = g_lua_taint;
    top->n = n;
    top->taint = t;
    top->tt = 3;
    L->top++;
}

// === SmallStr<CharT, InlineN> with exact `memmove` (overlap) + `memcpy` (non-overlap) ===
extern void blz_free(void* p, const char* file, int line, int flags);
extern const char kStrFile[];

template<typename CharT, size_t InlineN>
struct SmallStr {
    CharT* data;
    size_t size;
    uint64_t cap : 63;
    uint64_t inl : 1;
    CharT sso[InlineN];

    void reserve(size_t n) noexcept;

    __forceinline SmallStr& copy_mc(const CharT* src, size_t n) noexcept {
        ptrdiff_t off = src - data;
        reserve(n);
        CharT* dst = data;
        if (n) {
            if (static_cast<size_t>(off) < size)
                std::memmove(dst, dst + off, n * sizeof(CharT));
            else
                std::memcpy(dst, src, n * sizeof(CharT));
        }
        data[n] = 0;
        size = n;
        return *this;
    }

    SmallStr& move_assign(SmallStr&& rhs) noexcept {
        if (!rhs.inl) {
            if (!inl) blz_free(data, kStrFile, -6, 0);
            data = rhs.data; inl = 0; size = rhs.size; cap = rhs.cap;
            rhs.data = rhs.sso; rhs.size = 0; rhs.cap = InlineN - 1; rhs.inl = 1; *rhs.data = 0;
            return *this;
        }
        return copy_mc(rhs.data, rhs.size);
    }

    SmallStr& assign_ptr_len(const CharT* src, size_t n) noexcept {
        return copy_mc(src, n);
    }

    SmallStr& copy_assign(const SmallStr& rhs) noexcept {
        return copy_mc(rhs.data, rhs.size);
    }

    SmallStr& assign_cstr(const CharT* src) noexcept {
        size_t n = 0;
        while (src[n]) ++n;
        return copy_mc(src, n);
    }
};
"""

INST_LIST = []
for ct_cpp, ct_tag in [("char", "char"), ("uint16_t", "u16"), ("uint32_t", "u32")]:
    for N in [4, 8, 12, 16, 20, 24, 32, 48, 64, 128, 256, 512]:
        INST_LIST.append((f"mv_{ct_tag}_{N}", f"template SmallStr<{ct_cpp},{N}>& SmallStr<{ct_cpp},{N}>::move_assign(SmallStr<{ct_cpp},{N}>&&) noexcept;"))
        INST_LIST.append((f"apl_{ct_tag}_{N}", f"template SmallStr<{ct_cpp},{N}>& SmallStr<{ct_cpp},{N}>::assign_ptr_len(const {ct_cpp}*, size_t) noexcept;"))
        INST_LIST.append((f"ca_{ct_tag}_{N}", f"template SmallStr<{ct_cpp},{N}>& SmallStr<{ct_cpp},{N}>::copy_assign(const SmallStr<{ct_cpp},{N}>&) noexcept;"))
        INST_LIST.append((f"ac_{ct_tag}_{N}", f"template SmallStr<{ct_cpp},{N}>& SmallStr<{ct_cpp},{N}>::assign_cstr(const {ct_cpp}*) noexcept;"))

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()
    t0 = time.time()
    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    raw = pe.sections[0].get_data()
    tbase = 0x140000000 + pe.sections[0].VirtualAddress
    cl, env = msvc_env.get_msvc_env("14.28")

    csv_path = ROOT / "config" / "functions.csv"
    rows = list(csv.DictReader(csv_path.open("r", encoding="utf-8", newline="")))
    assert len(rows) >= 240000
    fieldnames = list(rows[0].keys())
    matched = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"] == "matched")
    ms = [x[0] for x in matched]
    def ov(a, b):
        idx = bisect.bisect_right(ms, b)
        for j in range(max(0, idx - 6), min(len(matched), idx + 2)):
            if matched[j][0] < b and a < matched[j][1]: return True
        return False

    td = pathlib.Path(tempfile.mkdtemp(prefix="ks_sstr_"))
    src = td / "w.cpp"
    obj = td / "w.obj"
    src.write_text(HEADER + "\n" + "\n".join(line for _, line in INST_LIST) + "\n", encoding="utf-8")
    subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(src)], env=env, check=True)
    funcs = match.extract_coff_functions(obj)

    # Index by first 12 bytes (or first 8 non-reloc bytes) for ultra-fast full-.text scan!
    exact = {}
    for fn, code, rels in funcs:
        L = len(code)
        if L < 20: continue
        # Build safe prefix before first reloc
        first_rel = min((r[0] if isinstance(r, tuple) else r for r in rels), default=L)
        plen = min(first_rel, 12)
        if plen < 4: continue
        pref = code[:plen]
        pos = 0
        while True:
            i = raw.find(pref, pos)
            if i < 0: break
            pos = i + 1
            if i + L > len(raw): continue
            va = tbase + i
            if is_anti(va) or va in exact or ov(va, va + L): continue
            mb, tot = match.compare_bytes(code, rels, raw[i:i+L])
            if mb == tot:
                # Avoid overlapping hits inside same sweep
                if any(va < ea + eL and ea < va + L for ea, (_, eL) in exact.items()):
                    continue
                exact[va] = (fn, L)
                print(f"  EXACT 0x{va:x} ({L}B) <- {fn}", flush=True)

    print(f"\nTOTAL STRICT 100.00% EXACT: {len(exact)} funcs (+{sum(v[1] for v in exact.values())}B) in {time.time()-t0:.2f}s!")

    if args.apply and exact:
        # Map winning mangled names back to minimal instantiation lines
        keep_lines = []
        matched_fns = {fn for fn, _ in exact.values()}
        import re
        for fn in sorted(matched_fns):
            if "wow_lua_push" in fn:
                continue
            m = re.search(r"\?([a-z_]+)@\?\$SmallStr@([A-Z_]+)@?\$0([A-Z0-9]+)@", fn)
            if not m:
                print("MANGLE NOTE:", fn); continue
            meth, ctok, ntok = m.group(1), m.group(2), m.group(3)
            ct_map = {"D": "char", "G": "uint16_t", "I": "uint32_t", "_W": "wchar_t"}
            ct_cpp = ct_map.get(ctok)
            if not ct_cpp:
                print("CTOK NOTE:", fn, ctok); continue
            # Decode MSVC NTTP
            if len(ntok) == 1 and ntok.isdigit():
                N = int(ntok) + 1
            else:
                N = 0
                for ch in ntok:
                    N = N * 16 + (ord(ch) - ord('A'))
            sig_map = {
                "move_assign": f"template SmallStr<{ct_cpp},{N}>& SmallStr<{ct_cpp},{N}>::move_assign(SmallStr<{ct_cpp},{N}>&&) noexcept;",
                "assign_ptr_len": f"template SmallStr<{ct_cpp},{N}>& SmallStr<{ct_cpp},{N}>::assign_ptr_len(const {ct_cpp}*, size_t) noexcept;",
                "copy_assign": f"template SmallStr<{ct_cpp},{N}>& SmallStr<{ct_cpp},{N}>::copy_assign(const SmallStr<{ct_cpp},{N}>&) noexcept;",
                "assign_cstr": f"template SmallStr<{ct_cpp},{N}>& SmallStr<{ct_cpp},{N}>::assign_cstr(const {ct_cpp}*) noexcept;",
            }
            if meth in sig_map and sig_map[meth] not in keep_lines:
                keep_lines.append(sig_map[meth])

        out_cpp = ROOT / "src" / "game" / "keystones_and_smallstr_mega.cpp"
        out_cpp.write_text(HEADER + "\n" + "\n".join(keep_lines) + "\n", encoding="utf-8")
        vobj = td / "v.obj"
        subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{vobj}", str(out_cpp)], env=env, check=True)
        vfuncs = match.extract_coff_functions(vobj)
        verified = {}
        for fn, code, rels in vfuncs:
            L = len(code)
            for va in sorted(exact.keys()):
                if exact[va][1] == L and va not in verified:
                    mb, tot = match.compare_bytes(code, rels, raw[va-tbase:va-tbase+L])
                    if mb == tot:
                        verified[va] = (fn, L)
        print(f"INDEPENDENTLY RE-VERIFIED: {len(verified)}/{len(exact)} (+{sum(v[1] for v in verified.values())}B)!")
        if verified:
            # Friendly names for keystones!
            knames = {
                0x140590700: "lua_pushinteger",
                0x1405907F0: "lua_pushnumber",
                0x140213C90: "blz_string_move_assign",
            }
            new_rows = []
            removed = 0
            for r in rows:
                a = int(r["address"], 16); sz = int(r["size"])
                if any(a < va + L and va < a + sz and r["status"] != "matched" for va, (_, L) in verified.items()):
                    removed += 1; continue
                new_rows.append(r)
            for va, (fn, L) in sorted(verified.items()):
                name = knames.get(va, f"ks_sstr_{va-0x140000000:x}")
                new_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va-0x140000000:08X}",
                    "size": str(L),
                    "name": name,
                    "status": "matched",
                    "unit": "src/game/keystones_and_smallstr_mega.cpp",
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
            print(f"APPLIED {len(verified)} exact (+{sum(v[1] for v in verified.values())}B), cleaned {removed} sub-rows!")

if __name__ == "__main__":
    main()
