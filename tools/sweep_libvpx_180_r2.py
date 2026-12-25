#!/usr/bin/env python3
"""MEGA Round-2 8-core sweep of embedded Google libvpx v1.8.0:
Includes ALL vp8 + vp9 + highbd + vpx_dsp + encoder C & NASM .asm files,
with BOTH CONFIG_VP9_HIGHBITDEPTH=1 and 0, plus /Ob1 and /O1!
Strictly 100.00% masked byte-exact (diffs=0) with atomic >=248,000-row CSV save."""
from __future__ import annotations

import bisect
import concurrent.futures
import csv
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402
from sweep_dav1d_052_asm import extract_nasm_coff_functions  # noqa: E402
from sweep_libvpx_180 import VPX_DIR, NASM_EXE, VPX_VERSION_H  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv

VPX_CONFIG_MK_TMPL = """
ARCH_X86_64=yes
HAVE_MMX=yes
HAVE_SSE=yes
HAVE_SSE2=yes
HAVE_SSE3=yes
HAVE_SSSE3=yes
HAVE_SSE4_1=yes
HAVE_AVX=yes
HAVE_AVX2=yes
HAVE_AVX512=no
CONFIG_VP8_ENCODER=yes
CONFIG_VP8_DECODER=yes
CONFIG_VP9_ENCODER=yes
CONFIG_VP9_DECODER=yes
CONFIG_VP9=yes
CONFIG_VP8=yes
CONFIG_DECODERS=yes
CONFIG_ENCODERS=yes
CONFIG_MULTITHREAD=yes
CONFIG_POSTPROC=yes
CONFIG_VP9_POSTPROC=yes
CONFIG_VP9_HIGHBITDEPTH={hbd_yn}
CONFIG_RUNTIME_CPU_DETECT=yes
CONFIG_SPATIAL_RESAMPLING=yes
CONFIG_REALTIME_ONLY=no
CONFIG_ERROR_CONCEALMENT=no
CONFIG_COEFFICIENT_RANGE_CHECKING=no
CONFIG_STATIC_MSVCRT=yes
"""

VPX_CONFIG_H_TMPL = r"""
#ifndef VPX_CONFIG_H
#define VPX_CONFIG_H
#define RESTRICT __restrict
#define INLINE __forceinline
#define ARCH_ARM 0
#define ARCH_MIPS 0
#define ARCH_X86 0
#define ARCH_X86_64 1
#define ARCH_PPC 0
#define HAVE_NEON 0
#define HAVE_NEON_ASM 0
#define HAVE_MIPS32 0
#define HAVE_DSPR2 0
#define HAVE_MSA 0
#define HAVE_MIPS64 0
#define HAVE_MMX 1
#define HAVE_SSE 1
#define HAVE_SSE2 1
#define HAVE_SSE3 1
#define HAVE_SSSE3 1
#define HAVE_SSE4_1 1
#define HAVE_AVX 1
#define HAVE_AVX2 1
#define HAVE_AVX512 0
#define HAVE_VSX 0
#define HAVE_VPX_PORTS 1
#define HAVE_PTHREAD_H 0
#define HAVE_UNISTD_H 0
#define CONFIG_DEPENDENCY_TRACKING 1
#define CONFIG_EXTERNAL_BUILD 0
#define CONFIG_INSTALL_DOCS 0
#define CONFIG_INSTALL_BINS 0
#define CONFIG_INSTALL_LIBS 1
#define CONFIG_INSTALL_SRCS 0
#define CONFIG_DEBUG 0
#define CONFIG_GPROF 0
#define CONFIG_GCOV 0
#define CONFIG_RVCT 0
#define CONFIG_GCC 0
#define CONFIG_MSVS 1
#define CONFIG_PIC 0
#define CONFIG_BIG_ENDIAN 0
#define CONFIG_CODEC_SRCS 0
#define CONFIG_DEBUG_LIBS 0
#define CONFIG_DEQUANT_TOKENS 0
#define CONFIG_DC_RECON 0
#define CONFIG_RUNTIME_CPU_DETECT 1
#define CONFIG_POSTPROC 1
#define CONFIG_VP9_POSTPROC 1
#define CONFIG_MULTITHREAD 1
#define CONFIG_INTERNAL_STATS 0
#define CONFIG_VP8_ENCODER 1
#define CONFIG_VP8_DECODER 1
#define CONFIG_VP9_ENCODER 1
#define CONFIG_VP9_DECODER 1
#define CONFIG_VP8 1
#define CONFIG_VP9 1
#define CONFIG_ENCODERS 1
#define CONFIG_DECODERS 1
#define CONFIG_STATIC_MSVCRT 1
#define CONFIG_SPATIAL_RESAMPLING 1
#define CONFIG_REALTIME_ONLY 0
#define CONFIG_ONTHEFLY_BITPACKING 0
#define CONFIG_ERROR_CONCEALMENT 0
#define CONFIG_SHARED 0
#define CONFIG_STATIC 1
#define CONFIG_SMALL 0
#define CONFIG_POSTPROC_VISUALIZER 0
#define CONFIG_OS_SUPPORT 1
#define CONFIG_UNIT_TESTS 0
#define CONFIG_WEBM_IO 0
#define CONFIG_LIBYUV 0
#define CONFIG_DECODE_PERF_TESTS 0
#define CONFIG_ENCODE_PERF_TESTS 0
#define CONFIG_MULTI_RES_ENCODING 0
#define CONFIG_TEMPORAL_DENOISING 0
#define CONFIG_VP9_TEMPORAL_DENOISING 0
#define CONFIG_CONSISTENT_RECODE 0
#define CONFIG_COEFFICIENT_RANGE_CHECKING 0
#define CONFIG_VP9_HIGHBITDEPTH {hbd}
#define CONFIG_BETTER_HW_COMPATIBILITY 0
#define CONFIG_EXPERIMENTAL 0
#define CONFIG_SIZE_LIMIT 0
#define CONFIG_ALWAYS_ADJUST_BPM 0
#define CONFIG_SPATIAL_SVC 0
#define CONFIG_FP_MB_STATS 0
#define CONFIG_EMULATE_HARDWARE 0
#define CONFIG_MISC_FIXES 0
#endif
"""

