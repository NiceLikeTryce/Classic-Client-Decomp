#!/usr/bin/env python3
"""Mega-sweeper v2 for Blizzard's real-game sorting suite:
  1. Inlined ninther_fld (a.field < b.field) across sizes 4..160B, offsets 0..64B, all key types & ops (<, <=, >, >=)
  2. Inlined ninther_ptr ((*a)->field < (*b)->field) across offsets 0..128B, all key types & ops
  3. Non-inlined ninther (b/p/r/n) with extra element sizes & `count/8` variants
  4. Inlined med3_fld / med3_ptr across all key types & offsets (>= 60B)
  5. StreamWriter::write (0x142109f50) and BLP tiny helpers (0x1406c3a60, 0x1406c3ab0)
"""

from __future__ import annotations

import bisect
import collections
import csv
import os
import struct
import sys
import tempfile
from pathlib import Path

import pefile

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match

IMAGE_BASE = 0x140000000
CSV_PATH = ROOT / "config" / "functions.csv"
UNIT_NAME = "src/game/blz_sort_v2.cpp"
OUT_CPP = ROOT / UNIT_NAME


def generate_cpp() -> str:
    lines = [
        "#include <cstdint>",
        "#include <cstddef>",
        "",
        "template<size_t N> struct E { uint8_t b[N]; };",
        "struct BytePred { bool dummy; };",
        "struct PtrPred { void* p; };",
        "",
        'extern "C" const void* ext_med3_b(const void* a, const void* b, const void* c, BytePred p);',
        'extern "C" const void* ext_med3_p(const void* a, const void* b, const void* c, PtrPred p);',
        'extern "C" const void* ext_med3_r(const void* a, const void* b, const void* c, const void* p);',
        'extern "C" const void* ext_med3_n(const void* a, const void* b, const void* c);',
        'extern "C" uint32_t ext_mip_off(const void* tex, uint8_t a, uint8_t b);',
        'extern "C" uint32_t ext_fmt_bs(uint8_t fmt);',
        "",
        "// StreamWriter::write (0x142109f50)",
        "struct StreamWriter {",
        "    uint64_t pad[3];",
        "    int (*write_fn)(void* ctx, const void* buf, uint32_t len, int mode);",
        "    uint64_t pad2;",
        "    void* ctx;",
        "    bool write(const void* data, size_t len) noexcept {",
        "        int mode = ctx ? 0 : 2;",
        "        const uint8_t* p = static_cast<const uint8_t*>(data);",
        "        while (len > 0xFFFFFFFFULL) {",
        "            if (write_fn(ctx, p, 0xFFFFFFFFu, mode) < 0) return false;",
        "            p += 0xFFFFFFFFULL;",
        "            len -= 0xFFFFFFFFULL;",
        "        }",
        "        if (len != 0) {",
        "            return write_fn(ctx, p, static_cast<uint32_t>(len), mode) >= 0;",
        "        }",
        "        return true;",
        "    }",
        "};",
        "",
        "// Inlined med3 / ninther helpers for direct struct field comparisons",
        "template<typename T, typename K, size_t Off>",
        "static __forceinline const T* m3_flt(const T* a, const T* b, const T* c) noexcept {",
        "    K ka = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(a) + Off);",
        "    K kb = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(b) + Off);",
        "    K kc = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(c) + Off);",
        "    if (ka < kb) { if (kb < kc) return b; if (ka < kc) return c; return a; }",
        "    if (ka < kc) return a; if (kb < kc) return c; return b;",
        "}",
        "template<typename T, typename K, size_t Off>",
        "static __forceinline const T* m3_fgt(const T* a, const T* b, const T* c) noexcept {",
        "    K ka = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(a) + Off);",
        "    K kb = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(b) + Off);",
        "    K kc = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(c) + Off);",
        "    if (kb < ka) { if (kc < kb) return b; if (kc < ka) return c; return a; }",
        "    if (kc < ka) return a; if (kc < kb) return c; return b;",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) const T* nf_lt(const T* first, const T* last) noexcept {",
        "    const T* mid = first + (last - first) / 2;",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) / 8;",
        "    const T* m1 = m3_flt<T, K, Off>(first, first + step, first + step * 2);",
        "    const T* m2 = m3_flt<T, K, Off>(mid - step, mid, mid + step);",
        "    const T* m3 = m3_flt<T, K, Off>(last - step * 2, last - step, last);",
        "    return m3_flt<T, K, Off>(m1, m2, m3);",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) const T* nf_gt(const T* first, const T* last) noexcept {",
        "    const T* mid = first + (last - first) / 2;",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) / 8;",
        "    const T* m1 = m3_fgt<T, K, Off>(first, first + step, first + step * 2);",
        "    const T* m2 = m3_fgt<T, K, Off>(mid - step, mid, mid + step);",
        "    const T* m3 = m3_fgt<T, K, Off>(last - step * 2, last - step, last);",
        "    return m3_fgt<T, K, Off>(m1, m2, m3);",
        "}",
        "// Alternate: ninther returning non-inlined med3 result with count/8",
        "template<typename T, typename K, size_t Off>",
        "static __forceinline const T* m3_flt_rev(const T* a, const T* b, const T* c) noexcept {",
        "    K ka = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(a) + Off);",
        "    K kb = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(b) + Off);",
        "    K kc = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(c) + Off);",
        "    if (ka < kb) { if (kb < kc) return b; return (ka < kc) ? c : a; }",
        "    if (ka < kc) return a; return (kb < kc) ? c : b;",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) const T* nf_lt_b(const T* first, const T* last, BytePred) noexcept {",
        "    const T* mid = first + (last - first) / 2;",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) / 8;",
        "    const T* m1 = m3_flt<T, K, Off>(first, first + step, first + step * 2);",
        "    const T* m2 = m3_flt<T, K, Off>(mid - step, mid, mid + step);",
        "    const T* m3 = m3_flt<T, K, Off>(last - step * 2, last - step, last);",
        "    return m3_flt<T, K, Off>(m1, m2, m3);",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) const T* nf_gt_b(const T* first, const T* last, BytePred) noexcept {",
        "    const T* mid = first + (last - first) / 2;",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) / 8;",
        "    const T* m1 = m3_fgt<T, K, Off>(first, first + step, first + step * 2);",
        "    const T* m2 = m3_fgt<T, K, Off>(mid - step, mid, mid + step);",
        "    const T* m3 = m3_fgt<T, K, Off>(last - step * 2, last - step, last);",
        "    return m3_fgt<T, K, Off>(m1, m2, m3);",
        "}",
        "// Pointer-to-struct comparisons: (*a)->field < (*b)->field",
        "template<typename K, size_t Off>",
        "static __forceinline const void* const* m3_plt(const void* const* a, const void* const* b, const void* const* c) noexcept {",
        "    K ka = *reinterpret_cast<const K*>(static_cast<const char*>(*a) + Off);",
        "    K kb = *reinterpret_cast<const K*>(static_cast<const char*>(*b) + Off);",
        "    K kc = *reinterpret_cast<const K*>(static_cast<const char*>(*c) + Off);",
        "    if (ka < kb) { if (kb < kc) return b; if (ka < kc) return c; return a; }",
        "    if (ka < kc) return a; if (kb < kc) return c; return b;",
        "}",
        "template<typename K, size_t Off>",
        "static __forceinline const void* const* m3_pgt(const void* const* a, const void* const* b, const void* const* c) noexcept {",
        "    K ka = *reinterpret_cast<const K*>(static_cast<const char*>(*a) + Off);",
        "    K kb = *reinterpret_cast<const K*>(static_cast<const char*>(*b) + Off);",
        "    K kc = *reinterpret_cast<const K*>(static_cast<const char*>(*c) + Off);",
        "    if (kb < ka) { if (kc < kb) return b; if (kc < ka) return c; return a; }",
        "    if (kc < ka) return a; if (kc < kb) return c; return b;",
        "}",
        "template<typename K, size_t Off>",
        "__declspec(noinline) const void* const* np_lt(const void* const* first, const void* const* last) noexcept {",
        "    const void* const* mid = first + (last - first) / 2;",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) / 8;",
        "    const void* const* m1 = m3_plt<K, Off>(first, first + step, first + step * 2);",
        "    const void* const* m2 = m3_plt<K, Off>(mid - step, mid, mid + step);",
        "    const void* const* m3 = m3_plt<K, Off>(last - step * 2, last - step, last);",
        "    return m3_plt<K, Off>(m1, m2, m3);",
        "}",
        "template<typename K, size_t Off>",
        "__declspec(noinline) const void* const* np_gt(const void* const* first, const void* const* last) noexcept {",
        "    const void* const* mid = first + (last - first) / 2;",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) / 8;",
        "    const void* const* m1 = m3_pgt<K, Off>(first, first + step, first + step * 2);",
        "    const void* const* m2 = m3_pgt<K, Off>(mid - step, mid, mid + step);",
        "    const void* const* m3 = m3_pgt<K, Off>(last - step * 2, last - step, last);",
        "    return m3_pgt<K, Off>(m1, m2, m3);",
        "}",
        "// 1-ptr scalar ninther with inlined med3 (u32*, u64*, i32*, f32*, f64*)",
        "template<typename T>",
        "static __forceinline const T* m3_slt(const T* a, const T* b, const T* c) noexcept {",
        "    if (*a < *b) { if (*b < *c) return b; if (*a < *c) return c; return a; }",
        "    if (*a < *c) return a; if (*b < *c) return c; return b;",
        "}",
        "template<typename T>",
        "static __forceinline const T* m3_sgt(const T* a, const T* b, const T* c) noexcept {",
        "    if (*b < *a) { if (*c < *b) return b; if (*c < *a) return c; return a; }",
        "    if (*c < *a) return a; if (*c < *b) return c; return b;",
        "}",
        "template<typename T>",
        "__declspec(noinline) const T* ns_lt(const T* first, const T* last) noexcept {",
        "    const T* mid = first + (last - first) / 2;",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) / 8;",
        "    const T* m1 = m3_slt(first, first + step, first + step * 2);",
        "    const T* m2 = m3_slt(mid - step, mid, mid + step);",
        "    const T* m3 = m3_slt(last - step * 2, last - step, last);",
        "    return m3_slt(m1, m2, m3);",
        "}",
        "template<typename T>",
        "__declspec(noinline) const T* ns_gt(const T* first, const T* last) noexcept {",
        "    const T* mid = first + (last - first) / 2;",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) / 8;",
        "    const T* m1 = m3_sgt(first, first + step, first + step * 2);",
        "    const T* m2 = m3_sgt(mid - step, mid, mid + step);",
        "    const T* m3 = m3_sgt(last - step * 2, last - step, last);",
        "    return m3_sgt(m1, m2, m3);",
        "}",
        "// Non-inlined scalar med3 returning pointer with inlined key compare",
        "template<typename T>",
        "__declspec(noinline) const T* ms_lt(const T* a, const T* b, const T* c) noexcept { return m3_slt(a, b, c); }",
        "template<typename T>",
        "__declspec(noinline) const T* ms_gt(const T* a, const T* b, const T* c) noexcept { return m3_sgt(a, b, c); }",
        "// Direct field ninther with `count = last - first; mid = first + count / 2; step = count / 8`",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) const T* nf_lt_c(const T* first, const T* last) noexcept {",
        "    ptrdiff_t n = last - first;",
        "    const T* mid = first + n / 2;",
        "    --last;",
        "    ptrdiff_t step = n / 8;",
        "    const T* m1 = m3_flt<T, K, Off>(first, first + step, first + step * 2);",
        "    const T* m2 = m3_flt<T, K, Off>(mid - step, mid, mid + step);",
        "    const T* m3 = m3_flt<T, K, Off>(last - step * 2, last - step, last);",
        "    return m3_flt<T, K, Off>(m1, m2, m3);",
        "}",
        "// External-med3 ninther with extra signature: (first, last, BytePred) where last-1 is computed after",
        "template<typename T>",
        "__declspec(noinline) const T* nb_div(const T* first, const T* last, BytePred p) noexcept {",
        "    const T* mid = first + (last - first) / 2;",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) / 8;",
        "    const T* m1 = static_cast<const T*>(ext_med3_b(first, first + step, first + step * 2, p));",
        "    const T* m2 = static_cast<const T*>(ext_med3_b(mid - step, mid, mid + step, p));",
        "    const T* m3 = static_cast<const T*>(ext_med3_b(last - step * 2, last - step, last, p));",
        "    return static_cast<const T*>(ext_med3_b(m1, m2, m3, p));",
        "}",
        "",
        "void blz_sort_v2_force_emit(void* a, void* b, void* c, size_t n, BytePred bp) {",
        "    static_cast<StreamWriter*>(a)->write(b, n);",
    ]

    # 1. Direct struct field ninther across wide sizes and offsets
    for sz in (8, 12, 16, 20, 24, 28, 32, 36, 40, 44, 48, 56, 64, 72, 80, 96, 112, 128, 144, 160):
        T = f"E<{sz}>"
        for K, ksz in (("uint32_t", 4), ("int32_t", 4), ("uint64_t", 8), ("int64_t", 8), ("float", 4)):
            offs = (0, 4, 8, 12, 16, 20, 24, 32, 40, 48) if sz <= 64 else (0, 4, 8, 12, 16, 24, 32, 40, 48, 56, 64)
            for off in offs:
                if off + ksz > sz:
                    continue
                if K == "int64_t" and off > 16:
                    continue
                lines.append(f"    nf_lt<{T}, {K}, {off}>(static_cast<const {T}*>(a), static_cast<const {T}*>(b));")
                lines.append(f"    nf_gt<{T}, {K}, {off}>(static_cast<const {T}*>(a), static_cast<const {T}*>(b));")
                if off in (0, 4, 8, 12, 16) and sz in (8, 12, 16, 20, 24, 32, 40, 48):
                    lines.append(f"    nf_lt_c<{T}, {K}, {off}>(static_cast<const {T}*>(a), static_cast<const {T}*>(b));")
                    if K in ("uint32_t", "int32_t", "uint64_t"):
                        lines.append(f"    nf_lt_b<{T}, {K}, {off}>(static_cast<const {T}*>(a), static_cast<const {T}*>(b), bp);")
                        lines.append(f"    nf_gt_b<{T}, {K}, {off}>(static_cast<const {T}*>(a), static_cast<const {T}*>(b), bp);")

    # 2. Pointer-to-struct ninther (*a)->field < (*b)->field
    for K in ("uint32_t", "int32_t", "uint64_t", "int64_t", "float", "double", "uint16_t", "uint8_t"):
        for off in (0, 4, 8, 12, 16, 20, 24, 28, 32, 36, 40, 44, 48, 56, 64, 72, 80, 88, 96, 104, 112, 120, 128):
            if K in ("uint16_t", "uint8_t", "double") and off > 48:
                continue
            lines.append(f"    np_lt<{K}, {off}>(static_cast<const void* const*>(a), static_cast<const void* const*>(b));")
            lines.append(f"    np_gt<{K}, {off}>(static_cast<const void* const*>(a), static_cast<const void* const*>(b));")

    # 3. Scalar ninther & med3
    for T in ("uint8_t", "uint16_t", "uint32_t", "int32_t", "uint64_t", "int64_t", "float", "double"):
        lines.append(f"    ns_lt(static_cast<const {T}*>(a), static_cast<const {T}*>(b));")
        lines.append(f"    ns_gt(static_cast<const {T}*>(a), static_cast<const {T}*>(b));")
        lines.append(f"    ms_lt(static_cast<const {T}*>(a), static_cast<const {T}*>(b), static_cast<const {T}*>(c));")
        lines.append(f"    ms_gt(static_cast<const {T}*>(a), static_cast<const {T}*>(b), static_cast<const {T}*>(c));")

    # 4. Odd/large element sizes for non-inlined nb_div
    for sz in list(range(3, 65, 2)) + list(range(66, 200, 2)) + [204, 212, 220, 228, 232, 236, 244, 248, 252, 264, 272, 296, 312, 328, 336, 344, 360, 368, 376, 392, 400]:
        T = f"E<{sz}>"
        lines.append(f"    nb_div(static_cast<const {T}*>(a), static_cast<const {T}*>(b), bp);")

    lines.append("}")
    lines.append("")
    return "\n".join(lines)


