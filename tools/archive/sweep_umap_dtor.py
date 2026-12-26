#!/usr/bin/env python3
"""Bulk sweeper for blz::unordered_map::~unordered_map() destructors (100% strict byte match)."""
from __future__ import annotations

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
OUT_CPP = ROOT / "src" / "game" / "umap_dtor.cpp"
BASE = 0x140000000

HEADER = r"""// Auto-generated strict 100.00% exact blz::unordered_map destructor sweep.
namespace wow {
extern const char g_umap_file_node[];
extern const char g_umap_file_bkt[];
extern const char g_umap_file_str[];
void umap_free4(void* ptr, const char* file, int line, unsigned int flags);
void umap_val_dtor(void* p);

struct UmapSv {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    __forceinline ~UmapSv() {
        if (!is_inline) umap_free4(data, g_umap_file_str, -6, 0);
    }
};

struct UmapSvNull {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    __forceinline ~UmapSvNull() {
        if (!is_inline) {
            umap_free4(data, g_umap_file_str, -6, 0);
            data = nullptr;
        }
    }
};

struct UmapVal {
    unsigned char raw[8];
    __forceinline ~UmapVal() { umap_val_dtor(this); }
};

struct UmapRefObj {
    void (**vtbl)(UmapRefObj*, int);
    int ref_count;
};

struct UmapRefPtr {
    UmapRefObj* ptr;
    __forceinline ~UmapRefPtr() {
        UmapRefObj* p = ptr;
        if (p) {
            int r = p->ref_count - 1;
            p->ref_count = r;
            if (r == 0) {
                p->vtbl[0](p, 1);
            }
        }
    }
};

template <unsigned long long Off>
struct NodeRefPtr {
    NodeRefPtr* next;
    unsigned char pad[Off - 8];
    UmapRefPtr ref;
    __forceinline ~NodeRefPtr() {}
};

template <unsigned long long SvOff, unsigned long long FlagOff>
struct NodeOptSv {
    NodeOptSv* next;
    unsigned char pad0[SvOff - 8];
    UmapSv sv;
    unsigned char pad1[FlagOff - (SvOff + 24)];
    unsigned char has_val;
    __forceinline ~NodeOptSv() {
        if (has_val) {
            sv.~UmapSv();
            has_val = 0;
        }
    }
};

template <unsigned long long ValOff>
struct NodeVal {
    NodeVal* next;
    unsigned char pad[ValOff - 8];
    UmapVal val;
    __forceinline ~NodeVal() {}
};

template <unsigned long long SvOff>
struct NodeSv {
    NodeSv* next;
    unsigned char pad[SvOff - 8];
    UmapSv sv;
    __forceinline ~NodeSv() {}
};

template <unsigned long long SvOff>
struct NodeSvNull {
    NodeSvNull* next;
    unsigned char pad[SvOff - 8];
    UmapSvNull sv;
    __forceinline ~NodeSvNull() {}
};

template <unsigned long long SvOff, unsigned long long ValOff>
struct NodeSvVal {
    NodeSvVal* next;
    unsigned char pad0[SvOff - 8];
    UmapSv sv;
    unsigned char pad1[ValOff - (SvOff + 24)];
    UmapVal val;
    __forceinline ~NodeSvVal() {}
};

template <unsigned long long ValOff>
struct NodeSvVal<8, ValOff> {
    NodeSvVal* next;
    UmapSv sv;
    unsigned char pad1[ValOff - 32];
    UmapVal val;
    __forceinline ~NodeSvVal() {}
};

template <>
struct NodeSvVal<8, 32> {
    NodeSvVal* next;
    UmapSv sv;
    UmapVal val;
    __forceinline ~NodeSvVal() {}
};

template <unsigned long long SvOff, unsigned long long ValOff>
struct NodeSvNullVal {
    NodeSvNullVal* next;
    unsigned char pad0[SvOff - 8];
    UmapSvNull sv;
    unsigned char pad1[ValOff - (SvOff + 24)];
    UmapVal val;
    __forceinline ~NodeSvNullVal() {}
};

template <unsigned long long ValOff>
struct NodeSvNullVal<8, ValOff> {
    NodeSvNullVal* next;
    UmapSvNull sv;
    unsigned char pad1[ValOff - 32];
    UmapVal val;
    __forceinline ~NodeSvNullVal() {}
};

template <>
struct NodeSvNullVal<8, 32> {
    NodeSvNullVal* next;
    UmapSvNull sv;
    UmapVal val;
    __forceinline ~NodeSvNullVal() {}
};

template <typename Node, typename Tag>
struct UMapDtor {
    unsigned long long num_buckets;
    Node** buckets;
    void destroy() {
        if (buckets) {
            for (unsigned long long i = 0; i < num_buckets; ++i) {
                Node* n = buckets[i];
                while (n) {
                    Node* next = n->next;
                    n->~Node();
                    umap_free4(n, g_umap_file_node, -6, 0);
                    n = next;
                }
            }
            umap_free4(buckets, g_umap_file_bkt, -6, 0);
            buckets = nullptr;
        }
    }
};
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
    for i in range(len(code)):
        if not mask[i] and td[off + i] != code[i]:
            return False
    return True


def main() -> None:
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    # Load existing matched ranges so we never overlap matched functions
    matched_ranges: list[tuple[int, int]] = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_ranges.append((a, a + int(r["size"])))
    matched_ranges.sort()

    def overlaps_matched(a: int, sz: int) -> bool:
        b = a + sz
        for x, y in matched_ranges:
            if y <= a:
                continue
            if x >= b:
                break
            return True
        return False

    # Build probe templates
    probe_decls: list[tuple[str, str]] = []
    for vo in (8, 12, 16, 20, 24, 32, 40, 48, 56, 64):
        probe_decls.append((f"NodeVal<{vo}>", f"struct P_V_{vo} {{}}; template void UMapDtor<NodeVal<{vo}>, P_V_{vo}>::destroy();"))
    for so in (8, 16, 24, 32, 40):
        probe_decls.append((f"NodeSv<{so}>", f"struct P_S_{so} {{}}; template void UMapDtor<NodeSv<{so}>, P_S_{so}>::destroy();"))
        probe_decls.append((f"NodeSvNull<{so}>", f"struct P_SN_{so} {{}}; template void UMapDtor<NodeSvNull<{so}>, P_SN_{so}>::destroy();"))
    for so in (8, 16, 24):
        for vo in (so + 24, so + 32, so + 40, so + 48, so + 56, so + 64):
            probe_decls.append((f"NodeSvVal<{so},{vo}>", f"struct P_SV_{so}_{vo} {{}}; template void UMapDtor<NodeSvVal<{so},{vo}>, P_SV_{so}_{vo}>::destroy();"))
            probe_decls.append((f"NodeSvNullVal<{so},{vo}>", f"struct P_SNV_{so}_{vo} {{}}; template void UMapDtor<NodeSvNullVal<{so},{vo}>, P_SNV_{so}_{vo}>::destroy();"))
    for ro in (16, 24, 32):
        probe_decls.append((f"NodeRefPtr<{ro}>", f"struct P_R_{ro} {{}}; template void UMapDtor<NodeRefPtr<{ro}>, P_R_{ro}>::destroy();"))
    # Avoid duplicate flag/sv: skip manual zero-pad NodeOptSv by using FlagOff > SvOff+24
    for so in (16, 24, 32, 40):
        for fo in (so + 32, so + 40, so + 48):
            probe_decls.append((f"NodeOptSv<{so},{fo}>", f"struct P_OS_{so}_{fo} {{}}; template void UMapDtor<NodeOptSv<{so},{fo}>, P_OS_{so}_{fo}>::destroy();"))

    # Also handle ValOff=8 without zero-length pad[0]
    probe_hdr = HEADER.replace(
        "template <unsigned long long ValOff>\nstruct NodeVal {\n    NodeVal* next;\n    unsigned char pad[ValOff - 8];\n    UmapVal val;\n    __forceinline ~NodeVal() {}\n};",
        """template <unsigned long long ValOff>
