#!/usr/bin/env python3
"""Sweep DIRECT callback relays calling fam2_get_owner (0x1414bc240) with NO
mk_ helper: cb(E, a1, ..., &ctx) across 0..4 args including Guid16 by-value!
Strictly 100.00% masked byte-exact (diffs=0)."""
from __future__ import annotations

import bisect
import csv
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv
GET_OWNER = 0x1414bc240

SHAPES = [
    ("v0", ""),
    ("i1", "int a1"),
    ("u1", "unsigned long long a1"),
    ("p1", "void* a1"),
    ("b1", "unsigned char a1"),
    ("f1", "float a1"),
    ("d1", "double a1"),
    ("g1", "Guid16 a1"),
    ("gi2", "Guid16 a1, int a2"),
    ("gp2", "Guid16 a1, void* a2"),
    ("gb2", "Guid16 a1, unsigned char a2"),
    ("gu2", "Guid16 a1, unsigned long long a2"),
    ("gf2", "Guid16 a1, float a2"),
    ("gg2", "Guid16 a1, Guid16 a2"),
    ("pg2", "void* a1, Guid16 a2"),
    ("ig2", "int a1, Guid16 a2"),
    ("ii2", "int a1, int a2"),
    ("pi2", "void* a1, int a2"),
    ("ip2", "int a1, void* a2"),
    ("pp2", "void* a1, void* a2"),
    ("pb2", "void* a1, unsigned char a2"),
    ("ib2", "int a1, unsigned char a2"),
    ("uu2", "unsigned long long a1, unsigned long long a2"),
    ("ui2", "unsigned long long a1, int a2"),
    ("up2", "unsigned long long a1, void* a2"),
    ("pu2", "void* a1, unsigned long long a2"),
    ("gii3", "Guid16 a1, int a2, int a3"),
    ("gpi3", "Guid16 a1, void* a2, int a3"),
    ("gpp3", "Guid16 a1, void* a2, void* a3"),
    ("gpb3", "Guid16 a1, void* a2, unsigned char a3"),
    ("gib3", "Guid16 a1, int a2, unsigned char a3"),
    ("iii3", "int a1, int a2, int a3"),
    ("pii3", "void* a1, int a2, int a3"),
    ("ppi3", "void* a1, void* a2, int a3"),
    ("ppp3", "void* a1, void* a2, void* a3"),
]


def build_cpp(off_val: int, disp_bits: int) -> str:
    lines = [
        "namespace wow {",
        "struct Guid16 { unsigned long long lo, hi; };",
        "unsigned char* get_owner();",
    ]
    for name, params in SHAPES:
        parts = [p.strip() for p in params.split(",") if p.strip()]
        t_only = ", ".join(p.rsplit(" ", 1)[0] for p in parts)
        a_names = ", ".join(p.rsplit(" ", 1)[1] for p in parts)
        cb_types = ", ".join([t_only] if t_only else [])
        call_ctx = f"{a_names + ', ' if a_names else ''}&ctx"
        ctx_cb = f"void (*)(unsigned long long{', ' + cb_types if cb_types else ''}, void*)"
        noctx_cb = f"void (*)(unsigned long long{', ' + cb_types if cb_types else ''})"

        # Variant A: cb(E, args..., &ctx) with ctx[1] after if
        lines.append(
            f"template <unsigned long long E> "
            f"void d_ctx_{name}_{disp_bits}({params}) {{"
            f" using Cb = {ctx_cb};"
            f" Cb cb = *reinterpret_cast<Cb*>(get_owner() + 0x{off_val:x});"
            f" if (cb) {{ unsigned char ctx[1]; cb(E, {call_ctx}); }}"
            f"}}"
        )
        lines.append(f"template void d_ctx_{name}_{disp_bits}<0x1122334455667788ull>({t_only});")

        # Variant A2: ctx[1] declared BEFORE if (puts ctx at [rsp+0x40]!)
        lines.append(
            f"template <unsigned long long E> "
            f"void d_ctxb_{name}_{disp_bits}({params}) {{"
            f" using Cb = {ctx_cb};"
            f" unsigned char ctx[1];"
            f" Cb cb = *reinterpret_cast<Cb*>(get_owner() + 0x{off_val:x});"
            f" if (cb) {{ cb(E, {call_ctx}); }}"
            f"}}"
        )
        lines.append(f"template void d_ctxb_{name}_{disp_bits}<0x1122334455667788ull>({t_only});")

        # Variant A3: const Guid16& or void* ctx with zero-init / char ctx[8] after
        lines.append(
            f"template <unsigned long long E> "
            f"void d_ctxb16_{name}_{disp_bits}({params}) {{"
            f" using Cb = {ctx_cb};"
            f" unsigned char ctx[16];"
            f" Cb cb = *reinterpret_cast<Cb*>(get_owner() + 0x{off_val:x});"
            f" if (cb) {{ cb(E, {call_ctx}); }}"
            f"}}"
        )
        lines.append(f"template void d_ctxb16_{name}_{disp_bits}<0x1122334455667788ull>({t_only});")

        # Variant B: cb(E, args...) no ctx
        lines.append(
            f"template <unsigned long long E> "
            f"void d_noctx_{name}_{disp_bits}({params}) {{"
            f" using Cb = {noctx_cb};"
            f" Cb cb = *reinterpret_cast<Cb*>(get_owner() + 0x{off_val:x});"
            f" if (cb) {{ cb(E{', ' + a_names if a_names else ''}); }}"
            f"}}"
        )
        lines.append(f"template void d_noctx_{name}_{disp_bits}<0x1122334455667788ull>({t_only});")

        # Variant C: cb(E, &ctx) with out-struct of size 1..32? Just Guid16->ref + ctx[8]!
        lines.append(
            f"template <unsigned long long E> "
            f"void d_ctx8_{name}_{disp_bits}({params}) {{"
            f" using Cb = {ctx_cb};"
            f" unsigned char ctx[8];"
            f" Cb cb = *reinterpret_cast<Cb*>(get_owner() + 0x{off_val:x});"
            f" if (cb) {{ cb(E, {call_ctx}); }}"
            f"}}"
        )
        lines.append(f"template void d_ctx8_{name}_{disp_bits}<0x1122334455667788ull>({t_only});")
    lines.append("}")
    return "\n".join(lines)


