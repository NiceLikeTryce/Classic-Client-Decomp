#!/usr/bin/env python3
"""MEGA bulk sweeper for CDataStore array deserializers across ALL of .text (NO-CC!):
  Type A (127B/130B):
      unsigned int n = 0;
      ds_read_u32(ds, &n);
      arr.resize(n);
      int cnt = arr.count;
      for (int i = 0; i < cnt; ++i) arr.data[i].read(ds, flag);
  Type B (159B/162B):
      unsigned char b = 0;
      ds_read_bits(ds, &b);
      m_flag = b >> 7;
      unsigned int n = 0;
      ds_read_u32(ds, &n);
      arr.resize(n);
      int cnt = arr.count;
      for (int i = 0; i < cnt; ++i) arr.data[i].read(ds, flag);
Writes verified 100.0% byte-exact matches cleanly to src/game/ds_arr_deser.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "ds_arr_deser.cpp"

PRO = bytes.fromhex("48895c241048896c2418565741564883ec20488bf2")
EP = bytes.fromhex("488b5c2448488b6c24504883c420415e5f5ec3")


def parse_loop_tail(d: bytes, p: int, n: int):
    # mov edx, [rsp+0x40] (8b 54 24 40)
    if p + 12 > n or d[p : p + 4] != bytes.fromhex("8b542440"):
        return None
    p += 4
    # lea r14, [rdi+arr_off] (disp8: 4c 8d 77 imm8, disp32: 4c 8d b7 imm32)
    if d[p : p + 3] == bytes.fromhex("4c8d77"):
        arr_off = d[p + 3]
        p += 4
        cnt_off_mode = 8
    elif d[p : p + 3] == bytes.fromhex("4c8db7"):
        arr_off = struct.unpack_from("<I", d, p + 3)[0]
        p += 7
        cnt_off_mode = 32
    else:
        return None
    # mov rcx, r14; call resize
    if d[p : p + 3] != bytes.fromhex("498bce") or d[p + 3] != 0xE8:
        return None
    p += 8
    # mov eax, [rdi + (arr_off + 8)]
    if cnt_off_mode == 8 and arr_off + 8 < 128:
        if d[p : p + 2] != bytes.fromhex("8b47") or d[p + 2] != arr_off + 8:
            return None
        p += 3
    else:
        if d[p : p + 2] != bytes.fromhex("8b87") or struct.unpack_from("<I", d, p + 2)[0] != arr_off + 8:
            return None
        p += 6
    # test eax, eax; jle rel8; mov edi, eax
    if d[p : p + 3] != bytes.fromhex("85c07e"):
        return None
    jle_tgt = p + 4 + d[p + 3]
    p += 4
    if d[p : p + 2] != bytes.fromhex("8bf8"):
        return None
    p += 2
    # skip nop padding up to 16 bytes
    while p < n and d[p] in (0x90, 0x66, 0x0F):
        if d[p] == 0x90:
            p += 1
        elif d[p] == 0x66 and p + 1 < n and d[p + 1] == 0x90:
            p += 2
        elif d[p] == 0x66 and d[p + 1 : p + 5] == bytes.fromhex("660f1f8400"):
            p += 10
        elif d[p : p + 4] == bytes.fromhex("660f1f44"):
            p += 6
        elif d[p : p + 3] == bytes.fromhex("0f1f44"):
            p += 5
        elif d[p : p + 3] == bytes.fromhex("0f1f40"):
            p += 4
        elif d[p : p + 3] == bytes.fromhex("0f1f84"):
            p += 8
        elif d[p : p + 3] == bytes.fromhex("0f1f80"):
            p += 7
        elif d[p : p + 2] == bytes.fromhex("0f1f"):
            p += 3
        else:
            break
    # mov rcx, [r14]; movzx r8d, bpl; add rcx, rbx; mov rdx, rsi; call elem_read
    if d[p : p + 13] != bytes.fromhex("498b0e440fb6c54803cb488bd6") or d[p + 13] != 0xE8:
        return None
    p += 18
    # add rbx, elem_sz (disp8: 48 83 c3 imm8, disp32: 48 81 c3 imm32)
    if d[p : p + 3] == bytes.fromhex("4883c3"):
        elem_sz = d[p + 3]
        p += 4
    elif d[p : p + 3] == bytes.fromhex("4881c3"):
        elem_sz = struct.unpack_from("<I", d, p + 3)[0]
        p += 7
    else:
        return None
    # sub rdi, 1; jne rel8
    if d[p : p + 5] != bytes.fromhex("4883ef0175"):
        return None
    p += 6
    if p != jle_tgt or d[p : p + len(EP)] != EP:
        return None
    return p + len(EP), arr_off, elem_sz


def parse_fn(d: bytes, start: int):
    n = len(d)
    if start + 100 > n or d[start : start + len(PRO)] != PRO:
        return None
    p = start + len(PRO)
    # Type A: `mov rdi, rcx; xor ebx, ebx; lea rdx, [rsp+0x40]; mov rcx, rsi; mov [rsp+0x40], ebx; movzx ebp, r8b; call ds_read_u32`
    hdr_a = bytes.fromhex("488bf933db488d542440488bce895c2440410fb6e8e8")
    if d[p : p + len(hdr_a)] == hdr_a:
        res = parse_loop_tail(d, p + len(hdr_a) + 4, n)
        if res:
            end_p, arr_off, elem_sz = res
            return (end_p - start), "A", 0, 0, arr_off, elem_sz
    # Type B: `mov byte ptr [rsp+0x40], 0; mov rdi, rcx; lea rdx, [rsp+0x40]; mov rcx, rsi; movzx ebp, r8b; call ds_read_bits;
    #          movzx eax, byte ptr [rsp+0x40]; lea rdx, [rsp+0x40]; shr al, shift; xor ebx, ebx; mov rcx, rsi; mov [rdi+flag_off], al; mov [rsp+0x40], ebx; call ds_read_u32`
    hdr_b1 = bytes.fromhex("c644244000488bf9488d542440488bce410fb6e8e8")
    if d[p : p + len(hdr_b1)] == hdr_b1:
        q = p + len(hdr_b1) + 4
        if d[q : q + 12] == bytes.fromhex("0fb6442440488d542440c0e8"):
            shift = d[q + 12]
            q += 13
            if d[q : q + 7] == bytes.fromhex("33db488bce8847"):
                flag_off = d[q + 7]
                q += 8
                if d[q : q + 5] == bytes.fromhex("895c2440e8"):
                    res = parse_loop_tail(d, q + 9, n)
                    if res:
                        end_p, arr_off, elem_sz = res
                        return (end_p - start), "B", flag_off, shift, arr_off, elem_sz
    return None


def make_fn(nm: str, kind: str, flag_off: int, shift: int, arr_off: int, elem_sz: int) -> str:
    if kind == "A":
        return f"""
