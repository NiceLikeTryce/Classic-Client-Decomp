"""
Sweeper for TSHashTable::InternalNew (0x14026e080 family: ~74+ exact 434B clones = ~32,116B!).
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
};

struct TSList {
    int m_linkoffset;
    TSLink m_terminator;

    void UnlinkAll();

    __forceinline void ChangeLinkOffset(int linkoffset) {
        if (m_linkoffset != linkoffset) {
            UnlinkAll();
            m_linkoffset = linkoffset;
            m_terminator.m_prevlink = &m_terminator;
            m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(&m_terminator) | 1ull);
        }
    }

    __forceinline TSLink* Link(void* node) {
        return node ? reinterpret_cast<TSLink*>(reinterpret_cast<char*>(node) + m_linkoffset) : &m_terminator;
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
};

struct TSGrowableArray {
    unsigned int m_count;
    unsigned int pad04;
    TSList* m_data;
    unsigned int m_alloc;
    unsigned int pad14;
    unsigned int m_chunk;
    void SetCount(unsigned long long count);
};

template <int TableOff>
struct TSHashNode {
    unsigned char pad[TableOff];
    void* m_table;
};

template <int LinkOff, int TableOff, typename Tag>
struct TSHashTable {
    TSList m_fulllist;         // +0x08
    unsigned int m_count;      // +0x20
    unsigned int pad24;
    TSGrowableArray m_buckets; // +0x28
    unsigned int m_divisor;    // +0x48
    unsigned int m_maxbuckets; // +0x4c

    virtual ~TSHashTable();
    virtual TSHashNode<TableOff>* InternalNewNode(TSList* bucket, unsigned int a3, unsigned int a4);
    void GrowListArray(unsigned int newSize);

    TSHashNode<TableOff>* InternalNew(unsigned int hash, unsigned int a3, unsigned int a4) {
        if (m_divisor == 0xFFFFFFFFu) {
            m_divisor = 3;
            m_buckets.SetCount(4);
            for (unsigned int i = 0; i <= m_divisor; ++i) {
                m_buckets.m_data[i].ChangeLinkOffset(LinkOff);
            }
        }
        unsigned int slot = hash % m_divisor;
        if (2 * (m_count + 1) > m_divisor) {
            unsigned int desired = 2 * (m_divisor + 1);
            unsigned int newSize = m_maxbuckets;
            if (desired <= newSize) {
                --desired;
                desired |= desired >> 1;
                desired |= desired >> 2;
                desired |= desired >> 4;
                desired |= desired >> 8;
                desired |= desired >> 16;
                newSize = desired + 1;
            }
            if (newSize > m_divisor + 1) {
                GrowListArray(newSize);
                slot = hash % m_divisor;
            }
        }
        TSHashNode<TableOff>* node = InternalNewNode(&m_buckets.m_data[slot], a3, a4);
        m_fulllist.LinkToTail(node);
        node->m_table = this;
        ++m_count;
        return node;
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
    # Match `push rbx; push r12; sub rsp, 0x28`
    pro = bytes.fromhex("40 53 41 54 48 83 ec 28")
    pos = 0
    cands = []
    while True:
        idx = text_data.find(pro, pos)
        if idx < 0:
            break
        pos = idx + 1
        a = base + text_va + idx
        if text_data[idx+0x10:idx+0x13] != bytes.fromhex("8b 49 48"):
            continue
        # find end (`pop r12; pop rbx; ret`)
        end = None
        for ins in md.disasm(text_data[idx:idx+500], a):
            if ins.mnemonic == "ret" and ins.address > a + 0x150:
                end = (ins.address + ins.size) - a
                break
        if not end or is_matched(a, end):
            continue
        # decode link_off (default 0) and table_off (default 0x20)
        link_off = 0
        table_off = 0x20
        insns = list(md.disasm(text_data[idx:idx+end], a))
        for ins in insns:
            if ins.mnemonic == "mov" and ins.op_str.startswith("dword ptr [rdi], "):
                val = ins.op_str.split(",")[1].strip()
                if val.startswith("0x") or val.isdigit():
                    link_off = int(val, 0)
            if ins.mnemonic == "mov" and ins.op_str.endswith(", rbx") and "[r8 +" in ins.op_str:
                m_t = re.search(r"\[r8 \+ (0x[0-9a-f]+|\d+)\]", ins.op_str)
                if m_t:
                    table_off = int(m_t.group(1), 0)
        cands.append((a, idx, end, link_off, table_off))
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
    print(f"Found {len(cands)} unmatched TSHashTable::InternalNew candidates ({sum(x[2] for x in cands):,d}B)")

    combos = sorted(set((lo, to) for _, _, _, lo, to in cands))
    cl_exe, env = msvc_env.get_msvc_env("14.28")
    probe_lines = [HDR]
    for ci, (lo, to) in enumerate(combos):
        probe_lines.append(f"struct P_{ci} {{}};")
        probe_lines.append(f"template TSHashNode<{to}>* TSHashTable<{lo}, {to}, P_{ci}>::InternalNew(unsigned int, unsigned int, unsigned int);")
    probe_lines.append("} // namespace wow\n")

    with tempfile.TemporaryDirectory() as td:
        cpp = pathlib.Path(td) / "probe.cpp"
        obj = pathlib.Path(td) / "probe.obj"
        cpp.write_text("\n".join(probe_lines))
        subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", "/Fo" + str(obj), str(cpp)], env=env, check=True)
        funcs = sw.extract_funcs(obj)

    probe_codes = [(c, r) for sym, (c, r) in funcs.items() if "InternalNew@" in sym]
    verified = []
    for a, off, sz, lo, to in cands:
        orig = text_data[off:off+sz]
        if any(masked_eq(c, r, orig) for c, r in probe_codes):
            verified.append((a, off, sz, lo, to))
        else:
            print(f"  MISS {a:#x} sz={sz} lo={lo:#x} to={to:#x}")

    print(f"Probe verified: {len(verified)}/{len(cands)} exact ({sum(x[2] for x in verified):,d}B)")
    if not args.apply or not verified:
        return

    out_cpp = ROOT / "src" / "game" / "tsht_internal_new.cpp"
    lines = [
        "// Auto-generated strictly 100.0% byte-verified TSHashTable::InternalNew instantiations (MSVC 14.28.29910)",
        HDR,
    ]
    addr_map = {}
    for a, off, sz, lo, to in verified:
        lines.append(f"struct T_{a:016X} {{}};")
        lines.append(f"template TSHashNode<{to}>* TSHashTable<{lo}, {to}, T_{a:016X}>::InternalNew(unsigned int, unsigned int, unsigned int);")
        addr_map[a] = (off, sz, lo, to)
    lines.append("} // namespace wow\n")
    out_cpp.write_text("\n".join(lines), encoding="utf-8")

    with tempfile.TemporaryDirectory() as td:
        obj = pathlib.Path(td) / "tsht_internal_new.obj"
        subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", "/Fo" + str(obj), str(out_cpp)], env=env, check=True)
        disk_funcs = sw.extract_funcs(obj)

    disk_verified = {}
    for sym, (code, relocs) in disk_funcs.items():
        if "InternalNew@" not in sym:
            continue
        m_tag = re.search(r"T_([0-9A-F]{16})", sym)
        if not m_tag:
            continue
        a = int(m_tag.group(1), 16)
        if a not in addr_map:
            continue
        off, sz, lo, to = addr_map[a]
        if masked_eq(code, relocs, text_data[off:off+sz]):
            disk_verified[a] = (sz, sym)

    print(f"STRICT DISK-VERIFIED: {len(disk_verified)}/{len(verified)} exact ({sum(v[0] for v in disk_verified.values()):,d}B)")
    assert len(disk_verified) == len(verified), "Disk verification mismatch!"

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
            "unit": "src/game/tsht_internal_new.cpp",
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
