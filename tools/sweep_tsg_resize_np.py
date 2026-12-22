#!/usr/bin/env python3
"""MEGA bulk sweeper for non-power-of-2 TSGrowableArray<T>::Resize(unsigned long long n)!
120+ unmatched hits x ~530B = up to ~63,600 bytes!
Appends verified 100.0% matches cleanly to src/game/tsg_resize.cpp.
"""
from __future__ import annotations

import bisect
import csv
import re
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "tsg_resize.cpp"

HDR = r"""
extern "C" void* memmove(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern const char g_tsgrz_file[];
extern void* s_mem_alloc_rz(unsigned long long bytes, unsigned int align, const char* file, unsigned int hash, int line, unsigned int flags);
extern void s_mem_free_rz(void* p, const char* file, int line, unsigned int flags);
static __forceinline unsigned int fnv1a_rz(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
template <typename T>
struct TSGRz {
    T* data;
    unsigned long long count;
    unsigned long long cap : 63;
    unsigned long long borrowed : 1;
};
}
"""


def detect_elem_sz(ins) -> int | None:
    pre = " ".join(x.mnemonic + " " + x.op_str for x in ins[:24])
    m = re.search(r"imul r\w+, r\w+, (0x[0-9a-f]+|\d+)", pre)
    if m:
        return int(m.group(1), 0)
    if ("rax + rax*2" in pre or "rdx + rdx*2" in pre):
        if "rax*8" in pre or "r8, [rax*8]" in pre:
            return 24
        if "rax*4" in pre or "r8, [rax*4]" in pre:
            return 12
        if "shl rax, 4" in pre or "shl r8, 4" in pre:
            return 48
    if ("rax + rax*4" in pre or "rdx + rdx*4" in pre):
        if "rax*8" in pre or "r8, [rax*8]" in pre:
            return 40
        if "rax*4" in pre or "r8, [rax*4]" in pre:
            return 20
    if "rax + rax*8" in pre:
        if "rax*4" in pre:
            return 36
        if "rax*8" in pre:
            return 72
    if "rax + rax*2" in pre and "shl" in pre:
        return 24
    # Fallback: check `0x...` magic constants for common non-pow2 sizes
    if "0x6666666666666667" in pre:
        return 20
    if "0x2aaaaaaaaaaaaaab" in pre:
        return 24
    if "0x5555555555555556" in pre:
        return 12
    return None


def parse_rz_np(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 640 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 640], va))
    if len(ins) < 55:
        return None
    if not any(x.mnemonic == "call" and x.op_str == "0x1404ffe30" for x in ins[:35]):
        return None
    end_idx = None
    for j in range(55, len(ins)):
        if ins[j].mnemonic == "ret" and j > 80:
            end_idx = j
            break
    if end_idx is None:
        return None
    if not any(x.mnemonic == "call" and x.op_str == "0x14020bca0" for x in ins[:end_idx]):
        return None
    if not any(x.mnemonic == "call" and x.op_str == "0x14020bd90" for x in ins[:end_idx]):
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    esz = detect_elem_sz(ins)
    if not esz or esz < 1 or esz > 0x1000:
        return None
    return (va, sz, esz)


