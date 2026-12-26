#!/usr/bin/env python3
"""MEGA Engine #1 + #4 FlatMap (Open-Addressing Quadratic-Probing) rehash() Sweeper:
   Matches all blz::flat_hash_map<K, V>::rehash() functions across all 41MB of .text!
   Supports natural-aligned Bucket { KeyT key; ValT val; } (and packed 10B),
   fmix64 / fnv1a_64, all sentinels, align/line pairs, and exact symbol-to-decl mapping.
"""
from __future__ import annotations

import argparse
import bisect
import csv
import os
import pathlib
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

HEADER = r"""// Auto-verified 100.00% exact Blizzard FlatMap (quadratic-probing) rehash() functions
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <type_traits>

inline void* operator new(size_t, void* p) noexcept { return p; }

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileFM[];

static __forceinline uint32_t fm_fnv1a_32(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) {
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}
static __forceinline uint64_t fm_fmix64(uint64_t h) noexcept {
    h ^= h >> 33;
    h *= 0xff51afd7ed558ccdULL;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ULL;
    h ^= h >> 33;
    return h;
}
static __forceinline uint64_t fm_fnv1a_64_u32(uint32_t v) noexcept {
    uint64_t h = 0xcbf29ce484222325ULL;
    const uint8_t* p = reinterpret_cast<const uint8_t*>(&v);
    for (int i = 0; i < 4; ++i) { h ^= p[i]; h *= 0x100000001b3ULL; }
    return h;
}
static __forceinline uint64_t fm_fnv1a_64_u64(uint64_t v) noexcept {
    uint64_t h = 0xcbf29ce484222325ULL;
    const uint8_t* p = reinterpret_cast<const uint8_t*>(&v);
    for (int i = 0; i < 8; ++i) { h ^= p[i]; h *= 0x100000001b3ULL; }
    return h;
}

// KeyKind: 0=uint64_t, 1=uint32_t, 2=int32_t
// ValKind:
//   0=uint8_t, 1=uint16_t, 2=uint32_t, 3=uint64_t
//   4=V16 (2xu64), 5=V24 (3xu64 / 32B bucket w/ u32/u64 key),
//   6=Packed6 (u32+u16 -> 10B bucket), 7=V12 (3xu32 -> 16B bucket)
//   8=V28 (28B -> 32B bucket)
// SentKind:
//   0=(0, -1), 1=(-2, -1), 2=(-2, -3), 3=(0, 0x80000000), 4=(0x80000001, 0x80000000)
// HashKind: 0=fmix64, 1=fnv1a_64(u32), 2=fnv1a_64(u64)
// ClearMode: 0=key=kEmpty, 1=if (p) new (p) Bucket()

struct V16 { uint64_t a, b; };
struct V24 { uint64_t a, b, c; };
struct V12 { uint32_t a, b, c; };
struct V28 { uint64_t a, b, c; uint32_t d; };
#pragma pack(push, 1)
struct V6P { uint32_t a; uint16_t b; };
#pragma pack(pop)

template<int ValKind> struct ValType { using type = uint64_t; };
template<> struct ValType<0> { using type = uint8_t; };
template<> struct ValType<1> { using type = uint16_t; };
template<> struct ValType<2> { using type = uint32_t; };
template<> struct ValType<3> { using type = uint64_t; };
template<> struct ValType<4> { using type = V16; };
template<> struct ValType<5> { using type = V24; };
template<> struct ValType<6> { using type = V6P; };
template<> struct ValType<7> { using type = V12; };
template<> struct ValType<8> { using type = V28; };

template<int KeyKind, int ValKind, int SentKind, int HashKind, int Align, int AllocLine, int FreeLine, int ClearMode, int Packed>
struct FlatMapR {
    using KeyT = std::conditional_t<KeyKind == 0, uint64_t, std::conditional_t<KeyKind == 1, uint32_t, int32_t>>;
    using ValT = typename ValType<ValKind>::type;
    static constexpr KeyT kEmpty =
        (SentKind == 0 || SentKind == 3) ? static_cast<KeyT>(0) :
        (SentKind == 4) ? static_cast<KeyT>(0x80000001u) : static_cast<KeyT>(-2);
    static constexpr KeyT kTomb =
        (SentKind == 2) ? static_cast<KeyT>(-3) :
        (SentKind == 3 || SentKind == 4) ? static_cast<KeyT>(0x80000000u) : static_cast<KeyT>(-1);

    struct BucketUnp {
        KeyT key;
        ValT val;
        BucketUnp() noexcept : key(kEmpty) {}
    };
#pragma pack(push, 1)
    struct BucketPk {
        KeyT key;
        ValT val;
        BucketPk() noexcept : key(kEmpty) {}
    };
#pragma pack(pop)
    using Bucket = std::conditional_t<Packed != 0, BucketPk, BucketUnp>;

    size_t cap;
    Bucket* buckets;
    size_t count;
    size_t tombstones;
    float max_load;

    static __forceinline uint64_t hash_key(KeyT k) noexcept {
        if constexpr (HashKind == 0) {
            if constexpr (KeyKind == 2) return fm_fmix64(static_cast<uint64_t>(static_cast<int64_t>(k)));
            else return fm_fmix64(static_cast<uint64_t>(k));
        } else if constexpr (HashKind == 1) {
            return fm_fnv1a_64_u32(static_cast<uint32_t>(k));
        } else {
            return fm_fnv1a_64_u64(static_cast<uint64_t>(k));
        }
    }

    __forceinline void rehash(size_t req_cap) noexcept {
        size_t t = tombstones;
        float ml = max_load;
        size_t live = count - t;
        float fc = static_cast<float>(live);
        size_t min_cap = static_cast<size_t>(fc / ml);
        if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
        if (min_cap < req_cap) min_cap = req_cap;
        size_t new_cap = 8;
        while (new_cap < min_cap) new_cap <<= 1;
        if (new_cap == cap && t == 0) return;
        uint32_t tag = fm_fnv1a_32(kFileFM);
        Bucket* new_buckets = static_cast<Bucket*>(
            blz_alloc(new_cap * sizeof(Bucket), Align, kFileFM, tag, AllocLine, 0));
        for (size_t i = 0; i < new_cap; ++i) {
            Bucket* p = &new_buckets[i];
            if constexpr (ClearMode == 1) {
                if (p) new (p) Bucket();
            } else {
                p->key = kEmpty;
            }
        }
        Bucket* old = buckets;
        {
            Bucket* end = old + cap;
            for (Bucket* it = old; it != end; ++it) {
                KeyT k = it->key;
                if (k == kEmpty) continue;
                if (tombstones != 0 && k == kTomb) continue;
                uint64_t mask = new_cap - 1;
                uint64_t idx = hash_key(k) & mask;
                uint64_t step = 0;
                Bucket* dst = &new_buckets[idx];
                while (dst->key != kEmpty) {
                    ++step;
                    idx = (idx + step) & mask;
                    dst = &new_buckets[idx];
                }
                if constexpr (Packed != 0 || ValKind == 5 || ValKind == 8) {
                    *dst = *it;
                } else {
                    dst->val = it->val;
                    dst->key = it->key;
                }
            }
        }
        blz_free(buckets, kFileFM, FreeLine, 0);
        buckets = new_buckets;
        cap = new_cap;
        count -= tombstones;
        tombstones = 0;
    }
};

template<int KeyKind, int ValKind, int SentKind, int HashKind, int Align, int AllocLine, int FreeLine, int ClearMode, int Packed>
void fm_rehash(FlatMapR<KeyKind, ValKind, SentKind, HashKind, Align, AllocLine, FreeLine, ClearMode, Packed>* self, size_t req_cap) noexcept {
    self->rehash(req_cap);
}
"""

