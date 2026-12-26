#!/usr/bin/env python3
"""MEGA Engine #1 + #2 + #4 Blizzard Range-Loop Auto-Synthesizer (Wave 1, 100.00% exact):
   Data-driven 8-core synthesizer for:
     - destroy_range(T* first, T* last) [union BlzOpt, BlzSV, BlzSP, BlzWP, Ref1_8/Ref1_C, TaggedAny, VPtrDel, FreePtr, ExtM]
     - uninit_default_construct(T* first, T* last) [memset0 + default ctors + zero-init]
     - POD & Non-trivial uninit_copy / assign_range / move_range (first, last, dst)
       [NoCopyPad, CopyBytes coalescing for alternating xmm0/xmm1, 0x80B movups chunk loops,
        MoveIt<T> by-value std::move_iterator, ExtCP, BlzStrCP, BlzTaggedAnyCP, ExtSelfAssign, WowGuid]

   Emits ONLY winning exact functions to `src/game/range_loops_wave1_mega.cpp`,
   independently recompiles & verifies 100.00% masked byte-exact + 0 new overlaps,
   and cleans crooked unmatched sub-rows in `config/functions.csv`.
"""
from __future__ import annotations

import argparse
import bisect
import csv
import os
import pathlib
import re
import subprocess
import sys
import tempfile
import time
from collections import Counter
from concurrent.futures import ThreadPoolExecutor

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import capstone  # noqa: E402
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402

ANTI = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]

VALID_PROLOGUE_MNEMS = {"mov", "push", "sub", "cmp", "lea", "xor", "test"}

BASE_HDR = r"""// Auto-verified 100.00% exact Blizzard range-loop functions (Wave 1)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <cstring>
#include <new>
#include <intrin.h>

extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern "C" void ext_dtor0(void*) noexcept;
extern "C" void ext_dtor1(void*) noexcept;
extern "C" void ext_dtor2(void*) noexcept;
extern "C" void ext_dtor3(void*) noexcept;
extern "C" void ext_dtor4(void*) noexcept;
extern "C" void ext_dtor5(void*) noexcept;
extern "C" void ext_dtor6(void*) noexcept;
extern "C" void ext_dtor7(void*) noexcept;
extern "C" void ext_dtor8(void*) noexcept;
extern "C" void ext_dtor9(void*) noexcept;
extern "C" void ext_dtor10(void*) noexcept;
extern "C" void ext_dtor11(void*) noexcept;

extern "C" void ext_copy0(void*, const void*) noexcept;
extern "C" void ext_copy1(void*, const void*) noexcept;
extern "C" void ext_copy2(void*, const void*) noexcept;
extern "C" void ext_copy3(void*, const void*) noexcept;
extern "C" void ext_copy4(void*, const void*) noexcept;
extern "C" void ext_copy5(void*, const void*) noexcept;
extern "C" void ext_copy6(void*, const void*) noexcept;
extern "C" void ext_copy7(void*, const void*) noexcept;
extern "C" void ext_str_assign(void*, const void*, size_t) noexcept;

struct RTag {};
template<typename T>
struct MoveIt {
    T* p;
    bool operator!=(MoveIt o) const noexcept { return p != o.p; }
    MoveIt& operator++() noexcept { ++p; return *this; }
    T&& operator*() const noexcept { return static_cast<T&&>(*p); }
};

struct WowGuidPod { uint64_t lo, hi; };
extern "C" void wg_san_pod(WowGuidPod* out, const WowGuidPod* zero) noexcept;
struct WowGuid {
    WowGuidPod v;
    WowGuid() noexcept = default;
    WowGuid(const WowGuid& o) noexcept : v(o.v) {
        uint8_t t = static_cast<uint8_t>(v.hi >> 58);
        if (t != 0 && t != 2) { WowGuidPod z{0, 0}; WowGuidPod out; wg_san_pod(&out, &z); v = out; }
    }
    WowGuid& operator=(const WowGuid& o) noexcept {
        v = o.v;
        uint8_t t = static_cast<uint8_t>(v.hi >> 58);
        if (t != 0 && t != 2) { WowGuidPod z{0, 0}; WowGuidPod out; wg_san_pod(&out, &z); v = out; }
        return *this;
    }
};

struct BlzSV {
    void* data; size_t sz; int64_t cap;
    ~BlzSV() noexcept { if (cap >= 0) blz_free(data, kFileVec, -6, 0); }
};
struct BlzSVNull {
    void* data; size_t sz; int64_t cap;
    ~BlzSVNull() noexcept { if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
struct BlzSV255 {
    void* data; size_t sz; int64_t cap;
    ~BlzSV255() noexcept { if (cap >= 0) blz_free(data, kFileVec, 255, 0); }
};
template<int Id>
struct ExtM {
    uint8_t dummy;
    ~ExtM() noexcept {
        if constexpr (Id == 0) ext_dtor0(this);
        else if constexpr (Id == 1) ext_dtor1(this);
        else if constexpr (Id == 2) ext_dtor2(this);
        else if constexpr (Id == 3) ext_dtor3(this);
        else if constexpr (Id == 4) ext_dtor4(this);
        else if constexpr (Id == 5) ext_dtor5(this);
        else if constexpr (Id == 6) ext_dtor6(this);
        else if constexpr (Id == 7) ext_dtor7(this);
        else if constexpr (Id == 8) ext_dtor8(this);
        else if constexpr (Id == 9) ext_dtor9(this);
        else if constexpr (Id == 10) ext_dtor10(this);
        else ext_dtor11(this);
    }
};
template<size_t N>
struct NoCopyPad {
    uint8_t b[N];
    NoCopyPad() noexcept = default;
    NoCopyPad(const NoCopyPad&) noexcept {}
    NoCopyPad& operator=(const NoCopyPad&) noexcept { return *this; }
};
template<size_t N>
struct CopyBytes { uint8_t b[N]; };
template<int Id, size_t Sz>
struct ExtCP {
    uint8_t b[Sz];
    ExtCP() noexcept = default;
    ExtCP(const ExtCP& o) noexcept {
        if constexpr (Id == 0) ext_copy0(this, &o);
        else if constexpr (Id == 1) ext_copy1(this, &o);
        else if constexpr (Id == 2) ext_copy2(this, &o);
        else if constexpr (Id == 3) ext_copy3(this, &o);
        else if constexpr (Id == 4) ext_copy4(this, &o);
        else if constexpr (Id == 5) ext_copy5(this, &o);
        else if constexpr (Id == 6) ext_copy6(this, &o);
        else ext_copy7(this, &o);
    }
    ExtCP& operator=(const ExtCP& o) noexcept {
        if constexpr (Id == 0) ext_copy0(this, &o);
        else if constexpr (Id == 1) ext_copy1(this, &o);
        else if constexpr (Id == 2) ext_copy2(this, &o);
        else if constexpr (Id == 3) ext_copy3(this, &o);
        else if constexpr (Id == 4) ext_copy4(this, &o);
        else if constexpr (Id == 5) ext_copy5(this, &o);
        else if constexpr (Id == 6) ext_copy6(this, &o);
        else ext_copy7(this, &o);
        return *this;
    }
};
template<size_t Sz>
struct ExtSelfAssign {
    uint8_t b[Sz];
    ExtSelfAssign() noexcept = default;
    ExtSelfAssign& operator=(const ExtSelfAssign& o) noexcept {
        if (this != &o) { ext_dtor0(this); ext_copy0(this, &o); }
        return *this;
    }
};
template<size_t Sz>
struct BlzTaggedAnyCP {
    uint64_t tag;
    uint8_t rest[Sz > 8 ? Sz - 8 : 1];
    BlzTaggedAnyCP() noexcept = default;
    BlzTaggedAnyCP(const BlzTaggedAnyCP& o) noexcept : tag(1) { ext_copy0(this, &o); }
    BlzTaggedAnyCP& operator=(const BlzTaggedAnyCP& o) noexcept { tag = 1; ext_copy0(this, &o); return *this; }
};
template<size_t Sz>
struct BlzStrCP {
    const void* ptr;
    size_t len;
    uint8_t rest[Sz > 16 ? Sz - 16 : 1];
    BlzStrCP() noexcept = default;
    BlzStrCP(const BlzStrCP& o) noexcept { ext_str_assign(this, o.ptr, o.len); }
    BlzStrCP& operator=(const BlzStrCP& o) noexcept { ext_str_assign(this, o.ptr, o.len); return *this; }
};
#pragma pack(push, 1)
template<typename T, int PadBytes, int Mode>
struct BlzOpt {
    union { T val; };
    uint8_t pad[PadBytes > 0 ? PadBytes : 1];
    uint8_t has;
    BlzOpt() noexcept {}
    ~BlzOpt() noexcept {
        if (has) { val.~T(); if constexpr (Mode == 1) has = 0; }
        if constexpr (Mode == 2) has = 0;
    }
};
template<typename T, int Mode>
struct BlzOpt0 {
    union { T val; };
    uint8_t has;
    BlzOpt0() noexcept {}
    ~BlzOpt0() noexcept {
        if (has) { val.~T(); if constexpr (Mode == 1) has = 0; }
        if constexpr (Mode == 2) has = 0;
    }
};
struct P16 { uint64_t a, b; };
#pragma pack(pop)
struct P16A { uint64_t a, b; };
struct BlzOptPod { uint8_t has; ~BlzOptPod() noexcept { has = 0; } };
struct RefCtrl {
    void** vtbl; volatile long uses; volatile long weaks;
    void dec() noexcept {
        if (_InterlockedExchangeAdd(&uses, -1) == 1) {
            reinterpret_cast<void(*)(RefCtrl*)>(vtbl[2])(this);
            if (_InterlockedExchangeAdd(&weaks, -1) == 1) reinterpret_cast<void(*)(RefCtrl*)>(vtbl[3])(this);
        }
    }
    void dec_weak() noexcept {
        if (_InterlockedExchangeAdd(&weaks, -1) == 1) reinterpret_cast<void(*)(RefCtrl*)>(vtbl[3])(this);
    }
};
struct BlzSP { void* ptr; RefCtrl* ctrl; ~BlzSP() noexcept { if (ctrl) ctrl->dec(); } };
struct BlzWP { void* ptr; RefCtrl* ctrl; ~BlzWP() noexcept { if (ctrl) ctrl->dec_weak(); } };
struct Ref1_8 {
    void** vtbl; volatile long refs;
    void dec() noexcept { if (_InterlockedExchangeAdd(&refs, -1) == 1) reinterpret_cast<void(*)(Ref1_8*, int)>(vtbl[0])(this, 1); }
};
struct Ref1_C {
    void** vtbl; uint32_t pad8; volatile long refs;
    void dec() noexcept { if (_InterlockedExchangeAdd(&refs, -1) == 1) reinterpret_cast<void(*)(Ref1_C*, int)>(vtbl[0])(this, 1); }
};
struct BlzRef1_8 { Ref1_8* p; ~BlzRef1_8() noexcept { if (p) p->dec(); } };
struct BlzRef1_C { Ref1_C* p; ~BlzRef1_C() noexcept { if (p) p->dec(); } };
struct BlzTaggedAny {
    uintptr_t raw;
    ~BlzTaggedAny() noexcept {
        void* p = (raw & 1) ? reinterpret_cast<void*>(raw & ~uintptr_t(1)) : reinterpret_cast<void*>(this);
        if (p) { void** vt = *reinterpret_cast<void***>(p); reinterpret_cast<void(*)(void*, int)>(vt[0])(p, 0); }
        if (raw & 1) blz_free(reinterpret_cast<void*>(raw & ~uintptr_t(1)), nullptr, -6, 0);
        raw = 1;
    }
};
struct BlzVPtrDel {
    void* ptr;
    ~BlzVPtrDel() noexcept { if (ptr) { void** vt = *reinterpret_cast<void***>(ptr); reinterpret_cast<void(*)(void*, int)>(vt[0])(ptr, 1); } }
};
struct BlzFreePtr {
    void* ptr;
    ~BlzFreePtr() noexcept { if (ptr) blz_free(ptr, kFileVec, -6, 0); }
};
"""


