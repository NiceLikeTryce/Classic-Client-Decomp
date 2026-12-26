#!/usr/bin/env python3
"""MEGA Engine #1 + #2 + #4 Container Destructor & Helper Auto-Synthesizer (Wave 1):
   Widened 8-core scanner & synthesizer for:
     - SmallVec<T>::~SmallVec() (mode 3: `if (cap >= 0) { blz_free(data); data = nullptr; }` + modes 0/1/2)
     - Nested SmallVec<SmallVec<T>>::~SmallVec()
     - blz::unordered_map::~unordered_map() (bucket-walking node dtors)
     - FlatMap<8, int32_t, 8> uninit_default_construct (FNV1a loop variant 3)
     - BlzFn<0x28> operator= & destroy_range
   Emits ONLY winning strict 100.00% exact functions to `src/game/container_dtors_wave1_mega.cpp`,
   independently recompiles & verifies 100.00% exact + 0 new overlaps!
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

def is_anti(va: int) -> bool:
    return any(a <= va < b for a, b in ANTI)

HDR = r"""// Auto-verified 100.00% exact Blizzard container dtors & helpers (Wave 1)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <intrin.h>

inline void* operator new(size_t, void* p) noexcept { return p; }

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern const char kFileNode[];
extern const char kFileBkt[];
static constexpr char kFileD[] = "D:\\BuildServer\\WoW\\1\\work\\Source\\Core\\Container\\HashMap.h";

extern "C" void ext_dtor0(void*) noexcept;
extern "C" void ext_dtor1(void*) noexcept;
extern "C" void ext_dtor2(void*) noexcept;
extern "C" void ext_dtor3(void*) noexcept;
extern "C" void ext_dtor4(void*) noexcept;
extern "C" void ext_dtor5(void*) noexcept;

static __forceinline uint32_t fnv1a_3(const char* s) noexcept {
    const char* p = s;
    uint32_t h = 0x811c9dc5u;
    for (;;) {
        uint32_t c = static_cast<uint8_t>(*p++);
        if (!c) break;
        h = (h ^ c) * 0x1000193u;
    }
    return h;
}

struct BlzSV { void* data; size_t sz; int64_t cap; ~BlzSV() noexcept { if (cap >= 0) blz_free(data, kFileVec, -6, 0); } };
struct BlzSVNull { void* data; size_t sz; int64_t cap; ~BlzSVNull() noexcept { if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } } };
struct BlzSV255 { void* data; size_t sz; int64_t cap; ~BlzSV255() noexcept { if (cap >= 0) blz_free(data, kFileVec, 255, 0); } };
template<int Id> struct ExtM {
    uint8_t dummy;
    ~ExtM() noexcept {
        if constexpr (Id == 0) ext_dtor0(this);
        else if constexpr (Id == 1) ext_dtor1(this);
        else if constexpr (Id == 2) ext_dtor2(this);
        else if constexpr (Id == 3) ext_dtor3(this);
        else if constexpr (Id == 4) ext_dtor4(this);
        else ext_dtor5(this);
    }
};
#pragma pack(push, 1)
template<typename T, int PadBytes, int Mode> struct BlzOpt {
    union { T val; }; uint8_t pad[PadBytes > 0 ? PadBytes : 1]; uint8_t has;
    BlzOpt() noexcept {}
    ~BlzOpt() noexcept { if (has) { val.~T(); if constexpr (Mode == 1) has = 0; } if constexpr (Mode == 2) has = 0; }
};
template<typename T, int Mode> struct BlzOpt0 {
    union { T val; }; uint8_t has;
    BlzOpt0() noexcept {}
    ~BlzOpt0() noexcept { if (has) { val.~T(); if constexpr (Mode == 1) has = 0; } if constexpr (Mode == 2) has = 0; }
};
#pragma pack(pop)
struct BlzOptPod { uint8_t has; ~BlzOptPod() noexcept { has = 0; } };
struct RefCtrl {
    void** vtbl; volatile long uses; volatile long weaks;
    void dec() noexcept {
        if (_InterlockedExchangeAdd(&uses, -1) == 1) {
            reinterpret_cast<void(*)(RefCtrl*)>(vtbl[2])(this);
            if (_InterlockedExchangeAdd(&weaks, -1) == 1) reinterpret_cast<void(*)(RefCtrl*)>(vtbl[3])(this);
        }
    }
    void dec_weak() noexcept { if (_InterlockedExchangeAdd(&weaks, -1) == 1) reinterpret_cast<void(*)(RefCtrl*)>(vtbl[3])(this); }
};
struct BlzSP { void* ptr; RefCtrl* ctrl; ~BlzSP() noexcept { if (ctrl) ctrl->dec(); } };
struct BlzWP { void* ptr; RefCtrl* ctrl; ~BlzWP() noexcept { if (ctrl) ctrl->dec_weak(); } };
struct Ref1_8 { void** vtbl; volatile long refs; void dec() noexcept { if (_InterlockedExchangeAdd(&refs, -1) == 1) reinterpret_cast<void(*)(Ref1_8*, int)>(vtbl[0])(this, 1); } };
struct Ref1_C { void** vtbl; uint32_t pad8; volatile long refs; void dec() noexcept { if (_InterlockedExchangeAdd(&refs, -1) == 1) reinterpret_cast<void(*)(Ref1_C*, int)>(vtbl[0])(this, 1); } };
struct BlzRef1_8 { Ref1_8* p; ~BlzRef1_8() noexcept { if (p) p->dec(); } };
struct BlzRef1_C { Ref1_C* p; ~BlzRef1_C() noexcept { if (p) p->dec(); } };
struct BlzVPtrDel { void* ptr; ~BlzVPtrDel() noexcept { if (ptr) { void** vt = *reinterpret_cast<void***>(ptr); reinterpret_cast<void(*)(void*, int)>(vt[0])(ptr, 1); } } };
struct BlzFreePtr { void* ptr; ~BlzFreePtr() noexcept { if (ptr) blz_free(ptr, kFileVec, -6, 0); } };

