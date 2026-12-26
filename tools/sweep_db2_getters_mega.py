#!/usr/bin/env python3
"""MEGA Engine #1 sweep: WowClientDB2 scalar column getters
(u8, s8, u16, s16, u32, float, u64) across ALL (RowBias, ColIdx) in 41MB .text!"""
from __future__ import annotations

import argparse
import bisect
import csv
import os
import pathlib
import shutil
import struct
import subprocess
import sys
import tempfile

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402
from capstone import Cs, CS_ARCH_X86, CS_MODE_64  # noqa: E402

ANTI = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]


def is_anti(va: int) -> bool:
    return any(a <= va < b for a, b in ANTI)


def discover_db2_params(raw_text: bytes, tbase: int) -> set[tuple[int, int]]:
    """Auto-discover every (RowBias, ColIdx) pair used by CommonMap::find (0x14022E4A0) callers."""
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    target_va = 0x14022E4A0
    pairs: set[tuple[int, int]] = set()
    # Always include common low ColIdx/RowBias baseline
    for col in range(0, 64):
        pairs.add((0, col))
    for bias in [0x04, 0x08, 0x0c, 0x10, 0x14, 0x18, 0x1c, 0x20, 0x24, 0x28, 0x2c, 0x30]:
        for col in range(0, 16):
            pairs.add((bias, col))

    # Also scan every caller of 0x14022E4A0 to catch ANY arbitrary RowBias or ColIdx!
    pos = 0
    seen_starts: set[int] = set()
    while True:
        idx = raw_text.find(b"\xe8", pos)
        if idx < 0 or idx + 5 > len(raw_text):
            break
        pos = idx + 1
        rel = struct.unpack_from("<i", raw_text, idx + 1)[0]
        if tbase + idx + 5 + rel != target_va:
            continue
        # Search backwards up to 420 bytes for prologue: `push rbx; sub rsp, 0x40` (53 48 83 ec 40)
        # or `mov [rsp+0x18], rbx; push rdi; sub rsp, 0x40` (48 89 5c 24 18 57 48 83 ec 40)
        win_start = max(0, idx - 420)
        win = raw_text[win_start:idx]
        p1 = win.rfind(b"\x53\x48\x83\xec\x40")
        p2 = win.rfind(b"\x48\x89\x5c\x24\x18\x57\x48\x83\xec\x40")
        best = max(p1, p2)
        if best < 0:
            continue
        s_off = win_start + best
        if s_off in seen_starts:
            continue
        seen_starts.add(s_off)
        insns = list(md.disasm(raw_text[s_off : s_off + 96], tbase + s_off))
        bias = 0
        col = None
        for ins in insns:
            if ins.mnemonic == "lea" and ins.op_str.startswith("rax, [rdi - "):
                try:
                    bias = int(ins.op_str.split("- ")[1].rstrip("]"), 0)
                except Exception:
                    pass
            elif ins.mnemonic == "mov" and ins.op_str.startswith("ecx, dword ptr [rsi"):
                if "+" in ins.op_str:
                    try:
                        fi_off = int(ins.op_str.split("+ ")[1].rstrip("]"), 0)
                        if fi_off >= 8 and (fi_off - 8) % 0x18 == 0:
                            col = (fi_off - 8) // 0x18
                    except Exception:
                        pass
        if col is not None and 0 <= col <= 200 and 0 <= bias <= 0x400:
            pairs.add((bias, col))
    return pairs


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--msvc", default="14.28")
    args = ap.parse_args()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    sec = pe.sections[0]
    raw_text = sec.get_data()
    tbase = 0x140000000 + sec.VirtualAddress

    pairs = sorted(discover_db2_params(raw_text, tbase))
    print(f"Auto-discovered {len(pairs)} (RowBias, ColIdx) pairs (max ColIdx={max(c for _, c in pairs)}, max RowBias=0x{max(b for b, _ in pairs):x})")

    header = r"""
#include <cstdint>
#include <cstddef>

struct Db2Hdr {
    uint64_t pad0; uint8_t* data; uint8_t pad10[0x20]; uint32_t stride; uint8_t pad34[0x0c]; uint32_t count;
};
template<int Off> struct FieldInfo { uint8_t pad[Off]; int32_t type; uint32_t bitOffset; uint32_t bitWidth; };
template<> struct FieldInfo<0> { int32_t type; uint32_t bitOffset; uint32_t bitWidth; };

template<typename T, int Off> struct Pallet { uint8_t pad[Off]; T* data; };
template<typename T> struct Pallet<T, 0> { T* data; };

template<int Off> struct MetaField { uint8_t pad[Off]; uint32_t offset; };
template<> struct MetaField<0> { uint32_t offset; };
template<int Off> struct MetaSub { uint8_t pad0[0x20]; MetaField<Off>* fields; };

struct MapNode { uint32_t key; uint32_t val; };
struct MapIter { uint64_t bucket; MapNode* node; uint64_t endPtr; };
struct CommonMap {
    uint64_t bucketCount; MapNode* buckets;
    MapIter find(const uint32_t& key) const;
    MapNode* end() const { return buckets + bucketCount; }
};
template<int Off> struct CommonData { uint8_t pad[Off]; CommonMap map; };
template<> struct CommonData<0> { CommonMap map; };

template<typename PalT, int ColIdx>
struct Db2Storage {
    static constexpr int kFiOff  = 0x08 + ColIdx * 0x18;
    static constexpr int kPalOff = ColIdx * 0x18;
    static constexpr int kComOff = ColIdx * 0x28;
    static constexpr int kMetOff = ColIdx * 0x04;
    uint64_t pad0;
    MetaSub<kMetOff>* meta;
    FieldInfo<kFiOff>* fields;
    uint64_t pad18;
    uint64_t pad20;
    Pallet<PalT, kPalOff>* pallet;
    uint8_t pad30[0x28];
    CommonData<kComOff>* common;
    uint8_t pad60[0xe0];
    Db2Hdr* hdr;
    uint32_t get_row_id(const uint8_t* row) const;
};

template<typename PalT, int ColIdx>
extern Db2Storage<PalT, ColIdx>* get_storage();

__forceinline uint64_t read_bits(const uint8_t* p, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t sh = 64u - bitWidth;
    return ((*reinterpret_cast<const uint64_t*>(p + (bitOff >> 3))) << (sh - (bitOff & 7u))) >> sh;
}

template<typename T, int RowBias, int ColIdx>
struct Db2GetInt {
    __forceinline T get_impl() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_storage<uint32_t, ColIdx>()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_storage<uint32_t, ColIdx>()->fields[0];
            switch (fi->type) {
            case 1:
                return static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            case 2: {
                uint32_t id = get_storage<uint32_t, ColIdx>()->get_row_id(row);
                CommonMap& m = get_storage<uint32_t, ColIdx>()->common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return static_cast<T>(fi->bitOffset);
                return static_cast<T>(it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_storage<uint32_t, ColIdx>();
                uint64_t i = static_cast<uint32_t>(v);
                return static_cast<T>(st->pallet->data[i]);
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                return static_cast<T>((v ^ m) - m);
            }
            default:
                return static_cast<T>(0);
            }
        }
        return *reinterpret_cast<const T*>(row + get_storage<uint32_t, ColIdx>()->meta->fields[0].offset);
    }
};

template<int RowBias, int ColIdx>
struct Db2GetFlt {
    __forceinline float get_impl() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_storage<float, ColIdx>()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_storage<float, ColIdx>()->fields[0];
            switch (fi->type) {
            case 1: {
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                return *reinterpret_cast<float*>(&v);
            }
            case 2: {
                uint32_t id = get_storage<float, ColIdx>()->get_row_id(row);
                CommonMap& m = get_storage<float, ColIdx>()->common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return *reinterpret_cast<const float*>(&fi->bitOffset);
                return *reinterpret_cast<const float*>(&it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_storage<float, ColIdx>();
                uint64_t i = static_cast<uint32_t>(v);
                return st->pallet->data[i];
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = (static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)) ^ m) - m;
                return *reinterpret_cast<float*>(&v);
            }
            default:
                return 0.0f;
            }
        }
        return *reinterpret_cast<const float*>(row + get_storage<float, ColIdx>()->meta->fields[0].offset);
    }
};
"""

    cx, ev = msvc_env.get_msvc_env(args.msvc)
    # Compile each scalar type in parallel across CPU cores for max speed!
    from concurrent.futures import ThreadPoolExecutor

    type_specs = [
        ("u32", lambda b, c: f"uint32_t g_u32_{b:x}_{c}(const Db2GetInt<uint32_t, 0x{b:x}, {c}>* r) {{ return r->get_impl(); }}"),
        ("flt", lambda b, c: f"float    g_flt_{b:x}_{c}(const Db2GetFlt<0x{b:x}, {c}>* r) {{ return r->get_impl(); }}"),
        ("u16", lambda b, c: f"uint16_t g_u16_{b:x}_{c}(const Db2GetInt<uint16_t, 0x{b:x}, {c}>* r) {{ return r->get_impl(); }}"),
        ("s16", lambda b, c: f"int16_t  g_s16_{b:x}_{c}(const Db2GetInt<int16_t,  0x{b:x}, {c}>* r) {{ return r->get_impl(); }}"),
        ("u8",  lambda b, c: f"uint8_t  g_u8_{b:x}_{c}(const Db2GetInt<uint8_t,  0x{b:x}, {c}>* r) {{ return r->get_impl(); }}"),
        ("s8",  lambda b, c: f"int8_t   g_s8_{b:x}_{c}(const Db2GetInt<int8_t,   0x{b:x}, {c}>* r) {{ return r->get_impl(); }}"),
    ]

    td = tempfile.mkdtemp()
    variants = []
    try:
        def compile_one(spec):
            tname, fn_gen = spec
            cpp = pathlib.Path(td) / f"db2_{tname}.cpp"
            obj = pathlib.Path(td) / f"db2_{tname}.obj"
            body = [header] + [fn_gen(b, c) for b, c in pairs]
            cpp.write_text("\n".join(body) + "\n", encoding="utf-8")
            r = subprocess.run(
                [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
                env=ev, capture_output=True, text=True
            )
            if r.returncode != 0:
                raise RuntimeError(f"Compile {tname} failed: {(r.stdout + r.stderr)[:800]}")
            return [(tname, n, cc, cr) for n, cc, cr in match.extract_coff_functions(obj) if n.startswith("?g_")]

        with ThreadPoolExecutor(max_workers=6) as ex:
            for chunk in ex.map(compile_one, type_specs):
                variants.extend(chunk)
    finally:
        shutil.rmtree(td, ignore_errors=True)

    print(f"Compiled {len(variants)} DB2 scalar getter variants across 6 types")

    exact: dict[int, tuple[int, str, str]] = {}
    used_insts: set[tuple[str, int, int]] = set()
    by_type: dict[str, int] = {}

    for tname, sym, cc, cr in variants:
        mask = bytearray(len(cc))
        for off in cr:
            for k in range(4):
                if off + k < len(mask):
                    mask[off + k] = 1
        bo, bl = 0, 0
        i = 0
        while i < len(cc):
            if not mask[i]:
                j = i
                while j < len(cc) and not mask[j]:
                    j += 1
                if j - i > bl:
                    bo, bl = i, j - i
                i = j
            else:
                i += 1
        if bl < 10:
            continue
        anc = bytes(cc[bo : bo + min(bl, 16)])
        pos = 0
        while True:
            idx = raw_text.find(anc, pos)
            if idx < 0:
                break
            pos = idx + 1
            si = idx - bo
            if si < 0 or si + len(cc) > len(raw_text):
                continue
            va = tbase + si
            if is_anti(va):
                continue
            mb, tot = match.compare_bytes(cc, cr, raw_text[si : si + len(cc)])
            if mb == tot:
                short = sym.split("@@")[0]
                if va not in exact or len(cc) > exact[va][0]:
                    exact[va] = (len(cc), short, tname)
                    parts = short.split("_")
                    used_insts.add((tname, int(parts[2], 16), int(parts[3])))

    for va, (ln, short, tname) in exact.items():
        by_type[tname] = by_type.get(tname, 0) + 1

    print(f"STRICT 100.00% EXACT DB2 GETTERS: {len(exact)} gross ({sum(v[0] for v in exact.values()):,}B)")
    for k, v in sorted(by_type.items(), key=lambda x: -x[1]):
        print(f"  {k:6s}: {v} exact hits")

    csv_path = ROOT / "config" / "functions.csv"
    with open(csv_path, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        rows = list(reader)
    assert len(rows) >= 248000

    matched_ranges = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"] == "matched")
    m_starts = [x[0] for x in matched_ranges]

    # Filter out overlaps with existing matched rows AND self-overlaps among new matches
    new_matches: dict[int, tuple[int, str, str]] = {}
    accepted_end = 0
    for va, (ln, sym, tname) in sorted(exact.items()):
        if va < accepted_end:
            continue
        j = bisect.bisect_right(m_starts, va + ln - 1) - 1
        if j >= 0 and matched_ranges[j][1] > va:
            continue
        new_matches[va] = (ln, sym, tname)
        accepted_end = va + ln

    net = sum(v[0] for v in new_matches.values())
    print(f"NEW non-overlapping DB2 scalar getter matches: {len(new_matches)} (NET = +{net:,}B!!)")

    if args.apply and net > 0:
        # Write ONLY the matched instantiations into src/game/db2_getters_mega.cpp so the repo stays clean and fast to compile!
        spec_map = dict(type_specs)
        cpp_lines = [
            "// Auto-verified 100.00% byte-exact WowClientDB2 scalar column getters (MSVC 14.28).",
            header.strip(),
            "",
        ]
        for tname, b, c in sorted(used_insts):
            cpp_lines.append(spec_map[tname](b, c))
        cpp_path = ROOT / "src" / "game" / "db2_getters_mega.cpp"
        cpp_path.write_text("\n".join(cpp_lines) + "\n", encoding="utf-8")

        out_rows = list(rows)
        ex_idx = {int(r["address"], 16): i for i, r in enumerate(out_rows)}
        for va, (ln, sym, tname) in sorted(new_matches.items()):
            if va in ex_idx:
                r = out_rows[ex_idx[va]]
                r["size"] = str(ln)
                r["status"] = "matched"
                r["unit"] = "src/game/db2_getters_mega.cpp"
            else:
                out_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va - 0x140000000:08X}",
                    "size": str(ln),
                    "name": f"db2_get_{tname}_{va:x}",
                    "status": "matched",
                    "unit": "src/game/db2_getters_mega.cpp",
                    "unwind_rva": "",
                })
        out_rows.sort(key=lambda r: int(r["address"], 16))
        assert len(out_rows) >= 248000
        tmp = csv_path.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(out_rows)
        os.replace(tmp, csv_path)
        print(f"Applied {len(new_matches)} exact DB2 getters (NET +{net:,}B) -> {csv_path}")


if __name__ == "__main__":
    main()
