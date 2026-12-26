#!/usr/bin/env python3
"""MEGA sweep of VideoLAN dav1d 0.5.2 x86_64 NASM SIMD assembly kernels (SSE/SSSE3/AVX2/AVX-512)!
Assembles all 15 src/x86/*.asm files with portable nasm.exe (-f win64), slices every global/static
function symbol in .text with exact COFF relocation masking, and scans the entire 40MB .text
for strictly 100.00% masked byte-exact matches!
Atomic >=248,000-row CSV save."""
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

CSV_PATH = ROOT / "config" / "functions.csv"
DAV_DIR = ROOT / "scratch" / "oss_src" / "dav1d-0.5.2"
NASM_EXE = ROOT / "scratch" / "tools" / "nasm" / "nasm.exe"
BASE = 0x140000000
APPLY = "--apply" in sys.argv

CONFIG_ASM = """%define ARCH_X86_32 0
%define ARCH_X86_64 1
%define PIC 1
%define STACK_ALIGNMENT 16
%define private_prefix dav1d
%define HAVE_AVX512ICL {avx512}
%define FORCE_VEX_ENCODING 0
"""


def extract_nasm_coff_functions(obj_path: Path) -> list[tuple[str, bytes, set[int]]]:
    """Slice every function symbol in a NASM Win64 COFF .obj (all functions share one .text section)."""
    data = obj_path.read_bytes()
    mach, nsec, _, sym_off, nsym, opt_sz, _ = struct.unpack_from("<HHIIIHH", data, 0)
    if mach != 0x8664:
        return []
    str_off = sym_off + nsym * 18

    def get_sym_name(raw8: bytes) -> str:
        z, off = struct.unpack_from("<II", raw8, 0)
        if z == 0:
            end = data.find(b"\x00", str_off + off)
            return data[str_off + off : end].decode("ascii", "ignore")
        return raw8.split(b"\x00", 1)[0].decode("ascii", "ignore")

    # Parse sections
    sec_pos = 20 + opt_sz
    text_secs: dict[int, tuple[bytes, set[int]]] = {}
    for sidx in range(1, nsec + 1):
        sh = data[sec_pos : sec_pos + 40]
        sec_pos += 40
        sname = sh[:8].split(b"\x00", 1)[0]
        raw_sz, raw_ptr, rel_ptr, _, nrel, _, chars = struct.unpack_from("<IIIIHHI", sh, 16)
        if not (chars & 0x20):  # IMAGE_SCN_CNT_CODE
            continue
        code = data[raw_ptr : raw_ptr + raw_sz]
        # Handle extended reloc count (IMAGE_SCN_LNK_NRELOC_OVFL)
        if (chars & 0x01000000) and nrel == 0xFFFF:
            nrel = struct.unpack_from("<I", data, rel_ptr)[0]
            rel_start = rel_ptr + 10
            rel_cnt = nrel - 1
        else:
            rel_start = rel_ptr
            rel_cnt = nrel
        rels: set[int] = set()
        for r in range(rel_cnt):
            r_va, _, r_type = struct.unpack_from("<IIH", data, rel_start + r * 10)
            if r_type in (1, 2):  # ADDR64 / ADDR32
                sz = 8 if r_type == 1 else 4
                for k in range(sz):
                    rels.add(r_va + k)
            else:
                for k in range(4):
                    rels.add(r_va + k)
        text_secs[sidx] = (code, rels)

    # Collect all defined labels in code sections
    sec_syms: dict[int, list[tuple[int, str]]] = {k: [] for k in text_secs}
    i = 0
    while i < nsym:
        off = sym_off + i * 18
        raw8 = data[off : off + 8]
        val, sec_num, typ, sclass, naux = struct.unpack_from("<IhHBB", data, off + 8)
        i += 1 + naux
        if sec_num in sec_syms and sclass in (2, 3):  # EXTERNAL or STATIC
            nm = get_sym_name(raw8)
            if not nm or nm.startswith(".") or nm.startswith("..") or nm.startswith("@"):
                continue
            sec_syms[sec_num].append((val, nm))

    out: list[tuple[str, bytes, set[int]]] = []
    for sidx, (code, rels) in text_secs.items():
        syms = sorted(set(sec_syms[sidx]))
        # Keep only top-level dav1d_* function symbols (skip internal local labels like .loop)
        top = [(v, nm) for v, nm in syms if nm.startswith("dav1d_") or nm.startswith("cglobal_")]
        if not top:
            top = [(v, nm) for v, nm in syms if not nm.startswith("L") and "." not in nm]
        # Deduplicate same-offset aliases
        dedup: list[tuple[int, str]] = []
        for v, nm in top:
            if dedup and dedup[-1][0] == v:
                continue
            dedup.append((v, nm))
        for j, (start, nm) in enumerate(dedup):
            end = dedup[j + 1][0] if j + 1 < len(dedup) else len(code)
            # Trim trailing alignment nops/int3/zeros (0xCC or 0x90 or 0x00)
            while end > start and code[end - 1] in (0xCC, 0x90):
                end -= 1
            if end - start < 16:
                continue
            fb = code[start:end]
            frels = {r - start for r in rels if start <= r < end}
            out.append((nm[:70], fb, frels))
    return out


def main() -> None:
    asm_files = sorted((DAV_DIR / "src" / "x86").glob("*.asm"))
    print(f"Assembling {len(asm_files)} dav1d 0.5.2 x86_64 .asm files with {NASM_EXE.name}...", flush=True)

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
        tdir = Path(tmp)
        for avx512 in (1, 0):
            cdir = tdir / f"cfg_{avx512}"
            cdir.mkdir()
            (cdir / "config.asm").write_text(CONFIG_ASM.format(avx512=avx512), encoding="utf-8")
            ok = 0
            for af in asm_files:
                obj = tdir / f"a{avx512}_{af.stem}.obj"
                cmd = [
                    str(NASM_EXE), "-f", "win64",
                    "-I", str(cdir) + "\\",
                    "-I", str(DAV_DIR / "src") + "\\",
                    "-I", str(DAV_DIR / "src" / "x86") + "\\",
                    "-I", str(DAV_DIR / "src" / "ext" / "x86") + "\\",
                    "-o", str(obj),
                    str(af),
                ]
                r = subprocess.run(cmd, capture_output=True, text=True)
                if r.returncode != 0 or not obj.is_file():
                    if avx512 == 1:
                        print(f"  NASM FAIL {af.name}: {r.stderr[:200]}", flush=True)
                    continue
                ok += 1
                for nm, fb, rels in extract_nasm_coff_functions(obj):
                    masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                    sig = (masked_b, frozenset(rels))
                    if sig not in templates:
                        templates[sig] = (nm, fb, rels)
            print(f"  [avx512={avx512}] assembled {ok}/{len(asm_files)} .asm files -> total {len(templates)} unique SIMD kernels", flush=True)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Scanning {len(uniq)} unique dav1d SIMD kernels against full 40MB .text...", flush=True)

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
    print(f"EXACT dav1d 0.5.2 x86_64 ASM matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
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
                        r["file"] = "tools/sweep_dav1d_052_asm.py"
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
                    new_r["file"] = "tools/sweep_dav1d_052_asm.py"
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
