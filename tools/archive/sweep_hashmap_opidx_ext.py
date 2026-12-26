#!/usr/bin/env python3
"""Extended bulk sweeper for HashMap<K, V>::operator[](const K& key) clones:
  - 4-byte aligned values at offset +0x0C (add rax, 0x0C) for int/uint32 keys!
  - Out-of-line Val::Val() default-constructor calls at offset +0x10!
  - Both PRO_A (rbx@18, rsi@20) and PRO_B (rbx@10, rsi@18).
Verifies 100.0% byte-exact matches before writing src/game/hashmap_opidx_more.cpp.
"""
from __future__ import annotations

import bisect
import csv
import struct
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "hashmap_opidx_more.cpp"

PRO_LIST = [
    # (pro, ep_val10, ep_val0C)
    (
        bytes.fromhex("48895c2418488974242041564883ec30"),
        bytes.fromhex("488b5c24504883c010488b7424584883c430415ec3"),
        bytes.fromhex("488b5c24504883c00c488b7424584883c430415ec3"),
    ),
    (
        bytes.fromhex("48895c2410488974241841564883ec30"),
        bytes.fromhex("488b5c24484883c010488b7424504883c430415ec3"),
        bytes.fromhex("488b5c24484883c00c488b7424504883c430415ec3"),
    ),
]
SMEM_ALLOC = 0x14020BCA0
FMIX_SIGS = (
    bytes.fromhex("48b9cd8c55edd7af51ff"),
    bytes.fromhex("48b8cd8c55edd7af51ff"),
)

MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
MD.detail = False


def parse_imm(s: str) -> int | None:
    s = s.strip()
    try:
        return int(s, 16) if s.startswith("0x") else int(s)
    except ValueError:
        return None


def parse_off(op_str: str, reg: str) -> int | None:
    if f"[{reg}]" in op_str:
        return 0
    if f"[{reg} + " in op_str:
        return parse_imm(op_str.split(f"[{reg} + ")[1].split("]")[0])
    return None


def parse_fn(d: bytes, start: int, base: int, pro: bytes, ep10: bytes, ep0c: bytes):
    if d[start : start + len(pro)] != pro:
        return None
    ep_10 = d.find(ep10, start + len(pro), min(len(d), start + 760))
    ep_0c = d.find(ep0c, start + len(pro), min(len(d), start + 760))
    cands = []
    if ep_10 >= 0:
        cands.append((ep_10, len(ep10), 0x10))
    if ep_0c >= 0:
        cands.append((ep_0c, len(ep0c), 0x0C))
    if not cands:
        return None
    cands.sort(key=lambda x: x[0])
    ep, eplen, val_off = cands[0]
    fn_end = ep + eplen
    sz = fn_end - start
    if not any(s in d[start : start + 120] for s in FMIX_SIGS):
        return None

    insns = list(MD.disasm(d[start:fn_end], base + start))
    if not insns:
        return None

    key_bits = None
    for k, ins in enumerate(insns):
        if ins.mnemonic == "movabs" and ins.op_str.endswith("0xff51afd7ed558ccd"):
            if k > 0:
                pm, po = insns[k - 1].mnemonic, insns[k - 1].op_str
                if pm == "mov" and po == "r8, qword ptr [r14]":
                    key_bits = 64
                elif pm == "mov" and po == "r8d, dword ptr [r14]":
                    key_bits = 32
                elif pm == "movsxd" and po == "rdx, dword ptr [r14]":
                    key_bits = -32
            break
    if key_bits is None:
        return None

    alloc_idx = None
    for k, ins in enumerate(insns):
        if ins.mnemonic == "call" and parse_imm(ins.op_str) == SMEM_ALLOC:
            alloc_idx = k
            break
    if alloc_idx is None:
        return None

    node_sz = None
    for k in range(max(0, alloc_idx - 8), alloc_idx):
        ins = insns[k]
        if ins.mnemonic == "lea" and ins.op_str.startswith("ecx, [rbp + "):
            node_sz = parse_imm(ins.op_str.split("[rbp + ")[1].rstrip("]"))
        elif ins.mnemonic == "lea" and ins.op_str.startswith("ecx, [rdx + "):
            node_sz = 0xB + parse_imm(ins.op_str.split("[rdx + ")[1].rstrip("]"))
        elif ins.mnemonic == "mov" and ins.op_str.startswith("ecx, "):
            node_sz = parse_imm(ins.op_str.split(", ")[1])
    if node_sz is None or node_sz < 0x10:
        return None

    init_start = None
    init_end = None
    for k in range(alloc_idx + 1, len(insns)):
        if insns[k].mnemonic == "je" and init_start is None:
            init_start = k + 1
            continue
        if init_start is not None and insns[k].mnemonic == "mov" and insns[k].op_str in ("rbp, qword ptr [rsp + 0x40]", "qword ptr [rsi], rdi"):
            init_end = k
            break
    if init_start is None or init_end is None:
        return None

    init_insns = insns[init_start:init_end]
    # Case 1: Out-of-line Val::Val() ctor call at `lea rcx, [rax+val_off]; call ctor_va`
    if len(init_insns) == 6 and init_insns[4].mnemonic == "lea" and init_insns[5].mnemonic == "call":
        if init_insns[4].op_str == f"rcx, [rax + 0x{val_off:x}]":
            ctor_va = parse_imm(init_insns[5].op_str)
            if ctor_va is not None:
                return sz, key_bits, node_sz, val_off, "ctor", ctor_va

    # Case 2: Scalar zero-init at val_off == 0x0C (4-byte int/u32/float or 4-byte padded)
    if val_off == 0x0C:
        zfields = []
        for ins in init_insns:
            if ins.mnemonic != "mov":
                return None
            lhs, rhs = ins.op_str.split(", ")
            if lhs in ("rcx", "ecx", "rdx", "edx"):
                continue
            off = parse_off(lhs, "rax")
            if off is None:
                return None
            if off in (0, 8):
                continue
            if off < 0x0C:
                continue
            if rhs in ("rbp", "0") and lhs.startswith("qword ptr "):
                zfields.append((off - 0x0C, "unsigned long long"))
            elif rhs in ("ebp", "0") and lhs.startswith("dword ptr "):
                zfields.append((off - 0x0C, "unsigned int"))
            elif rhs in ("bp", "0") and lhs.startswith("word ptr "):
                zfields.append((off - 0x0C, "unsigned short"))
            elif rhs in ("bpl", "0") and lhs.startswith("byte ptr "):
                zfields.append((off - 0x0C, "unsigned char"))
            else:
                return None
        if zfields:
            zfields.sort(key=lambda x: x[0])
            return sz, key_bits, node_sz, val_off, "zfields", zfields

    return None