struct FnInfo { size_t size; size_t align; bool is_sbo_ok; };
struct FnBase {
    virtual ~FnBase() noexcept = default;
    virtual void invoke() = 0;
    virtual FnInfo get_info() const noexcept = 0;
    virtual void move_to(void* dst) noexcept = 0;
    virtual void clone_to(void* dst) const = 0;
};
struct BlzFn28 {
    union { alignas(8) uint8_t buf[0x28]; uintptr_t tag; };
    __forceinline bool is_heap() const noexcept { return (tag & 1ULL) != 0; }
    __forceinline FnBase* get() const noexcept {
        return is_heap() ? reinterpret_cast<FnBase*>(tag & ~1ULL) : reinterpret_cast<FnBase*>(const_cast<uint8_t*>(buf));
    }
    __forceinline void destroy() noexcept {
        if (FnBase* p = get()) {
            p->~FnBase();
            if (is_heap()) blz_free(reinterpret_cast<void*>(tag & ~1ULL), nullptr, -6, 0);
            tag = 1ULL;
        }
    }
    __forceinline void copy_from(const BlzFn28& o) noexcept {
        if (FnBase* src = o.get()) {
            FnInfo info = src->get_info();
            void* dst = (info.is_sbo_ok && info.size <= 0x28 && info.align <= 8)
                ? static_cast<void*>(buf)
                : blz_alloc(info.size, 11, nullptr, 0, -6, 0);
            if (dst != buf) tag = reinterpret_cast<uintptr_t>(dst) | 1ULL;
            src->clone_to(dst);
        }
    }
    BlzFn28& operator=(const BlzFn28& o) noexcept {
        if (&o != this) { destroy(); copy_from(o); }
        return *this;
    }
};

