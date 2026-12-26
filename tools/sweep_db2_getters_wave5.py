#!/usr/bin/env python3
"""MEGA Engine #1 + #4 Wave 5 sweep:
  All remaining standard WowClientDB2 column getters (ColIdx 0..70, all RowBias) across:
    - CallStorage u32, flt, u16 (C5Mode 0 & 1), u8 (C5Mode 0 & 1), raw_u16, raw_u8
    - GlobalStorage u32, flt, u16 (C5Mode 0 & 1), u8 (C5Mode 0 & 1)
  Uses zero-cost Case-3 pointer alias chain (200 steps, 0 emitted instructions) so MSVC 14.28
  preserves exact Case-3 EDX/RCX register coloring for EVERY ColIdx (0..70+) instead of flipping
  to ECX/RAX past PalOff=0x48..0xC0!
  Also performs Engine #4 strictly-containing upgrades and crooked unmatched sub-row cleanup.
"""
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
from concurrent.futures import ThreadPoolExecutor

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


def discover_all_db2_pairs(raw_text: bytes, tbase: int) -> tuple[set[tuple[int, int]], set[tuple[int, int]]]:
    """Discover every (RowBias, ColIdx) pair across all 0x14022E4A0 DB2 getters."""
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    target_va = 0x14022E4A0
    call_pairs: set[tuple[int, int]] = set()
    glb_pairs: set[tuple[int, int]] = set()

    # Generous baseline
    for col in range(0, 65):
        call_pairs.add((0, col))
    for bias in [0x02, 0x04, 0x08, 0x0c, 0x10, 0x14, 0x18, 0x1c, 0x20, 0x24, 0x28, 0x2c, 0x30, 0x38, 0x40]:
        for col in range(0, 32):
            call_pairs.add((bias, col))
    for bias in [0, 4, 8, 0x0c, 0x10, 0x14, 0x18, 0x20]:
        for col in range(0, 40):
            glb_pairs.add((bias, col))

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
        win_start = max(0, idx - 460)
        win = raw_text[win_start:idx]
        p1 = win.rfind(b"\x53\x48\x83\xec\x40")
        p2 = win.rfind(b"\x48\x89\x5c\x24\x18\x57\x48\x83\xec\x40")
        p3 = win.rfind(b"\x48\x83\xec\x48")
        p4 = win.rfind(b"\x57\x48\x83\xec\x40")
        best = max(p1, p2, p3, p4)
        if best < 0:
            continue
        is_glb = (best == p3 and p3 > p1 and p3 > p2 and p3 > p4)
        s_off = win_start + best
        if best in (p1, p4) and s_off > 0 and raw_text[s_off - 1] == 0x40:
            s_off -= 1
        if s_off in seen_starts:
            continue
        seen_starts.add(s_off)
        code = raw_text[s_off : s_off + 560]
        bias = 0
        col = None
        # Prefer exact PalOff from Case-3 `mov rax, [rax+0x28]; mov rcx, [rax+PalOff]`
        i28 = code.find(b"\x48\x8b\x40\x28")
        if i28 > 0:
            for ins in list(md.disasm(code[i28 : i28 + 16], tbase + s_off + i28))[1:3]:
                if ins.mnemonic == "mov" and "[rax" in ins.op_str:
                    try:
                        po = int(ins.op_str.split("+")[1].strip().rstrip("]"), 0) if "+" in ins.op_str else 0
                        if po % 0x18 == 0:
                            col = po // 0x18
                    except Exception:
                        pass
        insns = list(md.disasm(code[:110], tbase + s_off))
        for ins in insns:
            if ins.mnemonic == "lea" and " - " in ins.op_str and ("rax, [" in ins.op_str or "rcx, [" in ins.op_str):
                try:
                    bias = int(ins.op_str.split("- ")[1].rstrip("]"), 0)
                except Exception:
                    pass
            elif col is None and ins.mnemonic == "mov" and ins.op_str.startswith("ecx, dword ptr ["):
                if "+" in ins.op_str:
                    try:
                        fi_off = int(ins.op_str.split("+ ")[1].rstrip("]"), 0)
                        if fi_off >= 8 and (fi_off - 8) % 0x18 == 0:
                            col = (fi_off - 8) // 0x18
                    except Exception:
                        pass
        if col is not None and 0 <= col <= 200 and 0 <= bias <= 0x400:
            if is_glb:
                glb_pairs.add((bias, col))
            else:
                call_pairs.add((bias, col))
    return call_pairs, glb_pairs


