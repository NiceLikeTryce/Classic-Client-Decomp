#!/usr/bin/env python3
"""Bulk sweeper for unmatched HtTaggedCb scalar deleting destructors
(0x1410BBED0 family: 17+ exact 126B matches + offset 8/16/24 variants = 2,142B+!).
Appends verified 100.0% matches cleanly to src/game/bnet_ht_dtor.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "bnet_ht_dtor.cpp"

HDR = r"""// Auto-matched HtTaggedCb scalar deleting destructors
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern void ht_op_delete(void* ptr, unsigned long long sz);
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
"""


def make_del_dtor(nm: str, off: int, obj_sz: int) -> str:
    return f"""
struct HtCbDel_{nm} {{
    unsigned char pad[{off}];
    HtTaggedCb cb;
    void* del(unsigned int flags) {{
        cb.~HtTaggedCb();
        if (flags & 1) {{
            ht_op_delete(this, {obj_sz}u);
        }}
        return this;
    }}
}};
void* {nm}(HtCbDel_{nm}* self, unsigned int flags) {{
    return self->del(flags);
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

    # Scan for ALL 126B scalar deleting dtors with HtTaggedCb at offset 8, 16, 24, 32, 40
    # Prologue: 48 89 5c 24 08 48 89 74 24 10 57 48 83 ec 20 f6 41 <off> 01
    # Tail:     48 83 c4 20 5f c3
    cands: list[tuple[int, int, int, int]] = []  # (va, sz, off, obj_sz)
    seen = set()
    for off in (8, 16, 24, 32, 40, 48):
        pat = bytes.fromhex("48895c24084889742410574883ec20f641") + bytes([off, 1])
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            pos = i + 1
            if i + 126 > len(data):
                continue
            if data[i + 120 : i + 126] != bytes.fromhex("4883c4205fc3"):
                continue
            # Verify `mov edx, imm32` at +0x5e (or +0x5c..+0x62)
            chunk = data[i : i + 126]
            ba_pos = chunk.find(b"\xba", 0x58, 0x66)
            if ba_pos < 0:
                continue
            obj_sz = struct.unpack("<I", chunk[ba_pos + 1 : ba_pos + 5])[0]
            if obj_sz < off + 8 or obj_sz > 0x10000:
                continue
            va = base + i
            if va in seen or ov_matched(va, 126):
                continue
            seen.add(va)
            cands.append((va, 126, off, obj_sz))

    print(f"Found {len(cands)} candidate 126B HtTaggedCb scalar deleting dtors ({len(cands)*126:,}B)")
    if not cands:
        return 0

    # Compile each unique (off, obj_sz) once
    uniq = sorted({(off, obj_sz) for _, _, off, obj_sz in cands})
    src = HDR + "".join(make_del_dtor(f"ref_{off}_{osz}", off, osz) for off, osz in uniq) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "cbd.cpp"
        obj = Path(td) / "cbd.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        funcs = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact: list[tuple[int, int, int, int]] = []
    for va, sz, off, osz in cands:
        kn = next((k for k in funcs if f"ref_{off}_{osz}" in k), None)
        if not kn:
            continue
        cb, rels = funcs[kn]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, off, osz))

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    # Append to src/game/bnet_ht_dtor.cpp (declare ht_op_delete once right before)
    existing = OUT_PATH.read_text(encoding="utf-8")
    marker = "\n} // namespace wow\n"
    idx = existing.rfind(marker)
    add = "\n// --- HtTaggedCb scalar deleting destructors (126B) ---\nextern void ht_op_delete(void* ptr, unsigned long long sz);\n" + "".join(
        make_del_dtor(f"sub_{va:X}", off, osz) for va, _, off, osz in exact
    )
    if idx >= 0:
        OUT_PATH.write_text(existing[:idx] + add + existing[idx:], encoding="utf-8")
    else:
        OUT_PATH.write_text(existing + add, encoding="utf-8")

    unit_rel = "src/game/bnet_ht_dtor.cpp"
    new_rows = []
    exact_map = {va: sz for va, sz, _, _ in exact}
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
            for eva, esz, _, _ in exact:
                if va < eva + esz and va + sz > eva:
                    drop = True
                    break
        if not drop:
            new_rows.append(r)

    for va, sz, _, _ in exact:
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

    print(f"Appended {len(exact)} exact functions to {OUT_PATH} and updated {CSV_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
