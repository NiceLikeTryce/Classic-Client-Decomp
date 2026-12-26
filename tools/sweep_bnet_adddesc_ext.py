#!/usr/bin/env python3
"""Battle.net Protobuf 2.6.1 `protobuf_AddDesc_*` Wave 2:
  - Extension-descriptor `AddDesc` (`RegisterMessageExtension` 0x142224ae0 + `GeneratedExtension` holder)
  - `0x141ef3110` (`426B` constant field + `xor eax, eax` tail zero store)
  - `0x141f05e70` (`607B` 2-msg inline + zero-init with split `g_defs[0]`/`g_defs[1]` tail wiring)
"""
from __future__ import annotations

import argparse
import csv
import pathlib
import subprocess
import sys
import tempfile
import time

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402

HDR = r"""#include <cstdint>
#include <cstddef>
#include <cstring>

struct LogMessage { char pad[0x40]; LogMessage(int level, const char* file, int line); ~LogMessage(); LogMessage& operator<<(const char* s); };
struct LogFinisher { void operator=(LogMessage& m); };
extern bool CheckVerA();
extern bool CheckVerB();
extern void VerifyVersion(int a, int b, const char* file);
extern void DepFn0(); extern void DepFn1(); extern void DepFn2(); extern void DepFn3();
extern void DepFn4(); extern void DepFn5(); extern void DepFn6(); extern void DepFn7();
extern void InternalAddGeneratedFile(const void* data, int size);
extern void RegisterGeneratedFile(const char* name, void (*fn)());
extern void AssignDesc_X();
extern void* StormAlloc(size_t size, uint32_t type, const char* file, uint32_t hash, uint32_t line);
extern void UnknownFieldSet_Ctor(void* ufs);
extern void* ExtDefault0(); extern void* ExtDefault1();
extern void RegisterMessageExtension(void* extendee, int num, uint8_t field_type, bool is_repeated, bool is_packed, const void* prototype);
extern void MsgInit0(void* p);
extern void* InitCall0(); extern void* InitCall1(); extern void* InitCall2(); extern void* InitCall3();
extern void OnShutdown(void (*fn)());
extern void ShutdownFile();

extern const char kMsgA[];
extern const char kMsgB[];
extern const char kDescBytes[];
extern const char kProtoFile[];
extern const void* kVtbls[64];
extern bool g_already;
extern uint8_t* g_defs[32];
extern void* g_exts[16];
"""

def fnv_w1(i: int, src: str) -> str:
    return f"""    uint32_t h_{i} = 0x811c9dc5u;
    const char* s_{i} = {src};
    uint32_t c_{i};
    while ((c_{i} = static_cast<uint8_t>(*s_{i}++)) != 0)
        h_{i} = (h_{i} ^ c_{i}) * 0x01000193u;"""

