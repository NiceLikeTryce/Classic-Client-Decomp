#!/usr/bin/env python3
"""MEGA bulk sweeper for VVec::reallocate_move_and_free (0x14022AF50 family):
702 copies x 435 bytes = ~305,370 bytes (+0.75% of the entire game client!).
Outputs to a fresh clean file src/game/vvec_realloc.cpp.
"""
from __future__ import annotations

import bisect
import csv
import sys
import tempfile
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "vvec_realloc.cpp"

HDR = r"""
namespace wow {
struct Empty {};
struct VTagInfo {
    unsigned long long sz;
    unsigned long long align;
    bool is_movable;
};
struct VTagVt {
    void (*dtor)(void*, int);
    void (*f8)(void*);
    void (*info)(void*, VTagInfo*);
    void (*move_to)(void*, void*);
};
extern const char g_vf_file[];
extern void* vf_alloc(unsigned long long sz, unsigned int align, const char* file, int flags, int line, int z);
extern void vf_free(void* p, const char* file, int line, int flags);
struct VTag {
    unsigned long long raw;
    unsigned char buf[0x20];
    bool is_heap() const { return (raw & 1) != 0; }
    void* ptr() { return is_heap() ? reinterpret_cast<void*>(raw & ~1ull) : this; }
};
extern void vf_destroy_range(VTag* beg, VTag* end, Empty e);
struct VVec {
    VTag* data;
    unsigned long long count;
    long long cap;
};
static __forceinline void move_tag(VTag* src, VTag* dst) {
    if (!dst) return;
    dst->raw = 1;
    void* p = src->ptr();
    if (!p) return;
    VTagInfo info;
    (*reinterpret_cast<VTagVt**>(p))->info(p, &info);
    if (!info.is_movable || ((info.sz > 0x28 || info.align > 8) && src->is_heap())) {
        dst->raw = reinterpret_cast<unsigned long long>(src->ptr()) | 1;
        src->raw = 1;
        return;
    }
    void* dp;
    if (info.sz <= 0x28 && info.align <= 8) {
        dp = dst;
    } else {
        dp = vf_alloc(info.sz, 0xb, nullptr, 0, -6, 0);
        if (dp != dst) dst->raw = reinterpret_cast<unsigned long long>(dp) | 1;
    }
    (*reinterpret_cast<VTagVt**>(p))->move_to(p, dp);
    void* old = src->ptr();
    if (old) {
        (*reinterpret_cast<VTagVt**>(old))->dtor(old, 0);
        if (src->is_heap()) vf_free(reinterpret_cast<void*>(src->raw & ~1ull), nullptr, -6, 0);
        src->raw = 1;
    }
}
}
"""


def make_fn(nm: str) -> str:
    return (
        f"void {nm}(VVec* self, VTag* dst) {{\n"
        f"    VTag* beg = self->data;\n"
        f"    VTag* end = beg + self->count;\n"
        f"    while (beg != end) {{\n"
        f"        move_tag(beg, dst);\n"
        f"        ++dst;\n"
        f"        ++beg;\n"
        f"    }}\n"
        f"    Empty e;\n"
        f"    vf_destroy_range(self->data, self->data + self->count, e);\n"
        f"    if (self->cap >= 0) {{\n"
        f"        vf_free(self->data, g_vf_file, -6, 0);\n"
        f"        self->data = nullptr;\n"
        f"    }}\n"
        f"}}"
    )


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "vv.cpp"
        obj = Path(td) / "vv.obj"
        cpp.write_text(HDR + "\nnamespace wow {\n" + make_fn("vv_tmpl") + "\n}\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        cb, rels = [x[1:] for x in match_mod.extract_coff_functions(obj) if "vv_tmpl" in x[0]][0]

    sz = len(cb)
    print(f"Template size: {sz} bytes, {len(rels)} reloc bytes")

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    rows.sort(key=lambda r: int(r["address"], 16))
    matched_intervals = sorted(
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched"]
    )
    m_starts = [s for s, _ in matched_intervals]

    def ov_matched(va: int, length: int) -> bool:
        idx = bisect.bisect_left(m_starts, va)
        if idx > 0 and matched_intervals[idx - 1][1] > va:
            return True
        if idx < len(matched_intervals) and matched_intervals[idx][0] < va + length:
            return True
        return False

    pat = bytes.fromhex("4c8bdc415641574883ec5849895b104533ff488b19")
    pos = 0
    exact = []
    seen = set()
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen or i + sz > len(data):
            continue
        if ov_matched(va, sz):
            continue
        tb = data[i : i + sz]
        if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
            seen.add(va)
            exact.append(va)

    print(f"100.0% EXACT matches: {len(exact)} ({len(exact) * sz:,} bytes!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(va, va + sz) for va in exact])
    hit_starts = [s for s, _ in hit_ranges]

    kept_rows = []
    skipped_hits = set()
    for row in rows:
        r_va = int(row["address"], 16)
        r_sz = int(row["size"])
        r_end = r_va + r_sz
        idx = bisect.bisect_left(hit_starts, r_va)
        ov = []
        if idx > 0 and hit_ranges[idx - 1][1] > r_va:
            ov.append(hit_ranges[idx - 1])
        j = idx
        while j < len(hit_ranges) and hit_ranges[j][0] < r_end:
            ov.append(hit_ranges[j])
            j += 1
        if not ov:
            kept_rows.append(row)
            continue
        if row["status"].strip().lower() == "matched":
            for hs, _he in ov:
                skipped_hits.add(hs)
            kept_rows.append(row)
            continue
        cur = r_va
        for hs, he in ov:
            if hs > cur:
                r2 = dict(row)
                r2["address"] = f"0x{cur:016X}"
                r2["rva"] = f"0x{cur - 0x140000000:08X}"
                r2["size"] = str(hs - cur)
                r2["name"] = f"sub_{cur:X}"
                kept_rows.append(r2)
            cur = max(cur, he)
        if cur < r_end:
            r2 = dict(row)
            r2["address"] = f"0x{cur:016X}"
            r2["rva"] = f"0x{cur - 0x140000000:08X}"
            r2["size"] = str(r_end - cur)
            r2["name"] = f"sub_{cur:X}"
            kept_rows.append(r2)

    applied = [va for va in exact if va not in skipped_hits]
    for va in applied:
        kept_rows.append(
            {k: (
                f"0x{va:016X}" if k == "address" else
                f"0x{va - 0x140000000:08X}" if k == "rva" else
                f"sub_{va:X}" if k == "name" else
                str(sz) if k == "size" else
                "matched" if k == "status" else
                "src/game/vvec_realloc.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    lines = [HDR.strip(), "\nnamespace wow {"]
    for va in applied:
        lines.append(make_fn(f"sub_{va:X}"))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({len(applied) * sz:,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
