#!/usr/bin/env python3
"""Bulk sweeper for unmatched HtTaggedCb simple destructors:
- Shape A: push rbx; sub rsp, 0x20; test byte [rcx+off], 1; ~HtTaggedCb; ret (79B+)
- Shape B: push rbx; sub rsp, 0x20; mov rbx, rcx; [1..N member dtor calls]; ~HtTaggedCb(cb_off); ret
- Shape C: scalar deleting dtor with HtTaggedCb at ANY offset (0..0x400)
Appends verified 100.0% matches cleanly to src/game/bnet_ht_dtor.cpp.
"""
from __future__ import annotations

import bisect
import csv
import struct
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "bnet_ht_dtor.cpp"

HDR = r"""// Auto-matched HtTaggedCb simple destructors
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern void ht_op_delete(void* ptr, unsigned long long sz);
extern void ht_mem_dtor(void* ptr);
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


def make_simple_fn(nm: str, cb_off: int) -> str:
    pad = f"    unsigned char pad[{cb_off}];\n" if cb_off > 0 else ""
    return f"""
struct HtCbS_{nm} {{
{pad}    HtTaggedCb cb;
    ~HtCbS_{nm}() {{}}
}};
void {nm}(HtCbS_{nm}* self) {{
    self->~HtCbS_{nm}();
}}
"""


def make_multi_fn(nm: str, cb_off: int, call_offs: tuple[int, ...]) -> str:
    # Build struct with HtTaggedCb at cb_off and 1-byte member slots at each call_off
    items = sorted([(cb_off, 8, "cb")] + [(o, 1, f"m_{o}") for o in set(call_offs)])
    fields = []
    cur = 0
    for off, sz, name in items:
        if off < cur:
            return ""
        if off > cur:
            fields.append(f"    unsigned char pad_{off}[{off - cur}];")
        if name == "cb":
            fields.append("    HtTaggedCb cb;")
        else:
            fields.append(f"    unsigned char {name};")
        cur = off + sz
    calls = "\n".join(f"        ht_mem_dtor(&{o if False else f'm_{o}'});" for o in call_offs)
    return f"""
struct HtCbM_{nm} {{
{chr(10).join(fields)}
    ~HtCbM_{nm}() {{
{calls}
    }}
}};
void {nm}(HtCbM_{nm}* self) {{
    self->~HtCbM_{nm}();
}}
"""


def make_del_fn(nm: str, cb_off: int, obj_sz: int) -> str:
    pad = f"    unsigned char pad[{cb_off}];\n" if cb_off > 0 else ""
    return f"""