def emit_ext_1msg(va: int, line_a: int, line_b: int, desc_len: int, alloc_line: int, ext_line: int, ext_num: int, field_type: int, dep_cnt: int, msg_sz: int, zero_q: list[int], zero_w: list[int]) -> str:
    src = '"D:\\\\test\\\\sample.pb.cc"'
    deps = "\n".join(f"    DepFn{d}();" for d in range(dep_cnt))
    zq = "\n".join(f"        *reinterpret_cast<uint64_t*>(m_0 + {o}) = 0;" for o in zero_q)
    zw = "\n".join(f"        *reinterpret_cast<uint16_t*>(m_0 + {o}) = 0;" for o in zero_w)
    return f"""extern "C" void AddDesc_{va:x}() {{
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, {src}, {line_a}) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, {src}, {line_b}) << kMsgB));
    VerifyVersion(0x1e9bf1, 0x1e9bf0, {src});
{deps}
    InternalAddGeneratedFile(kDescBytes, {desc_len});
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
{fnv_w1(0, src)}
    void* mem_0 = StormAlloc({msg_sz}, 11, {src}, h_0, {alloc_line});
    uint8_t* m_0;
    if (mem_0) {{
        m_0 = static_cast<uint8_t*>(mem_0);
        *reinterpret_cast<const void***>(m_0) = &kVtbls[0];
        UnknownFieldSet_Ctor(m_0 + 8);
{zq}
{zw}
    }} else {{
        m_0 = nullptr;
    }}
    g_defs[0] = m_0;
    if (!g_defs[0]) AddDesc_{va:x}();
    uint8_t* p0 = g_defs[0];
    RegisterMessageExtension(ExtDefault0(), {ext_num}, {field_type}, false, false, p0);
{fnv_w1(1, src)}
    void* mem_1 = StormAlloc(16, 11, {src}, h_1, {ext_line});
    uint8_t* e_0;
    if (mem_1) {{
        e_0 = static_cast<uint8_t*>(mem_1);
        if (!g_defs[0]) AddDesc_{va:x}();
        *reinterpret_cast<uint32_t*>(e_0) = {ext_num};
        *reinterpret_cast<void**>(e_0 + 8) = g_defs[0];
    }} else {{
        e_0 = nullptr;
    }}
    g_exts[0] = e_0;
    OnShutdown(&ShutdownFile);
}}"""

def emit_141ef3110() -> str:
    src = '"D:\\\\test\\\\sample.pb.cc"'
    return f"""extern "C" void AddDesc_141ef3110() {{
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, {src}, 0x57) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, {src}, 0x58) << kMsgB));
    VerifyVersion(0x1e9bf1, 0x1e9bf0, {src});
    DepFn0();
    DepFn1();
    InternalAddGeneratedFile(kDescBytes, 0x149);
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
{fnv_w1(0, src)}
    void* mem_0 = StormAlloc(40, 11, {src}, h_0, 0x67);
    uint8_t* m_0;
    if (mem_0) {{
        m_0 = static_cast<uint8_t*>(mem_0);
        *reinterpret_cast<const void***>(m_0) = &kVtbls[0];
        UnknownFieldSet_Ctor(m_0 + 8);
        *reinterpret_cast<uint64_t*>(m_0 + 0x14) = 0;
        *reinterpret_cast<uint32_t*>(m_0 + 0x1c) = 0;
        *reinterpret_cast<uint32_t*>(m_0 + 0x20) = 0x656e5553;
        memset(m_0 + 0x10, 0, 4);
    }} else {{
        m_0 = nullptr;
    }}
    g_defs[0] = m_0;
    OnShutdown(&ShutdownFile);
}}"""

