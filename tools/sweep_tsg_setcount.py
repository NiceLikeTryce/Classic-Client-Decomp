"""
Sweeper for TSGrowableArray<TSList>::SetCount (0x14026ff50 family: 91+ exact 400B clones = ~36,400B!).
Also supports arbitrary chunk limits (10, 16, 32, 64) and link offsets.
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
#include <intrin.h>
inline void* operator new(unsigned long long, void* p) noexcept { return p; }

namespace wow {
extern const char g_file[];

static __forceinline int ts_is_sentinel(const void* p) {
    return ((reinterpret_cast<unsigned long long>(p) & 1ull) || !p) ? 1 : 0;
}

static __forceinline unsigned int ts_max_lt(unsigned int a, unsigned int b) {
    return a < b ? b : a;
}

struct TSLink {
    TSLink* m_prevlink;
    void* m_next;

    __forceinline TSLink() : m_prevlink(nullptr), m_next(nullptr) {}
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

    __forceinline TSList() {
        m_linkoffset = static_cast<int>(0xdddddddd);
        m_terminator.m_prevlink = &m_terminator;
        m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(&m_terminator) | 1ull);
    }

    __forceinline ~TSList() {
        UnlinkAll();
    }
};

template <unsigned int ChunkLim, typename Tag>
struct TSGrowableArrayList {
    unsigned int m_count;
    unsigned int pad04;
    TSList* m_data;
    unsigned int m_alloc;
    unsigned int pad14;
    unsigned int m_chunk;

    void ReallocData(unsigned long long newAlloc, const char* file, void* retAddr);

    __forceinline void ReserveSpace(unsigned int count) {
        void* ret = _ReturnAddress();
        if (count > m_alloc) {
            unsigned int chunk = m_chunk;
            if (!chunk) {
                chunk = count;
                if (count < ChunkLim) {
                    while (chunk & (chunk - 1)) chunk &= chunk - 1;
                    chunk = ts_max_lt(chunk, 1u);
                } else {
                    chunk = ChunkLim;
                    m_chunk = ChunkLim;
                }
            }
            unsigned int alloc = count;
            if (count % chunk) alloc = chunk - (count % chunk) + count;
            ReallocData(alloc, g_file, ret);
        }
    }

    void SetCount(unsigned long long count) {
        unsigned int c = static_cast<unsigned int>(count);
        if (c > m_count) {
            ReserveSpace(c);
            for (unsigned int i = m_count; i < c; ++i) {
                TSList* p = &m_data[i];
                __assume(p != nullptr);
                ::new (p) TSList();
            }
        } else if (c < m_count) {
            for (unsigned int i = c; i < m_count; ++i) {
                m_data[i].~TSList();
            }
        }
        m_count = c;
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
    pro = bytes.fromhex("48 89 74 24 18 48 89 7c 24 20 41 56 48 83 ec 20")
    pat_dd = bytes.fromhex("dd dd dd dd")
    pos = 0
    cands = []
    while True:
        idx = text_data.find(pro, pos)
        if idx < 0:
            break
        pos = idx + 1
        if pat_dd not in text_data[idx:idx+0xd0]:
            continue
        a = base + text_va + idx
        sz = 0x190
        if is_matched(a, sz):
            continue
        # Decode chunk limit at `mov r8d, imm`
        chunk_lim = 10
        for ins in md.disasm(text_data[idx+0x48:idx+0x70], a+0x48):
            if ins.mnemonic == "mov" and ins.op_str.startswith("r8d, "):
                chunk_lim = int(ins.op_str.split(",")[1].strip(), 0)
                break
        cands.append((a, idx, sz, chunk_lim))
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
    print(f"Found {len(cands)} unmatched TSGrowableArray<TSList>::SetCount candidates ({sum(x[2] for x in cands):,d}B)")

    chunks = sorted(set(x[3] for x in cands))
    cl_exe, env = msvc_env.get_msvc_env("14.28")
    probe_lines = [HDR]
    for ci, ch in enumerate(chunks):
        probe_lines.append(f"struct P_{ci} {{}};")
        probe_lines.append(f"template void TSGrowableArrayList<{ch}u, P_{ci}>::SetCount(unsigned long long);")
    probe_lines.append("} // namespace wow\n")

    with tempfile.TemporaryDirectory() as td:
        cpp = pathlib.Path(td) / "probe.cpp"
        obj = pathlib.Path(td) / "probe.obj"
        cpp.write_text("\n".join(probe_lines))
        subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", "/Fo" + str(obj), str(cpp)], env=env, check=True)
        funcs = sw.extract_funcs(obj)

    probe_codes = [(code, relocs) for sym, (code, relocs) in funcs.items() if "SetCount" in sym]
    verified = []
    for a, off, sz, ch in cands:
        orig = text_data[off:off+sz]
        if any(masked_eq(c, r, orig) for c, r in probe_codes):
            verified.append((a, off, sz, ch))
        else:
            print(f"  MISS {a:#x} sz={sz} ch={ch}")

    print(f"Probe verified: {len(verified)}/{len(cands)} exact ({sum(x[2] for x in verified):,d}B)")
    if not args.apply or not verified:
        return

    out_cpp = ROOT / "src" / "game" / "tsg_setcount.cpp"
    lines = [
        "// Auto-generated strictly 100.0% byte-verified TSGrowableArray<TSList>::SetCount instantiations (MSVC 14.28.29910)",
        HDR,
    ]
    addr_map = {}
    for a, off, sz, ch in verified:
        lines.append(f"struct T_{a:016X} {{}};")
        lines.append(f"template void TSGrowableArrayList<{ch}u, T_{a:016X}>::SetCount(unsigned long long);")
        addr_map[a] = (off, sz, ch)
    lines.append("} // namespace wow\n")
    out_cpp.write_text("\n".join(lines), encoding="utf-8")

    with tempfile.TemporaryDirectory() as td:
        obj = pathlib.Path(td) / "tsg_setcount.obj"
        subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", "/Fo" + str(obj), str(out_cpp)], env=env, check=True)
        disk_funcs = sw.extract_funcs(obj)

    disk_verified = {}
    for sym, (code, relocs) in disk_funcs.items():
        if "SetCount" not in sym:
            continue
        m_tag = re.search(r"T_([0-9A-F]{16})", sym)
        if not m_tag:
            continue
        a = int(m_tag.group(1), 16)
        if a not in addr_map:
            continue
        off, sz, ch = addr_map[a]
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
            "unit": "src/game/tsg_setcount.cpp",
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
