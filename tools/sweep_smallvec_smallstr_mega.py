#!/usr/bin/env python3
"""MEGA Engine #1 Sweep Wave 2: Widened `SmallVec<WrapStrPP<CharT, 16, Pre, Post>>`
(`reserve` with `++dst, ++it` & `++it, ++dst`, `push_back_mv`, `dtor`, `Pre/Post 0..128`, `Line=-6/255`)!
Proven 100.00% exact on:
  - 0x140214550 (481B, char, 0, 0)
  - 0x1403a5d30 (474B, uint16_t, 0, 0)
  - 0x14247ff40 (490B, char, 0, 4)
"""
from __future__ import annotations

import argparse
import bisect
import csv
import pathlib
import re
import subprocess
import sys
import tempfile
import time
from concurrent.futures import ThreadPoolExecutor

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

HEADER = r"""// Auto-verified 100.00% exact SmallVec<WrapStrPP<CharT, 16, Pre, Post>> mega-sweep
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <new>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern "C" void str_assign_raw(void* dst, const void* src, size_t n);
extern const char kFileVec[];
extern const char kFileStr[];

static __forceinline uint32_t fnv1a(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}

template<typename CharT, size_t InlineN>
struct SmallStrT {
    CharT* data;
    size_t size;
    uint64_t cap : 63;
    uint64_t inl : 1;
    CharT sso[InlineN];

    __forceinline SmallStrT() noexcept : data(sso), size(0), cap(InlineN - 1), inl(1) { sso[0] = 0; }
    __forceinline SmallStrT(SmallStrT&& rhs) noexcept {
        CharT* d = rhs.data;
        if (rhs.inl == 0) {
            inl = 0;
            data = d;
            size = rhs.size;
            cap = rhs.cap;
            rhs.data = rhs.sso;
            rhs.size = 0;
            rhs.cap = InlineN - 1;
            rhs.inl = 1;
            *rhs.data = 0;
        } else {
            str_assign_raw(this, d, rhs.size);
        }
    }
    __forceinline ~SmallStrT() noexcept {
        if (inl == 0) blz_free(data, kFileStr, -6, 0);
    }
};

// Also copyable SmallStr? No, move-only in reserve! Keep Pre/Post wrapper (natural 8-byte alignment from SmallStrT)
template<typename CharT, size_t InlineN, size_t Pre, size_t Post>
struct WrapStrPP {
    uint8_t pre[Pre];
    SmallStrT<CharT, InlineN> s;
    uint8_t post[Post];
};
template<typename CharT, size_t InlineN, size_t Post>
struct WrapStrPP<CharT, InlineN, 0, Post> {
    SmallStrT<CharT, InlineN> s;
    uint8_t post[Post];
};
template<typename CharT, size_t InlineN, size_t Pre>
struct WrapStrPP<CharT, InlineN, Pre, 0> {
    uint8_t pre[Pre];
    SmallStrT<CharT, InlineN> s;
};
template<typename CharT, size_t InlineN>
struct WrapStrPP<CharT, InlineN, 0, 0> {
    SmallStrT<CharT, InlineN> s;
};

// Variant with explicit `SmallStrT` move-ctor that copies `post` field byte-by-byte vs qword!
template<typename T, int IncMode = 0, int Align = 11, int Line = -6>
struct SV {
    T* data;
    size_t size;
    uint64_t cap : 63;
    uint64_t inl : 1;

    void reserve(size_t want) noexcept {
        if (want <= cap) return;
        size_t nc = cap + cap / 2;
        if (nc < want) nc = want;
        cap = nc;
        void* nb = blz_alloc(nc * sizeof(T), Align, kFileVec, fnv1a(kFileVec), Line, 0);
        T* dst = static_cast<T*>(nb);
        T* end = data + size;
        if constexpr (IncMode == 0) {
            for (T* it = data; it != end; ++dst, ++it) {
                if (dst) new (dst) T(static_cast<T&&>(*it));
            }
        } else {
            for (T* it = data; it != end; ++it, ++dst) {
                if (dst) new (dst) T(static_cast<T&&>(*it));
            }
        }
        T* dend = data + size;
        for (T* it = data; it != dend; ++it) it->~T();
        if (inl == 0) blz_free(data, kFileVec, Line, 0);
        data = static_cast<T*>(nb);
        inl = 0;
    }

    void dtor() noexcept {
        T* dend = data + size;
        for (T* it = data; it != dend; ++it) it->~T();
        if (inl == 0) {
            blz_free(data, kFileVec, Line, 0);
            data = nullptr;
        }
    }
};

// Also `SmallStrT` with `blz::pair<K, SmallStr>` where K=uint32_t/uint64_t and `SV<WrapPre>` with `res_inl`
// (in 0x14247ff40 MSVC emitted `res_inl` with exact `__forceinline` -> match `reserve` directly!)
template<typename T, int IncMode = 0, int Align = 11, int Line = -6>
struct SVR {
    T* data;
    size_t size;
    uint64_t cap : 63;
    uint64_t inl : 1;

    __forceinline void res_inl(size_t want) noexcept {
        if (want <= cap) return;
        size_t nc = cap + cap / 2;
        if (nc < want) nc = want;
        cap = nc;
        void* nb = blz_alloc(nc * sizeof(T), Align, kFileVec, fnv1a(kFileVec), Line, 0);
        T* dst = static_cast<T*>(nb);
        T* end = data + size;
        for (T* it = data; it != end; ++dst, ++it) {
            if (dst) new (dst) T(static_cast<T&&>(*it));
        }
        T* dend = data + size;
        for (T* it = data; it != dend; ++it) it->~T();
        if (inl == 0) blz_free(data, kFileVec, Line, 0);
        data = static_cast<T*>(nb);
        inl = 0;
    }
    void reserve(size_t want) noexcept { res_inl(want); }
};
"""

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()
    t0 = time.time()
    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    raw = pe.sections[0].get_data(); tbase = 0x140000000 + pe.sections[0].VirtualAddress
    cl, env = msvc_env.get_msvc_env("14.28")

    # Wide Pre x Post matrix!
    work = []
    posts = (0, 4, 8, 12, 16, 20, 24, 32, 40, 48, 56, 64, 72, 80, 96, 128)
    pres = (0, 4, 8, 12, 16, 24, 32, 40, 48, 64)
    for ch in ("char", "uint16_t", "uint32_t"):
        for pre in pres:
            for post in posts:
                if pre == 0 and post == 0:
                    continue
                if pre > 16 and post > 32:
                    continue
                t = f"WrapStrPP<{ch},16,{pre},{post}>"
                work.append((t, f"template void SV<{t},0,11,-6>::reserve(size_t) noexcept;"))
                if pre in (0, 4, 8, 16) and post in (0, 4, 8, 16, 24, 32, 48, 64) and ch in ("char", "uint16_t"):
                    work.append((t, f"template void SV<{t},1,11,-6>::reserve(size_t) noexcept;"))
                    work.append((t, f"template void SV<{t},0,11,255>::reserve(size_t) noexcept;"))
        # Also SVR<char, 16, 0, 4> exact 0x14247ff40!
        for post in (4, 8, 16, 24, 32):
            t = f"WrapStrPP<{ch},16,0,{post}>"
            work.append((t, f"template void SVR<{t},0,11,-6>::reserve(size_t) noexcept;"))

    print(f"Compiling {len(work)} WrapStrPP reserve variants across 8 cores...", flush=True)
    chunks = [work[i::8] for i in range(8)]
    def comp(ci, items):
        td = pathlib.Path(tempfile.mkdtemp(prefix=f"svpp_{ci}_"))
        src = td / "w.cpp"; obj = td / "w.obj"
        src.write_text(HEADER + "\n" + "\n".join(x[1] for x in items) + "\n", encoding="utf-8")
        r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(src)],
                           env=env, capture_output=True, text=True)
        if r.returncode != 0: return [], r.stderr[:400]
        return [(fn, code, rels) for fn, code, rels in match.extract_coff_functions(obj) if ("reserve@" in fn or "res_inl@" in fn)], ""

    all_funcs = []
    with ThreadPoolExecutor(8) as ex:
        for fs, err in [f.result() for f in [ex.submit(comp, i, c) for i, c in enumerate(chunks) if c]]:
            if err: print("ERR:", err)
            all_funcs.extend(fs)
    print(f"Compiled {len(all_funcs)} funcs in {time.time()-t0:.2f}s!", flush=True)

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

    cands = set()
    for pat in (b"\xff\xff\xff\xff\xff\xff\xff\x3f", b"\x0f\x00\x00\x00\x00\x00\x00\x80"):
        pos = 0
        while True:
            i = raw.find(pat, pos)
            if i < 0: break
            pos = i + 1
            if is_anti(tbase + i): continue
            lo = max(0, i - 300)
            p = i
            while p > lo:
                if raw[p-1] == 0xcc and raw[p-2] in (0xcc, 0xc3, 0x90):
                    cands.add(p); break
                if raw[p-1] == 0x90 and raw[p-2] == 0x90:
                    cands.add(p); break
                p -= 1
    p4_map: dict[bytes, list[int]] = {}
    for si in sorted(cands):
        if not ov(tbase + si, tbase + si + 64):
            p4_map.setdefault(raw[si:si+4], []).append(si)
    print(f"Indexed {len(cands)} unmatched cands ({len(p4_map)} p4 buckets) in {time.time()-t0:.2f}s!", flush=True)

    exact = {}
    for fn, code, rels in all_funcs:
        L = len(code)
        if L < 200: continue
        for si in p4_map.get(code[:4], ()):
            if si + L > len(raw): continue
            va = tbase + si
            if ov(va, va + L): continue
            mb, tot = match.compare_bytes(code, rels, raw[si:si+L])
            if mb == tot and va not in exact:
                exact[va] = (fn, L)
                print(f"  EXACT {hex(va)} ({L}B) <- {fn}", flush=True)

    print(f"\nSTRICT 100.00% EXACT WrapStrPP reserve: {len(exact)} funcs (+{sum(v[1] for v in exact.values())}B) in {time.time()-t0:.2f}s!")

    if args.apply and exact:
        win_fns = set(v[0] for v in exact.values())
        # Decode each winning mangled name directly into its exact template instantiation line!
        def dec(tok: str) -> int:
            if tok.isdigit(): return int(tok) + 1
            v = 0
            for ch in tok: v = v * 16 + (ord(ch) - ord('A'))
            return v
        win_lines = []
        for fn in sorted(win_fns):
            m = re.search(r"(SV|SVR)@U\?\$WrapStrPP@([DGI])\$0([0-9A-Za-z]+)@\$0([0-9A-Za-z]+)@\$0([0-9A-Za-z]+)@@\$0([0-9A-Za-z]+)@\$0([0-9A-Za-z]+)@\$0(\??)([0-9A-Za-z]+)@@", fn)
            if not m:
                print("MANGLE FAIL:", fn); continue
            cls, ch_t, inl_t, pre_t, post_t, inc_t, al_t, neg, ln_t = m.groups()
            ch = {"D": "char", "G": "uint16_t", "I": "uint32_t"}[ch_t]
            inl, pre, post, inc, al = dec(inl_t), dec(pre_t), dec(post_t), dec(inc_t), dec(al_t)
            ln = -dec(ln_t) if neg else dec(ln_t)
            win_lines.append(f"template void {cls}<WrapStrPP<{ch},{inl},{pre},{post}>,{inc},{al},{ln}>::reserve(size_t) noexcept;")
        win_lines = sorted(set(win_lines))
        print("Winning C++ lines:", win_lines)
        out_cpp = ROOT / "src" / "game" / "smallvec_smallstr_mega.cpp"
        out_cpp.write_text(HEADER + "\n" + "\n".join(win_lines) + "\n", encoding="utf-8")
        td = pathlib.Path(tempfile.mkdtemp(prefix="svpp_v_"))
        obj2 = td / "final.obj"
        subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj2}", str(out_cpp)], env=env, check=True)
        verified = {}
        for fn, code, rels in match.extract_coff_functions(obj2):
            if "reserve@" not in fn and "res_inl@" not in fn: continue
            L = len(code)
            for va, (wfn, wL) in exact.items():
                if va not in verified and L == wL:
                    mb, tot = match.compare_bytes(code, rels, raw[va-tbase:va-tbase+L])
                    if mb == tot:
                        verified[va] = (fn, L)
        print(f"INDEPENDENTLY RE-VERIFIED: {len(verified)}/{len(exact)} (+{sum(v[1] for v in verified.values())}B)!")
        if verified:
            new_rows = [r for r in rows if not any(int(r["address"],16) < va+L and va < int(r["address"],16)+int(r["size"]) and r["status"]!="matched" for va,(_,L) in verified.items())]
            removed = len(rows) - len(new_rows)
            for va, (_, L) in sorted(verified.items()):
                new_rows.append({"address": f"0x{va:016X}", "rva": f"0x{va-0x140000000:08X}", "size": str(L), "name": f"svss_{va-0x140000000:x}", "status": "matched", "unit": "src/game/smallvec_smallstr_mega.cpp", "unwind_rva": ""})
            new_rows.sort(key=lambda r: int(r["address"], 16))
            assert len(new_rows) >= 240000
            tmp = csv_path.with_suffix(".csv.tmp")
            with tmp.open("w", encoding="utf-8", newline="") as f:
                w = csv.DictWriter(f, fieldnames=fieldnames); w.writeheader(); w.writerows(new_rows)
            tmp.replace(csv_path)
            print(f"APPLIED {len(verified)} exact SmallVec<WrapStrPP> (+{sum(v[1] for v in verified.values())}B), cleaned {removed} sub-rows!")

if __name__ == "__main__":
    main()
