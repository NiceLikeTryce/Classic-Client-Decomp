#!/usr/bin/env python3
"""Bulk sweeper for 0x14087a710-family object factories (36+ x 192B = 6,912B+).
Strict 100.00% exact masked byte match -> src/game/obj_factory.cpp."""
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
import sweep_sv_op_assign_mc as sw  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "obj_factory.cpp"
BASE = 0x140000000

HEADER = r"""// Auto-generated strict 100.00% exact object factory sweep (MSVC 14.28.29910).
extern "C" void* memset(void*, int, unsigned long long);
#pragma intrinsic(memset)
namespace wow {
static const char g_of_file[] = "D:\\build\\src\\obj.cpp";
extern void* g_of_vt[];
void* of_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);

static __forceinline unsigned int of_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}

struct OfZero88 {
    unsigned long long z[11]; // 0x58 bytes (5 xmm + 1 qword)
};

struct OfObjA8 {
    void** vtbl;             // +0x00
    OfZero88 z0;             // +0x08..0x5f
    unsigned long long f60;  // +0x60
    int f68;                 // +0x68 (-1)
    int f6c;                 // +0x6c
    unsigned char f70;       // +0x70
    int f74;                 // +0x74
    unsigned long long f78;  // +0x78
    unsigned long long f80;  // +0x80
    unsigned long long f88;  // +0x88
    unsigned long long f90;  // +0x90
    unsigned long long f98;  // +0x98
    unsigned long long fa0;  // +0xa0
};

template <unsigned long long Sz, unsigned int Tag, int Line, typename TagT>
OfObjA8* make_of_a8() {
    OfObjA8* p = static_cast<OfObjA8*>(of_alloc6(Sz, Tag, g_of_file, of_fnv1a(g_of_file), Line, 0));
    memset(&p->z0, 0, 0x58);
    p->f70 = 0;
    p->vtbl = g_of_vt;
    p->f60 = 0;
    p->f68 = -1;
    p->f6c = 0;
    p->f74 = 0;
    p->f78 = 0;
    p->f80 = 0;
    p->f88 = 0;
    p->f90 = 0;
    p->f98 = 0;
    p->fa0 = 0;
    return p;
}
"""


def make_mask(code: bytes, relocs) -> bytearray:
    mask = bytearray(len(code))
    for ro, _rt in relocs:
        for k in range(4):
            if ro + k < len(mask):
                mask[ro + k] = 1
    return mask


def is_exact(td: bytes, off: int, code: bytes, mask: bytearray) -> bool:
    if off < 0 or off + len(code) > len(td):
        return False
    return all(mask[i] or td[off + i] == code[i] for i in range(len(code)))


