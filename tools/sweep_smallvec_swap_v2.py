"""Sweep SmallVec<T>::swap v2 (early br1 return, line=-6 / 255, B1..B128)."""
import sys, os, re, csv, pathlib, tempfile, subprocess, bisect
sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent))
import match, pefile, msvc_env

ANTI_TAMPER = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]

def in_anti_tamper(va, ln):
    return any(va < hi and va + ln > lo for lo, hi in ANTI_TAMPER)

def find_anchor(cc, cr):
    reloc = set()
    for r in cr:
        reloc.update(range(r, r + 4))
    best = (0, 0)
    cur = 0
    lim = min(len(cc), 64)
    for i in range(lim):
        if i in reloc:
            cur = 0
        else:
            cur += 1
            if cur > best[1]:
                best = (i - cur + 1, cur)
    return best

def main():
    apply_mode = "--apply" in sys.argv
    cpp_path = pathlib.Path("src/game/smallvec_swap_v2_mega.cpp")
    csv_path = pathlib.Path("config/functions.csv")
    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    text = pe.sections[0]
    data = text.get_data()
    va0 = 0x140000000 + text.VirtualAddress

    cx, ev = msvc_env.get_msvc_env("14.28")
    with tempfile.TemporaryDirectory() as td:
        obj = pathlib.Path(td) / "sv2.obj"
        r = subprocess.run(
            [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp_path)],
            env=ev, capture_output=True, text=True,
        )
        if r.returncode != 0:
            print(r.stdout + r.stderr)
            sys.exit(1)
        fns = [f for f in match.extract_coff_functions(obj) if "swap_sv@" in f[0]]

    print(f"Compiled {len(fns)} SmallVecV2::swap templates")
    anchor_cache = {}
    hits_by_va = {}
    for name, cc, cr in fns:
        off, alen = find_anchor(cc, cr)
        if alen < 16:
            continue
        anc = cc[off:off + alen]
        if anc not in anchor_cache:
            anchor_cache[anc] = [va0 + m.start() - off for m in re.finditer(re.escape(anc), data)]
        for va in anchor_cache[anc]:
            if va in hits_by_va:
                continue
            if va < va0 or va + len(cc) > va0 + len(data):
                continue
            if in_anti_tamper(va, len(cc)):
                continue
            tgt = data[va - va0:va - va0 + len(cc)]
            mb, tot = match.compare_bytes(cc, cr, tgt)
            if mb == tot:
                hits_by_va[va] = (len(cc), name)

    print(f"Found {len(hits_by_va)} exact 100.00% matches (gross {sum(v[0] for v in hits_by_va.values()):,}B)")

    with open(csv_path, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        rows = list(reader)
    assert len(rows) >= 248000, f"Unexpected row count: {len(rows)}"

    matched_idx = []
    for idx, row in enumerate(rows):
        if row["status"] == "matched":
            a = int(row["address"], 16)
            matched_idx.append((a, a + int(row["size"]), idx))
    matched_idx.sort()
    m_starts = [x[0] for x in matched_idx]

    to_add = []
    to_remove_idxs = set()
    replaced_bytes = 0
    for va in sorted(hits_by_va):
        ln, name = hits_by_va[va]
        i = bisect.bisect_left(m_starts, va + ln)
        ovs = []
        j = i - 1
        while j >= 0:
            a, b, idx = matched_idx[j]
            if b <= va:
                if a < va - 0x4000:
                    break
                j -= 1
                continue
            if a < va + ln and b > va:
                ovs.append((a, b, idx, b - a))
            j -= 1
        if ovs:
            # Skip if already matched at exact VA and >= size
            if any(a == va and sz >= ln for a, b, idx, sz in ovs):
                continue
            # Only replace strictly contained subfragments
            if all(a >= va and b <= va + ln for a, b, idx, sz in ovs):
                ov_b = sum(sz for _, _, _, sz in ovs)
                if ln > ov_b:
                    for _, _, idx, sz in ovs:
                        to_remove_idxs.add(idx)
                        replaced_bytes += sz
                    to_add.append((va, ln, name))
            continue
        to_add.append((va, ln, name))

    gross = sum(ln for _, ln, _ in to_add)
    net = gross - replaced_bytes
    print(f"New exact matches: {len(to_add)} | Gross: {gross:,}B | Replaced subfrags: {len(to_remove_idxs)} ({replaced_bytes:,}B) | NET: +{net:,}B")
    for va, ln, name in to_add[:20]:
        short = name.split("SmallVecV2")[1][:40] if "SmallVecV2" in name else name[:40]
        print(f"  0x{va:x}  {ln:4d}B  SmallVecV2{short}")
    if len(to_add) > 20:
        print(f"  ... and {len(to_add) - 20} more")

    if not apply_mode or not to_add:
        return

    # Remove replaced subfrags & any non-matched rows strictly overlapped/replaced, add new matched rows
    new_rows = []
    add_ranges = [(va, va + ln) for va, ln, _ in to_add]
    add_ranges.sort()
    a_starts = [x[0] for x in add_ranges]
    for idx, row in enumerate(rows):
        if idx in to_remove_idxs:
            continue
        a = int(row["address"], 16)
        b = a + int(row["size"])
        if row["status"] != "matched":
            k = bisect.bisect_left(a_starts, b)
            skip = False
            m = k - 1
            while m >= 0 and add_ranges[m][1] > a:
                if add_ranges[m][0] < b and add_ranges[m][1] > a:
                    skip = True
                    break
                m -= 1
            if skip:
                continue
        new_rows.append(row)

    for va, ln, name in to_add:
        short = name.split("@")[0].lstrip("?")
        rec = {k: "" for k in fieldnames}
        rec["address"] = f"0x{va:016X}"
        rec["size"] = str(ln)
        rec["status"] = "matched"
        if "name" in rec:
            rec["name"] = f"SmallVecV2_{short}_{va:x}"
        if "source" in rec:
            rec["source"] = str(cpp_path).replace("\\", "/")
        new_rows.append(rec)

    new_rows.sort(key=lambda r: int(r["address"], 16))
    assert len(new_rows) >= 248000, f"Sanity check failed: {len(new_rows)}"
    tmp = csv_path.with_suffix(".csv.tmp")
    with open(tmp, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    os.replace(tmp, csv_path)
    print(f"APPLIED {len(to_add)} matches (+{net:,}B net) -> {csv_path} ({len(new_rows)} rows)")

if __name__ == "__main__":
    main()
