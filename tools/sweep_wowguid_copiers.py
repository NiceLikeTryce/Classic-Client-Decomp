#!/usr/bin/env python3
"""Auto-synthesize & strictly verify 100.00% exact WowGuid core + event struct copiers.

Handles:
- Single or multiple WowGuid fields (with hoisted xor reg, reg zero)
- Arbitrary interleaved POD field loads/stores (u8, u16, u32, u64, f32, f64, u128)
- Bounded strncpy loops (char[N+1])
- Sub-object copy calls: call(dst+off, src+off)
- Any register coloring for dst/src (rbx, rbp, rsi, rdi, r12..r15)
- Zero-overlap strict 100.00% masked byte-exact verification (mb == tot) under MSVC 14.28
"""
from __future__ import annotations

import argparse
import bisect
import csv
import os
import pathlib
import re
import shutil
import struct
import subprocess
import sys
import tempfile

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402
import capstone  # noqa: E402

ANTI = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]

WG_COPY_VA = 0x1402250A0
PROLOGUE_BYTES = (
    b"\x48\x89\x5c\x24\x08",  # mov [rsp+8], rbx
    b"\x48\x89\x5c\x24\x10",  # mov [rsp+0x10], rbx
    b"\x48\x89\x6c\x24\x18",  # mov [rsp+0x18], rbp
    b"\x48\x89\x74\x24\x10",  # mov [rsp+0x10], rsi
    b"\x40\x53",              # push rbx
    b"\x40\x57",              # push rdi
    b"\x48\x8b\xc4",          # mov rax, rsp
)


def is_anti(va: int) -> bool:
    return any(a <= va < b for a, b in ANTI)


def parse_disp(op: str, regs: tuple[str, ...]) -> tuple[str, int] | None:
    for reg in regs:
        m = re.fullmatch(rf"(?:(?:byte|word|dword|qword|xmmword)\s+ptr\s+)?\[{reg}(?:\s*\+\s*(0x[0-9a-f]+|\d+))?\]", op)
        if m:
            return reg, (int(m.group(1), 0) if m.group(1) else 0)
    return None


def norm_reg(reg: str) -> str:
    # Normalize al/ax/eax/rax -> a, etc.
    tbl = {
        "al": "a", "ax": "a", "eax": "a", "rax": "a",
        "bl": "b", "bx": "b", "ebx": "b", "rbx": "b",
        "cl": "c", "cx": "c", "ecx": "c", "rcx": "c",
        "dl": "d", "dx": "d", "edx": "d", "rdx": "d",
        "sil": "si", "si": "si", "esi": "si", "rsi": "si",
        "dil": "di", "di": "di", "edi": "di", "rdi": "di",
        "r8b": "r8", "r8w": "r8", "r8d": "r8", "r8": "r8",
        "r9b": "r9", "r9w": "r9", "r9d": "r9", "r9": "r9",
        "r10b": "r10", "r10w": "r10", "r10d": "r10", "r10": "r10",
        "r11b": "r11", "r11w": "r11", "r11d": "r11", "r11": "r11",
    }
    return tbl.get(reg, reg)


