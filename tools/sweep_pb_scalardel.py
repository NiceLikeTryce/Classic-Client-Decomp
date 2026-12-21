#!/usr/bin/env python3
"""Bulk sweeper for protobuf scalar deleting destructors (like sub_141EF7080, 173/173 = 100.0%):
   self->v = &vtbl;
   if (str != def_str && str) { if (str->cap >= 0) free6(str->ptr, file, -6, 0); op_del(str, 0x28); }
   if (self != def_self && sub) sub->d(1);
   meta_dtor(&self->m);
   base_dtor(self);
   if (flags & 1) op_del(self, sz);
   return self;
"""
from __future__ import annotations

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

    cands = []
    for row in rows:
        if row["status"].strip().lower() == "matched":
            continue
        va = int(row["address"], 16)
        if va % 16 != 0:
            continue
        off = va - base
        if off < 0 or off + 220 >= len(data):
            continue
        b = data[off : off + 220]
        # 48 89 5c 24 08 48 89 74 24 10 57 48 83 ec 20 48 8b 79
        if b[:18] != b"\x48\x89\x5c\x24\x08\x48\x89\x74\x24\x10\x57\x48\x83\xec\x20\x48\x8b\x79":
            continue
        ins = list(cs.disasm(b, va))
        if len(ins) < 35:
            continue
        str_off = b[18]
        # Find ret
        ret_idx = next((idx for idx in range(30, len(ins)) if ins[idx].mnemonic == "ret"), None)
        if ret_idx is None:
            continue
        # Verify SD1 pattern:
        #   mov rdi, [rcx + str_off]; lea rax, [rip+vtbl]; mov [rcx], rax; mov esi, edx; cmp rdi, [rip+def_str]; mov rbx, rcx; je +; test rdi, rdi; je +; ...
        #   ... cmp rbx, [rip+def_self]; je +; mov rcx, [rbx + sub_off]; ... call meta; mov rcx, rbx; call base; test sil, 1; je +; mov edx, sz; mov rcx, rbx; call op_del; mov rsi, [rsp+0x38]; mov rax, rbx; mov rbx, [rsp+0x30]; add rsp, 0x20; pop rdi; ret
        m_sub = None
        m_sz = None
        for i in ins[:ret_idx]:
            if m_sub is None and i.mnemonic == "mov" and i.op_str.startswith("rcx, qword ptr [rbx + "):
                m = re.fullmatch(r"rcx, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", i.op_str)
                if m:
                    m_sub = int(m.group(1), 0)
        if (
            ret_idx >= 9
            and ins[ret_idx - 8].mnemonic == "mov" and ins[ret_idx - 8].op_str.startswith("edx, ")
            and ins[ret_idx - 7].mnemonic == "mov" and ins[ret_idx - 7].op_str == "rcx, rbx"
            and ins[ret_idx - 6].mnemonic == "call"
            and m_sub is not None
        ):
            m = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", ins[ret_idx - 8].op_str)
            if m:
                m_sz = int(m.group(1), 0)
        if m_sub is None or m_sz is None or m_sub == str_off or m_sub < 0x10 or str_off < 0x10:
            continue
        tsz = (ins[ret_idx].address + ins[ret_idx].size) - va
        nm = row["name"]
        # Build exact struct with sub at m_sub and str at str_off
        if m_sub < str_off:
            p0 = m_sub - 0x10
            p1 = str_off - (m_sub + 8)
            if p0 < 0 or p1 < 0:
                continue
            flds = f"u8 p0[0x{p0:x}]; " if p0 else ""
            flds += "PbSDv* sub;"
            if p1:
                flds += f" u8 p1[0x{p1:x}];"
            flds += " PbSDs* str;"
        else:
            p0 = str_off - 0x10
            p1 = m_sub - (str_off + 8)
            if p0 < 0 or p1 < 0:
                continue
            flds = f"u8 p0[0x{p0:x}]; " if p0 else ""
            flds += "PbSDs* str;"
            if p1:
                flds += f" u8 p1[0x{p1:x}];"
            flds += " PbSDv* sub;"
        decls = (
            f"struct PbSD_{nm} {{ void* v; u64 m; {flds} }};"
            f" extern void* {nm}_vt; extern PbSDs* {nm}_ds; extern PbSD_{nm}* {nm}_dself;"
            f" extern void {nm}_meta(u64*); extern void {nm}_base(void*);"
        )
        code = (
            f"PbSD_{nm}* {nm}(PbSD_{nm}* self, int flags) {{"
            f" self->v = &{nm}_vt;"
            f" PbSDs* s = self->str;"
            f" if (s != {nm}_ds && s) {{"
            f" if (s->cap >= 0) pbsd_free(s->ptr, pbsd_file, -6, 0);"
            f" pbsd_del(s, 0x28);"
            f" }}"
            f" if (self != {nm}_dself && self->sub) self->sub->d(1);"
            f" {nm}_meta(&self->m);"
            f" {nm}_base(self);"
            f" if (flags & 1) pbsd_del(self, 0x{m_sz:x});"
            f" return self;"
            f" }}"
        )
        cands.append((row, tsz, b[:tsz], decls, code))

    print(f"Synthesized {len(cands)} pb_scalardel candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u64 = std::uint64_t; using i64 = std::int64_t;",
        "struct PbSDs { void* ptr; i64 len; i64 cap; };",
        "struct PbSDv { virtual void d(int) = 0; };",
        "extern void pbsd_free(void*, const char*, int, int);",
        "extern void pbsd_del(void*, u64);",
        "extern const char pbsd_file[];",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pbsd.cpp"
        obj = Path(td) / "pbsd.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        comp = {}
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"(sub_14[0-9A-Fa-f]{7})", nm)
            if m:
                comp[m.group(1).upper()] = (cb, rels)

    for row, tsz, tb, decls, code in cands:
        key = row["name"].upper()
        if key not in comp:
            continue
        cb, rels = comp[key]
        if len(cb) == len(tb):
            same, tot = match_mod.compare_bytes(cb, rels, tb)
            if same == tot:
                exact.append((row, tsz, decls, code))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} functions ({tot_bytes:,} bytes)")
    for row, tsz, _, _ in exact[:25]:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk pb_scalardel sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            "namespace wow {",
            "struct PbSDs { void* ptr; i64 len; i64 cap; };",
            "struct PbSDv { virtual void d(int) = 0; };",
            "extern void pbsd_free(void*, const char*, int, int);",
            "extern void pbsd_del(void*, u64);",
            "extern const char pbsd_file[];",
        ]
        for row, tsz, decls, code in exact:
            add_lines.append(decls)
            add_lines.append(code)
            row["size"] = str(tsz)
            row["status"] = "matched"
            row["unit"] = "src/game/gx_api.cpp"
        add_lines.append("} // namespace wow")
        GX_PATH.write_text(gx + "\n".join(add_lines) + "\n", encoding="utf-8")
        with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        print(f"Stamped {len(exact)} exact matches ({tot_bytes:,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
