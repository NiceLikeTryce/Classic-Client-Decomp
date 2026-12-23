#!/usr/bin/env python3
"""Wide bulk sweeper for extended straight-line call-chain functions across .text:
  1. `sub rsp, 0x28` with register args (lea/mov_mem/imm/zero) + direct calls + global stores
  2. `sub rsp, 0x38` / `sub rsp, 0x48` with 5th/6th stack args (imm/zero) + direct calls
  3. `push rbx; sub rsp, 0x20; mov rbx, rcx` with rbx/global/imm/zero args + direct calls
Writes verified 100.0% byte-exact matches cleanly to src/game/call_chains_ext.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "call_chains_ext.cpp"

REG_POS = {1: 0, 2: 1, 8: 2, 9: 3}  # rcx, rdx, r8, r9


def parse_arg_op(d: bytes, p: int, n: int, allow_rbx: bool = False, allow_stack: bool = False):
    if p >= n:
        return None
    b0 = d[p]
    # lea/mov rcx/rdx/r8/r9, [rip+disp32]
    if b0 in (0x48, 0x4C) and p + 7 <= n and d[p + 1] in (0x8D, 0x8B):
        modrm = d[p + 2]
        if (modrm & 0xC7) == 0x05:
            reg = ((1 if b0 == 0x4C else 0) << 3) | ((modrm >> 3) & 7)
            if reg in REG_POS:
                kind = "lea" if d[p + 1] == 0x8D else "mov_mem"
                return p + 7, ("arg", kind, reg, 0)
    # mov rcx/rdx/r8/r9, [rip+disp32] (32-bit dword load: 8b 0d / 8b 15 / 44 8b 05 / 44 8b 0d)
    if b0 == 0x8B and p + 6 <= n and d[p + 1] in (0x0D, 0x15):
        reg = 1 if d[p + 1] == 0x0D else 2
        return p + 6, ("arg", "mov_u32", reg, 0)
    if b0 == 0x44 and p + 7 <= n and d[p + 1] == 0x8B and d[p + 2] in (0x05, 0x0D):
        reg = 8 if d[p + 2] == 0x05 else 9
        return p + 7, ("arg", "mov_u32", reg, 0)
    # mov ecx/edx/r8d/r9d, imm32
    if b0 in (0xB9, 0xBA) and p + 5 <= n:
        reg = 1 if b0 == 0xB9 else 2
        imm = int.from_bytes(d[p + 1 : p + 5], "little")
        return p + 5, ("arg", "imm", reg, imm)
    if b0 == 0x41 and p + 6 <= n and d[p + 1] in (0xB8, 0xB9):
        reg = 8 if d[p + 1] == 0xB8 else 9
        imm = int.from_bytes(d[p + 2 : p + 6], "little")
        return p + 6, ("arg", "imm", reg, imm)
    # xor ecx,ecx / edx,edx / r8d,r8d / r9d,r9d
    if b0 in (0x33, 0x31) and p + 2 <= n:
        if d[p + 1] == 0xC9:
            return p + 2, ("arg", "zero", 1, 0)
        if d[p + 1] == 0xD2:
            return p + 2, ("arg", "zero", 2, 0)
    if b0 == 0x45 and p + 3 <= n and d[p + 1] in (0x33, 0x31):
        if d[p + 2] == 0xC0:
            return p + 3, ("arg", "zero", 8, 0)
        if d[p + 2] == 0xC9:
            return p + 3, ("arg", "zero", 9, 0)
    # mov [rip+disp32], imm8 (c6 05 disp32 imm8) or imm32 (c7 05 disp32 imm32) or qword imm32 (48 c7 05 disp32 imm32)
    if b0 == 0xC6 and p + 7 <= n and d[p + 1] == 0x05:
        imm = d[p + 6]
        return p + 7, ("store_u8", "imm", 0, imm)
    if b0 == 0xC7 and p + 10 <= n and d[p + 1] == 0x05:
        imm = int.from_bytes(d[p + 6 : p + 10], "little")
        return p + 10, ("store_u32", "imm", 0, imm)
    if b0 == 0x48 and p + 11 <= n and d[p + 1] == 0xC7 and d[p + 2] == 0x05:
        imm = struct.unpack_from("<i", d, p + 7)[0]
        if imm == 0:
            return p + 11, ("store_u64_zero", "imm", 0, 0)
    # mov dword/qword ptr [rip+disp32], eax/rax (89 05 / 48 89 05)
    if b0 == 0x89 and p + 6 <= n and d[p + 1] == 0x05:
        return p + 6, ("store_u32_eax", "eax", 0, 0)
    if b0 == 0x48 and p + 7 <= n and d[p + 1] == 0x89 and d[p + 2] == 0x05:
        return p + 7, ("store_u64_rax", "rax", 0, 0)
    if allow_rbx:
        # mov rcx/rdx/r8/r9, rbx
        if b0 == 0x48 and p + 3 <= n and d[p + 1] == 0x8B and d[p + 2] in (0xCB, 0xD3):
            reg = 1 if d[p + 2] == 0xCB else 2
            return p + 3, ("arg", "rbx", reg, 0)
        if b0 == 0x4C and p + 3 <= n and d[p + 1] == 0x8B and d[p + 2] in (0xC3, 0xCB):
            reg = 8 if d[p + 2] == 0xC3 else 9
            return p + 3, ("arg", "rbx", reg, 0)
        # lea/mov rcx/rdx, [rbx+disp8]
        if b0 == 0x48 and p + 4 <= n and d[p + 1] in (0x8D, 0x8B) and d[p + 2] in (0x4B, 0x53):
            reg = 1 if d[p + 2] == 0x4B else 2
            disp = struct.unpack_from("<b", d, p + 3)[0]
            if disp >= 0:
                kind = "lea_rbx_off" if d[p + 1] == 0x8D else "mov_rbx_off"
                return p + 4, ("arg", kind, reg, disp)
        # lea/mov r8/r9, [rbx+disp8]
        if b0 == 0x4C and p + 4 <= n and d[p + 1] in (0x8D, 0x8B) and d[p + 2] in (0x43, 0x4B):
            reg = 8 if d[p + 2] == 0x43 else 9
            disp = struct.unpack_from("<b", d, p + 3)[0]
            if disp >= 0:
                kind = "lea_rbx_off" if d[p + 1] == 0x8D else "mov_rbx_off"
                return p + 4, ("arg", kind, reg, disp)
        # lea/mov rcx/rdx, [rbx+disp32]
        if b0 == 0x48 and p + 7 <= n and d[p + 1] in (0x8D, 0x8B) and d[p + 2] in (0x8B, 0x93):
            reg = 1 if d[p + 2] == 0x8B else 2
            disp = struct.unpack_from("<i", d, p + 3)[0]
            if disp >= 0:
                kind = "lea_rbx_off" if d[p + 1] == 0x8D else "mov_rbx_off"
                return p + 7, ("arg", kind, reg, disp)
        # lea/mov r8/r9, [rbx+disp32]
        if b0 == 0x4C and p + 7 <= n and d[p + 1] in (0x8D, 0x8B) and d[p + 2] in (0x83, 0x8B):
            reg = 8 if d[p + 2] == 0x83 else 9
            disp = struct.unpack_from("<i", d, p + 3)[0]
            if disp >= 0:
                kind = "lea_rbx_off" if d[p + 1] == 0x8D else "mov_rbx_off"
                return p + 7, ("arg", kind, reg, disp)
        # mov ecx/edx, dword ptr [rbx+disp8] (8b 4b/53 disp8)
        if b0 == 0x8B and p + 3 <= n and d[p + 1] in (0x4B, 0x53):
            reg = 1 if d[p + 1] == 0x4B else 2
            disp = struct.unpack_from("<b", d, p + 2)[0]
            if disp >= 0:
                return p + 3, ("arg", "mov_rbx_u32", reg, disp)
        # mov dword ptr [rbx+disp8], imm32 (c7 43 disp8 imm32)
        if b0 == 0xC7 and p + 7 <= n and d[p + 1] == 0x43:
            disp = struct.unpack_from("<b", d, p + 2)[0]
            if disp >= 0:
                imm = int.from_bytes(d[p + 3 : p + 7], "little")
                return p + 7, ("rbx_store_u32", "imm", disp, imm)
        # mov byte ptr [rbx+disp8], imm8 (c6 43 disp8 imm8)
        if b0 == 0xC6 and p + 4 <= n and d[p + 1] == 0x43:
            disp = struct.unpack_from("<b", d, p + 2)[0]
            if disp >= 0:
                return p + 4, ("rbx_store_u8", "imm", disp, d[p + 3])
    if allow_stack:
        # mov dword ptr [rsp+disp8], imm32 (c7 44 24 disp8 imm32)
        if b0 == 0xC7 and p + 8 <= n and d[p + 1] == 0x44 and d[p + 2] == 0x24:
            disp = d[p + 3]
            if disp in (0x20, 0x28, 0x30):
                imm = int.from_bytes(d[p + 4 : p + 8], "little")
                pos_idx = 4 + (disp - 0x20) // 8
                return p + 8, ("sarg", "imm", pos_idx, imm)
    return None


def parse_chain(d: bytes, start: int, mode: str):
    n = len(d)
    if mode == "rsp28":
        if start + 12 > n or d[start : start + 4] != bytes.fromhex("4883ec28"):
            return None
        p = start + 4
        ep_ret = bytes.fromhex("4883c428c3")
        ep_jmp = bytes.fromhex("4883c428e9")
        allow_rbx = False
        allow_stack = False
    elif mode == "rsp38":
        if start + 12 > n or d[start : start + 4] != bytes.fromhex("4883ec38"):
            return None
        p = start + 4
        ep_ret = bytes.fromhex("4883c438c3")
        ep_jmp = bytes.fromhex("4883c438e9")
        allow_rbx = False
        allow_stack = True
    elif mode == "rsp48":
        if start + 12 > n or d[start : start + 4] != bytes.fromhex("4883ec48"):
            return None
        p = start + 4
        ep_ret = bytes.fromhex("4883c448c3")
        ep_jmp = bytes.fromhex("4883c448e9")
        allow_rbx = False
        allow_stack = True
    elif mode == "rbx20":
        if start + 16 > n or d[start : start + 9] != bytes.fromhex("40534883ec20488bd9"):
            return None
        p = start + 9
        ep_ret = bytes.fromhex("4883c4205bc3")
        ep_jmp = bytes.fromhex("4883c4205be9")
        allow_rbx = True
        allow_stack = False
    else:
        return None

    ops = []
    cur_args = []
    cur_sargs = []
    n_calls = 0
    while p < n and len(ops) < 300:
        if p + len(ep_ret) <= n and d[p : p + len(ep_ret)] == ep_ret:
            if n_calls and not cur_args and not cur_sargs:
                return (p + len(ep_ret) - start), ops, False
            return None
        if p + len(ep_jmp) + 4 <= n and d[p : p + len(ep_jmp)] == ep_jmp:
            ops.append(("call", tuple(cur_args), tuple(cur_sargs)))
            return (p + len(ep_jmp) + 4 - start), ops, True
        if d[p] == 0xE8 and p + 5 <= n:
            ops.append(("call", tuple(cur_args), tuple(cur_sargs)))
            cur_args = []
            cur_sargs = []
            n_calls += 1
            p += 5
            continue
        ao = parse_arg_op(d, p, n, allow_rbx=allow_rbx, allow_stack=allow_stack)
        if ao is None:
            return None
        p, info = ao
        tag = info[0]
        if tag == "arg":
            cur_args.append(info[1:])
            if len(cur_args) > 4:
                return None
        elif tag == "sarg":
            cur_sargs.append(info[1:])
        else:
            if tag in ("rbx_store_u32", "rbx_store_u8"):
                ops.append((tag, info[2], info[3]))
            else:
                ops.append((tag, info[3]))
    return None


def make_fn(nm: str, ops: list, mode: str) -> str:
    decls = []
    body = []
    has_this = (mode == "rbx20")
    s_idx = 0
    c_idx = 0
    for op in ops:
        if op[0] == "store_u8":
            gn = f"gs8_{nm}_{s_idx}"
            s_idx += 1
            decls.append(f"extern unsigned char {gn};")
            body.append(f"    {gn} = 0x{op[1]:X}u;")
        elif op[0] == "store_u32":
            gn = f"gs32_{nm}_{s_idx}"
            s_idx += 1
            decls.append(f"extern unsigned int {gn};")
            body.append(f"    {gn} = 0x{op[1]:X}u;")
        elif op[0] == "store_u64_zero":
            gn = f"gs64_{nm}_{s_idx}"
            s_idx += 1
            decls.append(f"extern unsigned long long {gn};")
            body.append(f"    {gn} = 0ULL;")
        elif op[0] == "store_u32_eax":
            return ""
        elif op[0] == "store_u64_rax":
            return ""
        elif op[0] == "rbx_store_u32":
            body.append(f"    *reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(self) + 0x{op[1]:X}) = 0x{op[2]:X}u;")
        elif op[0] == "rbx_store_u8":
            body.append(f"    *reinterpret_cast<unsigned char*>(static_cast<unsigned char*>(self) + 0x{op[1]:X}) = 0x{op[2]:X}u;")
        elif op[0] == "call":
            _, args, sargs = op
            by_pos = {}
            for kind, reg, imm in args:
                pos = REG_POS[reg]
                if pos in by_pos:
                    return ""
                by_pos[pos] = (kind, imm)
            for kind, pos, imm in sargs:
                if pos in by_pos:
                    return ""
                by_pos[pos] = (kind, imm)
            nargs = (max(by_pos.keys()) + 1) if by_pos else 0
            param_tys = []
            call_exprs = []
            for pi in range(nargs):
                if pi not in by_pos:
                    return ""
                kind, imm = by_pos[pi]
                gn = f"g_{nm}_{c_idx}_{pi}"
                if kind == "lea":
                    decls.append(f"extern char {gn}[];")
                    param_tys.append("void*")
                    call_exprs.append(gn)
                elif kind == "mov_mem":
                    decls.append(f"extern void* {gn};")
                    param_tys.append("void*")
                    call_exprs.append(gn)
                elif kind == "mov_u32":
                    decls.append(f"extern unsigned int {gn};")
                    param_tys.append("unsigned int")
                    call_exprs.append(gn)
                elif kind == "imm":
                    param_tys.append("unsigned int")
                    call_exprs.append(f"0x{imm:X}u")
                elif kind == "zero":
                    param_tys.append("unsigned int")
                    call_exprs.append("0u")
                elif kind == "rbx":
                    param_tys.append("void*")
                    call_exprs.append("self")
                elif kind == "lea_rbx_off":
                    param_tys.append("void*")
                    call_exprs.append(f"static_cast<unsigned char*>(self) + 0x{imm:X}")
                elif kind == "mov_rbx_off":
                    param_tys.append("void*")
                    call_exprs.append(f"*reinterpret_cast<void**>(static_cast<unsigned char*>(self) + 0x{imm:X})")
                elif kind == "mov_rbx_u32":
                    param_tys.append("unsigned int")
                    call_exprs.append(f"*reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(self) + 0x{imm:X})")
                else:
                    return ""
            fn_nm = f"cx_{nm}_{c_idx}"
            c_idx += 1
            decls.append(f"extern void {fn_nm}({', '.join(param_tys)});")
            body.append(f"    {fn_nm}({', '.join(call_exprs)});")
    sig = f"void {nm}(void* self)" if has_this else f"void {nm}()"
    return "\n".join(decls + [f"{sig} {{"] + body + ["}"]) + "\n"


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

    specs = [
        ("rsp28", bytes.fromhex("4883ec28")),
        ("rsp38", bytes.fromhex("4883ec38")),
        ("rsp48", bytes.fromhex("4883ec48")),
        ("rbx20", bytes.fromhex("40534883ec20488bd9")),
    ]
    seen_va = set()
    cands = []
    for mode, pat in specs:
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            pos = i + 1
            if i > 0 and data[i - 1] != 0xCC:
                continue
            res = parse_chain(data, i, mode)
            if not res:
                continue
            sz, ops, _is_tail = res
            va = base + i
            if va in seen_va or ov_matched(va, sz):
                continue
            seen_va.add(va)
            nm = f"cx_{mode}_{va:X}"
            code = make_fn(nm, ops, mode)
            if code:
                cands.append((mode, va, sz, nm, code))

    print(f"Found {len(cands)} extended call-chain candidates ({sum(x[2] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    src = "// Auto-matched extended straight-line call-chain functions\nnamespace wow {\n" + "\n".join(x[4] for x in cands) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "cx.cpp"
        obj = Path(td) / "cx.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    by_mode = {}
    for mode, va, sz, nm, code in cands:
        key = next((k for k in compiled if f"?{nm}@" in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((mode, va, sz, nm, code))
            by_mode[mode] = by_mode.get(mode, 0) + 1

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[2] for x in exact):,} bytes!!) breakdown={by_mode}")
    if not apply_changes or not exact:
        return 0

    out_src = "// Auto-matched extended straight-line call-chain functions\nnamespace wow {\n" + "\n".join(x[4] for x in exact) + "\n} // namespace wow\n"
    OUT_PATH.write_text(out_src, encoding="utf-8")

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
            "unit": "src/game/call_chains_ext.cpp",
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
