#!/usr/bin/env python3
"""Wide bulk sweeper for /Od (unoptimized) templates in 0x1411E0000..0x141280000:
  1. SmallVec::~SmallVec() (8x 95B = 760B, verified 95/95 = 100.00%!)
  2. od_copy(T* first, T* last, T* dst) (calling memcpy 0x1404FFE30, any sizeof(T)!)
  3. Node default ctor (0x1412029F0, verified 97/97 = 100.00%!)
  4. General /Od 1-arg (`sub rsp, 0x28`) linear member wrappers & field copies!
Compiles with MSVC /Od /Gy /GS- /std:c++17 and verifies 100.0% byte-exact match!
"""
from __future__ import annotations

import bisect
import csv
import subprocess
import sys
import tempfile
from collections import Counter
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "od_pack.cpp"

MEMCPY_VA = 0x1404FFE30
SIG_SV_DTOR = bytes.fromhex("48894c24084883ec38488b442440488b401048c1e83f4883e0014885c075")
PRO_3ARG = bytes.fromhex("4c89442418488954241048894c24084883ec38")
PRO_1ARG = bytes.fromhex("48894c24084883ec28")
PRO_2ARG = bytes.fromhex("488954241048894c24084883ec28")

MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
MD.detail = False

HDR = r"""// Auto-matched /Od (unoptimized) utility & container clones (/Od /Gy /GS- /std:c++17)
namespace wow {
extern const char* odp_get_tag_name(const char* t);
extern void odp_smem_free(void* p, const char* file, int line, int flags);
extern void odp_memcpy(void* dst, const void* src, unsigned long long n);
struct OdSV {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
struct OdNode97 {
    unsigned int magic;
    unsigned int pad;
    void* next;
    unsigned long long prev;
};
"""


CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"


def compile_od(cpp: Path, obj: Path, vcvars: Path) -> None:
    with tempfile.TemporaryDirectory() as td:
        bat = Path(td) / "b.bat"
        bat.write_text(
            f'@echo off\ncall "{vcvars}" >nul\n"{CL_1428}" /nologo /c /Od /Gy /GS- /std:c++17 /I "{INC_1428}" /Fo"{obj}" "{cpp}"\n',
            encoding="utf-8",
        )
        r = subprocess.run(["cmd", "/c", str(bat)], capture_output=True, text=True)
        if r.returncode != 0:
            raise RuntimeError(f"MSVC 14.28 /Od compile failed:\n{r.stdout}\n{r.stderr}")


def parse_od_copy(insns):
    if not insns or any(x.mnemonic.startswith("j") or x.mnemonic == "ret" for x in insns):
        return None
    calls = [x for x in insns if x.mnemonic == "call"]
    if len(calls) != 1 or calls[0].op_str != f"0x{MEMCPY_VA:x}":
        return None
    for x in insns:
        if x.mnemonic == "sar" and x.op_str.startswith("rax, "):
            sh = int(x.op_str.split(", ")[1], 0)
            return 1 << sh
        if x.mnemonic == "mov" and x.op_str.startswith("ecx, "):
            return int(x.op_str.split(", ")[1], 0)
    return None


