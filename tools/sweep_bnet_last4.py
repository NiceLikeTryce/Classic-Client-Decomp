from pathlib import Path
import subprocess, sys, bisect, csv, concurrent.futures, tempfile

ROOT = Path(".").resolve()
sys.path.insert(0, str(ROOT / "tools"))
import match as m
import msvc_env

PROTO_DIR = ROOT / "extracted" / "protos"
PB_SRC = ROOT / "scratch" / "oss_src" / "protobuf-2.6.1" / "src"
PB_WIN = ROOT / "scratch" / "oss_src" / "protobuf-2.6.1" / "_win_build"
OUT_GEN = ROOT / "scratch" / "proto_gen_261"
PROTOC = ROOT / "scratch" / "oss_src" / "protoc-2.6.1" / "protoc.exe"
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000

def add_imp(rel, imps):
    p = PROTO_DIR / rel
    txt = p.read_text(encoding="utf-8")
    lines = txt.splitlines(keepends=True)
    ins = 0
    for idx, ln in enumerate(lines):
        if ln.startswith(("syntax ", "package ", "import ")):
            ins = idx + 1
    added = 0
    for imp in imps:
        line = f'import "{imp}";\n'
        if line.strip() not in txt:
            lines.insert(ins, line)
            ins += 1
            added += 1
    if added:
        p.write_text("".join(lines), encoding="utf-8")
        print(f"Patched {added} imports in {rel}")

add_imp("bgs/low/pb/client/club_membership_listener.proto", ["bgs/low/pb/client/club_member_id.proto", "bgs/low/pb/client/club_membership_types.proto"])
add_imp("bgs/low/pb/client/club_membership_service.proto", ["bgs/low/pb/client/account_types.proto", "bgs/low/pb/client/club_membership_types.proto"])
add_imp("bgs/low/pb/client/club_notification.proto", ["bgs/low/pb/client/club_member_id.proto", "bgs/low/pb/client/club_core.proto"])
add_imp("bgs/low/pb/client/club_request.proto", ["bgs/low/pb/client/club_member_id.proto"])

import re
names = [
    "club_membership_listener.proto",
    "club_membership_service.proto",
    "club_notification.proto",
    "club_request.proto",
]
new_cc = []
for nm in names:
    pf = next(PROTO_DIR.rglob(nm))
    ok = False
    for _attempt in range(15):
        r = subprocess.run([str(PROTOC), f"-I{PROTO_DIR}", f"-I{PB_SRC}", f"--cpp_out={OUT_GEN}", str(pf)], capture_output=True, text=True)
        if r.returncode == 0:
            ok = True
            break
        err_txt = r.stderr or r.stdout
        missing = re.findall(r'defined in "([^"]+\.proto)", which is not imported by "([^"]+\.proto)"', err_txt)
        if not missing:
            print(f"ERR {nm}: {err_txt.strip().splitlines()[:2]}")
            break
        added_any = False
        for dep, target_rel in sorted(set(missing)):
            add_imp(target_rel, [dep])
            added_any = True
        if not added_any:
            break
    if ok:
        cc = next(OUT_GEN.rglob(pf.stem + ".pb.cc"))
        new_cc.append(cc)
print(f"Generated {len(new_cc)}/4 final .pb.cc files!")
if not new_cc:
    raise SystemExit(1)

exe = m.find_unpacked_exe()
pe = m.pefile.PE(str(exe), fast_load=True)
ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
tva = ts.VirtualAddress
td = ts.get_data()

matched_ranges = []
with open(CSV_PATH, newline="", encoding="utf-8") as f:
    for r in csv.DictReader(f):
        if r["status"] == "matched":
            a = int(r["address"], 16)
            matched_ranges.append((a, a + int(r["size"])))
matched_ranges.sort()
ms = [x for x, _ in matched_ranges]

def ov(a, sz):
    b = a + sz
    i = bisect.bisect_right(ms, a) - 1
    if i >= 0 and matched_ranges[i][1] > a: return True
    if i + 1 < len(matched_ranges) and matched_ranges[i + 1][0] < b: return True
    return False

