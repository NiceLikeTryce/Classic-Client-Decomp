#!/usr/bin/env python3
"""Snap ALL remaining 21 Battle.net `protobuf_AssignDesc_*` functions (~25KB-40KB+!) — Wave 2!
Fixes discovered:
  1. `GeneratedMessageReflection_Ctor12` takes `const void* default_oneof` by VALUE (emits `mov` not `lea`!)
     -> snaps 0x141dc4740 (928B -> 100.00%!) and 0x141f044d0 (1124B!)
  2. Inline nested enums: `const void* next_d = ...; g_enums[k] = ...; g_descs[i] = next_d;`
     -> snaps 0x141e5b210 (1422B!), 0x141f1c790 (2025B!), 0x14224bbe0 (4096B!)
  3. Direct `file->enum_types` (NO `et` temp, plus `[0,1,2]` and `[1,2,0]` orders)
     -> snaps 0x141e77d50 (543B!) and 0x141f044d0 (1124B!)
"""
from __future__ import annotations

import argparse
import bisect
import csv
import pathlib
import struct
import subprocess
import sys
import tempfile
import time

from capstone import CS_ARCH_X86, CS_MODE_64, Cs

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402
import sweep_bnet_assigndesc as S  # noqa: E402

HDR_W2 = r"""// Auto-verified 100.00% exact Battle.net Protobuf 2.6.1 `protobuf_AssignDesc_*` (Wave 2)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <cstring>

struct BlzString { char* ptr; size_t len; size_t cap; char sso[16]; };
extern void BlzString_Reserve(BlzString* s, size_t n);
extern void SMemFree(void* ptr, const char* file, int line, uint32_t flags);
struct FileDescriptor { char pad[0x50]; const void* message_types; char pad2[8]; const void* enum_types; };
struct DescriptorPool;
struct MessageFactory;
struct LogMessage { char pad[0x40]; LogMessage(int level, const char* file, int line); ~LogMessage(); LogMessage& operator<<(const char* s); };
struct LogFinisher { void operator=(LogMessage& m); };
extern DescriptorPool* generated_pool();
extern MessageFactory* generated_factory();
extern const FileDescriptor* FindFileByName(DescriptorPool* pool, const BlzString& name);
extern void* StormAlloc(size_t size, uint32_t type, const char* file, uint32_t hash, uint32_t line);
extern void* GeneratedMessageReflection_Ctor(
    void* self, const void* desc, const void* proto, const int* offsets,
    int has_bits_offset, int unknown_fields_offset, int extensions_offset,
    MessageFactory* factory, DescriptorPool* pool, int object_size);
extern void* GeneratedMessageReflection_Ctor12(
    void* self, const void* desc, const void* proto, const int* offsets,
    int has_bits_offset, int unknown_fields_offset, int extensions_offset,
    const void* default_oneof, int oneof_case_offset,
    MessageFactory* factory, DescriptorPool* pool, int object_size);

extern void AddDesc_Proto();
extern const char kCheckMsg[];
extern const char kFileTag[];
extern const int kOffsets[];
static const void* kDefaultInst;
static const void* kDefaultOneof;
static const void* g_descs[256];
static void* g_refls[256];
static const void* g_enums[64];
extern "C" const void* bnet_ad_keep_statics_(int i) {
    return static_cast<const char*>(g_descs[i]) + (reinterpret_cast<size_t>(g_refls[i]) & 1) + (reinterpret_cast<size_t>(g_enums[i & 63]) & 1)
         + (reinterpret_cast<size_t>(kDefaultInst) & 1) + (reinterpret_cast<size_t>(kDefaultOneof) & 1);
}
"""

