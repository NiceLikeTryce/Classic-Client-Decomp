import sys, pathlib, tempfile, shutil, subprocess, csv, bisect, os
sys.path.insert(0, r"G:\G Cortana\Projects\wow-classic-1142-decompiled\tools")
import match, msvc_env, pefile

ROOT = pathlib.Path(r"G:\G Cortana\Projects\wow-classic-1142-decompiled")
header = r"""
#include <cstdint>
#include <cstddef>
extern "C" void SMemFree(void* ptr, const char* file, int line, uint32_t flags);
extern const char kFStr[], kFNode[], kFBkt[];
struct BlzStr {
    char* data; size_t size; size_t cap; char sso[16];
    ~BlzStr() {
        if (static_cast<int64_t>(cap) >= 0) {
            SMemFree(data, kFStr, -6, 0);
        }
    }
};
struct BlzStrNull {
    char* data; size_t size; size_t cap; char sso[16];
    ~BlzStrNull() {
        if (static_cast<int64_t>(cap) >= 0) {
            SMemFree(data, kFStr, -6, 0);
            data = nullptr;
        }
    }
};
struct NodeS0S1_10_38 { NodeS0S1_10_38* next; uint64_t p; BlzStr k; BlzStr v; };
struct NodeS0S1_08_30 { NodeS0S1_08_30* next; BlzStr k; BlzStr v; };
struct NodeS0S1_10_40 { NodeS0S1_10_40* next; uint64_t p; BlzStr k; uint64_t q; BlzStr v; };
struct NodeS0S1_08_38 { NodeS0S1_08_38* next; BlzStr k; uint64_t q; BlzStr v; };
struct NodeS0S1_10_38N { NodeS0S1_10_38N* next; uint64_t p; BlzStrNull k; BlzStrNull v; };
struct NodeS0S1_08_30N { NodeS0S1_08_30N* next; BlzStrNull k; BlzStrNull v; };
struct NodeS0S1_10_40N { NodeS0S1_10_40N* next; uint64_t p; BlzStrNull k; uint64_t q; BlzStrNull v; };
struct NodeS0S1_08_38N { NodeS0S1_08_38N* next; BlzStrNull k; uint64_t q; BlzStrNull v; };

template<int Off> struct NodePodStr { NodePodStr* next; uint8_t pad[Off - 8]; BlzStr v; };
template<int Off> struct NodePodStrNull { NodePodStrNull* next; uint8_t pad[Off - 8]; BlzStrNull v; };
struct NodePodStr08 { NodePodStr08* next; BlzStr v; };
struct NodePodStrNull08 { NodePodStrNull08* next; BlzStrNull v; };

template<typename Node, bool TwoStr, bool ResetSize>
struct UMapS {
    size_t m_bucketCount;
    Node** m_buckets;
    size_t m_size;
    __forceinline static void destroy_v(BlzStr& s) { s.~BlzStr(); }
    __forceinline static void destroy_v(BlzStrNull& s) { s.~BlzStrNull(); }
    void dtor() {
        if (m_buckets) {
            for (size_t i = 0; i < m_bucketCount; ++i) {
                Node* n = m_buckets[i];
                while (n) {
                    Node* next = n->next;
                    destroy_v(n->v);
                    if constexpr (TwoStr) destroy_v(n->k);
                    SMemFree(n, kFNode, -6, 0);
                    n = next;
                }
            }
            SMemFree(m_buckets, kFBkt, -6, 0);
            m_buckets = nullptr;
        }
        if constexpr (ResetSize) m_size = 0;
    }
    void clear() {
        if (m_buckets) {
            for (size_t i = 0; i < m_bucketCount; ++i) {
                Node* n = m_buckets[i];
                while (n) {
                    Node* next = n->next;
                    destroy_v(n->v);
                    if constexpr (TwoStr) destroy_v(n->k);
                    SMemFree(n, kFNode, -6, 0);
                    n = next;
                }
                m_buckets[i] = nullptr;
            }
        }
        if constexpr (ResetSize) m_size = 0;
    }
    void clear_fwd() {
        if (m_buckets) {
            for (size_t i = 0; i < m_bucketCount; ++i) {
                Node* n = m_buckets[i];
                while (n) {
                    Node* next = n->next;
                    if constexpr (TwoStr) destroy_v(n->k);
                    destroy_v(n->v);
                    SMemFree(n, kFNode, -6, 0);
                    n = next;
                }
                m_buckets[i] = nullptr;
            }
        }
        if constexpr (ResetSize) m_size = 0;
    }
};
"""
lines = [header]
for tn in ["NodeS0S1_10_38", "NodeS0S1_08_30", "NodeS0S1_10_40", "NodeS0S1_08_38",
           "NodeS0S1_10_38N", "NodeS0S1_08_30N", "NodeS0S1_10_40N", "NodeS0S1_08_38N"]:
    for rs in ["true", "false"]:
        lines.append(f"template void UMapS<{tn}, true, {rs}>::dtor();")
        lines.append(f"template void UMapS<{tn}, true, {rs}>::clear();")
        lines.append(f"template void UMapS<{tn}, true, {rs}>::clear_fwd();")