VPX_CONFIG_ASM_TMPL = """ARCH_X86 equ 0
ARCH_X86_64 equ 1
HAVE_MMX equ 1
HAVE_SSE equ 1
HAVE_SSE2 equ 1
HAVE_SSE3 equ 1
HAVE_SSSE3 equ 1
HAVE_SSE4_1 equ 1
HAVE_AVX equ 1
HAVE_AVX2 equ 1
HAVE_AVX512 equ 0
CONFIG_PIC equ 0
CONFIG_POSTPROC equ 1
CONFIG_VP9_POSTPROC equ 1
CONFIG_VP9_HIGHBITDEPTH equ {hbd}
CONFIG_VP9_DECODER equ 1
CONFIG_VP9_ENCODER equ 1
CONFIG_VP8_DECODER equ 1
CONFIG_VP8_ENCODER equ 1
CONFIG_MULTITHREAD equ 1
CONFIG_RUNTIME_CPU_DETECT equ 1
"""


def gen_rtcd(cfg_dir: Path, hbd: int) -> None:
    perl = shutil.which("perl") or r"C:\Program Files\Git\usr\bin\perl.exe"
    cfg_mk = cfg_dir / "config.mk"
    cfg_mk.write_text(VPX_CONFIG_MK_TMPL.format(hbd_yn="yes" if hbd else "no"), encoding="utf-8")
    rtcd_pl = VPX_DIR / "build" / "make" / "rtcd.pl"
    jobs = [
        ("vpx_dsp_rtcd.h", "vpx_dsp_rtcd", VPX_DIR / "vpx_dsp" / "vpx_dsp_rtcd_defs.pl"),
        ("vpx_scale_rtcd.h", "vpx_scale_rtcd", VPX_DIR / "vpx_scale" / "vpx_scale_rtcd.pl"),
        ("vp9_rtcd.h", "vp9_rtcd", VPX_DIR / "vp9" / "common" / "vp9_rtcd_defs.pl"),
        ("vp8_rtcd.h", "vp8_rtcd", VPX_DIR / "vp8" / "common" / "rtcd_defs.pl"),
    ]
    for out_name, sym, defs in jobs:
        if not defs.is_file():
            continue
        r = subprocess.run(
            [perl, str(rtcd_pl), "--arch=x86_64", f"--sym={sym}", f"--config={cfg_mk}", str(defs)],
            capture_output=True, text=True,
        )
        if r.returncode == 0 and r.stdout:
            (cfg_dir / out_name).write_text(r.stdout, encoding="utf-8")


def collect_all_vpx_sources() -> tuple[list[Path], list[Path]]:
    keep_roots = ("vp8", "vp9", "vpx", "vpx_dsp", "vpx_mem", "vpx_scale", "vpx_util", "vpx_ports")
    skip_dirs = {"arm", "mips", "ppc", "test", "examples", "tools", "third_party"}
    c_files, asm_files = [], []
    for sub in keep_roots:
        d = VPX_DIR / sub
        if not d.is_dir():
            continue
        for p in sorted(d.rglob("*.c")):
            if set(p.relative_to(VPX_DIR).parts[:-1]) & skip_dirs:
                continue
            if "avx512" in p.name:
                continue
            c_files.append(p)
        for p in sorted(d.rglob("*.asm")):
            if set(p.relative_to(VPX_DIR).parts[:-1]) & skip_dirs:
                continue
            if "avx512" in p.name or "x86_abi_support" in p.name:
                continue
            asm_files.append(p)
    return c_files, asm_files