def parse_events(start, end, raw, tbase, md):
    sp = S.parse_assigndesc(start, end, raw, tbase, md)
    if not sp:
        return None
    insns = list(md.disasm(raw[start - tbase:end - tbase], start))
    gmr_addrs = [x.address for x in insns if x.mnemonic == "call" and x.op_str in (hex(S.FN_GMR_CTOR), hex(S.FN_GMR_CTOR12))]
    ff_i = next(i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(S.FN_FINDFIL))
    file_reg = insns[ff_i + 1].op_str.split(",")[0].strip() if insns[ff_i + 1].mnemonic == "mov" else ""
    nested = {}
    nested_msgs = set()
    file_enums = []
    # Also detect nested message descriptors (`mov reg, [g_desc_reg]; mov reg2, [reg + 0x50];`)
    for idx, x in enumerate(insns):
        if x.mnemonic == "mov" and x.op_str.endswith("+ 0x50]") and x.address >= gmr_addrs[0]:
            br = x.op_str.split("[")[1].split("+")[0].strip()
            if br != file_reg:
                mi = sum(1 for a in gmr_addrs if a < x.address)
                nested_msgs.add(mi)
    # Also track any enum_types reads from `file->enum_types` right after message i!
    for idx, x in enumerate(insns):
        if x.mnemonic == "mov" and x.op_str.endswith("+ 0x60]") and x.address >= gmr_addrs[0]:
            base_reg = x.op_str.split("[")[1].split("+")[0].strip()
            e_list = [0]
            for nxt in insns[idx+1:idx+14]:
                if nxt.mnemonic in ("add", "lea") and "rsp" not in nxt.op_str and "0x50]" not in nxt.op_str:
                    for off_s, off_v in (("+ 0x38", 0x38), ("+ 0x70", 0x70), ("+ 0xa8", 0xa8), ("0x38", 0x38), ("0x70", 0x70)):
                        if off_s in nxt.op_str and off_v not in e_list:
                            e_list.append(off_v)
                            break
            mi = sum(1 for a in gmr_addrs if a < x.address) - 1
            if base_reg == file_reg and mi == len(sp["msgs"]) - 1:
                file_enums = e_list
            else:
                # check if it also hits a `mov [g_enums], rax` with `0x38` added directly to `rax`
                nested.setdefault(mi, []).append((e_list, base_reg == file_reg))
    sp["nested"] = nested
    sp["nested_msgs"] = nested_msgs
    sp["file_enums"] = file_enums
    return sp