def build_specs():
    specs = []
    # 1. uint64_t key, fmix64, (0xb, -6, -6)
    for vk in (0, 1, 2, 3, 4, 5):
        for sk in (0, 1, 2):
            for cm in (0, 1):
                specs.append((0, vk, sk, 0, 0x0b, -6, -6, cm, 0))
    # 2. uint32_t / int32_t key, fmix64
    for kk in (1, 2):
        for vk in (0, 1, 2, 3, 4, 5, 7, 8):
            for sk in (0, 1, 2, 3, 4):
                for (al, aln, fln) in ((0x0b, -6, -6), (0x24, 0xfb, 0x103), (0x24, 0x103, 0x103)):
                    specs.append((kk, vk, sk, 0, al, aln, fln, 0, 0))
    # 3. Packed 10B (u32 + V6P)
    for sk in (0, 1, 3):
        for hk in (0, 1):
            specs.append((1, 6, sk, hk, 0x0b, -6, -6, 0, 1))
    # 4. fnv1a_64 u32/u64
    for vk in (2, 3, 4, 5):
        for sk in (0, 1, 3):
            specs.append((1, vk, sk, 1, 0x0b, -6, -6, 0, 0))
            specs.append((0, vk, sk, 2, 0x0b, -6, -6, 0, 0))
    # 5. ClearMode=1 for 0x14086e0e0 / 0x140883ee0
    for kk in (1, 2):
        for sk in (2, 4):
            specs.append((kk, 2, sk, 0, 0x24, 0xfb, 0x103, 1, 0))
    # Deduplicate
    return sorted(set(specs))

