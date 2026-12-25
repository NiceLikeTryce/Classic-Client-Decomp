#!/usr/bin/env python3
"""MEGA sweep Round 2 of NVIDIA NVAPI64.lib across:
- NVIDIA/nvapi R535, R545, R550, R560, R570, R580, R595, R620
- ALL NuGet packages containing nvapi64.lib (historical R3xx/R4xx/R5xx!)
Parses COFF archives directly and scans full 40MB .text for strictly 100.00% masked byte-exact matches!
Atomic >=248,000-row CSV save."""
from __future__ import annotations

import bisect
import csv
import io
import json
import sys
import tempfile
import urllib.request
import zipfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
from sweep_msvc_static_libs import iter_lib_coff_members  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
NV_DIR = ROOT / "scratch" / "oss_src" / "nvapi"
BASE = 0x140000000
APPLY = "--apply" in sys.argv


def fetch_more_nvapi_libs() -> list[Path]:
    NV_DIR.mkdir(parents=True, exist_ok=True)
    libs: list[Path] = []

    # 1. NVIDIA/nvapi R535..R620 commits
    shas = [
        ("R535", "89b436577f"),
        ("R550", "42f18dbbd2"),
        ("R570", "ce6d2a183f"),
        ("R620", "51e5aae4bc"),
    ]
    for tag, sha in shas:
        lp = NV_DIR / f"nvapi64_{tag}_{sha}.lib"
        if not lp.is_file():
            url = f"https://raw.githubusercontent.com/NVIDIA/nvapi/{sha}/amd64/nvapi64.lib"
            try:
                raw = urllib.request.urlopen(urllib.request.Request(url, headers={"User-Agent": "Mozilla/5.0"}), timeout=30).read()
                if raw.startswith(b"!<arch>\n"):
                    lp.write_bytes(raw)
                    print(f"  Downloaded {lp.name} ({len(raw):,}B)", flush=True)
            except Exception as e:
                print(f"  Skip {tag}: {e}", flush=True)
        if lp.is_file():
            libs.append(lp)

    # 2. Search NuGet for historical nvapi packages containing nvapi64.lib!
    try:
        url = "https://azuresearch-usnc.nuget.org/query?q=nvapi&take=25"
        res = json.loads(urllib.request.urlopen(urllib.request.Request(url, headers={"User-Agent": "Mozilla/5.0"}), timeout=15).read().decode())
        print(f"NuGet nvapi hits: {res.get('totalHits')}", flush=True)
        for it in res.get("data", []):
            pid = it["id"]
            vers = [v["version"] for v in it.get("versions", [])]
            print(f"  NuGet {pid:36s} vers={vers[:5]}", flush=True)
            # Check up to 3 versions of packages with nvapi in name (not C# wrappers unless native)
            for ver in vers[:3]:
                lp = NV_DIR / f"nuget_{pid}_{ver}_nvapi64.lib"
                if lp.is_file():
                    libs.append(lp)
                    continue
                if "wrapper" in pid.lower() or "sharp" in pid.lower():
                    continue
                nupkg_url = f"https://api.nuget.org/v3-flatcontainer/{pid.lower()}/{ver.lower()}/{pid.lower()}.{ver.lower()}.nupkg"
                try:
                    raw = urllib.request.urlopen(urllib.request.Request(nupkg_url, headers={"User-Agent": "Mozilla/5.0"}), timeout=25).read()
                    with zipfile.ZipFile(io.BytesIO(raw)) as zf:
                        for name in zf.namelist():
                            if name.lower().endswith("nvapi64.lib"):
                                data = zf.read(name)
                                if data.startswith(b"!<arch>\n"):
                                    lp.write_bytes(data)
                                    libs.append(lp)
                                    print(f"    Extracted {lp.name} ({len(data):,}B)", flush=True)
                                    break
                except Exception:
                    pass
    except Exception as e:
        print(f"NuGet search err: {e}", flush=True)

    return libs


def main() -> None:
    libs = fetch_more_nvapi_libs()
    print(f"Total NVAPI R2 libs to scan: {len(libs)}", flush=True)
    if not libs:
        return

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
            for mname, mdata in iter_lib_coff_members(lp):
                tmp_obj.write_bytes(mdata)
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
            print(f"  [{lp.name}] +{len(templates) - before} unique templates (total {len(templates):,})", flush=True)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Scanning {len(uniq):,} unique NVAPI R2 COFF templates against full 40MB .text...", flush=True)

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
        best_s = best_l = cur_s = 0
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
    print(f"\nEXACT NVAPI64 R2 matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for va, sz, lbl in sorted(hits, key=lambda x: -x[1])[:40]:
        print(f"  0x{va:x}  {sz:5d}B  {lbl}")

    if APPLY and hits:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            reader = csv.DictReader(f)
            fieldnames = list(reader.fieldnames or [])
            rows = list(reader)
        by_addr = {int(r["address"], 16): r for r in rows}
        added = updated = 0
        for va, sz, lbl in hits:
            if va in by_addr:
                r = by_addr[va]
                if r["status"] != "matched":
                    r["size"] = str(sz)
                    r["status"] = "matched"
                    r["name"] = lbl
                    r["unit"] = "third_party/nvapi64"
                    updated += 1
            else:
                nr = {fn: "" for fn in fieldnames}
                nr["address"] = f"0x{va:016x}"
                nr["rva"] = f"0x{va - BASE:08x}"
                nr["size"] = str(sz)
                nr["name"] = lbl
                nr["status"] = "matched"
                nr["unit"] = "third_party/nvapi64"
                rows.append(nr)
                by_addr[va] = nr
                added += 1
        assert len(rows) >= 248000, f"CSV row guard tripped: {len(rows)}"
        tmp_csv = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp_csv, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        tmp_csv.replace(CSV_PATH)
        print(f"APPLIED: updated={updated}, added={added}, total rows={len(rows)}", flush=True)


if __name__ == "__main__":
    main()