struct NodeVal {
    NodeVal* next;
    unsigned char pad[ValOff - 8];
    UmapVal val;
    __forceinline ~NodeVal() {}
};
template <>
struct NodeVal<8> {
    NodeVal* next;
    UmapVal val;
    __forceinline ~NodeVal() {}
};
template <>
struct NodeSv<8> {
    NodeSv* next;
    UmapSv sv;
    __forceinline ~NodeSv() {}
};
template <>
struct NodeSvNull<8> {
    NodeSvNull* next;
    UmapSvNull sv;
    __forceinline ~NodeSvNull() {}
};"""
    ).replace(
        "template <unsigned long long SvOff>\nstruct NodeSv {",
        "template <unsigned long long SvOff>\nstruct NodeSv {"
    )
    # Fix NodeSvVal zero-length pad specializations
    spec_svv = []
    for so in (8, 16, 24):
        vo = so + 24
        if so == 8:
            continue
        spec_svv.append(
            f"template <> struct NodeSvVal<{so},{vo}> {{ NodeSvVal* next; unsigned char pad0[{so-8}]; UmapSv sv; UmapVal val; __forceinline ~NodeSvVal() {{}} }};\n"
            f"template <> struct NodeSvNullVal<{so},{vo}> {{ NodeSvNullVal* next; unsigned char pad0[{so-8}]; UmapSvNull sv; UmapVal val; __forceinline ~NodeSvNullVal() {{}} }};\n"
        )
    # Better: avoid duplicate NodeSv<8> definition by putting specializations right after base templates
    probe_hdr = HEADER
    # Fix base templates so zero-size pad uses specialization
    probe_hdr = probe_hdr.replace(
        """template <unsigned long long SvOff, unsigned long long ValOff>
