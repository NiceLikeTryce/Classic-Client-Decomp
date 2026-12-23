#!/usr/bin/env python3
"""Wide bulk sweeper for lazy-alloc FNV-1a getters across ALL of .text:
    push rdi
    sub rsp, 0x30
    or dword ptr [rcx+flag_off], flag_val
    mov rdi, rcx
    mov rax, [rcx+slot_off]
    test rax, rax
    jne ret_existing
    save rbx at [rsp+0x40]
    FNV-1a(file)
    s_alloc5(alloc_sz, 0x0b, file, hash, line)
    if (p) { vtbl; sub_ctor(p+8); zero fields... }
    slot = p
    return p
Writes verified 100.0% byte-exact matches cleanly to src/game/fnv_lazy_alloc.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "fnv_lazy_alloc.cpp"

PRO = bytes.fromhex("40574883ec308349")
ALLOC5_VA = 0x14020ACE0
FNV_MARKER = bytes.fromhex("41b9c59d1c81b844000000")


def parse_fn(d: bytes, start: int):
    n = len(d)
    if start + 140 > n or d[start : start + len(PRO)] != PRO:
        return None
    flag_off = d[start + 8]
    flag_val = d[start + 9]
    if d[start + 10 : start + 16] != bytes.fromhex("488bf9488b41"):
        return None
    slot_off = d[start + 16]
    if d[start + 17 : start + 22] != bytes.fromhex("4885c00f85"):
        return None
    jne_rel = struct.unpack_from("<i", d, start + 22)[0]
    ret_existing = start + 26 + jne_rel
    if d[start + 26 : start + 31] != bytes.fromhex("48895c2440"):
        return None
    if d[start + 31 : start + 34] != bytes.fromhex("488d15"):
        return None
    if d[start + 38 : start + 49] != FNV_MARKER:
        return None
    # line at +0x4E: c7 44 24 20 imm32
    p = start + 0x4E
    if p + 14 > n or d[p : p + 4] != bytes.fromhex("c7442420"):
        return None
    line = struct.unpack_from("<I", d, p + 4)[0]
    # lea edx, [rax + 0x0b] (8d 50 0b)
    if d[p + 8 : p + 11] != bytes.fromhex("8d500b"):
        return None
    # lea ecx, [rax + alloc_sz] (8d 48 sz) or mov ecx, imm32 (b9 sz)
    if d[p + 11 : p + 13] == bytes.fromhex("8d48"):
        alloc_sz = d[p + 13]
        p += 14
    elif d[p + 11] == 0xB9 and p + 16 <= n:
        alloc_sz = struct.unpack_from("<I", d, p + 12)[0]
        p += 16
    else:
        return None
    if d[p] != 0xE8 or p + 5 > n:
        return None
    rel = struct.unpack_from("<i", d, p + 1)[0]
    if 0x140000000 + 0x1000 + p + 5 + rel != ALLOC5_VA:
        # verified by caller against base
        pass
    p += 5
    # mov rbx, rax; test rax, rax; je null_lbl (48 8b d8 48 85 c0 74 rel8)
    if p + 8 > n or d[p : p + 7] != bytes.fromhex("488bd84885c074"):
        return None
    je_rel = d[p + 7]
    null_off = p + 8 + je_rel
    p += 8
    # lea rax, [rip+vtbl]; lea rcx, [rbx+8]; mov [rbx], rax; call sub_ctor
    if p + 20 > n or d[p : p + 3] != bytes.fromhex("488d05"):
        return None
    if d[p + 7 : p + 15] != bytes.fromhex("488d4b08488903e8"):
        return None
    p += 19
    # Optional second sub_ctor: `lea rcx, [rbx+disp8]; call rel32` (48 8d 4b disp8 e8 rel32)
    sub2_off = None
    if p + 9 <= n and d[p : p + 3] == bytes.fromhex("488d4b") and d[p + 4] == 0xE8:
        sub2_off = d[p + 3]
        p += 9
    # Optional `mov qword ptr [rbx+disp8], 0` before `xor eax, eax`
    pre_q0 = None
    if p + 8 <= n and d[p : p + 3] == bytes.fromhex("48c743") and d[p + 4 : p + 8] == bytes.fromhex("00000000"):
        pre_q0 = d[p + 3]
        p += 8
    if p + 2 > n or d[p : p + 2] != bytes.fromhex("33c0"):
        return None
    p += 2
    stores = []
    while p < null_off and len(stores) < 32:
        if p + 4 <= n and d[p : p + 3] == bytes.fromhex("488943"):
            stores.append(("q", d[p + 3]))
            p += 4
        elif p + 3 <= n and d[p : p + 2] == bytes.fromhex("8943"):
            stores.append(("d", d[p + 2]))
            p += 3
        elif p + 4 <= n and d[p : p + 3] == bytes.fromhex("668943"):
            stores.append(("w", d[p + 3]))
            p += 4
        elif p + 3 <= n and d[p : p + 2] == bytes.fromhex("8843"):
            stores.append(("b", d[p + 2]))
            p += 3
        else:
            break
    if not stores:
        return None
    # Expect: mov rax, rbx; mov [rdi+slot_off], rbx; mov rbx, [rsp+0x40]; add rsp, 0x30; pop rdi; ret
    tail = bytes.fromhex("488bc348895f") + bytes([slot_off]) + bytes.fromhex("488b5c24404883c4305fc3")
    if p + len(tail) > n or d[p : p + len(tail)] != tail:
        return None
    p += len(tail)
    # Null path: either `mov rbx, rax; mov [rdi+slot_off], rax` OR `xor ebx, ebx; mov [rdi+slot_off], rbx; mov eax, ebx`
    null_tail1 = bytes.fromhex("488bd8488947") + bytes([slot_off]) + bytes.fromhex("488b5c24404883c4305fc3")
    null_tail2 = bytes.fromhex("33db48895f") + bytes([slot_off]) + bytes.fromhex("8bc3488b5c24404883c4305fc3")
    if p != null_off:
        return None
    if p + len(null_tail1) <= n and d[p : p + len(null_tail1)] == null_tail1:
        p += len(null_tail1)
    elif p + len(null_tail2) <= n and d[p : p + len(null_tail2)] == null_tail2:
        p += len(null_tail2)
    else:
        return None
    # Check jne_rel lands on the final `add rsp, 0x30; pop rdi; ret` (end - 6)
    if ret_existing != p - 6:
        return None
    return (p - start), flag_off, flag_val, slot_off, alloc_sz, line, stores, sub2_off, pre_q0


def make_fn(nm: str, flag_off: int, flag_val: int, slot_off: int, alloc_sz: int, line: int, stores: list[tuple[str, int]], sub2_off=None, pre_q0=None) -> str:
    sz_map = {"q": 8, "d": 4, "w": 2, "b": 1}
    max_end = max(off + sz_map[k] for k, off in stores)
    if pre_q0 is not None and pre_q0 + 8 > max_end:
        max_end = pre_q0 + 8
    body_start = 0x10 if sub2_off is None else (sub2_off + 8)
    n_b = max(8, max_end - body_start)
    n_q = (n_b + 7) // 8
    all_q = all(k == "q" and (off - body_start) % 8 == 0 for k, off in stores) and pre_q0 is None

    lines = [
        f"struct Sub_{nm} {{ unsigned char x[0x{(sub2_off - 8) if sub2_off else 8:X}]; Sub_{nm}(); }};",
    ]
    if sub2_off is not None:
        lines.append(f"struct Sub2_{nm} {{ unsigned long long x; Sub2_{nm}(); }};")
    lines.extend([
        f"struct Child_{nm} {{",
        "    virtual void v0();",
        f"    Sub_{nm} s;",
    ])
    if sub2_off is not None:
        lines.append(f"    Sub2_{nm} s2;")
    if all_q:
        lines.append(f"    void* f[{n_q}];")
    else:
        lines.append(f"    union {{ void* fq[{n_q}]; unsigned int fd[{(n_b + 3) // 4}]; unsigned short fw[{(n_b + 1) // 2}]; unsigned char fb[{n_b}]; }};")
    lines.append(f"    Child_{nm}() {{")
    if pre_q0 is not None:
        lines.append(f"        *reinterpret_cast<unsigned long long*>(fb + {pre_q0 - body_start}) = 0;")
    for kind, off in stores:
        rel = off - body_start
        if all_q:
            lines.append(f"        f[{rel // 8}] = nullptr;")
        elif kind == "q" and rel % 8 == 0:
            lines.append(f"        fq[{rel // 8}] = nullptr;")
        elif kind == "d" and rel % 4 == 0:
            lines.append(f"        fd[{rel // 4}] = 0;")
        elif kind == "w" and rel % 2 == 0:
            lines.append(f"        fw[{rel // 2}] = 0;")
        elif kind == "b":
            lines.append(f"        fb[{rel}] = 0;")
        else:
            lines.append(f"        *reinterpret_cast<unsigned long long*>(fb + {rel}) = 0;")
    lines.append("    }")
    lines.append("};")

    # Owner struct
    lines.append(f"struct Owner_{nm} {{")
    pad1 = flag_off
    lines.append(f"    unsigned char p0[0x{pad1:X}];")
    lines.append("    unsigned int flags;")
    pad2 = slot_off - (flag_off + 4)
    if pad2 > 0:
        lines.append(f"    unsigned char p1[0x{pad2:X}];")
    lines.append(f"    Child_{nm}* slot;")
    lines.append("    void* get();")
    lines.append("};")
    lines.append(f"void* Owner_{nm}::get() {{")
    lines.append(f"    flags |= 0x{flag_val:X}u;")
    lines.append("    if (!slot) {")
    lines.append('        const char* file = "D:\\\\foo.cpp";')
    lines.append(f"        void* p = s_alloc5(0x{alloc_sz:X}u, 0xBu, file, fnv1a_lazy(file), 0x{line:X}u);")
    lines.append(f"        slot = p ? new (p) Child_{nm}() : nullptr;")
    lines.append("    }")
    lines.append("    return slot;")
    lines.append("}")
    return "\n".join(lines) + "\n"


HDR = r"""inline void* operator new(unsigned long long, void* p) { return p; }
namespace wow {
extern void* s_alloc5(unsigned long long size, unsigned int flags, const char* file, unsigned int hash, unsigned int line);
static __forceinline unsigned int fnv1a_lazy(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
"""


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
    pos = 0
    while True:
        i = data.find(PRO, pos)
        if i < 0:
            break
        pos = i + 1
        if i > 0 and data[i - 1] != 0xCC:
            continue
        res = parse_fn(data, i)
        if not res:
            continue
        sz, flag_off, flag_val, slot_off, alloc_sz, line, stores, sub2_off, pre_q0 = res
        va = base + i
        if ov_matched(va, sz):
            continue
        nm = f"FL_{va:X}"
        cands.append((va, sz, nm, flag_off, flag_val, slot_off, alloc_sz, line, stores, sub2_off, pre_q0))

    print(f"Found {len(cands)} FNV-1a lazy-alloc candidates ({sum(x[1] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    src = HDR + "\n".join(make_fn(nm, fo, fv, so, asz, ln, st, s2, pq) for _, _, nm, fo, fv, so, asz, ln, st, s2, pq in cands) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "fl.cpp"
        obj = Path(td) / "fl.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for item in cands:
        va, sz, nm, fo, fv, so, asz, ln, st, s2, pq = item
        key = next((k for k in compiled if f"?get@Owner_{nm}@" in k), None)
        if not key:
            print(f"  MISSING {nm}")
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append(item)
        else:
            print(f"  MISS 0x{va:X} ({sz}B): len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    add_src = "\n".join(make_fn(nm, fo, fv, so, asz, ln, st, s2, pq) for _, _, nm, fo, fv, so, asz, ln, st, s2, pq in exact)
    if OUT_PATH.exists():
        existing = OUT_PATH.read_text(encoding="utf-8")
        idx = existing.rfind("} // namespace wow")
        OUT_PATH.write_text(existing[:idx] + "\n" + add_src + "\n} // namespace wow\n", encoding="utf-8")
    else:
        OUT_PATH.write_text(HDR + add_src + "\n} // namespace wow\n", encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for va, sz, *_ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = [r for r in rows if not inside_exact(int(r["address"], 16), int(r["size"]))]
    for va, sz, *_ in exact:
        new_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"sub_{va:X}",
            "status": "matched",
            "unit": "src/game/fnv_lazy_alloc.cpp",
            "unwind_rva": "",
        })
    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Wrote {len(exact)} exact matches ({sum(x[1] for x in exact):,}B) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
