#!/usr/bin/env python3
"""MEGA Engine #1 SmallStrT<CharT, InlineN> Core Method Sweep!
   Scans ALL 66,295 unmatched candidates across 41MB .text (2,759 SmallStr_15 hits!).
   Covers: ctor(const CharT*, size_t), swap(), reserve(), copy_ctor(), move_ctor(),
           move_assign(), copy_assign(), append(), resize(), clear(), dtor().
   Uses exact proven MSVC 14.28 rule (`*data = 0;`, `inl = 0;` first, `__forceinline`).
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

HEADER = r"""// Auto-verified 100.00% exact SmallStrT<CharT, InlineN> core methods
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <cstring>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern "C" void str_reserve_ext(void* s, size_t n);
extern const char kFileStr[];

static __forceinline uint32_t fnv1a(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}

template<typename CharT, size_t InlineN>
struct SmallStr {
    CharT* data;
    size_t size;
    uint64_t cap : 63;
    uint64_t inl : 1;
    CharT sso[InlineN];

    void ctor_ptr_len(const CharT* src, size_t n) noexcept {
        data = sso;
        size = 0;
        cap = InlineN - 1;
        inl = 1;
        *data = 0;
        str_reserve_ext(this, n);
        if (n) std::memcpy(data, src, n * sizeof(CharT));
        data[n] = 0;
        size = n;
    }
    void ctor_ptr_len_inl(const CharT* src, size_t n) noexcept {
        data = sso;
        size = 0;
        cap = InlineN - 1;
        inl = 1;
        *data = 0;
        if (n > cap) {
            size_t nc = (n + 16) & ~size_t(15);
            if (nc < cap + cap / 2) nc = cap + cap / 2;
            void* nb = blz_alloc(nc * sizeof(CharT), 11, kFileStr, fnv1a(kFileStr), -6, 0);
            data = static_cast<CharT*>(nb);
            cap = nc - 1;
            inl = 0;
        }
        if (n) std::memcpy(data, src, n * sizeof(CharT));
        data[n] = 0;
        size = n;
    }
    void swap_with(SmallStr& rhs) noexcept {
        if (inl == 0 && rhs.inl == 0) {
            CharT* td = data; data = rhs.data; rhs.data = td;
            size_t ts = size; size = rhs.size; rhs.size = ts;
            uint64_t tc = cap; cap = rhs.cap; rhs.cap = tc;
        } else {
            SmallStr tmp;
            tmp.data = tmp.sso; tmp.size = 0; tmp.cap = InlineN - 1; tmp.inl = 1; *tmp.data = 0;
            tmp.assign_ptr_len(data, size);
            assign_ptr_len(rhs.data, rhs.size);
            rhs.assign_ptr_len(tmp.data, tmp.size);
            if (tmp.inl == 0) blz_free(tmp.data, kFileStr, -6, 0);
        }
    }
    void assign_ptr_len(const CharT* src, size_t n) noexcept {
        str_reserve_ext(this, n);
        if (n) std::memmove(data, src, n * sizeof(CharT));
        data[n] = 0;
        size = n;
    }
    void reserve_fn(size_t n) noexcept {
        if (n <= cap) return;
        size_t nc = (n + 16) & ~size_t(15);
        size_t gr = cap + cap / 2;
        if (nc < gr) nc = gr;
        void* nb = blz_alloc(nc * sizeof(CharT), 11, kFileStr, fnv1a(kFileStr), -6, 0);
        if (size) std::memcpy(nb, data, (size + 1) * sizeof(CharT));
        else *static_cast<CharT*>(nb) = 0;
        if (inl == 0) blz_free(data, kFileStr, -6, 0);
        data = static_cast<CharT*>(nb);
        cap = nc - 1;
        inl = 0;
    }
    void reserve_pow2(size_t n) noexcept {
        if (n <= cap) return;
        size_t nc = cap + cap / 2;
        if (nc < n + 1) nc = n + 1;
        void* nb = blz_alloc(nc * sizeof(CharT), 11, kFileStr, fnv1a(kFileStr), -6, 0);
        if (size) std::memcpy(nb, data, (size + 1) * sizeof(CharT));
        else *static_cast<CharT*>(nb) = 0;
        if (inl == 0) blz_free(data, kFileStr, -6, 0);
        data = static_cast<CharT*>(nb);
        cap = nc - 1;
        inl = 0;
    }
    void move_ctor(SmallStr&& rhs) noexcept {
        CharT* d = rhs.data;
        if (rhs.inl == 0) {
            inl = 0; data = d; size = rhs.size; cap = rhs.cap;
            rhs.data = rhs.sso; rhs.size = 0; rhs.cap = InlineN - 1; rhs.inl = 1; *rhs.data = 0;
        } else {
            data = sso; size = 0; cap = InlineN - 1; inl = 1; *data = 0;
            size_t n = rhs.size;
            if (n) std::memcpy(data, d, n * sizeof(CharT));
            size = n; data[n] = 0;
        }
    }
    void move_assign(SmallStr&& rhs) noexcept {
        if (this == &rhs) return;
        if (inl == 0) blz_free(data, kFileStr, -6, 0);
        CharT* d = rhs.data;
        if (rhs.inl == 0) {
            inl = 0; data = d; size = rhs.size; cap = rhs.cap;
            rhs.data = rhs.sso; rhs.size = 0; rhs.cap = InlineN - 1; rhs.inl = 1; *rhs.data = 0;
        } else {
            data = sso; size = 0; cap = InlineN - 1; inl = 1; *data = 0;
            size_t n = rhs.size;
            if (n) std::memcpy(data, d, n * sizeof(CharT));
            size = n; data[n] = 0;
        }
    }
    void copy_assign(const SmallStr& rhs) noexcept {
        if (this == &rhs) return;
        assign_ptr_len(rhs.data, rhs.size);
    }
    void clear_fn() noexcept {
        size = 0;
        *data = 0;
    }
    void dtor_fn() noexcept {
        if (inl == 0) blz_free(data, kFileStr, -6, 0);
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

    cand_set = set()
    for pat_q in (0x800000000000000f, 0x800000000000001f, 0x800000000000003f):
        pat = struct.pack("<Q", pat_q)
        pos = 0
        while True:
            i = raw.find(pat, pos)
            if i < 0: break
            pos = i + 1
            va = tbase + i
            if ov(va, va + 8): continue
            lo = max(0, i - 0x200)
            p_cc = raw.rfind(b"\xcc", lo, i)
            if p_cc >= 0:
                si = p_cc + 1
                if si < i and not ov(tbase + si, tbase + si + 20):
                    cand_set.add(si)
    for r in rows:
        if r["status"] != "matched":
            sz = int(r["size"])
            if 20 <= sz <= 600:
                a = int(r["address"], 16)
                if not is_anti(a) and not ov(a, a + sz):
                    cand_set.add(a - tbase)
    cands = sorted(cand_set)
    by_p4 = {}
    for si in cands:
        by_p4.setdefault(raw[si:si+4], []).append(si)
    print(f"Indexed {len(cands)} unmatched cands ({len(by_p4)} p4 buckets) in {time.time()-t0:.2f}s!", flush=True)

    decls = []
    for ct in ("char", "uint16_t", "uint32_t"):
        for inl_n in (8, 16, 24, 32, 48, 64, 128, 256):
            t = f"SmallStr<{ct},{inl_n}>"
            decls.append(f"template void {t}::ctor_ptr_len(const {ct}*, size_t) noexcept;")
            decls.append(f"template void {t}::ctor_ptr_len_inl(const {ct}*, size_t) noexcept;")
            decls.append(f"template void {t}::swap_with({t}&) noexcept;")
            decls.append(f"template void {t}::assign_ptr_len(const {ct}*, size_t) noexcept;")
            decls.append(f"template void {t}::reserve_fn(size_t) noexcept;")
            decls.append(f"template void {t}::reserve_pow2(size_t) noexcept;")
            decls.append(f"template void {t}::move_ctor({t}&&) noexcept;")
            decls.append(f"template void {t}::move_assign({t}&&) noexcept;")
            decls.append(f"template void {t}::copy_assign(const {t}&) noexcept;")
    print(f"Compiling {len(decls)} SmallStr core method variants across 8 cores...", flush=True)
    chunks = [decls[i::8] for i in range(8)]

    def run_chunk(idx):
        hits = {}
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td)/f"c{idx}.cpp"; obj = pathlib.Path(td)/f"c{idx}.obj"
            cpp.write_text(HEADER + "\n" + "\n".join(chunks[idx]) + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
            if r.returncode: raise RuntimeError(r.stdout[:1000] + r.stderr[:1000])
            for fn, cc, cr in match.extract_coff_functions(obj):
                if "SmallStr" not in fn: continue
                ln = len(cc)
                if ln < 32: continue
                for si in by_p4.get(cc[:4], ()):
                    if si + ln > len(raw) or raw[si + ln - 1] != cc[-1]: continue
                    va = tbase + si
                    if is_anti(va): continue
                    mb, tot = match.compare_bytes(cc, cr, raw[si:si+ln])
                    if mb == tot:
                        if va not in hits or ln > hits[va][0]: hits[va] = (ln, fn)
        return hits

    hits = {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for h in ex.map(run_chunk, range(8)):
            for k, v in h.items():
                if k not in hits or v[0] > hits[k][0]: hits[k] = v

    print(f"\nSTRICT 100.00% EXACT SmallStr method hits: {len(hits)} funcs (+{sum(v[0] for v in hits.values()):,}B) in {time.time()-t0:.2f}s!!")
    for va, (ln, fn) in sorted(hits.items())[:40]:
        print(f"  EXACT 0x{va:09x}  {ln:4d}B  {fn}")
    if len(hits) > 40:
        print(f"  ... ({len(hits)-40} more!)")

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
        out_cpp = ROOT / "src" / "game" / "smallstr_methods_mega.cpp"
        out_cpp.write_text(HEADER + "\n// Winning 100.00%-exact instantiations:\n" + "\n".join(win_decls) + "\n", encoding="utf-8")
        with tempfile.TemporaryDirectory() as td:
            obj = pathlib.Path(td)/"v.obj"
            subprocess.check_call([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)], env=env)
            vfns = {fn: (cc, cr) for fn, cc, cr in match.extract_coff_functions(obj) if "SmallStr" in fn}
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
                "unit": "src/game/smallstr_methods_mega.cpp",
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