def build_header() -> str:
    alias_lines = "\n".join(f"                auto* _p{k} = _p{k-1};" for k in range(1, 200))
    return f"""
#include <cstdint>
#include <cstddef>

struct Db2Hdr {{ uint64_t pad0; uint8_t* data; uint8_t pad10[0x20]; uint32_t stride; uint8_t pad34[0x0c]; uint32_t count; }};
struct FieldInfoItem {{ uint64_t pad0; int32_t type; uint32_t bitOffset; uint32_t bitWidth; uint32_t pad14; }};
template<typename T> struct PalletCol {{ T* data; uint64_t a, b; }};
struct MetaSub {{ uint8_t pad0[0x20]; uint32_t* fields; }};
struct MapNode {{ uint32_t key; uint32_t val; }};
struct MapIter {{ uint64_t bucket; MapNode* node; uint64_t endPtr; }};
struct CommonMap {{
    uint64_t bucketCount; MapNode* buckets;
    MapIter find(const uint32_t& key) const;
    MapNode* end() const {{ return buckets + bucketCount; }}
}};
struct CommonCol {{ CommonMap map; uint64_t pad10, pad18, pad20; }};

template<typename PalT>
struct Db2Storage {{
    uint64_t pad0; MetaSub* meta; FieldInfoItem* fields; uint64_t pad18; uint64_t pad20;
    PalletCol<PalT>* pallet; uint8_t pad30[0x28]; CommonCol* common; uint8_t pad60[0xe0]; Db2Hdr* hdr;
    uint32_t get_row_id(const uint8_t* row) const;
}};

extern Db2Storage<uint32_t>* get_st_u();
extern Db2Storage<float>*    get_st_f();
extern Db2Storage<uint32_t>  g_st_u;
extern Db2Storage<float>     g_st_f;

static __forceinline uint64_t read_bits(const uint8_t* p, uint32_t bitOff, uint32_t bitWidth) {{
    uint32_t sh = 64u - bitWidth;
    return ((*reinterpret_cast<const uint64_t*>(p + (bitOff >> 3))) << (sh - (bitOff & 7u))) >> sh;
}}

template<typename T, int RowBias, int ColIdx, int C5Mode>
struct Db2W5CalInt {{
    __forceinline T get_impl() const {{
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_st_u()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {{
            auto* fi = &get_st_u()->fields[ColIdx];
            switch (fi->type) {{
            case 1: return static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            case 2: {{
                uint32_t id = get_st_u()->get_row_id(row);
                CommonMap& m = get_st_u()->common[ColIdx].map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return static_cast<T>(fi->bitOffset);
                return static_cast<T>(it.node->val);
            }}
            case 3: {{
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_st_u();
                auto* _p0 = &st->pallet[ColIdx];
{alias_lines}
                uint32_t* d = _p199->data;
                uint64_t i = static_cast<uint32_t>(v);
                return static_cast<T>(d[i]);
            }}
            case 5: {{
                if constexpr (C5Mode == 0) {{
                    uint32_t m = 1u << (fi->bitWidth - 1u);
                    uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                    return static_cast<T>((v ^ m) - m);
                }} else {{
                    T v = static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                    T m = static_cast<T>(static_cast<T>(1) << (fi->bitWidth - 1u));
                    return static_cast<T>((v ^ m) - m);
                }}
            }}
            default: return static_cast<T>(0);
            }}
        }}
        return *reinterpret_cast<const T*>(row + get_st_u()->meta->fields[ColIdx]);
    }}
}};

template<int RowBias, int ColIdx>
struct Db2W5CalFlt {{
    __forceinline float get_impl() const {{
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_st_f()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {{
            auto* fi = &get_st_f()->fields[ColIdx];
            switch (fi->type) {{
            case 1: {{ uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)); return *reinterpret_cast<float*>(&v); }}
            case 2: {{
                uint32_t id = get_st_f()->get_row_id(row);
                CommonMap& m = get_st_f()->common[ColIdx].map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return *reinterpret_cast<const float*>(&fi->bitOffset);
                return *reinterpret_cast<const float*>(&it.node->val);
            }}
            case 3: {{
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_st_f();
                auto* _p0 = &st->pallet[ColIdx];
{alias_lines}
                float* d = _p199->data;
                uint64_t i = static_cast<uint32_t>(v);
                return d[i];
            }}
            case 5: {{
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                uint32_t u = (v ^ m) - m;
                return *reinterpret_cast<float*>(&u);
            }}
            default: return 0.0f;
            }}
        }}
        return *reinterpret_cast<const float*>(row + get_st_f()->meta->fields[ColIdx]);
    }}
}};

template<typename T, int RowBias, int ColIdx, int C5Mode>
struct Db2W5GlbInt {{
    __forceinline T get_impl() const {{
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = g_st_u.hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {{
            auto* fi = &g_st_u.fields[ColIdx];
            switch (fi->type) {{
            case 1: return static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            case 2: {{
                uint32_t id = g_st_u.get_row_id(row);
                CommonMap& m = g_st_u.common[ColIdx].map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return static_cast<T>(fi->bitOffset);
                return static_cast<T>(it.node->val);
            }}
            case 3: {{
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* _p0 = &g_st_u.pallet[ColIdx];
{alias_lines}
                uint32_t* d = _p199->data;
                uint64_t i = static_cast<uint32_t>(v);
                return static_cast<T>(d[i]);
            }}
            case 5: {{
                if constexpr (C5Mode == 0) {{
                    uint32_t m = 1u << (fi->bitWidth - 1u);
                    uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                    return static_cast<T>((v ^ m) - m);
                }} else {{
                    T v = static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                    T m = static_cast<T>(static_cast<T>(1) << (fi->bitWidth - 1u));
                    return static_cast<T>((v ^ m) - m);
                }}
            }}
            default: return static_cast<T>(0);
            }}
        }}
        return *reinterpret_cast<const T*>(row + g_st_u.meta->fields[ColIdx]);
    }}
}};

template<int RowBias, int ColIdx>
struct Db2W5GlbFlt {{
    __forceinline float get_impl() const {{
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = g_st_f.hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {{
            auto* fi = &g_st_f.fields[ColIdx];
            switch (fi->type) {{
            case 1: {{ uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)); return *reinterpret_cast<float*>(&v); }}
            case 2: {{
                uint32_t id = g_st_f.get_row_id(row);
                CommonMap& m = g_st_f.common[ColIdx].map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return *reinterpret_cast<const float*>(&fi->bitOffset);
                return *reinterpret_cast<const float*>(&it.node->val);
            }}
            case 3: {{
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* _p0 = &g_st_f.pallet[ColIdx];
{alias_lines}
                float* d = _p199->data;
                uint64_t i = static_cast<uint32_t>(v);
                return d[i];
            }}
            case 5: {{
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                uint32_t u = (v ^ m) - m;
                return *reinterpret_cast<float*>(&u);
            }}
            default: return 0.0f;
            }}
        }}
        return *reinterpret_cast<const float*>(row + g_st_f.meta->fields[ColIdx]);
    }}
}};
"""


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--msvc", default="14.28")
    args = ap.parse_args()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    sec = pe.sections[0]
    raw_text = sec.get_data()
    tbase = 0x140000000 + sec.VirtualAddress

    call_pairs, glb_pairs = discover_all_db2_pairs(raw_text, tbase)
    call_pairs = sorted(call_pairs)
    glb_pairs = sorted(glb_pairs)
    print(f"Discovered {len(call_pairs)} CallStorage + {len(glb_pairs)} GlobalStorage (RowBias, ColIdx) pairs")

    header = build_header()
    cx, ev = msvc_env.get_msvc_env(args.msvc)

    type_specs = [
        ("cu32",  call_pairs, lambda b, c: f"uint32_t w5_cu32_{b:x}_{c}(const Db2W5CalInt<uint32_t, 0x{b:x}, {c}, 0>* r) {{ return r->get_impl(); }}"),
        ("cflt",  call_pairs, lambda b, c: f"float    w5_cflt_{b:x}_{c}(const Db2W5CalFlt<0x{b:x}, {c}>* r) {{ return r->get_impl(); }}"),
        ("cu16b", call_pairs, lambda b, c: f"uint16_t w5_cu16b_{b:x}_{c}(const Db2W5CalInt<uint16_t, 0x{b:x}, {c}, 1>* r) {{ return r->get_impl(); }}"),
        ("cu16d", call_pairs, lambda b, c: f"uint16_t w5_cu16d_{b:x}_{c}(const Db2W5CalInt<uint16_t, 0x{b:x}, {c}, 0>* r) {{ return r->get_impl(); }}"),
        ("cu8b",  call_pairs, lambda b, c: f"uint8_t  w5_cu8b_{b:x}_{c}(const Db2W5CalInt<uint8_t, 0x{b:x}, {c}, 1>* r) {{ return r->get_impl(); }}"),
        ("cu8d",  call_pairs, lambda b, c: f"uint8_t  w5_cu8d_{b:x}_{c}(const Db2W5CalInt<uint8_t, 0x{b:x}, {c}, 0>* r) {{ return r->get_impl(); }}"),
        ("craw8", call_pairs, lambda b, c: f"uint8_t  w5_craw8_{b:x}_{c}(const Db2W5CalInt<uint32_t, 0x{b:x}, {c}, 0>* r) {{ return static_cast<uint8_t>(r->get_impl()); }}"),
        ("craw16",call_pairs, lambda b, c: f"uint16_t w5_craw16_{b:x}_{c}(const Db2W5CalInt<uint32_t, 0x{b:x}, {c}, 0>* r) {{ return static_cast<uint16_t>(r->get_impl()); }}"),
        ("gu32",  glb_pairs,  lambda b, c: f"uint32_t w5_gu32_{b:x}_{c}(const Db2W5GlbInt<uint32_t, 0x{b:x}, {c}, 0>* r) {{ return r->get_impl(); }}"),
        ("gflt",  glb_pairs,  lambda b, c: f"float    w5_gflt_{b:x}_{c}(const Db2W5GlbFlt<0x{b:x}, {c}>* r) {{ return r->get_impl(); }}"),
        ("gu16b", glb_pairs,  lambda b, c: f"uint16_t w5_gu16b_{b:x}_{c}(const Db2W5GlbInt<uint16_t, 0x{b:x}, {c}, 1>* r) {{ return r->get_impl(); }}"),
        ("gu8b",  glb_pairs,  lambda b, c: f"uint8_t  w5_gu8b_{b:x}_{c}(const Db2W5GlbInt<uint8_t, 0x{b:x}, {c}, 1>* r) {{ return r->get_impl(); }}"),
    ]

    # Split large lists into ~200-func shards for fast 8-core compilation
    jobs = []
    for tname, plist, fn_gen in type_specs:
        CHUNK = 220
        for s in range(0, len(plist), CHUNK):
            jobs.append((tname, s // CHUNK, plist[s : s + CHUNK], fn_gen))

    td = tempfile.mkdtemp()
    variants = []
    try:
        def compile_one(job):
            tname, shard, sub, fn_gen = job
            cpp = pathlib.Path(td) / f"w5_{tname}_{shard}.cpp"
            obj = pathlib.Path(td) / f"w5_{tname}_{shard}.obj"
            body = [header] + [fn_gen(b, c) for b, c in sub]
            cpp.write_text("\n".join(body) + "\n", encoding="utf-8")
            r = subprocess.run(
                [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
                env=ev, capture_output=True, text=True
            )
            if r.returncode != 0:
                raise RuntimeError(f"Compile {tname}_{shard} failed: {(r.stdout + r.stderr)[:800]}")
            out = []
            for n, cc, cr in match.extract_coff_functions(obj):
                if n.startswith("?w5_") and len(cc) >= 200:
                    # parse ?w5_<tname>_<b_hex>_<c>@@...
                    parts = n.split("@@")[0].split("_")
                    out.append((tname, int(parts[2], 16), int(parts[3]), n, cc, cr))
            return out

        with ThreadPoolExecutor(max_workers=8) as ex:
            for chunk in ex.map(compile_one, jobs):
                variants.extend(chunk)
    finally:
        shutil.rmtree(td, ignore_errors=True)

    print(f"Compiled {len(variants)} DB2 Wave-5 variants across 8 cores")

    exact: dict[int, tuple[int, str, str, int, int]] = {}
    by_type: dict[str, int] = {}
    for tname, b, c, sym, cc, cr in variants:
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
                if va not in exact or len(cc) > exact[va][0]:
                    exact[va] = (len(cc), sym, tname, b, c)

    for va, (ln, sym, tname, b, c) in exact.items():
        by_type[tname] = by_type.get(tname, 0) + 1

    print(f"STRICT 100.00% EXACT DB2 WAVE-5 MATCHES: {len(exact)} gross ({sum(v[0] for v in exact.values()):,}B)")
    for k, v in sorted(by_type.items(), key=lambda x: -x[1]):
        print(f"  {k:8s}: {v} exact hits")

    csv_path = ROOT / "config" / "functions.csv"
    with open(csv_path, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        rows = list(reader)
    assert len(rows) >= 248000

    matched = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"]), i) for i, r in enumerate(rows) if r["status"] == "matched")
    m_starts = [x[0] for x in matched]

    new_clean: dict[int, tuple[int, str, str, int, int]] = {}
    upgrades: dict[int, tuple[int, str, str, int, int, list[int], int]] = {}
    accepted_end = 0
    for va, (ln, sym, tname, b, c) in sorted(exact.items()):
        if va < accepted_end:
            continue
        k = max(0, bisect.bisect_left(m_starts, va) - 1)
        ovs = []
        while k < len(matched) and matched[k][0] < va + ln:
            if matched[k][1] > va:
                ovs.append(matched[k])
            k += 1
        if not ovs:
            new_clean[va] = (ln, sym, tname, b, c)
            accepted_end = va + ln
        elif all(o[0] >= va and o[1] <= va + ln and (o[1] - o[0]) < ln for o in ovs):
            old_b = sum(o[1] - o[0] for o in ovs)
            upgrades[va] = (ln, sym, tname, b, c, [o[2] for o in ovs], old_b)
            accepted_end = va + ln

    net_new = sum(v[0] for v in new_clean.values())
    net_upg = sum(v[0] - v[6] for v in upgrades.values())
    print(f"NEW clean DB2 Wave-5 matches: {len(new_clean)} (NET = +{net_new:,}B)")
    print(f"SAFE strictly-containing Wave-5 upgrades: {len(upgrades)} (NET = +{net_upg:,}B)")
    print(f"TOTAL NET WAVE-5 GAIN: +{net_new + net_upg:,}B!")

    if args.apply and (net_new + net_upg) > 0:
        fn_gen_map = {tname: fn_gen for tname, _, fn_gen in type_specs}
        used_insts: set[tuple[str, int, int]] = set()
        for ln, sym, tname, b, c in new_clean.values():
            used_insts.add((tname, b, c))
        for ln, sym, tname, b, c, _, _ in upgrades.values():
            used_insts.add((tname, b, c))

        cpp_lines = [
            "// Auto-verified 100.00% byte-exact WowClientDB2 Wave 5 (Full ColIdx 0..70 EDX Alias-Chain, MSVC 14.28).",
            header.strip(),
            "",
        ]
        for tname, b, c in sorted(used_insts):
            cpp_lines.append(fn_gen_map[tname](b, c))
        (ROOT / "src" / "game" / "db2_getters_wave5_mega.cpp").write_text("\n".join(cpp_lines) + "\n", encoding="utf-8")

        drop_indices: set[int] = set()
        for va, (_, _, _, _, _, idxs, _) in upgrades.items():
            drop_indices.update(idxs)
        out_rows = [r for i, r in enumerate(rows) if i not in drop_indices]
        ex_idx = {int(r["address"], 16): i for i, r in enumerate(out_rows)}

        unit = "src/game/db2_getters_wave5_mega.cpp"
        for va, (ln, sym, tname, b, c) in sorted(new_clean.items()):
            if va in ex_idx:
                r = out_rows[ex_idx[va]]
                r["size"] = str(ln)
                r["status"] = "matched"
                r["unit"] = unit
            else:
                out_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va - 0x140000000:08X}",
                    "size": str(ln),
                    "name": f"db2_w5_{tname}_{va:x}",
                    "status": "matched",
                    "unit": unit,
                    "unwind_rva": "",
                })
        ex_idx = {int(r["address"], 16): i for i, r in enumerate(out_rows)}
        for va, (ln, sym, tname, b, c, _, _) in sorted(upgrades.items()):
            if va in ex_idx:
                r = out_rows[ex_idx[va]]
                r["size"] = str(ln)
                r["status"] = "matched"
                r["unit"] = unit
            else:
                out_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va - 0x140000000:08X}",
                    "size": str(ln),
                    "name": f"db2_w5_upg_{tname}_{va:x}",
                    "status": "matched",
                    "unit": unit,
                    "unwind_rva": "",
                })

        w5_ranges = sorted(
            (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
            for r in out_rows if r["status"] == "matched" and r["unit"] == unit
        )
        w_starts = [x[0] for x in w5_ranges]
        cleaned_rows = []
        rem_c = 0
        rem_b = 0
        for r in out_rows:
            if r["status"] != "matched":
                va = int(r["address"], 16)
                end = va + int(r["size"])
                j = bisect.bisect_right(w_starts, va) - 1
                if j >= 0 and w5_ranges[j][0] <= va and end <= w5_ranges[j][1]:
                    rem_c += 1
                    rem_b += int(r["size"])
                    continue
            cleaned_rows.append(r)

        cleaned_rows.sort(key=lambda r: int(r["address"], 16))
        assert len(cleaned_rows) >= 240000, f"Unexpectedly few rows: {len(cleaned_rows)}"
        tmp = csv_path.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(cleaned_rows)
        os.replace(tmp, csv_path)
        print(f"Applied DB2 Wave-5 (+{net_new + net_upg:,}B net) + Cleaned {rem_c} crooked unmatched sub-rows ({rem_b:,}B), rows={len(cleaned_rows)}")


if __name__ == "__main__":
    main()