struct Elem_{nm} {{ unsigned char p[0x{elem_sz:X}]; void read(DS* ds, bool flag); }};
struct Arr_{nm} {{ Elem_{nm}* data; int count; void resize(unsigned int n); }};
struct Obj_{nm} {{ unsigned char p[0x{arr_off:X}]; Arr_{nm} arr; void read(DS* ds, bool flag); }};
void Obj_{nm}::read(DS* ds, bool flag) {{
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {{
        arr.data[i].read(ds, flag);
    }}
}}
"""
    pad1 = arr_off - (flag_off + 1)
    if pad1 < 0:
        return ""
    return f"""
struct Elem_{nm} {{ unsigned char p[0x{elem_sz:X}]; void read(DS* ds, bool flag); }};
struct Arr_{nm} {{ Elem_{nm}* data; int count; void resize(unsigned int n); }};
struct Obj_{nm} {{
    unsigned char p0[0x{flag_off:X}];
    unsigned char fl;
    unsigned char p1[0x{pad1:X}];
    Arr_{nm} arr;
    void read(DS* ds, bool flag);
}};
void Obj_{nm}::read(DS* ds, bool flag) {{
    unsigned char b = 0;
    ds_read_bits(ds, &b);
    fl = b >> {shift};
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {{
        arr.data[i].read(ds, flag);
    }}
}}
"""


HDR = r"""// Auto-matched CDataStore array deserializers
namespace wow {
struct DS;
extern void ds_read_u32(DS* ds, unsigned int* out);
extern void ds_read_bits(DS* ds, unsigned char* out);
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
    seen = set()
    pos = 0
    while True:
        i = data.find(PRO, pos)
        if i < 0:
            break
        pos = i + 1
        res = parse_fn(data, i)
        if not res:
            continue
        sz, kind, fo, sh, ao, esz = res
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        nm = f"DA_{va:X}"
        code = make_fn(nm, kind, fo, sh, ao, esz)
        if code:
            seen.add(va)
            cands.append((kind, va, sz, nm, code))

    print(f"Found {len(cands)} DS array deserializer candidates ({sum(x[2] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    src = HDR + "\n".join(x[4] for x in cands) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "da.cpp"
        obj = Path(td) / "da.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    by_k = {}
    for kind, va, sz, nm, code in cands:
        key = next((k for k in compiled if f"?read@Obj_{nm}@" in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((kind, va, sz, nm, code))
            by_k[kind] = by_k.get(kind, 0) + 1
        else:
            print(f"  MISS {kind} 0x{va:X}: len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[2] for x in exact):,} bytes!!) breakdown={by_k}")
    if not apply_changes or not exact:
        return 0

    OUT_PATH.write_text(HDR + "\n".join(x[4] for x in exact) + "\n} // namespace wow\n", encoding="utf-8")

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
            "unit": "src/game/ds_arr_deser.cpp",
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