def main() -> None:
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    # Scan for 0x14087a710 exact shape with variable tag/size/line!
    pat = re.compile(
        rb"\x40\x53\x48\x83\xec\x30\x41\xb9\xc5\x9d\x1c\x81\x48\x8d\x0d.{4}\xb8\x44\x00\x00\x00"
        rb"\x0f\x1f\x84\x00\x00\x00\x00\x00"
        rb"\x41\x33\xc1\x48\x8d\x49\x01\x44\x69\xc8\x93\x01\x00\x01\x0f\xb6\x41\xff\x85\xc0\x75\xea"
        rb"\x33\xdb\x4c\x8d\x05.{4}\x89\x5c\x24\x28\x8d\x50(.)\xb9(.{4})\xc7\x44\x24\x20(.{4})\xe8.{4}"
        rb"\x0f\x57\xc0\x33\xc9\x0f\x11\x40\x08\x0f\x11\x40\x18\x0f\x11\x40\x28\x0f\x11\x40\x38\x0f\x11\x40\x48"
        rb"\x48\x89\x48\x58\x88\x48\x70\x48\x8d\x0d.{4}\x48\x89\x08\x48\x89\x58\x60\xc7\x40\x68\xff\xff\xff\xff"
        rb"\x89\x58\x6c\x89\x58\x74\x48\x89\x58\x78\x48\x89\x98\x80\x00\x00\x00\x48\x89\x98\x88\x00\x00\x00"
        rb"\x48\x89\x98\x90\x00\x00\x00\x48\x89\x98\x98\x00\x00\x00\x48\x89\x98\xa0\x00\x00\x00"
        rb"\x48\x83\xc4\x30\x5b\xc3",
        re.DOTALL,
    )
    import struct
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
        if i >= 0 and matched_ranges[i][1] > a: return True
        if i + 1 < len(matched_ranges) and matched_ranges[i + 1][0] < b: return True
        return False

    cands = {}
    for mo in pat.finditer(td):
        va = BASE + tva + mo.start()
        sz_fn = len(mo.group(0))
        if not ov(va, sz_fn):
            tag = mo.group(1)[0]
            alloc_sz = struct.unpack("<I", mo.group(2))[0]
            line = struct.unpack("<i", mo.group(3))[0]
            cands[va] = (alloc_sz, tag, line, sz_fn)

    print(f"Found {len(cands)} unmatched 0x14087a710-shape object factories ({sum(s for _,_,_,s in cands.values()):,}B)")
    if not cands:
        return

    lines = [HEADER, "// Explicit strict-verified instantiations:"]
    for va in sorted(cands):
        alloc_sz, tag, line, _sz = cands[va]
        lines.append(f"struct T_{va:016X} {{}};")
        lines.append(f"template OfObjA8* make_of_a8<{alloc_sz}ull, {tag}u, {line}, T_{va:016X}>();")
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    with tempfile.TemporaryDirectory() as tdir:
        obj = Path(tdir) / "v.obj"
        r = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(OUT_PATH)], env=env, capture_output=True, text=True)
        if r.returncode != 0:
            print("COMPILE ERR:", r.stdout[:600], r.stderr[:600]); sys.exit(1)
        vfs = sw.extract_funcs(obj)

    verified = {}
    for sym, (vc, vr) in vfs.items():
        if "make_of_a8" not in sym: continue
        mo = re.search(r"T_([0-9A-F]{16})", sym)
        if not mo: continue
        va = int(mo.group(1), 16)
        off = (va - BASE) - tva
        mask = make_mask(vc, vr)
        if is_exact(td, off, vc, mask):
            verified[va] = len(vc)
        else:
            orig = td[off:off + len(vc)]
            ds = [(i, hex(vc[i]), hex(orig[i])) for i in range(len(vc)) if not mask[i] and vc[i] != orig[i]]
            print(f"DISK VERIFY FAILED at 0x{va:x} len={len(vc)}/{cands[va][3]} first={ds[:10]}")
            sys.exit(1)

    print(f"STRICT DISK-VERIFIED FROM {OUT_PATH.name}: {len(verified)}/{len(cands)} (100.00% EXACT), {sum(verified.values()):,} bytes")

    rows = []
    fieldnames = None
    removed_unm = 0
    v_sorted = sorted((va, va + sz) for va, sz in verified.items())

    def overlaps_v(a: int, b: int) -> bool:
        for x, y in v_sorted:
            if y <= a: continue
            if x >= b: break
            return True
        return False

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            a = int(r["address"], 16)
            sz = int(r["size"])
            if r["status"] != "matched" and overlaps_v(a, a + sz):
                removed_unm += 1
                continue
            rows.append(r)

    for va in sorted(verified):
        sz = verified[va]
        rows.append({
            "address": f"0x{va:016x}",
            "rva": f"0x{va - BASE:08x}",
            "size": str(sz),
            "name": f"make_of_a8_{va:x}",
            "status": "matched",
            "unit": "src/game/obj_factory.cpp",
            "unwind_rva": "",
        })
    rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)
    print(f"Updated {CSV_PATH.name}: +{len(verified)} matched ({sum(verified.values()):,}B), -{removed_unm} overlapping unmatched rows removed.")


if __name__ == "__main__":
    main()