struct FlatMap8_32 {
    struct Bucket { int32_t key; uint8_t rest[4]; Bucket() noexcept : key(-2) {} };
    size_t cap; Bucket* buckets; size_t size; size_t tombstones; float max_load;
    FlatMap8_32() noexcept : cap(8), size(0), tombstones(0) {
        buckets = static_cast<Bucket*>(blz_alloc(8 * sizeof(Bucket), 0x24, kFileD, fnv1a_3(kFileD), 0xfb, 0));
        for (size_t i = 0; i < cap; ++i) { Bucket* p = &buckets[i]; if (p) new (p) Bucket(); }
        max_load = 0.75f;
    }
};
"""

def parse_mem(op_str: str, base_reg: str):
    m = re.search(rf"\[{base_reg}(?:\s*([+-])\s*(0x[0-9a-f]+|\d+))?\]", op_str)
    if not m:
        return None
    if not m.group(1):
        return 0
    v = int(m.group(2), 0)
    return v if m.group(1) == "+" else -v

def parse_member_dtors(body, base_reg, bias):
    ops = []
    k = 0
    while k < len(body):
        x = body[k]
        # 1. Optional wrapper
        if x.mnemonic == "cmp" and "byte ptr" in x.op_str and x.op_str.endswith(", 0") and k + 1 < len(body) and body[k + 1].mnemonic == "je":
            fd = parse_mem(x.op_str, base_reg)
            if fd is not None:
                skip_va = int(body[k + 1].op_str, 16)
                end_k = next((m for m in range(k + 2, len(body) + 1)
                              if (m < len(body) and body[m].address >= skip_va) or m == len(body)), None)
                if end_k is not None:
                    sub = body[k + 2:end_k]
                    sets_zero_out = (end_k < len(body) and body[end_k].mnemonic == "mov" and "byte ptr" in body[end_k].op_str
                                     and parse_mem(body[end_k].op_str, base_reg) == fd and body[end_k].op_str.endswith(", 0"))
                    if len(sub) >= 6 and sub[0].mnemonic == "cmp" and "qword ptr" in sub[0].op_str and sub[1].mnemonic == "jl":
                        cd = parse_mem(sub[0].op_str, base_reg)
                        if cd is not None and any(s.mnemonic == "call" and "0x14020bd90" in s.op_str for s in sub):
                            sets_zero_in = (sub[-1].mnemonic == "mov" and "byte ptr" in sub[-1].op_str
                                            and parse_mem(sub[-1].op_str, base_reg) == fd and sub[-1].op_str.endswith(", 0"))
                            kind_op = "opt_sv_out" if sets_zero_out else ("opt_sv_in" if sets_zero_in else "opt_sv_nz")
                            ops.append((kind_op, cd + bias - 0x10, fd + bias))
                            k = end_k + (1 if sets_zero_out else 0)
                            continue
                    if 2 <= len(sub) <= 3 and sub[0].mnemonic == "lea" and sub[1].mnemonic == "call" and not sub[1].op_str.startswith("qword"):
                        dd = parse_mem(sub[0].op_str, base_reg)
                        if dd is not None:
                            sets_zero_in = (len(sub) == 3 and sub[2].mnemonic == "mov" and "byte ptr" in sub[2].op_str
                                            and parse_mem(sub[2].op_str, base_reg) == fd and sub[2].op_str.endswith(", 0"))
                            kind_op = "opt_call_out" if sets_zero_out else ("opt_call_in" if sets_zero_in else "opt_call_nz")
                            ops.append((kind_op, dd + bias, fd + bias))
                            k = end_k + (1 if sets_zero_out else 0)
                            continue
            return None

        # 2. SmallVec direct
        if x.mnemonic == "cmp" and "qword ptr" in x.op_str and (x.op_str.endswith(", 0") or re.search(r",\s*r\w+$", x.op_str)) and k + 1 < len(body) and body[k + 1].mnemonic == "jl":
            cd = parse_mem(x.op_str, base_reg)
            if cd is not None:
                skip_va = int(body[k + 1].op_str, 16)
                end_k = next((m for m in range(k + 2, len(body) + 1)
                              if (m < len(body) and body[m].address >= skip_va) or m == len(body)), None)
                if end_k is not None:
                    sub = body[k + 2:end_k]
                    if any(s.mnemonic == "call" and "0x14020bd90" in s.op_str for s in sub) and len(sub) <= 10:
                        sets_null = any(s.mnemonic == "mov" and "qword ptr" in s.op_str and (s.op_str.endswith(", 0") or re.search(r",\s*r\w+$", s.op_str)) and parse_mem(s.op_str, base_reg) == cd - 0x10 for s in sub)
                        line255 = any(s.mnemonic == "mov" and "0xff" in s.op_str for s in sub)
                        ops.append(("sv_null" if sets_null else ("sv_255" if line255 else "sv"), cd + bias - 0x10, 0))
                        k = end_k
                        continue
            return None

        # 3. opt_pod
        if x.mnemonic == "mov" and "byte ptr" in x.op_str and x.op_str.endswith(", 0"):
            fd = parse_mem(x.op_str, base_reg)
            if fd is not None and fd + bias >= 0:
                ops.append(("opt_pod", fd + bias, 0)); k += 1; continue

        # 4. Direct member dtor call
        if x.mnemonic == "lea" and x.op_str.startswith("rcx,") and k + 1 < len(body) and body[k + 1].mnemonic == "call" and not body[k + 1].op_str.startswith("qword"):
            if "0x14020bd90" not in body[k + 1].op_str:
                dd = parse_mem(x.op_str, base_reg)
                if dd is not None and dd + bias >= 0:
                    ops.append(("call", dd + bias, body[k + 1].op_str)); k += 2; continue

        # 5. SharedPtr / WeakPtr / Ref1 / VPtrDel / FreePtr
        if x.mnemonic == "mov" and "qword ptr" in x.op_str and k + 2 < len(body) and body[k + 1].mnemonic == "test" and body[k + 2].mnemonic == "je":
            sd = parse_mem(x.op_str, base_reg)
            if sd is not None and sd + bias >= 0:
                skip_va = int(body[k + 2].op_str, 16)
                end_k = next((m for m in range(k + 3, len(body) + 1)
                              if (m < len(body) and body[m].address >= skip_va) or m == len(body)), None)
                if end_k is not None:
                    sub = body[k + 3:end_k]
                    locks = [s for s in sub if "lock" in s.mnemonic or "lock" in s.op_str]
                    if len(locks) == 2: ops.append(("shared_ptr", sd + bias - 8, 0)); k = end_k; continue
                    if len(locks) == 1:
                        if any("+ 0x18]" in s.op_str for s in sub): ops.append(("weak_ptr", sd + bias - 8, 0)); k = end_k; continue
                        if any("edx, 1" in s.op_str for s in sub):
                            ops.append(("ref1_8" if "+ 8]" in locks[0].op_str else "ref1_c", sd + bias, 0)); k = end_k; continue
                    if len(sub) <= 5 and any(s.mnemonic == "call" and "qword ptr [rax" in s.op_str for s in sub):
                        ops.append(("vptr_del", sd + bias, 0)); k = end_k; continue
                    if len(sub) <= 6 and any(s.mnemonic == "call" and "0x14020bd90" in s.op_str for s in sub):
                        ops.append(("free_ptr", sd + bias, 0)); k = end_k; continue
        return None
    return ops

def build_fields(ops, start_cur=0, stride=None):
    fwd = list(reversed(ops))
    fields = []; cur = start_cur; cid = 0
    for kind, off, extra in fwd:
        if off < cur: return None
        if off > cur:
            fields.append(f"    uint8_t _p{cur}[{off - cur}];")
            cur = off
        if kind == "sv": fields.append(f"    BlzSV f_{off};"); cur += 24
        elif kind == "sv_null": fields.append(f"    BlzSVNull f_{off};"); cur += 24
        elif kind == "sv_255": fields.append(f"    BlzSV255 f_{off};"); cur += 24
        elif kind in ("opt_sv_nz", "opt_sv_in", "opt_sv_out"):
            gap = extra - (off + 24)
            if gap < 0: return None
            md_id = 0 if kind.endswith("nz") else (1 if kind.endswith("in") else 2)
            fields.append(f"    BlzOpt0<BlzSV, {md_id}> f_{off};" if gap == 0 else f"    BlzOpt<BlzSV, {gap}, {md_id}> f_{off};")
            cur = extra + 1
        elif kind in ("opt_call_nz", "opt_call_in", "opt_call_out"):
            gap = extra - (off + 1)
            if gap < 0: return None
            md_id = 0 if kind.endswith("nz") else (1 if kind.endswith("in") else 2)
            c = cid % 6; cid += 1
            fields.append(f"    BlzOpt0<ExtM<{c}>, {md_id}> f_{off};" if gap == 0 else f"    BlzOpt<ExtM<{c}>, {gap}, {md_id}> f_{off};")
            cur = extra + 1
        elif kind == "opt_pod": fields.append(f"    BlzOptPod f_{off};"); cur += 1
        elif kind == "call": c = cid % 6; cid += 1; fields.append(f"    ExtM<{c}> f_{off};"); cur += 1
        elif kind == "shared_ptr": fields.append(f"    BlzSP f_{off};"); cur += 16
        elif kind == "weak_ptr": fields.append(f"    BlzWP f_{off};"); cur += 16
        elif kind == "ref1_8": fields.append(f"    BlzRef1_8 f_{off};"); cur += 8
        elif kind == "ref1_c": fields.append(f"    BlzRef1_C f_{off};"); cur += 8
        elif kind == "vptr_del": fields.append(f"    BlzVPtrDel f_{off};"); cur += 8
        elif kind == "free_ptr": fields.append(f"    BlzFreePtr f_{off};"); cur += 8
        else: return None
    if stride is not None:
        if cur > stride: return None
        if cur < stride: fields.append(f"    uint8_t _tail[{stride - cur}];")
    return fields

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    t0 = time.time()
    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    raw = pe.sections[0].get_data()
    tbase = 0x140000000 + pe.sections[0].VirtualAddress
    cl, env = msvc_env.get_msvc_env("14.28")
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    csv_path = ROOT / "config" / "functions.csv"
    rows = list(csv.DictReader(csv_path.open("r", encoding="utf-8", newline="")))
    assert len(rows) >= 240000
    fieldnames = list(rows[0].keys())
    matched = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"] == "matched")
    m_starts = [x[0] for x in matched]
    def overlaps_matched(a: int, b: int) -> bool:
        idx = bisect.bisect_right(m_starts, b)
        for j in range(max(0, idx - 6), min(len(matched), idx + 2)):
            if matched[j][0] < b and a < matched[j][1]: return True
        return False

    # === 1. SmallVec::~SmallVec() (WIDENED!) ===
    sv_cands = {}
    sv_pats = [
        b"\x48\x8b\x71\x08", b"\x48\x8b\x41\x08", b"\x48\x8b\x51\x08",
        b"\x48\x8b\x79\x08", b"\x48\x8b\x59\x08", b"\x4c\x8b\x41\x08",
        b"\x4c\x8b\x49\x08", b"\x4c\x8b\x71\x08", b"\x4c\x8b\x79\x08",
    ]
    seen_sv = set()
    for pat in sv_pats:
        pos = 0
        while True:
            i = raw.find(pat, pos)
            if i < 0: break
            pos = i + 1
            st = i & ~0xF
            for cand in (st, st - 16, st - 32):
                if cand < 0 or cand in seen_sv or i - cand > 44: continue
                seen_sv.add(cand)
                va = tbase + cand
                if is_anti(va): continue
                b = raw[cand:cand + 0x500]
                has_free = False; p = 0
                while True:
                    j = b.find(b"\xe8", p)
                    if j < 0 or j + 5 > len(b): break
                    p = j + 1
                    rel = int.from_bytes(b[j + 1:j + 5], "little", signed=True)
                    if va + j + 5 + rel == 0x14020bd90: has_free = True; break
                if not has_free: continue
                hb = raw[cand:cand + 56]
                if not any(x in hb for x in (b"\x48\x8b\x01", b"\x48\x8b\x39", b"\x48\x8b\x19", b"\x48\x8b\x31", b"\x4c\x8b\x01", b"\x4c\x8b\x29")): continue
                ins_list = list(md.disasm(raw[cand:cand + 0x580], va))
                if not ins_list or ins_list[0].mnemonic not in ("mov", "push", "sub", "cmp", "lea", "xor", "test"): continue
                end_off = None; has_back_jne = False
                for ins in ins_list:
                    if ins.mnemonic == "jne" and ins.op_str.startswith("0x"):
                        tgt = int(ins.op_str, 16)
                        if va < tgt < ins.address: has_back_jne = True
                    if ins.mnemonic == "ret": end_off = (ins.address - va) + ins.size; break
                if not has_back_jne or end_off is None or end_off < 48 or end_off > 0x500: continue
                if overlaps_matched(va, va + end_off): continue
                sv_cands[va] = (end_off, [x for x in ins_list if x.address < va + end_off])

    gen = []
    for va, (ln, ins) in sorted(sv_cands.items()):
        loop_jne = None
        for idx in range(len(ins) - 1, 3, -1):
            if ins[idx].mnemonic == "jne" and ins[idx].op_str.startswith("0x"):
                tgt = int(ins[idx].op_str, 16)
                if va < tgt < ins[idx].address and ins[idx - 1].mnemonic == "cmp":
                    loop_jne = idx; loop_top = tgt; break
        if loop_jne is None: continue
        top_idx = next((idx for idx, x in enumerate(ins) if x.address == loop_top), None)
        if top_idx is None: continue
        stride = None; it_reg = ins[loop_jne - 1].op_str.split(",")[0].strip()
        base_reg = None; bias = 0; body_end = loop_jne - 1
        for j in range(loop_jne - 2, max(top_idx - 1, loop_jne - 6), -1):
            x = ins[j]
            if x.mnemonic == "add" and x.op_str.startswith(f"{it_reg}, "):
                try: stride = int(x.op_str.split(",")[1].strip(), 0); body_end = min(body_end, j)
                except ValueError: pass
            elif x.mnemonic == "sub" and x.op_str.startswith(f"{it_reg}, -"):
                try: stride = int(x.op_str.split(",")[1].strip().lstrip("-"), 0); body_end = min(body_end, j)
                except ValueError: pass
            elif x.mnemonic in ("add", "sub") and base_reg is None:
                reg_cand = x.op_str.split(",")[0].strip()
                try:
                    s2 = int(x.op_str.split(",")[1].strip().lstrip("-"), 0)
                    if stride is None or s2 == stride:
                        base_reg = reg_cand; body_end = min(body_end, j)
                except ValueError: pass
        if stride is None or stride < 8 or stride > 0x400: continue
        if base_reg is not None:
            for j in range(top_idx - 1, max(-1, top_idx - 6), -1):
                if ins[j].mnemonic == "lea" and ins[j].op_str.startswith(f"{base_reg},"):
                    d = parse_mem(ins[j].op_str, it_reg)
                    if d is not None: bias = d; break
        else:
            base_reg = it_reg; bias = 0
        ops = parse_member_dtors(ins[top_idx:body_end], base_reg, bias)
        if not ops: continue
        tail = ins[loop_jne + 1:]
        if not any(x.mnemonic == "call" and "0x14020bd90" in x.op_str for x in tail): continue
        fields = build_fields(ops, start_cur=0, stride=stride)
        if not fields: continue
        for mode in (0, 1, 2, 3, 4):
            sn = f"SVD_{va:x}_{mode}"
            if mode == 0: tail_c = "if ((cap & 0x8000000000000000ULL) == 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; cap &= ~0x8000000000000000ULL; }"
            elif mode == 1: tail_c = "if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; cap = 0; }"
            elif mode == 3: tail_c = "if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; }"
            elif mode == 4: tail_c = "if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; }"
            else: tail_c = "if (cap >= 0) blz_free(data, kFileVec, -6, 0);"
            loop_c = "Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem();" if mode != 4 else "Elem* e = data + size; for (Elem* b = data; b != e; ++b) b->~Elem();"
            code = (
                f"struct {sn} {{\n#pragma pack(push, 1)\n    struct Elem {{\n" + "\n".join(fields) + "\n    };\n#pragma pack(pop)\n"
                f"    Elem* data;\n    size_t size;\n    int64_t cap;\n"
                f"    __forceinline void dtor() noexcept {{ {loop_c} {tail_c} }}\n}};\n"
                f"extern \"C\" void svd_{va:x}_{mode}({sn}* v) noexcept {{ v->dtor(); }}\n"
            )
            gen.append((va, ln, f"svd_{va:x}_{mode}", code))

    # === 2. blz::unordered_map::~unordered_map() (known exact patterns!) ===
    um_pats = [
        (b"\x48\x8b\x49\x08\x48\x85\xc9\x0f\x84", "dtor"),
        (b"\x48\x8b\x49\x08\x48\x85\xc9\x74", "dtor"),
        (b"\x48\x8b\x49\x10\x48\x85\xc9\x0f\x84", "dtor"),
        (b"\x48\x8b\x49\x10\x48\x85\xc9\x74", "dtor"),
        (b"\x48\x8b\x49\x18\x48\x85\xc9\x0f\x84", "dtor"),
        (b"\x48\x8b\x49\x18\x48\x85\xc9\x74", "dtor"),
        (b"\x48\x8b\x49\x20\x48\x85\xc9\x0f\x84", "dtor"),
        (b"\x48\x8b\x49\x28\x48\x85\xc9\x0f\x84", "dtor"),
        (b"\x48\x8b\x49\x30\x48\x85\xc9\x0f\x84", "dtor"),
    ]
    um_cands = {}
    for pat, _ in um_pats:
        pos = 0
        while True:
            i = raw.find(pat, pos)
            if i < 0: break
            pos = i + 1
            st = i & ~0xF
            if i - st > 0x20: continue
            va = tbase + st
            if va in um_cands or is_anti(va): continue
            insns = list(md.disasm(raw[i:i + 20], tbase + i))
            j_ins = next((x for x in insns if x.mnemonic == "je"), None)
            if not j_ins: continue
            jtgt = int(j_ins.op_str, 16)
            if not (va < jtgt < va + 0x600): continue
            end_off = None
            for ins in md.disasm(raw[jtgt - tbase:jtgt - tbase + 64], jtgt):
                if ins.mnemonic == "ret": end_off = (ins.address - tbase) + ins.size; break
                if ins.mnemonic in ("int3", "jmp"): break
            if end_off is None: continue
            ln = (tbase + end_off) - va
            if ln < 60 or ln > 0x600 or overlaps_matched(va, va + ln): continue
            b = raw[st:end_off]; has_free = False; p = 0
            while True:
                j = b.find(b"\xe8", p)
                if j < 0 or j + 5 > len(b): break
                p = j + 1
                if va + j + 5 + int.from_bytes(b[j + 1:j + 5], "little", signed=True) == 0x14020bd90: has_free = True; break
            if has_free: um_cands[va] = ln

    for va, ln in sorted(um_cands.items()):
        ins = list(md.disasm(raw[va - tbase:va - tbase + ln], va))
        inner_jne = None
        for idx in range(len(ins) - 1, 5, -1):
            if ins[idx].mnemonic == "jne" and ins[idx - 1].mnemonic == "test" and ins[idx - 2].mnemonic == "mov":
                tgt = int(ins[idx].op_str, 16)
                if va < tgt < ins[idx].address: inner_jne = idx; inner_top = tgt; break
        if inner_jne is None: continue
        top_idx = next((idx for idx, x in enumerate(ins) if x.address == inner_top), None)
        if top_idx is None: continue
        mp = [p.strip() for p in ins[inner_jne - 2].op_str.split(",")]
        if len(mp) != 2: continue
        node_reg, next_reg = mp[0], mp[1]
        free_idx = next((j for j in range(inner_jne - 3, top_idx - 1, -1) if ins[j].mnemonic == "call" and "0x14020bd90" in ins[j].op_str), None)
        if free_idx is None: continue
        body_all = ins[top_idx:free_idx]
        setup_idxs = set()
        for j in range(len(body_all) - 1, max(-1, len(body_all) - 8), -1):
            x = body_all[j]; m = x.mnemonic; op = x.op_str
            if m == "call": break
            if (m == "xor" and op == "r9d, r9d") or (m == "lea" and op.startswith("rdx, [rip")) or (m == "lea" and op.startswith("r8d,")) or (m == "mov" and op == f"rcx, {node_reg}") or (m == "mov" and op.startswith("r8d,")):
                setup_idxs.add(j)
        body = [x for j, x in enumerate(body_all) if j not in setup_idxs and not (x.mnemonic == "mov" and x.op_str == f"{next_reg}, qword ptr [{node_reg}]")]
        ops = parse_member_dtors(body, node_reg, 0)
        if not ops: continue
        fields = build_fields(ops, start_cur=8, stride=None)
        if not fields: continue
        fields.insert(0, "    Node* next;")
        map_off = 0
        for j in range(0, min(8, len(ins))):
            if ins[j].mnemonic == "mov" and ins[j].op_str.startswith("rcx, qword ptr [rcx"):
                d = parse_mem(ins[j].op_str, "rcx")
                if d is not None and d >= 8: map_off = d - 8; break
        pad_s = f"    uint8_t _mpad[{map_off}];\n" if map_off > 0 else ""
        sn = f"UM_{va:x}"
        code = (
            f"struct {sn} {{\n#pragma pack(push, 1)\n    struct Node {{\n" + "\n".join(fields) + "\n    };\n#pragma pack(pop)\n"
            f"{pad_s}    size_t bucket_count;\n    Node** buckets;\n    size_t size;\n"
            f"    __forceinline void run() noexcept {{\n"
            f"        if (buckets) {{\n            for (size_t i = 0; i < bucket_count; ++i) {{\n"
            f"                Node* n = buckets[i];\n"
            f"                while (n) {{ Node* next = n->next; n->~Node(); blz_free(n, kFileNode, -6, 0); n = next; }}\n"
            f"            }}\n            blz_free(buckets, kFileBkt, -6, 0);\n            buckets = nullptr;\n        }}\n    }}\n}};\n"
            f"extern \"C\" void umap_{va:x}({sn}* m) noexcept {{ m->run(); }}\n"
        )
        gen.append((va, ln, f"umap_{va:x}", code))

    # === 3. Proven standalone exacts: FlatMap8_32 uninit_def (228B), BlzFn28 assign (211B), BlzFn28 destroy_range (103B) ===
    fixed = [
        (0x14085e5c0, 228, "fm8_32_uninit_def",
         'extern "C" void fm8_32_uninit_def(FlatMap8_32* first, FlatMap8_32* last) noexcept { for (; first != last; ++first) { if (first) new (first) FlatMap8_32(); } }\n'),
        (0x14036f930, 211, "blz_fn28_assign",
         'extern "C" BlzFn28* blz_fn28_assign(BlzFn28* dst, const BlzFn28* src) noexcept { return &(*dst = *src); }\n'),
        (0x1402175e0, 103, "blz_fn28_destroy_range",
         'extern "C" void blz_fn28_destroy_range(BlzFn28* first, BlzFn28* last) noexcept { for (; first != last; ++first) first->destroy(); }\n'),
    ]
    for va, ln, fn, code in fixed:
        if not overlaps_matched(va, va + ln):
            gen.append((va, ln, fn, code))

    print(f"Total synthesized candidates: {len(gen)} (sv_cands={len(sv_cands)}, um_cands={len(um_cands)})", flush=True)
    chunks = [gen[i::8] for i in range(8)]
    def run_chunk(idx):
        if not chunks[idx]: return []
        by_name = {fn: (va, ln, code) for va, ln, fn, code in chunks[idx]}
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td)/f"c{idx}.cpp"; obj = pathlib.Path(td)/f"c{idx}.obj"
            cpp.write_text(HDR + "\n" + "\n".join(x[3] for x in chunks[idx]), encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
            if r.returncode: raise RuntimeError(r.stdout[:1200] + r.stderr[:1200])
            ex = []
            for fn, cc, cr in match.extract_coff_functions(obj):
                if fn not in by_name: continue
                va, ln, code = by_name[fn]
                si = va - tbase
                if si + len(cc) <= len(raw) and raw[si + len(cc) - 1] == 0xc3:
                    mb, tot = match.compare_bytes(cc, cr, raw[si:si + len(cc)])
                    if mb == tot: ex.append((va, len(cc), fn, code))
            return ex

    exact_map = {}
    with ThreadPoolExecutor(max_workers=8) as pool:
        for part in pool.map(run_chunk, range(8)):
            for va, ln, fn, code in part:
                if va not in exact_map or ln > exact_map[va][0]:
                    exact_map[va] = (ln, fn, code)

    winners = []
    chosen_iv = []
    for va, (ln, fn, code) in sorted(exact_map.items(), key=lambda kv: (-kv[1][0], kv[0])):
        if any(a < va + ln and va < b for a, b in chosen_iv): continue
        if overlaps_matched(va, va + ln): continue
        chosen_iv.append((va, va + ln))
        winners.append((va, ln, fn, code))
    winners.sort(key=lambda x: x[0])

    total_bytes = sum(x[1] for x in winners)
    print(f"\nSTRICT 100.00% EXACT CONTAINER DTORS WAVE 1: {len(winners)} funcs (+{total_bytes:,}B net) in {time.time()-t0:.2f}s!!")
    for va, ln, fn, _ in winners:
        print(f"  0x{va:09x}  {ln:4d}B  {fn}")

    if not args.apply or not winners:
        return

    out_cpp = ROOT / "src" / "game" / "container_dtors_wave1_mega.cpp"
    out_cpp.write_text(
        HDR + "\n// Winning 100.00% exact functions (" + f"{len(winners)} funcs, +{total_bytes:,}B net):\n"
        + "\n".join(x[3] for x in winners) + "\n",
        encoding="utf-8",
    )

    with tempfile.TemporaryDirectory() as vtd:
        vobj = pathlib.Path(vtd) / "verify.obj"
        vr = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{vobj}", str(out_cpp)], env=env, capture_output=True, text=True)
        if vr.returncode != 0:
            raise RuntimeError("Verify compile failed:\n" + vr.stdout + vr.stderr)
        vfuncs = {n: (cc, cr) for n, cc, cr in match.extract_coff_functions(vobj)}
        for va, ln, fn, _ in winners:
            assert fn in vfuncs, f"Missing {fn}"
            cc, cr = vfuncs[fn]
            assert len(cc) == ln
            mb, tot = match.compare_bytes(cc, cr, raw[va - tbase:va - tbase + ln])
            assert mb == tot == ln
    print(f"INDEPENDENT RECOMPILE VERIFIED: {len(winners)}/{len(winners)} = 100.00% EXACT!")

    # Atomic CSV update + crooked sub-row cleanup
    new_spans = [(va, va + ln, ln, fn) for va, ln, fn, _ in winners]
    cleaned = []
    removed_sub = 0
    replaced = set()
    for r in rows:
        a = int(r["address"], 16)
        b = a + int(r["size"])
        drop = False
        for na, nb, nln, fn in new_spans:
            if a == na:
                r["size"] = str(nln); r["status"] = "matched"; r["unit"] = "src/game/container_dtors_wave1_mega.cpp"
                if not r["name"] or r["name"].startswith("sub_"): r["name"] = fn
                replaced.add(na); break
            elif na < a < nb or (a < na and b > na):
                assert r["status"] != "matched", f"Overlap with matched row 0x{a:x}!"
                drop = True; removed_sub += 1; break
        if not drop:
            cleaned.append(r)
    for na, nb, nln, fn in new_spans:
        if na not in replaced:
            cleaned.append({
                "address": f"0x{na:016X}", "rva": f"0x{na - 0x140000000:08X}",
                "size": str(nln), "name": fn, "status": "matched",
                "unit": "src/game/container_dtors_wave1_mega.cpp", "unwind_rva": "",
            })
    cleaned.sort(key=lambda r: int(r["address"], 16))
    assert len(cleaned) >= 240000
    tmp_csv = csv_path.with_suffix(".csv.tmp")
    with tmp_csv.open("w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader(); w.writerows(cleaned)
    os.replace(tmp_csv, csv_path)
    print(f"CSV updated cleanly! +{len(winners)} matched (+{total_bytes:,}B), {removed_sub} crooked sub-rows cleaned, total rows={len(cleaned):,}.")

if __name__ == "__main__":
    main()
