#!/usr/bin/env python3
"""MEGA Engine #1 sweep: Real Blizzard CDataStore TrackReader constructors
(0x140ad2570 family across 41MB of .text!)."""
from __future__ import annotations

import argparse
import bisect
import csv
import os
import pathlib
import shutil
import subprocess
import sys
import tempfile

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402

ANTI = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]


def is_anti(va: int) -> bool:
    return any(a <= va < b for a, b in ANTI)


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--msvc", default="14.28")
    args = ap.parse_args()

    sizes = sorted(set(
        list(range(0x04, 0x144, 0x04)) +
        list(range(0x148, 0x308, 0x08)) +
        [0x01, 0x02, 0x03, 0x05, 0x06, 0x09, 0x0a, 0x0e, 0x12, 0x16, 0x1a, 0x1e, 0x22, 0x26, 0x2a, 0x32, 0x3a]
    ))
    shifts = [0, 1, 2, 3, 4, 5, 6, 7]

    header = r"""
#include <cstdint>
#include <cstddef>
struct CDataStore {
    virtual void v0();
    uint8_t* m_buffer;
    uint32_t m_base, m_alloc, m_size, m_read;
    CDataStore* Get(uint32_t& out);
    CDataStore* Get(uint8_t& out);
};
template<int ElemSz>
struct Elem {
    uint8_t data[ElemSz];
    void read(CDataStore& ds, bool flag);
    void read1(CDataStore& ds);
};
template<typename T>
struct TSArray {
    T* data;
    int32_t count;
    int32_t cap;
    uint64_t pad;
    TSArray() : data(nullptr), count(0), cap(0), pad(0) {}
    void resize(uint32_t n);
};
struct TrackBase {
    virtual ~TrackBase();
    uint64_t f08;
    uint64_t f10;
    uint32_t f18;
    TrackBase(uint64_t a, uint64_t b, uint32_t c) : f08(a), f10(b), f18(c) {}
};
template<int ElemSz, int Shift, bool Flag>
struct TrackReader : TrackBase {
    TSArray<Elem<ElemSz>> items;
    uint32_t f38;

    TrackReader(uint64_t a, uint64_t b, CDataStore& ds, uint32_t c)
        : TrackBase(a, b, c) {
        c = 0;
        ds.Get(c);
        items.resize(c);
        uint8_t& f = reinterpret_cast<uint8_t&>(c);
        f = 0;
        ds.Get(f);
        f38 = f >> Shift;
        int n = items.count;
        for (int i = 0; i < n; ++i) {
            items.data[i].read(ds, Flag);
        }
    }
};
template<int ElemSz, bool Flag>
struct TrackReaderNoFlag : TrackBase {
    TSArray<Elem<ElemSz>> items;

    TrackReaderNoFlag(uint64_t a, uint64_t b, CDataStore& ds, uint32_t c)
        : TrackBase(a, b, c) {
        c = 0;
        ds.Get(c);
        items.resize(c);
        int n = items.count;
        for (int i = 0; i < n; ++i) {
            items.data[i].read(ds, Flag);
        }
    }
};
template<int ElemSz>
struct TrackReaderNoFlag1 : TrackBase {
    TSArray<Elem<ElemSz>> items;

    TrackReaderNoFlag1(uint64_t a, uint64_t b, CDataStore& ds, uint32_t c)
        : TrackBase(a, b, c) {
        c = 0;
        ds.Get(c);
        items.resize(c);
        int n = items.count;
        for (int i = 0; i < n; ++i) {
            items.data[i].read1(ds);
        }
    }
};
template<int ElemSz, int Shift>
struct TrackReader1 : TrackBase {
    TSArray<Elem<ElemSz>> items;
    uint32_t f38;

    TrackReader1(uint64_t a, uint64_t b, CDataStore& ds, uint32_t c)
        : TrackBase(a, b, c) {
        c = 0;
        ds.Get(c);
        items.resize(c);
        uint8_t& f = reinterpret_cast<uint8_t&>(c);
        f = 0;
        ds.Get(f);
        f38 = f >> Shift;
        int n = items.count;
        for (int i = 0; i < n; ++i) {
            items.data[i].read1(ds);
        }
    }
};
"""
    lines = [header]
    for sz in sizes:
        for sh in shifts:
            lines.append(f"template TrackReader<0x{sz:x}, {sh}, true>::TrackReader(uint64_t, uint64_t, CDataStore&, uint32_t);")
        lines.append(f"template TrackReader<0x{sz:x}, 5, false>::TrackReader(uint64_t, uint64_t, CDataStore&, uint32_t);")
        lines.append(f"template TrackReaderNoFlag<0x{sz:x}, true>::TrackReaderNoFlag(uint64_t, uint64_t, CDataStore&, uint32_t);")
        lines.append(f"template TrackReaderNoFlag<0x{sz:x}, false>::TrackReaderNoFlag(uint64_t, uint64_t, CDataStore&, uint32_t);")
        lines.append(f"template TrackReaderNoFlag1<0x{sz:x}>::TrackReaderNoFlag1(uint64_t, uint64_t, CDataStore&, uint32_t);")
        for sh in [0, 5]:
            lines.append(f"template TrackReader1<0x{sz:x}, {sh}>::TrackReader1(uint64_t, uint64_t, CDataStore&, uint32_t);")

    cpp_path = ROOT / "src" / "game" / "cdatastore_tracks_mega.cpp"
    cpp_path.write_text("\n".join(lines) + "\n", encoding="utf-8")

    cx, ev = msvc_env.get_msvc_env(args.msvc)
    td = tempfile.mkdtemp()
    try:
        obj = pathlib.Path(td) / "tr.obj"
        r = subprocess.run(
            [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp_path)],
            env=ev,
            capture_output=True,
            text=True,
        )
        if r.returncode != 0:
            print("COMPILE ERR:", (r.stdout + r.stderr)[:1200])
            sys.exit(1)
        variants = [(n, cc, cr) for n, cc, cr in match.extract_coff_functions(obj) if "??0?$TrackReader" in n]
    finally:
        shutil.rmtree(td, ignore_errors=True)

    print(f"Compiled {len(variants)} TrackReader variants with MSVC {args.msvc}")

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    sec = pe.sections[0]
    raw_text = sec.get_data()
    tbase = 0x140000000 + sec.VirtualAddress

    exact: dict[int, tuple[int, str]] = {}
    for sym, cc, cr in variants:
        mask = bytearray(len(cc))
        for off in cr:
            for k in range(4):
                if off + k < len(mask):
                    mask[off + k] = 1
        bo, bl = 0, 0
        i = 0
        while i < len(cc):
            if not mask[i]:
                j = i
                while j < len(cc) and not mask[j]:
                    j += 1
                if j - i > bl:
                    bo, bl = i, j - i
                i = j
            else:
                i += 1
        if bl < 8:
            continue
        anc = bytes(cc[bo : bo + min(bl, 16)])
        pos = 0
        while True:
            idx = raw_text.find(anc, pos)
            if idx < 0:
                break
            pos = idx + 1
            si = idx - bo
            if si < 0 or si + len(cc) > len(raw_text):
                continue
            va = tbase + si
            if is_anti(va):
                continue
            mb, tot = match.compare_bytes(cc, cr, raw_text[si : si + len(cc)])
            if mb == tot:
                exact[va] = (len(cc), sym.split("@@")[0])

    print(f"STRICT 100.00% EXACT TrackReader matches: {len(exact)} (gross={sum(v[0] for v in exact.values()):,}B)")
    for va, (ln, sym) in sorted(exact.items())[:20]:
        print(f"  0x{va:x} ({ln}B) {sym}")

    csv_path = ROOT / "config" / "functions.csv"
    with open(csv_path, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        rows = list(reader)
    assert len(rows) >= 248000

    matched_ranges = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"]), i, int(r["size"])) for i, r in enumerate(rows) if r["status"] == "matched")
    m_starts = [x[0] for x in matched_ranges]

    new_matches: dict[int, int] = {}
    for va, (ln, _) in sorted(exact.items()):
        end = va + ln
        j = bisect.bisect_right(m_starts, end - 1) - 1
        if j >= 0 and matched_ranges[j][1] > va:
            continue
        new_matches[va] = ln

    net = sum(new_matches.values())
    print(f"NEW non-overlapping TrackReader matches: {len(new_matches)} (NET=+{net:,}B)")

    if args.apply and net > 0:
        out_rows = list(rows)
        ex_vas = {int(r["address"], 16) for r in rows}
        for va, ln in sorted(new_matches.items()):
            if va in ex_vas:
                for r in out_rows:
                    if int(r["address"], 16) == va:
                        r["size"] = str(ln)
                        r["status"] = "matched"
                        r["unit"] = "src/game/cdatastore_tracks_mega.cpp"
                        break
            else:
                out_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va - 0x140000000:08X}",
                    "size": str(ln),
                    "name": f"dstrack_{va:x}",
                    "status": "matched",
                    "unit": "src/game/cdatastore_tracks_mega.cpp",
                    "unwind_rva": "",
                })
        out_rows.sort(key=lambda r: int(r["address"], 16))
        assert len(out_rows) >= 248000
        tmp = csv_path.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(out_rows)
        os.replace(tmp, csv_path)
        print(f"Applied {len(new_matches)} exact TrackReader matches (NET +{net:,}B) -> {csv_path}")


if __name__ == "__main__":
    main()
