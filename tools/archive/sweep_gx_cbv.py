#!/usr/bin/env python3
"""Bulk sweeper for:
- 3x 381B gx_set_cb (flag_mask=0, +1,143B) -> 18/18 total!
- 3x 349B gx_get_cbv (ID3D11Device::CreateBuffer + Map/Unmap cache, +1,047B)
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
import sweep_gx_set_cb as sm_cb

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "gx_set_cb.cpp"

HDR_CBV = r"""
namespace wow {
struct D3D11BufDesc {
    unsigned int byte_width;
    unsigned int usage;
    unsigned int bind_flags;
    unsigned int cpu_access;
    unsigned int misc_flags;
    unsigned int stride;
};
struct D3D11MappedSub {
    void* pData;
    unsigned int row_pitch;
    unsigned int depth_pitch;
};
struct ID3D11Dev {
    virtual void p0(); virtual void p1(); virtual void p2();
    virtual int CreateBuffer(const D3D11BufDesc* desc, const void* init, void** out);
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23();
    virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27();
    virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31();
    virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35();
    virtual void p36(); virtual void p37(); virtual void p38();
    virtual int GetDeviceRemovedReason();
};
struct ID3D11Ctx {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13();
    virtual int Map(void* res, unsigned int sub, int map_type, unsigned int flags, D3D11MappedSub* out);
    virtual void Unmap(void* res, unsigned int sub);
};
struct GxD11State {
    unsigned char pad0[0x58];
    ID3D11Dev* dev;
    unsigned char pad60[0x20];
    ID3D11Ctx* ctx;
    unsigned char pad88[0x298];
    unsigned char cache[8];
};
struct GxD11Dev {
    unsigned char pad0[0x40];
    GxD11State* state;
};
struct GxCbvBuf {
    unsigned char pad0[0x10];
    const unsigned char* data;
};
extern void** gx_cbv_cache_get(void* cache, const unsigned int* key);
extern const char* gx_hr_to_str(const char** out, int hr);
extern void gx_log_hr(GxD11Dev* dev, D3D11MappedSub* dummy, int level, const char* file, const char* hr_str, const char* msg);
extern const char g_gx_cbv_file[];
extern const char g_gx_cbv_msg[];
extern void* gx_memcpy(void* dst, const void* src, unsigned long long n);
"""


def make_cbv(nm: str) -> str:
    return f"""
struct GxD11DevM_{nm} : GxD11Dev {{
    void* get(const GxCbvBuf* buf, unsigned int key, unsigned int off16, unsigned int sz16);
}};
void* GxD11DevM_{nm}::get(const GxCbvBuf* buf, unsigned int key, unsigned int off16, unsigned int sz16) {{
    void** slot = gx_cbv_cache_get(state->cache, &key);
    D3D11MappedSub mapped;
    void* res = *slot;
    if (res || ([&]() {{
        GxD11State* st = state;
        D3D11BufDesc desc;
        desc.misc_flags = 0u; desc.stride = 0u;
        desc.usage = 2u; desc.byte_width = sz16; desc.bind_flags = 4u; desc.cpu_access = 0x10000u;
        int hr = st->dev->CreateBuffer(&desc, nullptr, slot);
        if (hr < 0) {{
            if (hr == static_cast<int>(0x887a0005u))
                hr = state->dev->GetDeviceRemovedReason();
            const char* hs;
            gx_hr_to_str(&hs, hr);
            gx_log_hr(this, &mapped, 2, g_gx_cbv_file, hs, g_gx_cbv_msg);
        }}
        res = *slot;
        return res != nullptr;
    }}())) {{
        ID3D11Ctx* ctx = state->ctx;
        if (ctx->Map(res, 0u, 4, 0u, &mapped) >= 0) {{
            gx_memcpy(mapped.pData, buf->data + off16, sz16);
            ctx->Unmap(*slot, 0u);
        }}
    }}
    return *slot;
}}
"""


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

    # Compile 381B gx_set_cb + 349B gx_get_cbv
    src = sm_cb.HDR + "\n" + sm_cb.make_fn("gxcb0", 0) + "\n}\n" + HDR_CBV + "\n" + make_cbv("gxcbv0") + "\n}\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "g.cpp"
        obj = Path(td) / "g.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        funcs = match_mod.extract_coff_functions(obj)
        _, cb381, r381 = next(x for x in funcs if "gxcb0" in x[0])
        _, cb349, r349 = next(x for x in funcs if "gxcbv0" in x[0])

    exact_381 = []
    for va in (0x140477B70, 0x1404784C0, 0x140478E10):
        if ov_matched(va, 381):
            continue
        mb, _ = match_mod.compare_bytes(cb381, r381, data[va - base : va - base + 381])
        if len(cb381) == 381 and mb == 381:
            exact_381.append((va, 381))
            print(f"  EXACT 0x{va:X} (381B gx_set_cb)")
        else:
            print(f"  MISS  0x{va:X} (381B): len {len(cb381)} vs 381, match {mb}/381")

    pat_cbv = bytes.fromhex("488bc4488958104889682044894018565741564883ec60")
    exact_349 = []
    pos = 0
    while True:
        i = data.find(pat_cbv, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if i + 349 > len(data) or ov_matched(va, 349):
            continue
        mb, _ = match_mod.compare_bytes(cb349, r349, data[i : i + 349])
        if len(cb349) == 349 and mb == 349:
            exact_349.append((va, 349))
            print(f"  EXACT 0x{va:X} (349B gx_get_cbv)")
        else:
            print(f"  MISS  0x{va:X} (349B): len {len(cb349)} vs 349, match {mb}/349 ({100.0*mb/349:.1f}%)")

    total = len(exact_381) + len(exact_349)
    tbytes = sum(s for _, s in exact_381) + sum(s for _, s in exact_349)
    print(f"100.0% EXACT matches: {total} ({tbytes:,} bytes!!)")
    if not apply_changes or not total:
        return 0

    all_exact = exact_381 + exact_349
    hit_ranges = sorted([(v, v + s) for v, s in all_exact])
    hit_starts = [s for s, _ in hit_ranges]
    kept_rows = []
    for row in rows:
        r_va = int(row["address"], 16)
        r_sz = int(row["size"])
        r_end = r_va + r_sz
        idx = bisect.bisect_left(hit_starts, r_va)
        ov = False
        if idx > 0 and hit_ranges[idx - 1][1] > r_va:
            ov = True
        if idx < len(hit_ranges) and hit_ranges[idx][0] < r_end:
            ov = True
        if not ov:
            kept_rows.append(row)
        elif row["status"].strip().lower() == "matched":
            raise RuntimeError(f"Overlap matched: {row}")

    unit_rel = "src/game/gx_set_cb.cpp"
    for va, sz in all_exact:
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

    existing = OUT_PATH.read_text(encoding="utf-8").rstrip()
    lines = [existing + "\n\nnamespace wow {\n"]
    for va, sz in exact_381:
        lines.append(f"// match: 0x{va:X} ({sz} bytes, gx_set_cb flag=0x0)\n")
        lines.append(sm_cb.make_fn(f"sub_{va:X}", 0))
    lines.append("} // namespace wow\n")
    if exact_349:
        lines.append(HDR_CBV)
        for va, sz in exact_349:
            lines.append(f"// match: 0x{va:X} ({sz} bytes, gx_get_cbv)\n")
            lines.append(make_cbv(f"sub_{va:X}"))
        lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Appended {total} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
