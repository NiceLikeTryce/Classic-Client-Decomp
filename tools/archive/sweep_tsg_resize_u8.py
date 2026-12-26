#!/usr/bin/env python3
"""Bulk sweeper for TSGrowableArray<uint8_t>::Resize(n) (406B each, elem=1).
Appends verified 100.0% matches cleanly to src/game/tsg_resize.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "tsg_resize.cpp"

HDR = r"""
extern "C" void* memmove(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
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
struct TSGRz { T* data; unsigned long long count; unsigned long long cap : 63; unsigned long long borrowed : 1; };
"""


def make_fn(nm: str) -> str:
    return (
        f"void {nm}(TSGRz<unsigned char>* self, unsigned long long n) {{\n"
        f"    if (n < self->count) {{\n"
        f"        unsigned char* last = self->data + self->count;\n"
        f"        unsigned char* first = self->data + n;\n"
        f"        if (first != last) {{\n"
        f"            unsigned char* end = self->data + self->count;\n"
        f"            unsigned long long bytes = static_cast<unsigned long long>(end - last);\n"
        f"            memmove(first, last, bytes);\n"
        f"            self->count = static_cast<unsigned long long>((first + bytes) - self->data);\n"
        f"        }}\n"
        f"        return;\n"
        f"    }}\n"
        f"    if (n > self->count) {{\n"
        f"        if (n > self->cap) {{\n"
        f"            unsigned long long nc = self->cap + (self->cap >> 1);\n"
        f"            if (nc < n) nc = n;\n"
        f"            self->cap = nc;\n"
        f"            unsigned int h = fnv1a_rz(g_tsgrz_file);\n"
        f"            unsigned char* nw = reinterpret_cast<unsigned char*>(s_mem_alloc_rz(nc, 11, g_tsgrz_file, h, -6, 0));\n"
        f"            unsigned char* dst = nw;\n"
        f"            unsigned char* src = self->data;\n"
        f"            unsigned char* end = src + self->count;\n"
        f"            while (src != end) {{ *dst = *src; ++dst; ++src; }}\n"
        f"            if (!self->borrowed) s_mem_free_rz(self->data, g_tsgrz_file, -6, 0);\n"
        f"            self->data = nw;\n"
        f"            self->borrowed = 0;\n"
        f"        }}\n"
        f"        unsigned char* p = self->data + self->count;\n"
        f"        unsigned char* end = self->data + n;\n"
        f"        memset(p, 0, static_cast<unsigned long long>(end - p));\n"
        f"        self->count = n;\n"
        f"    }}\n"
        f"}}\n"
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
        cpp = Path(td) / "e1.cpp"
        obj = Path(td) / "e1.obj"
        cpp.write_text(HDR + make_fn("t_e1") + "}\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        cb, rels = next((b, r) for nm, b, r in match_mod.extract_coff_functions(obj) if "t_e1" in nm)

    print(f"Compiled elem=1 template: {len(cb)}B")
    vas = [0x140299E20, 0x1402B5EA0, 0x1403EFEE0, 0x140B714C0]
    exact = []
    for va in vas:
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + 406])
        print(f"  0x{va:X}: len {len(cb)} vs 406, match {mb}/406 ({100.0*mb/406:.1f}%)")
        if len(cb) == 406 and mb == 406:
            exact.append(va)

    if not apply_changes or not exact:
        return 0

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        rd = csv.DictReader(f)
        fns = list(rd.fieldnames or [])
        rows = list(rd)

    hr = sorted([(v, v + 406) for v in exact])
    hs = [s for s, _ in hr]
    kept = []
    for r in rows:
        a = int(r["address"], 16)
        s = int(r["size"])
        idx = bisect.bisect_left(hs, a)
        if (idx > 0 and hr[idx - 1][1] > a) or (idx < len(hr) and hr[idx][0] < a + s):
            if r["status"].strip().lower() == "matched":
                kept.append(r)
            continue
        kept.append(r)
    for v in exact:
        kept.append({
            "address": f"0x{v:016X}",
            "rva": f"0x{v - 0x140000000:08X}",
            "size": "406",
            "name": f"sub_{v:X}",
            "status": "matched",
            "unit": "src/game/tsg_resize.cpp",
            "unwind_rva": "",
        })
    kept.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fns)
        w.writeheader()
        w.writerows(kept)

    txt = OUT_PATH.read_text(encoding="utf-8")
    end_m = "} // namespace wow"
    if end_m in txt:
        txt = txt[: txt.rfind(end_m)]
    for v in exact:
        txt += f"\n// match: 0x{v:X} (406 bytes, TSGrowableArray<uint8_t>::Resize)\n" + make_fn(f"sub_{v:X}")
    txt += "} // namespace wow\n"
    OUT_PATH.write_text(txt, encoding="utf-8")
    print(f"Appended {len(exact)} exact elem=1 functions (+{len(exact) * 406:,}B)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
