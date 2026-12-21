#!/usr/bin/env python3
"""Bulk sweeper for Google Protobuf ~Message() destructors with RepeatedPtrField /
scalar array free (`call 0x14020b000`):
- Variant A (sub_141DA3330 family): del_str + free_arr(off) + unk_dtor + msg_dtor
- Variant B (sub_141DC7B40 family): del_str + if (self!=def) sub->dtor(1) + loop arr[i]->dtor(1) + free_arr + unk_dtor + msg_dtor
Outputs to src/game/pb_merge.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "pb_merge.cpp"

EXTRA_HDR = "namespace wow { extern void pbd_free_arr(void* p); }\n"


def parse_pbd4(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 480 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 480], va))
    if len(ins) < 20:
        return None
    if ins[0].mnemonic != "mov" or ins[1].mnemonic != "push" or ins[2].op_str != "rsp, 0x20":
        return None
    m1 = re.fullmatch(r"(r(?:di|bx)), qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[3].op_str)
    if not m1 or ins[4].mnemonic != "lea" or ins[5].op_str != "qword ptr [rcx], rax":
        return None
    self_reg = "rdi" if m1.group(1) == "rbx" else "rbx"
    if ins[6].op_str != f"{self_reg}, rcx":
        return None
    str_off = int(m1.group(2), 0)

    # First string delete ends at `mov edx, 0x28; mov rcx, ...; call`
    del_i = next(
        (j for j in range(7, min(28, len(ins))) if ins[j].mnemonic == "mov" and ins[j].op_str == "edx, 0x28" and j + 2 < len(ins) and ins[j+2].mnemonic == "call"),
        None,
    )
    if del_i is None:
        return None
    k = del_i + 3

    # Check tail `lea rcx, [self_reg+8]; call unk_dtor; mov rcx, self_reg; mov rbx, ...; add rsp, 0x20; pop rdi; jmp msg_dtor`
    unk_idx = next(
        (j for j in range(k, len(ins) - 6)
         if ins[j].mnemonic == "lea" and ins[j].op_str == f"rcx, [{self_reg} + 8]"
         and ins[j+1].mnemonic == "call"
         and ins[j+2].op_str == f"rcx, {self_reg}"
         and ins[j+6].mnemonic == "jmp"),
        None,
    )
    if unk_idx is None:
        return None
    end_idx = unk_idx + 6
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    if not (90 <= sz <= 460):
        return None

    # Variant A: 1..6 `mov rcx, [self_reg+arr_off]; call free_arr` right before unk_idx
    if (unk_idx - k) >= 2 and (unk_idx - k) % 2 == 0:
        arr_offs = []
        ok = True
        for j in range(k, unk_idx, 2):
            ma = re.fullmatch(rf"rcx, qword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\]", ins[j].op_str)
            if ins[j].mnemonic == "mov" and ma and ins[j+1].mnemonic == "call":
                arr_offs.append(int(ma.group(1), 0))
            else:
                ok = False
                break
        if ok and arr_offs:
            return (va, sz, "simple_arr", (str_off, tuple(arr_offs)))

    # Variant B: optional `if (self != g_default) sub->dtor(1)...` + `for (i=0; i<cnt; ++i) if (arr[i]) arr[i]->dtor(1);` + `free_arr(arr)`
    if (
        k + 2 < unk_idx
        and ins[k].mnemonic == "cmp" and f"{self_reg}, qword ptr [rip" in ins[k].op_str
        and ins[k+1].mnemonic == "je"
    ):
        k += 2
        sub_offs = []
        while k + 5 < unk_idx:
            if (
                ins[k].mnemonic == "mov"
                and ins[k+1].mnemonic == "test" and ins[k+1].op_str == "rcx, rcx"
                and ins[k+2].mnemonic == "je"
                and ins[k+3].mnemonic == "mov" and ins[k+3].op_str == "rax, qword ptr [rcx]"
                and ins[k+4].mnemonic == "mov" and ins[k+4].op_str == "edx, 1"
                and ins[k+5].mnemonic == "call" and ins[k+5].op_str == "qword ptr [rax]"
            ):
                ms = re.fullmatch(rf"rcx, qword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\]", ins[k].op_str)
                if not ms:
                    return None
                sub_offs.append(int(ms.group(1), 0))
                k += 6
            else:
                break
        # Expect repeated_ptr_field loop ending in `call free_arr` right before unk_idx
        if (
            unk_idx - k >= 10
            and ins[k].mnemonic == "xor" and ins[k].op_str == "edi, edi"
            and ins[k+1].mnemonic == "cmp"
            and ins[unk_idx - 1].mnemonic == "call"
            and ins[unk_idx - 2].mnemonic == "mov"
        ):
            mcnt = re.fullmatch(rf"dword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\], edi", ins[k+1].op_str)
            marr = re.fullmatch(rf"rcx, qword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\]", ins[unk_idx - 2].op_str)
            if mcnt and marr:
                return (va, sz, "sub_rep", (str_off, tuple(sub_offs), int(marr.group(1), 0), int(mcnt.group(1), 0)))
    return None


def make_fn(nm: str, kind: str, arg: tuple) -> str:
    if kind == "simple_arr":
        str_off, arr_offs = arg
        lines = [
            f"void {nm}(PbD* self) {{",
            f"    PbDStr* s0 = self->str_at(0x{str_off:x});",
            "    self->vtbl = g_pbd_vtbl;",
            "    if (s0 != g_pbd_empty && s0) {",
            "        if (s0->cap >= 0) pbd_free(s0->ptr, g_pbd_file, -6, 0);",
            "        pbd_delete(s0, 0x28);",
            "    }",
        ]
        for ao in arr_offs:
            lines.append(f"    pbd_free_arr(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 0x{ao:x}));")
        lines.append("    pbd_unk_dtor(self->unk_ptr());")
        lines.append("    pbd_msg_dtor(self);")
        lines.append("}")
        return "\n".join(lines)
    str_off, sub_offs, arr_off, cnt_off = arg
    lines = [
        f"void {nm}(PbD* self) {{",
        f"    PbDStr* s0 = self->str_at(0x{str_off:x});",
        "    self->vtbl = g_pbd_vtbl;",
        "    pbd_del_str(s0);",
        "    if (self != g_pbd_default) {",
    ]
    for sbo in sub_offs:
        lines.append(f"        if (PbDVirt* p = self->sub_at(0x{sbo:x})) p->dtor(1);")
    lines.append("    }")
    lines.append(f"    for (int i = 0; i < *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(self) + 0x{cnt_off:x}); ++i) {{")
    lines.append(f"        PbDVirt** arr = *reinterpret_cast<PbDVirt***>(reinterpret_cast<unsigned char*>(self) + 0x{arr_off:x});")
    lines.append("        if (arr[i]) arr[i]->dtor(1);")
    lines.append("    }")
    lines.append(f"    pbd_free_arr(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 0x{arr_off:x}));")
    lines.append("    pbd_unk_dtor(self->unk_ptr());")
    lines.append("    pbd_msg_dtor(self);")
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

    cands = []
    seen = set()
    for pathex in (
        "48895c2408574883ec20488b59",
        "48895c2410574883ec20488b79",
        "48895c2408574883ec20488b79",
        "48895c2410574883ec20488b59",
    ):
        pat = bytes.fromhex(pathex)
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            va = base + i
            pos = i + 1
            if va in seen:
                continue
            parsed = parse_pbd4(cs, data, base, va)
            if not parsed:
                continue
            _, sz, kind, arg = parsed
            if ov_matched(va, sz):
                continue
            seen.add(va)
            cands.append((va, sz, kind, arg))

    print(f"Parsed {len(cands)} candidate repeated-arr protobuf dtors")
    if not cands:
        return 0

    hdr = r"""
