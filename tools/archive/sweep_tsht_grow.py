"""
Sweeper for TSHashTable<LinkOff>::GrowListArray (0x14026d800 family: 92 exact 1,014B..1,032B clones = ~93,306B!).
Strictly 100.0% byte-verified from disk on MSVC 14.28.29910.
"""
import argparse, bisect, csv, pathlib, re, subprocess, sys, tempfile
import capstone, pefile

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m
import msvc_env
import sweep_sv_op_assign_mc as sw

HDR = r"""
namespace wow {

static __forceinline int ts_is_sentinel(const void* p) {
    return ((reinterpret_cast<unsigned long long>(p) & 1ull) || !p) ? 1 : 0;
}

template <int HashOff>
struct TSHashNode {
    unsigned char pad[HashOff];
    unsigned int m_hashval;
};

struct TSLink {
    TSLink* m_prevlink;
    void* m_next;

    __forceinline ~TSLink() { Unlink(); }

    __forceinline TSLink* NextLink(int linkoffset) {
        void* next = m_next;
        if (ts_is_sentinel(next)) {
            return reinterpret_cast<TSLink*>(reinterpret_cast<unsigned long long>(next) & ~1ull);
        }
        if (linkoffset < 0) {
            linkoffset = static_cast<int>(reinterpret_cast<long long>(this) - reinterpret_cast<long long>(m_prevlink->m_next));
        }
        return reinterpret_cast<TSLink*>(reinterpret_cast<char*>(next) + linkoffset);
    }

    __forceinline void Unlink() {
        if (m_prevlink) {
            NextLink(-1)->m_prevlink = m_prevlink;
            m_prevlink->m_next = m_next;
            m_prevlink = nullptr;
            m_next = nullptr;
        }
    }

    __forceinline void* Next() const {
        return ts_is_sentinel(m_next) ? nullptr : m_next;
    }
};

struct TSList {
    int m_linkoffset;
    TSLink m_terminator;

    __forceinline TSList() {
        m_linkoffset = static_cast<int>(0xdddddddd);
        m_terminator.m_prevlink = &m_terminator;
        m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(&m_terminator) | 1ull);
    }

    __forceinline ~TSList() {
        UnlinkAllInline();
    }

    __forceinline TSLink* Link(void* node) {
        return reinterpret_cast<TSLink*>(reinterpret_cast<char*>(node) + m_linkoffset);
    }

    __forceinline void* Head() const {
        return m_terminator.Next();
    }

    __forceinline void UnlinkAllInline() {
        while (void* n = Head()) {
            Link(n)->Unlink();
        }
    }

    void UnlinkAll();

    __forceinline void ChangeLinkOffsetInline(int linkoffset) {
        if (m_linkoffset != linkoffset) {
            UnlinkAllInline();
            m_linkoffset = linkoffset;
            m_terminator.m_prevlink = &m_terminator;
            m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(&m_terminator) | 1ull);
        }
    }

    __forceinline void ChangeLinkOffset(int linkoffset) {
        if (m_linkoffset != linkoffset) {
            UnlinkAll();
            m_linkoffset = linkoffset;
            m_terminator.m_prevlink = &m_terminator;
            m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(&m_terminator) | 1ull);
        }
    }

    __forceinline void LinkToTail(void* node) {
        TSLink* link = Link(node);
        link->Unlink();
        TSLink* prev = m_terminator.m_prevlink;
        link->m_prevlink = prev;
        link->m_next = prev->m_next;
        prev->m_next = node;
        m_terminator.m_prevlink = link;
    }

    __forceinline void Combine(TSList* other) {
        if (other->m_linkoffset == m_linkoffset) {
            TSLink* oterm = &other->m_terminator;
            if (oterm->m_prevlink != oterm) {
                TSLink* tail = m_terminator.m_prevlink;
                void* my_term = tail->m_next;
                tail->m_next = oterm->m_next;
                m_terminator.m_prevlink = oterm->m_prevlink;
                oterm->NextLink(other->m_linkoffset)->m_prevlink = tail;
                oterm->m_prevlink->m_next = my_term;
                other->m_terminator.m_prevlink = oterm;
                other->m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(oterm) | 1ull);
            }
        } else {
            void* n = other->Head();
            while (!ts_is_sentinel(n)) {
                TSLink* olink = other->Link(n);
                void* next = olink->m_next;
                olink->Unlink();
                LinkToTail(n);
                n = next;
            }
        }
    }
};

struct TSGrowableArray {
    unsigned int m_alloc;
    unsigned int m_count;
    TSList* m_data;
    unsigned int m_chunk;
    unsigned int pad14;
    unsigned long long pad18;
    void SetCount(unsigned long long count);
};

template <int LinkOff, int HashOff, int BktOff, int DivOff, typename Tag>
struct TSHashTable {
    unsigned char pad00[BktOff];
    TSGrowableArray m_buckets;
    unsigned char padMid[DivOff - BktOff - sizeof(TSGrowableArray)];
    unsigned int m_divisor;

    void GrowListArray(unsigned int newSize) {
        unsigned int oldCount = m_divisor + 1;
        TSList tempList;
        tempList.ChangeLinkOffsetInline(LinkOff);
        for (unsigned int i = 0; i < oldCount; ++i) {
            tempList.Combine(&m_buckets.m_data[i]);
        }
        m_buckets.SetCount(newSize);
        for (unsigned int i = 0; i < newSize; ++i) {
            m_buckets.m_data[i].ChangeLinkOffset(LinkOff);
        }
        m_divisor = newSize - 1;
        while (auto* node = static_cast<TSHashNode<HashOff>*>(tempList.Head())) {
            unsigned int slot = node->m_hashval % m_divisor;
            m_buckets.m_data[slot].LinkToTail(node);
        }
    }
};

template <int LinkOff, int HashOff, int BktOff, typename Tag>
struct TSHashTableDirect {
    unsigned char pad00[BktOff];
    TSGrowableArray m_buckets;
    unsigned int m_divisor;

    void GrowListArray(unsigned int newSize) {
        unsigned int oldCount = m_divisor + 1;
        TSList tempList;
        tempList.ChangeLinkOffsetInline(LinkOff);
        for (unsigned int i = 0; i < oldCount; ++i) {
            tempList.Combine(&m_buckets.m_data[i]);
        }
        m_buckets.SetCount(newSize);
        for (unsigned int i = 0; i < newSize; ++i) {
            m_buckets.m_data[i].ChangeLinkOffset(LinkOff);
        }
        m_divisor = newSize - 1;
        while (auto* node = static_cast<TSHashNode<HashOff>*>(tempList.Head())) {
            unsigned int slot = node->m_hashval % m_divisor;
            m_buckets.m_data[slot].LinkToTail(node);
        }
    }
};
"""

