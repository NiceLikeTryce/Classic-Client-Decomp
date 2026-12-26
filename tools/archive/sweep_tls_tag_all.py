#!/usr/bin/env python3
"""MEGA sweep of ALL `static int tag = ++g_tag; return send_msg(..., tag, ...);`
magic-static event/message wrappers across the entire 40MB .text!
Includes 0..6 arg shapes (ptr/int/byte/u64/float) and void/int/bool/ptr returns.
Strictly 100.00% masked byte-exact (diffs=0) with atomic >=248,000-row CSV save."""
from __future__ import annotations

import bisect
import csv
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

# (name, params, call_args) where tag is inserted at position `tpos`
SHAPES = [
    ("p2i", "void* a1, const void* a2, int a3", ["a1", "a2", "a3"], 2),
    ("p2ib", "void* a1, const void* a2, int a3, unsigned char a4", ["a1", "a2", "a3", "a4"], 2),
    ("p2ibb", "void* a1, const void* a2, int a3, unsigned char a4, unsigned char a5", ["a1", "a2", "a3", "a4", "a5"], 2),
    ("p2i2b", "void* a1, const void* a2, int a3, int a4, unsigned char a5", ["a1", "a2", "a3", "a4", "a5"], 2),
    ("p2u", "void* a1, const void* a2, unsigned long long a3", ["a1", "a2", "a3"], 2),
    ("p2ub", "void* a1, const void* a2, unsigned long long a3, unsigned char a4", ["a1", "a2", "a3", "a4"], 2),
    ("p2p", "void* a1, const void* a2, void* a3", ["a1", "a2", "a3"], 2),
    ("p2pi", "void* a1, const void* a2, void* a3, int a4", ["a1", "a2", "a3", "a4"], 2),
    ("p2pb", "void* a1, const void* a2, void* a3, unsigned char a4", ["a1", "a2", "a3", "a4"], 2),
    ("p2pbb", "void* a1, const void* a2, void* a3, unsigned char a4, unsigned char a5", ["a1", "a2", "a3", "a4", "a5"], 2),
    ("p2pbi", "void* a1, const void* a2, void* a3, unsigned char a4, int a5", ["a1", "a2", "a3", "a4", "a5"], 2),
    ("p2ibp", "void* a1, const void* a2, int a3, unsigned char a4, void* a5", ["a1", "a2", "a3", "a4", "a5"], 2),
    ("p2", "void* a1, const void* a2", ["a1", "a2"], 2),
    ("p2b", "void* a1, const void* a2, unsigned char a3", ["a1", "a2", "a3"], 2),
    ("p2bb", "void* a1, const void* a2, unsigned char a3, unsigned char a4", ["a1", "a2", "a3", "a4"], 2),
    ("p2i0", "void* a1, const void* a2, int a3", ["a1", "a2", "a3"], 0),
    ("p2i1", "void* a1, const void* a2, int a3", ["a1", "a2", "a3"], 1),
    ("p2ib3", "void* a1, const void* a2, int a3, unsigned char a4", ["a1", "a2", "a3", "a4"], 3),
    ("p1i", "void* a1, int a2", ["a1", "a2"], 1),
    ("p1ib", "void* a1, int a2, unsigned char a3", ["a1", "a2", "a3"], 1),
    ("p1ibb", "void* a1, int a2, unsigned char a3, unsigned char a4", ["a1", "a2", "a3", "a4"], 1),
    ("p1p", "void* a1, void* a2", ["a1", "a2"], 1),
    ("p1pi", "void* a1, void* a2, int a3", ["a1", "a2", "a3"], 1),
    ("p1pb", "void* a1, void* a2, unsigned char a3", ["a1", "a2", "a3"], 1),
    ("p1u", "void* a1, unsigned long long a2", ["a1", "a2"], 1),
    ("p1", "void* a1", ["a1"], 1),
    ("p0", "", [], 0),
    ("p2i2bb", "void* a1, const void* a2, int a3, int a4, unsigned char a5, unsigned char a6", ["a1", "a2", "a3", "a4", "a5", "a6"], 2),
    ("p2ibbb", "void* a1, const void* a2, int a3, unsigned char a4, unsigned char a5, unsigned char a6", ["a1", "a2", "a3", "a4", "a5", "a6"], 2),
    ("p2pib", "void* a1, const void* a2, void* a3, int a4, unsigned char a5", ["a1", "a2", "a3", "a4", "a5"], 2),
    ("p2pibb", "void* a1, const void* a2, void* a3, int a4, unsigned char a5, unsigned char a6", ["a1", "a2", "a3", "a4", "a5", "a6"], 2),
    ("p2f", "void* a1, const void* a2, float a3", ["a1", "a2", "a3"], 2),
    ("p2fb", "void* a1, const void* a2, float a3, unsigned char a4", ["a1", "a2", "a3", "a4"], 2),
    ("p2ii", "void* a1, const void* a2, int a3, int a4", ["a1", "a2", "a3", "a4"], 2),
]