def emit_141f05e70() -> str:
    src = '"D:\\\\test\\\\sample.pb.cc"'
    return f"""extern "C" void AddDesc_141f05e70() {{
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, {src}, 0x89) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, {src}, 0x8a) << kMsgB));
    VerifyVersion(0x1e9bf1, 0x1e9bf0, {src});
    DepFn0();
    DepFn1();
    DepFn2();
    InternalAddGeneratedFile(kDescBytes, 0x219);
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
{fnv_w1(0, src)}
    void* mem_0 = StormAlloc(56, 11, {src}, h_0, 0x9b);
    uint8_t* m_0;
    if (mem_0) {{
        m_0 = static_cast<uint8_t*>(mem_0);
        *reinterpret_cast<const void***>(m_0) = &kVtbls[0];
        UnknownFieldSet_Ctor(m_0 + 8);
        MsgInit0(m_0);
    }} else {{
        m_0 = nullptr;
    }}
    g_defs[0] = m_0;
{fnv_w1(1, src)}
    void* mem_1 = StormAlloc(24, 11, {src}, h_1, 0x9c);
    if (mem_1) {{
        memset(mem_1, 0, 24);
    }}
    uint8_t* d0 = g_defs[0];
    g_defs[1] = static_cast<uint8_t*>(mem_1);
    *reinterpret_cast<void**>(d0 + 0x18) = InitCall1();
    *reinterpret_cast<void**>(g_defs[1] + 0x00) = InitCall2();
    *reinterpret_cast<void**>(g_defs[1] + 0x08) = InitCall3();
    *reinterpret_cast<void**>(g_defs[1] + 0x10) = InitCall0();
    OnShutdown(&ShutdownFile);
}}"""

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--out", default="src/game/bnet_adddesc_wave2.cpp")
    args = ap.parse_args()

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    raw = pe.sections[0].get_data()
    tbase = 0x140000000 + pe.sections[0].VirtualAddress
    from capstone import CS_ARCH_X86, CS_MODE_64, Cs
    md = Cs(CS_ARCH_X86, CS_MODE_64)

    # Extract exact params for 0x141f114a0, 0x141f4ab40, 0x141ef3110, 0x141f05e70
    import sweep_bnet_adddesc as ad
    fns = dict(ad.find_adddesc_bounds(raw, tbase))

    def inspect_141(va):
        end = fns[va]
        ins = list(md.disasm(raw[va - tbase : end - tbase], va))
        idx_chka = next(i for i, x in enumerate(ins) if x.mnemonic == "call" and x.op_str == hex(ad.FN_CHK_A))
        idx_chkb = next(i for i, x in enumerate(ins) if x.mnemonic == "call" and x.op_str == hex(ad.FN_CHK_B))
        idx_ver = next(i for i, x in enumerate(ins) if x.mnemonic == "call" and x.op_str == hex(ad.FN_VERIFY))
        idx_add = next(i for i, x in enumerate(ins) if x.mnemonic == "call" and x.op_str == hex(ad.FN_ADD_FILE))
        la = ad.extract_reg_imm(ins[idx_chka:idx_chkb], "r9d")
        lb = ad.extract_reg_imm(ins[idx_chkb:idx_ver], "r9d")
        dc = sum(1 for x in ins[idx_ver + 1 : idx_add] if x.mnemonic == "call" and x.op_str.startswith("0x"))
        dl = ad.extract_reg_imm(ins[idx_add - 5 : idx_add], "edx")
        sa = [i for i, x in enumerate(ins) if x.mnemonic == "call" and x.op_str == hex(ad.FN_STORM_ALLOC)]
        al0 = ad.extract_reg_imm(ins[sa[0]-8:sa[0]], "dword ptr [rsp + 0x20]")
        al1 = ad.extract_reg_imm(ins[sa[1]-8:sa[1]], "dword ptr [rsp + 0x20]") if len(sa) > 1 else None
        for x in ins[sa[0]-6:sa[0]]:
            if "[rsp + 0x20]" in x.op_str:
                al0 = int(x.op_str.split(", ")[1], 0)
        if len(sa) > 1:
            for x in ins[sa[1]-6:sa[1]]:
                if "[rsp + 0x20]" in x.op_str:
                    al1 = int(x.op_str.split(", ")[1], 0)
        return end, la, lb, dc, dl, al0, al1

    _, la1, lb1, dc1, dl1, al0_1, al1_1 = inspect_141(0x141F114A0)
    _, la2, lb2, dc2, dl2, al0_2, al1_2 = inspect_141(0x141F4AB40)
    _, la3, lb3, dc3, dl3, al0_3, _ = inspect_141(0x141EF3110)
    _, la4, lb4, dc4, dl4, al0_4, al1_4 = inspect_141(0x141F05E70)
    print(f"141f114a0: la={la1} lb={lb1} dc={dc1} dl={hex(dl1)} al={al0_1},{al1_1}")
    print(f"141f4ab40: la={la2} lb={lb2} dc={dc2} dl={hex(dl2)} al={al0_2},{al1_2}")
    print(f"141ef3110: la={la3} lb={lb3} dc={dc3} dl={hex(dl3)} al={al0_3}")
    print(f"141f05e70: la={la4} lb={lb4} dc={dc4} dl={hex(dl4)} al={al0_4},{al1_4}")

    cands = [
        (0x141F114A0, fns[0x141F114A0], emit_ext_1msg(0x141F114A0, la1, lb1, dl1, al0_1, al1_1, 0x15F90, 0x0B, dc1, 32, [0x10], [0x18])),
        (0x141F4AB40, fns[0x141F4AB40], emit_ext_1msg(0x141F4AB40, la2, lb2, dl2, al0_2, al1_2, 0x15F90, 0x0B, dc2, 32, [0x10], [0x18])),
        (0x141EF3110, fns[0x141EF3110], emit_141ef3110().replace("0x57", hex(la3)).replace("0x58", hex(lb3)).replace("0x149", hex(dl3)).replace("0x67", hex(al0_3))),
        (0x141F05E70, fns[0x141F05E70], emit_141f05e70().replace("0x89", hex(la4)).replace("0x8a", hex(lb4)).replace("0x219", hex(dl4)).replace("0x9b", hex(al0_4)).replace("0x9c", hex(al1_4))),
    ]

    cl, env = msvc_env.get_msvc_env("14.28")
    code = HDR + "\n\n" + "\n\n".join(c for _, _, c in cands) + "\n"
    wins = []
    with tempfile.TemporaryDirectory() as td:
        src = pathlib.Path(td) / "t.cpp"
        obj = pathlib.Path(td) / "t.obj"
        src.write_text(code, encoding="utf-8")
        r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", str(src), f"/Fo{obj}"], env=env, capture_output=True, text=True)
        if r.returncode != 0:
            print(r.stdout, r.stderr); sys.exit(1)
        by_nm = {nm: (cb, rel) for nm, cb, rel in match.extract_coff_functions(obj)}
        for va, end, cpp in cands:
            cb, rel = by_nm[f"AddDesc_{va:x}"]
            orig = raw[va - tbase : end - tbase]
            mb, tot = match.compare_bytes(cb, rel, orig)
            print(f"0x{va:x}: len={len(cb):3d}/{len(orig):3d} -> {mb:3d}/{tot:3d} ({100*mb/tot:6.2f}%)")
            if len(cb) == len(orig) and mb == tot:
                wins.append((va, end, cpp))

    if args.apply and wins:
        out_path = ROOT / args.out
        out_path.write_text(HDR + "\n\n" + "\n\n".join(cpp for _, _, cpp in wins) + "\n", encoding="utf-8")
        csv_path = ROOT / "config" / "functions.csv"
        with open(csv_path, encoding="utf-8", errors="ignore", newline="") as f:
            reader = csv.DictReader(f)
            fnames = reader.fieldnames
            old_rows = list(reader)
        win_ranges = [(s, e) for s, e, _ in wins]
        cleaned = []
        removed = 0
        for r in old_rows:
            a = int(r["address"], 16)
            b = a + int(r["size"])
            if any(not (e <= a or s >= b) for s, e in win_ranges):
                assert r["status"] != "matched", f"Overlap 0x{a:x}"
                removed += 1
                continue
            cleaned.append(r)
        assert len(cleaned) >= 240000
        for s, e, _ in wins:
            cleaned.append({
                "address": f"0x{s:016x}",
                "rva": f"0x{s - 0x140000000:08X}",
                "size": str(e - s),
                "name": f"protobuf_AddDesc_{s:x}",
                "status": "matched",
                "unit": args.out.replace("\\", "/"),
                "unwind_rva": "",
            })
        tmp_csv = csv_path.with_suffix(".csv.tmp")
        with open(tmp_csv, "w", encoding="utf-8", newline="") as f:
            wr = csv.DictWriter(f, fieldnames=fnames)
            wr.writeheader()
            wr.writerows(cleaned)
        tmp_csv.replace(csv_path)
        print(f"APPLIED {len(wins)} exact (+{sum(e-s for s,e,_ in wins):,}B), cleaned {removed} sub-rows -> {args.out}")


if __name__ == "__main__":
    main()
