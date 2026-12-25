#!/usr/bin/env python3
"""Bulk sweeper for 11x 287B action helpers at 0x1411bb4b0..0x1411bdcc0 (3,163B)."""
from __future__ import annotations

import argparse
import bisect
import csv
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "action_11bb.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

SIG = bytes.fromhex("48895c24084889742410574881ec6001")
EPI = bytes.fromhex("498be35fc3")


def compile_o2(cpp: Path, obj: Path, vcvars: Path) -> None:
    with tempfile.TemporaryDirectory() as td:
        bat = Path(td) / "b.bat"
        bat.write_text(
            f'@echo off\ncall "{vcvars}" >nul\n"{CL_1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /I "{INC_1428}" /Fo"{obj}" "{cpp}"\n',
            encoding="utf-8",
        )
        r = subprocess.run(["cmd", "/c", str(bat)], capture_output=True, text=True)
        if r.returncode != 0:
            raise RuntimeError(f"MSVC 14.28 /O2 failed:\n{r.stdout[:2000]}\n{r.stderr[:2000]}")


def extract_funcs(obj_path: Path) -> dict[str, tuple[bytes, list[tuple[int, int]]]]:
    raw = obj_path.read_bytes()
    _m, ns, _ts, so, nsym, osz, _ch = struct.unpack_from("<HHIIIHH", raw, 0)
    secs = {si + 1: struct.unpack_from("<8sIIIIIIHHI", raw, 20 + osz + si * 40) for si in range(ns)}
    stroff = so + nsym * 18
    out: dict[str, tuple[bytes, list[tuple[int, int]]]] = {}
    i = 0
    while i < nsym:
        o = so + i * 18
        nr = raw[o : o + 8]
        _val, snum, typ, sc, naux = struct.unpack_from("<IhHBB", raw, o + 8)
        if nr[:4] == b"\x00\x00\x00\x00":
            sp = stroff + struct.unpack_from("<I", nr, 4)[0]
            nm = raw[sp : raw.index(b"\x00", sp)].decode("utf-8", "replace")
        else:
            nm = nr.rstrip(b"\x00").decode("utf-8", "replace")
        if snum > 0 and sc == 2 and typ == 0x20:
            _, _, _, rsz, rptr, relptr, _, nrel, _, _ = secs[snum]
            data = raw[rptr : rptr + rsz]
            rels = []
            for ri in range(nrel):
                rva, _si, rtype = struct.unpack_from("<IIH", raw, relptr + ri * 10)
                if rtype in (3, 4, 5, 6, 7, 8, 9):
                    rels.append((rva, 4))
            out[nm] = (data, rels)
        i += 1 + naux
    return out


def is_exact(data: bytes, rels: list[tuple[int, int]], orig: bytes) -> bool:
    if len(data) != len(orig):
        return False
    mask = [True] * len(data)
    for rva, ln in rels:
        for k in range(ln):
            if rva + k < len(mask):
                mask[rva + k] = False
    return all((not m) or a == b for a, b, m in zip(data, orig, mask))


