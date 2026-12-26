#!/usr/bin/env python3
"""Generalized bulk sweeper for SmallVec<StructWith1to3NestedSmallVecs>::reserve(new_cap)
(strict 100.00% masked byte-match on MSVC 14.28.29910)."""
from __future__ import annotations

import bisect
import csv
import re
import subprocess
import sys
import tempfile
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_64

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402
import sweep_sv_op_assign_mc as sw  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "sv_reserve5.cpp"
BASE = 0x140000000


def parse_reg_off(op: str, reg: str):
    op = op.strip()
    if op == f"[{reg}]":
        return 0
    mo = re.fullmatch(rf"\[{reg} \+ (0x[0-9a-f]+|\d+)\]", op)
    if mo:
        return int(mo.group(1), 0)
    mo = re.fullmatch(rf"\[{reg} - (0x[0-9a-f]+|\d+)\]", op)
    if mo:
        return -int(mo.group(1), 0)
    return None


def make_mask(code: bytes, relocs) -> bytearray:
    mask = bytearray(len(code))
    for ro, _rt in relocs:
        for k in range(4):
            if ro + k < len(mask):
                mask[ro + k] = 1
    return mask


def is_exact(orig: bytes, code: bytes, relocs) -> bool:
    if len(code) != len(orig):
        return False
    mask = make_mask(code, relocs)
    return all(mask[i] or code[i] == orig[i] for i in range(len(code)))


