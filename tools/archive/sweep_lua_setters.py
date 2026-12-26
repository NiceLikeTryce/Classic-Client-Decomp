#!/usr/bin/env python3
"""Bulk sweeper for 3 proven 100.0%-matching Lua handler families (NO %16 restriction!):
   - L_STR (86B, like sub_140DA1A50)
   - L_ERR (97B, like sub_141742CD0)
   - L_SET (130B, like sub_142477370)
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
        off = va - base
        if off < 0 or off + 150 >= len(data):
            continue
        b = data[off : off + 150]
        nm = row["name"]

        # 1. L_STR (86B)
        if b[:21] == b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x48\x8b\xfa\x48\x8b\xd9\xba\x01\x00\x00\x00":
            ins = list(cs.disasm(b[:100], va))
            rets = [i for i in ins if i.mnemonic == "ret"]
            if len(rets) >= 2 and any(i.mnemonic == "call" and i.op_str == "0x140590750" for i in ins):
                tsz = (rets[1].address + rets[1].size) - va
                decls = f"extern const char {nm}_err[];"
                code = (
                    f"u32 {nm}(void* L, const LsStr* s) {{"
                    f" if (!ls_check(L, 1)) {{ ls_error(L, {nm}_err); return 0; }}"
                    f" ls_pushl(L, s->ptr, s->len); return 1; }}"
                )
                cands.append((row, tsz, b[:tsz], decls, code))

        # 2. L_ERR (97B) — both rbx and ebx prologue variants!
        elif b[:15] in (
            b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x30\x33\xdb\x48\x8b\xf9",
            b"\x89\x5c\x24\x08\x57\x48\x83\xec\x30\x33\xdb\x48\x8b\xf9\x48",
        ):
            ins = list(cs.disasm(b[:110], va))
            ret_i = next((i for i in ins if i.mnemonic == "ret"), None)
            if ret_i and any(i.mnemonic == "call" and i.op_str == "0x140592120" for i in ins[:24]):
                tsz = (ret_i.address + ret_i.size) - va
                if 90 <= tsz <= 105:
                    decls = (
                        f"extern u32 {nm}_idx(); extern void* {nm}_lk(const char**, void*, u32, int, bool, bool);"
                        f" extern void {nm}_fn(void*);"
                    )
                    code = (
                        f"u32 {nm}(void* L) {{"
                        f" const char* err = nullptr; void* obj = nullptr;"
                        f" void* r = {nm}_lk(&err, L, {nm}_idx(), 1, false, false);"
                        f" if (err) ls_error(L, err); else obj = r;"
                        f" {nm}_fn(obj); return 0; }}"
                    )
                    cands.append((row, tsz, b[:tsz], decls, code))

        # 3. L_SET (130B)
        elif b[:16] == b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x33\xd2\x48\x8b\xd9\xe8":
            ins = list(cs.disasm(b[:140], va))
            rets = [i for i in ins if i.mnemonic == "ret"]
            if (
                len(rets) >= 2
                and any(i.mnemonic == "call" and i.op_str == "0x140590130" for i in ins)
                and any(i.mnemonic == "call" and i.op_str == "0x140591520" for i in ins)
                and any(i.mnemonic == "call" and i.op_str == "0x140592120" for i in ins)
            ):
                tsz = (rets[1].address + rets[1].size) - va
                if 120 <= tsz <= 140:
                    decls = (
                        f"extern LsVirt* {nm}_get(void*, u32); extern void {nm}_set(LsVirt*, const char*);"
                        f" extern const char {nm}_fmt[]; extern const char {nm}_def[];"
                    )
                    code = (
                        f"u32 {nm}(void* L) {{"
                        f" LsVirt* o = {nm}_get(L, 0);"
                        f" if (ls_isstr(L, 2)) {{ {nm}_set(o, ls_tostr(L, 2, nullptr)); return 0; }}"
                        f" const char* n = o->get_name();"
                        f" ls_error(L, {nm}_fmt, n ? n : {nm}_def); return 0; }}"
                    )
                    cands.append((row, tsz, b[:tsz], decls, code))

    print(f"Synthesized {len(cands)} lua_setters (wide) candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u32 = std::uint32_t; using u64 = std::uint64_t;",
        "struct LsStr { const char* ptr; u64 len; };",
        "struct LsVirt { virtual void m0() = 0; virtual const char* get_name() = 0; };",
        "extern int ls_check(void*, int);",
        "extern void ls_pushl(void*, const char*, u64);",
        "extern void ls_error(void*, const char*, ...);",
        "extern int ls_isstr(void*, int);",
        "extern const char* ls_tostr(void*, int, u64*);",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ls.cpp"
        obj = Path(td) / "ls.obj"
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
            f"\n// --- Bulk lua_setters wide sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            "namespace wow {",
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