def parse_coff(obj_path: Path):
    data = obj_path.read_bytes()
    _m, nsec, _ts, sym_ptr, nsym, opt_sz, _ch = struct.unpack_from("<HHIIIHH", data, 0)
    str_ptr = sym_ptr + nsym * 18

    def rname(raw8: bytes) -> str:
        z, off = struct.unpack_from("<II", raw8, 0)
        if z == 0:
            end = data.find(b"\x00", str_ptr + off)
            return data[str_ptr + off : end].decode("utf-8", errors="replace")
        return raw8.split(b"\x00", 1)[0].decode("utf-8", errors="replace")

    sym_names = {}
    entries = []
    i = 0
    while i < nsym:
        off = sym_ptr + i * 18
        raw8 = data[off : off + 8]
        val, snum, typ, st, aux = struct.unpack_from("<IhHBB", data, off + 8)
        nm = rname(raw8)
        sym_names[i] = nm
        if 0 < snum <= nsec and (typ & 0xF0) == 0x20 and st in (2, 3):
            entries.append((nm, snum - 1, val))
        i += 1 + aux

    sec_off = 20 + opt_sz
    secs = []
    for s in range(nsec):
        off = sec_off + s * 40
        _vs, _va, rsz, rptr, relp, _lp, nrel, _nl, _c = struct.unpack_from("<IIIIIIHHI", data, off + 8)
        rset = set()
        rlist = []
        for r in range(nrel):
            rva, rsym, _rt = struct.unpack_from("<IIH", data, relp + r * 10)
            rlist.append((rva, sym_names.get(rsym, "")))
            for b in range(4):
                rset.add(rva + b)
        sb = data[rptr : rptr + rsz] if rptr and rsz else b""
        secs.append((sb, rset, rlist))

    out = {}
    for nm, sidx, val in entries:
        sb, rset, rlist = secs[sidx]
        if not sb or val >= len(sb):
            continue
        fb = sb[val:].rstrip(b"\xcc")
        frs = {r - val for r in rset if val <= r < val + len(fb)}
        frl = [(r - val, s) for r, s in rlist if val <= r < val + len(fb)]
        out[nm] = (fb, frs, frl)
    return out