def is_anti(va: int) -> bool:
    return any(a <= va < b for a, b in ANTI)


def parse_mem(op_str: str, base_reg: str):
    m = re.search(rf"\[{base_reg}(?:\s*([+-])\s*(0x[0-9a-f]+|\d+))?\]", op_str)
    if not m:
        return None
    if not m.group(1):
        return 0
    v = int(m.group(2), 0)
    return v if m.group(1) == "+" else -v


def parse_any_mem(op_str: str):
    m = re.search(r"\[(r[a-z0-9]+)(?:\s*([+-])\s*(0x[0-9a-f]+|\d+))?\]", op_str)
    if not m:
        return None, None
    reg = m.group(1)
    if not m.group(2):
        return reg, 0
    v = int(m.group(3), 0)
    return reg, (v if m.group(2) == "+" else -v)


def norm_reg(r: str) -> str:
    if r in ("al", "ax", "eax", "rax"): return "a"
    if r in ("cl", "cx", "ecx", "rcx"): return "c"
    if r in ("dl", "dx", "edx", "rdx"): return "d"
    if r in ("r8b", "r8w", "r8d", "r8"): return "r8"
    if r in ("r9b", "r9w", "r9d", "r9"): return "r9"
    if r in ("r10b", "r10w", "r10d", "r10"): return "r10"
    if r in ("r11b", "r11w", "r11d", "r11"): return "r11"
    return r


def reads_r8_param(ins_list) -> bool:
    for x in ins_list[:16]:
        if x.mnemonic in ("mov", "lea"):
            ps = [p.strip() for p in x.op_str.split(",", 1)]
            if len(ps) == 2:
                if "r8" in ps[1] or "[r8" in ps[0]:
                    return True
                if ps[0] in ("r8", "r8d", "r8w", "r8b"):
                    return False
        elif "r8" in x.op_str:
            return True
    return False