def make_fn(nm: str, elem_sz: int) -> str:
    tname = f"ERZNP_{nm}"
    if elem_sz % 8 == 0:
        n_q = elem_sz // 8
        body_decl = f"unsigned long long raw[{n_q}];"
        zero_expr = " ".join(f"p->raw[{k}] = 0;" for k in range(n_q)) if n_q <= 4 else f"*p = {tname}{{}};"
    elif elem_sz % 4 == 0:
        n_d = elem_sz // 4
        body_decl = f"unsigned int raw[{n_d}];"
        zero_expr = " ".join(f"p->raw[{k}] = 0;" for k in range(n_d)) if n_d <= 6 else f"*p = {tname}{{}};"
    else:
        body_decl = f"unsigned char raw[0x{elem_sz:x}];"
        zero_expr = f"*p = {tname}{{}};"
    return (
        f"struct {tname} {{ {body_decl} }};\n"
        f"void {nm}(TSGRz<{tname}>* self, unsigned long long n) {{\n"
        f"    if (n < self->count) {{\n"
        f"        {tname}* last = self->data + self->count;\n"
        f"        {tname}* first = self->data + n;\n"
        f"        if (first != last) {{\n"
        f"            {tname}* end = self->data + self->count;\n"
        f"            long long bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(last));\n"
        f"            bytes = (bytes / static_cast<long long>(sizeof({tname}))) * static_cast<long long>(sizeof({tname}));\n"
        f"            memmove(first, last, bytes);\n"
        f"            {tname}* new_end = reinterpret_cast<{tname}*>(reinterpret_cast<unsigned char*>(first) + bytes);\n"
        f"            self->count = static_cast<unsigned long long>(new_end - self->data);\n"
        f"        }}\n"
        f"        return;\n"
        f"    }}\n"
        f"    if (n > self->count) {{\n"
        f"        if (n > self->cap) {{\n"
        f"            unsigned long long nc = self->cap + (self->cap >> 1);\n"
        f"            if (nc < n) nc = n;\n"
        f"            self->cap = nc;\n"
        f"            unsigned int h = fnv1a_rz(g_tsgrz_file);\n"
        f"            {tname}* nw = reinterpret_cast<{tname}*>(s_mem_alloc_rz(nc * sizeof({tname}), 11, g_tsgrz_file, h, -6, 0));\n"
        f"            {tname}* dst = nw;\n"
        f"            {tname}* src = self->data;\n"
        f"            {tname}* end = src + self->count;\n"
        f"            while (src != end) {{ *dst = *src; ++dst; ++src; }}\n"
        f"            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);\n"
        f"            self->data = nw;\n"
        f"            self->borrowed = 0;\n"
        f"        }}\n"
        f"        {tname}* p = self->data + self->count;\n"
        f"        {tname}* end = self->data + n;\n"
        f"        for (; p != end; ++p) {{ if (p) memset(p, 0, sizeof({tname})); }}\n"
        f"        self->count = n;\n"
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
    cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    rows.sort(key=lambda r: int(r["address"], 16))
    matched_intervals = sorted(
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched"]
    )
    m_starts = [s for s, _ in matched_intervals]

    def ov_matched(va: int, sz: int) -> bool:
        idx = bisect.bisect_left(m_starts, va)
        if idx > 0 and matched_intervals[idx - 1][1] > va:
            return True
        if idx < len(matched_intervals) and matched_intervals[idx][0] < va + sz:
            return True
        return False

    cands = []
    seen = set()
    pats = [
        bytes.fromhex("48895c240848896c24104889742418574883ec30"),
        bytes.fromhex("48895c241048896c24184889742420574883ec30"),
    ]
    for pat in pats:
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            pos = i + 1
            va = base + i
            if va in seen:
                continue
            parsed = parse_rz_np(cs, data, base, va)
            if parsed and not ov_matched(va, parsed[1]):
                seen.add(va)
                cands.append(parsed)

    print(f"Parsed {len(cands)} candidate non-pow2 TSG::Resize functions")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 30):
        chunk = cands[start : start + 30]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"tsgrznp_t_{start + off_i}", item[2]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "rznp.cpp"
            obj = Path(td) / "rznp.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"tsgrznp_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    misses = 0
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append(item)
        else:
            misses += 1
            if misses <= 8:
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} elem={item[2]}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(x[0], x[0] + x[1]) for x in exact])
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

    applied = [x for x in exact if x[0] not in skipped_hits]
    for va, sz, _ in applied:
        kept_rows.append(
            {
                "address": f"0x{va:016X}",
                "rva": f"0x{va - 0x140000000:08X}",
                "size": str(sz),
                "name": f"sub_{va:X}",
                "status": "matched",
                "unit": "src/game/tsg_resize.cpp",
            }
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8")
    new_lines = ["\nnamespace wow {"]
    for va, _, esz in applied:
        new_lines.append(make_fn(f"sub_{va:X}", esz))
    new_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(new_lines), encoding="utf-8")
    print(f"APPENDED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