def main() -> None:
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    matched_ranges = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_ranges.append((a, a + int(r["size"])))
    matched_ranges.sort()
    ms = [x for x, _ in matched_ranges]

    def overlaps_matched(a: int, b: int) -> bool:
        i = bisect.bisect_right(ms, a)
        return (i > 0 and matched_ranges[i - 1][1] > a) or (i < len(matched_ranges) and matched_ranges[i][0] < b)

    cand_starts = []
    seen_s = set()
    pos = 0
    while True:
        i = td.find(b"\xe8", pos)
        if i == -1:
            break
        pos = i + 1
        if i + 5 > len(td):
            break
        rel = struct.unpack_from("<i", td, i + 1)[0]
        if BASE + tva + i + 5 + rel == GET_OWNER:
            a = BASE + tva + i
            if overlaps_matched(a, a + 1):
                continue
            st = i
            while st > i - 0x60 and st > 0 and td[st - 1] not in (0xCC, 0x90, 0xC3):
                st -= 1
            if st not in seen_s and td[st - 1] in (0xCC, 0x90, 0xC3):
                seen_s.add(st)
                cand_starts.append(st)
    print(f"Candidate unmatched 0x1414bc240 callers: {len(cand_starts)}", flush=True)

    by_pfx = {}
    for st in cand_starts:
        by_pfx.setdefault(td[st : st + 4], []).append(st)

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    hits = {}
    with tempfile.TemporaryDirectory() as tdir:
        for disp_bits, off_val in [(32, 0x12345), (8, 0x20)]:
            src = Path(tdir) / f"dir_{disp_bits}.cpp"
            src.write_text(build_cpp(off_val, disp_bits), encoding="utf-8")
            for fl_tag, fl in [("gs", ["/GS"]), ("nogs", ["/GS-"])]:
                obj = Path(tdir) / f"dir_{disp_bits}_{fl_tag}.obj"
                r = subprocess.run(
                    [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", *fl, "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", str(src), f"/Fo{obj}"],
                    capture_output=True, text=True, env=env, cwd=tdir,
                )
                if r.returncode != 0 or not obj.is_file():
                    continue
                for sym, fb, rels in m.extract_coff_functions(obj):
                    if len(fb) < 32:
                        continue
                    cands = by_pfx.get(fb[:4])
                    if not cands:
                        continue
                    mask = set(rels)
                    hp = fb.find(struct.pack("<Q", 0x1122334455667788))
                    if hp != -1:
                        for k in range(8):
                            mask.add(hp + k)
                    if disp_bits == 8:
                        for k in range(len(fb) - 4):
                            if fb[k] == 0x48 and fb[k + 1] == 0x8B and fb[k + 3] == 0x20:
                                mask.add(k + 3)
                            elif fb[k] == 0x4C and fb[k + 1] == 0x8B and fb[k + 3] == 0x20:
                                mask.add(k + 3)
                    else:
                        op = fb.find(struct.pack("<I", off_val))
                        if op != -1:
                            for k in range(4):
                                mask.add(op + k)
                    for st in cands:
                        addr = BASE + tva + st
                        if addr in hits or st + len(fb) > len(td):
                            continue
                        if overlaps_matched(addr, addr + len(fb)):
                            continue
                        if all(k in mask or td[st + k] == fb[k] for k in range(len(fb))):
                            hits[addr] = (len(fb), sym.split("@@")[0].lstrip("?")[:80])

    total_b = sum(v[0] for v in hits.values())
    print(f"EXACT direct relay matches: {len(hits)} funcs = +{total_b:,} bytes!", flush=True)
    for a, (sz, nm) in sorted(hits.items())[:15]:
        print(f"  0x{a:x} {sz:4d}B  {nm}")

    if APPLY and hits:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            rdr = csv.DictReader(f)
            fields = rdr.fieldnames
            rows = list(rdr)
        by_a = {int(r["address"], 16): r for r in rows}
        for a, (sz, nm) in hits.items():
            if a in by_a:
                r = by_a[a]
                r["status"] = "matched"
                r["size"] = str(sz)
                r["name"] = nm
                r["unit"] = "src/game/cb_relays_direct.cpp"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/game/cb_relays_direct.cpp",
                    "unwind_rva": "",
                })
        rows.sort(key=lambda r: int(r["address"], 16))
        assert len(rows) >= 248000
        tmp = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fields)
            w.writeheader()
            w.writerows(rows)
        tmp.replace(CSV_PATH)
        print(f"WROTE CSV safely: +{len(hits)} funcs, +{total_b:,}B", flush=True)


if __name__ == "__main__":
    main()