def parse_step(ins_j, allowed_regs):
    m = ins_j.mnemonic
    op = ins_j.op_str
    if m == "add":
        parts = [p.strip() for p in op.split(",")]
        if len(parts) == 2 and parts[0] in allowed_regs:
            try:
                s = int(parts[1], 0)
                if 0 < s <= 0x10000:
                    return parts[0], s
            except ValueError:
                pass
    elif m == "sub":
        parts = [p.strip() for p in op.split(",")]
        if len(parts) == 2 and parts[0] in allowed_regs:
            try:
                s = -int(parts[1], 0)
                if 0 < s <= 0x10000:
                    return parts[0], s
            except ValueError:
                pass
    elif m == "lea":
        parts = [p.strip() for p in op.split(",", 1)]
        if len(parts) == 2 and parts[0] in allowed_regs:
            d = parse_mem(parts[1], parts[0])
            if d and 0 < d <= 0x10000:
                return parts[0], d
    return None, None


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true", help="Emit C++, independently recompile+verify, and update functions.csv")
    args = ap.parse_args()

    t0 = time.time()
    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    raw = pe.sections[0].get_data()
    tbase = 0x140000000 + pe.sections[0].VirtualAddress
    cl, env = msvc_env.get_msvc_env("14.28")
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    csv_path = ROOT / "config/functions.csv"
    rows = list(csv.DictReader(open(csv_path, encoding="utf-8")))
    matched = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"] == "matched")
    m_starts = [x[0] for x in matched]

    def overlaps_matched(a: int, b: int) -> bool:
        idx = bisect.bisect_right(m_starts, b)
        for j in range(max(0, idx - 6), min(len(matched), idx + 2)):
            if matched[j][0] < b and a < matched[j][1]:
                return True
        return False

    def find_ret_after(off: int, max_bytes: int = 72):
        for ins in md.disasm(raw[off:off + max_bytes], tbase + off):
            if ins.mnemonic == "ret":
                return (ins.address - tbase) + ins.size
            if ins.mnemonic in ("int3", "jmp"):
                return None
        return None

    def is_valid_prologue_to(c_off: int, cmp_off: int) -> bool:
        insns = list(md.disasm(raw[c_off:cmp_off + 4], tbase + c_off))
        if not insns:
            return False
        f0 = insns[0]
        if f0.mnemonic == "mov":
            op0 = f0.op_str
            if not (op0.startswith("qword ptr [rsp") or op0.endswith(", rcx") or op0.endswith(", rdx") or op0.endswith(", r8") or op0.endswith(", r9")):
                return False
        elif f0.mnemonic not in ("push", "sub", "cmp", "xor", "lea", "test"):
            return False
        for ins in insns:
            off = ins.address - tbase
            if off == cmp_off:
                return True
            if off > cmp_off or ins.mnemonic not in VALID_PROLOGUE_MNEMS:
                return False
        return False

    cands = {}
    for pat in [b"\x48\x3b\xca\x74", b"\x48\x3b\xca\x0f\x84"]:
        pos = 0
        while True:
            i = raw.find(pat, pos)
            if i < 0:
                break
            pos = i + 1
            ins0 = list(md.disasm(raw[i:i + 16], tbase + i))
            if len(ins0) < 2 or ins0[0].mnemonic != "cmp" or ins0[1].mnemonic != "je":
                continue
            je_tgt = int(ins0[1].op_str, 16)
            if not (tbase + i < je_tgt < tbase + i + 0x1000):
                continue
            end_off = find_ret_after(je_tgt - tbase, 72)
            if end_off is None:
                continue
            end_va = tbase + end_off

            best_st = i if (i & 0xf) == 0 else None
            for c in range(i & ~0xf, max(0, (i & ~0xf) - 0x30) - 1, -16):
                if c == i:
                    continue
                if is_valid_prologue_to(c, i):
                    best_st = c
            if best_st is None:
                continue
            va = tbase + best_st
            if va in cands or is_anti(va):
                continue
            ln = end_va - va
            if ln < 20 or ln > 0x1000 or overlaps_matched(va, end_va):
                continue
            cands[va] = (ln, i - best_st)

    cands_list = sorted((va, ln, d) for va, (ln, d) in cands.items())
    print(f"Found {len(cands_list)} real unmatched range funcs ({sum(x[1] for x in cands_list):,}B) in {time.time()-t0:.2f}s")

    def analyze_destroy_or_defctor(va: int, ln: int):
        off = va - tbase
        ins = list(md.disasm(raw[off:off + ln], va))
        if len(ins) < 6 or reads_r8_param(ins):
            return None
        back_idx = None
        for idx in range(len(ins) - 1, 2, -1):
            if ins[idx].mnemonic == "jne":
                tgt = int(ins[idx].op_str, 16)
                if va < tgt < ins[idx].address:
                    back_idx = idx
                    loop_top = tgt
                    break
        if back_idx is None:
            return None
        allowed = {"rbx", "rdi", "rsi", "rbp", "r12", "r13", "r14", "r15", "rcx"}
        ptr_reg = stride = add_idx = None
        for j in range(max(0, back_idx - 5), back_idx):
            r, s = parse_step(ins[j], allowed)
            if r:
                ptr_reg, stride, add_idx = r, s, j
                break
        if not ptr_reg or not stride:
            return None
        top_idx = next((idx for idx, x in enumerate(ins) if x.address == loop_top), None)
        if top_idx is None or add_idx <= top_idx:
            return None
        bias = 0
        for j in range(0, top_idx):
            if ins[j].mnemonic == "lea" and ins[j].op_str.startswith(f"{ptr_reg},"):
                d = parse_mem(ins[j].op_str, "rcx")
                if d is not None:
                    bias = d
            elif ins[j].mnemonic == "mov" and ins[j].op_str == f"{ptr_reg}, rcx":
                bias = 0

        body = ins[top_idx:add_idx]
        if len(body) >= 3 and body[0].mnemonic == "test" and body[1].mnemonic == "je":
            tp = [p.strip() for p in body[0].op_str.split(",")]
            if len(tp) == 2 and tp[0] == tp[1] == ptr_reg:
                sub = body[2:]
                zero_regs = {"0"}
                for j in range(0, top_idx):
                    if ins[j].mnemonic == "xor":
                        xp = [p.strip() for p in ins[j].op_str.split(",")]
                        if len(xp) == 2 and xp[0] == xp[1]:
                            r = xp[0]
                            zero_regs.add(r)
                            if r == "esi": zero_regs.update({"rsi", "esi", "si", "sil"})
                            elif r == "edi": zero_regs.update({"rdi", "edi", "di", "dil"})
                            elif r == "eax": zero_regs.update({"rax", "eax", "ax", "al"})
                            elif r == "r14d": zero_regs.update({"r14", "r14d", "r14w", "r14b"})
                            elif r == "r15d": zero_regs.update({"r15", "r15d", "r15w", "r15b"})
                            elif r == "ebp": zero_regs.update({"rbp", "ebp", "bp", "bpl"})
                dops = []
                k = 0
                cur_rcx = cur_edx = cur_r8d = None
                while k < len(sub):
                    x = sub[k]; m = x.mnemonic; op = x.op_str
                    if m == "xor":
                        xp = [p.strip() for p in op.split(",")]
                        if len(xp) == 2 and xp[0] == xp[1]:
                            if xp[0] == "edx": cur_edx = 0
                            elif xp[0] == "eax": zero_regs.update({"rax", "eax", "ax", "al"})
                            k += 1; continue
                    if m == "mov" and "[" not in op:
                        ps = [p.strip() for p in op.split(",")]
                        if len(ps) == 2:
                            if ps[0] == "rcx" and ps[1] == ptr_reg: cur_rcx = bias; k += 1; continue
                            if ps[0] == "r8d":
                                try: cur_r8d = int(ps[1], 0); k += 1; continue
                                except ValueError: pass
                    if m == "lea" and op.startswith("rcx,"):
                        d = parse_mem(op.split(",", 1)[1], ptr_reg)
                        if d is not None: cur_rcx = bias + d; k += 1; continue
                    if m == "call":
                        if "0x140500610" in op and cur_rcx is not None and cur_edx == 0 and cur_r8d is not None:
                            dops.append(("memset0", cur_rcx, cur_r8d)); cur_rcx = cur_edx = cur_r8d = None; k += 1; continue
                        if "qword ptr" not in op and cur_rcx is not None:
                            dops.append(("dcall", cur_rcx, op)); cur_rcx = None; k += 1; continue
                        return None
                    if m == "mov" and "[" in op.split(",", 1)[0]:
                        lhs, rhs = [p.strip() for p in op.split(",", 1)]
                        d = parse_mem(lhs, ptr_reg)
                        if d is not None and rhs in zero_regs:
                            sz = 8 if "qword" in lhs else (4 if "dword" in lhs else (2 if "word" in lhs else 1))
                            dops.append(("zset", bias + d, sz)); k += 1; continue
                    return None
                return ("defctor", va, ln, stride, dops) if dops else None

        ops = []
        k = 0
        while k < len(body):
            x = body[k]
            if x.mnemonic == "cmp" and "byte ptr" in x.op_str and x.op_str.endswith(", 0") and k + 1 < len(body) and body[k + 1].mnemonic == "je":
                fd = parse_mem(x.op_str, ptr_reg)
                if fd is not None:
                    skip_va = int(body[k + 1].op_str, 16)
                    end_k = next((m for m in range(k + 2, len(body) + 1)
                                  if (m < len(body) and body[m].address == skip_va) or (m == len(body) and body[-1].address + body[-1].size == skip_va)), None)
                    if end_k is not None:
                        sub = body[k + 2:end_k]
                        sets_zero_out = (end_k < len(body) and body[end_k].mnemonic == "mov" and "byte ptr" in body[end_k].op_str
                                         and parse_mem(body[end_k].op_str, ptr_reg) == fd and body[end_k].op_str.endswith(", 0"))
                        if len(sub) >= 6 and sub[0].mnemonic == "cmp" and "qword ptr" in sub[0].op_str and sub[1].mnemonic == "jl":
                            cd = parse_mem(sub[0].op_str, ptr_reg)
                            if cd is not None and any(s.mnemonic == "call" and "0x14020bd90" in s.op_str for s in sub):
                                sets_zero_in = (sub[-1].mnemonic == "mov" and "byte ptr" in sub[-1].op_str
                                                and parse_mem(sub[-1].op_str, ptr_reg) == fd and sub[-1].op_str.endswith(", 0"))
                                kind = "opt_sv_out" if sets_zero_out else ("opt_sv_in" if sets_zero_in else "opt_sv_nz")
                                ops.append((kind, bias + cd - 0x10, bias + fd))
                                k = end_k + (1 if sets_zero_out else 0)
                                continue
                        if 2 <= len(sub) <= 3 and sub[0].mnemonic in ("lea", "mov") and sub[1].mnemonic == "call" and not sub[1].op_str.startswith("qword"):
                            dd = parse_mem(sub[0].op_str, ptr_reg) if sub[0].mnemonic == "lea" else (0 if sub[0].op_str == f"rcx, {ptr_reg}" else None)
                            if dd is not None:
                                sets_zero_in = (len(sub) == 3 and sub[2].mnemonic == "mov" and "byte ptr" in sub[2].op_str
                                                and parse_mem(sub[2].op_str, ptr_reg) == fd and sub[2].op_str.endswith(", 0"))
                                kind = "opt_call_out" if sets_zero_out else ("opt_call_in" if sets_zero_in else "opt_call_nz")
                                ops.append((kind, bias + dd, bias + fd))
                                k = end_k + (1 if sets_zero_out else 0)
                                continue
                    return None

            if x.mnemonic == "cmp" and "qword ptr" in x.op_str and x.op_str.endswith(", 0") and k + 1 < len(body) and body[k + 1].mnemonic == "jl":
                cd = parse_mem(x.op_str, ptr_reg)
                if cd is not None:
                    skip_va = int(body[k + 1].op_str, 16)
                    end_k = next((m for m in range(k + 2, len(body) + 1)
                                  if (m < len(body) and body[m].address == skip_va) or (m == len(body) and body[-1].address + body[-1].size == skip_va)), None)
                    if end_k is not None:
                        sub = body[k + 2:end_k]
                        if any(s.mnemonic == "call" and "0x14020bd90" in s.op_str for s in sub) and len(sub) <= 10:
                            sets_null = any(s.mnemonic == "mov" and "qword ptr" in s.op_str and s.op_str.endswith(", 0") and parse_mem(s.op_str, ptr_reg) == cd - 0x10 for s in sub)
                            line255 = any(s.mnemonic == "mov" and "0xff" in s.op_str for s in sub)
                            kind = "sv_null" if sets_null else ("sv_255" if line255 else "sv")
                            ops.append((kind, bias + cd - 0x10, 0)); k = end_k; continue
                return None

            if x.mnemonic == "mov" and "byte ptr" in x.op_str and x.op_str.endswith(", 0"):
                fd = parse_mem(x.op_str, ptr_reg)
                if fd is not None:
                    ops.append(("opt_pod", bias + fd, 0)); k += 1; continue

            if x.mnemonic in ("lea", "mov") and x.op_str.startswith("rcx,") and k + 1 < len(body) and body[k + 1].mnemonic == "call" and not body[k + 1].op_str.startswith("qword"):
                if "0x14020bd90" not in body[k + 1].op_str:
                    dd = parse_mem(x.op_str, ptr_reg) if x.mnemonic == "lea" else (0 if x.op_str == f"rcx, {ptr_reg}" else None)
                    if dd is not None:
                        ops.append(("call", bias + dd, body[k + 1].op_str)); k += 2; continue

            if x.mnemonic == "test" and "byte ptr" in x.op_str and x.op_str.endswith(", 1"):
                td = parse_mem(x.op_str, ptr_reg)
                if td is not None:
                    end_k = None
                    for m in range(k + 5, min(len(body), k + 24)):
                        if body[m].mnemonic == "mov" and "qword ptr" in body[m].op_str and body[m].op_str.endswith(", 1") and parse_mem(body[m].op_str, ptr_reg) == td:
                            end_k = m + 1; break
                    if end_k is not None:
                        ops.append(("tagged_any", bias + td, 0)); k = end_k; continue

            if x.mnemonic == "mov" and "qword ptr" in x.op_str and k + 2 < len(body) and body[k + 1].mnemonic == "test" and body[k + 2].mnemonic == "je":
                sd = parse_mem(x.op_str, ptr_reg)
                if sd is not None:
                    skip_va = int(body[k + 2].op_str, 16)
                    end_k = next((m for m in range(k + 3, len(body) + 1)
                                  if (m < len(body) and body[m].address == skip_va) or (m == len(body) and body[-1].address + body[-1].size == skip_va)), None)
                    if end_k is not None:
                        sub = body[k + 3:end_k]
                        locks = [s for s in sub if "lock" in s.mnemonic or "lock" in s.op_str]
                        if len(locks) == 2:
                            ops.append(("shared_ptr", bias + sd - 8, 0)); k = end_k; continue
                        if len(locks) == 1:
                            if any("+ 0x18]" in s.op_str for s in sub):
                                ops.append(("weak_ptr", bias + sd - 8, 0)); k = end_k; continue
                            if any("edx, 1" in s.op_str for s in sub):
                                ref_off = 8 if "+ 8]" in locks[0].op_str else 12
                                ops.append(("ref1_8" if ref_off == 8 else "ref1_c", bias + sd, 0)); k = end_k; continue
                        if len(sub) <= 5 and any(s.mnemonic == "call" and "qword ptr [rax" in s.op_str for s in sub):
                            ops.append(("vptr_del", bias + sd, 0)); k = end_k; continue
                        if len(sub) <= 6 and any(s.mnemonic == "call" and "0x14020bd90" in s.op_str for s in sub):
                            ops.append(("free_ptr", bias + sd, 0)); k = end_k; continue
            return None

        return ("destroy", va, ln, stride, ops) if ops else None

    def analyze_copy(va: int, ln: int):
        off = va - tbase
        ins = list(md.disasm(raw[off:off + ln], va))
        if len(ins) < 6 or not reads_r8_param(ins):
            return None
        back_idx = None
        for idx in range(len(ins) - 1, 3, -1):
            if ins[idx].mnemonic == "jne":
                tgt = int(ins[idx].op_str, 16)
                if va < tgt < ins[idx].address:
                    back_idx = idx; loop_top = tgt; break
        if back_idx is None:
            return None
        top_idx = next((idx for idx, x in enumerate(ins) if x.address == loop_top), None)
        if top_idx is None:
            return None

        src_regs = {"rcx": 0}
        dst_regs = {"r8": 0}
        for j in range(0, top_idx):
            m = ins[j].mnemonic; op = ins[j].op_str
            if m == "mov":
                parts = [p.strip() for p in op.split(",")]
                if len(parts) == 2:
                    if parts[1] in src_regs and parts[0].startswith("r"): src_regs[parts[0]] = src_regs[parts[1]]
                    if parts[1] in dst_regs and parts[0].startswith("r"): dst_regs[parts[0]] = dst_regs[parts[1]]
            elif m == "lea":
                parts = [p.strip() for p in op.split(",", 1)]
                if len(parts) == 2 and parts[0].startswith("r"):
                    base, d = parse_any_mem(parts[1])
                    if base in src_regs: src_regs[parts[0]] = src_regs[base] + d
                    if base in dst_regs: dst_regs[parts[0]] = dst_regs[base] + d

        allowed_step = set(src_regs) | set(dst_regs)
        step_ins = {}
        for j in range(top_idx, back_idx):
            r, s = parse_step(ins[j], allowed_step)
            if r: step_ins[j] = (r, s)
        if len(step_ins) < 2:
            return None
        near_steps = [v[1] for j, v in step_ins.items() if j >= back_idx - 10]
        stride, cnt = Counter(near_steps if near_steps else [v[1] for v in step_ins.values()]).most_common(1)[0]
        if cnt < 2:
            return None
        step_ins = {j: v for j, v in step_ins.items() if v[1] == stride and (j >= back_idx - 12 or stride != 0x80)}
        s_map = {v[0]: src_regs[v[0]] for v in step_ins.values() if v[0] in src_regs}
        d_map = {v[0]: dst_regs[v[0]] for v in step_ins.values() if v[0] in dst_regs}
        if not s_map or not d_map:
            return None

        is_uninit = False
        k = top_idx
        if k + 2 < back_idx and ins[k].mnemonic == "test" and ins[k + 1].mnemonic == "je":
            t_parts = [p.strip() for p in ins[k].op_str.split(",")]
            if len(t_parts) == 2 and t_parts[0] == t_parts[1] and t_parts[0] in d_map:
                is_uninit = True; k += 2

        cur_s = dict(s_map); cur_d = dict(d_map)
        ops = []; pending_load = {}
        staged_rdx = staged_rcx = staged_r8_src = tagged_any_off = None
        loop_src_alias = {}; loop_dst_alias = {}; loop_const = {}

        while k < back_idx:
            if k in step_ins:
                reg, s = step_ins[k]
                if reg in cur_s: cur_s[reg] -= s
                if reg in cur_d: cur_d[reg] -= s
                k += 1; continue
            x = ins[k]; m = x.mnemonic; op = x.op_str
            if m == "nop": k += 1; continue
            if k >= back_idx - 2 and m == "cmp": k += 1; continue
            if k >= back_idx - 3 and m == "lea" and op.startswith("rax,") and ins[k + 1].mnemonic == "cmp": k += 1; continue

            if m == "cmp" and k + 6 < back_idx and ins[k + 1].mnemonic == "je":
                cp = [p.strip() for p in op.split(",")]
                if len(cp) == 2 and ((cp[0] in cur_d and cp[1] in cur_s) or (cp[0] in cur_s and cp[1] in cur_d)):
                    skip_va = int(ins[k + 1].op_str, 16)
                    end_k = next((idx for idx in range(k + 2, back_idx + 1) if ins[idx].address == skip_va), None)
                    if end_k is not None and end_k - (k + 2) == 5:
                        sub = ins[k + 2:end_k]
                        if sub[1].mnemonic == "call" and sub[4].mnemonic == "call":
                            doff = cur_d[cp[0]] if cp[0] in cur_d else cur_d[cp[1]]
                            ops.append(("self_assign", doff, 0)); k = end_k; continue

            if (m == "mov" and op.startswith("rax, qword ptr") and k + 6 < back_idx
                    and ins[k + 1].mnemonic == "shr" and "0x3a" in ins[k + 1].op_str
                    and ins[k + 2].mnemonic == "test" and "0xfd" in ins[k + 2].op_str
                    and ins[k + 3].mnemonic == "je"):
                base, d = parse_any_mem(op.split(",", 1)[1])
                if base in cur_d:
                    skip_va = int(ins[k + 3].op_str, 16)
                    end_k = next((idx for idx in range(k + 4, back_idx + 1) if ins[idx].address == skip_va), None)
                    if end_k is not None:
                        goff = cur_d[base] + d - 8
                        if ops and ops[-1] == ("p16", goff, 16):
                            ops[-1] = ("wowguid", goff, 16); k = end_k; continue
                return None

            inner_jne = None
            for m_idx in range(k + 6, min(back_idx, k + 28)):
                if ins[m_idx].mnemonic == "jne" and int(ins[m_idx].op_str, 16) == x.address:
                    if ins[m_idx - 1].mnemonic in ("sub", "dec"):
                        inner_jne = m_idx; break
            if inner_jne is not None:
                cnt_reg = ins[inner_jne - 1].op_str.split(",")[0].strip()
                K = loop_const.get(cnt_reg)
                if K is None or K <= 0 or K > 256: return None
                inc80 = []
                for ii in range(k, inner_jne):
                    r, s = parse_step(ins[ii], set(loop_src_alias) | set(loop_dst_alias))
                    if r and s == 0x80: inc80.append(r)
                if len(inc80) != 2: return None
                s_r = next((r for r in inc80 if r in loop_src_alias), None)
                d_r = next((r for r in inc80 if r in loop_dst_alias), None)
                if s_r is None or d_r is None: return None
                soff = loop_src_alias[s_r]; doff = loop_dst_alias[d_r]
                if soff != doff: return None
                chunk_sz = K * 0x80
                ops.append(("bytes", doff, chunk_sz))
                loop_src_alias[s_r] = soff + chunk_sz
                loop_dst_alias[d_r] = doff + chunk_sz
                k = inner_jne + 1; continue

            if m.startswith("j"): return None

            if m == "mov" and "qword ptr" in op and op.endswith(", 1"):
                base, d = parse_any_mem(op.split(",", 1)[0])
                if base in cur_d:
                    tagged_any_off = cur_d[base] + d; k += 1; continue

            if m == "mov" and "[" not in op:
                parts = [p.strip() for p in op.split(",")]
                if len(parts) == 2:
                    try:
                        val = int(parts[1], 0)
                        r64 = {"ecx": "rcx", "edx": "rdx", "eax": "rax", "r9d": "r9", "r10d": "r10", "r11d": "r11"}.get(parts[0], parts[0])
                        loop_const[r64] = val; k += 1; continue
                    except ValueError: pass
                    if parts[0] == "rcx" and parts[1] in cur_d:
                        staged_rcx = cur_d[parts[1]]; loop_dst_alias["rcx"] = staged_rcx; k += 1; continue
                    if parts[0] == "rdx" and parts[1] in cur_s:
                        staged_rdx = cur_s[parts[1]]; loop_src_alias["rdx"] = staged_rdx; k += 1; continue
                    if parts[1] in cur_s and parts[0].startswith("r"):
                        loop_src_alias[parts[0]] = cur_s[parts[1]]; k += 1; continue
                    if parts[1] in cur_d and parts[0].startswith("r"):
                        loop_dst_alias[parts[0]] = cur_d[parts[1]]; k += 1; continue
                return None

            if m == "call":
                if "qword ptr" in op or "0x14020bd90" in op or "0x14020bca0" in op or "0x1402250a0" in op:
                    return None
                if staged_rcx is not None and staged_rdx is not None and staged_rcx == staged_rdx:
                    if tagged_any_off == staged_rcx:
                        ops.append(("tagged_any_cp", staged_rcx, op)); tagged_any_off = None
                    else:
                        ops.append(("call", staged_rcx, op))
                    staged_rcx = staged_rdx = staged_r8_src = None; k += 1; continue
                if staged_rcx is not None and staged_r8_src is not None and staged_rcx == staged_r8_src[0]:
                    ops.append(("blzstr_assign", staged_rcx, op))
                    staged_rcx = staged_rdx = staged_r8_src = None
                    pending_load.pop("d", None); pending_load.pop("r8", None); k += 1; continue
                return None

            if m == "lea":
                parts = [p.strip() for p in op.split(",", 1)]
                if len(parts) == 2:
                    base, d = parse_any_mem(parts[1])
                    if base in cur_d:
                        off_v = cur_d[base] + d; loop_dst_alias[parts[0]] = off_v
                        if parts[0] == "rcx": staged_rcx = off_v
                        k += 1; continue
                    if base in cur_s:
                        off_v = cur_s[base] + d; loop_src_alias[parts[0]] = off_v
                        if parts[0] == "rdx": staged_rdx = off_v
                        k += 1; continue
                    if base in loop_dst_alias:
                        loop_dst_alias[parts[0]] = loop_dst_alias[base] + d
                        if parts[0] == "rcx": staged_rcx = loop_dst_alias[parts[0]]
                        k += 1; continue
                    if base in loop_src_alias:
                        loop_src_alias[parts[0]] = loop_src_alias[base] + d
                        if parts[0] == "rdx": staged_rdx = loop_src_alias[parts[0]]
                        k += 1; continue
                return None

            if m in ("mov", "movzx", "movups", "movdqu", "movaps", "movdqa", "movsd", "movss", "movq", "movd"):
                parts = [p.strip() for p in op.split(",", 1)]
                if len(parts) != 2: return None
                lhs, rhs = parts
                if "[" in rhs:
                    base, d = parse_any_mem(rhs)
                    if base in cur_s: soff = cur_s[base] + d
                    elif base in loop_src_alias: soff = loop_src_alias[base] + d
                    else: return None
                    if m in ("movups", "movdqu", "movaps", "movdqa"): sz, kind = 16, "p16"
                    elif m == "movsd": sz, kind = 8, "f64"
                    elif m == "movss": sz, kind = 4, "f32"
                    elif "qword ptr" in rhs: sz, kind = 8, "u64"
                    elif "dword ptr" in rhs: sz, kind = 4, "u32"
                    elif "word ptr" in rhs: sz, kind = 2, "u16"
                    elif "byte ptr" in rhs: sz, kind = 1, "u8"
                    else: return None
                    rk = norm_reg(lhs)
                    pending_load[rk] = (soff, kind, sz)
                    if lhs == "r8" and "d" in pending_load and pending_load["d"][0] == soff - 8:
                        staged_r8_src = (soff - 8, soff)
                    elif lhs == "rdx" and "r8" in pending_load and pending_load["r8"][0] == soff + 8:
                        staged_r8_src = (soff, soff + 8)
                    k += 1; continue
                elif "[" in lhs:
                    base, d = parse_any_mem(lhs)
                    if base in cur_d: doff = cur_d[base] + d
                    elif base in loop_dst_alias: doff = loop_dst_alias[base] + d
                    else: return None
                    rk = norm_reg(rhs)
                    if rk not in pending_load: return None
                    soff, kind, sz = pending_load.pop(rk)
                    if soff != doff: return None
                    ops.append((kind, doff, sz)); k += 1; continue
            return None

        if not ops or pending_load: return None
        return ("uninit_copy" if is_uninit else "assign_range", va, ln, stride, ops)

    def gen_destroy_or_defctor_cpp(item):
        mode, va, ln, stride, ops = item
        if mode == "defctor":
            sn = f"SF_{va:x}"; stmts = []; cid = 0
            for kind, off, extra in ops:
                if kind == "memset0": stmts.append(f"        std::memset(reinterpret_cast<uint8_t*>(p) + {off}, 0, {extra});")
                elif kind == "dcall": c = cid % 12; cid += 1; stmts.append(f"        ext_dtor{c}(reinterpret_cast<uint8_t*>(p) + {off});")
                elif kind == "zset":
                    ty = {8: "uint64_t", 4: "uint32_t", 2: "uint16_t", 1: "uint8_t"}[extra]
                    stmts.append(f"        *reinterpret_cast<{ty}*>(reinterpret_cast<uint8_t*>(p) + {off}) = 0;")
            code = (
                f"struct {sn} {{ uint8_t b[{stride}]; }};\n"
                f"extern \"C\" void rng_defctor_{va:x}({sn}* first, {sn}* last) noexcept {{\n"
                f"    for ({sn}* p = first; p != last; ++p) {{ if (p) {{\n" + "\n".join(stmts) + "\n    } }\n}\n"
            )
            return (va, ln, f"rng_defctor_{va:x}", code)

        fwd = list(reversed(ops)); fields = []; cur = 0; cid = 0
        for kind, off, extra in fwd:
            if off < cur: return None
            if off > cur: fields.append(f"    uint8_t _p{cur}[{off - cur}];"); cur = off
            if kind == "sv": fields.append(f"    BlzSV f_{off};"); cur += 24
            elif kind == "sv_null": fields.append(f"    BlzSVNull f_{off};"); cur += 24
            elif kind == "sv_255": fields.append(f"    BlzSV255 f_{off};"); cur += 24
            elif kind in ("opt_sv_nz", "opt_sv_in", "opt_sv_out"):
                gap = extra - (off + 24)
                if gap < 0: return None
                md_id = 0 if kind.endswith("nz") else (1 if kind.endswith("in") else 2)
                if gap == 0: fields.append(f"    BlzOpt0<BlzSV, {md_id}> f_{off};")
                else: fields.append(f"    BlzOpt<BlzSV, {gap}, {md_id}> f_{off};")
                cur = extra + 1
            elif kind in ("opt_call_nz", "opt_call_in", "opt_call_out"):
                gap = extra - (off + 1)
                if gap < 0: return None
                md_id = 0 if kind.endswith("nz") else (1 if kind.endswith("in") else 2)
                c = cid % 12; cid += 1
                if gap == 0: fields.append(f"    BlzOpt0<ExtM<{c}>, {md_id}> f_{off};")
                else: fields.append(f"    BlzOpt<ExtM<{c}>, {gap}, {md_id}> f_{off};")
                cur = extra + 1
            elif kind == "opt_pod": fields.append(f"    BlzOptPod f_{off};"); cur += 1
            elif kind == "call": c = cid % 12; cid += 1; fields.append(f"    ExtM<{c}> f_{off};"); cur += 1
            elif kind == "shared_ptr": fields.append(f"    BlzSP f_{off};"); cur += 16
            elif kind == "weak_ptr": fields.append(f"    BlzWP f_{off};"); cur += 16
            elif kind == "ref1_8": fields.append(f"    BlzRef1_8 f_{off};"); cur += 8
            elif kind == "ref1_c": fields.append(f"    BlzRef1_C f_{off};"); cur += 8
            elif kind == "tagged_any": fields.append(f"    BlzTaggedAny f_{off};"); cur += 8
            elif kind == "vptr_del": fields.append(f"    BlzVPtrDel f_{off};"); cur += 8
            elif kind == "free_ptr": fields.append(f"    BlzFreePtr f_{off};"); cur += 8
            else: return None
        if cur > stride: return None
        if cur < stride: fields.append(f"    uint8_t _tail[{stride - cur}];")
        sn = f"SD_{va:x}"
        code = (
            f"#pragma pack(push, 1)\nstruct {sn} {{\n" + "\n".join(fields) + "\n};\n#pragma pack(pop)\n"
            f"static_assert(sizeof({sn}) == {stride});\n"
            f"extern \"C\" void rng_destroy_{va:x}({sn}* first, {sn}* last) noexcept {{\n"
            f"    for ({sn}* p = first; p != last; ++p) p->~{sn}();\n}}\n"
        )
        return (va, ln, f"rng_destroy_{va:x}", code)

    def coalesce_ops(ops_s):
        pod_kinds = {"p16", "u64", "u32", "u16", "u8", "bytes"}
        out = []
        for k, off, sz in ops_s:
            if k in pod_kinds and out and out[-1][0] == "bytes" and out[-1][1] + out[-1][2] == off:
                out[-1] = ("bytes", out[-1][1], out[-1][2] + sz)
            elif k in pod_kinds and out and out[-1][0] in pod_kinds and out[-1][1] + out[-1][2] == off and (out[-1][2] + sz >= 32):
                out[-1] = ("bytes", out[-1][1], out[-1][2] + sz)
            else:
                out.append((k, off, sz))
        return out

    def build_copy_fields(ops_s, stride, aligned):
        has_calls = any(k in ("call", "blzstr_assign", "wowguid", "tagged_any_cp", "self_assign") for k, _, _ in ops_s)
        fields = []; cur = 0; cid = 0; max_al = 1
        for idx, (kind, off, sz) in enumerate(ops_s):
            if off < cur: return None
            if aligned:
                al = 8 if kind in ("p16", "f64", "u64", "wowguid", "blzstr_assign", "tagged_any_cp") else (4 if kind in ("f32", "u32") else (2 if kind == "u16" else 1))
                if off % al != 0: return None
                if al > max_al: max_al = al
            if off > cur:
                if has_calls: fields.append(f"    NoCopyPad<{off - cur}> _p{cur};")
                else: fields.append(f"    uint8_t _p{cur}[{off - cur}];")
                cur = off
            if kind == "call":
                nxt_off = ops_s[idx + 1][1] if idx + 1 < len(ops_s) else stride
                span = nxt_off - off
                if span <= 0: return None
                c = cid % 8; cid += 1; fields.append(f"    ExtCP<{c}, {span}> f_{off};"); cur += span
            elif kind == "self_assign":
                nxt_off = ops_s[idx + 1][1] if idx + 1 < len(ops_s) else stride
                span = nxt_off - off
                if span <= 0: return None
                fields.append(f"    ExtSelfAssign<{span}> f_{off};"); cur += span
            elif kind == "tagged_any_cp":
                nxt_off = ops_s[idx + 1][1] if idx + 1 < len(ops_s) else stride
                span = nxt_off - off
                if span < 9: return None
                fields.append(f"    BlzTaggedAnyCP<{span}> f_{off};"); cur += span
            elif kind == "blzstr_assign":
                nxt_off = ops_s[idx + 1][1] if idx + 1 < len(ops_s) else stride
                span = nxt_off - off
                if span < 17: return None
                fields.append(f"    BlzStrCP<{span}> f_{off};"); cur += span
            elif kind == "wowguid": fields.append(f"    WowGuid f_{off};"); cur += 16
            elif kind == "bytes": fields.append(f"    CopyBytes<{sz}> f_{off};"); cur += sz
            elif kind == "p16": fields.append(f"    {'P16A' if aligned else 'P16'} f_{off};"); cur += 16
            elif kind == "f64": fields.append(f"    double f_{off};"); cur += 8
            elif kind == "f32": fields.append(f"    float f_{off};"); cur += 4
            elif kind == "u64": fields.append(f"    uint64_t f_{off};"); cur += 8
            elif kind == "u32": fields.append(f"    uint32_t f_{off};"); cur += 4
            elif kind == "u16": fields.append(f"    uint16_t f_{off};"); cur += 2
            elif kind == "u8":  fields.append(f"    uint8_t f_{off};"); cur += 1
            else: return None
        if cur > stride: return None
        if cur < stride:
            if has_calls: fields.append(f"    NoCopyPad<{stride - cur}> _tail;")
            else: fields.append(f"    uint8_t _tail[{stride - cur}];")
            cur = stride
        if aligned and (stride % max_al != 0): return None
        return fields

    def gen_copy_cpp(item):
        mode, va, ln, stride, ops = item
        ops_raw = sorted(ops, key=lambda x: x[1])
        ops_coal = coalesce_ops(ops_raw)
        pfx = "rng_ucopy" if mode == "uninit_copy" else "rng_assign"
        sn = f"SC_{va:x}"
        out = []
        has_calls = any(k in ("call", "blzstr_assign", "wowguid", "tagged_any_cp", "self_assign") for k, _, _ in ops_raw)
        if not has_calls:
            for inc_mode, sfx in [(0, "pb0"), (1, "pb1")]:
                sni = f"{sn}_{sfx}"; fnm = f"{pfx}_{va:x}_{sfx}"
                inc = "++first, ++dst" if inc_mode == 0 else "++dst, ++first"
                if mode == "uninit_copy":
                    b = f"extern \"C\" {sni}* {fnm}(const {sni}* first, const {sni}* last, {sni}* dst) noexcept {{ for (; first != last; {inc}) {{ if (dst) ::new (static_cast<void*>(dst)) {sni}(*first); }} return dst; }}\n"
                else:
                    b = f"extern \"C\" {sni}* {fnm}(const {sni}* first, const {sni}* last, {sni}* dst) noexcept {{ for (; first != last; {inc}) *dst = *first; return dst; }}\n"
                out.append((va, ln, fnm, f"struct {sni} {{ uint8_t b[{stride}]; }};\nstatic_assert(sizeof({sni}) == {stride});\n" + b))

        variants = [("r", ops_raw)]
        if ops_coal != ops_raw:
            variants.append(("m", ops_coal))
        for vtag, olist in variants:
            for aligned in (False, True):
                flds = build_copy_fields(olist, stride, aligned)
                if flds is None: continue
                for inc_mode, sfx0 in [(0, "a"), (1, "b"), (2, "m"), (3, "n")]:
                    sfx = f"{vtag}{sfx0}{'A' if aligned else 'P'}"
                    sni = f"{sn}_{sfx}"; fnm = f"{pfx}_{va:x}_{sfx}"
                    if mode == "uninit_copy":
                        if inc_mode == 0:
                            body_s = f"extern \"C\" {sni}* {fnm}(const {sni}* first, const {sni}* last, {sni}* dst) noexcept {{ for (; first != last; ++first, ++dst) {{ if (dst) ::new (static_cast<void*>(dst)) {sni}(*first); }} return dst; }}\n"
                        elif inc_mode == 1:
                            body_s = f"extern \"C\" {sni}* {fnm}(const {sni}* first, const {sni}* last, {sni}* dst) noexcept {{ for (; first != last; ++dst, ++first) {{ if (dst) ::new (static_cast<void*>(dst)) {sni}(*first); }} return dst; }}\n"
                        elif inc_mode == 2:
                            body_s = f"extern \"C\" {sni}* {fnm}(MoveIt<{sni}> first, MoveIt<{sni}> last, {sni}* dst) noexcept {{ for (; first != last; ++first, ++dst) {{ if (dst) ::new (static_cast<void*>(dst)) {sni}(*first); }} return dst; }}\n"
                        else:
                            body_s = f"extern \"C\" {sni}* {fnm}(MoveIt<{sni}> first, MoveIt<{sni}> last, {sni}* dst) noexcept {{ for (; first != last; ++dst, ++first) {{ if (dst) ::new (static_cast<void*>(dst)) {sni}(*first); }} return dst; }}\n"
                    else:
                        if inc_mode == 0:
                            body_s = f"extern \"C\" {sni}* {fnm}(const {sni}* first, const {sni}* last, {sni}* dst) noexcept {{ for (; first != last; ++first, ++dst) *dst = *first; return dst; }}\n"
                        elif inc_mode == 1:
                            body_s = f"extern \"C\" {sni}* {fnm}(const {sni}* first, const {sni}* last, {sni}* dst) noexcept {{ for (; first != last; ++dst, ++first) *dst = *first; return dst; }}\n"
                        elif inc_mode == 2:
                            body_s = f"extern \"C\" {sni}* {fnm}(MoveIt<{sni}> first, MoveIt<{sni}> last, {sni}* dst) noexcept {{ for (; first != last; ++first, ++dst) *dst = *first; return dst; }}\n"
                        else:
                            body_s = f"extern \"C\" {sni}* {fnm}(MoveIt<{sni}> first, MoveIt<{sni}> last, {sni}* dst) noexcept {{ for (; first != last; ++dst, ++first) *dst = *first; return dst; }}\n"
                    pk_on = "" if aligned else "#pragma pack(push, 1)\n"
                    pk_off = "" if aligned else "#pragma pack(pop)\n"
                    code = f"{pk_on}struct {sni} {{\n" + "\n".join(flds) + f"\n}};\n{pk_off}static_assert(sizeof({sni}) == {stride});\n" + body_s
                    out.append((va, ln, fnm, code))
        return out

    parsed_d = []; parsed_c = []
    for va, ln, d in cands_list:
        r = analyze_destroy_or_defctor(va, ln)
        if r: parsed_d.append(r); continue
        r = analyze_copy(va, ln)
        if r: parsed_c.append(r)

    gen_items = []
    for x in parsed_d:
        g = gen_destroy_or_defctor_cpp(x)
        if g: gen_items.append(g)
    for x in parsed_c:
        gs = gen_copy_cpp(x)
        if gs: gen_items.extend(gs)

    print(f"Parsed {len(parsed_d)} destroy/defctor + {len(parsed_c)} copy/uninit -> {len(gen_items)} candidates")
    chunks = [gen_items[i::8] for i in range(8)]

    def run_chunk(idx: int):
        if not chunks[idx]: return []
        by_name = {fnm: (va, ln, code) for va, ln, fnm, code in chunks[idx]}
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td) / f"c{idx}.cpp"
            obj = pathlib.Path(td) / f"c{idx}.obj"
            cpp.write_text(BASE_HDR + "\n" + "\n".join(x[3] for x in chunks[idx]), encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
                               env=env, capture_output=True, text=True)
            if r.returncode:
                raise RuntimeError(r.stdout[:1500] + r.stderr[:1500])
            ex = []
            for fn, cc, cr in match.extract_coff_functions(obj):
                if fn not in by_name: continue
                va, ln, code = by_name[fn]
                si = va - tbase
                if si + len(cc) <= len(raw) and raw[si + len(cc) - 1] == 0xc3:
                    mb, tot = match.compare_bytes(cc, cr, raw[si:si + len(cc)])
                    if mb == tot and not overlaps_matched(va, va + len(cc)):
                        ex.append((va, len(cc), fn, code))
            return ex

    exact_all = []
    with ThreadPoolExecutor(max_workers=8) as pool:
        for ex in pool.map(run_chunk, range(8)):
            exact_all.extend(ex)

    # Dedupe by va (keep longest exact) and resolve any internal overlaps greedily (largest first)
    by_va = {}
    for va, ln, fn, code in exact_all:
        if va not in by_va or ln > by_va[va][0]:
            by_va[va] = (ln, fn, code)

    winners = []
    taken = []
    for va, (ln, fn, code) in sorted(by_va.items(), key=lambda kv: (-kv[1][0], kv[0])):
        a, b = va, va + ln
        if any(x < b and a < y for x, y in taken):
            continue
        taken.append((a, b))
        winners.append((va, ln, fn, code))
    winners.sort(key=lambda x: x[0])

    tot_bytes = sum(x[1] for x in winners)
    print(f"Elapsed: {time.time()-t0:.2f}s | 100.00% EXACT WINNERS: {len(winners)} funcs ({tot_bytes:,}B)!")

    if not args.apply:
        print("Dry-run complete (pass --apply to emit C++, independently recompile+verify, and update functions.csv).")
        return

    # 1. Emit clean C++ with ONLY winning functions!
    out_cpp = ROOT / "src/game/range_loops_wave1_mega.cpp"
    unit_rel = "src/game/range_loops_wave1_mega.cpp"
    src_text = (
        f"// Auto-verified 100.00% exact Blizzard range-loop functions (Wave 1)\n"
        f"// {len(winners)} functions, {tot_bytes:,} bytes exact (MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17)\n"
        + "\n".join(BASE_HDR.splitlines()[2:])
        + "\n\n"
        + "\n".join(w[3] for w in winners)
    )
    out_cpp.write_text(src_text, encoding="utf-8")

    # 2. Independent recompile + 100.00% verification!
    with tempfile.TemporaryDirectory() as td:
        obj = pathlib.Path(td) / "verify.obj"
        r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)],
                           env=env, capture_output=True, text=True)
        if r.returncode:
            raise RuntimeError("Independent verification compile failed:\n" + r.stdout + r.stderr)
        compiled = {fn: (cc, cr) for fn, cc, cr in match.extract_coff_functions(obj)}
        for va, ln, fn, _ in winners:
            assert fn in compiled, f"Missing {fn} in recompiled obj!"
            cc, cr = compiled[fn]
            assert len(cc) == ln, f"Size mismatch for {fn}: {len(cc)} != {ln}"
            si = va - tbase
            mb, tot = match.compare_bytes(cc, cr, raw[si:si + ln])
            assert mb == tot, f"Verification failed for {fn} @ {hex(va)}: {mb}/{tot}"
            assert not overlaps_matched(va, va + ln), f"Overlap detected for {fn} @ {hex(va)}"
    print(f"INDEPENDENT VERIFICATION PASSED: {len(winners)}/{len(winners)} strict 100.00% exact, 0 overlaps!")

    # 3. Atomic update of config/functions.csv (removing crooked unmatched sub-rows cleanly)
    win_spans = [(va, va + ln) for va, ln, _, _ in winners]
    win_by_va = {va: (ln, fn) for va, ln, fn, _ in winners}

    def overlaps_any_win(a: int, b: int) -> bool:
        for wa, wb in win_spans:
            if wa < b and a < wb:
                return True
        return False

    cleaned = []
    subrows_removed = 0
    for r in rows:
        a = int(r["address"], 16)
        b = a + int(r["size"])
        if r["status"] != "matched" and overlaps_any_win(a, b):
            subrows_removed += 1
            continue
        cleaned.append(r)

    for va, ln, fn, _ in winners:
        cleaned.append({
            "address": f"0x{va:016x}",
            "rva": f"0x{va - 0x140000000:x}",
            "size": str(ln),
            "name": fn,
            "status": "matched",
            "unit": unit_rel,
            "unwind_rva": "",
        })
    cleaned.sort(key=lambda r: int(r["address"], 16))
    assert len(cleaned) >= 240000, f"Row count sanity check failed: {len(cleaned)}"

    tmp_csv = csv_path.with_suffix(".csv.tmp")
    with open(tmp_csv, "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"])
        w.writeheader()
        w.writerows(cleaned)
    os.replace(tmp_csv, csv_path)
    print(f"CSV updated atomically: +{len(winners)} matched ({tot_bytes:,}B), {subrows_removed} crooked sub-rows cleaned, {len(cleaned):,} total rows!")


if __name__ == "__main__":
    main()
