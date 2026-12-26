#!/usr/bin/env python3
"""MEGA Engine #1 sweep: Protobuf Message destructors (g_default_empty_string)
and OptSV destroy_range loops (0x1403ac0b0 / 0x140294df0 families) across 41MB."""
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

    header = r"""
#include <cstdint>
#include <cstddef>

extern "C" void SMemFree(void* ptr, const char* file, int line, uint32_t flags);
extern "C" void sized_delete(void* ptr, size_t sz);
extern "C" void base_dtor(void* self);
extern const char kStrFile[];
extern const void* kVtable;

struct BlzStr {
    char* data;
    size_t size;
    size_t cap;
    char sso[16];
    ~BlzStr() {
        if (static_cast<int64_t>(cap) >= 0) {
            SMemFree(data, kStrFile, -6, 0);
        }
    }
};
extern BlzStr* g_default_empty_string;

__forceinline void destroy_proto_str(BlzStr* s) {
    if (s != g_default_empty_string && s) {
        s->~BlzStr();
        sized_delete(s, 0x28);
    }
}

template<int StartOff, int N>
struct ProtoDtor {
    void dtor() {
        uint8_t* self = reinterpret_cast<uint8_t*>(this);
        *reinterpret_cast<const void**>(self) = &kVtable;
        if constexpr (N >= 1) destroy_proto_str(*reinterpret_cast<BlzStr**>(self + StartOff + 0 * 8));
        if constexpr (N >= 2) destroy_proto_str(*reinterpret_cast<BlzStr**>(self + StartOff + 1 * 8));
        if constexpr (N >= 3) destroy_proto_str(*reinterpret_cast<BlzStr**>(self + StartOff + 2 * 8));
        if constexpr (N >= 4) destroy_proto_str(*reinterpret_cast<BlzStr**>(self + StartOff + 3 * 8));
        if constexpr (N >= 5) destroy_proto_str(*reinterpret_cast<BlzStr**>(self + StartOff + 4 * 8));
        if constexpr (N >= 6) destroy_proto_str(*reinterpret_cast<BlzStr**>(self + StartOff + 5 * 8));
        reinterpret_cast<BlzStr*>(self + 8)->~BlzStr();
        base_dtor(self);
    }
};

template<int StartOff, int N, int MsgSz>
struct ProtoScalarDtor {
    void* sdtor(uint32_t flags) {
        uint8_t* self = reinterpret_cast<uint8_t*>(this);
        *reinterpret_cast<const void**>(self) = &kVtable;
        if constexpr (N >= 1) destroy_proto_str(*reinterpret_cast<BlzStr**>(self + StartOff + 0 * 8));
        if constexpr (N >= 2) destroy_proto_str(*reinterpret_cast<BlzStr**>(self + StartOff + 1 * 8));
        if constexpr (N >= 3) destroy_proto_str(*reinterpret_cast<BlzStr**>(self + StartOff + 2 * 8));
        if constexpr (N >= 4) destroy_proto_str(*reinterpret_cast<BlzStr**>(self + StartOff + 3 * 8));
        reinterpret_cast<BlzStr*>(self + 8)->~BlzStr();
        base_dtor(self);
        if (flags & 1) {
            sized_delete(self, MsgSz);
        }
        return self;
    }
};

struct OptStr {
    BlzStr s;
    uint8_t engaged;
    uint8_t pad[7];
    ~OptStr() {
        if (engaged) {
            s.~BlzStr();
        }
        engaged = 0;
    }
};

template<int NFields, int BaseOff, int Stride>
void OptSVDestroyRange(uint8_t* first, uint8_t* last) {
    for (uint8_t* p = first; p != last; p += Stride) {
        if constexpr (NFields >= 1) reinterpret_cast<OptStr*>(p + BaseOff - 0 * 0x30)->~OptStr();
        if constexpr (NFields >= 2) reinterpret_cast<OptStr*>(p + BaseOff - 1 * 0x30)->~OptStr();
        if constexpr (NFields >= 3) reinterpret_cast<OptStr*>(p + BaseOff - 2 * 0x30)->~OptStr();
        if constexpr (NFields >= 4) reinterpret_cast<OptStr*>(p + BaseOff - 3 * 0x30)->~OptStr();
        if constexpr (NFields >= 5) reinterpret_cast<OptStr*>(p + BaseOff - 4 * 0x30)->~OptStr();
    }
}
"""
    lines = [header]
    for off in [0x18, 0x20, 0x28, 0x30, 0x38, 0x40, 0x48, 0x50, 0x58, 0x60, 0x68, 0x70, 0x78, 0x80, 0x88, 0x90]:
        for n in [1, 2, 3, 4, 5, 6, 7, 8]:
            lines.append(f"template void ProtoDtor<0x{off:x}, {n}>::dtor();")
    for off in [0x20, 0x28, 0x30, 0x38, 0x40, 0x48, 0x50, 0x58, 0x60, 0x68, 0x70, 0x78]:
        for n in [1, 2, 3, 4, 5, 6]:
            for msz in [0x30, 0x38, 0x40, 0x48, 0x50, 0x58, 0x60, 0x68, 0x70, 0x78, 0x80, 0x88, 0x90, 0x98, 0xa0, 0xa8, 0xb0, 0xb8, 0xc0, 0xd0, 0xe0, 0xf0, 0x100]:
                lines.append(f"template void* ProtoScalarDtor<0x{off:x}, {n}, 0x{msz:x}>::sdtor(uint32_t);")
    # OptSVDestroyRange variants (matching 0x140294df0 & 0x140294fa0 layouts)
    for nf, bo, st in [
        (2, 0x38, 0x70), (2, 0x38, 0x68), (2, 0x30, 0x60), (2, 0x40, 0x78), (2, 0x60, 0x68), (2, 0x60, 0x70),
        (3, 0x98, 0xa0), (3, 0x98, 0xa8), (3, 0x90, 0x98), (3, 0x90, 0xa0), (3, 0x70, 0xa8), (3, 0x68, 0x98),
        (4, 0xd0, 0xd8), (4, 0xd0, 0xe0), (4, 0xc8, 0xd0), (4, 0xc8, 0xd8), (4, 0xa8, 0xe0), (4, 0xa0, 0xd0),
        (5, 0x108, 0x110), (5, 0x108, 0x118), (5, 0x100, 0x108),
    ]:
        lines.append(f"template void OptSVDestroyRange<{nf}, 0x{bo:x}, 0x{st:x}>(uint8_t*, uint8_t*);")

    cpp_path = ROOT / "src" / "game" / "proto_optsv_dtors_mega.cpp"
    cpp_path.write_text("\n".join(lines) + "\n", encoding="utf-8")

    cx, ev = msvc_env.get_msvc_env(args.msvc)
    td = tempfile.mkdtemp()
    try:
        obj = pathlib.Path(td) / "pd.obj"
        r = subprocess.run(
            [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp_path)],
            env=ev,
            capture_output=True,
            text=True,
        )
        if r.returncode != 0:
            print("COMPILE ERR:", (r.stdout + r.stderr)[:1200])
            sys.exit(1)
        variants = [(n, cc, cr) for n, cc, cr in match.extract_coff_functions(obj)
                    if "ProtoDtor" in n or "ProtoScalarDtor" in n or "OptSVDestroyRange" in n]
    finally:
        shutil.rmtree(td, ignore_errors=True)

    print(f"Compiled {len(variants)} Proto/OptSV dtor variants with MSVC {args.msvc}")

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    sec = pe.sections[0]
    raw_text = sec.get_data()
    tbase = 0x140000000 + sec.VirtualAddress

    # Diagnostics
    tb_p = raw_text[0x1403AC0B0 - tbase : 0x1403AC0B0 - tbase + 192]
    tb_o = raw_text[0x140294DF0 - tbase : 0x140294DF0 - tbase + 256]
    for sym, cc, cr in variants:
        if "ProtoDtor@$0DI@$01" in sym:
            mb, tot = match.compare_bytes(cc, cr, tb_p[: min(len(cc), 192)])
            print(f"  DIAG ProtoDtor<0x38, 2>: len={len(cc)}/192 mb={mb}/{tot} ({mb*100/tot:.2f}%)")
        if "OptSVDestroyRange@$03@$0KI@" in sym:
            mb, tot = match.compare_bytes(cc, cr, tb_o[: min(len(cc), 256)])
            print(f"  DIAG OptSVDestroyRange<4, 0xa8>: len={len(cc)}/256 mb={mb}/{tot} ({mb*100/tot:.2f}%)")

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

    print(f"STRICT 100.00% EXACT Proto/OptSV dtor matches: {len(exact)} (gross={sum(v[0] for v in exact.values()):,}B)")

    csv_path = ROOT / "config" / "functions.csv"
    with open(csv_path, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        rows = list(reader)
    assert len(rows) >= 248000

    matched_ranges = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"] == "matched")
    m_starts = [x[0] for x in matched_ranges]

    new_matches: dict[int, tuple[int, str]] = {}
    for va, (ln, sym) in sorted(exact.items()):
        j = bisect.bisect_right(m_starts, va + ln - 1) - 1
        if j >= 0 and matched_ranges[j][1] > va:
            continue
        new_matches[va] = (ln, sym)

    net = sum(v[0] for v in new_matches.values())
    print(f"NEW non-overlapping Proto/OptSV dtor matches: {len(new_matches)} (NET=+{net:,}B)")
    for va, (ln, sym) in sorted(new_matches.items())[:25]:
        print(f"  0x{va:x} ({ln}B) {sym}")

    if args.apply and net > 0:
        out_rows = list(rows)
        ex_vas = {int(r["address"], 16) for r in rows}
        for va, (ln, _) in sorted(new_matches.items()):
            if va in ex_vas:
                for r in out_rows:
                    if int(r["address"], 16) == va:
                        r["size"] = str(ln)
                        r["status"] = "matched"
                        r["unit"] = "src/game/proto_optsv_dtors_mega.cpp"
                        break
            else:
                out_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va - 0x140000000:08X}",
                    "size": str(ln),
                    "name": f"protodtor_{va:x}",
                    "status": "matched",
                    "unit": "src/game/proto_optsv_dtors_mega.cpp",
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
        print(f"Applied {len(new_matches)} exact Proto/OptSV dtor matches (NET +{net:,}B) -> {csv_path}")


if __name__ == "__main__":
    main()
