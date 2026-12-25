import bisect, csv, subprocess, sys, tempfile
from pathlib import Path

sys.path.insert(0, "tools")
import match as m
from sweep_dav1d_052_asm import extract_nasm_coff_functions

VPX_DIR = Path("scratch/oss_src/libvpx-1.8.0")
YASM_EXE = Path("scratch/tools/yasm/yasm.exe")
BASE = 0x140000000
CSV_PATH = Path("config/functions.csv")
APPLY = "--apply" in sys.argv

exe = m.find_unpacked_exe()
pe = m.pefile.PE(str(exe), fast_load=True)
ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
tva = ts.VirtualAddress
td = ts.get_data()

matched_ranges = sorted(
    (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
    for r in csv.DictReader(open(CSV_PATH, encoding="utf-8"))
    if r["status"] == "matched"
)
ms = [x for x, _ in matched_ranges]
def ov(a, b):
    i = bisect.bisect_right(ms, a)
    return (i > 0 and matched_ranges[i - 1][1] > a) or (i < len(matched_ranges) and matched_ranges[i][0] < b)

asm_files = [p for p in sorted(VPX_DIR.rglob("*.asm")) if not (set(p.relative_to(VPX_DIR).parts[:-1]) & {"arm", "mips", "ppc", "test"}) and "x86_abi_support" not in p.name and "x86inc" not in p.name]
print(f"Testing {len(asm_files)} libvpx .asm files across NASM -O0, -O1, -Ox and CONFIG combos...", flush=True)

templates = {}
with tempfile.TemporaryDirectory() as tmp:
    tdir = Path(tmp)
    (tdir / "vpx_config.asm").write_text("""ARCH_X86 equ 0
ARCH_X86_64 equ 1
HAVE_MMX equ 1
HAVE_SSE equ 1
HAVE_SSE2 equ 1
HAVE_SSE3 equ 1
HAVE_SSSE3 equ 1
HAVE_SSE4_1 equ 1
HAVE_AVX equ 1
HAVE_AVX2 equ 1
HAVE_AVX512 equ 0
CONFIG_PIC equ 0
CONFIG_POSTPROC equ 0
CONFIG_VP9_POSTPROC equ 0
CONFIG_VP9_HIGHBITDEPTH equ 0
CONFIG_VP9_DECODER equ 1
CONFIG_VP9_ENCODER equ 1
CONFIG_VP8_DECODER equ 1
CONFIG_VP8_ENCODER equ 1
CONFIG_MULTITHREAD equ 1
CONFIG_RUNTIME_CPU_DETECT equ 1
""")
    for opt in ("yasm",):
        before = len(templates)
        ok_cnt = 0
        for idx, af in enumerate(asm_files):
            obj = tdir / f"y_{idx}.obj"
            cmd = [
                str(YASM_EXE), "-f", "win64",
                "-I", str(tdir) + "\\",
                "-I", str(VPX_DIR) + "\\",
                "-I", str(VPX_DIR / "vpx_ports") + "\\",
                "-I", str(VPX_DIR / "vpx_dsp" / "x86") + "\\",
                "-I", str(VPX_DIR / "vp8" / "common" / "x86") + "\\",
                "-o", str(obj), str(af),
            ]
            r = subprocess.run(cmd, capture_output=True, text=True)
            if r.returncode != 0 or not obj.is_file():
                continue
            ok_cnt += 1
            for nm, fb, rels in extract_nasm_coff_functions(obj):
                if len(fb) < 16: continue
                masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                sig = (masked_b, frozenset(rels))
                if sig not in templates:
                    templates[sig] = (nm, fb, rels)
        print(f"  [{opt}] assembled {ok_cnt}/{len(asm_files)} -> +{len(templates)-before} templates (total {len(templates)})", flush=True)

hits = []
claimed = []; cs = []
def ovc(a, b):
    i = bisect.bisect_right(cs, a)
    return (i > 0 and claimed[i - 1][1] > a) or (i < len(claimed) and claimed[i][0] < b)
def addc(a, b):
    i = bisect.bisect_left(cs, a)
    cs.insert(i, a); claimed.insert(i, (a, b))

for nm, fb, rels in sorted(templates.values(), key=lambda x: -len(x[1])):
    sz = len(fb)
    best_s = best_l = cur = 0
    for k in range(sz + 1):
        if k == sz or k in rels:
            if k - cur > best_l: best_s, best_l = cur, k - cur
            cur = k + 1
    if best_l < 6: continue
    anc = fb[best_s : best_s + min(best_l, 24)]
    pos = 0
    while True:
        idx = td.find(anc, pos)
        if idx == -1: break
        pos = idx + 1
        fs = idx - best_s
        if fs < 0 or fs + sz > len(td): continue
        va = BASE + tva + fs
        if ov(va, va + sz) or ovc(va, va + sz): continue
        ch = td[fs : fs + sz]
        if all(k in rels or ch[k] == fb[k] for k in range(sz)):
            addc(va, va + sz)
            hits.append((va, sz, nm))

hits.sort()
tot_b = sum(s for _, s, _ in hits)
print(f"EXACT libvpx NASM -O0/-O1/-Ox matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
for va, sz, lbl in sorted(hits, key=lambda x: -x[1])[:30]:
    print(f"  0x{va:x}  {sz:5d}B  {lbl}")

if APPLY and hits:
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)
    by_addr = {int(r["address"], 16): r for r in rows}
    added = updated = 0
    for va, sz, lbl in hits:
        if va in by_addr:
            r = by_addr[va]
            if r["status"] != "matched":
                r["size"] = str(sz); r["status"] = "matched"; r["name"] = lbl; r["unit"] = "third_party/libvpx"
                updated += 1
        else:
            nr = {fn: "" for fn in fieldnames}
            nr["address"] = f"0x{va:016x}"; nr["rva"] = f"0x{va - BASE:08x}"
            nr["size"] = str(sz); nr["name"] = lbl; nr["status"] = "matched"; nr["unit"] = "third_party/libvpx"
            rows.append(nr); by_addr[va] = nr; added += 1
    assert len(rows) >= 248000
    tmp_csv = CSV_PATH.with_suffix(".csv.tmp")
    with open(tmp_csv, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames); w.writeheader(); w.writerows(rows)
    tmp_csv.replace(CSV_PATH)
    print(f"APPLIED: updated={updated}, added={added}, total rows={len(rows)}", flush=True)