def make_code(nm: str, key_bits: int, node_sz: int, val_off: int, kind: str, payload) -> str:
    if key_bits == 64:
        ktype, hfn = "unsigned long long", "hm_fmix64"
    elif key_bits == 32:
        ktype, hfn = "unsigned int", "hm_fmix32_in_64"
    else:
        ktype, hfn = "int", "hm_fmix_i32"

    val_sz = node_sz - val_off
    if kind == "ctor":
        val_decl = [
            f"struct HMV_{nm} {{",
            f"    unsigned char raw[0x{val_sz:X}];",
            f"    HMV_{nm}();",
            "};",
        ]
    else:
        sz_map = {"unsigned long long": 8, "unsigned int": 4, "unsigned short": 2, "unsigned char": 1}
        flines = []
        inits = []
        cur = 0
        pi = 0
        fi = 0
        for off, typ in payload:
            if off < cur:
                return ""
            if off > cur:
                flines.append(f"    unsigned char p{pi}[0x{off - cur:X}];")
                pi += 1
            flines.append(f"    {typ} f{fi};")
            inits.append(f"f{fi}(0)")
            cur = off + sz_map[typ]
            fi += 1
        if cur < val_sz:
            flines.append(f"    unsigned char pend[0x{val_sz - cur:X}];")
        ctor_init = (": " + ", ".join(inits)) if inits else ""
        val_decl = [f"struct HMV_{nm} {{"] + flines + [f"    HMV_{nm}() {ctor_init} {{}}", "};"]

    lines = val_decl + [
        f"struct HMN_{nm} {{",
        f"    HMN_{nm}* next;",
        f"    {ktype} key;",
        f"    HMV_{nm} val;",
        f"    HMN_{nm}(HMN_{nm}* n, const {ktype}& k) : next(n), key(k), val() {{}}",
        "};",
        f"struct HMM_{nm} {{",
        "    unsigned long long cap;",
        f"    HMN_{nm}** buckets;",
        "    unsigned long long count;",
        "    float max_load;",
        "    void rehash(unsigned long long new_cap);",
        f"    HMV_{nm}& get(const {ktype}& key);",
        "};",
        f"extern const char g_hmm_tag_{nm}[];",
        f"HMV_{nm}& HMM_{nm}::get(const {ktype}& key) {{",
        "    if (!buckets) {",
        "        rehash(cap);",
        "    }",
        f"    {ktype} k = key;",
        f"    HMN_{nm}** b = &buckets[{hfn}(k) & (cap - 1)];",
        f"    HMN_{nm}** p = b;",
        f"    HMN_{nm}* cur = *b;",
        "    while (cur && k != cur->key) {",
        "        p = &cur->next;",
        "        cur = cur->next;",
        "    }",
        "    if (!*p) {",
        f"        HMN_{nm}* node = static_cast<HMN_{nm}*>(hm2_smem_alloc(sizeof(HMN_{nm}), 0xB, g_hmm_tag_{nm}, hm2_fnv1a(g_hmm_tag_{nm}), -6, 0));",
        "        if (node) {",
        f"            new (node) HMN_{nm}(*b, key);",
        "        }",
        "        *b = node;",
        "        ++count;",
        "        if (static_cast<float>(count) / static_cast<float>(cap) > max_load) {",
        "            rehash(cap * 2);",
        "        }",
        "        return node->val;",
        "    }",
        "    return (*p)->val;",
        "}",
    ]
    return "\n".join(lines) + "\n"


