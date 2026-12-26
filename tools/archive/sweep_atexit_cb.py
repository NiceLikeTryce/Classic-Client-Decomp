#!/usr/bin/env python3
"""Bulk sweeper for global atexit destructors (0x1425AA000+ CRT tail):
- 36x 84B global HtTaggedCb atexit destructors (3,024B)
- 2x 101B global SmallVec (stride 48) atexit destructors (202B)
- 2x 98B  global SmallVec (stride 40) atexit destructors (196B)
Total: 40 exact matches = 3,422 bytes!
Writes verified 100.0% matches cleanly to src/game/atexit_dtor.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "atexit_dtor.cpp"

HDR = r"""// Auto-matched global atexit HtTaggedCb & SmallVec destructors
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern void sv_destroy_range(void* begin, void* end, unsigned char flag);
extern const char k_sv_file[];
struct HtCbVtbl {
    void (*destroy)(void* self, int flag);
};
struct HtTaggedCb {
    union {
        unsigned char bytes[8];
        unsigned long long raw;
    };
    ~HtTaggedCb() {
        void* obj = (bytes[0] & 1) ? reinterpret_cast<void*>(raw & ~1ull) : static_cast<void*>(this);
        if (obj) {
            (*reinterpret_cast<HtCbVtbl**>(obj))->destroy(obj, 0);
            if (bytes[0] & 1) {
                s_free(reinterpret_cast<void*>(raw & ~1ull), nullptr, -6, 0);
            }
            raw = 1;
        }
    }
};
template <unsigned long long Stride>
struct GlobalSv {
    unsigned char (*data)[Stride];
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void destroy(unsigned char flag) {
        sv_destroy_range(data, data + size, flag);
        if (!is_inline) {
            s_free(data, k_sv_file, -6, 0);
            data = nullptr;
        }
    }
};
"""


def make_cb_fn(nm: str) -> str:
    return f"""
extern HtTaggedCb g_cb_{nm};
void {nm}() {{
    g_cb_{nm}.~HtTaggedCb();
}}
"""


def make_sv_fn(nm: str, stride: int) -> str:
    return f"""
extern GlobalSv<{stride}> g_sv_{nm};
void {nm}(unsigned char flag) {{
    g_sv_{nm}.destroy(flag);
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

    pat = bytes.fromhex("4883ec28488b")
    tail = bytes.fromhex("4883c428c3")
    needle = bytes.fromhex("458d41fa")
    cands = []
    seen = set()
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        e = data.find(tail, i, i + 160)
        if e < 0:
            continue
        sz = e + len(tail) - i
        ch = data[i : i + sz]
        if needle not in ch:
            continue
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        if sz == 84 and bytes.fromhex("48c705") in ch and bytes.fromhex("01000000") in ch:
            seen.add(va)
            cands.append((va, sz, ("cb", 0)))
        elif sz == 101 and bytes.fromhex("488d144048c1e204") in ch:
            seen.add(va)
            cands.append((va, sz, ("sv", 48)))
        elif sz == 98 and bytes.fromhex("488d1480488d14d1") in ch:
            seen.add(va)
            cands.append((va, sz, ("sv", 40)))

    print(f"Found {len(cands)} candidate global atexit destructors ({sum(x[1] for x in cands):,}B)")
    if not cands:
        return 0

    uniq = sorted({x[2] for x in cands})
    spec_to_name = {}
    parts = [HDR]
    for idx, sp in enumerate(uniq):
        nm = f"ref_{idx}"
        spec_to_name[sp] = nm
        parts.append(make_cb_fn(nm) if sp[0] == "cb" else make_sv_fn(nm, sp[1]))
    parts.append("\n} // namespace wow\n")

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ax.cpp"
        obj = Path(td) / "ax.obj"
        cpp.write_text("".join(parts), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        funcs = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, sp in cands:
        rnm = spec_to_name[sp]
        kn = next((k for k in funcs if f"?{rnm}@" in k), None)
        if not kn:
            continue
        cb, rels = funcs[kn]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, sp))
        else:
            print(f"  MISS 0x{va:X} {sp}: len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    out_parts = [HDR]
    for va, _, sp in exact:
        nm = f"sub_{va:X}"
        out_parts.append(make_cb_fn(nm) if sp[0] == "cb" else make_sv_fn(nm, sp[1]))
    out_parts.append("\n} // namespace wow\n")
    OUT_PATH.write_text("".join(out_parts), encoding="utf-8")

    unit_rel = "src/game/atexit_dtor.cpp"
    new_rows = []
    exact_map = {va: sz for va, sz, _ in exact}
    existing_vas = set()
    for r in rows:
        va = int(r["address"], 16)
        sz = int(r["size"])
        if va in exact_map:
            r["size"] = str(exact_map[va])
            r["name"] = f"sub_{va:X}"
            r["status"] = "matched"
            r["unit"] = unit_rel
            existing_vas.add(va)
            new_rows.append(r)
            continue
        drop = False
        if r["status"].strip().lower() != "matched":
            for eva, esz, _ in exact:
                if va < eva + esz and va + sz > eva:
                    drop = True
                    break
        if not drop:
            new_rows.append(r)

    for va, sz, _ in exact:
        if va not in existing_vas:
            row = {k: "" for k in fieldnames}
            row["address"] = f"0x{va:016X}"
            row["rva"] = f"0x{va - 0x140000000:08X}"
            row["size"] = str(sz)
            row["name"] = f"sub_{va:X}"
            row["status"] = "matched"
            row["unit"] = unit_rel
            new_rows.append(row)

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)

    print(f"Wrote {len(exact)} exact functions to {OUT_PATH} and updated {CSV_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
