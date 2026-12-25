#!/usr/bin/env python3
"""MEGA Round-2 sweep of ALL remaining statically linked MSVC + Windows SDK .lib archives:
- libconcrt.lib, libconcrt1.lib, msvcrt.lib, msvcprt.lib, vcruntime.lib
- legacy_stdio_definitions.lib, comsupp.lib, comsuppw.lib, vccorlib.lib, aligned_new.lib, oldnames.lib
- atls.lib (if present)
- ALL Windows Kits 10 um/x64/*.lib that contain real COFF x64 code members (delayimp.lib, ntstc_*, etc.)
Strictly 100.00% masked byte-exact (diffs=0) with atomic >=248,000-row CSV save."""
from __future__ import annotations

import bisect
import csv
import struct
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv


def iter_lib_coff_members(lib_path: Path):
    data = lib_path.read_bytes()
    if not data.startswith(b"!<arch>\n"):
        return
    pos = 8
    n = len(data)
    while pos + 60 <= n:
        hdr = data[pos : pos + 60]
        if hdr[58:60] != b"`\n":
            break
        name = hdr[:16].decode("ascii", "ignore").strip()
        try:
            size = int(hdr[48:58].decode("ascii", "ignore").strip())
        except ValueError:
            break
        body = data[pos + 60 : pos + 60 + size]
        pos += 60 + size + (size & 1)
        if name in ("/", "//") or size < 40:
            continue
        mach = struct.unpack_from("<H", body, 0)[0]
        if mach != 0x8664:
            continue
        yield name, body