def spec_decl(s):
    kk, vk, sk, hk, al, aln, fln, cm, pk = s
    return f"template void fm_rehash<{kk}, {vk}, {sk}, {hk}, {al}, {aln}, {fln}, {cm}, {pk}>(FlatMapR<{kk}, {vk}, {sk}, {hk}, {al}, {aln}, {fln}, {cm}, {pk}>*, size_t) noexcept;"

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
    m_starts = [x[0] for x in matched]
    def overlaps_matched(a: int, b: int) -> bool:
        idx = bisect.bisect_right(m_starts, b)
        for j in range(max(0, idx - 6), min(len(matched), idx + 2)):
            if matched[j][0] < b and a < matched[j][1]: return True
        return False

    cands = set()
    pat = b"\x0f\x2f\xc2\x72"
    pos = 0
    while True:
        i = raw.find(pat, pos)
        if i < 0: break
        pos = i + 1
        if b"\x00\x00\x00\x00\x00\x00\x00\x80" not in raw[i:i+0x40]: continue
        st = i & ~0xF
        for off in range(st, max(0, st - 0x100), -16):
            cands.add(off)
    by_p4 = {}
    for off in sorted(cands):
        by_p4.setdefault(raw[off:off+4], []).append(off)
    print(f"Indexed {len(cands)} candidate rehash prologues!", flush=True)

    specs = build_specs()
    print(f"Compiling {len(specs)} FlatMap::rehash variants across 8 cores...", flush=True)
    # Compile each spec in 8 batches; map function index inside batch -> exact spec declaration!
    chunks = [specs[i::8] for i in range(8)]

    def run_chunk(idx):
        hits, near = {}, {}
        my_specs = chunks[idx]
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td) / f"c{idx}.cpp"
            obj = pathlib.Path(td) / f"c{idx}.obj"
            body = "\n".join(spec_decl(s) for s in my_specs)
            cpp.write_text(HEADER + "\n" + body + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
            if r.returncode: raise RuntimeError(r.stdout[:1200] + r.stderr[:1200])
            funcs = [x for x in match.extract_coff_functions(obj) if "fm_rehash" in x[0]]
            # In COFF, MSVC emits template instantiations in order; to be 100% safe, match via single-spec re-verify below!
            for fn, cc, cr in funcs:
                if len(cc) < 300: continue
                lst = by_p4.get(bytes(cc[:4]))
                if not lst: continue
                ln = len(cc)
                for si in lst:
                    if si + ln > len(raw) or raw[si + ln - 1] != cc[-1]: continue
                    va = tbase + si
                    if is_anti(va) or overlaps_matched(va, va + ln): continue
                    mb, tot = match.compare_bytes(cc, cr, raw[si:si+ln])
                    if mb == tot:
                        if va not in hits or ln > hits[va][0]:
                            hits[va] = (ln, fn)
                    elif mb >= tot - 35:
                        if va not in near or mb > near[va][0]:
                            near[va] = (mb, tot, fn)
        return hits, near

    hits, near = {}, {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for h, n in ex.map(run_chunk, range(8)):
            for k, v in h.items():
                if k not in hits or v[0] > hits[k][0]: hits[k] = v
            for k, v in n.items():
                if k not in near or v[0] > near[k][0]: near[k] = v

    winners = []
    chosen_iv = []
    for va, (ln, fn) in sorted(hits.items(), key=lambda kv: (-kv[1][0], kv[0])):
        if any(a < va + ln and va < b for a, b in chosen_iv): continue
        chosen_iv.append((va, va + ln))
        winners.append((va, ln, fn))
    winners.sort(key=lambda x: x[0])

    total_bytes = sum(x[1] for x in winners)
    print(f"\nSTRICT 100.00% EXACT FlatMap::rehash(): {len(winners)} funcs (+{total_bytes:,}B net) in {time.time()-t0:.2f}s!!")
    for va, ln, fn in winners:
        print(f"  EXACT 0x{va:09x}  {ln:4d}B  {fn[:76]}")
    print(f"\nTOP NEAR-MISSES (<=35B diff): {len([k for k in near if k not in hits])}")
    for va, (mb, tot, fn) in sorted(near.items(), key=lambda kv: kv[1][0]-kv[1][1], reverse=True)[:15]:
        if va not in hits:
            print(f"  NEAR  0x{va:09x}  {mb}/{tot} ({100*mb/tot:.2f}%)  {fn[:65]}")

    if not args.apply or not winners:
        return

    # Map each winning mangled symbol back to exact spec by checking single-symbol object?
    # Better: compile ALL specs in one tmp dir? No, just parse using undname or exact template tag lookup!
    want_fns = sorted(set(fn for _, _, fn in winners))
    fn_to_decl = {}
    with tempfile.TemporaryDirectory() as td:
        for i, s in enumerate(specs):
            # quick map only for needed ones: compile chunk of 40? No, use undname.exe or simple regex on MSVC int mangling!
            pass
    # Actually we can call exact helper: MSVC mangles signed/unsigned int template args deterministically:
    def msvc_int(n: int) -> str:
        if n == 0: return "$0A@"
        neg = n < 0
        v = -n if neg else n
        if 1 <= v <= 10:
            code = str(v - 1)
        else:
            hd = []
            while v > 0:
                hd.append(chr(ord("A") + (v & 0xF)))
                v >>= 4
            code = "".join(reversed(hd)) + "@"
        return ("$0?" + code) if neg else ("$0" + code)

    sym_map = {}
    for s in specs:
        key = "".join(msvc_int(x) for x in s)
        sym_map[key.rstrip("@")] = spec_decl(s)

    decls = []
    for fn in want_fns:
        body = fn.split("fm_rehash@")[1].split("@@")[0].rstrip("@")
        if body not in sym_map:
            raise RuntimeError(f"Unmapped mangled args: {body} from {fn}")
        decls.append(sym_map[body])

    out_cpp = ROOT / "src" / "game" / "flatmap_rehash_mega.cpp"
    out_cpp.write_text(
        HEADER + "\n// Winning 100.00% exact instantiations (" + f"{len(winners)} funcs, +{total_bytes:,}B net):\n"
        + "\n".join(sorted(set(decls))) + "\n",
        encoding="utf-8",
    )

    with tempfile.TemporaryDirectory() as vtd:
        vobj = pathlib.Path(vtd) / "verify.obj"
        vr = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{vobj}", str(out_cpp)], env=env, capture_output=True, text=True)
        if vr.returncode != 0:
            raise RuntimeError("Verify compile failed:\n" + vr.stdout + vr.stderr)
        compiled = [x for x in match.extract_coff_functions(vobj) if "fm_rehash" in x[0]]
        vvas = set()
        for fn, cc, cr in compiled:
            ln = len(cc)
            for va, eln, _ in winners:
                if va in vvas or ln != eln: continue
                mb, tot = match.compare_bytes(cc, cr, raw[va - tbase:va - tbase + ln])
                if mb == tot: vvas.add(va)
        assert len(vvas) == len(winners), f"Verified {len(vvas)}/{len(winners)}"
    print(f"INDEPENDENT RECOMPILE VERIFIED: {len(winners)}/{len(winners)} = 100.00% EXACT!")

    new_spans = [(va, va + ln, ln) for va, ln, _ in winners]
    cleaned = []
    removed_sub = 0
    replaced = set()
    for r in rows:
        a = int(r["address"], 16)
        b = a + int(r["size"])
        drop = False
        for na, nb, nln in new_spans:
            if a == na:
                r["size"] = str(nln); r["status"] = "matched"; r["unit"] = "src/game/flatmap_rehash_mega.cpp"
                if not r["name"] or r["name"].startswith("sub_"): r["name"] = f"FlatMapRehash_{na:X}"
                replaced.add(na); break
            elif na < a < nb or (a < na and b > na):
                assert r["status"] != "matched", f"Overlap with matched row 0x{a:x}!"
                drop = True; removed_sub += 1; break
        if not drop:
            cleaned.append(r)
    for na, nb, nln in new_spans:
        if na not in replaced:
            cleaned.append({
                "address": f"0x{na:016X}", "rva": f"0x{na - 0x140000000:08X}",
                "size": str(nln), "name": f"FlatMapRehash_{na:X}", "status": "matched",
                "unit": "src/game/flatmap_rehash_mega.cpp", "unwind_rva": "",
            })
    cleaned.sort(key=lambda r: int(r["address"], 16))
    assert len(cleaned) >= 240000
    tmp_csv = csv_path.with_suffix(".csv.tmp")
    with tmp_csv.open("w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader(); w.writerows(cleaned)
    os.replace(tmp_csv, csv_path)
    print(f"CSV updated cleanly! +{len(winners)} matched (+{total_bytes:,}B), {removed_sub} crooked sub-rows cleaned, total rows={len(cleaned):,}.")

if __name__ == "__main__":
    main()
