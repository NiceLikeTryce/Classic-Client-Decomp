#!/usr/bin/env python3
"""Automated full-binary sweeper for multi-arg Lua Event Dispatchers:
  - 48894c240853415441554157 (void + N args in struct*): ~120 functions (~91KB!)
  - 48894c24085356415441554157 (bool + N args in struct*): ~12+ functions (~9KB!)
Auto-parses each field's offset and Lua push type from the push chain between
ev_push_void/ev_push_bool and ev_pcall_wrap, compiles with MSVC 14.28.29910,
and verifies strict 100.0% exact masked byte match!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import re
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod
import sweep_sv_op_assign_mc as sw_base

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "lua_ev_dispatch3.cpp"
CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\HostX64\x64\cl.exe"

EV_GUARD_CTOR = 0x1409690A0
EV_GUARD_DTOR = 0x1409691C0
EV_PUSH_VOID = 0x14096A3E0
EV_PUSH_BOOL = 0x14096A4C0
EV_PCALL_WRAP = 0x140969700
LUA_CHECKSTACK = 0x14058F490

HEADER = r"""namespace wow {
struct EvNode { unsigned long long id; unsigned long long pad; };
struct EvListener { unsigned int pad0; unsigned int flag; void* frame; };
struct EvVec {
    EvNode* data;
    unsigned long long count;
};
struct EvLuaGuard { unsigned char buf[0x190]; EvLuaGuard(EvVec* v); ~EvLuaGuard(); };
struct EvScope { unsigned char buf[0x20]; EvScope(unsigned long long hash, unsigned long long id); ~EvScope(); };

extern bool ev_should_fire_v(EvVec* vec, EvNode* it);
extern bool ev_should_fire_b(EvVec* vec, bool arg0, EvNode* it);
extern void* ev_get_lua_state();
extern void ev_get_listeners(unsigned long long id, EvListener* out, int tag);
extern int ev_push_void(void* L, unsigned long long hash, unsigned int flag, unsigned long long id);
extern int ev_push_bool(void* L, unsigned long long hash, bool arg0, unsigned int flag, unsigned long long id);
extern void ev_pcall_wrap(void* L, int nargs, int nret);
extern void ev_set_frame(void* L, void* frame);
extern void ev_lua_hook(void* L);
extern int lua_checkstack(void* L, int n);
extern void lua_error_msg(void* L, const char* msg);
extern void lua_pushnumber(void* L, double v);
extern void lua_pushboolean(void* L, int v);
extern void lua_pushstring(void* L, const char* s);
extern void lua_pushobj(void* L, const void* obj);
extern void lua_push_i32_direct(void* L, int v);
extern void lua_push_u32_direct(void* L, unsigned int v);
extern int lua_push_custom(void* L, const void* obj);
extern const char g_oom[];

struct EvLuaCtx {
    void* cur_frame;
    int depth;
    int locked;
    unsigned char pad[0x18];
    void* top_frame;
    int hook;
};
extern EvLuaCtx ev_ctx;

struct EvFrameScope {
    void* saved;
    void* L;
    __forceinline EvFrameScope(void* l, const EvListener* p) : saved(ev_ctx.cur_frame), L(l) {
        if (++ev_ctx.depth && !ev_ctx.locked) {
            void* frame = p->frame;
            ev_set_frame(L, frame);
            void* f2 = p->frame;
            ev_ctx.cur_frame = f2;
            if (f2 && !ev_ctx.top_frame) {
                ev_ctx.top_frame = f2;
                if (ev_ctx.hook) ev_lua_hook(L);
            }
        }
    }
    __forceinline ~EvFrameScope() {
        if (ev_ctx.depth && !ev_ctx.locked) {
            ev_set_frame(L, saved);
            ev_ctx.cur_frame = saved;
            if (saved && !ev_ctx.top_frame) {
                ev_ctx.top_frame = saved;
                if (ev_ctx.hook) ev_lua_hook(L);
            }
        }
        if (--ev_ctx.depth <= 0) {
            ev_ctx.depth = 0;
            ev_ctx.top_frame = nullptr;
        }
    }
};

static __forceinline EvListener* ev_skip(EvListener* p, EvListener* end) {
    while (p != end && !p->flag) ++p;
    return p;
}

static __forceinline int push_bool(void* L, const bool* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushboolean(L, *p);
    return 1;
}
static __forceinline int push_i32(void* L, const int* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushnumber(L, (double)*p);
    return 1;
}
static __forceinline int push_u32(void* L, const unsigned int* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushnumber(L, (double)*p);
    return 1;
}
static __forceinline int push_f32(void* L, const float* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushnumber(L, (double)*p);
    return 1;
}
static __forceinline int push_f64(void* L, const double* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushnumber(L, *p);
    return 1;
}
static __forceinline int push_str(void* L, const char* const* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushstring(L, *p);
    return 1;
}
static __forceinline int push_obj(void* L, const void* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushobj(L, p);
    return 1;
}
static __forceinline int push_i32_dir(void* L, const int* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_push_i32_direct(L, *p);
    return 1;
}
static __forceinline int push_u8_num(void* L, const unsigned char* p) {
    if (!lua_checkstack(L, 1)) { lua_error_msg(L, g_oom); return 0; }
    lua_pushnumber(L, (double)*p);
    return 1;
}
"""


def parse_offset(op_str: str, base_reg: str) -> int | None:
    # Matches [r12], [r12 + 4], [r12 + 0x10]
    m = re.search(rf"\[{base_reg}(?:\s*\+\s*(0x[0-9a-f]+|\d+))?\]", op_str)
    if not m:
        return None
    if m.group(1) is None:
        return 0
    return int(m.group(1), 0)


def parse_func(md, fb: bytes, va: int, has_bool0: bool):
    insns = list(md.disasm(fb, va))
    # Find arg pointer register:
    # For void+struct: mov r12/r13, rdx around +0x13
    # For bool+struct: mov r12/r13, r8 around +0x1e
    arg_reg = None
    for ins in insns[:12]:
        if not has_bool0 and ins.mnemonic == "mov" and ins.op_str.endswith(", rdx"):
            arg_reg = ins.op_str.split(",")[0].strip()
            break
        if has_bool0 and ins.mnemonic == "mov" and ins.op_str.endswith(", r8"):
            arg_reg = ins.op_str.split(",")[0].strip()
            break
    if not arg_reg:
        return None

    # Find movabs imm64 (event hash)
    ev_hash = None
    for ins in insns[:40]:
        if ins.mnemonic == "movabs":
            ev_hash = int(ins.op_str.split(", ")[1], 16)
            break
    if ev_hash is None:
        return None

    # Locate ev_push_void / ev_push_bool and ev_pcall_wrap
    i_start = None
    i_end = None
    for idx, ins in enumerate(insns):
        if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
            tgt = int(ins.op_str, 16)
            if tgt in (EV_PUSH_VOID, EV_PUSH_BOOL) and i_start is None:
                i_start = idx
            elif tgt == EV_PCALL_WRAP and i_start is not None:
                i_end = idx
                break
    if i_start is None or i_end is None:
        return None

    # Parse push sequence between i_start+1 and i_end
    fields = []
    i = i_start + 1
    while i < i_end:
        ins = insns[i]
        # Case 1: lua_checkstack(L, 1) block
        if ins.mnemonic == "call" and ins.op_str.startswith("0x") and int(ins.op_str, 16) == LUA_CHECKSTACK:
            # Find the jne target (the push branch)
            jne_tgt = None
            for k in range(i + 1, min(i + 8, i_end)):
                if insns[k].mnemonic == "jne":
                    jne_tgt = int(insns[k].op_str, 16)
                    break
            if jne_tgt is None:
                return None
            # Find index of jne_tgt
            j = None
            for k in range(i + 1, i_end):
                if insns[k].address == jne_tgt:
                    j = k
                    break
            if j is None:
                return None
            # Inspect instructions from j up to next call
            push_insns = []
            k = j
            while k < i_end and insns[k].mnemonic != "call":
                push_insns.append(insns[k])
                k += 1
            if k >= i_end:
                return None
            # Classify push_insns
            ftype = None
            foff = None
            mnems = [x.mnemonic for x in push_insns]
            ops = [x.op_str for x in push_insns]
            if len(push_insns) == 1 and mnems[0] == "mov" and ops[0] == f"rdx, {arg_reg}":
                ftype, foff = "obj", 0
            elif len(push_insns) == 1 and mnems[0] == "lea" and ops[0].startswith("rdx, "):
                off = parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "obj", off
            elif len(push_insns) == 1 and mnems[0] == "mov" and ops[0].startswith("rdx, qword ptr"):
                off = parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "str", off
            elif len(push_insns) == 1 and mnems[0] == "movzx" and ops[0].startswith("edx, byte ptr"):
                off = parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "bool", off
            elif len(push_insns) == 1 and mnems[0] == "mov" and ops[0].startswith("edx, dword ptr"):
                off = parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "i32_dir", off
            elif len(push_insns) == 2 and mnems == ["movd", "cvtdq2pd"]:
                off = parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "i32", off
            elif len(push_insns) == 2 and mnems == ["mov", "cvtsi2sd"] and ops[0].startswith("eax, dword ptr"):
                off = parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "u32", off
            elif len(push_insns) == 3 and mnems[0] == "xorps" and mnems[1] == "mov" and mnems[2] == "cvtsi2sd":
                off = parse_offset(ops[1], arg_reg)
                if off is not None:
                    ftype, foff = "u32", off
            elif len(push_insns) == 1 and mnems[0] == "cvtss2sd":
                off = parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "f32", off
            elif len(push_insns) == 2 and mnems == ["xorps", "cvtss2sd"]:
                off = parse_offset(ops[1], arg_reg)
                if off is not None:
                    ftype, foff = "f32", off
            elif len(push_insns) == 1 and mnems[0] == "movsd":
                off = parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "f64", off
            elif len(push_insns) == 2 and mnems == ["movzx", "cvtsi2sd"] and "byte ptr" in ops[0]:
                off = parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "u8_num", off
            elif len(push_insns) == 3 and mnems == ["xorps", "movzx", "cvtsi2sd"] and "byte ptr" in ops[1]:
                off = parse_offset(ops[1], arg_reg)
                if off is not None:
                    ftype, foff = "u8_num", off
            if ftype is None:
                return None
            fields.append((ftype, foff))
            i = k + 1
            continue
        i += 1

    if not fields:
        return None
    return (has_bool0, ev_hash, tuple(fields))


def emit_func(idx: int, spec) -> str:
    has_bool0, ev_hash, fields = spec
    fn = f"lua_ev3_{idx}"
    sig = f"void {fn}(EvVec* self, bool arg0, const char* arg)" if has_bool0 else f"void {fn}(EvVec* self, const char* arg)"
    sf = "ev_should_fire_b(self, arg0, it)" if has_bool0 else "ev_should_fire_v(self, it)"
    ep = f"ev_push_bool(L, 0x{ev_hash:016x}ull, arg0, p->flag, it->id)" if has_bool0 else f"ev_push_void(L, 0x{ev_hash:016x}ull, p->flag, it->id)"
    push_lines = []
    for k, (ft, off) in enumerate(fields):
        if ft == "bool":
            call = f"push_bool(L, (const bool*)(arg + {off}))"
        elif ft == "i32":
            call = f"push_i32(L, (const int*)(arg + {off}))"
        elif ft == "u32":
            call = f"push_u32(L, (const unsigned int*)(arg + {off}))"
        elif ft == "f32":
            call = f"push_f32(L, (const float*)(arg + {off}))"
        elif ft == "f64":
            call = f"push_f64(L, (const double*)(arg + {off}))"
        elif ft == "str":
            call = f"push_str(L, (const char* const*)(arg + {off}))"
        elif ft == "obj":
            call = f"push_obj(L, arg + {off})"
        elif ft == "i32_dir":
            call = f"push_i32_dir(L, (const int*)(arg + {off}))"
        elif ft == "u8_num":
            call = f"push_u8_num(L, (const unsigned char*)(arg + {off}))"
        else:
            raise ValueError(ft)
        if k == 0:
            if has_bool0:
                push_lines.append(f"                    int n = 1 + {call};")
            else:
                push_lines.append(f"                    int n = {call};")
        else:
            push_lines.append(f"                    n += {call};")
    body_push = "\n".join(push_lines)
    return f"""{sig} {{
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {{
        if ({sf}) {{
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x{ev_hash:016x}ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {{
                {{
                    EvFrameScope fs(L, p);
                    int nret = {ep};
{body_push}
                    ev_pcall_wrap(L, n, nret);
                }}
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }}
        }}
    }}
}}"""


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    blob = bytes(ts.get_data())
    base = 0x140000000 + ts.VirtualAddress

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

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    cands = []
    seen = set()

    for has_bool0, pfx in [
        (False, bytes.fromhex("48894c240853415441554157")),
        (True,  bytes.fromhex("48894c24085356415441554157")),
    ]:
        pos = 0
        while True:
            idx = blob.find(pfx, pos)
            if idx == -1 or idx + 1400 > len(blob):
                break
            va = base + idx
            if va % 16 == 0 and va not in seen and not is_m(va):
                # Find EvLuaGuard dtor call (0x1409691c0)
                p2 = idx + 0x100
                lim = min(len(blob), idx + 1400)
                end = None
                while p2 < lim:
                    i2 = blob.find(b"\xe8", p2, lim)
                    if i2 == -1:
                        break
                    r2 = int.from_bytes(blob[i2 + 1 : i2 + 5], "little", signed=True)
                    if base + i2 + 5 + r2 == EV_GUARD_DTOR:
                        # disassemble from i2+5 to find true ret
                        for ins in md.disasm(blob[i2 + 5 : i2 + 32], base + i2 + 5):
                            if ins.mnemonic == "ret":
                                end = (ins.address + 1) - base
                                break
                        break
                    p2 = i2 + 1
                if end is not None:
                    sz = end - idx
                    fb = blob[idx:end]
                    spec = parse_func(md, fb, va, has_bool0)
                    if spec is not None:
                        cands.append((va, sz, fb, spec))
                        seen.add(va)
            pos = idx + 1

    print(f"Parsed {len(cands)} multi-arg candidates ({sum(c[1] for c in cands):,d} bytes)")
    if not cands:
        return

    lines = [HEADER]
    for i, (_, _, _, sp) in enumerate(cands):
        lines.append(emit_func(i, sp))
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "lua_ev_dispatch3.cpp"
        obj = Path(td) / "lua_ev_dispatch3.obj"
        bat = Path(td) / "b.bat"
        cpp.write_text(full_src, encoding="utf-8")
        bat.write_text(
            f'@echo off\r\ncall "{vcvars}" >nul\r\n'
            f'"{CL_1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /Fo"{obj}" "{cpp}"\r\n',
            encoding="utf-8",
        )
        subprocess.run(["cmd", "/c", str(bat)], check=True, stdout=subprocess.DEVNULL)
        comp = sw_base.extract_funcs(obj)

    by_idx = {}
    for sym, val in comp.items():
        m = re.search(r"lua_ev3_(\d+)", sym)
        if m:
            by_idx[int(m.group(1))] = val

    hits = []
    misses = []
    for i, (va, sz, orig, sp) in enumerate(cands):
        val = by_idx.get(i)
        if val and sw_base.is_exact(val[0], val[1], orig):
            hits.append((i, va, sz, sp))
        else:
            clen = len(val[0]) if val else -1
            misses.append((hex(va), sz, clen, clen - sz, sp[2]))

    print(f"Verified 100.0% EXACT: {len(hits)}/{len(cands)} ({sum(x[2] for x in hits):,d} bytes!!)")
    if misses:
        print(f"Misses ({len(misses)}):")
        for x in misses[:10]:
            print(" ", x)

    if args.apply and hits:
        out_lines = [HEADER]
        for k, (_, _, _, sp) in enumerate(hits):
            out_lines.append(emit_func(k, sp))
        out_lines.append("} // namespace wow\n")
        OUT_PATH.write_text("\n".join(out_lines), encoding="utf-8")

        hit_map = {va: sz for _, va, sz, _ in hits}
        existing = {int(r["address"], 16) for r in rows}
        hit_intervals = sorted((va, va + sz) for _, va, sz, _ in hits)
        hi_starts = [x[0] for x in hit_intervals]
        def overlaps_hit(a, b_end):
            j = bisect.bisect_right(hi_starts, a) - 1
            if j >= 0 and hit_intervals[j][0] <= a < hit_intervals[j][1]:
                return True
            if j + 1 < len(hit_intervals) and a < hit_intervals[j + 1][0] < b_end:
                return True
            return False

        new_rows = []
        for r in rows:
            a = int(r["address"], 16)
            sz_r = int(r["size"])
            if a in hit_map:
                r["size"] = str(hit_map[a])
                r["name"] = f"lua_ev_multi_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/lua_ev_dispatch3.cpp"
                new_rows.append(r)
            elif r["status"] != "matched" and overlaps_hit(a, a + sz_r):
                continue
            else:
                new_rows.append(r)
        for a, sz_h in sorted(hit_map.items()):
            if a not in existing:
                new_rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz_h),
                    "name": f"lua_ev_multi_{a:x}",
                    "status": "matched",
                    "unit": "src/game/lua_ev_dispatch3.cpp",
                    "unwind_rva": "",
                })
        new_rows.sort(key=lambda r: int(r["address"], 16))
        with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"])
            w.writeheader()
            w.writerows(new_rows)
        print(f"Wrote {OUT_PATH} and updated {CSV_PATH}")


if __name__ == "__main__":
    main()
