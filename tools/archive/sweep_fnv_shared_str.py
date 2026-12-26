#!/usr/bin/env python3
"""Wide no-CC bulk sweeper for:
  1. `make_shared<T>` using FNV-1a + 5-arg SMemAlloc (0x14039F130 family)
  2. Protobuf lazy SmallStr setter using FNV-1a + 5-arg SMemAlloc (0x14039E5B0 family)
Writes verified 100.0% byte-exact matches cleanly to src/game/fnv_shared_str.cpp.
"""
from __future__ import annotations

import bisect
import csv
import struct
import sys
import tempfile
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "fnv_shared_str.cpp"

HDR = r"""inline void* operator new(unsigned long long, void* p) { return p; }
namespace wow {
extern void* s_alloc5(unsigned long long size, unsigned int flags, const char* file, unsigned int hash, unsigned int line);
extern void str_assign(void* dst, const void* src, unsigned long long len);
static __forceinline unsigned int fnv1a_ss(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
struct SmallStr189 {
    char* data;
    unsigned long long len;
    unsigned long long cap;
    char sso[16];
    SmallStr189() : len(0) { data = sso; cap = 0x800000000000000fULL; sso[0] = 0; }
};
extern SmallStr189* k_empty_str189;
struct SrcStr189 { const void* p; unsigned long long n; };
struct RefCtrlBase {
    virtual void v0();
    int uses;
    int weaks;
    RefCtrlBase() : uses(1), weaks(1) {}
};
"""


def make_ms(nm: str, alloc_sz: int, line: int) -> str:
    obj_sz = alloc_sz - 0x10
    return f"""
struct Obj_{nm} {{ unsigned char p[0x{obj_sz:X}]; Obj_{nm}(); }};
struct Ctrl_{nm} : RefCtrlBase {{
    unsigned char st[sizeof(Obj_{nm})];
    Ctrl_{nm}() {{ new (st) Obj_{nm}(); }}
}};
struct ShPtr_{nm} {{ Obj_{nm}* ptr; Ctrl_{nm}* ctrl; }};
ShPtr_{nm}* {nm}(ShPtr_{nm}* out) {{
    const char* file = "D:\\\\foo.cpp";
    void* p = s_alloc5(0x{alloc_sz:X}u, 0xBu, file, fnv1a_ss(file), 0x{line:X}u);
    Ctrl_{nm}* c = p ? new (p) Ctrl_{nm}() : nullptr;
    out->ptr = reinterpret_cast<Obj_{nm}*>(c->st);
    out->ctrl = c;
    return out;
}}
"""