HDR = r"""// Auto-matched HashMap<K, V>::operator[] clones (val@0x0C and Val::Val() ctor)
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern void* hm2_smem_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, int flags);
static __forceinline unsigned int hm2_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
static __forceinline unsigned long long hm_fmix64(unsigned long long k) {
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdULL;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ULL;
    k ^= k >> 33;
    return k;
}
static __forceinline unsigned long long hm_fmix32_in_64(unsigned int k) {
    unsigned long long h = k;
    h *= 0xff51afd7ed558ccdULL;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ULL;
    h ^= h >> 33;
    return h;
}
static __forceinline unsigned long long hm_fmix_i32(int k) {
    unsigned long long h = static_cast<unsigned long long>(static_cast<long long>(k));
    h ^= h >> 33;
    h *= 0xff51afd7ed558ccdULL;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ULL;
    h ^= h >> 33;
    return h;
}
"""


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    matched_intervals = sorted(
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched"]
    )
    m_starts = [s for s, _ in matched_intervals]

    def ov_matched(va: int, sz: int) -> bool:
        i = bisect.bisect_left(m_starts, va)
        if i > 0 and matched_intervals[i - 1][1] > va:
            return True
        if i < len(matched_intervals) and matched_intervals[i][0] < va + sz:
            return True
        return False

    cands = []
    seen = set()
    for pro, ep10, ep0c in PRO_LIST:
        pos = 0
        while True:
            i = data.find(pro, pos)
            if i < 0:
                break
            pos = i + 1
            res = parse_fn(data, i, base, pro, ep10, ep0c)
            if not res:
                continue
            sz, kb, nsz, voff, kind, payload = res
            va = base + i
            if va in seen or ov_matched(va, sz):
                continue
            nm = f"{va:X}"
            code = make_code(nm, kb, nsz, voff, kind, payload)
            if code:
                seen.add(va)
                cands.append((va, sz, nm, code))

    print(f"Found {len(cands)} extended HashMap operator[] candidates ({sum(x[1] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    src = HDR + "\n".join(x[3] for x in cands) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "hm2.cpp"
        obj = Path(td) / "hm2.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, nm, code in cands:
        key = next((k for k in compiled if f"?get@HMM_{nm}@" in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, nm, code))
        else:
            print(f"  MISS 0x{va:X} ({sz}B): len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    OUT_PATH.write_text(HDR + "\n".join(x[3] for x in exact) + "\n} // namespace wow\n", encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for va, sz, _, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = []
    removed = 0
    for r in rows:
        va = int(r["address"], 16)
        sz = int(r["size"])
        if inside_exact(va, sz):
            removed += 1
            continue
        new_rows.append(r)

    for va, sz, nm, _ in exact:
        new_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"HMM_{nm}::get",
            "status": "matched",
            "unit": "src/game/hashmap_opidx_more.cpp",
            "unwind_rva": "",
        })

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Stamped {len(exact)} rows ({sum(x[1] for x in exact):,} bytes), replaced {removed} old rows.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
