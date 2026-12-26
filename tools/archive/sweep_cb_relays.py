#!/usr/bin/env python3
"""Mass-match ALL exact Blizzard callback relay templates across all 2,022
call sites of fam2_get_owner (0x1414bc240), sweeping ctx sizes (1..96B) and
0..8 arg shapes! Every match is verified 100.00% masked byte-exact (diffs=0)."""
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
GET_OWNER = 0x1414bc240

SHAPES = [
    ("v0", ""),
    ("i1", "int a1"),
    ("b1", "unsigned char a1"),
    ("p1", "void* a1"),
    ("u1", "unsigned long long a1"),
    ("f1", "float a1"),
    ("d1", "double a1"),
    ("pp2", "void* a1, void* a2"),
    ("ii2", "int a1, int a2"),
    ("pi2", "void* a1, int a2"),
    ("ip2", "int a1, void* a2"),
    ("pb2", "void* a1, unsigned char a2"),
    ("pu2", "void* a1, unsigned long long a2"),
    ("pf2", "void* a1, float a2"),
    ("ib2", "int a1, unsigned char a2"),
    ("bb2", "unsigned char a1, unsigned char a2"),
    ("ui2", "unsigned long long a1, int a2"),
    ("uu2", "unsigned long long a1, unsigned long long a2"),
    ("up2", "unsigned long long a1, void* a2"),
    ("ppp3", "void* a1, void* a2, void* a3"),
    ("ppi3", "void* a1, void* a2, int a3"),
    ("pii3", "void* a1, int a2, int a3"),
    ("iii3", "int a1, int a2, int a3"),
    ("pib3", "void* a1, int a2, unsigned char a3"),
    ("ppb3", "void* a1, void* a2, unsigned char a3"),
    ("iib3", "int a1, int a2, unsigned char a3"),
    ("pbb3", "void* a1, unsigned char a2, unsigned char a3"),
    ("ppu3", "void* a1, void* a2, unsigned long long a3"),
    ("pip3", "void* a1, int a2, void* a3"),
    ("ppf3", "void* a1, void* a2, float a3"),
    ("ipb3", "int a1, void* a2, unsigned char a3"),
    ("ipi3", "int a1, void* a2, int a3"),
    ("ppp_b4", "void* a1, void* a2, void* a3, unsigned char a4"),
    ("pppp4", "void* a1, void* a2, void* a3, void* a4"),
    ("pppi4", "void* a1, void* a2, void* a3, int a4"),
    ("ppii4", "void* a1, void* a2, int a3, int a4"),
    ("piii4", "void* a1, int a2, int a3, int a4"),
    ("iiii4", "int a1, int a2, int a3, int a4"),
    ("ppib4", "void* a1, void* a2, int a3, unsigned char a4"),
    ("pbbb4", "void* a1, unsigned char a2, unsigned char a3, unsigned char a4"),
    ("ppppp5", "void* a1, void* a2, void* a3, void* a4, void* a5"),
    ("ppppi5", "void* a1, void* a2, void* a3, void* a4, int a5"),
    ("pppii5", "void* a1, void* a2, void* a3, int a4, int a5"),
    ("ppiii5", "void* a1, void* a2, int a3, int a4, int a5"),
    ("iiiii5", "int a1, int a2, int a3, int a4, int a5"),
    ("ppppb5", "void* a1, void* a2, void* a3, void* a4, unsigned char a5"),
    ("pppppp6", "void* a1, void* a2, void* a3, void* a4, void* a5, void* a6"),
    ("pppppi6", "void* a1, void* a2, void* a3, void* a4, void* a5, int a6"),
    ("ppppii6", "void* a1, void* a2, void* a3, void* a4, int a5, int a6"),
    ("pppiii6", "void* a1, void* a2, void* a3, int a4, int a5, int a6"),
]

# Stack context sizes (in bytes) — 1B puts ctx in home space [rsp+0x30]!
CTX_SIZES = [1, 8, 16, 24, 32, 48, 64, 96]


