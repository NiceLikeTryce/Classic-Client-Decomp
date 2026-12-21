#!/usr/bin/env python3
"""Bulk pattern sweeper for Blizzard event-callback dispatchers (mov rdx, rax; movabs rcx, HASH; call rbx)."""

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

VALID_START_BYTES = (
    b"\x48\x83\xec", b"\x40\x53", b"\x48\x89\x5c", b"\x40\x55",
    b"\x40\x57", b"\x4c\x8b\xdc", b"\x48\x89\x4c", b"\x48\x89\x54",
    b"\x40\x56", b"\x48\x8b\xc4", b"\x48\x81\xec", b"\x4c\x89\x44",
    b"\x4c\x89\x4c", b"\x48\x89\x6c", b"\x48\x89\x74", b"\x48\x89\x7c",
    b"\x53", b"\x55", b"\x56", b"\x57",
)


def parse_hash_and_ret(ins: list) -> tuple[int, int, int] | None:
    """Return (hash64, cb_idx, ret_idx) if ins contains mov rdx, rax; movabs rcx, HASH; call rbx ... ret."""
    for i in range(len(ins) - 2):
        if (
            ins[i].mnemonic == "mov"
            and ins[i].op_str == "rdx, rax"
            and ins[i + 1].mnemonic == "movabs"
            and ins[i + 1].op_str.startswith("rcx, ")
            and ins[i + 2].mnemonic == "call"
            and ins[i + 2].op_str == "rbx"
        ):
            h = int(ins[i + 1].op_str.split(", ", 1)[1], 0)
            for j in range(i + 3, len(ins)):
                if ins[j].mnemonic == "ret":
                    return h, i + 2, j
            return None
    return None


def synth_getctx_1arg(name: str, ins: list, hash64: int) -> tuple[str, str] | None:
    """Synthesize 1-arg get_ctx()->cb dispatcher (e.g. sub_14104AD00 69B, sub_14104A240 67B)."""
    if len(ins) != 18:
        return None
    if ins[0].op_str != "qword ptr [rsp + 0x10], rbx" or ins[1].mnemonic != "push" or ins[1].op_str != "rdi":
        return None
    if ins[2].mnemonic != "sub" or ins[2].op_str != "rsp, 0x20":
        return None
    if ins[3].mnemonic != "mov":
        return None
    if ins[3].op_str == "rdi, rcx":
        arg_ty = "u64"
    elif ins[3].op_str == "edi, ecx":
        arg_ty = "u32"
    else:
        return None
    if ins[4].mnemonic != "call":
        return None
    m_off = re.fullmatch(r"rbx, qword ptr \[rax \+ (0x[0-9a-f]+|\d+)\]", ins[5].op_str)
    if not m_off or ins[6].op_str != "rbx, rbx" or ins[7].mnemonic != "je":
        return None
    off = int(m_off.group(1), 0)
    if ins[9].op_str != "rcx, [rsp + 0x30]" or ins[10].mnemonic != "call":
        return None

    decls = (
        f"struct Ctx_{name} {{ u8 pad[0x{off:x}]; void (*cb)(u64, void*); }}; "
        f"extern Ctx_{name}* gc_{name}(); "
        f"extern void* bd_{name}(u64*, {arg_ty});"
    )
    code = (
        f"void {name}({arg_ty} a1) {{ "
        f"auto cb = gc_{name}()->cb; "
        f"if (cb) {{ u64 buf; cb(0x{hash64:x}ULL, bd_{name}(&buf, a1)); }} }}"
    )
    return decls, code


def synth_getctx_0arg(name: str, ins: list, hash64: int) -> tuple[str, str] | None:
    """Synthesize 0-arg get_ctx()->cb dispatcher."""
    if len(ins) < 12 or len(ins) > 16:
        return None
    if ins[0].mnemonic != "push" or ins[0].op_str != "rbx":
        return None
    m_sub = re.fullmatch(r"rsp, (0x[0-9a-f]+|\d+)", ins[1].op_str)
    if not m_sub or ins[2].mnemonic != "call":
        return None
    m_off = re.fullmatch(r"rbx, qword ptr \[rax \+ (0x[0-9a-f]+|\d+)\]", ins[3].op_str)
    if not m_off or ins[4].op_str != "rbx, rbx" or ins[5].mnemonic != "je":
        return None
    off = int(m_off.group(1), 0)
    sub_sz = int(m_sub.group(1), 0)
    # Determine buffer size from stack frame
    if sub_sz == 0x20:
        buf_decl = "u64 buf;"
    else:
        buf_decl = f"u8 buf[0x{sub_sz - 0x20:x}];"
    decls = (
        f"struct Ctx_{name} {{ u8 pad[0x{off:x}]; void (*cb)(u64, void*); }}; "
        f"extern Ctx_{name}* gc_{name}(); "
        f"extern void* bd_{name}(void*);"
    )
    code = (
        f"void {name}() {{ "
        f"auto cb = gc_{name}()->cb; "
        f"if (cb) {{ {buf_decl} cb(0x{hash64:x}ULL, bd_{name}(&buf)); }} }}"
    )
    return decls, code