def find_extra_libs() -> list[Path]:
    libs: list[Path] = []
    vc_roots = [
        Path(r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC"),
        Path(r"C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Tools\MSVC"),
    ]
    extra_names = (
        "libconcrt.lib", "libconcrt1.lib",
        "msvcrt.lib", "msvcprt.lib", "vcruntime.lib",
        "legacy_stdio_definitions.lib", "legacy_stdio_wide_specifiers.lib",
        "comsupp.lib", "comsuppw.lib", "vccorlib.lib",
        "aligned_new.lib", "oldnames.lib",
    )
    for root in vc_roots:
        if not root.is_dir():
            continue
        for ver_dir in sorted(root.iterdir()):
            x64 = ver_dir / "lib" / "x64"
            if x64.is_dir():
                for ln in extra_names:
                    lp = x64 / ln
                    if lp.is_file():
                        libs.append(lp)
            atl = ver_dir / "atlmfc" / "lib" / "x64" / "atls.lib"
            if atl.is_file():
                libs.append(atl)
    # Windows Kits um/x64 static libs (filter for real code libs)
    kits = Path(r"C:\Program Files (x86)\Windows Kits\10\lib")
    if kits.is_dir():
        for sdk in sorted(kits.iterdir()):
            for sub in ("um/x64", "ucrt/x64"):
                d = sdk / sub
                if not d.is_dir():
                    continue
                for lp in sorted(d.glob("*.lib")):
                    ln = lp.name.lower()
                    if any(k in ln for k in ("libucrtd", "ucrtd", "libcmtd")):
                        continue
                    if ln in ("libucrt.lib",):
                        continue  # already swept in r1
                    # Include known static code libs in um/x64
                    if sub == "ucrt/x64" or ln in (
                        "delayimp.lib", "ntstc_libcmt.lib", "ntstc_msvcrt.lib",
                        "strsafe.lib", "scrnsave.lib", "scrnsavw.lib",
                        "comsuppw.lib", "chkstk.obj", "libcpmt.lib",
                        "d3dx9.lib", "d3dx10.lib", "d3dx11.lib",
                        "dxguid.lib", "wbemuuid.lib", "strmiids.lib",
                        "mfuuid.lib", "wmcodecdspuuid.lib", "adsiid.lib",
                        "amstrmid.lib", "dmoguids.lib", "ksguid.lib",
                        "quartz.lib", "windowscodecs.lib", "crypt32.lib",
                    ):
                        libs.append(lp)
    return libs


def main() -> None:
    libs = find_extra_libs()
    print(f"Found {len(libs)} extra MSVC/SDK .lib archives to scan.", flush=True)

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

    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tmp:
        tmp_obj = Path(tmp) / "m.obj"
        for lp in libs:
            before = len(templates)
            obj_cnt = 0
            for _, body in iter_lib_coff_members(lp):
                obj_cnt += 1
                tmp_obj.write_bytes(body)
                try:
                    funcs = m.extract_coff_functions(tmp_obj)
                except Exception:
                    continue
                for sym, fb, rels in funcs:
                    if len(fb) < 16:
                        continue
                    masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                    sig = (masked_b, frozenset(rels))
                    if sig not in templates:
                        nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                        templates[sig] = (nm, fb, rels)
            added_t = len(templates) - before
            if added_t > 0:
                print(f"  {lp.parent.parent.parent.name}/{lp.name}: {obj_cnt} objs -> +{added_t} templates (total {len(templates)})", flush=True)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Scanning {len(uniq)} unique extra static-lib templates against full 40MB .text...", flush=True)

    hits: list[tuple[int, int, str]] = []
    claimed: list[tuple[int, int]] = []
    claimed_starts: list[int] = []

    def ov_claimed(a: int, b: int) -> bool:
        i = bisect.bisect_right(claimed_starts, a)
        return (i > 0 and claimed[i - 1][1] > a) or (i < len(claimed) and claimed[i][0] < b)

    def add_claimed(a: int, b: int) -> None:
        i = bisect.bisect_left(claimed_starts, a)
        claimed_starts.insert(i, a)
        claimed.insert(i, (a, b))

    for nm, fb, rels in uniq:
        sz = len(fb)
        best_s, best_l, cur_s = 0, 0, 0
        for k in range(sz + 1):
            if k == sz or k in rels:
                if k - cur_s > best_l:
                    best_s, best_l = cur_s, k - cur_s
                cur_s = k + 1
        if best_l < 6:
            continue
        anchor = fb[best_s : best_s + min(best_l, 24)]
        pos = 0
        while True:
            idx = td.find(anchor, pos)
            if idx == -1:
                break
            pos = idx + 1
            fstart = idx - best_s
            if fstart < 0 or fstart + sz > len(td):
                continue
            va = BASE + tva + fstart
            if ov(va, va + sz) or ov_claimed(va, va + sz):
                continue
            chunk = td[fstart : fstart + sz]
            ok = True
            for k in range(sz):
                if k not in rels and chunk[k] != fb[k]:
                    ok = False
                    break
            if ok:
                add_claimed(va, va + sz)
                hits.append((va, sz, nm))

    hits.sort()
    tot_b = sum(s for _, s, _ in hits)
    print(f"EXACT extra static-lib matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for va, sz, lbl in sorted(hits, key=lambda x: -x[1])[:40]:
        print(f"  0x{va:x}  {sz:5d}B  {lbl}")
    if len(hits) > 40:
        print(f"  ... ({len(hits) - 40} more)")

    if APPLY and hits:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            reader = csv.DictReader(f)
            fieldnames = list(reader.fieldnames or [])
            rows = list(reader)
        by_addr = {int(r["address"], 16): r for r in rows}
        added = 0
        updated = 0
        for va, sz, lbl in hits:
            if va in by_addr:
                r = by_addr[va]
                if r["status"] != "matched":
                    r["size"] = str(sz)
                    r["status"] = "matched"
                    if "file" in fieldnames:
                        r["file"] = "tools/sweep_msvc_static_libs_r2.py"
                    if not r.get("name") or r["name"].startswith("sub_"):
                        r["name"] = lbl
                    updated += 1
            else:
                new_r = {k: "" for k in fieldnames}
                new_r["address"] = f"0x{va:x}"
                new_r["size"] = str(sz)
                new_r["name"] = lbl
                new_r["status"] = "matched"
                if "file" in fieldnames:
                    new_r["file"] = "tools/sweep_msvc_static_libs_r2.py"
                rows.append(new_r)
                by_addr[va] = new_r
                added += 1
        assert len(rows) >= 248000, f"Row guard failed: {len(rows)}"
        tmp_csv = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp_csv, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        tmp_csv.replace(CSV_PATH)
        print(f"WROTE CSV safely: updated={updated}, added={added}, total=+{len(hits)} funcs (+{tot_b:,}B)")


if __name__ == "__main__":
    main()
