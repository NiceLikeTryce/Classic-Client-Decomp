#!/usr/bin/env python3
"""MEGA Engine #1 SmallVec<SmallStr/SmallWStr>::reserve(size_t) Wave 4 (474/474 EXACT on #7 whale 0x1403a5d30!)
   Exact proven MSVC 14.28 rules:
     1) `if (want <= cap) return; size_t nc = cap + cap / 2; if (nc < want) nc = want; cap = nc;`
     2) `inl = 0;` at the very END after `data = static_cast<T*>(nb);`
     3) Inside `SmallStrT(SmallStrT&&)`: `CharT* d = rhs.data;` BEFORE `if (rhs.inl == 0)`!
     4) `inl = 0;` FIRST inside heap-move branch, and `rhs.cap = InlineN-1; rhs.inl = 1; rhs.sso[0] = 0;`!
     5) `++dst, ++it`!
   Sweeps ALL 175 real int3-aligned unmatched 1.5x SmallVec::reserve candidates across 41MB .text!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import pathlib
import struct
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

HEADER = r"""// Auto-verified 100.00% exact SmallVec<SmallStr/SmallWStr>::reserve(size_t) Wave 4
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

template<typename CharT, size_t InlineN, size_t Pre>
struct WrapPreStr {
    uint8_t pre[Pre];
    SmallStrT<CharT, InlineN> s;
};
template<typename CharT, size_t InlineN>
struct WrapPreStr<CharT, InlineN, 0> {
    SmallStrT<CharT, InlineN> s;
};

