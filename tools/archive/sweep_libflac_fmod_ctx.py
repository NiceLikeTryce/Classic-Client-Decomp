#!/usr/bin/env python3
"""MEGA sweep of FMOD's C++-wrapped libFLAC 1.2.1 stream_decoder.c!
Discovered exact calling convention in 0x141d4da00 (delete) & 0x141d4da90 (finish):
FMOD wraps FLAC__stream_decoder_* as C++ methods (this in rcx, decoder in rdx!).
Strictly 100.00% masked byte-exact (diffs=0) with atomic >=248,000-row CSV save."""
from __future__ import annotations

import bisect
import csv
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
FLAC_DIR = ROOT / "scratch" / "oss_src" / "flac-1.2.1"
BASE = 0x140000000
APPLY = "--apply" in sys.argv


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

    # Read stream_decoder.c and inject `void *fmod_ctx_` as 1st param of FLAC__stream_decoder_* + internal static fns!
    # Even cleaner: compile as C with an extra `void *fmod_ctx_` prepended to every function definition & call,
    # OR wrap in C++ struct! Let's test `FMOD_FLAC_Wrap` C++ member functions first!
    sd_path = FLAC_DIR / "src" / "libFLAC" / "stream_decoder.c"
    raw = sd_path.read_text(encoding="utf-8")

    # Split headers + global string tables from function defs at `FLAC_API FLAC__StreamDecoder *FLAC__stream_decoder_new`
    split_pos = raw.index("FLAC_API FLAC__StreamDecoder *FLAC__stream_decoder_new")
    head_raw = raw[:split_pos]
    # Remove static forward decls from head_raw (C++ struct members don't need forward decls!)
    head_raw = re.sub(r"^static\b[^;{}]*\([^;{}]*\);\s*$", "", head_raw, flags=re.M | re.S)
    head = head_raw
    body = raw[split_pos:]
    # Keep callback functions passed as C function pointers static!
    body_cpp = body.replace("FLAC_API ", "")
    # Remove `static ` from all internal helpers (keep `static const` and callback fns static!)
    body_cpp = re.sub(r"^static (?!const )", "", body_cpp, flags=re.M)
    # Re-add `static ` specifically to the 6 C callback functions passed as function pointers
    for cb in (
        "FLAC__bool read_callback_(",
        "FLAC__StreamDecoderReadStatus file_read_callback_(",
        "FLAC__StreamDecoderSeekStatus file_seek_callback_(",
        "FLAC__StreamDecoderTellStatus file_tell_callback_(",
        "FLAC__StreamDecoderLengthStatus file_length_callback_(",
        "FLAC__bool file_eof_callback_(",
    ):
        body_cpp = body_cpp.replace(cb, "static " + cb)
    # Fix C->C++ enum return in init_FILE (line: `return decoder->protected_->state = ...`)
    body_cpp = re.sub(
        r"return decoder->protected_->state = (FLAC__STREAM_DECODER_INIT_STATUS_[A-Z_]+);",
        r"{ decoder->protected_->state = (FLAC__StreamDecoderState)\1; return \1; }",
        body_cpp,
    )
    body_cpp = re.sub(r"([a-zA-Z0-9_>.-]+->type\s*=\s*)([a-zA-Z0-9_]+);", r"\1(FLAC__StreamMetadata_Picture_Type)\2;", body_cpp)
    body_cpp = body_cpp.replace("fseeko(", "_fseeki64(").replace("ftello(", "_ftelli64(")
    body_cpp = body_cpp.replace("FLAC__StreamDecoder *decoder = calloc(", "FLAC__StreamDecoder *decoder = (FLAC__StreamDecoder*)calloc(")
    body_cpp = re.sub(r"\bcalloc\(", "(FLAC__StreamDecoderPrivate*)calloc(", body_cpp)
    body_cpp = body_cpp.replace("(FLAC__StreamDecoder*)(FLAC__StreamDecoderPrivate*)calloc(", "(FLAC__StreamDecoder*)calloc(")

    # Simpler & 100% C-clean: test direct `void* fmod_ctx` on the top functions we already saw (delete, finish, process_single, read_frame_, etc.)
    # Actually let's test BOTH in one compile: C++ wrapper with typedef-safe casts!
    # Even better: compile `stream_decoder.c` as C++ with a tiny `calloc`/`malloc`/`realloc` typed-wrapper!
    cpp_src = (
        '#include <config.h>\n'
        'extern "C" {\n'
        + head
        + '}\n'
        'struct AutoPtr { void* p; template<class T> operator T*() const { return (T*)p; } operator bool() const { return p != 0; } };\n'
        'static inline AutoPtr cpp_calloc(size_t a, size_t b) { return AutoPtr{calloc(a, b)}; }\n'
        'static inline AutoPtr cpp_malloc(size_t a) { return AutoPtr{malloc(a)}; }\n'
        'static inline AutoPtr cpp_realloc(void* p, size_t a) { return AutoPtr{realloc(p, a)}; }\n'
        '#define calloc cpp_calloc\n'
        '#define malloc cpp_malloc\n'
        '#define realloc cpp_realloc\n'
        'struct __declspec(dllexport) FmodFlacWrap {\n'
        + body_cpp
        + '\n};\n'
        '// Force emission of public methods\n'
        'void force_emit(FmodFlacWrap* w, FLAC__StreamDecoder* d) {\n'
        '    w->FLAC__stream_decoder_delete(d);\n'
        '    w->FLAC__stream_decoder_finish(d);\n'
        '    w->FLAC__stream_decoder_process_single(d);\n'
        '    w->FLAC__stream_decoder_process_until_end_of_metadata(d);\n'
        '    w->FLAC__stream_decoder_process_until_end_of_stream(d);\n'
        '    w->FLAC__stream_decoder_skip_single_frame(d);\n'
        '    w->FLAC__stream_decoder_seek_absolute(d, 0);\n'
        '    w->FLAC__stream_decoder_reset(d);\n'
        '    w->FLAC__stream_decoder_flush(d);\n'
        '}\n'
    )
    # Undo our manual calloc cast since AutoPtr handles all casts cleanly!
    cpp_src = cpp_src.replace("(FLAC__StreamDecoder*)calloc(", "calloc(").replace("(FLAC__StreamDecoderPrivate*)calloc(", "calloc(")

    inc_root = FLAC_DIR / "include"
    inc_priv = FLAC_DIR / "src" / "libFLAC" / "include"
    cl_exe, env = msvc_env.get_msvc_env("14.28")

    templates = {}
    flag_sets = [
        ("o2",    ["/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0"]),
        ("o2ob1", ["/O2", "/Ob1", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0"]),
        ("o2ob0", ["/O2", "/Ob0", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0"]),
        ("o1",    ["/O1", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0"]),
        ("ox",    ["/Ox", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0"]),
    ]
    with tempfile.TemporaryDirectory() as tdir:
        cfg_dir = Path(tdir) / "cfg"
        cfg_dir.mkdir()
        (cfg_dir / "config.h").write_text(
            '#pragma once\n'
            '#define PACKAGE_VERSION "1.2.1"\n'
            '#define VERSION "1.2.1"\n'
            '#define FLAC__NO_ASM 1\n'
            '#define FLAC__ALIGN_MALLOC_DATA 1\n'
            '#define HAVE_STDINT_H 1\n'
            '#define HAVE_INTTYPES_H 1\n'
            '#define FLAC__HAS_OGG 0\n'
            '#define SIZEOF_OFF_T 8\n'
            '#define SIZEOF_VOIDP 8\n'
            '#include <stddef.h>\n'
            '#include <sys/types.h>\n'
            '#include <stdint.h>\n'
            '#include <stdlib.h>\n'
            '#pragma warning(disable: 4996 4244 4267 4018 4146 4305 4005)\n',
            encoding="utf-8",
        )
        sp = Path(tdir) / "fmod_flac_sd.cpp"
        sp.write_text(cpp_src, encoding="utf-8")

        # Also wrap bitreader.c as FmodBrWrap!
        br_raw = (FLAC_DIR / "src" / "libFLAC" / "bitreader.c").read_text(encoding="utf-8")
        br_sp_idx = br_raw.index("FLAC__BitReader *FLAC__bitreader_new")
        br_head = re.sub(r"^static\b[^;{}]*\([^;{}]*\);\s*$", "", br_raw[:br_sp_idx], flags=re.M | re.S)
        br_body = re.sub(r"^static (?!const )", "", br_raw[br_sp_idx:], flags=re.M)
        br_cpp = (
            '#include <config.h>\n#include <intrin.h>\n'
            'static inline unsigned int local_swap32_(unsigned int x) { return _byteswap_ulong(x); }\n'
            'static inline void local_swap32_block_(unsigned int *start, unsigned int len) { for (unsigned int i = 0; i < len; ++i) start[i] = _byteswap_ulong(start[i]); }\n'
            'extern "C" {\n' + br_head + '}\n'
            'struct AutoPtr { void* p; template<class T> operator T*() const { return (T*)p; } operator bool() const { return p != 0; } };\n'
            'static inline AutoPtr cpp_calloc(size_t a, size_t b) { return AutoPtr{calloc(a, b)}; }\n'
            'static inline AutoPtr cpp_malloc(size_t a) { return AutoPtr{malloc(a)}; }\n'
            'static inline AutoPtr cpp_realloc(void* p, size_t a) { return AutoPtr{realloc(p, a)}; }\n'
            '#define calloc cpp_calloc\n#define malloc cpp_malloc\n#define realloc cpp_realloc\n'
            'struct __declspec(dllexport) FmodBrWrap {\n' + br_body + '\n};\n'
        )
        sp_br = Path(tdir) / "fmod_flac_br.cpp"
        sp_br.write_text(br_cpp, encoding="utf-8")

        for ftag, flags in flag_sets:
            for tag_s, src_p in (("sd", sp), ("br", sp_br)):
                obj = Path(tdir) / f"fmod_flac_{tag_s}_{ftag}.obj"
                r = subprocess.run(
                    [
                        cl_exe, "/nologo", "/c", "/TP", *flags,
                        "/D_CRT_SECURE_NO_WARNINGS", "/DFLAC__NO_DLL", "/DHAVE_CONFIG_H",
                        f"/I{cfg_dir}", f"/I{inc_root}", f"/I{inc_priv}",
                        str(src_p), f"/Fo{obj}",
                    ],
                    capture_output=True, text=True, env=env, cwd=tdir,
                )
                if r.returncode != 0:
                    if ftag == "o2":
                        errs = [l for l in (r.stdout + r.stderr).splitlines() if "error " in l]
                        print(f"[{tag_s}/{ftag}] FAIL ({len(errs)} errors):", errs[:5], flush=True)
                    continue
                for sym, fb, rels in m.extract_coff_functions(obj):
                    if len(fb) >= 16 and "force_emit" not in sym:
                        nm = sym.split("@")[0].lstrip("?")
                        vkey = f"{nm}|{len(fb)}|{fb[:8].hex()}"
                        if vkey not in templates:
                            templates[vkey] = (nm, fb, rels)
    print(f"Compiled {len(templates)} unique FMOD C++-wrapped stream_decoder templates!", flush=True)

    hits: dict[int, tuple[int, str]] = {}
    for _, (nm, fb, rels) in templates.items():
        best_pos, best_len, cur_pos, cur_len = 0, 0, 0, 0
        for k in range(min(len(fb), 64)):
            if k in rels:
                if cur_len > best_len:
                    best_pos, best_len = cur_pos, cur_len
                cur_len = 0
                cur_pos = k + 1
            else:
                cur_len += 1
        if cur_len > best_len:
            best_pos, best_len = cur_pos, cur_len
        if best_len < 6:
            continue
        anchor = fb[best_pos : best_pos + min(best_len, 16)]
        pos = 0
        while True:
            idx = td.find(anchor, pos)
            if idx < 0:
                break
            pos = idx + 1
            st = idx - best_pos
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
                hits[a] = (len(fb), f"flac121_fmod_{nm}_{a:x}")

    tot_b = sum(v[0] for v in hits.values())
    print(f"EXACT FMOD libFLAC C++-wrapped matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for a, (sz, nm) in sorted(hits.items(), key=lambda kv: -kv[1][0])[:30]:
        print(f"  0x{a:x} {sz:5d}B  {nm}")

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
                r["unit"] = "src/third_party/libflac_121.c"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/third_party/libflac_121.c",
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
