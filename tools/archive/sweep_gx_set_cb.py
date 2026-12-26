#!/usr/bin/env python3
"""Bulk sweeper for 14x 397B D3D11/D3D12 SetConstantBuffers dispatchers
(sub_140477530 family = 5,558 bytes!).
Writes verified 100.0% matches cleanly to src/game/gx_set_cb.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "gx_set_cb.cpp"

HDR = r"""// Auto-matched 397B D3D11/D3D12 SetConstantBuffers dispatchers (14 copies)
namespace wow {
struct GxBufDesc {
    const void* buf;
    unsigned int offset;
    unsigned int size;
};
struct GxCtx {
    bool is_dx12;
};
struct GxDev {
    unsigned char pad0[0x20];
    void* d3d11;
    void* d3d12;
};
struct GxBuf {
    void* raw;
    unsigned long long pad8;
    unsigned long long size;
};
extern void* gx_get_cbv(GxDev* dev, const GxBuf* buf, unsigned int slot_flags, unsigned int off16, unsigned int sz16);
extern void* gx_map_cb(GxDev* dev, const void* buf, unsigned int kind, unsigned int off16, unsigned int sz16);
extern void gx_d3d11_set_cb(void* ctx, unsigned int start, unsigned int count, void** views);
extern void gx_d3d12_set_cb(void* ctx, unsigned int start, unsigned int count, void** ptrs, unsigned int* offs, unsigned int* szs);
"""


def make_fn(nm: str, flag_mask: int) -> str:
    return f"""
void {nm}(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {{
    if (!ctx->is_dx12) {{
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {{
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {{
                v = b->raw;
                if (b->size != 0) {{
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x{flag_mask:x}u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }}
            }}
            views[i] = v;
        }}
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    }} else {{
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {{
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }}
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }}
}}
"""


def parse_flag(cs: capstone.Cs, data: bytes, base: int, va: int) -> int | None:
    ins = list(cs.disasm(data[va - base : va - base + 170], va))
    for x in ins:
        if x.mnemonic == "bts":
            m = re.fullmatch(r"r8d, (0x[0-9a-f]+|\d+)", x.op_str)
            if m:
                return 1 << int(m.group(1), 0)
        elif x.mnemonic == "or":
            m = re.fullmatch(r"r8d, (0x[0-9a-f]+|\d+)", x.op_str)
            if m:
                return int(m.group(1), 0)
    return None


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

    pat = bytes.fromhex("48895c241048896c241856574154415541574881ec50010000")
    ep = bytes.fromhex("5d415c5f5ec3")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if i + 397 > len(data) or data[i + 391 : i + 397] != ep:
            continue
        if ov_matched(va, 397):
            continue
        fm = parse_flag(cs, data, base, va)
        if fm is not None:
            cands.append((va, 397, fm))

    print(f"Found {len(cands)} candidate 397B gx_set_cb functions ({len(cands)*397:,}B)")
    if not cands:
        return 0

    src_lines = [HDR]
    for idx, (va, sz, fm) in enumerate(cands):
        src_lines.append(make_fn(f"gxcb_t_{idx}", fm))
    src_lines.append("} // namespace wow\n")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "gxcb.cpp"
        obj = Path(td) / "gxcb.obj"
        cpp.write_text("\n".join(src_lines), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"gxcb_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    misses = 0
    for idx, (va, sz, fm) in enumerate(cands):
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, fm))
        else:
            misses += 1
            if misses <= 4:
                print(f"  MISS 0x{va:X} (flag=0x{fm:x}): len {len(cb)} vs {sz}, match {mb}/{sz} ({100.0*mb/sz:.1f}%)")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(v, v + s) for v, s, _ in exact])
    hit_starts = [s for s, _ in hit_ranges]
    kept_rows = []
    skipped = set()
    for row in rows:
        r_va = int(row["address"], 16)
        r_sz = int(row["size"])
        r_end = r_va + r_sz
        idx = bisect.bisect_left(hit_starts, r_va)
        ov = []
        if idx > 0 and hit_ranges[idx - 1][1] > r_va:
            ov.append(hit_ranges[idx - 1])
        if idx < len(hit_ranges) and hit_ranges[idx][0] < r_end:
            ov.append(hit_ranges[idx])
        if not ov:
            kept_rows.append(row)
        elif row["status"].strip().lower() == "matched":
            for s, _ in ov:
                skipped.add(s)
            kept_rows.append(row)

    exact = [(v, s, fm) for v, s, fm in exact if v not in skipped]
    unit_rel = "src/game/gx_set_cb.cpp"
    for va, sz, fm in exact:
        kept_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"sub_{va:X}",
            "status": "matched",
            "unit": unit_rel,
            "unwind_rva": "",
        })
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8").rstrip() if OUT_PATH.exists() else ""
    if existing:
        lines = [existing + "\n\nnamespace wow {\n"]
    else:
        lines = [HDR]
    for va, sz, fm in exact:
        lines.append(f"// match: 0x{va:X} ({sz} bytes, gx_set_cb flag=0x{fm:x})\n")
        lines.append(make_fn(f"sub_{va:X}", fm))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Wrote {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