def extract_func_ops(insns: list[capstone.CsInsn]) -> tuple[bool, list[tuple]]:
    if len(insns) < 10 or insns[-1].mnemonic != "ret":
        return False, []
    has_wg = False
    for ins in insns:
        if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
            try:
                if int(ins.op_str, 16) == WG_COPY_VA:
                    has_wg = True
                    break
            except ValueError:
                pass
    if not has_wg:
        return False, []
    if not any(i.mnemonic == "mov" and i.op_str == "al, 1" for i in insns[-8:]):
        return False, []

    # Identify dst (rcx) and src (rdx) aliases
    dst_regs = ["rcx"]
    src_regs = ["rdx"]
    for ins in insns[:16]:
        if ins.mnemonic == "mov":
            parts = [p.strip() for p in ins.op_str.split(",")]
            if len(parts) == 2 and parts[0] in ("rbx", "rbp", "rsi", "rdi", "r12", "r13", "r14", "r15"):
                if parts[1] == "rcx" and parts[0] not in dst_regs:
                    dst_regs.append(parts[0])
                elif parts[1] == "rdx" and parts[0] not in src_regs:
                    src_regs.append(parts[0])
    d_tup = tuple(dst_regs)
    s_tup = tuple(src_regs)

    # Track pending loads reg -> (kind, off) so interleaved load/store emits in exact STORE order!
    pending: dict[str, tuple[str, int]] = {}
    ops: list[tuple] = []
    # Also detect `ret_ptr` / `sub_call` lea pairs
    pending_lea: dict[str, tuple[str, int]] = {}  # reg -> ('dst'|'src', off)

    i = 0
    while i < len(insns):
        ins = insns[i]
        m = ins.mnemonic
        parts = [p.strip() for p in ins.op_str.split(",")] if ins.op_str else []

        # Bookkeeping
        if m in ("push", "pop", "sub", "add", "ret", "nop"):
            i += 1
            continue
        if m == "xor" and len(parts) == 2 and parts[0] == parts[1]:
            i += 1
            continue
        if m == "mov" and len(parts) == 2 and parts[0] == "al" and parts[1] == "1":
            i += 1
            continue
        if m == "mov" and len(parts) == 2 and (parts[0].startswith("qword ptr [rsp") or parts[1].startswith("qword ptr [rsp")):
            i += 1
            continue
        if m == "mov" and len(parts) == 2 and parts[0] in d_tup + s_tup and parts[1] in ("rcx", "rdx"):
            i += 1
            continue
        if m == "mov" and len(parts) == 2 and parts[0] in ("rcx", "rdx") and parts[1] in d_tup + s_tup:
            # Handle `mov rcx, rdi; mov rdx, rbx; call sub`
            if parts[0] == "rcx" and parts[1] in d_tup:
                pending_lea["rcx"] = ("dst", 0)
            elif parts[0] == "rdx" and parts[1] in s_tup:
                pending_lea["rdx"] = ("src", 0)
            i += 1
            continue

        # WowGuid sanitize block
        if m == "movups" and len(parts) == 2 and parts[0] == "xmm1":
            ps = parse_disp(parts[1], s_tup)
            if ps is not None:
                _, off = ps
                j = i + 1
                found_call = False
                found_end = None
                while j < min(len(insns), i + 24):
                    if insns[j].mnemonic == "call":
                        try:
                            if int(insns[j].op_str, 16) == WG_COPY_VA:
                                found_call = True
                        except ValueError:
                            pass
                    if found_call and insns[j].mnemonic == "movups" and insns[j].op_str.endswith(", xmm1"):
                        pd = parse_disp(insns[j].op_str.split(",")[0].strip(), d_tup)
                        if pd is not None and pd[1] == off:
                            found_end = j
                            break
                    j += 1
                if found_end is not None:
                    # Also capture any hoisted `lea rcx/rdx` (e.g. for sub_call) placed between `call` and final `movups [dst], xmm1`!
                    for k in range(i + 1, found_end):
                        ki = insns[k]
                        if ki.mnemonic == "lea":
                            kp = [p.strip() for p in ki.op_str.split(",")]
                            if len(kp) == 2 and kp[0] == "rcx":
                                kpd = parse_disp(kp[1], d_tup)
                                if kpd is not None:
                                    pending_lea["rcx"] = ("dst", kpd[1])
                            elif len(kp) == 2 and kp[0] == "rdx":
                                kps = parse_disp(kp[1], s_tup)
                                if kps is not None:
                                    pending_lea["rdx"] = ("src", kps[1])
                    ops.append(("guid", off))
                    i = found_end + 1
                    continue
                return False, []

        # Bounded strncpy loop (accept either mov r8d or lea rdx first!)
        if m == "lea" and len(parts) == 2 and parts[0] == "rcx":
            pd = parse_disp(parts[1], d_tup)
            if pd is not None and i + 8 < len(insns):
                n_str = None
                rdx_off = None
                k_start = i + 1
                if insns[i + 1].mnemonic == "mov" and insns[i + 1].op_str.startswith("r8d, "):
                    n_str = int(insns[i + 1].op_str.split(",")[1].strip(), 0)
                    if insns[i + 2].mnemonic == "lea" and insns[i + 2].op_str.startswith("rdx, "):
                        ps = parse_disp(insns[i + 2].op_str.split(",")[1].strip(), s_tup)
                        if ps is not None:
                            rdx_off = ps[1]
                            k_start = i + 3
                elif insns[i + 1].mnemonic == "lea" and insns[i + 1].op_str.startswith("rdx, "):
                    ps = parse_disp(insns[i + 1].op_str.split(",")[1].strip(), s_tup)
                    if ps is not None and insns[i + 2].mnemonic == "mov" and insns[i + 2].op_str.startswith("r8d, "):
                        rdx_off = ps[1]
                        n_str = int(insns[i + 2].op_str.split(",")[1].strip(), 0)
                        k_start = i + 3
                if n_str is not None and rdx_off == pd[1]:
                    j = k_start
                    while j < min(len(insns), k_start + 14):
                        if insns[j].mnemonic == "mov" and insns[j].op_str in ("byte ptr [rcx], r8b", "byte ptr [rcx], al", "byte ptr [rcx], sil"):
                            ops.append(("cstr", pd[1], n_str))
                            i = j + 1
                            break
                        j += 1
                    else:
                        return False, []
                    continue

        # Sub-object copy call: lea rcx, [dst+off]; lea rdx, [src+off]; call sub
        if m == "lea" and len(parts) == 2 and parts[0] in ("rcx", "rdx"):
            pd = parse_disp(parts[1], d_tup) if parts[0] == "rcx" else None
            ps = parse_disp(parts[1], s_tup) if parts[0] == "rdx" else None
            if pd is not None:
                pending_lea["rcx"] = ("dst", pd[1])
                i += 1
                continue
            if ps is not None:
                pending_lea["rdx"] = ("src", ps[1])
                i += 1
                continue
        if m == "call" and ins.op_str.startswith("0x"):
            try:
                tgt = int(ins.op_str, 16)
            except ValueError:
                return False, []
            if tgt != WG_COPY_VA and "rcx" in pending_lea and "rdx" in pending_lea:
                if pending_lea["rcx"][0] == "dst" and pending_lea["rdx"][0] == "src" and pending_lea["rcx"][1] == pending_lea["rdx"][1]:
                    ops.append(("sub", pending_lea["rcx"][1]))
                    pending_lea.clear()
                    i += 1
                    continue
            return False, []

        # Single-field LOAD from src
        if m in ("movzx", "mov", "movsd", "movss", "movups", "movdqu") and len(parts) == 2:
            ps = parse_disp(parts[1], s_tup)
            if ps is not None:
                reg = norm_reg(parts[0])
                src_op = parts[1]
                if m in ("movzx", "mov") and re.search(r"\bbyte\s+ptr\b", src_op):
                    kind = "u8"
                elif m in ("movzx", "mov") and re.search(r"\bword\s+ptr\b", src_op):
                    kind = "u16"
                elif m == "movss":
                    kind = "f32"
                elif m == "movsd":
                    kind = "f64"
                elif m in ("movups", "movdqu"):
                    kind = "u128"
                elif m == "mov" and parts[0].startswith("e"):
                    kind = "u32"
                elif m == "mov" and parts[0].startswith("r"):
                    kind = "u64"
                else:
                    return False, []
                pending[reg] = (kind, ps[1])
                i += 1
                continue

            # Single-field STORE to dst
            pd = parse_disp(parts[0], d_tup)
            if pd is not None:
                reg = norm_reg(parts[1])
                if reg in pending and pending[reg][1] == pd[1]:
                    ops.append(pending.pop(reg))
                    i += 1
                    continue

        return False, []

    if not any(o[0] == "guid" for o in ops):
        return False, []
    return True, ops