SRC = r"""namespace wow {
extern unsigned char g_11bb_flag;
extern const char g_11bb_file[];
void SMemFree11bb(void* ptr, const char* file, int line, unsigned int flags);

struct Vec16 {
    float x, y, z, w;
};

struct Obj11bb {
    unsigned char pad00[0x38];
    const Vec16* pos;
    unsigned char pad40[0x18];
    unsigned int flags;
    unsigned char pad5c[0x3c];
    unsigned int field_98;
    __forceinline bool has_flag30() const {
        return static_cast<bool>((flags >> 30) & 1u);
    }
};

struct Ctx11bb {
    unsigned char pad00[0x20];
    alignas(16) Vec16 pos_copy;
    unsigned char pad30[0x80];
    void* buf;
    unsigned long long len;
    long long cap;
    unsigned char padc8[0x30];
    unsigned int f_f8;
    unsigned int f_fc;
    unsigned char pad100[0x08];
    unsigned int f_108;
    unsigned int pad10c;
    float f_110;
    unsigned char pad114[0x04];
    Ctx11bb();
    __forceinline ~Ctx11bb() {
        if (cap >= 0) {
            SMemFree11bb(buf, g_11bb_file, -6, 0);
        }
    }
};

void act_prep_11bb(Obj11bb* self, unsigned int id, unsigned int zero, bool b, const Vec16* pos);
void act_touch_11bb(Obj11bb* self);
void act_commit_11bb(Ctx11bb* ctx);
void act_finish_11bb(Obj11bb* self, unsigned int id);

template <unsigned int Mask>
__forceinline bool action_11bb_mask(Obj11bb* self, bool enabled, unsigned int id, float scale, unsigned int extra) {
    Ctx11bb ctx;
    if (!enabled || self->has_flag30()) {
        return false;
    }
    ctx.pos_copy = *self->pos;
    act_prep_11bb(self, id, 0u, (g_11bb_flag & Mask) && self->field_98, &ctx.pos_copy);
    ctx.f_f8 &= 0x3fffffffu;
    ctx.f_fc &= 0x7f40u;
    act_touch_11bb(self);
    ctx.f_108 = extra;
    ctx.f_110 = scale;
    if (!self->has_flag30()) {
        act_commit_11bb(&ctx);
        act_finish_11bb(self, id);
    }
    return true;
}

bool action_11bb_01(Obj11bb* s, bool e, unsigned int i, float sc, unsigned int ex) { return action_11bb_mask<0x01u>(s, e, i, sc, ex); }
bool action_11bb_02(Obj11bb* s, bool e, unsigned int i, float sc, unsigned int ex) { return action_11bb_mask<0x02u>(s, e, i, sc, ex); }
bool action_11bb_10(Obj11bb* s, bool e, unsigned int i, float sc, unsigned int ex) { return action_11bb_mask<0x10u>(s, e, i, sc, ex); }
bool action_11bb_20(Obj11bb* s, bool e, unsigned int i, float sc, unsigned int ex) { return action_11bb_mask<0x20u>(s, e, i, sc, ex); }
bool action_11bb_40(Obj11bb* s, bool e, unsigned int i, float sc, unsigned int ex) { return action_11bb_mask<0x40u>(s, e, i, sc, ex); }
bool action_11bb_80(Obj11bb* s, bool e, unsigned int i, float sc, unsigned int ex) {
    Ctx11bb ctx;
    if (!e || s->has_flag30()) {
        return false;
    }
    ctx.pos_copy = *s->pos;
    act_prep_11bb(s, i, 0u, static_cast<signed char>(g_11bb_flag) < 0 && s->field_98, &ctx.pos_copy);
    ctx.f_f8 &= 0x3fffffffu;
    ctx.f_fc &= 0x7f40u;
    act_touch_11bb(s);
    ctx.f_108 = ex;
    ctx.f_110 = sc;
    if (!s->has_flag30()) {
        act_commit_11bb(&ctx);
        act_finish_11bb(s, i);
    }
    return true;
}
}
"""


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    blob = bytes(text_sec.get_data())
    base = 0x140000000 + text_sec.VirtualAddress

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        rows = list(csv.DictReader(f))
    matched_ranges = sorted(
        (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
        for r in rows if r["status"] == "matched"
    )
    ms = [x[0] for x in matched_ranges]
    def is_m(a):
        i = bisect.bisect_right(ms, a) - 1
        return i >= 0 and matched_ranges[i][0] <= a < matched_ranges[i][1]

    cands = []
    pos = 0
    while True:
        idx = blob.find(SIG, pos)
        if idx == -1:
            break
        va = base + idx
        if idx % 16 == 0 and not is_m(va) and b"\x40\x7f\x00\x00" in blob[idx : idx + 200]:
            end = blob.find(EPI, idx + 200, idx + 340)
            if end != -1:
                sz = end + 5 - idx
                cands.append((va, sz, blob[idx : idx + sz]))
        pos = idx + 1

    print(f"Found {len(cands)} action_11bb candidates ({sum(c[1] for c in cands):,d}B)")

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "t.cpp"
        obj = Path(td) / "t.obj"
        cpp.write_text(SRC, encoding="utf-8")
        compile_o2(cpp, obj, vcvars)
        comp = extract_funcs(obj)

    variants = [(k, v[0], v[1]) for k, v in comp.items() if "action_11bb_" in k]
    hits = []
    for va, sz, orig in cands:
        for k, cb, rels in variants:
            if is_exact(cb, rels, orig):
                hits.append((va, sz))
                break
    print(f"Verified EXACT: {len(hits)}/{len(cands)} ({sum(h[1] for h in hits):,d} bytes!)")
    if not hits and cands:
        va, sz, orig = cands[1]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        print(f"Sample 0x{va:x}: len={len(cb)}/{sz} match={mb}/{sz} ({100*mb/sz:.2f}%)")
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
        oi = list(md.disasm(orig, 0))
        ci = list(md.disasm(cb, 0))
        for i in range(max(len(oi), len(ci))):
            a = f"{oi[i].address:03x}: {oi[i].mnemonic:7s} {oi[i].op_str}" if i < len(oi) else ""
            b = f"{ci[i].address:03x}: {ci[i].mnemonic:7s} {ci[i].op_str}" if i < len(ci) else ""
            if a != b and i not in (10, 17, 32, 36, 45, 48, 55, 58):
                print(f"  {i:2d} O: {a:45s} | C: {b}")

    if args.apply and hits:
        OUT_PATH.write_text(SRC, encoding="utf-8")
        hit_map = dict(hits)
        existing = {int(r["address"], 16) for r in rows}
        for r in rows:
            a = int(r["address"], 16)
            if a in hit_map:
                r["size"] = str(hit_map[a])
                r["name"] = f"action_11bb_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/action_11bb.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"action_11bb_{a:x}",
                    "status": "matched",
                    "unit": "src/game/action_11bb.cpp",
                    "unwind_rva": "",
                })
        rows.sort(key=lambda r: int(r["address"], 16))
        with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"])
            w.writeheader()
            w.writerows(rows)
        print(f"Wrote {OUT_PATH} and updated {CSV_PATH}")


if __name__ == "__main__":
    main()
