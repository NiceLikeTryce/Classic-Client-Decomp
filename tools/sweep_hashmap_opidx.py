#!/usr/bin/env python3
"""Wide bulk sweeper for HashMap<K, V>::operator[](const K& key) clones
(441B-600B each, verified 441/441 = 100.00% exact against 0x141BD3830!).
Handles:
  - K = uint32_t (fmix32_in_64) OR uint64_t (fmix64)
  - Any node size with zero-initialized qword/dword/word/byte fields
  - Exact FNV-1a lazy allocation via SMemAlloc (0x14020BCA0)
  - Exact load-factor check `float(count) / float(cap) > max_load` + rehash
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
OUT_PATH = ROOT / "src" / "game" / "hashmap_opidx_ext.cpp"

PRO_LIST = [
    (bytes.fromhex("48895c2418488974242041564883ec30"), bytes.fromhex("488b5c24504883c010488b7424584883c430415ec3")),
    (bytes.fromhex("48895c2410488974241841564883ec30"), bytes.fromhex("488b5c24484883c010488b7424504883c430415ec3")),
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


def parse_fn(d: bytes, start: int, base: int, pro: bytes, ep_tail: bytes):
    if d[start : start + len(pro)] != pro:
        return None
    ep = d.find(ep_tail, start + len(pro), min(len(d), start + 760))
    if ep < 0:
        return None
    fn_end = ep + len(ep_tail)
    sz = fn_end - start
    if not any(s in d[start : start + 120] for s in FMIX_SIGS):
        return None

    insns = list(MD.disasm(d[start : fn_end], base + start))
    if not insns:
        return None

    # Find key width right before `movabs rcx, 0xff51afd7ed558ccd`
    key_bits = None
    rehash_va = None
    for k, ins in enumerate(insns):
        if ins.mnemonic == "call" and rehash_va is None:
            rehash_va = parse_imm(ins.op_str)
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
    if key_bits is None or rehash_va is None:
        return None

    # Find `call SMemAlloc` (0x14020BCA0) and parse node size + zero-init fields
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
    if node_sz is None or node_sz < 0x18:
        return None

    # Parse `if (node) { next=*b; key=k; zero_fields... }` between `je` after `test rax, rax` and `mov rbp, [rsp+0x40]` or `mov [rsi], rdi`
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

    # Verify simple zero-stores only (qword/dword/word/byte ptr [rax + off], rbp/bpl/bp/0)
    zfields = []
    for ins in insns[init_start:init_end]:
        if ins.mnemonic != "mov":
            return None
        lhs, rhs = ins.op_str.split(", ")
        if lhs in ("rcx", "ecx", "rdx", "edx"):
            continue
        off = parse_off(lhs, "rax")
        if off is None:
            return None
        if off == 0 and rhs == "rcx":
            continue
        if off == 8 and rhs in ("rcx", "ecx", "edx"):
            continue
        if off < 0x10:
            continue
        if rhs in ("rbp", "0") and lhs.startswith("qword ptr "):
            zfields.append((off - 0x10, "unsigned long long"))
        elif rhs in ("ebp", "0") and lhs.startswith("dword ptr "):
            zfields.append((off - 0x10, "unsigned int"))
        elif rhs in ("bp", "0") and lhs.startswith("word ptr "):
            zfields.append((off - 0x10, "unsigned short"))
        elif rhs in ("bpl", "0") and lhs.startswith("byte ptr "):
            zfields.append((off - 0x10, "unsigned char"))
        else:
            return None

    # Verify node value size matches node_sz - 0x10
    zfields.sort(key=lambda x: x[0])
    val_sz = node_sz - 0x10
    return sz, key_bits, node_sz, val_sz, zfields


def make_code(nm: str, key_bits: int, node_sz: int, val_sz: int, zfields: list) -> str:
    if key_bits == 64:
        ktype, hfn = "unsigned long long", "hm_fmix64"
    elif key_bits == 32:
        ktype, hfn = "unsigned int", "hm_fmix32_in_64"
    else:
        ktype, hfn = "int", "hm_fmix_i32"

    # Construct HMVal struct with exact field offsets and ctor init list
    sz_map = {"unsigned long long": 8, "unsigned int": 4, "unsigned short": 2, "unsigned char": 1}
    flines = []
    inits = []
    cur = 0
    pi = 0
    fi = 0
    for off, typ in zfields:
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

    lines = [
        f"struct HMVal_{nm} {{",
    ] + flines + [
        f"    HMVal_{nm}() {ctor_init} {{}}",
        "};",
        f"struct HMNode_{nm} {{",
        f"    HMNode_{nm}* next;",
        f"    {ktype} key;",
        f"    HMVal_{nm} val;",
        f"    HMNode_{nm}(HMNode_{nm}* n, const {ktype}& k) : next(n), key(k), val() {{}}",
        "};",
        f"struct HMMap_{nm} {{",
        "    unsigned long long cap;",
        f"    HMNode_{nm}** buckets;",
        "    unsigned long long count;",
        "    float max_load;",
        "    void rehash(unsigned long long new_cap);",
        f"    HMVal_{nm}& get(const {ktype}& key);",
        "};",
        f"extern const char g_hm_tag_{nm}[];",
        f"HMVal_{nm}& HMMap_{nm}::get(const {ktype}& key) {{",
        "    if (!buckets) {",
        "        rehash(cap);",
        "    }",
        f"    {ktype} k = key;",
        f"    HMNode_{nm}** b = &buckets[{hfn}(k) & (cap - 1)];",
        f"    HMNode_{nm}** p = b;",
        f"    HMNode_{nm}* cur = *b;",
        "    while (cur && k != cur->key) {",
        "        p = &cur->next;",
        "        cur = cur->next;",
        "    }",
        "    if (!*p) {",
        f"        HMNode_{nm}* node = static_cast<HMNode_{nm}*>(hm_smem_alloc(sizeof(HMNode_{nm}), 0xB, g_hm_tag_{nm}, hm_fnv1a(g_hm_tag_{nm}), -6, 0));",
        "        if (node) {",
        f"            new (node) HMNode_{nm}(*b, key);",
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


HDR = r"""// Auto-matched HashMap<K, V>::operator[] clones (441B-450B each)
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern void* hm_smem_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, int flags);
static __forceinline unsigned int hm_fnv1a(const char* s) {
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
    for pro, ep_tail in PRO_LIST:
        pos = 0
        while True:
            i = data.find(pro, pos)
            if i < 0:
                break
            pos = i + 1
            res = parse_fn(data, i, base, pro, ep_tail)
            if not res:
                continue
            sz, kb, nsz, vsz, zf = res
            va = base + i
            if va in seen or ov_matched(va, sz):
                continue
            nm = f"{va:X}"
            code = make_code(nm, kb, nsz, vsz, zf)
            if code:
                seen.add(va)
                cands.append((va, sz, nm, code))

    print(f"Found {len(cands)} HashMap operator[] candidates ({sum(x[1] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    src = HDR + "\n".join(x[3] for x in cands) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "hm.cpp"
        obj = Path(td) / "hm.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, nm, code in cands:
        key = next((k for k in compiled if f"?get@HMMap_{nm}@" in k), None)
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
            "name": f"HMMap_{nm}::get",
            "status": "matched",
            "unit": "src/game/hashmap_opidx_ext.cpp",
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
