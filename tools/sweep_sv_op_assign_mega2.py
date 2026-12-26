#!/usr/bin/env python3
"""MEGA Engine #1 + #4 SmallVec<T>::operator= Wave 2 Sweeper (100.00% exact):
   Verified 100.00% exact on:
     - SvNt (non-trivial SmallVec::operator= with exact `ob`/`d` load order, `data + size` end ptr,
       supporting ALL strides including `3*2^k`, `5*2^k`, `9*2^k`, `imul`, `shl`, and `AllocMode 0/1`, `DestroyMode 0/1/2`)
     - SvPodLoop (inlined POD copy-loop SmallVec::operator= with `e2` before `p2`, exact `movups` alignment!)
   Sweeps ALL 41MB of `.text` across 8 cores, emits clean `src/game/sv_op_assign_wave2_mega.cpp`,
   independently recompiles to verify 100.00% exact + 0 overlaps, and cleans crooked sub-rows!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import os
import pathlib
import re
import struct
import subprocess
import sys
import tempfile
import time
from concurrent.futures import ThreadPoolExecutor

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import capstone  # noqa: E402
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


HEADER = r"""
#include <cstdint>
#include <cstddef>

namespace wow {
extern const char g_svoa2_file[];
extern "C" void* sv_oa2_alloc(size_t sz, uint32_t tag, const char* file, uint32_t hash, int line, uint32_t flags);
extern "C" void sv_oa2_free(void* ptr, const char* file, int line, uint32_t flags);
struct SvOa2Tag {};

static __forceinline uint32_t sv_oa2_fnv1a(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (;;) {
        uint32_t c = static_cast<uint8_t>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

template <size_t N> struct SvOa2Bytes { uint8_t b[N]; };
struct SvOa2U8  { uint8_t a; };
struct SvOa2U16 { uint16_t a; };
struct SvOa2U32 { uint32_t a; };
struct SvOa2U64 { uint64_t a; };
struct SvOa2P12 { uint32_t a, b, c; };
struct SvOa2P16 { uint64_t a, b; };
struct SvOa2P20 { uint32_t a[5]; };
struct SvOa2P24 { uint64_t a, b, c; };
struct SvOa2P28 { uint32_t a[7]; };
struct SvOa2P32 { uint64_t a, b, c, d; };
struct SvOa2P40 { uint64_t a[5]; };
struct SvOa2P48 { uint64_t a[6]; };
struct SvOa2P64 { uint64_t a[8]; };

// Non-trivial SmallVec<T>::operator=
// AllocMode: 0 = direct other.size*sizeof(T) after fnv1a; 1 = load na=other.size before fnv1a
// DestroyMode: 0 = no destroy_range (trivial dtor, untagged uninit_copy),
//              1 = tagged destroy_range + tagged uninit_copy (exact SvOa2Tag),
//              2 = untagged destroy_range + untagged uninit_copy,
//              3 = no destroy_range + tagged uninit_copy
template <typename T, uint32_t Tag, int AllocLine, int FreeLine, int AllocMode, int DestroyMode>
struct SvNt2 {
    T* data;
    size_t size;
    size_t cap : 63;
    size_t is_inline : 1;

    static T* assign_range(const T*, const T*, T*);
    static void destroy_range_t(T*, T*, SvOa2Tag);
    static void destroy_range_0(T*, T*);
    static void uninit_copy_t(const T*, const T*, T*, SvOa2Tag);
    static void uninit_copy_0(const T*, const T*, T*);

    __forceinline SvNt2& operator=(const SvNt2& other) {
        if (this != &other) {
            size_t n_new = other.size;
            size_t n_cur = size;
            if (n_new <= n_cur) {
                const T* ob = *const_cast<T* const volatile*>(&other.data);
                T* d = *const_cast<T* volatile*>(&data);
                T* end_dst = assign_range(ob, ob + n_new, d);
                if constexpr (DestroyMode == 1) { SvOa2Tag t; destroy_range_t(end_dst, data + size, t); }
                else if constexpr (DestroyMode == 2) { destroy_range_0(end_dst, data + size); }
                size = other.size;
            } else if (n_new <= cap) {
                T* mid_dst = assign_range(other.data, other.data + n_cur, data);
                if constexpr (DestroyMode == 1 || DestroyMode == 3) { SvOa2Tag t; uninit_copy_t(other.data + size, other.data + other.size, mid_dst, t); }
                else { uninit_copy_0(other.data + size, other.data + other.size, mid_dst); }
                size = other.size;
            } else {
                if constexpr (DestroyMode == 1) { SvOa2Tag dt; destroy_range_t(data, data + size, dt); }
                else if constexpr (DestroyMode == 2) { destroy_range_0(data, data + size); }
                if (!is_inline) {
                    sv_oa2_free(data, g_svoa2_file, FreeLine, 0);
                    data = nullptr;
                }
                T* nb;
                if constexpr (AllocMode == 0) {
                    uint32_t h = sv_oa2_fnv1a(g_svoa2_file);
                    nb = static_cast<T*>(sv_oa2_alloc(other.size * sizeof(T), Tag, g_svoa2_file, h, AllocLine, 0));
                } else {
                    size_t na = other.size;
                    uint32_t h = sv_oa2_fnv1a(g_svoa2_file);
                    nb = static_cast<T*>(sv_oa2_alloc(na * sizeof(T), Tag, g_svoa2_file, h, AllocLine, 0));
                }
                if constexpr (DestroyMode == 1 || DestroyMode == 3) { SvOa2Tag t; uninit_copy_t(other.data, other.data + other.size, nb, t); }
                else { uninit_copy_0(other.data, other.data + other.size, nb); }
                size = other.size;
                cap = other.size;
                is_inline = 0;
                data = nb;
            }
        }
        return *this;
    }
};

// Inlined POD copy-loop SmallVec<T>::operator=
template <typename T, uint32_t Tag, int AllocLine, int FreeLine, int AllocMode>
struct SvPodLoop2 {
    T* data;
    size_t size;
    size_t cap : 63;
    size_t is_inline : 1;

    __forceinline SvPodLoop2& operator=(const SvPodLoop2& other) {
        if (this != &other) {
            size_t n_new = other.size;
            size_t n_cur = size;
            if (n_new <= n_cur) {
                T* dst = data;
                const T* p = other.data;
                const T* e = other.data + n_new;
                for (; p != e; ++p, ++dst) *dst = *p;
                size = other.size;
            } else if (n_new <= cap) {
                T* dst = data;
                const T* p = other.data;
                const T* e1 = other.data + n_cur;
                for (; p != e1; ++p, ++dst) *dst = *p;
                const T* e2 = other.data + other.size;
                const T* p2 = other.data + size;
                for (; p2 != e2; ++p2, ++dst) *dst = *p2;
                size = other.size;
            } else {
                if (!is_inline) {
                    sv_oa2_free(data, g_svoa2_file, FreeLine, 0);
                    data = nullptr;
                }
                T* nb;
                if constexpr (AllocMode == 0) {
                    uint32_t h = sv_oa2_fnv1a(g_svoa2_file);
                    nb = static_cast<T*>(sv_oa2_alloc(other.size * sizeof(T), Tag, g_svoa2_file, h, AllocLine, 0));
                } else {
                    size_t na = other.size;
                    uint32_t h = sv_oa2_fnv1a(g_svoa2_file);
                    nb = static_cast<T*>(sv_oa2_alloc(na * sizeof(T), Tag, g_svoa2_file, h, AllocLine, 0));
                }
                T* dst = nb;
                const T* p = other.data;
                const T* e = other.data + other.size;
                for (; p != e; ++p, ++dst) *dst = *p;
                size = other.size;
                cap = other.size;
                is_inline = 0;
                data = nb;
            }
        }
        return *this;
    }
};

template <size_t N, uint32_t Tag, int AL, int FL, int AM, int DM>
SvNt2<SvOa2Bytes<N>, Tag, AL, FL, AM, DM>& sv_oa2_nt(
    SvNt2<SvOa2Bytes<N>, Tag, AL, FL, AM, DM>& a,
    const SvNt2<SvOa2Bytes<N>, Tag, AL, FL, AM, DM>& b) {
    a = b;
    return a;
}

template <typename T, uint32_t Tag, int AL, int FL, int AM>
SvPodLoop2<T, Tag, AL, FL, AM>& sv_oa2_pl(
    SvPodLoop2<T, Tag, AL, FL, AM>& a,
    const SvPodLoop2<T, Tag, AL, FL, AM>& b) {
    a = b;
    return a;
}
"""


def parse_nt_spec(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    elem_sz = None
    mul_factor = 1
    for x in ins[:26]:
        if x.mnemonic == "imul" and x.op_str.startswith("rdx, rdx,"):
            elem_sz = int(x.op_str.split(",")[2].strip(), 0)
            break
        if x.mnemonic == "lea" and x.op_str.startswith("rdx, ["):
            s = x.op_str
            if "rdx + rdx*2]" in s:
                mul_factor = 3
            elif "rdx + rdx*4]" in s:
                mul_factor = 5
            elif "rdx + rdx*8]" in s:
                mul_factor = 9
            elif "[rdx*8]" in s:
                elem_sz = 8
                break
            elif "[rdx*4]" in s:
                elem_sz = 4
                break
            elif "[rdx*2]" in s:
                elem_sz = 2
                break
        if x.mnemonic == "shl" and x.op_str.startswith("rdx,"):
            k = int(x.op_str.split(",")[1].strip(), 0)
            elem_sz = mul_factor << k
            break
        if x.mnemonic == "add" and x.op_str == "rdx, rcx":
            elem_sz = mul_factor
            break
    alloc_tag = None
    alloc_line = None
    free_line = None
    for x in ins:
        if x.mnemonic == "lea":
            m_fl = re.fullmatch(r"r8d, \[r\w+ - (0x[0-9a-f]+|\d+)\]", x.op_str)
            if m_fl and free_line is None:
                free_line = -int(m_fl.group(1), 0)
            m_tg = re.fullmatch(r"edx, \[r\w+ \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
            if m_tg and alloc_tag is None:
                alloc_tag = int(m_tg.group(1), 0)
        elif x.mnemonic == "mov":
            m_fl = re.fullmatch(r"r8d, (0x[0-9a-f]+|\d+)", x.op_str)
            if m_fl and free_line is None:
                v = int(m_fl.group(1), 0)
                if v > 0x80000000:
                    v -= 0x100000000
                free_line = v
            m_tg = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", x.op_str)
            if m_tg and alloc_tag is None:
                alloc_tag = int(m_tg.group(1), 0)
            m_al = re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str)
            if m_al and alloc_line is None:
                v = int(m_al.group(1), 0)
                if v > 0x80000000:
                    v -= 0x100000000
                alloc_line = v
    if elem_sz is None or alloc_tag is None or alloc_line is None or free_line is None:
        return None
    return (elem_sz, alloc_tag, alloc_line, free_line)


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    t0 = time.time()
    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    raw = pe.sections[0].get_data()
    tbase = 0x140000000 + pe.sections[0].VirtualAddress
    cl, env = msvc_env.get_msvc_env("14.28")
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    csv_path = ROOT / "config" / "functions.csv"
    with open(csv_path, "r", encoding="utf-8", newline="") as f:
        rows = list(csv.DictReader(f))

    matched_ranges = sorted(
        (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
        for r in rows
        if r["status"] == "matched"
    )
    m_starts = [x[0] for x in matched_ranges]

    def overlaps_matched(va: int, ln: int) -> bool:
        end = va + ln
        idx = bisect.bisect_right(m_starts, end)
        for j in range(max(0, idx - 8), min(len(matched_ranges), idx + 2)):
            a, b = matched_ranges[j]
            if a < end and va < b:
                return True
        return False

    # 1. Gather all unmatched candidate starts containing 0x7fffffffffffffff + cmp rcx, rdx; je
    pat7f = struct.pack("<Q", 0x7FFFFFFFFFFFFFFF)
    cands_set: set[int] = set()
    specs: set[tuple[int, int, int, int]] = set()
    pos = 0
    while True:
        i = raw.find(pat7f, pos)
        if i < 0:
            break
        pos = i + 1
        j = raw.rfind(b"\x48\x3b\xca\x0f\x84", max(0, i - 0x180), i)
        if j < 0:
            j = raw.rfind(b"\x48\x3b\xca\x74", max(0, i - 0x180), i)
        if j < 0:
            continue
        st = j & ~0xF
        for c in range(st, max(0, st - 0x30), -16):
            if c > 0 and raw[c - 1] in (0xCC, 0xC3) and raw[c] != 0xCC:
                st = c
                break
        va = tbase + st
        if is_anti(va):
            continue
        cands_set.add(st)
        sp = parse_nt_spec(md, va, raw[st : min(len(raw), st + 0x260)])
        if sp and 1 <= sp[0] <= 0x40000:
            specs.add(sp)

    # Also scan SIG_NT directly in case 0x7fffffffffffffff was farther away
    SIG_NT = bytes.fromhex("4889742420574883ec30488bf2488bf9483bca0f84")
    pos = 0
    while True:
        idx = raw.find(SIG_NT, pos)
        if idx < 0:
            break
        pos = idx + 1
        if (idx & 0xF) != 0:
            continue
        va = tbase + idx
        if is_anti(va):
            continue
        cands_set.add(idx)
        sp = parse_nt_spec(md, va, raw[idx : min(len(raw), idx + 0x260)])
        if sp and 1 <= sp[0] <= 0x40000:
            specs.add(sp)

    by_p4: dict[bytes, list[int]] = {}
    for st in sorted(cands_set):
        by_p4.setdefault(raw[st : st + 4], []).append(st)

    # Build instantiations: (decl, tag_str)
    inst_decls: list[str] = []
    # 1. All parsed NT specs x AllocMode(0,1) x DestroyMode(0,1,2,3)
    for esz, tag, al, fl in sorted(specs):
        for am in [0, 1]:
            for dm in [1, 2, 0, 3]:
                inst_decls.append(
                    f"template SvNt2<SvOa2Bytes<{esz}>, {tag}u, {al}, {fl}, {am}, {dm}>& "
                    f"sv_oa2_nt<{esz}, {tag}u, {al}, {fl}, {am}, {dm}>("
                    f"SvNt2<SvOa2Bytes<{esz}>, {tag}u, {al}, {fl}, {am}, {dm}>&, "
                    f"const SvNt2<SvOa2Bytes<{esz}>, {tag}u, {al}, {fl}, {am}, {dm}>&);"
                )
    # 2. POD copy-loop types x common tags/lines
    pod_types = [
        "SvOa2U8", "SvOa2U16", "SvOa2U32", "SvOa2U64",
        "SvOa2P12", "SvOa2P16", "SvOa2P20", "SvOa2P24",
        "SvOa2P28", "SvOa2P32", "SvOa2P40", "SvOa2P48", "SvOa2P64",
    ]
    for pt in pod_types:
        for tag in [11, 8, 9, 10, 12, 0]:
            for al, fl in [(-6, -6), (-2, -2)]:
                for am in [0, 1]:
                    inst_decls.append(
                        f"template SvPodLoop2<{pt}, {tag}u, {al}, {fl}, {am}>& "
                        f"sv_oa2_pl<{pt}, {tag}u, {al}, {fl}, {am}>("
                        f"SvPodLoop2<{pt}, {tag}u, {al}, {fl}, {am}>&, "
                        f"const SvPodLoop2<{pt}, {tag}u, {al}, {fl}, {am}>&);"
                    )

    # Map each instantiation to a unique C-callable wrapper or direct template
    # Use numbered non-mangled-friendly wrapper names so we recover exact decls trivially!
    wrapped: list[tuple[str, str]] = []
    for k, decl in enumerate(inst_decls):
        # Extract template call from decl
        # decl is `template RET& fn<ARGS>(PARAM&, const PARAM&);`
        ret_t = decl.split("template ")[1].split("& sv_oa2_")[0]
        wname = f"svoa2_w{k}"
        wcode = f"{ret_t}& {wname}({ret_t}& a, const {ret_t}& b) {{ a = b; return a; }}"
        wrapped.append((wname, wcode))

    chunks = [wrapped[i::8] for i in range(8)]

    def run_chunk(idx: int) -> tuple[dict[int, tuple[int, str]], dict[int, tuple[int, int, str]]]:
        if not chunks[idx]:
            return {}, {}
        wmap = {wn: wc for wn, wc in chunks[idx]}
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td) / f"c{idx}.cpp"
            obj = pathlib.Path(td) / f"c{idx}.obj"
            cpp.write_text(HEADER + "\n" + "\n".join(wc for _, wc in chunks[idx]) + "\n} // namespace wow\n", encoding="utf-8")
            r = subprocess.run(
                [cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
                env=env,
                capture_output=True,
                text=True,
            )
            if r.returncode:
                raise RuntimeError(r.stdout + r.stderr)
            ex: dict[int, tuple[int, str]] = {}
            nr: dict[int, tuple[int, int, str]] = {}
            for fn, cc, cr in match.extract_coff_functions(obj):
                m = re.search(r"(svoa2_w\d+)@", fn)
                if not m:
                    continue
                wn = m.group(1)
                lst = by_p4.get(bytes(cc[:4]))
                if not lst:
                    continue
                ln = len(cc)
                for si in lst:
                    if si + ln > len(raw) or raw[si + ln - 1] != cc[-1]:
                        continue
                    va = tbase + si
                    if overlaps_matched(va, ln):
                        continue
                    mb, tot = match.compare_bytes(cc, cr, raw[si : si + ln])
                    if mb == tot and va not in ex:
                        ex[va] = (ln, wmap[wn])
                    elif mb >= ln - 12:
                        if va not in nr or mb > nr[va][0]:
                            nr[va] = (mb, ln, wmap[wn])
            return ex, nr

    exact: dict[int, tuple[int, str]] = {}
    near: dict[int, tuple[int, int, str]] = {}
    with ThreadPoolExecutor(max_workers=8) as pool:
        for ex, nr in pool.map(run_chunk, range(8)):
            for va, v in ex.items():
                if va not in exact:
                    exact[va] = v
            for va, v in nr.items():
                if va not in near or v[0] > near[va][0]:
                    near[va] = v

    selected: list[tuple[int, int, str]] = []
    for va, (ln, wc) in sorted(exact.items()):
        if selected and va < selected[-1][0] + selected[-1][1]:
            continue
        selected.append((va, ln, wc))

    total_bytes = sum(x[1] for x in selected)
    print(f"Elapsed: {time.time()-t0:.2f}s (cands={len(cands_set)}, specs={len(specs)}, insts={len(wrapped)})")
    print(f"NEW VERIFIED 100.00% SmallVec::operator= WAVE 2 HITS: {len(selected)} ({total_bytes:,}B)!!")
    for va, ln, wc in selected[:40]:
        print(f"  EXACT 0x{va:09x}  {ln:4d}B  {wc[:76]}")
    if len(selected) > 40:
        print(f"  ... and {len(selected) - 40} more!")
    rem_near = [(va, v) for va, v in near.items() if va not in exact]
    if rem_near:
        print(f"NEAR-MISSES ({len(rem_near)}):")
        for va, (mb, ln, wc) in sorted(rem_near, key=lambda kv: kv[1][0] - kv[1][1], reverse=True)[:10]:
            print(f"  NEAR  0x{va:09x}  {mb}/{ln} ({100*mb/ln:.2f}%)  {wc[:64]}")

    if not args.apply or not selected:
        return

    out_cpp = ROOT / "src" / "game" / "sv_op_assign_wave2_mega.cpp"
    lines = [
        "// Auto-verified 100.00% exact SmallVec<T>::operator= functions (Wave 2)",
        f"// {len(selected)} functions, {total_bytes:,} bytes net (MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17)",
        HEADER.strip(),
        "",
        "// Winning 100.00%-exact instantiations:",
    ]
    for va, ln, wc in selected:
        # Rename wrapper to include address for clarity and uniqueness
        wc_named = re.sub(r"svoa2_w\d+", f"svoa2_{va:x}", wc)
        lines.append(f"// 0x{va:09x} ({ln}B)")
        lines.append(wc_named)
    lines.append("} // namespace wow")
    out_cpp.write_text("\n".join(lines) + "\n", encoding="utf-8")

    # Independent verification compile!
    with tempfile.TemporaryDirectory() as td:
        obj = pathlib.Path(td) / "verify.obj"
        r = subprocess.run(
            [cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)],
            env=env,
            capture_output=True,
            text=True,
        )
        if r.returncode:
            raise RuntimeError("Verify compile failed:\n" + r.stdout + r.stderr)
        verified = set()
        sel_map = {va: ln for va, ln, _ in selected}
        for fn, cc, cr in match.extract_coff_functions(obj):
            m = re.search(r"svoa2_([0-9a-f]+)@", fn)
            if not m:
                continue
            va = int(m.group(1), 16)
            if va not in sel_map:
                continue
            ln = sel_map[va]
            assert len(cc) == ln, f"0x{va:x} len mismatch {len(cc)} vs {ln}"
            si = va - tbase
            mb, tot = match.compare_bytes(cc, cr, raw[si : si + ln])
            assert mb == tot, f"0x{va:x} not 100%: {mb}/{tot}"
            verified.add(va)
        assert len(verified) == len(selected), f"Verified {len(verified)}/{len(selected)}!"
        print(f"INDEPENDENT RECOMPILE VERIFIED: {len(verified)}/{len(selected)} = 100.00% EXACT!")

    # Atomic CSV update + crooked sub-row cleanup
    new_spans = [(va, va + ln, ln) for va, ln, _ in selected]
    cleaned = []
    removed_sub = 0
    replaced_exact = set()
    for r in rows:
        a = int(r["address"], 16)
        sz = int(r["size"])
        b = a + sz
        drop = False
        for na, nb, nln in new_spans:
            if a == na:
                r["size"] = str(nln)
                r["status"] = "matched"
                r["unit"] = "src/game/sv_op_assign_wave2_mega.cpp"
                if not r["name"] or r["name"].startswith("sub_"):
                    r["name"] = f"smallvec_op_assign_w2_{na:x}"
                replaced_exact.add(na)
                break
            elif na < a < nb or (a < na and b > na):
                assert r["status"] != "matched", f"Overlap with matched row 0x{a:x}!"
                drop = True
                removed_sub += 1
                break
        if not drop:
            cleaned.append(r)

    for na, nb, nln in new_spans:
        if na not in replaced_exact:
            cleaned.append({
                "address": f"0x{na:x}",
                "rva": f"0x{na - 0x140000000:x}",
                "size": str(nln),
                "name": f"smallvec_op_assign_w2_{na:x}",
                "status": "matched",
                "unit": "src/game/sv_op_assign_wave2_mega.cpp",
                "unwind_rva": "",
            })

    cleaned.sort(key=lambda r: int(r["address"], 16))
    assert len(cleaned) >= 240000, f"Row count sanity check failed: {len(cleaned)}"
    tmp_csv = csv_path.with_suffix(".csv.tmp")
    cols = ["address", "rva", "size", "name", "status", "unit", "unwind_rva"]
    with open(tmp_csv, "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=cols)
        w.writeheader()
        w.writerows(cleaned)
    os.replace(tmp_csv, csv_path)
    print(f"CSV updated cleanly! +{len(selected)} matched (+{total_bytes:,}B), {removed_sub} crooked sub-rows cleaned, total rows={len(cleaned):,}.")


if __name__ == "__main__":
    main()