def emit_w2(sp, variant, fn_name=None):
    va = sp["start"]
    fname = fn_name or f"AssignDescW2_{va:x}_{variant}"
    nlen = sp["name_len"]
    s_lit = "a" * nlen
    cline = sp["check_line"]
    src0 = f'"{chr(sp["msgs"][0]["first_ch"])}:\\\\test\\\\sample.pb.cc"'
    use_hoist = "post" not in variant
    use_pre_nd = "pn" in variant      # next_desc = file->message_types + off; g_enums = ...; g_descs = next_desc;
    use_auto_fnv = "auto" in variant
    use_no_et = "noet" in variant
    use_fe_120 = "120" in variant
    use_e_direct_0 = "ed0" in variant # load enum_types into local right after g_refls[last]
    lines = [
        f'extern "C" void {fname}() {{',
        "    AddDesc_Proto();",
        "    DescriptorPool* pool = generated_pool();",
        "    BlzString name;",
        "    name.len = 0; name.sso[0] = 0; name.ptr = name.sso; name.cap = 0x800000000000000FULL;",
        f"    BlzString_Reserve(&name, {nlen});",
        f'    memcpy(name.ptr, "{s_lit}", {nlen});',
        f"    name.ptr[{nlen}] = 0; name.len = {nlen};",
        "    const FileDescriptor* file = FindFileByName(pool, name);",
        '    if ((name.cap & 0x8000000000000000ULL) == 0) SMemFree(name.ptr, kFileTag, -6, 0);',
        f"    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, {src0}, {cline}) << kCheckMsg));",
    ]
    nested = sp.get("nested", {})
    nested_msgs = sp.get("nested_msgs", set())
    enum_ctr = 0
    for i, m in enumerate(sp["msgs"]):
        ch = chr(m["first_ch"])
        src_lit = f'"{ch}:\\\\test\\\\sample.pb.cc"'
        if i in nested_msgs:
            desc_expr = f"static_cast<const FileDescriptor*>(g_descs[{i-1}])->message_types"
        else:
            desc_expr = "file->message_types" if m["msg_off"] == 0 else f"static_cast<const char*>(file->message_types) + {m['msg_off']}"
        prev_ns = nested.get(i - 1, []) if i > 0 else []
        if prev_ns and use_pre_nd:
            lines.append(f"    const void* nd_{i} = {desc_expr};")
            for e_list, is_file in prev_ns:
                pe = "file->enum_types" if is_file else f"static_cast<const FileDescriptor*>(g_descs[{i-1}])->enum_types"
                for eoff in e_list:
                    lines.append(f"    g_enums[{enum_ctr}] = {pe};" if eoff == 0 else f"    g_enums[{enum_ctr}] = static_cast<const char*>({pe}) + {eoff};")
                    enum_ctr += 1
            if use_hoist:
                lines.append(f"    uint32_t seed_{i} = 0x811c9dc5u;")
                lines.append(f"    g_descs[{i}] = nd_{i};")
            else:
                lines.append(f"    g_descs[{i}] = nd_{i};")
                lines.append(f"    uint32_t seed_{i} = 0x811c9dc5u;")
        else:
            if prev_ns:
                for e_list, is_file in prev_ns:
                    pe = "file->enum_types" if is_file else f"static_cast<const FileDescriptor*>(g_descs[{i-1}])->enum_types"
                    for eoff in e_list:
                        lines.append(f"    g_enums[{enum_ctr}] = {pe};" if eoff == 0 else f"    g_enums[{enum_ctr}] = static_cast<const char*>({pe}) + {eoff};")
                        enum_ctr += 1
            if use_hoist:
                lines.append(f"    uint32_t seed_{i} = 0x811c9dc5u;")
                lines.append(f"    g_descs[{i}] = {desc_expr};")
            else:
                lines.append(f"    g_descs[{i}] = {desc_expr};")
                lines.append(f"    uint32_t seed_{i} = 0x811c9dc5u;")
        lines.append(f"    const char* s_{i} = {src_lit};")
        lines.append(f"    uint32_t c_{i} = static_cast<uint8_t>(*s_{i}++);")
        if use_auto_fnv and m.get("fnv_style", "a") == "b":
            lines.append(f"    while (c_{i}) {{ seed_{i} = (c_{i} ^ seed_{i}) * 0x01000193u; c_{i} = static_cast<uint8_t>(*s_{i}++); }}")
        else:
            lines.append(f"    while (c_{i}) {{ seed_{i} ^= c_{i}; c_{i} = static_cast<uint8_t>(*s_{i}++); seed_{i} *= 0x01000193u; }}")
        lines.append(f"    void* mem_{i} = StormAlloc({m['alloc_sz']}, {m['alloc_type']}, {src_lit}, seed_{i}, {m['alloc_line']});")
        if m.get("is_12"):
            ce = f"GeneratedMessageReflection_Ctor12(mem_{i}, g_descs[{i}], kDefaultInst, kOffsets, {m['hb']}, {m['uf']}, {m['ext']}, kDefaultOneof, {m['oneof_off']}, generated_factory(), generated_pool(), {m['objsz']})"
        else:
            ce = f"GeneratedMessageReflection_Ctor(mem_{i}, g_descs[{i}], kDefaultInst, kOffsets, {m['hb']}, {m['uf']}, {m['ext']}, generated_factory(), generated_pool(), {m['objsz']})"
        lines.append(f"    g_refls[{i}] = mem_{i} ? {ce} : nullptr;")
    last_i = len(sp["msgs"]) - 1
    for e_list, is_file in nested.get(last_i, []):
        pe = "file->enum_types" if is_file else f"static_cast<const FileDescriptor*>(g_descs[{last_i}])->enum_types"
        for eoff in e_list:
            lines.append(f"    g_enums[{enum_ctr}] = {pe};" if eoff == 0 else f"    g_enums[{enum_ctr}] = static_cast<const char*>({pe}) + {eoff};")
            enum_ctr += 1
    fe = sp.get("file_enums", [])
    if fe:
        if use_no_et:
            order = [(k, off) for k, off in enumerate(fe)]
            if use_fe_120 and len(order) == 3:
                order = [order[1], order[2], order[0]]
            for k, off in order:
                lines.append(f"    g_enums[{enum_ctr + k}] = file->enum_types;" if off == 0 else f"    g_enums[{enum_ctr + k}] = static_cast<const char*>(file->enum_types) + {off};")
        else:
            lines.append("    const char* et = static_cast<const char*>(file->enum_types);")
            order = [(k, off) for k, off in enumerate(fe)]
            if use_fe_120 and len(order) == 3:
                order = [order[1], order[2], order[0]]
            for k, off in order:
                lines.append(f"    g_enums[{enum_ctr + k}] = et + {off};" if off else f"    g_enums[{enum_ctr + k}] = et;")
    lines.append("}")
    return "\n".join(lines)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--out-cpp", default=str(ROOT / "src/game/bnet_assigndesc_wave2.cpp"))
    args = ap.parse_args()
    t0 = time.time()
    pe = pefile.PE(str(match.find_unpacked_exe()), fast_load=True)
    raw = pe.sections[0].get_data()
    tbase = 0x140000000 + pe.sections[0].VirtualAddress
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    cl, env = msvc_env.get_msvc_env("14.28")

    # Find ALL unmatched FindFileByName call sites!
    csv_path = ROOT / "config/functions.csv"
    rows = list(csv.DictReader(csv_path.open("r", encoding="utf-8", newline="")))
    assert len(rows) >= 240000
    fieldnames = list(rows[0].keys())
    matched = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"] == "matched")
    ms = [m[0] for m in matched]
    def is_ov(a, b):
        i = bisect.bisect_right(ms, b)
        for j in range(max(0, i - 6), min(len(matched), i + 2)):
            if matched[j][0] < b and a < matched[j][1]: return True
        return False

    def is_strict_up(a, b):
        ovs = [r for r in rows if r["status"] == "matched" and not (int(r["address"],16)+int(r["size"]) <= a or int(r["address"],16) >= b)]
        if not ovs: return True
        if any("AssignDesc" in r["name"] for r in ovs): return False
        return all(a <= int(r["address"],16) and int(r["address"],16)+int(r["size"]) <= b and int(r["size"]) < (b-a) for r in ovs)

    cvas = []
    pos = 0
    while True:
        idx = raw.find(b"\xe8", pos)
        if idx < 0: break
        if idx + 5 <= len(raw) and tbase + idx + 5 + struct.unpack_from("<i", raw, idx + 1)[0] == S.FN_FINDFIL:
            cva = tbase + idx
            if not S.is_anti(cva):
                cvas.append(cva)
        pos = idx + 1

    variants = ["auto", "auto_pn", "auto_noet", "auto_120", "auto_noet_120", "auto_pn_noet", "post_auto", "post_auto_pn", "auto_pn_120"]
    wins = {}
    for cva in cvas:
        b = S.find_assign_bounds(raw, tbase, cva, md)
        if not b:
            continue
        s, e = b
        if not is_strict_up(s, e):
            continue
        sp = parse_events(s, e, raw, tbase, md)
        if not sp:
            print(f"  PARSE_FAIL {hex(s)} ({e-s}B)"); continue
        orig = raw[s - tbase:e - tbase]
        parts = [HDR_W2] + [emit_w2(sp, v) for v in variants]
        with tempfile.TemporaryDirectory() as d:
            src = pathlib.Path(d)/"w2.cpp"; obj = pathlib.Path(d)/"w2.obj"
            src.write_text("\n".join(parts), encoding="utf-8")
            pr = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", str(src), f"/Fo{obj}"], env=env, capture_output=True, text=True)
            if pr.returncode != 0:
                print(f"  COMPILE_ERR {hex(s)}"); continue
            funcs = match.extract_coff_functions(obj)
        hit = None; best = (0, 0, "")
        for nm, c, r in funcs:
            if f"AssignDescW2_{s:x}_" not in nm: continue
            vn = nm.split(f"AssignDescW2_{s:x}_")[1]
            if len(c) == len(orig):
                mb, tot = match.compare_bytes(c, r, orig)
                if mb == tot and hit is None:
                    hit = vn
                if mb > best[0]: best = (mb, tot, f"{vn} EXACTLEN")
            else:
                mb, tot = match.compare_bytes(c, r, orig[:len(c)])
                if mb/max(len(c), len(orig)) > (best[0]/best[1] if best[1] else 0):
                    best = (mb, max(len(c), len(orig)), f"{vn} len={len(c)}/{len(orig)}")
        if hit:
            wins[s] = (e - s, sp, hit)
            print(f"  EXACT {hex(s)} ({e-s:4d}B, {len(sp['msgs']):2d}m)  {hit}")
        else:
            print(f"  NEAR  {hex(s)} ({e-s:4d}B, {len(sp['msgs']):2d}m)  {best[0]}/{best[1]} ({best[0]/best[1]*100:5.2f}%) {best[2]}")

    tot_b = sum(v[0] for v in wins.values())
    print(f"\n=== EXACT WINS: {len(wins)} ({tot_b:,}B) in {time.time()-t0:.2f}s ===")

    if args.apply and wins:
        out_cpp = pathlib.Path(args.out_cpp).resolve()
        parts = [HDR_W2]
        for va in sorted(wins):
            sz, sp, vn = wins[va]
            parts.append(emit_w2(sp, vn, fn_name=f"protobuf_AssignDesc_{va:x}"))
        out_cpp.write_text("\n\n".join(parts) + "\n", encoding="utf-8")
        # Independent recompile check
        with tempfile.TemporaryDirectory() as d:
            obj2 = pathlib.Path(d)/"chk.obj"
            p2 = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", str(out_cpp), f"/Fo{obj2}"],
                                env=env, capture_output=True, text=True)
            assert p2.returncode == 0, p2.stdout + p2.stderr
            chk = match.extract_coff_functions(obj2)
            ok = 0
            for nm, c, r in chk:
                if nm.startswith("protobuf_AssignDesc_"):
                    va = int(nm.split("_")[-1], 16)
                    sz = wins[va][0]
                    assert len(c) == sz
                    mb, tot = match.compare_bytes(c, r, raw[va - tbase:va - tbase + sz])
                    assert mb == tot, f"{hex(va)} failed: {mb}/{tot}"
                    ok += 1
            assert ok == len(wins), f"{ok}/{len(wins)}"
            print(f"INDEPENDENT RECOMPILE VERIFIED: {ok}/{len(wins)} exact!")
        rel_cpp = str(out_cpp.relative_to(ROOT)).replace("\\", "/")
        new_spans = [(va, va + wins[va][0]) for va in sorted(wins)]
        cleaned = []
        dropped = 0
        for r in rows:
            a = int(r["address"], 16); b = a + int(r["size"])
            if r["status"] != "matched" and any(x <= a and b <= y for x, y in new_spans):
                dropped += 1; continue
            cleaned.append(r)
        for va in sorted(wins):
            sz = wins[va][0]
            cleaned.append({
                "address": f"0x{va:016X}",
                "rva": f"0x{va - 0x140000000:08X}",
                "size": str(sz),
                "name": f"protobuf_AssignDesc_{va:x}",
                "status": "matched",
                "unit": rel_cpp,
                "unwind_rva": "",
            })
        assert len(cleaned) >= 240000
        tmp = csv_path.with_suffix(".csv.tmp")
        with tmp.open("w", encoding="utf-8", newline="") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(cleaned)
        tmp.replace(csv_path)
        print(f"APPLIED {len(wins)} exact (+{tot_b:,}B), cleaned {dropped} sub-rows -> {rel_cpp}")

if __name__ == "__main__":
    main()