def make_str(nm: str, flag_off: int, flag_val: int, slot_off: int, line: int) -> str:
    pad1 = slot_off - (flag_off + 4)
    return f"""
struct Msg_{nm} {{
    unsigned char pad0[0x{flag_off:X}];
    unsigned int flags;
    unsigned char pad1[0x{pad1:X}];
    SmallStr189* s;
    void set_s(const SrcStr189* v);
}};
void Msg_{nm}::set_s(const SrcStr189* v) {{
    flags |= 0x{flag_val:X}u;
    if (s == k_empty_str189) {{
        const char* file = "D:\\\\foo.cpp";
        void* p = s_alloc5(0x28u, 0xBu, file, fnv1a_ss(file), 0x{line:X}u);
        s = p ? new (p) SmallStr189() : nullptr;
    }}
    if (s != reinterpret_cast<const SmallStr189*>(v)) {{
        str_assign(s, v->p, v->n);
    }}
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
        i = bisect.bisect_left(m_starts, va)
        if i > 0 and matched_intervals[i - 1][1] > va:
            return True
        if i < len(matched_intervals) and matched_intervals[i][0] < va + sz:
            return True
        return False

    cands = []
    seen = set()

    # 1. make_shared<T> (0x14039F130): 157B exact pattern (no-CC)
    pro_ms = bytes.fromhex("48895c2408574883ec30488bf9488d15")
    fnv_ms = bytes.fromhex("41b9c59d1c81b844000000")
    pos = 0
    while True:
        i = data.find(pro_ms, pos)
        if i < 0:
            break
        pos = i + 1
        if i + 157 > len(data):
            continue
        if data[i + 20 : i + 31] != fnv_ms:
            continue
        # line at +0x3D: c7 44 24 20 imm32
        if data[i + 0x3D : i + 0x41] != bytes.fromhex("c7442420"):
            continue
        line = struct.unpack_from("<I", data, i + 0x41)[0]
        if data[i + 0x45 : i + 0x49] != bytes.fromhex("8d500bb9"):
            continue
        alloc_sz = struct.unpack_from("<I", data, i + 0x49)[0]
        if data[i + 0x4D] != 0xE8:
            continue
        if data[i + 0x5A : i + 0x6C] != bytes.fromhex("c7400801000000488d4b10c7400c01000000"):
            continue
        if data[i + 0x82 : i + 0x9D] != bytes.fromhex("33db488d431048895f08488b5c2440488907488bc74883c4305fc3"):
            continue
        va = base + i
        if va in seen or ov_matched(va, 157):
            continue
        seen.add(va)
        nm = f"ms_fn_{va:X}"
        cands.append(("ms", va, 157, nm, make_ms(nm, alloc_sz, line)))

    # 2. pb_lazy_str_189 (0x14039E5B0): 189B exact pattern (no-CC)
    pro_st = bytes.fromhex("48895c2408574883ec308349")
    pos = 0
    while True:
        i = data.find(pro_st, pos)
        if i < 0:
            break
        pos = i + 1
        if i + 189 > len(data):
            continue
        flag_off = data[i + 8]
        flag_val = data[i + 9]
        if data[i + 10 : i + 16] != bytes.fromhex("488bf9488b49"):
            continue
        slot_off = data[i + 16]
        if data[i + 17 : i + 24] != bytes.fromhex("488bda483b0d"):
            continue
        if data[i + 0x5E : i + 0x62] != bytes.fromhex("c7442420"):
            continue
        line = struct.unpack_from("<I", data, i + 0x62)[0]
        if data[i + 0x66 : i + 0x6D] != bytes.fromhex("8d500b8d4828e8"):
            continue
        if data[i + 0x81 : i + 0x8B] != bytes.fromhex("48ba0f00000000000080"):
            continue
        if slot_off <= flag_off + 3:
            continue
        va = base + i
        if va in seen or ov_matched(va, 189):
            continue
        seen.add(va)
        nm = f"MS_{va:X}"
        cands.append(("str", va, 189, nm, make_str(nm, flag_off, flag_val, slot_off, line)))

    print(f"Found {len(cands)} make_shared/lazy_str candidates ({sum(x[2] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    src = HDR + "\n".join(x[4] for x in cands) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ss.cpp"
        obj = Path(td) / "ss.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for kind, va, sz, nm, code in cands:
        pat = f"?{nm}@" if kind == "ms" else f"?set_s@Msg_{nm}@"
        key = next((k for k in compiled if pat in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((kind, va, sz, nm, code))
        else:
            print(f"  MISS {kind} 0x{va:X}: len {len(cb)}/{sz} match {mb}/{sz}")

    by_k = {}
    for k, *_ in exact:
        by_k[k] = by_k.get(k, 0) + 1
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[2] for x in exact):,} bytes!!) breakdown={by_k}")
    if not apply_changes or not exact:
        return 0

    OUT_PATH.write_text(HDR + "\n".join(x[4] for x in exact) + "\n} // namespace wow\n", encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for _, va, sz, _, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = [r for r in rows if not inside_exact(int(r["address"], 16), int(r["size"]))]
    for _, va, sz, _, _ in exact:
        new_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"sub_{va:X}",
            "status": "matched",
            "unit": "src/game/fnv_shared_str.cpp",
            "unwind_rva": "",
        })
    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Wrote {len(exact)} exact matches ({sum(x[2] for x in exact):,}B) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