for tn in ["NodePodStr08", "NodePodStrNull08"]:
    for rs in ["true", "false"]:
        lines.append(f"template void UMapS<{tn}, false, {rs}>::dtor();")
        lines.append(f"template void UMapS<{tn}, false, {rs}>::clear();")
for off in range(0x10, 0x108, 0x08):
    for rs in ["true", "false"]:
        lines.append(f"template void UMapS<NodePodStr<0x{off:x}>, false, {rs}>::dtor();")
        lines.append(f"template void UMapS<NodePodStr<0x{off:x}>, false, {rs}>::clear();")
        lines.append(f"template void UMapS<NodePodStrNull<0x{off:x}>, false, {rs}>::dtor();")
        lines.append(f"template void UMapS<NodePodStrNull<0x{off:x}>, false, {rs}>::clear();")

cpp_path = ROOT / "src" / "game" / "umap_str_mega.cpp"
cpp_path.write_text("\n".join(lines) + "\n", encoding="utf-8")

cx, ev = msvc_env.get_msvc_env("14.28")
td = tempfile.mkdtemp()
try:
    obj = pathlib.Path(td) / "ums2.obj"
    r = subprocess.run([cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp_path)], env=ev, capture_output=True, text=True)
    if r.returncode != 0:
        print(r.stdout + r.stderr)
        sys.exit(1)
    variants = [(n, cc, cr) for n, cc, cr in match.extract_coff_functions(obj) if "dtor@" in n or "clear@" in n]
finally:
    shutil.rmtree(td, ignore_errors=True)

pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
sec = pe.sections[0]
raw_text = sec.get_data()
tbase = 0x140000000 + sec.VirtualAddress

exact = {}
for sym, cc, cr in variants:
    mask = bytearray(len(cc))
    for off in cr:
        for k in range(4):
            if off + k < len(mask): mask[off + k] = 1
    bo = bl = i = 0
    while i < len(cc):
        if not mask[i]:
            j = i
            while j < len(cc) and not mask[j]: j += 1
            if j - i > bl: bo, bl = i, j - i
            i = j
        else: i += 1
    if bl < 8: continue
    anc = bytes(cc[bo:bo+min(bl, 16)])
    pos = 0
    while True:
        idx = raw_text.find(anc, pos)
        if idx < 0: break
        pos = idx + 1
        si = idx - bo
        if si < 0 or si + len(cc) > len(raw_text): continue
        va = tbase + si
        mb, tot = match.compare_bytes(cc, cr, raw_text[si:si+len(cc)])
        if mb == tot:
            exact[va] = (len(cc), sym.split("@@")[0])

with open(ROOT / "config" / "functions.csv", newline="", encoding="utf-8") as f:
    reader = csv.DictReader(f)
    fieldnames = reader.fieldnames
    rows = list(reader)
m_int = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"] == "matched")
m_starts = [x[0] for x in m_int]
new_m = {}
for va, (ln, sym) in sorted(exact.items()):
    j = bisect.bisect_right(m_starts, va + ln - 1) - 1
    if j >= 0 and m_int[j][1] > va: continue
    new_m[va] = (ln, sym)

net = sum(v[0] for v in new_m.values())
print(f"Compiled {len(variants)} UMapS variants -> {len(exact)} exact, {len(new_m)} NEW (NET=+{net:,}B)")
for va, (ln, sym) in sorted(new_m.items())[:30]:
    print(f"  0x{va:x} ({ln}B) {sym}")

if "--apply" in sys.argv and net > 0:
    ex_vas = {int(r["address"], 16) for r in rows}
    for va, (ln, _) in sorted(new_m.items()):
        if va in ex_vas:
            for row in rows:
                if int(row["address"], 16) == va:
                    row["size"] = str(ln)
                    row["status"] = "matched"
                    row["unit"] = "src/game/umap_str_mega.cpp"
                    break
        else:
            rows.append({
                "address": f"0x{va:016X}",
                "rva": f"0x{va - 0x140000000:08X}",
                "size": str(ln),
                "name": f"umapstr_{va:x}",
                "status": "matched",
                "unit": "src/game/umap_str_mega.cpp",
                "unwind_rva": "",
            })
    rows.sort(key=lambda r: int(r["address"], 16))
    assert len(rows) >= 248000
    tmp = (ROOT / "config" / "functions.csv").with_suffix(".csv.tmp")
    with open(tmp, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)
    os.replace(tmp, ROOT / "config" / "functions.csv")
    print(f"Applied {len(new_m)} UMapS matches (NET +{net:,}B)!")