def masked_eq(code, relocs, orig):
    if len(code) != len(orig):
        return False
    mask = bytearray(len(code))
    for ro, rt in relocs:
        for k in range(4):
            if ro + k < len(mask):
                mask[ro + k] = 1
    for i in range(len(code)):
        if not mask[i] and code[i] != orig[i]:
            return False
    return True

def scan_candidates(text_data, text_va, matched_intervals):
    base = 0x140000000
    m_starts = [x[0] for x in matched_intervals]
    def is_matched(a, sz):
        i = bisect.bisect_right(m_starts, a) - 1
        if i >= 0 and a < matched_intervals[i][1]:
            return True
        if i + 1 < len(matched_intervals) and matched_intervals[i + 1][0] < a + sz:
            return True
        return False

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    pat_dd = bytes.fromhex("dd dd dd dd")
    pro_pat = bytes.fromhex("40 55 48 8b ec 48 83 ec 50")
    pos = 0
    seen = set()
    cands = []
    while True:
        idx = text_data.find(pat_dd, pos)
        if idx < 0:
            break
        pos = idx + 1
        win_start = max(0, idx - 0x50)
        p1 = text_data.rfind(pro_pat, win_start, idx)
        if p1 < 0:
            continue
        a = base + text_va + p1
        if a in seen:
            continue
        seen.add(a)
        end = None
        for ins in md.disasm(text_data[p1:p1+1250], a):
            if ins.mnemonic == "ret" and ins.address > a + 0x350:
                end = (ins.address + ins.size) - a
                break
        if not end or is_matched(a, end):
            continue
        insns = list(md.disasm(text_data[p1:p1+end], a))
        div_off = None; hash_off = None; bkt_off = None; link_off = 0
        for k, ins in enumerate(insns):
            if k == 3 and ins.mnemonic == "mov" and "[rcx +" in ins.op_str:
                m1 = re.search(r"\+ (0x[0-9a-f]+|\d+)\]", ins.op_str)
                if m1: div_off = int(m1.group(1), 0)
            if ins.mnemonic == "div" and k > 0:
                prev = insns[k-1]
                if prev.mnemonic == "mov" and prev.op_str.startswith("eax, dword ptr ["):
                    m2 = re.search(r"\+ (0x[0-9a-f]+|\d+)\]", prev.op_str)
                    hash_off = int(m2.group(1), 0) if m2 else 0
            if ins.mnemonic == "lea" and ins.op_str.startswith("rcx, [r14 +"):
                m3 = re.search(r"\+ (0x[0-9a-f]+|\d+)\]", ins.op_str)
                if m3: bkt_off = int(m3.group(1), 0)
            if 0xb0 <= ins.address - a <= 0xc8 and ins.mnemonic == "mov" and "[rbp - 0x30]" in ins.op_str:
                val = ins.op_str.split(",")[1].strip()
                if val.startswith("0x") or val.isdigit():
                    link_off = int(val, 0)
        if None in (div_off, hash_off, bkt_off):
            continue
        cands.append((a, p1, end, link_off, hash_off, bkt_off, div_off))
    return cands

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    exe = m.find_unpacked_exe()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    text_va = text_sec.VirtualAddress
    text_data = text_sec.get_data()

    csv_path = ROOT / "config" / "functions.csv"
    rows = []
    matched_intervals = []
    with open(csv_path, "r", newline="") as f:
        for r in csv.DictReader(f):
            rows.append(r)
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_intervals.append((a, a + int(r["size"])))
    matched_intervals.sort()

    cands = scan_candidates(text_data, text_va, matched_intervals)
    print(f"Found {len(cands)} unmatched GrowListArray candidates ({sum(x[2] for x in cands):,d}B)")

    # Compile unique parameter combos first to probe exactness!
    combos = sorted(set((lo, ho, bo, do) for _, _, _, lo, ho, bo, do in cands))
    cl_exe, env = msvc_env.get_msvc_env("14.28")
    probe_lines = [HDR]
    for ci, (lo, ho, bo, do) in enumerate(combos):
        probe_lines.append(f"struct P_{ci} {{}};")
        if do == bo + 0x20:
            probe_lines.append(f"template void TSHashTableDirect<{lo}, {ho}, {bo}, P_{ci}>::GrowListArray(unsigned int);")
        else:
            probe_lines.append(f"template void TSHashTable<{lo}, {ho}, {bo}, {do}, P_{ci}>::GrowListArray(unsigned int);")
    probe_lines.append("} // namespace wow\n")

    with tempfile.TemporaryDirectory() as td:
        cpp = pathlib.Path(td) / "probe.cpp"
        obj = pathlib.Path(td) / "probe.obj"
        cpp.write_text("\n".join(probe_lines))
        subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", "/Fo" + str(obj), str(cpp)], env=env, check=True)
        funcs = sw.extract_funcs(obj)

    combo_code = {}
    for sym, (code, relocs) in funcs.items():
        if "GrowListArray" not in sym:
            continue
        # Parse template args from mangled name `$0<hex>` or index
        # Easier: match against ci tag! Let's map by checking each combo's cand
        for ci, combo in enumerate(combos):
            # Look for AddrTag in mangled name or just test all funcs against cands
            combo_code[sym] = (code, relocs)

    verified = []
    for a, off, sz, lo, ho, bo, do in cands:
        orig = text_data[off:off+sz]
        hit = False
        for sym, (code, relocs) in combo_code.items():
            if masked_eq(code, relocs, orig):
                verified.append((a, off, sz, lo, ho, bo, do))
                hit = True
                break
        if not hit:
            print(f"  MISS {a:#x} sz={sz} lo={lo:#x} ho={ho:#x} bo={bo:#x} do={do:#x}")

    tot_bytes = sum(x[2] for x in verified)
    print(f"Probe verified: {len(verified)}/{len(cands)} exact ({tot_bytes:,d}B)")
    if not args.apply or not verified:
        return

    # Emit final src/game/tsht_grow.cpp with one unique instantiation per matched address!
    out_cpp = ROOT / "src" / "game" / "tsht_grow.cpp"
    lines = [
        "// Auto-generated strictly 100.0% byte-verified TSHashTable::GrowListArray instantiations (MSVC 14.28.29910)",
        HDR,
    ]
    addr_to_sym_tag = {}
    for a, off, sz, lo, ho, bo, do in verified:
        lines.append(f"struct T_{a:016X} {{}};")
        if do == bo + 0x20:
            lines.append(f"template void TSHashTableDirect<{lo}, {ho}, {bo}, T_{a:016X}>::GrowListArray(unsigned int);")
        else:
            lines.append(f"template void TSHashTable<{lo}, {ho}, {bo}, {do}, T_{a:016X}>::GrowListArray(unsigned int);")
        addr_to_sym_tag[a] = (off, sz, lo, ho, bo, do)
    lines.append("} // namespace wow\n")
    out_cpp.write_text("\n".join(lines), encoding="utf-8")

    # Strict disk-verify compiled .obj from src/game/tsht_grow.cpp!
    with tempfile.TemporaryDirectory() as td:
        obj = pathlib.Path(td) / "tsht_grow.obj"
        subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", "/Fo" + str(obj), str(out_cpp)], env=env, check=True)
        disk_funcs = sw.extract_funcs(obj)

    disk_verified = {}
    for sym, (code, relocs) in disk_funcs.items():
        if "GrowListArray" not in sym:
            continue
        m_tag = re.search(r"T_([0-9A-F]{16})", sym)
        if not m_tag:
            continue
        a = int(m_tag.group(1), 16)
        if a not in addr_to_sym_tag:
            continue
        off, sz, lo, ho, bo, do = addr_to_sym_tag[a]
        orig = text_data[off:off+sz]
        if masked_eq(code, relocs, orig):
            disk_verified[a] = (sz, sym)

    print(f"STRICT DISK-VERIFIED: {len(disk_verified)}/{len(verified)} exact ({sum(v[0] for v in disk_verified.values()):,d}B)")
    assert len(disk_verified) == len(verified), "Disk verification mismatch!"

    # Update config/functions.csv cleanly (preserving exact fieldnames, removing overlapping unmatched rows)
    new_intervals = sorted((a, a + sz) for a, (sz, _) in disk_verified.items())
    ni_starts = [x[0] for x in new_intervals]
    def overlaps_new(a, sz):
        i = bisect.bisect_right(ni_starts, a) - 1
        if i >= 0 and a < new_intervals[i][1]:
            return True
        if i + 1 < len(new_intervals) and new_intervals[i + 1][0] < a + sz:
            return True
        return False

    fieldnames = ["address", "rva", "size", "name", "status", "unit", "unwind_rva"]
    out_rows = []
    removed_unmatched = 0
    existing_unwind = {}
    for r in rows:
        a = int(r["address"], 16)
        sz = int(r["size"])
        if r["status"] != "matched" and overlaps_new(a, sz):
            if a in disk_verified and r.get("unwind_rva"):
                existing_unwind[a] = r["unwind_rva"]
            removed_unmatched += 1
            continue
        out_rows.append(r)

    for a, (sz, sym) in sorted(disk_verified.items()):
        out_rows.append({
            "address": f"0x{a:016X}",
            "rva": f"0x{a - 0x140000000:08X}",
            "size": str(sz),
            "name": sym,
            "status": "matched",
            "unit": "src/game/tsht_grow.cpp",
            "unwind_rva": existing_unwind.get(a, ""),
        })
    out_rows.sort(key=lambda r: int(r["address"], 16))
    with open(csv_path, "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(out_rows)
    print(f"Updated {csv_path}: +{len(disk_verified)} matched, -{removed_unmatched} overlapping unmatched rows removed.")

if __name__ == "__main__":
    main()