template<typename T, int IncMode>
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
        void* nb = blz_alloc(nc * sizeof(T), 11, kFileVec, fnv1a(kFileVec), -6, 0);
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
        if (inl == 0) blz_free(data, kFileVec, -6, 0);
        data = static_cast<T*>(nb);
        inl = 0;
    }
};
"""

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

    pat = struct.pack("<Q", 0x3fffffffffffffff)
    pos = 0
    cand_set = set()
    while True:
        i = raw.find(pat, pos)
        if i < 0: break
        pos = i + 1
        va = tbase + i
        if ov(va, va + 8): continue
        lo = max(0, i - 0x180)
        for p_end in (b"\xcc\xcc", b"\xc3\xcc", b"\x90\x90"):
            k = raw.rfind(p_end, lo, i)
            if k >= 0:
                si = k + len(p_end)
                while si < i and raw[si] in (0xcc, 0x90): si += 1
                if si < i and not ov(tbase + si, tbase + si + 60):
                    w = raw[si:min(len(raw), si + 600)]
                    if b"\xc5\x9d\x1c\x81" in w or b"\x81\x1c\x9d\xc5" in w:
                        cand_set.add(si)
        # Also include exact 16-byte aligned starts after single 0xcc
        p_cc = raw.rfind(b"\xcc", lo, i)
        if p_cc >= 0:
            si = p_cc + 1
            if si < i and not ov(tbase + si, tbase + si + 60):
                w = raw[si:min(len(raw), si + 600)]
                if b"\xc5\x9d\x1c\x81" in w or b"\x81\x1c\x9d\xc5" in w:
                    cand_set.add(si)
    cands = sorted(cand_set)
    print(f"Indexed {len(cands)} real int3-aligned unmatched 1.5x SmallVec::reserve cands!", flush=True)

    decls = []
    for ct in ("char", "uint16_t"):
        for inl_n in (16, 32, 64, 128, 256):
            for pre in (0, 8, 16, 24, 32):
                for im in (0, 1):
                    t = f"WrapPreStr<{ct},{inl_n},{pre}>"
                    decls.append(f"template void SV<{t},{im}>::reserve(size_t) noexcept;")
    chunks = [decls[i::8] for i in range(8)]

    def run_chunk(idx):
        hits, near = {}, {}
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td)/f"c{idx}.cpp"; obj = pathlib.Path(td)/f"c{idx}.obj"
            cpp.write_text(HEADER + "\n" + "\n".join(chunks[idx]) + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
            if r.returncode: raise RuntimeError(r.stdout[:1000] + r.stderr[:1000])
            for fn, cc, cr in match.extract_coff_functions(obj):
                if "reserve@" not in fn: continue
                ln = len(cc)
                for si in cands:
                    if si + ln > len(raw) or raw[si + ln - 1] != cc[-1]: continue
                    if raw[si:si+4] != cc[:4]: continue
                    va = tbase + si
                    if is_anti(va): continue
                    mb, tot = match.compare_bytes(cc, cr, raw[si:si+ln])
                    if mb == tot:
                        if va not in hits or ln > hits[va][0]: hits[va] = (ln, fn)
                    elif mb >= tot - 30:
                        if va not in near or mb > near[va][0]: near[va] = (mb, tot, fn)
        return hits, near

    hits, near = {}, {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for h, n in ex.map(run_chunk, range(8)):
            hits.update(h)
            for k, v in n.items():
                if k not in near or v[0] > near[k][0]: near[k] = v

    print(f"\nSTRICT 100.00% EXACT SmallVec<SmallStr>::reserve hits: {len(hits)} funcs (+{sum(v[0] for v in hits.values()):,}B) in {time.time()-t0:.2f}s!!")
    for va, (ln, fn) in sorted(hits.items()):
        print(f"  EXACT 0x{va:09x}  {ln:4d}B  {fn}")
    print(f"\nTOP NEAR-MISSES (<=30B diff): {len([k for k in near if k not in hits])}")
    for va, (mb, tot, fn) in sorted(near.items(), key=lambda kv: kv[1][0]-kv[1][1], reverse=True)[:12]:
        if va not in hits:
            print(f"  NEAR  0x{va:09x}  {mb:4d}/{tot:4d} ({100*mb/tot:6.2f}%)  {fn}")

    if args.apply and hits:
        win_syms = {v[1] for v in hits.values()}
        sym_to_decl = {}
        def map_chunk(idx):
            with tempfile.TemporaryDirectory() as td:
                cpp = pathlib.Path(td)/f"m{idx}.cpp"; obj = pathlib.Path(td)/f"m{idx}.obj"
                cpp.write_text(HEADER + "\n" + "\n".join(chunks[idx]) + "\n", encoding="utf-8")
                subprocess.check_call([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env)
                want = {fn for fn, _, _ in match.extract_coff_functions(obj) if fn in win_syms}
                if not want: return {}
                out = {}
                for j, d in enumerate(chunks[idx]):
                    c2 = pathlib.Path(td)/f"i{j}.cpp"; o2 = pathlib.Path(td)/f"i{j}.obj"
                    c2.write_text(HEADER + "\n" + d + "\n", encoding="utf-8")
                    r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{o2}", str(c2)], env=env, capture_output=True)
                    if r.returncode != 0: continue
                    for fn, _, _ in match.extract_coff_functions(o2):
                        if fn in want: out[fn] = d
                return out
        with ThreadPoolExecutor(max_workers=8) as ex:
            for m in ex.map(map_chunk, range(8)):
                sym_to_decl.update(m)
        win_decls = sorted({sym_to_decl[s] for s in win_syms if s in sym_to_decl})
        out_cpp = ROOT / "src" / "game" / "smallvec_str_reserve_mega.cpp"
        out_cpp.write_text(HEADER + "\n// Winning 100.00%-exact instantiations:\n" + "\n".join(win_decls) + "\n", encoding="utf-8")
        with tempfile.TemporaryDirectory() as td:
            obj = pathlib.Path(td)/"v.obj"
            subprocess.check_call([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)], env=env)
            vfns = {fn: (cc, cr) for fn, cc, cr in match.extract_coff_functions(obj) if "reserve@" in fn}
        verified = []
        for va, (ln, fn) in sorted(hits.items()):
            cc, cr = vfns[fn]
            mb, tot = match.compare_bytes(cc, cr, raw[va - tbase:va - tbase + ln])
            assert len(cc) == ln and mb == tot, f"Verify fail {hex(va)}: {mb}/{tot}"
            verified.append((va, ln, fn))
        cleaned = list(rows)
        removed = 0
        for va, sz, fn in verified:
            nxt = []
            for r in cleaned:
                rva = int(r["address"], 16); rsz = int(r["size"])
                if va <= rva and rva + rsz <= va + sz:
                    if r["status"] == "matched": raise RuntimeError(f"Matched overlap {hex(rva)}")
                    removed += 1; continue
                if rva < va + sz and va < rva + rsz:
                    if r["status"] == "matched": raise RuntimeError(f"Partial matched overlap {hex(rva)}")
                    if rva < va:
                        l = dict(r); l["size"] = str(va - rva); nxt.append(l)
                    if rva + rsz > va + sz:
                        ri = dict(r); nva = va + sz
                        ri["address"] = f"0x{nva:016x}"; ri["rva"] = f"0x{nva - 0x140000000:08x}"; ri["size"] = str((rva + rsz) - nva)
                        nxt.append(ri)
                    removed += 1; continue
                nxt.append(r)
            nxt.append({
                "address": f"0x{va:016x}",
                "rva": f"0x{va - 0x140000000:08x}",
                "size": str(sz),
                "name": fn[:64],
                "status": "matched",
                "unit": "src/game/smallvec_str_reserve_mega.cpp",
                "unwind_rva": "",
            })
            cleaned = nxt
        cleaned.sort(key=lambda r: int(r["address"], 16))
        assert len(cleaned) >= 240000
        tmp = csv_path.with_suffix(".csv.tmp")
        with tmp.open("w", encoding="utf-8", newline="") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader(); w.writerows(cleaned)
        tmp.replace(csv_path)
        print(f"INDEPENDENTLY VERIFIED & APPLIED {len(verified)}/{len(hits)} exact (+{sum(x[1] for x in verified):,}B), cleaned {removed} crooked sub-rows!")

if __name__ == "__main__":
    main()