def main() -> None:
    c_files, asm_files = collect_all_vpx_sources()
    print(f"Collected ALL {len(c_files)} libvpx 1.8.0 .c files and {len(asm_files)} .asm files.", flush=True)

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
    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}

    with tempfile.TemporaryDirectory() as tmp:
        tdir = Path(tmp)
        for hbd in (0, 1):
            cdir = tdir / f"cfg_hbd{hbd}"
            cdir.mkdir()
            (cdir / "vpx_config.h").write_text(VPX_CONFIG_H_TMPL.format(hbd=hbd), encoding="utf-8")
            (cdir / "vpx_config.asm").write_text(VPX_CONFIG_ASM_TMPL.format(hbd=hbd), encoding="utf-8")
            (cdir / "vpx_version.h").write_text(VPX_VERSION_H, encoding="utf-8")
            gen_rtcd(cdir, hbd)

            # 1. NASM
            before = len(templates)
            asm_ok = 0
            for af in asm_files:
                obj = tdir / f"asm_h{hbd}_{af.stem}.obj"
                cmd = [
                    str(NASM_EXE), "-f", "win64",
                    "-I", str(cdir) + "\\",
                    "-I", str(VPX_DIR) + "\\",
                    "-I", str(VPX_DIR / "vpx_ports") + "\\",
                    "-I", str(VPX_DIR / "vpx_dsp" / "x86") + "\\",
                    "-I", str(VPX_DIR / "vp8" / "common" / "x86") + "\\",
                    "-I", str(VPX_DIR / "vp8" / "encoder" / "x86") + "\\",
                    "-o", str(obj),
                    str(af),
                ]
                r = subprocess.run(cmd, capture_output=True, text=True)
                if r.returncode != 0 or not obj.is_file():
                    continue
                asm_ok += 1
                for nm, fb, rels in extract_nasm_coff_functions(obj):
                    masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                    sig = (masked_b, frozenset(rels))
                    if sig not in templates:
                        templates[sig] = (nm, fb, rels)
            print(f"  [nasm hbd={hbd}] {asm_ok}/{len(asm_files)} -> +{len(templates) - before} templates (total {len(templates)})", flush=True)

            # 2. C files across 8 cores
            flag_sets = [
                (f"h{hbd}_gs0", ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/DNDEBUG"]),
                (f"h{hbd}_ob1", ["/MT", "/O2", "/Ob1", "/Oi", "/Gy", "/GS-", "/DNDEBUG"]),
            ]

            def compile_one(args):
                cf, ftag, flags, idx = args
                obj = tdir / f"{ftag}_{idx}.obj"
                extra = []
                if "avx2" in cf.name:
                    extra.append("/arch:AVX2")
                elif "avx" in cf.name:
                    extra.append("/arch:AVX")
                cmd = [
                    cl_exe, "/nologo", "/c", "/W0",
                    f"/I{cdir}",
                    f"/I{VPX_DIR}",
                    *flags, *extra,
                    f"/Fo{obj}",
                    str(cf),
                ]
                r = subprocess.run(cmd, env=env, capture_output=True, text=True)
                if r.returncode != 0 or not obj.is_file():
                    return []
                out = []
                for sym, fb, rels in m.extract_coff_functions(obj):
                    if len(fb) < 16:
                        continue
                    nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                    out.append((nm, fb, rels))
                return out

            for ftag, flags in flag_sets:
                before = len(templates)
                ok_cnt = 0
                tasks = [(cf, ftag, flags, i) for i, cf in enumerate(c_files)]
                with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
                    for res in ex.map(compile_one, tasks):
                        if res:
                            ok_cnt += 1
                            for nm, fb, rels in res:
                                masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                                sig = (masked_b, frozenset(rels))
                                if sig not in templates:
                                    templates[sig] = (nm, fb, rels)
                print(f"  [{ftag}] {ok_cnt}/{len(c_files)} .c -> +{len(templates) - before} templates (total {len(templates)})", flush=True)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Scanning {len(uniq)} unique libvpx 1.8.0 R2 templates against full 40MB .text...", flush=True)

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
    print(f"EXACT libvpx 1.8.0 R2 matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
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
                        r["file"] = "tools/sweep_libvpx_180_r2.py"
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
                    new_r["file"] = "tools/sweep_libvpx_180_r2.py"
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