def longest_run(b: bytes, rels: set[int]) -> tuple[int, bytes]:
    bs = bl = cs = cl = 0
    for i in range(len(b)):
        if i in rels:
            if cl > bl:
                bs, bl = cs, cl
            cl = 0
        else:
            if cl == 0:
                cs = i
            cl += 1
    if cl > bl:
        bs, bl = cs, cl
    return bs, b[bs : bs + bl]


def main() -> int:
    apply = "--apply" in sys.argv[1:]
    msvc_ver = "14.28"
    for a in sys.argv[1:]:
        if a.startswith("--msvc="):
            msvc_ver = a.split("=", 1)[1]

    cpp = generate_cpp()
    OUT_CPP.write_text(cpp, encoding="utf-8")
    with tempfile.TemporaryDirectory() as tmp:
        obj = Path(tmp) / "v2.obj"
        match.compile_obj(OUT_CPP, obj, match.find_vcvars(), msvc_ver)
        coff = parse_coff(obj)

    unique = []
    seen = set()
    for nm, (cb, rels, rl) in coff.items():
        if nm.startswith("?blz_sort_v2_force_emit"):
            continue
        if len(cb) < 60:
            continue
        sig = bytes(0xAA if i in rels else cb[i] for i in range(len(cb)))
        if sig in seen:
            continue
        seen.add(sig)
        unique.append((cb, rels, rl, nm))
    unique.sort(key=lambda x: len(x[0]), reverse=True)
    print(f"Compiled {len(coff)} funcs -> {len(unique)} unique templates (MSVC {msvc_ver})")

    pe = pefile.PE(str(match.find_unpacked_exe()), fast_load=True)
    sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = IMAGE_BASE + sec.VirtualAddress
    td = match.read_rva(pe, sec.VirtualAddress, sec.SizeOfRawData)
    tend = tva + len(td)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)
    assert len(rows) >= 248000

    m_iv = []
    csv_by_addr = {}
    for idx, r in enumerate(rows):
        a = int(r["address"], 16)
        sz = int(r["size"])
        csv_by_addr[a] = idx
        if r["status"] == "matched":
            m_iv.append((a, a + sz))
    m_iv.sort()
    m_st = [x[0] for x in m_iv]

    def ov(iv, st, va, sz):
        end = va + sz
        i = bisect.bisect_right(st, va) - 1
        if i >= 0 and iv[i][1] > va:
            return True
        if i + 1 < len(iv) and iv[i + 1][0] < end:
            return True
        return False

    SKIP = [(0x140180000, 0x1401D0000), (0x140C80000, 0x140FA0000), (0x140575000, 0x140590000), (0x14234F000, 0x142370000)]

    found = {}
    f_iv, f_st = [], []
    stats = collections.Counter()

    for cb, rels, rl, tname in unique:
        ao, anc = longest_run(cb, rels)
        if len(anc) < 20:
            stats["short_anc"] += 1
            continue
        cmp_pairs = [(i, cb[i]) for i in range(len(cb)) if i not in rels]
        tlen = len(cb)
        pos = 0
        while True:
            pos = td.find(anc, pos)
            if pos < 0:
                break
            so = pos - ao
            pos += 1
            if so < 0 or so + tlen > len(td):
                continue
            va = tva + so
            if va in found or any(lo <= va < hi for lo, hi in SKIP):
                continue
            ok = True
            for i, bv in cmp_pairs:
                if td[so + i] != bv:
                    ok = False
                    break
            if not ok:
                continue
            by_sym = {}
            tgt_ok = True
            for off, sym in rl:
                rel = struct.unpack_from("<i", td, so + off)[0]
                tgt = va + off + 4 + rel
                if not (tva <= tgt < tend):
                    tgt_ok = False
                    break
                if sym in by_sym and by_sym[sym] != tgt:
                    tgt_ok = False
                    break
                by_sym[sym] = tgt
            if not tgt_ok:
                stats["bad_tgt"] += 1
                continue
            if (va - 0x1000) in csv_by_addr and rows[csv_by_addr[va - 0x1000]]["status"] == "matched":
                stats["dup_1000"] += 1
                continue
            if ov(m_iv, m_st, va, tlen) or ov(f_iv, f_st, va, tlen):
                stats["overlap"] += 1
                continue
            found[va] = (tlen, tname)
            ii = bisect.bisect_left(f_st, va)
            f_st.insert(ii, va)
            f_iv.insert(ii, (va, va + tlen))

    tb = sum(x[0] for x in found.values())
    print(f"Stats: {dict(stats)}")
    print(f"=== MATCHED {len(found)} NEW FUNCTIONS ({tb:,} bytes, +{tb*100/41459379:.3f}%) ===")
    by_t = collections.Counter(x[1] for x in found.values())
    for tn, cnt in by_t.most_common(30):
        sz1 = next(x[0] for x in found.values() if x[1] == tn)
        print(f"  {tn[:55]:<55s}: {cnt:4d} x {sz1:4d}B = {cnt*sz1:7,}B")

    if apply and found:
        upd = add = 0
        for va, (sz, _tn) in sorted(found.items()):
            if va in csv_by_addr:
                r = rows[csv_by_addr[va]]
                if r["status"] != "matched":
                    r["status"] = "matched"
                    r["size"] = str(sz)
                    r["unit"] = UNIT_NAME
                    upd += 1
            else:
                rows.append({
                    "name": f"sub_{va:x}",
                    "address": f"0x{va:x}",
                    "rva": f"0x{va - IMAGE_BASE:x}",
                    "size": str(sz),
                    "status": "matched",
                    "unit": UNIT_NAME,
                })
                add += 1
        assert len(rows) >= 248000
        tmp_csv = CSV_PATH.with_suffix(".csv.tmp")
        with tmp_csv.open("w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        os.replace(tmp_csv, CSV_PATH)
        print(f"APPLIED: updated={upd}, added={add}, total_rows={len(rows)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