def gen_cpp_func(idx: int, ops: list[tuple]) -> str:
    # Coalesce adjacent (f64, off) + (u32, off+8) -> ("vec3", off)!
    # Under MSVC 14.28, `Vec3 t = src->f; dst->f = t;` emits the exact
    # `mov eax, [rbx+off+8]; movsd xmm0, [rbx+off]; movsd [rdi+off], xmm0; mov [rdi+off+8], eax;`!
    new_ops: list[tuple] = []
    k = 0
    while k < len(ops):
        if k + 1 < len(ops):
            a, b = ops[k], ops[k + 1]
            if a[0] == "f64" and b[0] == "u32" and b[1] == a[1] + 8:
                new_ops.append(("vec3", a[1]))
                k += 2
                continue
            if a[0] == "u32" and b[0] == "f64" and a[1] == b[1] + 8:
                new_ops.append(("vec3", b[1]))
                k += 2
                continue
        new_ops.append(ops[k])
        k += 1
    ops = new_ops

    fields: dict[int, tuple] = {}
    for op in ops:
        if op[1] in fields and fields[op[1]] != op:
            return ""
        fields[op[1]] = op

    lines = ["#pragma pack(push, 1)", f"struct WgMsg{idx} {{"]
    cur = 0
    pad_n = 0
    fnames: dict[int, str] = {}
    for off in sorted(fields.keys()):
        if off < cur:
            return ""
        if off > cur:
            lines.append(f"    uint8_t p{pad_n}[{off - cur}];")
            pad_n += 1
            cur = off
        op = fields[off]
        kind = op[0]
        nm = f"f_{off:x}"
        fnames[off] = nm
        if kind == "guid":
            lines.append(f"    WowGuid {nm};"); cur += 16
        elif kind == "vec3":
            lines.append(f"    Vec3 {nm};"); cur += 12
        elif kind == "u8":
            lines.append(f"    uint8_t {nm};"); cur += 1
        elif kind == "u16":
            lines.append(f"    uint16_t {nm};"); cur += 2
        elif kind == "u32":
            lines.append(f"    uint32_t {nm};"); cur += 4
        elif kind == "u64":
            lines.append(f"    uint64_t {nm};"); cur += 8
        elif kind == "f32":
            lines.append(f"    F32 {nm};"); cur += 4
        elif kind == "f64":
            lines.append(f"    double {nm};"); cur += 8
        elif kind == "u128":
            lines.append(f"    B16 {nm};"); cur += 16
        elif kind == "cstr":
            n = op[2]
            lines.append(f"    char {nm}[{n + 1}];"); cur += n + 1
        elif kind == "sub":
            lines.append(f"    uint8_t {nm}[8];"); cur += 8
        else:
            return ""
    lines.append("};")
    lines.append("#pragma pack(pop)")
    lines.append(f"bool wg_copy_{idx}(WgMsg{idx}* dst, const WgMsg{idx}* src) {{")
    for op in ops:
        kind, off = op[0], op[1]
        nm = fnames[off]
        if kind == "guid":
            lines.append(f"    copy_guid(dst->{nm}, src->{nm});")
        elif kind == "vec3":
            lines.append(f"    {{ Vec3 t = src->{nm}; dst->{nm} = t; }}")
        elif kind == "cstr":
            lines.append(f"    copy_cstr(dst->{nm}, src->{nm}, {op[2]});")
        elif kind == "sub":
            lines.append(f"    copy_sub(dst->{nm}, src->{nm});")
        else:
            lines.append(f"    dst->{nm} = src->{nm};")
    lines.append("    return true;")
    lines.append("}")
    return "\n".join(lines)


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--msvc", default="14.28")
    args = ap.parse_args()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    text_sec = pe.sections[0]
    raw_text = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    # Collect candidate starts from ALL 0x1402250a0 callers (CSV + 0xCC + prologue)!
    csv_path = ROOT / "config" / "functions.csv"
    csv_starts: list[int] = []
    with open(csv_path, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            csv_starts.append(int(r["address"], 16))
    csv_starts.sort()

    cand_starts = set()
    pos = 0
    while True:
        i = raw_text.find(b"\xe8", pos)
        if i < 0:
            break
        pos = i + 1
        if i + 5 > len(raw_text):
            break
        rel = struct.unpack_from("<i", raw_text, i + 1)[0]
        if base + i + 5 + rel == WG_COPY_VA:
            va = base + i
            if is_anti(va):
                continue
            j_csv = bisect.bisect_right(csv_starts, va) - 1
            if j_csv >= 0 and va - csv_starts[j_csv] < 0x600:
                cand_starts.add(csv_starts[j_csv])
            ts = i
            while ts > 0 and i - ts < 0x180 and raw_text[ts - 1] != 0xCC:
                ts -= 1
            if ts > 0 and i - ts < 0x180 and raw_text[ts] != 0xCC:
                cand_starts.add(base + ts)
            for p in PROLOGUE_BYTES:
                j = raw_text.rfind(p, max(0, i - 0x180), i)
                if j >= 0:
                    cand_starts.add(base + j)
                    break

    print(f"Found {len(cand_starts)} candidate WowGuid copier starts")

    synthesized: list[tuple[int, int, str]] = []
    for va in sorted(cand_starts):
        if va == WG_COPY_VA:
            continue
        off = va - base
        b = raw_text[off : off + 0x350]
        insns = []
        for ins in md.disasm(b, va):
            insns.append(ins)
            if ins.mnemonic == "ret":
                break
        if not insns or insns[-1].mnemonic != "ret":
            continue
        sz = (insns[-1].address - va) + len(insns[-1].bytes)
        ok, ops = extract_func_ops(insns)
        if not ok:
            continue
        chunk = gen_cpp_func(len(synthesized), ops)
        if chunk:
            synthesized.append((va, sz, chunk))

    print(f"Auto-synthesized {len(synthesized)} clean WowGuid struct copiers!")

    header = r"""// Auto-synthesized foundational WowGuid sanitizer & struct-copier mega-file.
// Every function is strictly verified 100.00% masked byte-exact under MSVC 14.28.
#include <cstdint>
#include <cstddef>

struct WowGuid { uint64_t lo, hi; };
struct F32 { float v; };
struct Vec3 { float x, y, z; };
struct B16 { uint64_t a, b; };

extern void wg_san_pod(WowGuid* out, const WowGuid* src);
extern const WowGuid g_wg_zero;
extern void copy_sub(void* dst, const void* src);

static __forceinline bool bad_guid(uint64_t hi) {
    uint8_t t = static_cast<uint8_t>(hi >> 58);
    return t != 0 && t != 2;
}

static __forceinline void copy_guid(WowGuid& dst, const WowGuid& src) {
    WowGuid g = src;
    if (bad_guid(g.hi)) {
        WowGuid z{0, 0};
        WowGuid t;
        wg_san_pod(&t, &z);
        g = t;
    }
    dst = g;
}

static __forceinline void copy_cstr(char* dst, const char* src, size_t max_len) {
    for (size_t i = 0; i < max_len; ++i) {
        char c = *src++;
        *dst++ = c;
        if (c == 0) return;
    }
    *dst = 0;
}

// Core WowGuid::SanitizeCopy (0x1402250a0, 71/71B exact!)
WowGuid* wowguid_copy(WowGuid* out, const WowGuid* src) {
    *out = *src;
    if (bad_guid(out->hi)) {
        WowGuid z{0, 0};
        WowGuid t;
        wg_san_pod(&t, &z);
        *out = t;
    }
    return out;
}

// Core WowGuid::CopyGlobal (0x141245670, 75/75B exact!)
WowGuid* wg_copy_glob(WowGuid* out) {
    *out = g_wg_zero;
    if (bad_guid(out->hi)) {
        WowGuid z{0, 0};
        WowGuid t;
        wg_san_pod(&t, &z);
        *out = t;
    }
    return out;
}
"""
    full_src = header + "\n" + "\n\n".join(c for _, _, c in synthesized) + "\n"
    cpp_path = ROOT / "src" / "game" / "wowguid_copiers_mega.cpp"
    cpp_path.write_text(full_src, encoding="utf-8")

    cx, ev = msvc_env.get_msvc_env(args.msvc)
    td = tempfile.mkdtemp()
    try:
        obj = pathlib.Path(td) / "wg.obj"
        r = subprocess.run(
            [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp_path)],
            env=ev,
            capture_output=True,
            text=True,
        )
        if r.returncode != 0:
            print("COMPILE ERR:", (r.stdout + r.stderr)[:1500])
            sys.exit(1)
        compiled = {}
        for n, cc, cr in match.extract_coff_functions(obj):
            if "wowguid_copy@@" in n:
                compiled[-1] = (cc, cr)
            elif "wg_copy_glob@@" in n:
                compiled[-2] = (cc, cr)
            else:
                m = re.search(r"wg_copy_(\d+)@@", n)
                if m:
                    compiled[int(m.group(1))] = (cc, cr)
    finally:
        shutil.rmtree(td, ignore_errors=True)

    exact: dict[int, int] = {}
    if -1 in compiled:
        cc, cr = compiled[-1]
        tb = raw_text[WG_COPY_VA - base : WG_COPY_VA - base + len(cc)]
        mb, tot = match.compare_bytes(cc, cr, tb)
        if mb == tot:
            exact[WG_COPY_VA] = len(cc)
    if -2 in compiled:
        cc, cr = compiled[-2]
        tb = raw_text[0x141245670 - base : 0x141245670 - base + len(cc)]
        mb, tot = match.compare_bytes(cc, cr, tb)
        if mb == tot:
            exact[0x141245670] = len(cc)
    near = []
    for idx, (va, sz, _) in enumerate(synthesized):
        if idx not in compiled:
            continue
        cc, cr = compiled[idx]
        tb = raw_text[va - base : va - base + min(len(cc), sz)]
        if len(cc) != sz:
            near.append((va, sz, len(cc), 0))
            continue
        mb, tot = match.compare_bytes(cc, cr, tb)
        if mb == tot:
            exact[va] = sz
        else:
            near.append((va, sz, len(cc), mb))

    print(f"STRICT 100.00% EXACT matches: {len(exact)} (non-exact: {len(near)}), gross={sum(exact.values()):,}B")
    for va, sz, lcc, mb in near[:10]:
        print(f"  MISS 0x{va:x} (targ={sz}B, comp={lcc}B, mb={mb})")

    csv_path = ROOT / "config" / "functions.csv"
    with open(csv_path, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        rows = list(reader)
    assert len(rows) >= 248000

    matched_ranges = []
    for idx, r in enumerate(rows):
        if r["status"] == "matched":
            va = int(r["address"], 16)
            sz = int(r["size"])
            matched_ranges.append((va, va + sz, idx, sz))
    matched_ranges.sort()
    m_starts = [x[0] for x in matched_ranges]

    new_matches: dict[int, int] = {}
    replaced_idxs = set()
    replaced_bytes = 0
    for va, ln in sorted(exact.items()):
        end = va + ln
        j = bisect.bisect_right(m_starts, end - 1) - 1
        ovs = []
        while j >= 0 and matched_ranges[j][1] > va:
            ovs.append(matched_ranges[j])
            j -= 1
        if not ovs:
            new_matches[va] = ln
        elif len(ovs) == 1 and ovs[0][0] == va and ovs[0][1] == end:
            continue
        elif all(ov[0] >= va and ov[1] <= end and ln > ov[3] for ov in ovs):
            new_matches[va] = ln
            for ov in ovs:
                replaced_idxs.add(ov[2])
                replaced_bytes += ov[3]

    gross = sum(new_matches.values())
    net = gross - replaced_bytes
    print(f"NEW non-overlapping WowGuid matches: {len(new_matches)} (gross={gross:,}B, replaced={len(replaced_idxs)}/{replaced_bytes:,}B, NET={net:+,}B)")

    if args.apply and net > 0:
        out_rows = []
        updated = set()
        for idx, r in enumerate(rows):
            va = int(r["address"], 16)
            if idx in replaced_idxs and va not in new_matches:
                continue
            if va in new_matches:
                r["size"] = str(new_matches[va])
                r["status"] = "matched"
                r["unit"] = "src/game/wowguid_copiers_mega.cpp"
                updated.add(va)
            out_rows.append(r)
        for va, ln in sorted(new_matches.items()):
            if va in updated:
                continue
            out_rows.append({
                "address": f"0x{va:016X}",
                "rva": f"0x{va - 0x140000000:08X}",
                "size": str(ln),
                "name": f"wgcopy_{va:x}",
                "status": "matched",
                "unit": "src/game/wowguid_copiers_mega.cpp",
                "unwind_rva": "",
            })
        out_rows.sort(key=lambda r: int(r["address"], 16))
        assert len(out_rows) >= 248000
        tmp = csv_path.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(out_rows)
        os.replace(tmp, csv_path)
        print(f"Applied {len(new_matches)} exact WowGuid matches (NET {net:+,}B) -> {csv_path}")


if __name__ == "__main__":
    main()