def build_seed_cpp(ctx_sz: int) -> str:
    lines = [
        "namespace wow {",
        "using Cb = void (*)(unsigned long long, const void*);",
        "unsigned char* get_owner();",
    ]
    for name, params in SHAPES:
        t_only = ", ".join(p.rsplit(" ", 1)[0] for p in params.split(",")) if params else ""
        a_names = ", ".join(p.rsplit(" ", 1)[1] for p in params.split(",")) if params else ""
        ctx_params = f"void* out{', ' + params if params else ''}"
        call_args = f"&ctx{', ' + a_names if a_names else ''}"
        lines.append(f"void* mk_{name}({ctx_params});")
        if params:
            tmps = "; ".join(f"{p.rsplit(' ', 1)[0]} t{i+1} = {p.rsplit(' ', 1)[1]}" for i, p in enumerate(params.split(",")))
            t_args = f"&ctx, {', '.join(f't{i+1}' for i in range(len(params.split(','))))}"
            lines.append(
                f"template <unsigned long long E, unsigned int O> "
                f"void relay_{name}_{ctx_sz}_v2({params}) {{"
                f" {tmps};"
                f" Cb cb = *reinterpret_cast<Cb*>(get_owner() + O);"
                f" if (cb) {{ unsigned char ctx[{ctx_sz}]; cb(E, mk_{name}({t_args})); }}"
                f"}}"
            )
            lines.append(f"template void relay_{name}_{ctx_sz}_v2<0x1122334455667788ull, 0x12345u>({t_only});")
        lines.append(
            f"template <unsigned long long E, unsigned int O> "
            f"void relay_{name}_{ctx_sz}({params}) {{"
            f" unsigned char* o = get_owner();"
            f" Cb cb = *reinterpret_cast<Cb*>(o + O);"
            f" if (cb) {{ unsigned char ctx[{ctx_sz}]; cb(E, mk_{name}({call_args})); }}"
            f"}}"
        )
        lines.append(f"template void relay_{name}_{ctx_sz}<0x1122334455667788ull, 0x12345u>({t_only});")
        # Also test non-void-returning mk returning by value? No, x64 MSVC uses rcx hidden sret for all >8B!
    lines.append("}")
    return "\n".join(lines)


