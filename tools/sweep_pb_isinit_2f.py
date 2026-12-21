#!/usr/bin/env python3
"""Bulk sweeper for 2-field protobuf IsInitialized() functions (sub_141DA9F70 family, 100B).

Uses `has_b(bit)` so MSVC 14.29 emits the exact `mov eax, [rbx+0x10]; shr eax, 1; test al, 1`.
Guarantees ZERO overlap with already-matched rows and 100.0% exact byte match.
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
GX_PATH = ROOT / "src" / "game" / "gx_api.cpp"

HDR = r"""
namespace wow {
struct PbI36Sub {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool IsInitialized();
};
struct PbI36Def { unsigned char pad[0x90]; };
extern PbI36Def* g_pbi36_def;
struct PbI36 {
    unsigned long long vtbl;
    void* unk;
    unsigned int has_bits[1];
    unsigned int pad;
    unsigned char body[0x78];
    __forceinline bool has_b(unsigned int bit) const { return (has_bits[0] & (1u << bit)) != 0; }
    __forceinline PbI36Sub* sub_at(int off) { return *reinterpret_cast<PbI36Sub**>(body + (off - 0x18)); }
    __forceinline PbI36Sub* def_at(int off) { return *reinterpret_cast<PbI36Sub**>(g_pbi36_def->pad + off); }
};
}
"""


def make_fn(nm: str, fields: tuple) -> str:
    lines = [f"bool {nm}(PbI36* self) {{"]
    for bit, foff in fields:
        lines.append(
            f"    if (self->has_b({bit})) {{\n"
            f"        PbI36Sub* p = self->sub_at(0x{foff:x}) ? self->sub_at(0x{foff:x}) : self->def_at(0x{foff:x});\n"
            f"        if (!p->IsInitialized()) return false;\n"
            f"    }}"
        )
    lines.append("    return true;")
    lines.append("}")
    return "\n".join(lines)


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

    pat = bytes.fromhex("40534883ec20f641")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        tb = data[i : i + 260]
        ins = list(cs.disasm(tb, va))
        rets = [k for k, x in enumerate(ins) if x.mnemonic == "ret"]
        if len(rets) < 2:
            continue
        end_i = rets[1]
        sz = (ins[end_i].address + ins[end_i].size) - va
        if not (80 <= sz <= 240) or ov_matched(va, sz):
            continue
        calls = [x for x in ins[:end_i] if x.mnemonic == "call"]
        if not (2 <= len(calls) <= 5) or not all(c.op_str == "qword ptr [rax + 0x20]" for c in calls):
            continue
        # Extract first bit mask from ins[2] (`test byte ptr [rcx + off], mask`)
        mt0 = re.search(r"byte ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", ins[2].op_str)
        if not mt0 or int(mt0.group(1), 0) != 0x10:
            continue
        m0 = int(mt0.group(2), 0)
        if m0 not in (1, 2, 4, 8, 16, 32, 64, 128):
            continue
        bit0 = m0.bit_length() - 1
        # Extract (bit, foff) from each `qword ptr [rcx/rbx + off]` before each call
        fields = []
        ok = True
        prev_ci = 2
        for k_idx, c in enumerate(calls):
            ci = ins.index(c)
            seg = ins[prev_ci:ci]
            prev_ci = ci + 1
            if k_idx == 0:
                bit = bit0
            else:
                sh = next((x for x in seg if x.mnemonic == "shr" and x.op_str.startswith(("eax, ", "ecx, "))), None)
                if sh:
                    bit = int(sh.op_str.split(", ")[1], 0)
                else:
                    ok = False
                    break
            mf = next(
                (re.search(r"qword ptr \[r(?:cx|bx) \+ (0x[0-9a-f]+|\d+)\]", x.op_str) for x in seg if x.mnemonic == "mov" and ("qword ptr [rcx +" in x.op_str or "qword ptr [rbx +" in x.op_str) and not x.op_str.endswith("[rax + 0x20]")),
                None,
            )
            if not mf:
                ok = False
                break
            foff = int(mf.group(1), 0)
            if foff < 0x18 or foff >= 0x90:
                ok = False
                break
            fields.append((bit, foff))
        if ok:
            cands.append((va, sz, tuple(fields)))

    print(f"Parsed {len(cands)} multi-field IsInitialized candidates")
    if not cands:
        return 0

    unique = sorted({fields for _, _, fields in cands})
    sh_id = {sh: idx for idx, sh in enumerate(unique)}

    src_lines = [HDR, "namespace wow {"]
    for sh, idx in sh_id.items():
        src_lines.append(make_fn(f"pbi36_t_{idx}", sh))
    src_lines.append("} // namespace wow")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pbi36.cpp"
        obj = Path(td) / "pbi36.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pbi36_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for va, sz, fields in cands:
        idx = sh_id[fields]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
                exact.append((va, sz, fields))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")
    if not exact:
        return 0

    hit_ranges = sorted([(va, va + sz) for va, sz, _ in exact])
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
            for s, _ in ov:
                skipped_hits.add(s)
            kept_rows.append(row)
            continue
        segs = [(r_va, r_end)]
        for s, e in ov:
            new_segs = []
            for a, b in segs:
                if e <= a or s >= b:
                    new_segs.append((a, b))
                else:
                    if a < s:
                        new_segs.append((a, s))
                    if e < b:
                        new_segs.append((e, b))
            segs = new_segs
        for a, b in segs:
            nr = dict(row)
            nr["address"] = f"0x{a:016X}"
            if "rva" in fieldnames:
                nr["rva"] = f"0x{a - 0x140000000:08X}"
            nr["name"] = f"sub_{a:X}"
            nr["size"] = str(b - a)
            kept_rows.append(nr)

    seen_addrs = {int(r["address"], 16) for r in kept_rows}
    final_exact = [x for x in exact if x[0] not in skipped_hits and x[0] not in seen_addrs]
    final_bytes = sum(x[1] for x in final_exact)
    print(f"Final stampable: {len(final_exact)} ({final_bytes:,} bytes, skipped_matched_ov={len(skipped_hits)})")

    if apply_changes and final_exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk pb_isinit_2f sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "struct PbI36Sub" not in gx:
            add_lines.append(HDR.strip())
        add_lines.append("namespace wow {")
        for va, sz, fields in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn(nm, fields))
            kept_rows.append(
                {k: (
                    f"0x{va:016X}" if k == "address" else
                    f"0x{va - 0x140000000:08X}" if k == "rva" else
                    nm if k == "name" else
                    str(sz) if k == "size" else
                    "matched" if k == "status" else
                    "src/game/gx_api.cpp" if k == "unit" else
                    ""
                ) for k in fieldnames}
            )
        add_lines.append("} // namespace wow")
        GX_PATH.write_text(gx + "\n".join(add_lines) + "\n", encoding="utf-8")
        kept_rows.sort(key=lambda r: int(r["address"], 16))
        with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(kept_rows)
        print(f"Stamped {len(final_exact)} exact matches ({final_bytes:,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