namespace wow {
struct PbDVirt { virtual void* dtor(unsigned int flags) = 0; };
struct PbDStr { void* ptr; unsigned long long len; long long cap; };
extern const void* const g_pbd_vtbl[];
extern PbDStr* g_pbd_empty;
extern const void* g_pbd_default;
extern const char g_pbd_file[];
extern void pbd_free(void* p, const char* file, int line, int flags);
extern void pbd_delete(void* p, unsigned long long sz);
extern void pbd_unk_dtor(void* unk);
extern void pbd_msg_dtor(void* self);
extern void pbd_free_arr(void* p);
struct PbD {
    const void* const* vtbl;
    unsigned char body[0x100];
    PbDStr* str_at(int off) { return *reinterpret_cast<PbDStr**>(reinterpret_cast<unsigned char*>(this) + off); }
    PbDVirt* sub_at(int off) { return *reinterpret_cast<PbDVirt**>(reinterpret_cast<unsigned char*>(this) + off); }
    void* unk_ptr() { return reinterpret_cast<unsigned char*>(this) + 8; }
};
static __forceinline void pbd_del_str(PbDStr* s) {
    if (s != g_pbd_empty && s) {
        if (s->cap >= 0) pbd_free(s->ptr, g_pbd_file, -6, 0);
        pbd_delete(s, 0x28);
    }
}
}
"""
    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [hdr, "namespace wow {"]
        for off_i, (_va, _sz, kind, arg) in enumerate(chunk):
            src_lines.append(make_fn(f"pbd4_t_{start + off_i}", kind, arg))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbd4.cpp"
            obj = Path(td) / "pbd4.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbd4_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    near = []
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            mc, _ = match_mod.compare_bytes(cb, rels, tb)
            if mc == sz:
                exact.append(item)
            else:
                near.append((va, sz, mc, len(cb)))
        else:
            near.append((va, sz, 0, len(cb)))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")
    if near:
        print(f"Sample non-exact ({len(near)}):")
        for va, sz, mc, clen in near[:5]:
            print(f"  0x{va:X}: target={sz}B compiled={clen}B matched={mc}B")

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
    for va, sz, *_ in applied:
        kept_rows.append(
            {k: (
                f"0x{va:016X}" if k == "address" else
                f"0x{va - 0x140000000:08X}" if k == "rva" else
                f"sub_{va:X}" if k == "name" else
                str(sz) if k == "size" else
                "matched" if k == "status" else
                "src/game/pb_merge.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8")
    add_lines = ["\n// --- sweep_pb_dtor4 exact matches ---"]
    if "pbd_free_arr" not in existing:
        add_lines.append(EXTRA_HDR.strip())
    add_lines.append("namespace wow {")
    for va, _sz, kind, arg in applied:
        add_lines.append(make_fn(f"sub_{va:X}", kind, arg))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