struct NodeSvNullVal {""",
        """template <> struct NodeVal<8> { NodeVal* next; UmapVal val; __forceinline ~NodeVal() {} };
template <> struct NodeSv<8> { NodeSv* next; UmapSv sv; __forceinline ~NodeSv() {} };
template <> struct NodeSvNull<8> { NodeSvNull* next; UmapSvNull sv; __forceinline ~NodeSvNull() {} };
template <unsigned long long SvOff, unsigned long long ValOff>
struct NodeSvNullVal {"""
    )
    probe_hdr = probe_hdr.replace(
        "template <typename Node, typename Tag>",
        "".join(spec_svv) + "\ntemplate <typename Node, typename Tag>"
    )

    # First compile probes
    cl_exe, env = msvc_env.get_msvc_env("14.28")
    probe_src = probe_hdr + "\n" + "\n".join(d for _, d in probe_decls) + "\n}\n"
    with tempfile.TemporaryDirectory() as tdir:
        cpp = Path(tdir) / "probe.cpp"
        obj = Path(tdir) / "probe.obj"
        cpp.write_text(probe_src, encoding="utf-8")
        res = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
        if res.returncode != 0:
            print(res.stdout, res.stderr)
            sys.exit(1)
        funcs = sw.extract_funcs(obj)

    # Map probe tag -> (node_type, code, mask)
    tag_to_node: dict[str, str] = {}
    for node_ty, decl in probe_decls:
        mo = re.search(r"struct (P_\w+)", decl)
        assert mo
        tag_to_node[mo.group(1)] = node_ty

    # Collect all candidate starts matching ~unordered_map prologue
    pat = re.compile(rb"\x40[\x53-\x57]\x48\x83\xec\x20\x48\x8b[\xd9\xe9\xf1\xf9]\x48\x8b\x49\x08\x48\x85\xc9\x0f\x84")
    cand_offs = [mo.start() for mo in pat.finditer(td)]
    print(f"Found {len(cand_offs)} ~unordered_map prologue candidates in .text")

    # Match each candidate against compiled templates
    templates = []
    for sym, (code, relocs) in funcs.items():
        if "destroy" not in sym:
            continue
        mo = re.search(r"P_[A-Z0-9_]+", sym)
        if not mo:
            continue
        templates.append((tag_to_node[mo.group(0)], code, make_mask(code, relocs)))

    hits: dict[int, tuple[int, str]] = {}
    for off in cand_offs:
        va = BASE + tva + off
        for node_ty, code, mask in templates:
            if is_exact(td, off, code, mask):
                if not overlaps_matched(va, len(code)):
                    hits[va] = (len(code), node_ty)
                break

    print(f"Strict 100.00% exact unmatched hits: {len(hits)} funcs, {sum(s for s, _ in hits.values()):,} bytes")
    if not hits:
        return

    # Write final src/game/umap_dtor.cpp
    lines = [probe_hdr, "// Explicit strict-verified instantiations:"]
    for va in sorted(hits):
        _sz, node_ty = hits[va]
        lines.append(f"struct T_{va:016X} {{}};")
        lines.append(f"template void UMapDtor<{node_ty}, T_{va:016X}>::destroy();")
    lines.append("} // namespace wow\n")
    OUT_CPP.write_text("\n".join(lines), encoding="utf-8")

    # Strict disk-verify straight from saved OUT_CPP
    with tempfile.TemporaryDirectory() as tdir:
        obj = Path(tdir) / "verify.obj"
        res = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(OUT_CPP)], env=env, capture_output=True, text=True)
        if res.returncode != 0:
            print("VERIFY COMPILE FAILED:", res.stdout, res.stderr)
            sys.exit(1)
        vfuncs = sw.extract_funcs(obj)

    verified: dict[int, int] = {}
    for sym, (code, relocs) in vfuncs.items():
        if "destroy" not in sym:
            continue
        mo = re.search(r"T_([0-9A-F]{16})", sym)
        if not mo:
            continue
        va = int(mo.group(1), 16)
        off = (va - BASE) - tva
        mask = make_mask(code, relocs)
        if not is_exact(td, off, code, mask):
            print(f"VERIFY MISMATCH at 0x{va:x}!")
            sys.exit(1)
        verified[va] = len(code)

    print(f"STRICT DISK-VERIFIED FROM {OUT_CPP.name}: {len(verified)}/{len(hits)} (100.00% EXACT), {sum(verified.values()):,} bytes")

    # Update config/functions.csv cleanly (remove overlapping unmatched rows)
    rows = []
    fieldnames = None
    removed_unmatched = 0
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        v_sorted = sorted((va, va + sz) for va, sz in verified.items())

        def overlaps_verified(a: int, b: int) -> bool:
            for x, y in v_sorted:
                if y <= a:
                    continue
                if x >= b:
                    break
                return True
            return False

        for r in reader:
            a = int(r["address"], 16)
            sz = int(r["size"])
            if r["status"] != "matched" and overlaps_verified(a, a + sz):
                removed_unmatched += 1
                continue
            rows.append(r)

    for va in sorted(verified):
        sz = verified[va]
        rva = va - BASE
        rows.append({
            "address": f"0x{va:016x}",
            "rva": f"0x{rva:08x}",
            "size": str(sz),
            "name": f"UMapDtor_destroy_{va:x}",
            "status": "matched",
            "unit": "src/game/umap_dtor.cpp",
            "unwind_rva": "",
        })
    rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)
    print(f"Updated {CSV_PATH.name}: +{len(verified)} matched, -{removed_unmatched} overlapping unmatched rows removed.")


if __name__ == "__main__":
    main()