def build_cpp() -> str:
    lines = ["namespace wow {", "extern int g_tag;"]
    for nm, params, cargs, tpos in SHAPES:
        parts = [p.strip() for p in params.split(",") if p.strip()]
        types = [p.rsplit(" ", 1)[0] for p in parts]
        call_types = types[:tpos] + ["int"] + types[tpos:]
        call_names = cargs[:tpos] + ["tag"] + cargs[tpos:]
        lines.append(f"extern void send_{nm}({', '.join(call_types)});")
        lines.append(f"void ttag_{nm}({params}) {{ static int tag = ++g_tag; send_{nm}({', '.join(call_names)}); }}")
        lines.append(f"extern int sendr_{nm}({', '.join(call_types)});")
        lines.append(f"int ttagr_{nm}({params}) {{ static int tag = ++g_tag; return sendr_{nm}({', '.join(call_names)}); }}")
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

    def ov(a: int, b: int) -> bool:
        i = bisect.bisect_right(ms, a)
        return (i > 0 and matched_ranges[i - 1][1] > a) or (i < len(matched_ranges) and matched_ranges[i][0] < b)

    # Collect ALL unmatched gs:[0x58] function starts (super fast!)
    pat = bytes.fromhex("65488b042558000000")
    cands = []
    seen = set()
    pos = 0
    while True:
        i = td.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        st = i
        while st > max(0, i - 28) and td[st - 1] not in (0xCC, 0x90, 0xC3):
            st -= 1
        if st > 0 and td[st - 1] in (0xCC, 0x90, 0xC3) and st not in seen:
            va = BASE + tva + st
            if va % 16 == 0 and not (0x140180000 <= va < 0x1401B0000) and not ov(va, va + 40):
                seen.add(st)
                cands.append(st)
    print(f"Candidate unmatched gs:[0x58] starts: {len(cands)}", flush=True)

    by_pfx = {}
    for st in cands:
        by_pfx.setdefault(td[st : st + 6], []).append(st)

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    templates = []
    with tempfile.TemporaryDirectory() as tdir:
        sp = Path(tdir) / "ttag.cpp"
        sp.write_text(build_cpp(), encoding="utf-8")
        for fl_tag, fl in [("gs", ["/GS"]), ("nogs", ["/GS-"])]:
            obj = Path(tdir) / f"ttag_{fl_tag}.obj"
            r = subprocess.run(
                [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", *fl, "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", str(sp), f"/Fo{obj}"],
                capture_output=True, text=True, env=env, cwd=tdir,
            )
            if r.returncode != 0:
                print(r.stdout, r.stderr)
                continue
            for sym, fb, rels in m.extract_coff_functions(obj):
                if "ttag" in sym and len(fb) >= 60:
                    templates.append((sym.split("@@")[0].lstrip("?"), fb, rels))
    print(f"Compiled {len(templates)} ttag templates.", flush=True)

    hits = {}
    for nm, fb, rels in templates:
        c = by_pfx.get(fb[:6])
        if not c:
            continue
        mask = set(rels)
        for k in range(len(fb) - 4):
            if fb[k : k + 4] == b"\x10\x01\x00\x00":
                for j in range(4):
                    mask.add(k + j)
        for st in c:
            a = BASE + tva + st
            if a in hits or st + len(fb) > len(td) or ov(a, a + len(fb)):
                continue
            if all(k in mask or td[st + k] == fb[k] for k in range(len(fb))):
                hits[a] = (len(fb), f"{nm}_{a:x}")

    tot_b = sum(v[0] for v in hits.values())
    print(f"EXACT ttag matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for a, (sz, nm) in sorted(hits.items())[:20]:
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
                r["unit"] = "src/game/tls_tag_wrappers.cpp"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/game/tls_tag_wrappers.cpp",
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
        print(f"WROTE CSV safely: +{len(hits)} funcs, +{tot_b:,}B", flush=True)


if __name__ == "__main__":
    main()