cl_exe, env = msvc_env.get_msvc_env("14.28")
base_flags = [
    "/nologo", "/c", "/O2", "/Oi", "/Gy",
    "/DNDEBUG", "/D_CRT_SECURE_NO_WARNINGS",
    "/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS",
    "/DHAVE_HASH_MAP", "/DHAVE_HASH_SET", "/DHAVE_CONFIG_H",
    f"/I{OUT_GEN}", f"/I{PB_WIN}", f"/I{PB_SRC}",
]
variants = [
    ("/GS", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/fp:fast"),
    ("/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/fp:fast"),
    ("/GS", "/EHsc", "/std:c++14"),
    ("/GS-", "/EHsc", "/std:c++14"),
]

def compile_one(args):
    idx, cf, extra, out_dir = args
    obj = out_dir / f"pbf_{idx}.obj"
    r = subprocess.run([cl_exe] + base_flags + list(extra) + [str(cf), f"/Fo{obj}"], capture_output=True, text=True, env=env, cwd=str(out_dir))
    if r.returncode != 0 or not obj.is_file():
        return (0, [])
    return (1, [(cf.name, sym, fb, rels) for sym, fb, rels in m.extract_coff_functions(obj) if len(fb) >= 16])

compiled = []
ok_u = 0
with tempfile.TemporaryDirectory() as tdir:
    out_dir = Path(tdir)
    jobs = [(i, cf, ex, out_dir) for i, (cf, ex) in enumerate((c, e) for c in new_cc for e in variants)]
    with concurrent.futures.ThreadPoolExecutor(max_workers=8) as pool:
        for ok, out in pool.map(compile_one, jobs):
            ok_u += ok; compiled.extend(out)
print(f"Compiled {ok_u}/{len(jobs)} unit variants -> {len(compiled)} candidate functions!")

def find_anchor(fn_bytes, relocs, min_len=12):
    best_off, best_len, cur_off, cur_len = -1, 0, 0, 0
    for i in range(len(fn_bytes)):
        if i in relocs:
            cur_len = 0; cur_off = i + 1
        else:
            if cur_len == 0: cur_off = i
            cur_len += 1
            if cur_len > best_len:
                best_len, best_off = cur_len, cur_off
                if best_len >= 16:
                    return best_off, fn_bytes[best_off:best_off+16]
    return (best_off, fn_bytes[best_off:best_off+best_len]) if best_len >= min_len else None

hits = {}
for fname, sym, fb, rels in compiled:
    anc = find_anchor(fb, rels)
    if not anc: continue
    aoff, abytes = anc
    pos = 0; flen = len(fb)
    while True:
        idx = td.find(abytes, pos)
        if idx == -1: break
        pos = idx + 1
        st = idx - aoff
        if st < 0 or st + flen > len(td): continue
        if not all(i in rels or td[st + i] == fb[i] for i in range(flen)): continue
        va = BASE + tva + st
        if ov(va, flen): continue
        prev = hits.get(va)
        if prev is None or flen > prev[0]:
            hits[va] = (flen, fname, sym)

chosen = []
used = []
for va, (flen, fname, sym) in sorted(hits.items(), key=lambda kv: (-kv[1][0], kv[0])):
    b = va + flen
    if not any(va < ub and b > ua for ua, ub in used):
        used.append((va, b))
        chosen.append((va, flen, fname, sym))

total_b = sum(x[1] for x in chosen)
print(f"FINAL 4 BNET PROTOS STRICT EXACT HITS: {len(chosen)} functions, {total_b:,} bytes!!")
for va, flen, fname, sym in chosen[:15]:
    print(f"  0x{va:x}  {flen:5d}B  {fname} :: {sym[:55]}")

if not chosen:
    raise SystemExit(0)

rows = []
with open(CSV_PATH, newline="", encoding="utf-8") as f:
    reader = csv.DictReader(f)
    fieldnames = reader.fieldnames
    for r in reader:
        rows.append(r)

chosen_map = {va: (flen, fname, sym) for va, flen, fname, sym in chosen}
chosen_ranges = sorted((va, va + flen, va) for va, flen, _, _ in chosen)
c_starts = [x[0] for x in chosen_ranges]

def covering(a, sz):
    b = a + sz
    i = bisect.bisect_right(c_starts, a) - 1
    if i >= 0 and chosen_ranges[i][1] > a: return chosen_ranges[i][2]
    if i + 1 < len(chosen_ranges) and chosen_ranges[i + 1][0] < b: return chosen_ranges[i + 1][2]
    return None

new_rows = []
inserted = set()
replaced_cnt = 0
for r in rows:
    a = int(r["address"], 16)
    sz = int(r["size"])
    cov = covering(a, sz)
    if cov is not None and r["status"] != "matched":
        if cov not in inserted:
            flen, fname, sym = chosen_map[cov]
            nr = dict(r)
            nr["address"] = f"0x{cov:016x}"
            nr["size"] = str(flen)
            nr["name"] = sym
            nr["status"] = "matched"
            if "module" in nr: nr["module"] = fname
            new_rows.append(nr)
            inserted.add(cov)
        replaced_cnt += 1
        continue
    new_rows.append(r)

for va, flen, fname, sym in chosen:
    if va not in inserted:
        nr = {k: "" for k in fieldnames}
        nr["address"] = f"0x{va:016x}"
        nr["size"] = str(flen)
        nr["name"] = sym
        nr["status"] = "matched"
        if "module" in nr: nr["module"] = fname
        new_rows.append(nr)
        inserted.add(va)

new_rows.sort(key=lambda r: int(r["address"], 16))
with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=fieldnames)
    w.writeheader()
    w.writerows(new_rows)
print(f"Applied {len(inserted)} exact rows (replaced {replaced_cnt} unmatched rows)")
