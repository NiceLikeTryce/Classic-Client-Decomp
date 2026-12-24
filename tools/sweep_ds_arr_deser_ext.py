#!/usr/bin/env python3
"""MEGA generalized CDataStore packet deserializer compiler across ALL of .text (NO-CC!):
Parses ANY straight-line sequence of:
  - read_u32(&n) -> field = n  (or resize(n))
  - read_bits(&b) -> field = b >> shift  (or resize(b >> shift))
  - trailing loop: int cnt = arr.count; for (int i = 0; i < cnt; ++i) arr.data[i].read(ds, flag);
Appends verified 100.0% byte-exact matches cleanly to src/game/ds_arr_deser.cpp.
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

READ_U32_VA = 0x1405B9120
READ_BITS_VA = 0x1405B9080


def skip_nops(d: bytes, p: int, n: int) -> int:
    while p < n:
        if d[p] == 0x90:
            p += 1
        elif d[p : p + 2] == bytes.fromhex("6690"):
            p += 2
        elif d[p : p + 2] == bytes.fromhex("0f1f"):
            if p + 3 <= n and d[p + 2] == 0x00:
                p += 3
            elif p + 4 <= n and d[p + 2] == 0x40:
                p += 4
            elif p + 5 <= n and d[p + 2] == 0x44:
                p += 5
            elif p + 7 <= n and d[p + 2] == 0x80:
                p += 7
            elif p + 8 <= n and d[p + 2] == 0x84:
                p += 8
            else:
                break
        elif d[p : p + 3] == bytes.fromhex("660f1f"):
            if p + 6 <= n and d[p + 3] == 0x44:
                p += 6
            elif p + 9 <= n and d[p + 3] == 0x84:
                p += 9
            else:
                break
        elif d[p : p + 4] == bytes.fromhex("66660f1f") and p + 10 <= n:
            p += 10
        elif d[p : p + 5] == bytes.fromhex("6666660f1f") and p + 11 <= n:
            p += 11
        else:
            break
    return p


def parse_loop_tail(d: bytes, p: int, n: int, arr_off: int):
    if arr_off + 8 < 128:
        if d[p : p + 2] != bytes.fromhex("8b47") or d[p + 2] != arr_off + 8:
            return None
        p += 3
    else:
        if d[p : p + 2] != bytes.fromhex("8b87") or struct.unpack_from("<I", d, p + 2)[0] != arr_off + 8:
            return None
        p += 6
    if d[p : p + 3] != bytes.fromhex("85c07e"):
        return None
    jle_tgt = p + 4 + d[p + 3]
    p += 4
    if d[p : p + 2] != bytes.fromhex("8bf8"):
        return None
    p = skip_nops(d, p + 2, n)
    if d[p : p + 13] != bytes.fromhex("498b0e440fb6c54803cb488bd6") or d[p + 13] != 0xE8:
        return None
    p += 18
    if d[p : p + 3] == bytes.fromhex("4883c3"):
        elem_sz = d[p + 3]
        p += 4
    elif d[p : p + 3] == bytes.fromhex("4881c3"):
        elem_sz = struct.unpack_from("<I", d, p + 3)[0]
        p += 7
    else:
        return None
    if d[p : p + 5] != bytes.fromhex("4883ef0175"):
        return None
    p += 6
    if p != jle_tgt or d[p : p + len(EP)] != EP:
        return None
    return p + len(EP), elem_sz


def parse_any(d: bytes, start: int, base: int):
    """Generalized parser for arbitrary straight-line read_u32 / read_bits / resize + loop."""
    n = len(d)
    if start + 80 > n or d[start : start + len(PRO)] != PRO:
        return None
    p = start + len(PRO)
    ops = []
    arr_off = None
    last_read = None  # "u32" or "bits"
    saw_rbx0 = False
    saw_rbp = False

    def is_call_to(pos, target_va):
        if pos + 5 <= n and d[pos] == 0xE8:
            rel = struct.unpack_from("<i", d, pos + 1)[0]
            return (base + pos + 5 + rel) == target_va
        return False

    while p < n and len(ops) < 16:
        # mov rdi, rcx (48 8b f9)
        if d[p : p + 3] == bytes.fromhex("488bf9"):
            p += 3; continue
        # xor ebx, ebx (33 db)
        if d[p : p + 2] == bytes.fromhex("33db"):
            saw_rbx0 = True; p += 2; continue
        # movzx ebp, r8b (41 0f b6 e8)
        if d[p : p + 4] == bytes.fromhex("410fb6e8"):
            saw_rbp = True; p += 4; continue
        # lea rdx, [rsp+0x40] (48 8d 54 24 40)
        if d[p : p + 5] == bytes.fromhex("488d542440"):
            p += 5; continue
        # mov rcx, rsi (48 8b ce)
        if d[p : p + 3] == bytes.fromhex("488bce"):
            p += 3; continue
        # mov dword ptr [rsp+0x40], ebx (89 5c 24 40)
        if d[p : p + 4] == bytes.fromhex("895c2440"):
            p += 4; continue
        # mov byte ptr [rsp+0x40], bl (88 5c 24 40)
        if d[p : p + 4] == bytes.fromhex("885c2440"):
            p += 4; continue
        # mov byte ptr [rsp+0x40], 0 (c6 44 24 40 00)
        if d[p : p + 5] == bytes.fromhex("c644244000"):
            p += 5; continue
        # call read_u32
        if is_call_to(p, READ_U32_VA):
            last_read = "u32"; p += 5; continue
        # call read_bits
        if is_call_to(p, READ_BITS_VA):
            last_read = "bits"; p += 5; continue
        # Consume result of read_u32 into [rdi+off]: mov eax, [rsp+0x40] (8b 44 24 40)
        if last_read == "u32" and d[p : p + 4] == bytes.fromhex("8b442440"):
            p += 4; continue
        if last_read == "u32" and d[p : p + 2] == bytes.fromhex("8947"):
            ops.append(("u32_field", d[p + 2])); p += 3; last_read = None; continue
        if last_read == "u32" and d[p : p + 2] == bytes.fromhex("8987"):
            ops.append(("u32_field", struct.unpack_from("<I", d, p + 2)[0])); p += 6; last_read = None; continue
        # Consume result of read_bits into [rdi+off]: movzx eax, [rsp+0x40] (0f b6 44 24 40)
        if last_read == "bits" and d[p : p + 5] == bytes.fromhex("0fb6442440"):
            p += 5; continue
        if last_read == "bits" and d[p : p + 2] == bytes.fromhex("c0e8"):
            sh = d[p + 2]; p += 3
            ops.append(("bits_shift", sh)); continue
        if last_read == "bits" and d[p : p + 2] == bytes.fromhex("c1e8"):
            sh = d[p + 2]; p += 3
            ops.append(("bits_ushift", sh)); continue
        if last_read == "bits" and d[p : p + 2] == bytes.fromhex("8947"):
            fo = d[p + 2]; p += 3
            if ops and ops[-1][0] == "bits_ushift":
                sh = ops.pop()[1]
                ops.append(("bits_u32_field", fo, sh))
                last_read = None; continue
            return None
        if last_read == "bits" and d[p : p + 2] == bytes.fromhex("8847"):
            fo = d[p + 2]; p += 3
            if ops and ops[-1][0] == "bits_shift":
                sh = ops.pop()[1]
                ops.append(("bits_field", fo, sh))
            else:
                ops.append(("bits_field", fo, 0))
            last_read = None; continue
        # Resize call: mov edx, [rsp+0x40] (8b 54 24 40) or movzx edx, [rsp+0x40] (0f b6 54 24 40)
        if last_read == "u32" and d[p : p + 4] == bytes.fromhex("8b542440"):
            q = p + 4
            if d[q : q + 3] == bytes.fromhex("4c8d77"):
                ao = d[q + 3]; q += 4
            elif d[q : q + 3] == bytes.fromhex("4c8db7"):
                ao = struct.unpack_from("<I", d, q + 3)[0]; q += 7
            else:
                return None
            if d[q : q + 3] == bytes.fromhex("498bce") and d[q + 3] == 0xE8:
                q += 8
                ops.append(("u32_resize", ao))
                arr_off = ao
                last_read = None
                p = q
                res = parse_loop_tail(d, p, n, ao)
                if res:
                    end_p, esz = res
                    return (end_p - start), ops, ao, esz
                continue
            return None
        if last_read == "bits" and d[p : p + 5] == bytes.fromhex("0fb6542440"):
            q = p + 5
            if d[q : q + 3] == bytes.fromhex("4c8d77"):
                ao = d[q + 3]; q += 4
            elif d[q : q + 3] == bytes.fromhex("4c8db7"):
                ao = struct.unpack_from("<I", d, q + 3)[0]; q += 7
            else:
                return None
            if d[q : q + 2] == bytes.fromhex("d1ea"):
                sh = 1; q += 2
            elif d[q : q + 2] == bytes.fromhex("c1ea"):
                sh = d[q + 2]; q += 3
            else:
                sh = 0
            if d[q : q + 3] == bytes.fromhex("498bce") and d[q + 3] == 0xE8:
                q += 8
                ops.append(("bits_resize", ao, sh))
                arr_off = ao
                last_read = None
                p = q
                res = parse_loop_tail(d, p, n, ao)
                if res:
                    end_p, esz = res
                    return (end_p - start), ops, ao, esz
                continue
            return None
        # Check if we already saw resize and now reached loop!
        if arr_off is not None and not last_read:
            res = parse_loop_tail(d, p, n, arr_off)
            if res:
                end_p, esz = res
                return (end_p - start), ops, arr_off, esz
        return None
    return None


def make_fn(nm: str, ops: list, arr_off: int, elem_sz: int) -> str:
    fields_raw = [(arr_off, 24, f"Arr_{nm} arr;")]
    seen_offs = {arr_off}
    for op in ops:
        if op[0] == "u32_field":
            off = op[1]
            if off in seen_offs: return ""
            seen_offs.add(off)
            fields_raw.append((off, 4, f"unsigned int u_{off:X};"))
        elif op[0] == "bits_field":
            off = op[1]
            if off in seen_offs: return ""
            seen_offs.add(off)
            fields_raw.append((off, 1, f"unsigned char fl_{off:X};"))
        elif op[0] == "bits_u32_field":
            off = op[1]
            if off in seen_offs: return ""
            seen_offs.add(off)
            fields_raw.append((off, 4, f"unsigned int bu_{off:X};"))
    fields_raw.sort(key=lambda x: x[0])
    f_lines = []
    cur = 0
    pi = 0
    for off, sz, decl in fields_raw:
        if off < cur:
            return ""
        if off > cur:
            f_lines.append(f"    unsigned char p{pi}[0x{off - cur:X}];")
            pi += 1
        f_lines.append(f"    {decl}")
        cur = off + sz

    body = []
    for op in ops:
        if op[0] == "u32_field":
            body.append(f"    {{ unsigned int v = 0; ds_read_u32(ds, &v); u_{op[1]:X} = v; }}")
        elif op[0] == "bits_field":
            sh = op[2]
            expr = f"static_cast<unsigned char>(b >> {sh})" if sh else "b"
            body.append(f"    {{ unsigned char b = 0; ds_read_bits(ds, &b); fl_{op[1]:X} = {expr}; }}")
        elif op[0] == "bits_u32_field":
            sh = op[2]
            body.append(f"    {{ unsigned char b = 0; ds_read_bits(ds, &b); bu_{op[1]:X} = static_cast<unsigned int>(b) >> {sh}; }}")
        elif op[0] == "u32_resize":
            body.append("    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }")
        elif op[0] == "bits_resize":
            sh = op[2]
            expr = f"b >> {sh}" if sh else "b"
            body.append(f"    {{ unsigned char b = 0; ds_read_bits(ds, &b); arr.resize({expr}); }}")
        else:
            return ""
    body.extend([
        "    int cnt = arr.count;",
        "    for (int i = 0; i < cnt; ++i) {",
        "        arr.data[i].read(ds, flag);",
        "    }",
    ])
    return "\n".join([
        f"struct Elem_{nm} {{ unsigned char p[0x{elem_sz:X}]; void read(DS* ds, bool flag); }};",
        f"struct Arr_{nm} {{ Elem_{nm}* data; int count; int cap; void* alloc; void resize(unsigned int n); }};",
        "#pragma pack(push, 1)",
        f"struct Obj_{nm} {{",
    ] + f_lines + [
        "    void read(DS* ds, bool flag);",
        "};",
        "#pragma pack(pop)",
        f"void Obj_{nm}::read(DS* ds, bool flag) {{",
    ] + body + ["}"]) + "\n"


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
        res = parse_any(data, i, base)
        if not res:
            continue
        sz, ops, ao, esz = res
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        nm = f"DX_{va:X}"
        code = make_fn(nm, ops, ao, esz)
        if code:
            seen.add(va)
            cands.append((va, sz, nm, code))

    print(f"Found {len(cands)} generalized DS array deserializer candidates ({sum(x[1] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    src = "namespace wow {\nstruct DS;\nextern void ds_read_u32(DS*, unsigned int*);\nextern void ds_read_bits(DS*, unsigned char*);\n" + "\n".join(x[3] for x in cands) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "dx.cpp"
        obj = Path(td) / "dx.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, nm, code in cands:
        key = next((k for k in compiled if f"?read@Obj_{nm}@" in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, nm, code))
        else:
            print(f"  MISS 0x{va:X}: len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    existing = OUT_PATH.read_text(encoding="utf-8")
    idx = existing.rfind("} // namespace wow")
    OUT_PATH.write_text(existing[:idx] + "\n// Generalized DS array deserializers (u32/bits chains + loop)\n" + "\n".join(x[3] for x in exact) + "\n} // namespace wow\n", encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for va, sz, _, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = [r for r in rows if not inside_exact(int(r["address"], 16), int(r["size"]))]
    for va, sz, _, _ in exact:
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
    print(f"Appended {len(exact)} exact matches ({sum(x[1] for x in exact):,}B) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