struct HtCbD_{nm} {{
{pad}    HtTaggedCb cb;
    void* del(unsigned int flags) {{
        cb.~HtTaggedCb();
        if (flags & 1) {{
            ht_op_delete(this, {obj_sz}u);
        }}
        return this;
    }}
}};
void* {nm}(HtCbD_{nm}* self, unsigned int flags) {{
    return self->del(flags);
}}
"""


def _parse_off(op: str, reg: str) -> int | None:
    if f"{reg} +" in op:
        try:
            return int(op.split(f"{reg} +")[1].split("]")[0].strip(), 0)
        except ValueError:
            return None
    if f"[{reg}]" in op:
        return 0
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

    cands = []
    seen = set()
    tail_s = bytes.fromhex("4883c4205bc3")
    needle_free = bytes.fromhex("458d41fa")

    # Shape A: 40 53 48 83 ec 20 ... 48 83 c4 20 5b c3
    pat_a = bytes.fromhex("40534883ec20")
    pos = 0
    while True:
        i = data.find(pat_a, pos)
        if i < 0:
            break
        pos = i + 1
        e = data.find(tail_s, i, i + 260)
        if e < 0:
            continue
        sz = e + 6 - i
        chunk = data[i : i + sz]
        if needle_free not in chunk:
            continue
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        ins = list(cs.disasm(chunk, va))
        if len(ins) < 10:
            continue
        # Shape A1: simple single HtTaggedCb at offset
        if ins[2].mnemonic == "test" and "byte ptr [rcx" in ins[2].op_str and ins[2].op_str.endswith(", 1"):
            cb_off = _parse_off(ins[2].op_str, "rcx")
            if cb_off is not None and 0 <= cb_off <= 0x2000:
                seen.add(va)
                cands.append((va, sz, ("simple", cb_off)))
            continue
        # Shape A2: mov rbx, rcx; [add/lea rcx, [rbx+off]; call]*; test byte ptr [rbx+cb_off], 1
        if ins[2].mnemonic == "mov" and ins[2].op_str == "rbx, rcx":
            call_offs = []
            idx = 3
            while idx + 1 < len(ins):
                i0, i1 = ins[idx], ins[idx + 1]
                if i0.mnemonic == "add" and i0.op_str.startswith("rcx,") and i1.mnemonic == "call":
                    try:
                        call_offs.append(int(i0.op_str.split(",")[1].strip(), 0))
                    except ValueError:
                        break
                    idx += 2
                elif i0.mnemonic == "lea" and i0.op_str.startswith("rcx,") and i1.mnemonic == "call":
                    mo = _parse_off(i0.op_str, "rbx")
                    if mo is None:
                        break
                    call_offs.append(mo)
                    idx += 2
                elif i0.mnemonic == "mov" and i0.op_str == "rcx, rbx" and i1.mnemonic == "call":
                    call_offs.append(0)
                    idx += 2
                else:
                    break
            if call_offs and idx < len(ins) and ins[idx].mnemonic == "test" and "byte ptr [rbx" in ins[idx].op_str and ins[idx].op_str.endswith(", 1"):
                cb_off = _parse_off(ins[idx].op_str, "rbx")
                if cb_off is not None and 0 <= cb_off <= 0x2000:
                    seen.add(va)
                    cands.append((va, sz, ("multi", cb_off, tuple(call_offs))))

    # Shape C: 48 89 5c 24 08 48 89 74 24 10 57 48 83 ec 20 f6 41 <disp8> 01  (126B)
    # and disp32 variant (f6 81 <disp32> 01)
    pat_c = bytes.fromhex("48895c24084889742410574883ec20f6")
    tail_c = bytes.fromhex("4883c4205fc3")
    pos = 0
    while True:
        i = data.find(pat_c, pos)
        if i < 0:
            break
        pos = i + 1
        e = data.find(tail_c, i, i + 180)
        if e < 0:
            continue
        sz = e + 6 - i
        if sz < 110 or sz > 160:
            continue
        chunk = data[i : i + sz]
        if needle_free not in chunk:
            continue
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        mod = chunk[16]
        if mod == 0x41 and chunk[18] == 1:
            cb_off = chunk[17]
        elif mod == 0x81 and chunk[21] == 1:
            cb_off = struct.unpack("<I", chunk[17:21])[0]
        else:
            continue
        ba_pos = chunk.find(b"\xba", 0x56, sz - 10)
        if ba_pos < 0:
            continue
        obj_sz = struct.unpack("<I", chunk[ba_pos + 1 : ba_pos + 5])[0]
        if obj_sz < cb_off + 8 or obj_sz > 0x10000:
            continue
        seen.add(va)
        cands.append((va, sz, ("del", cb_off, obj_sz)))

    print(f"Parsed {len(cands)} candidate HtTaggedCb dtors ({sum(x[1] for x in cands):,}B)")
    if not cands:
        return 0

    uniq = sorted({x[2] for x in cands})
    spec_to_name = {}
    parts = [HDR]
    for idx, sp in enumerate(uniq):
        nm = f"ref_{idx}"
        if sp[0] == "simple":
            code = make_simple_fn(nm, sp[1])
        elif sp[0] == "multi":
            code = make_multi_fn(nm, sp[1], sp[2])
        else:
            code = make_del_fn(nm, sp[1], sp[2])
        if not code:
            continue
        spec_to_name[sp] = nm
        parts.append(code)
    parts.append("\n} // namespace wow\n")

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "cbs.cpp"
        obj = Path(td) / "cbs.obj"
        cpp.write_text("".join(parts), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        funcs = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, sp in cands:
        rnm = spec_to_name.get(sp)
        if not rnm:
            continue
        kn = next((k for k in funcs if f"?{rnm}@" in k), None)
        if not kn:
            continue
        cb, rels = funcs[kn]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, sp))
        else:
            if len(exact) < 5 or mb >= sz - 8:
                print(f"  MISS 0x{va:X} {sp}: len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    existing = OUT_PATH.read_text(encoding="utf-8")
    marker = "\n} // namespace wow\n"
    idx = existing.rfind(marker)
    add_lines = ["\n// --- HtTaggedCb simple/multi/extended-deleting destructors ---\n"]
    if "ht_mem_dtor" not in existing:
        add_lines.append("extern void ht_mem_dtor(void* ptr);\n")
    for va, _, sp in exact:
        nm = f"sub_{va:X}"
        if sp[0] == "simple":
            add_lines.append(make_simple_fn(nm, sp[1]))
        elif sp[0] == "multi":
            add_lines.append(make_multi_fn(nm, sp[1], sp[2]))
        else:
            add_lines.append(make_del_fn(nm, sp[1], sp[2]))
    add = "".join(add_lines)
    if idx >= 0:
        OUT_PATH.write_text(existing[:idx] + add + existing[idx:], encoding="utf-8")
    else:
        OUT_PATH.write_text(existing + add, encoding="utf-8")

    unit_rel = "src/game/bnet_ht_dtor.cpp"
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

    print(f"Appended {len(exact)} exact functions to {OUT_PATH} and updated {CSV_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