def synth_self_stack17(name: str, ins: list, hash64: int) -> tuple[str, str] | None:
    """Synthesize 243B self->cb 17-arg dispatcher (sub_141073470..0x141073770 family)."""
    if len(ins) != 45:
        return None
    if ins[0].op_str != "r11, rsp" or ins[1].op_str != "rbx" or ins[2].op_str != "rsp, 0x100":
        return None
    m_off = re.fullmatch(r"rbx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[3].op_str)
    if not m_off or ins[4].op_str != "rbx, rbx" or ins[5].mnemonic != "je":
        return None
    off = int(m_off.group(1), 0)
    decls = (
        f"struct V16_{name} {{ u64 a, b; }}; "
        f"struct Ctx_{name} {{ u8 pad[0x{off:x}]; void (*cb)(u64, void*); }}; "
        f"extern void* bd_{name}(void*, u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, V16_{name}, u32, u8, u8, u8, u8);"
    )
    code = (
        f"void {name}(Ctx_{name}* self, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u32 a8, u32 a9, u64 a10, u32 a11, u32 a12, V16_{name} a13, u32 a14, u8 a15, u8 a16, u8 a17, u8 a18) {{ "
        f"if (self->cb) {{ u8 buf[0x60]; self->cb(0x{hash64:x}ULL, bd_{name}(buf, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18)); }} }}"
    )
    return decls, code


def synth_getctx_2arg(name: str, ins: list, hash64: int) -> tuple[str, str] | None:
    """Synthesize 2-arg get_ctx()->cb dispatcher (22 insns, e.g. sub_141051EF0, sub_1410595D0, sub_141062100)."""
    if len(ins) < 20 or len(ins) > 24:
        return None
    if ins[0].op_str != "qword ptr [rsp + 0x10], rbx":
        return None
    if ins[1].op_str != "qword ptr [rsp + 0x18], rsi":
        return None
    if ins[2].mnemonic != "push" or ins[2].op_str != "rdi":
        return None
    m_sub = re.fullmatch(r"rsp, (0x[0-9a-f]+|\d+)", ins[3].op_str)
    if not m_sub:
        return None
    sub_sz = int(m_sub.group(1), 0)
    # Find arg types from mov rdi/edi, rdx/edx and mov rsi/esi, rcx/ecx (in either order)
    t1 = t2 = None
    call_ctx_idx = None
    for k in range(4, 8):
        op = ins[k].op_str
        if ins[k].mnemonic == "call":
            call_ctx_idx = k
            break
        if ins[k].mnemonic == "mov":
            if op.endswith(", rcx"):
                t1 = "u64"
            elif op.endswith(", ecx"):
                t1 = "u32"
            elif op.endswith(", rdx"):
                t2 = "u64"
            elif op.endswith(", edx"):
                t2 = "u32"
        elif ins[k].mnemonic == "movzx":
            if op.endswith(", cl"):
                t1 = "u8"
            elif op.endswith(", dl"):
                t2 = "u8"
    if not t1 or not t2 or call_ctx_idx is None:
        return None
    m_off = re.fullmatch(r"rbx, qword ptr \[rax \+ (0x[0-9a-f]+|\d+)\]", ins[call_ctx_idx + 1].op_str)
    if not m_off:
        return None
    off = int(m_off.group(1), 0)
    buf_sz = max(8, sub_sz - 0x20)
    buf_decl = "u64 buf;" if buf_sz == 8 else f"u8 buf[0x{buf_sz:x}];"
    decls = (
        f"struct Ctx_{name} {{ u8 pad[0x{off:x}]; void (*cb)(u64, void*); }}; "
        f"extern Ctx_{name}* gc_{name}(); "
        f"extern void* bd_{name}(void*, {t1}, {t2});"
    )
    code = (
        f"void {name}({t1} a1, {t2} a2) {{ "
        f"auto cb = gc_{name}()->cb; "
        f"if (cb) {{ {buf_decl} cb(0x{hash64:x}ULL, bd_{name}(&buf, a1, a2)); }} }}"
    )
    return decls, code


def synth_self_vec16_51(name: str, ins: list) -> tuple[str, str] | None:
    """Synthesize 51B self->cb(HASH, *a2, &out) dispatcher (sub_14107D290 family)."""
    if len(ins) != 12:
        return None
    if ins[0].op_str != "rsp, 0x38" or ins[2].op_str != "rax, rax" or ins[3].mnemonic != "je":
        return None
    m_off = re.fullmatch(r"rax, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[1].op_str)
    if not m_off:
        return None
    if ins[4].op_str != "xmm0, xmmword ptr [rdx]" or ins[5].op_str != "r8, [rsp + 0x40]":
        return None
    if ins[6].mnemonic != "movabs" or not ins[6].op_str.startswith("rcx, "):
        return None
    if ins[9].mnemonic != "call" or ins[9].op_str != "rax":
        return None
    off = int(m_off.group(1), 0)
    h = int(ins[6].op_str.split(", ", 1)[1], 0)
    decls = (
        f"struct V16_{name} {{ u64 a, b; }}; "
        f"struct Ctx_{name} {{ u8 pad[0x{off:x}]; void (*cb)(u64, V16_{name}, u64*); }};"
    )
    code = (
        f"void {name}(Ctx_{name}* self, const V16_{name}* a2) {{ "
        f"if (self->cb) {{ u64 out; self->cb(0x{h:x}ULL, *a2, &out); }} }}"
    )
    return decls, code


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
        sz = int(row["size"])
        if sz < 40 or sz > 600:
            continue
        va = int(row["address"], 16)
        off = va - base
        if off < 16 or off + sz >= len(data):
            continue
        b = data[off : off + sz]
        if not any(b.startswith(p) for p in VALID_START_BYTES):
            continue
        if b"\x48\xb9" not in b:
            continue
        ins = list(cs.disasm(data[off : off + min(len(data) - off, 350)], va))
        # Check 51B self->cb(HASH, *a2, &out) first
        ret0 = next((i for i, x in enumerate(ins) if x.mnemonic == "ret"), None)
        if ret0 is not None and ret0 + 1 == 12:
            fn_ins = ins[: ret0 + 1]
            res51 = synth_self_vec16_51(row["name"], fn_ins)
            if res51:
                true_sz = (fn_ins[-1].address + fn_ins[-1].size) - va
                cands.append((row, true_sz, data[off : off + true_sz], res51[0], res51[1]))
                continue
        if b"\x48\x8b\xd0\x48\xb9" not in b or b"\xff\xd3" not in b:
            continue
        parsed = parse_hash_and_ret(ins)
        if not parsed:
            continue
        hash64, _cb_idx, ret_idx = parsed
        fn_ins = ins[: ret_idx + 1]
        true_sz = (fn_ins[-1].address + fn_ins[-1].size) - va
        target_bytes = data[off : off + true_sz]

        res = (
            synth_self_stack17(row["name"], fn_ins, hash64)
            or synth_getctx_1arg(row["name"], fn_ins, hash64)
            or synth_getctx_2arg(row["name"], fn_ins, hash64)
            or synth_getctx_0arg(row["name"], fn_ins, hash64)
        )
        if res:
            cands.append((row, true_sz, target_bytes, res[0], res[1]))

    print(f"Synthesized {len(cands)} callback-dispatcher candidates.")
    if not cands:
        return 0

    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u16 = std::uint16_t; using u32 = std::uint32_t; using u64 = std::uint64_t; using i32 = std::int32_t;",
    ]
    for _row, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "cb_batch.cpp"
        obj = Path(td) / "cb_batch.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {}
        for nm, code_b, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"(sub_14[0-9A-Fa-f]{7})", nm)
            if m:
                compiled[m.group(1).upper()] = (code_b, rels)

    exact = []
    for row, true_sz, target_bytes, decls, code in cands:
        key = row["name"].upper()
        if key not in compiled:
            continue
        cb, rels = compiled[key]
        if len(cb) == len(target_bytes):
            same, tot = match_mod.compare_bytes(cb, rels, target_bytes)
            if same == tot:
                exact.append((row, true_sz, decls, code))

    tot_bytes = sum(tsz for _, tsz, _, _ in exact)
    print(f"100.0% EXACT matches: {len(exact)} functions ({tot_bytes:,} bytes)")
    for row, tsz, _, _ in exact:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [f"\n// --- Bulk callback-dispatcher sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
        print(f"Stamped {len(exact)} exact matches ({tot_bytes:,} bytes) into gx_api.cpp & functions.csv!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