def main() -> None:
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    templates = []
    id_bytes = (0x1122334455667788).to_bytes(8, "little")
    off_bytes = (0x12345).to_bytes(4, "little")
    with tempfile.TemporaryDirectory() as tdir:
        for csz in CTX_SIZES:
            sp = Path(tdir) / f"seed_{csz}.cpp"
            obj = Path(tdir) / f"seed_{csz}.obj"
            sp.write_text(build_seed_cpp(csz), encoding="utf-8")
            r = subprocess.run(
                [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/DNDEBUG", str(sp), f"/Fo{obj}"],
                capture_output=True, text=True, env=env, cwd=tdir,
            )
            if r.returncode != 0 or not obj.is_file():
                continue
            for sym, fb, rels in m.extract_coff_functions(obj):
                if "relay_" not in sym:
                    continue
                io = fb.find(id_bytes)
                co = fb.find(off_bytes)
                if io == -1 or co == -1:
                    continue
                go_pos = -1
                for k in range(len(fb) - 4):
                    if fb[k] == 0xE8 and (k + 1) in rels:
                        go_pos = k
                        break
                if go_pos == -1:
                    continue
                mask = set(rels) | set(range(io, io + 8)) | set(range(co, co + 4))
                templates.append((sym, fb, mask, io, co, go_pos))

    print(f"Compiled {len(templates)} relay templates across {len(CTX_SIZES)} ctx sizes.")

    # Find ALL direct calls to GET_OWNER (0x1414bc240)
    target_rva = GET_OWNER - BASE
    call_sites = []
    for i in range(len(td) - 5):
        if td[i] == 0xE8:
            disp = int.from_bytes(td[i + 1 : i + 5], "little", signed=True)
            if tva + i + 5 + disp == target_rva:
                call_sites.append(i)
    print(f"Scanning {len(call_sites)} get_owner call sites...")

    matched_ranges = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_ranges.append((a, a + int(r["size"])))
    matched_ranges.sort()
    ms = [x for x, _ in matched_ranges]

    def ov(a: int, sz: int) -> bool:
        b = a + sz
        i = bisect.bisect_right(ms, a) - 1
        if i >= 0 and matched_ranges[i][1] > a:
            return True
        if i + 1 < len(matched_ranges) and matched_ranges[i + 1][0] < b:
            return True
        return False

    hits = {}
    for cs in call_sites:
        for sym, fb, mask, io, co, go_pos in templates:
            st = cs - go_pos
            flen = len(fb)
            if st < 0 or st + flen > len(td):
                continue
            if all(k in mask or td[st + k] == fb[k] for k in range(flen)):
                va = BASE + tva + st
                if ov(va, flen):
                    continue
                ev = int.from_bytes(td[st + io : st + io + 8], "little")
                off = int.from_bytes(td[st + co : st + co + 4], "little")
                prev = hits.get(va)
                if prev is None or flen > prev[0]:
                    hits[va] = (flen, sym, ev, off)

    chosen = []
    used = []
    for va, (flen, sym, ev, off) in sorted(hits.items(), key=lambda kv: (-kv[1][0], kv[0])):
        b = va + flen
        if not any(va < ub and b > ua for ua, ub in used):
            used.append((va, b))
            chosen.append((va, flen, sym, ev, off))

    total_b = sum(x[1] for x in chosen)
    print(f"CB RELAYS STRICT EXACT HITS: {len(chosen)} functions, {total_b:,} bytes")
    for va, flen, sym, ev, off in chosen[:20]:
        s = sym.split("relay_")[1].split("@")[0] if "relay_" in sym else sym[:20]
        print(f"  0x{va:x}  {flen:4d}B  {s:16s}  E=0x{ev:016x}  O=0x{off:x}")

    if not APPLY or not chosen:
        return

    rows = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            rows.append(r)

    chosen_map = {va: (flen, sym, ev, off) for va, flen, sym, ev, off in chosen}
    chosen_ranges = sorted((va, va + flen, va) for va, flen, _, _, _ in chosen)
    c_starts = [x[0] for x in chosen_ranges]

    def covering(a: int, sz: int):
        b = a + sz
        i = bisect.bisect_right(c_starts, a) - 1
        if i >= 0 and chosen_ranges[i][1] > a:
            return chosen_ranges[i][2]
        if i + 1 < len(chosen_ranges) and chosen_ranges[i + 1][0] < b:
            return chosen_ranges[i + 1][2]
        return None

    new_rows = []
    inserted = set()
    replaced_cnt = 0
    for r in rows:
        a = int(r["address"], 16)
        sz = int(r["size"])
        cov = covering(a, sz)
        if cov is not None and r["status"] != "matched":
            if cov not in inserted:
                flen, sym, ev, off = chosen_map[cov]
                nr = dict(r)
                nr["address"] = f"0x{cov:016x}"
                nr["size"] = str(flen)
                nr["name"] = f"cb_relay_{ev:016x}_{off:x}"
                nr["status"] = "matched"
                if "module" in nr:
                    nr["module"] = "cb_relays.cpp"
                new_rows.append(nr)
                inserted.add(cov)
            replaced_cnt += 1
            continue
        new_rows.append(r)

    for va, flen, sym, ev, off in chosen:
        if va not in inserted:
            nr = {k: "" for k in fieldnames}
            nr["address"] = f"0x{va:016x}"
            nr["size"] = str(flen)
            nr["name"] = f"cb_relay_{ev:016x}_{off:x}"
            nr["status"] = "matched"
            if "module" in nr:
                nr["module"] = "cb_relays.cpp"
            new_rows.append(nr)
            inserted.add(va)

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Applied {len(inserted)} exact cb_relay rows (replaced {replaced_cnt} unmatched rows)")


if __name__ == "__main__":
    main()
