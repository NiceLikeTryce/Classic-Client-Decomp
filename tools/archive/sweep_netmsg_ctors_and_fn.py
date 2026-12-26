#!/usr/bin/env python3
"""MEGA sweep of NetMsg<0xe8> / JamMsg constructors (0x1424c0000..0x1424e0000+ family)!
Expands all 1..5-field combinations of (Guid16, u64, u32, u16, u8/bool, float, void*)
with SubSz=0xe8, compiled under both /EHs-c- and /EHsc!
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

TYPES = {
    "G": ("Guid16", "const Guid16*", "*{a}"),
    "Q": ("unsigned long long", "unsigned long long", "{a}"),
    "U": ("unsigned int", "unsigned int", "{a}"),
    "H": ("unsigned short", "unsigned short", "{a}"),
    "B": ("unsigned char", "unsigned char", "{a}"),
    "F": ("float", "float", "{a}"),
    "P": ("const void*", "const void*", "{a}"),
}

COMBOS = [
    # 1-arg
    "G", "Q", "U", "H", "B", "F", "P",
    # 2-arg
    "GG", "GQ", "GU", "GH", "GB", "GF",
    "QG", "QQ", "QU", "QH", "QB",
    "UG", "UQ", "UU", "UH", "UB", "UF",
    "BG", "BQ", "BU", "BB", "BH",
    "HH", "HU", "HB", "FF", "FU",
    # 3-arg
    "GGG", "GGU", "GGB", "GGQ",
    "GUU", "GUB", "GUQ", "GUG", "GBB", "GBU", "GQQ", "GQU", "GQB",
    "UUU", "UUB", "UUQ", "UUG", "UBB", "UBU", "UQU", "UQQ", "UGB", "UGU",
    "QQQ", "QQU", "QQB", "QUU", "QUB", "QBB", "QBU",
    "BBB", "BBU", "BUU", "FFF", "FFU", "FUQ",
    # 4-arg
    "UUUU", "UUUB", "UUBB", "GUUU", "GUUB", "GUBB", "GGBB", "GGUU", "GGUB",
    "QQUU", "QUUU", "QUUB", "FFFF", "FFFB", "BBBB",
]


def gen_cpp() -> str:
    lines = [
        "namespace wow {",
        "struct Guid16 { unsigned long long lo, hi; };",
        "template<int SubSz> struct SubObj { unsigned char buf[SubSz]; SubObj(); ~SubObj(); void init(const void* a); };",
        "template<int SubSz> struct SubObjNoDtor { unsigned char buf[SubSz]; SubObjNoDtor(); void init(const void* a); };",
    ]
    for sub_cls, tag in (("SubObjNoDtor", "ND"), ("SubObj", "DT")):
        for combo in COMBOS:
            cname = f"NM_{tag}_{combo}"
            fields = [f"    {TYPES[c][0]} f{i};" for i, c in enumerate(combo)]
            params = ["const void* a0"] + [f"{TYPES[c][1]} a{i+1}" for i, c in enumerate(combo)]
            assigns = [f"    f{i} = {TYPES[c][2].format(a=f'a{i+1}')};" for i, c in enumerate(combo)]
            lines.append(f"struct {cname} {{")
            lines.append(f"    virtual ~{cname}();")
            lines.append("    unsigned char pad08[0x10];")
            lines.append("    int field_18; int pad1c;")
            lines.append(f"    {sub_cls}<0xe8> sub;")
            lines.extend(fields)
            lines.append(f"    __declspec(noinline) {cname}({', '.join(params)});")
            lines.append("};")
            lines.append(f"{cname}::{cname}({', '.join(params)}) : field_18(0), sub() {{")
            lines.append("    sub.init(a0);")
            lines.extend(assigns)
            lines.append("}")
    lines.append("} // namespace wow")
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

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    cpp_src = gen_cpp()
    templates: dict[str, tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tdir:
        sp = Path(tdir) / "nm_big.cpp"
        sp.write_text(cpp_src, encoding="utf-8")
        for ftag, flags in [
            ("noeh", ["/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17"]),
            ("eh",   ["/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++17"]),
        ]:
            obj = Path(tdir) / f"nm_{ftag}.obj"
            r = subprocess.run([cl_exe, "/nologo", "/c", *flags, str(sp), f"/Fo{obj}"], capture_output=True, text=True, env=env, cwd=tdir)
            if r.returncode != 0:
                print(r.stdout, r.stderr)
                return
            for sym, fb, rels in m.extract_coff_functions(obj):
                if len(fb) >= 48 and sym.startswith("??0NM_"):
                    nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:60]
                    vk = f"{nm}|{len(fb)}|{fb[:12].hex()}"
                    if vk not in templates:
                        templates[vk] = (nm, fb, rels)
    print(f"Compiled {len(templates)} NetMsg<0xe8> constructor templates.", flush=True)

    hits: dict[int, tuple[int, str]] = {}
    for _, (nm, fb, rels) in templates.items():
        bp, bl, cp, cl = 0, 0, 0, 0
        for k in range(min(len(fb), 64)):
            if k in rels:
                if cl > bl:
                    bp, bl = cp, cl
                cl = 0
                cp = k + 1
            else:
                cl += 1
        if cl > bl:
            bp, bl = cp, cl
        if bl < 8:
            continue
        anc = fb[bp : bp + min(bl, 16)]
        pos = 0
        while True:
            idx = td.find(anc, pos)
            if idx < 0:
                break
            pos = idx + 1
            st = idx - bp
            if st < 0 or st + len(fb) > len(td):
                continue
            a = BASE + tva + st
            if a % 16 != 0 or 0x140180000 <= a < 0x1401B0000:
                continue
            if a in hits and hits[a][0] >= len(fb):
                continue
            if ov(a, a + len(fb)):
                continue
            if all(k in rels or td[st + k] == fb[k] for k in range(len(fb))):
                hits[a] = (len(fb), f"{nm}_{a:x}")

    tot_b = sum(v[0] for v in hits.values())
    print(f"EXACT NetMsg<0xe8> matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for a, (sz, nm) in sorted(hits.items(), key=lambda kv: -kv[1][0])[:30]:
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
                r["unit"] = "src/game/netmsg_ctors_and_fn.cpp"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/game/netmsg_ctors_and_fn.cpp",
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
