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
struct ValObj { ~ValObj(); };

struct NStrObj30 { NStrObj30* next; BlzStr k; ValObj v; };
struct NStrObj30N { NStrObj30N* next; BlzStrNull k; ValObj v; };
template<int ValOff> struct NStrObj { NStrObj* next; BlzStr k; uint8_t pad[ValOff - 0x30]; ValObj v; };
template<int ValOff> struct NStrObjN { NStrObjN* next; BlzStrNull k; uint8_t pad[ValOff - 0x30]; ValObj v; };
template<int ValOff> struct NStrObj10 { NStrObj10* next; uint64_t p; BlzStr k; uint8_t pad[ValOff - 0x38]; ValObj v; };
struct NStrObj10_38 { NStrObj10_38* next; uint64_t p; BlzStr k; ValObj v; };

template<typename Node>
struct UMapC {
    size_t m_bucketCount;
    Node** m_buckets;
    size_t m_size;
    void clear() {
        if (m_buckets) {
            for (size_t i = 0; i < m_bucketCount; ++i) {
                Node* n = m_buckets[i];
                while (n) {
                    Node* next = n->next;
                    n->v.~ValObj();
                    n->k.~BlzStr();
                    SMemFree(n, kFNode, -6, 0);
                    n = next;
                }
                m_buckets[i] = nullptr;
            }
        }
        m_size = 0;
    }
};
template<typename Node>
struct UMapCN {
    size_t m_bucketCount;
    Node** m_buckets;
    size_t m_size;
    void clear() {
        if (m_buckets) {
            for (size_t i = 0; i < m_bucketCount; ++i) {
                Node* n = m_buckets[i];
                while (n) {
                    Node* next = n->next;
                    n->v.~ValObj();
                    n->k.~BlzStrNull();
                    SMemFree(n, kFNode, -6, 0);
                    n = next;
                }
                m_buckets[i] = nullptr;
            }
        }
        m_size = 0;
    }
};
"""
lines = [header]
lines.append("template void UMapC<NStrObj30>::clear();")
lines.append("template void UMapCN<NStrObj30N>::clear();")
lines.append("template void UMapC<NStrObj10_38>::clear();")
for off in [0x38, 0x40, 0x48, 0x50, 0x58, 0x60, 0x68, 0x70, 0x78, 0x80]:
    lines.append(f"template void UMapC<NStrObj<0x{off:x}>>::clear();")
    lines.append(f"template void UMapCN<NStrObjN<0x{off:x}>>::clear();")
for off in [0x40, 0x48, 0x50, 0x60, 0x70, 0x80]:
    lines.append(f"template void UMapC<NStrObj10<0x{off:x}>>::clear();")

cpp_path = ROOT / "src" / "game" / "umap_str_obj_clear_mega.cpp"
cpp_path.write_text("\n".join(lines) + "\n", encoding="utf-8")

cx, ev = msvc_env.get_msvc_env("14.28")
td = tempfile.mkdtemp()
try:
    obj = pathlib.Path(td) / "umc.obj"
    r = subprocess.run([cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp_path)], env=ev, capture_output=True, text=True)
    if r.returncode != 0:
        print(r.stdout + r.stderr)
        sys.exit(1)
    variants = [(n, cc, cr) for n, cc, cr in match.extract_coff_functions(obj) if "clear@" in n]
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
print(f"Compiled {len(variants)} UMap<Str,Obj>::clear variants -> {len(exact)} exact, {len(new_m)} NEW (NET=+{net:,}B)")
for va, (ln, sym) in sorted(new_m.items())[:25]:
    print(f"  0x{va:x} ({ln}B) {sym}")

if "--apply" in sys.argv and net > 0:
    ex_vas = {int(r["address"], 16) for r in rows}
    for va, (ln, _) in sorted(new_m.items()):
        if va in ex_vas:
            for row in rows:
                if int(row["address"], 16) == va:
                    row["size"] = str(ln)
                    row["status"] = "matched"
                    row["unit"] = "src/game/umap_str_obj_clear_mega.cpp"
                    break
        else:
            rows.append({
                "address": f"0x{va:016X}",
                "rva": f"0x{va - 0x140000000:08X}",
                "size": str(ln),
                "name": f"umapso_clear_{va:x}",
                "status": "matched",
                "unit": "src/game/umap_str_obj_clear_mega.cpp",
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
    print(f"Applied {len(new_m)} UMap<Str,Obj>::clear matches (NET +{net:,}B)!")