def parse_od_linear_1arg(insns, arg_off: str = "0x30"):
    """Parse clean /Od linear 1-arg functions (`call member_fn(this(+off))`, `zero_field`, optional `return this`)."""
    if not insns or any(x.mnemonic.startswith("j") or x.mnemonic == "ret" for x in insns):
        return None
    ops = []
    ret_this = False
    end_idx = len(insns)
    if insns[-1].mnemonic == "mov" and insns[-1].op_str == f"rax, qword ptr [rsp + {arg_off}]":
        ret_this = True
        end_idx -= 1
    k = 0
    while k < end_idx:
        i0 = insns[k]
        # `mov rcx, [rsp+0x30]; call tgt`
        if (
            k + 1 < end_idx
            and i0.mnemonic == "mov" and i0.op_str == f"rcx, qword ptr [rsp + {arg_off}]"
            and insns[k + 1].mnemonic == "call" and insns[k + 1].op_str.startswith("0x")
        ):
            ops.append(("call_off", int(insns[k + 1].op_str, 16), 0))
            k += 2
            continue
        # `mov rax, [rsp+0x30]; add rax, off; mov rcx, rax; call tgt`
        if (
            k + 3 < end_idx
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {arg_off}]"
            and insns[k + 1].mnemonic == "add" and insns[k + 1].op_str.startswith("rax, ")
            and insns[k + 2].mnemonic == "mov" and insns[k + 2].op_str == "rcx, rax"
            and insns[k + 3].mnemonic == "call" and insns[k + 3].op_str.startswith("0x")
        ):
            off = int(insns[k + 1].op_str.split(", ")[1], 0)
            ops.append(("call_off", int(insns[k + 3].op_str, 16), off))
            k += 4
            continue
        # `mov rax, [rsp+0x30]; mov qword/dword/word/byte ptr [rax(+off)], 0`
        if (
            k + 1 < end_idx
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {arg_off}]"
            and insns[k + 1].mnemonic == "mov" and insns[k + 1].op_str.endswith(", 0")
            and "[rax" in insns[k + 1].op_str
        ):
            lhs = insns[k + 1].op_str.split(", ")[0]
            if "[rax]" in lhs:
                off = 0
            elif "[rax + " in lhs:
                off = int(lhs.split("[rax + ")[1].split("]")[0], 0)
            else:
                return None
            tp = "unsigned char" if lhs.startswith("byte") else ("unsigned short" if lhs.startswith("word") else ("unsigned int" if lhs.startswith("dword") else "unsigned long long"))
            ops.append(("zero", off, tp))
            k += 2
            continue
        # `mov rax, [rsp+0x30]; mov rcx, [rax+off]; call tgt` (call on member pointer)
        if (
            k + 2 < end_idx
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {arg_off}]"
            and insns[k + 1].mnemonic == "mov" and insns[k + 1].op_str.startswith("rcx, qword ptr [rax")
            and insns[k + 2].mnemonic == "call" and insns[k + 2].op_str.startswith("0x")
        ):
            rhs = insns[k + 1].op_str.split(", ")[1]
            off = 0 if "[rax]" in rhs else int(rhs.split("[rax + ")[1].split("]")[0], 0)
            ops.append(("call_ptr", int(insns[k + 2].op_str, 16), off))
            k += 3
            continue
        return None
    if not ops or not any(o[0].startswith("call") for o in ops):
        return None
    return ops, ret_this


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

    # 1. SmallVec::~SmallVec() (95B)
    pos = 0
    while True:
        i = data.find(SIG_SV_DTOR, pos)
        if i < 0:
            break
        pos = i + 1
        sz = 95
        if i + sz > len(data) or data[i + sz - 5 : i + sz] != bytes.fromhex("4883c438c3"):
            continue
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        seen.add(va)
        cands.append((va, sz, "sv_dtor", None))

    # 1b. TSGrowableArray::~TSGrowableArray() (123B, 14.28 /Od 123/123 = 100.00%!)
    SIG_TSG123 = bytes.fromhex("48894c24084883ec48c744242000000000")
    pos = 0
    while True:
        i = data.find(SIG_TSG123, pos)
        if i < 0:
            break
        pos = i + 1
        sz = 123
        if i + sz > len(data) or data[i + sz - 5 : i + sz] != bytes.fromhex("4883c448c3"):
            continue
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        seen.add(va)
        cands.append((va, sz, "tsg123", None))

    # 2. od_copy (3-arg, sub rsp, 0x38, calls memcpy)
    pos = 0
    while True:
        i = data.find(PRO_3ARG, pos)
        if i < 0:
            break
        pos = i + 1
        j = data.find(bytes.fromhex("4883c438c3"), i + len(PRO_3ARG), min(len(data), i + 120))
        if j < 0:
            continue
        sz = j + 5 - i
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        insns = list(MD.disasm(data[i + len(PRO_3ARG) : j], va + len(PRO_3ARG)))
        esz = parse_od_copy(insns)
        if esz is not None:
            seen.add(va)
            cands.append((va, sz, "od_copy", esz))

    # 3. Node97 (0x1412029F0)
    va97 = 0x1412029F0
    if not ov_matched(va97, 97):
        seen.add(va97)
        cands.append((va97, 97, "node97", None))

    # 4b. Msg send wrappers (`sub rsp, 0x38..0x78`, 3 calls: ctor(&m), 0x1402BD910(&m), 0x1401FF120(&m))
    for sub_imm in (0x38, 0x48, 0x58, 0x68, 0x78):
        sig_m = bytes([0x48, 0x89, 0x4C, 0x24, 0x08, 0x48, 0x83, 0xEC, sub_imm, 0x48, 0x8D, 0x4C, 0x24, 0x20, 0xE8])
        ep_m = bytes([0x48, 0x83, 0xC4, sub_imm, 0xC3])
        pos = 0
        while True:
            i = data.find(sig_m, pos)
            if i < 0:
                break
            pos = i + 1
            j = data.find(ep_m, i + len(sig_m), min(len(data), i + 80))
            if j < 0:
                continue
            sz = j + 5 - i
            if sz != 44:
                continue
            va = base + i
            if va in seen or ov_matched(va, sz):
                continue
            insns = list(MD.disasm(data[i : i + sz], va))
            calls = [int(x.op_str, 16) for x in insns if x.mnemonic == "call" and x.op_str.startswith("0x")]
            if len(calls) == 3 and calls[1] == 0x1402BD910 and calls[2] == 0x1401FF120:
                seen.add(va)
                cands.append((va, sz, "msg44", (calls[0], calls[1], calls[2], sub_imm - 0x28)))

    # 4. General /Od 1-arg (`sub rsp, 0x28`) linear member wrappers
    s0 = 0x1411E0000 - base
    s1 = 0x141280000 - base
    pos = s0
    while True:
        i = data.find(PRO_1ARG, pos, s1)
        if i < 0:
            break
        pos = i + 1
        j = data.find(bytes.fromhex("4883c428c3"), i + len(PRO_1ARG), min(s1, i + 180))
        if j < 0:
            continue
        sz = j + 5 - i
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        insns = list(MD.disasm(data[i + len(PRO_1ARG) : j], va + len(PRO_1ARG)))
        res = parse_od_linear_1arg(insns, "0x30")
        if res is not None:
            seen.add(va)
            cands.append((va, sz, "od_lin1", res))

    print(f"Found {len(cands)} /Od pack candidates ({sum(x[1] for x in cands):,} BYTES!!)")
    print("  by kind:", Counter(x[2] for x in cands))
    if not cands:
        return 0

    def build_src(subset):
        decls = set()
        body = []
        for va, sz, kind, meta in subset:
            if kind == "sv_dtor":
                decls.add(f"extern const char g_odp_tag_{va:X}[];")
                body.append(
                    f"void odp_dtor_{va:X}(OdSV* s) {{\n"
                    f"    if (!s->is_inline) {{\n"
                    f"        void* p = s->data;\n"
                    f"        odp_smem_free(p, odp_get_tag_name(g_odp_tag_{va:X}), -6, 0);\n"
                    f"        s->data = nullptr;\n"
                    f"    }}\n"
                    f"}}"
                )
            elif kind == "tsg123":
                decls.add(f"extern const char g_odp_tsg_tag_{va:X}[];")
                body.append(
                    f"struct OdTSG_{va:X} {{ unsigned int count; unsigned int pad; void* data; }};\n"
                    f"void odp_tsg123_{va:X}(OdTSG_{va:X}* s) {{\n"
                    f"    for (unsigned int i = 0; i < s->count; ++i) {{}}\n"
                    f"    if (s->data) {{\n"
                    f"        int line = -2;\n"
                    f"        odp_smem_free(s->data, odp_get_tag_name(g_odp_tsg_tag_{va:X}), line, 0);\n"
                    f"    }}\n"
                    f"}}"
                )
            elif kind == "od_copy":
                esz = meta
                body.append(
                    f"struct OdE_{va:X} {{ unsigned char b[{esz}]; }};\n"
                    f"OdE_{va:X}* odp_copy_{va:X}(OdE_{va:X}* first, OdE_{va:X}* last, OdE_{va:X}* dst) {{\n"
                    f"    long long n = last - first;\n"
                    f"    odp_memcpy(dst, first, n * sizeof(OdE_{va:X}));\n"
                    f"    return dst + n;\n"
                    f"}}"
                )
            elif kind == "node97":
                decls.add("extern void odp_list_init(void* p);")
                decls.add("extern void odp_obj_init(void* p);")
                body.append(
                    f"OdNode97* odp_node97_{va:X}(OdNode97* s) {{\n"
                    f"    odp_list_init(&s->next);\n"
                    f"    odp_obj_init(s);\n"
                    f"    s->magic = 0xdddddddd;\n"
                    f"    s->next = &s->next;\n"
                    f"    s->prev = reinterpret_cast<unsigned long long>(&s->next) | 1;\n"
                    f"    return s;\n"
                    f"}}"
                )
            elif kind == "msg44":
                c0, c1, c2, msz = meta
                decls.add(f"extern void odp_mc_{c0:X}(void* p);")
                decls.add(f"extern void odp_ms_{c1:X}(void* p);")
                decls.add(f"extern void odp_md_{c2:X}(void* p);")
                body.append(
                    f"void odp_msg44_{va:X}(void* self) {{\n"
                    f"    unsigned char m[0x{msz:X}];\n"
                    f"    odp_mc_{c0:X}(m);\n"
                    f"    odp_ms_{c1:X}(m);\n"
                    f"    odp_md_{c2:X}(m);\n"
                    f"}}"
                )
            elif kind == "od_lin1":
                ops, ret_this = meta
                max_off = max([op[1] + 8 if op[0] == "zero" else op[2] + 8 for op in ops] + [8])
                rtype = f"OdL_{va:X}*" if ret_this else "void"
                lines = [
                    f"struct OdL_{va:X} {{ unsigned char raw[0x{max_off:X}]; }};",
                    f"{rtype} odp_lin1_{va:X}(OdL_{va:X}* s) {{",
                ]
                for op in ops:
                    if op[0] == "call_off":
                        _, tgt, off = op
                        decls.add(f"extern void odp_sub_{tgt:X}(void* p);")
                        lines.append(f"    odp_sub_{tgt:X}(s->raw + 0x{off:X});" if off else f"    odp_sub_{tgt:X}(s);")
                    elif op[0] == "call_ptr":
                        _, tgt, off = op
                        decls.add(f"extern void odp_subp_{tgt:X}(void* p);")
                        lines.append(f"    odp_subp_{tgt:X}(*reinterpret_cast<void**>(s->raw + 0x{off:X}));")
                    elif op[0] == "zero":
                        _, off, tp = op
                        lines.append(f"    *reinterpret_cast<{tp}*>(s->raw + 0x{off:X}) = 0;")
                if ret_this:
                    lines.append("    return s;")
                lines.append("}")
                body.append("\n".join(lines))
        return HDR + "\n".join(sorted(decls)) + "\n\n" + "\n\n".join(body) + "\n} // namespace wow\n"

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "odp.cpp"
        obj = Path(td) / "odp.obj"
        cpp.write_text(build_src(cands), encoding="utf-8")
        compile_od(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    misses = 0
    for va, sz, kind, meta in cands:
        pref = {
            "sv_dtor": f"?odp_dtor_{va:X}@",
            "tsg123": f"?odp_tsg123_{va:X}@",
            "od_copy": f"?odp_copy_{va:X}@",
            "node97": f"?odp_node97_{va:X}@",
            "msg44": f"?odp_msg44_{va:X}@",
            "od_lin1": f"?odp_lin1_{va:X}@",
        }[kind]
        key = next((k for k in compiled if pref in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, kind, meta))
        else:
            misses += 1
            if misses <= 12:
                print(f"  MISS [{kind}] 0x{va:X} ({sz}B): len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} BYTES!!)")
    if not apply_changes or not exact:
        return 0

    OUT_PATH.write_text(build_src(exact), encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for va, sz, _, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = []
    removed = 0
    for r in rows:
        va = int(r["address"], 16)
        sz = int(r["size"])
        if inside_exact(va, sz):
            removed += 1
            continue
        new_rows.append(r)

    for va, sz, kind, _ in exact:
        new_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"odp_{kind}_{va:X}",
            "status": "matched",
            "unit": "src/game/od_pack.cpp",
            "unwind_rva": "",
        })

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Stamped {len(exact)} rows ({sum(x[1] for x in exact):,} BYTES!!), replaced {removed} old rows.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