def parse_cand(md: Cs, td: bytes, tva: int, va: int):
    off = (va - BASE) - tva
    ins = list(md.disasm(td[off : off + 760], va))
    if len(ins) < 50:
        return None
    if not any("0x7fffffffffffffff" in x.op_str for x in ins[:10]):
        return None
    epi_k = None
    for k in range(30, len(ins) - 4):
        if (
            ins[k].mnemonic == "add"
            and ins[k].op_str == "rsp, 0x38"
            and ins[k + 1].mnemonic == "pop"
            and ins[k + 2].mnemonic == "pop"
            and ins[k + 2].op_str == "rsi"
            and ins[k + 3].mnemonic == "ret"
        ):
            epi_k = k
            break
    if epi_k is None:
        return None
    sz = (ins[epi_k + 3].address + ins[epi_k + 3].size) - va
    body = ins[: epi_k + 4]

    # Parse alloc call parameters
    alloc_line = alloc_tag = free_line = elem_sz = None
    first_call = None
    mul_factor = None
    for k, x in enumerate(body):
        if x.mnemonic == "call" and first_call is None:
            first_call = k
            break
        if x.mnemonic == "mov":
            mo = re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str)
            if mo:
                alloc_line = int(mo.group(1), 0)
            mo = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", x.op_str)
            if mo:
                alloc_tag = int(mo.group(1), 0)
        elif x.mnemonic == "lea":
            mo = re.fullmatch(r"edx, \[r\w+ \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
            if mo:
                alloc_tag = int(mo.group(1), 0)
            mo = re.fullmatch(r"rcx, \[r8 \+ r8\*(\d+)\]", x.op_str)
            if mo:
                mul_factor = 1 + int(mo.group(1))
            mo = re.fullmatch(r"ecx, \[rax \+ rax\*(\d+)\]", x.op_str)
            if mo:
                mul_factor = 1 + int(mo.group(1))
        elif x.mnemonic == "imul" and x.op_str.startswith("rcx, r8, "):
            elem_sz = int(x.op_str.split(",")[2].strip(), 0)
        elif x.mnemonic == "imul" and x.op_str.startswith("rcx, "):
            parts_i = [p.strip() for p in x.op_str.split(",")]
            if len(parts_i) == 3 and parts_i[2].startswith(("0x", "1", "2", "3", "4", "5", "6", "7", "8", "9")):
                elem_sz = int(parts_i[2], 0)
        elif x.mnemonic == "shl" and x.op_str.startswith("rcx, "):
            sh = int(x.op_str.split(",")[1].strip(), 0)
            if mul_factor is not None:
                elem_sz = mul_factor << sh
            elif elem_sz is None:
                elem_sz = 1 << sh
    if first_call is None or alloc_line is None or alloc_tag is None or elem_sz is None:
        return None
    if elem_sz < 0x18 or elem_sz > 0x800:
        return None

    post = body[first_call + 1 :]
    calls = [k for k, x in enumerate(post) if x.mnemonic == "call"]
    if len(calls) < 2:
        return None

    # Detect `cmp src, end; je` right before copy loop; src_reg is the FIRST operand of cmp!
    je_k = next((k for k in range(1, len(post)) if post[k].mnemonic == "je" and post[k - 1].mnemonic == "cmp"), None)
    if je_k is None:
        return None
    cmp_lhs = post[je_k - 1].op_str.split(",")[0].strip()
    if cmp_lhs not in ("rbx", "rdi", "rsi", "r12", "r13", "r14", "r15"):
        return None
    src_reg = cmp_lhs

    # End of copy loop = `add <src_reg>, elem_sz`
    copy_end = None
    for k in range(je_k + 1, len(post)):
        x = post[k]
        if x.mnemonic == "add" and re.fullmatch(rf"{src_reg}, (0x[0-9a-f]+|\d+)", x.op_str):
            _reg, imm = x.op_str.split(",")
            if int(imm.strip(), 0) == elem_sz:
                copy_end = k
                break
    if copy_end is None:
        return None

    copy_ins = post[je_k + 1 : copy_end]
    # Also parse `lea rdx, [src_reg + off]` ONLY using direct `src_reg` and `fields` via clean regex
    # Check `copy_calls` inside `copy_ins`
    copy_calls = [k for k, x in enumerate(copy_ins) if x.mnemonic == "call"]
    if not (1 <= len(copy_calls) <= 3):
        return None

    # Parse nested SmallVec offsets from `lea rdx, [src_reg + sub_off]` before each copy call
    sub_offs: list[int] = []
    sub_zeroed: list[bool] = []
    prev_k = 0
    # Also support `dst` initialized with `rax + 4` (wrap f_4.. in struct?) AND `sub_offs` with `mov rdx, ...`
    for ck in copy_calls:
        so = None
        zeroed = False
        for x in copy_ins[prev_k:ck]:
            if x.mnemonic == "lea" and x.op_str.startswith("rdx, "):
                o = parse_reg_off(x.op_str.split(",", 1)[1], src_reg)
                if o is not None and o >= 0:
                    so = o
            elif x.mnemonic == "mov" and x.op_str.startswith("rdx, ") and x.op_str.endswith(src_reg):
                so = 0
            if x.mnemonic == "mov" and re.search(r", r1\d$", x.op_str) and "qword ptr" in x.op_str and src_reg not in x.op_str:
                zeroed = True
        if so is None or so + 0x18 > elem_sz or so in sub_offs:
            return None
        sub_offs.append(so)
        sub_zeroed.append(zeroed)
        prev_k = ck + 1

    # Detect free_line near end
    for x in reversed(post):
        if x.mnemonic == "mov" and x.op_str.startswith("r8d, "):
            free_line = int(x.op_str.split(",")[1].strip(), 0)
            break
        if x.mnemonic == "lea":
            mo = re.fullmatch(r"r8d, \[r\w+ - (0x[0-9a-f]+|\d+)\]", x.op_str)
            if mo:
                free_line = -int(mo.group(1), 0)
                break
    if free_line is None:
        return None

    # Parse dtor loop (between copy_end+1 and final free)
    dtor_ins = post[copy_end + 1 :]
    # Count calls in dtor_ins excluding the very last sv_free4
    dtor_calls = [k for k, x in enumerate(dtor_ins) if x.mnemonic == "call"]
    if not dtor_calls:
        return None
    # Each nested sub is either out-of-line dtor call or inline sv_free4 (with optional clear)
    sub_dtor_ool = [False] * len(sub_offs)
    sub_dtor_clear = [False] * len(sub_offs)
    n_extra_calls = len(dtor_calls) - 1
    if n_extra_calls == len(sub_offs):
        # Check if any `cmp [reg+0x10], 0` exists in dtor loop (means inline sv_free4, not OOL!)
        has_inline_cmp = any(x.mnemonic == "cmp" and "+ 0x10], 0" in x.op_str for x in dtor_ins[: dtor_calls[-1]])
        if has_inline_cmp:
            sub_dtor_ool = [False] * len(sub_offs)
            has_clr = any(x.mnemonic == "mov" and re.fullmatch(r"qword ptr \[r\w+\], r1\d", x.op_str) for x in dtor_ins[: dtor_calls[-1]])
            sub_dtor_clear = [has_clr] * len(sub_offs)
        else:
            sub_dtor_ool = [True] * len(sub_offs)
    else:
        return None

    # Parse scalar fields in copy loop
    fields: dict[int, int] = {}
    for x in copy_ins:
        if "," not in x.op_str or x.mnemonic == "lea":
            continue
        rhs = x.op_str.split(",", 1)[1].strip()
        if f"[{src_reg}" not in rhs:
            continue
        mo = re.search(rf"\[{src_reg}(?: \+ (0x[0-9a-f]+|\d+))?\]", rhs)
        if not mo:
            continue
        o = int(mo.group(1), 0) if mo.group(1) else 0
        if x.mnemonic == "movzx" and "byte ptr" in rhs:
            fields[o] = 1
        elif x.mnemonic == "movzx" and "word ptr" in rhs:
            fields[o] = 2
        elif x.mnemonic in ("mov", "movss") and "dword ptr" in rhs:
            fields[o] = 4
        elif x.mnemonic == "mov" and "qword ptr" in rhs:
            fields[o] = 8
        elif x.mnemonic == "movups" and "xmmword ptr" in rhs:
            fields[o] = 16
        elif x.mnemonic == "movsd" and "qword ptr" in rhs:
            fields[o] = 9  # unaligned 8B via movsd
        else:
            return None

    # Check overlap with nested SmallVecs
    for so in sub_offs:
        for o, fs in fields.items():
            fsize = 8 if fs == 9 else fs
            if o < so + 0x18 and o + fsize > so:
                return None

    # Detect Blob24: movups at o (16) + movsd at o+16 (9)
    return {
        "va": va,
        "sz": sz,
        "esz": elem_sz,
        "sub_offs": sub_offs,
        "sub_zeroed": sub_zeroed,
        "sub_dtor_ool": sub_dtor_ool,
        "sub_dtor_clear": sub_dtor_clear,
        "fields": fields,
        "atag": alloc_tag,
        "aline": alloc_line,
        "fline": free_line,
        "orig": td[off : off + sz],
    }


def emit_entry(c: dict, blob24_mode: bool = False, wrap_rest: bool = False) -> str:
    va = c["va"]
    fn = f"k_svf5_{va:x}"
    fields = dict(c["fields"])
    items: dict[int, tuple[str, str, int, str]] = {}

    if blob24_mode:
        for o in sorted(list(fields.keys())):
            if fields.get(o) == 16 and fields.get(o + 16) == 9:
                items[o] = (f"SvB24_{va:x}_{o:x}", f"b_{o:x}", 24, f"b_{o:x}(o.b_{o:x})")
                del fields[o]
                del fields[o + 16]

    extra_structs = []
    if wrap_rest and 0 in fields and fields[0] == 4 and 4 in fields and fields[4] == 4:
        # Group contiguous 4-byte fields starting at offset 4 into a sub-struct (shifts rdi base from +8 to +4!)
        grp = []
        off_g = 4
        while fields.get(off_g) == 4:
            grp.append(off_g)
            del fields[off_g]
            off_g += 4
        if grp:
            gn = f"SvGrp_{va:x}"
            gfields = "; ".join(f"unsigned int g_{x:x}" for x in grp) + ";"
            ginit = ", ".join(f"g_{x:x}(o.g_{x:x})" for x in grp)
            extra_structs.append(f"struct {gn} {{ {gfields} {gn}(const {gn}& o) : {ginit} {{}} }};")
            items[4] = (gn, "grp4", 4 * len(grp), "grp4(o.grp4)")
    for o, fs in sorted(fields.items()):
        if fs == 1:
            items[o] = ("unsigned char", f"f_{o:x}", 1, f"f_{o:x}(o.f_{o:x})")
        elif fs == 2:
            items[o] = ("unsigned short", f"f_{o:x}", 2, f"f_{o:x}(o.f_{o:x})")
        elif fs == 4:
            items[o] = ("unsigned int", f"f_{o:x}", 4, f"f_{o:x}(o.f_{o:x})")
        elif fs == 9:
            sn = f"SvDbl_{va:x}_{o:x}"
            extra_structs.append(f"struct {sn} {{ float a, b; }};")
            items[o] = (sn, f"f_{o:x}", 8, f"f_{o:x}(o.f_{o:x})")
        elif fs == 8:
            if (o % 8) != 0:
                items[o] = ("unsigned int", f"f_{o:x}a", 4, f"f_{o:x}a(o.f_{o:x}a)")
                items[o + 4] = ("unsigned int", f"f_{o:x}b", 4, f"f_{o:x}b(o.f_{o:x}b)")
            else:
                items[o] = ("unsigned long long", f"f_{o:x}", 8, f"f_{o:x}(o.f_{o:x})")
        elif fs == 16:
            items[o] = ("unsigned long long", f"f_{o:x}[2]", 16, f"f_{o:x}{{o.f_{o:x}[0], o.f_{o:x}[1]}}")

    sub_defs = []
    for idx, so in enumerate(c["sub_offs"]):
        sn = f"SvSub5_{va:x}_{idx}"
        zeroed = c["sub_zeroed"][idx]
        ool = c["sub_dtor_ool"][idx]
        clr = c["sub_dtor_clear"][idx]
        if zeroed:
            ctor = f"{sn}(const {sn}& o) : data(nullptr), size(0), cap(0), is_inline(0) {{ move_from(o); }}"
        else:
            ctor = f"{sn}(const {sn}& o);"
        if ool:
            dtor = f"~{sn}();"
        else:
            clrs = " data = nullptr;" if clr else ""
            dtor = f"~{sn}() {{ if (!is_inline) {{ sv_free4(data, {fn}, {c['fline']}, 0);{clrs} }} }}"
        sub_defs.append(
            f"struct {sn} {{\n"
            f"    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;\n"
            f"    void move_from(const {sn}& o);\n"
            f"    {ctor}\n"
            f"    {dtor}\n"
            f"}};"
        )
        items[so] = (sn, f"sub{idx}", 0x18, f"sub{idx}(o.sub{idx})")

    for o, (ty, _nm, sz_f, _in) in sorted(items.items()):
        if ty.startswith("SvB24_"):
            extra_structs.append(f"struct {ty} {{ unsigned long long a, b, c; }};")

    body_lines = []
    init_list = []
    cur = 0
    for o in sorted(items):
        ty, nm_f, sz_f, init_s = items[o]
        if o > cur:
            body_lines.append(f"    unsigned char p_{cur:x}[{o - cur}];")
        body_lines.append(f"    {ty} {nm_f};")
        init_list.append(init_s)
        cur = o + sz_f
    if c["esz"] > cur:
        body_lines.append(f"    unsigned char p_{cur:x}[{c['esz'] - cur}];")

    en = f"SvEl5_{va:x}"
    on = f"SvOut5_{va:x}"
    parts = [
        f"extern const char {fn}[];",
        *extra_structs,
        *sub_defs,
        f"struct {en} {{",
        *body_lines,
        f"    {en}(const {en}& o) : {', '.join(init_list)} {{}}",
        "};",
        f"struct {on} {{",
        f"    {en}* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;",
        "    void reserve(unsigned long long new_cap);",
        "};",
        f"void {on}::reserve(unsigned long long new_cap) {{",
        "    if (new_cap <= cap) return;",
        "    unsigned long long grow = cap + (cap >> 1);",
        "    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;",
        "    cap = ncap;",
        f"    {en}* buf = static_cast<{en}*>(sv_alloc6(ncap * sizeof({en}), {c['atag']}u, {fn}, sv_fnv1a({fn}), {c['aline']}, 0));",
        f"    {en}* dst = buf;",
        f"    for ({en}* p = data, *e = data + size; p != e; ++dst, ++p) {{ if (dst) new (dst) {en}(*p); }}",
        f"    {en}* e2 = data + size;",
        f"    for ({en}* p = data; p != e2; ++p) {{ p->~{en}(); }}",
        f"    if (!is_inline) {{ sv_free4(data, {fn}, {c['fline']}, 0); }}",
        "    data = buf; is_inline = 0;",
        "}",
    ]
    return "\n".join(parts)


HEADER = """// Auto-matched generalized SmallVec<StructWith1to3NestedSmallVecs>::reserve clones (MSVC 14.28.29910)
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern void* sv_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
extern void sv_free4(void* ptr, const char* file, int line, unsigned int flags);
static __forceinline unsigned int sv_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
"""


def main() -> None:
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()
    md = Cs(CS_ARCH_X86, CS_MODE_64)

    matched_ranges = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_ranges.append((a, a + int(r["size"])))
    matched_ranges.sort()
    ms = [x for x, _ in matched_ranges]

    def is_m(a: int) -> bool:
        i = bisect.bisect_right(ms, a) - 1
        return i >= 0 and a < matched_ranges[i][1]

    pat = re.compile(rb"\x40\x56\x41[\x54-\x57]\x48\x83\xec\x38\x48\x8b\xf1\x49[\xbc-\xbf]\xff\xff\xff\xff\xff\xff\xff\x7f")
    cands = []
    for mo in pat.finditer(td):
        va = BASE + tva + mo.start()
        if is_m(va):
            continue
        c = parse_cand(md, td, tva, va)
        if c:
            cands.append(c)
    print(f"Parsed {len(cands)} candidate SmallVec::reserve functions (1-3 nested SmallVecs)")

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    winners = []
    for c in cands:
        matched_code = None
        for b24, wr in ((True, False), (False, False), (False, True)):
            # Skip redundant combos
            if b24 and not any(c["fields"].get(o) == 16 and c["fields"].get(o + 16) == 9 for o in c["fields"]):
                continue
            if wr and not (c["fields"].get(0) == 4 and c["fields"].get(4) == 4):
                continue
            src = HEADER + emit_entry(c, blob24_mode=b24, wrap_rest=wr) + "\n}\n"
            with tempfile.TemporaryDirectory() as tdir:
                cpp = Path(tdir) / "t.cpp"
                obj = Path(tdir) / "t.obj"
                cpp.write_text(src, encoding="utf-8")
                res = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
                if res.returncode != 0:
                    continue
                funcs = sw.extract_funcs(obj)
            hits = [(k, v) for k, v in funcs.items() if f"SvOut5_{c['va']:x}" in k and "reserve" in k]
            if not hits:
                continue
            code, relocs = hits[0][1]
            if is_exact(c["orig"], code, relocs):
                matched_code = emit_entry(c, blob24_mode=b24, wrap_rest=wr)
                break
        if matched_code:
            winners.append((c["va"], c["sz"], matched_code))
            print(f"  EXACT 100.00%: 0x{c['va']:x} ({c['sz']}B, {len(c['sub_offs'])} nested)")
        else:
            print(f"  miss         : 0x{c['va']:x} ({c['sz']}B, {len(c['sub_offs'])} nested)")

    print(f"\nWinners: {len(winners)}/{len(cands)}, total bytes: {sum(sz for _, sz, _ in winners):,}")
    if not winners:
        return

    OUT_PATH.write_text(HEADER + "\n".join(code for _, _, code in winners) + "\n} // namespace wow\n", encoding="utf-8")

    # Strict disk-verify straight from saved OUT_PATH
    with tempfile.TemporaryDirectory() as tdir:
        obj = Path(tdir) / "v.obj"
        res = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(OUT_PATH)], env=env, capture_output=True, text=True)
        if res.returncode != 0:
            print("VERIFY COMPILE FAILED:", res.stdout[:1000], res.stderr[:1000])
            sys.exit(1)
        vfuncs = sw.extract_funcs(obj)

    verified = {}
    for sym, (code, relocs) in vfuncs.items():
        if "reserve" not in sym:
            continue
        mo = re.search(r"SvOut5_([0-9a-f]+)", sym)
        if not mo:
            continue
        va = int(mo.group(1), 16)
        off = (va - BASE) - tva
        orig = td[off : off + len(code)]
        if not is_exact(orig, code, relocs):
            print(f"DISK VERIFY FAILED at 0x{va:x}")
            sys.exit(1)
        verified[va] = len(code)

    print(f"STRICT DISK-VERIFIED FROM {OUT_PATH.name}: {len(verified)}/{len(winners)} (100.00% EXACT), {sum(verified.values()):,} bytes")

    # Update config/functions.csv cleanly
    rows = []
    fieldnames = None
    removed = 0
    v_sorted = sorted((va, va + sz) for va, sz in verified.items())

    def overlaps_v(a: int, b: int) -> bool:
        for x, y in v_sorted:
            if y <= a:
                continue
            if x >= b:
                break
            return True
        return False

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            a = int(r["address"], 16)
            sz = int(r["size"])
            if r["status"] != "matched" and overlaps_v(a, a + sz):
                removed += 1
                continue
            rows.append(r)

    for va in sorted(verified):
        sz = verified[va]
        rows.append({
            "address": f"0x{va:016x}",
            "rva": f"0x{va - BASE:08x}",
            "size": str(sz),
            "name": f"SvOut5_{va:x}_reserve",
            "status": "matched",
            "unit": "src/game/sv_reserve5.cpp",
            "unwind_rva": "",
        })
    rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)
    print(f"Updated {CSV_PATH.name}: +{len(verified)} matched, -{removed} overlapping unmatched rows removed.")


if __name__ == "__main__":
    main()
