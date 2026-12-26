#!/usr/bin/env python3
"""Compile parameterized bitmask_max (CGUnit_C spell school mask max * scale,
10+ x 284B = 2,840B+), verify 284/284 diffs=0 against 0x14126ab10, scan the
entire 40MB .text for ALL exact clones, and apply to config/functions.csv."""
from __future__ import annotations

import bisect
import csv
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402

SRC = ROOT / "src" / "game" / "bitmask_max.cpp"
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv

TEMPLATE = """namespace wow {

void bm_touch();

template <unsigned int ArrOff, unsigned int PctOff>
float bitmask_max(const unsigned char* self) { return 0.0f; }

template <unsigned int ArrOff, unsigned int PctOff>
float bm_eval(const unsigned char* self, unsigned int mask) {
    const unsigned char* data = *reinterpret_cast<const unsigned char* const*>(self + 0x11eb8);
    bool has = false;
    float best = 1.0f;
    for (int i = 0; i < 7; ++i) {
        if ((mask & (1u << i)) != 0) {
            if (!has || *reinterpret_cast<const float*>(data + ArrOff + i * 4) > best) {
                best = *reinterpret_cast<const float*>(data + ArrOff + i * 4);
                has = true;
            }
        }
    }
    bm_touch();
    const unsigned char* data2 = *reinterpret_cast<const unsigned char* const*>(self + 0x11eb8);
    float s = (*reinterpret_cast<const float*>(data2 + PctOff)) * 0.01f + 1.0f;
    if (s < 0.01f) s = 0.01f;
    return s * best;
}

__INST__

} // namespace wow
"""


def main() -> None:
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    seed = TEMPLATE.replace("__INST__", "template float bm_eval<0x1ed0u, 0x16fcu>(const unsigned char*, unsigned int);")
    with tempfile.TemporaryDirectory() as tdir:
        sp = Path(tdir) / "bm.cpp"
        obj = Path(tdir) / "bm.obj"
        sp.write_text(seed, encoding="utf-8")
        subprocess.run(
            [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/fp:fast", "/DNDEBUG", str(sp), f"/Fo{obj}"],
            check=True, env=env, cwd=tdir,
        )
        sym, fb, rels = [x for x in m.extract_coff_functions(obj) if "bm_eval" in x[0]][0]

    flen = len(fb)
    tgt = 0x14126ab10
    off = tgt - BASE - tva
    diffs = [(i, hex(td[off + i]), hex(fb[i])) for i in range(min(flen, 284)) if i not in rels and td[off + i] != fb[i]]
    print(f"bm_eval: len={flen}/284 diffs={len(diffs)} first={diffs[:8]}")
    if flen != 284 or diffs:
        return

    # Find ALL exact clones parameterizing ArrOff and PctOff
    arr_positions = [i for i in range(flen - 4) if fb[i : i + 4] in {(0x1ed0 + 4 * k).to_bytes(4, "little") for k in range(7)}]
    pct_off = fb.find((0x16fc).to_bytes(4, "little"))
    arr_off = arr_positions[0]
    mask = set(rels)
    for p in arr_positions:
        mask.update(range(p, p + 4))
    if pct_off != -1:
        mask.update(range(pct_off, pct_off + 4))

    matched_ranges = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_ranges.append((a, a + int(r["size"])))
    matched_ranges.sort()
    ms = [x for x, _ in matched_ranges]

    def ov(a: int, sz: int) -> bool:
        b = a + sz
        i = bisect.bisect_right(ms, a) - 1
        if i >= 0 and matched_ranges[i][1] > a:
            return True
        if i + 1 < len(matched_ranges) and matched_ranges[i + 1][0] < b:
            return True
        return False

    anc = fb[:24]
    pos = 0
    clones = []
    # Also allow the 0x1ed0..0x1ee8 offsets to vary across clones (e.g. min/max/school)
    while True:
        idx = td.find(anc, pos)
        if idx == -1:
            break
        pos = idx + 1
        if idx + flen > len(td):
            continue
        if all(i in mask or td[idx + i] == fb[i] for i in range(flen)):
            va = BASE + tva + idx
            if not ov(va, flen):
                ao = int.from_bytes(td[idx + arr_off : idx + arr_off + 4], "little")
                po = int.from_bytes(td[idx + pct_off : idx + pct_off + 4], "little")
                clones.append((va, ao, po))

    print(f"Found {len(clones)} exact 284B bitmask_max clones ({len(clones) * flen:,} bytes)")
    if not clones:
        return

    uniq = sorted({(ao, po) for _, ao, po in clones})
    inst = "\n".join(f"template float bm_eval<0x{ao:x}u, 0x{po:x}u>(const unsigned char*, unsigned int);" for ao, po in uniq)
    SRC.write_text(TEMPLATE.replace("__INST__", inst), encoding="utf-8")

    with tempfile.TemporaryDirectory() as tdir:
        obj = Path(tdir) / "bm_all.obj"
        subprocess.run(
            [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/fp:fast", "/DNDEBUG", str(SRC), f"/Fo{obj}"],
            check=True, env=env, cwd=tdir,
        )
        compiled = [x for x in m.extract_coff_functions(obj) if "bm_eval" in x[0]]

    verified = []
    for va, ao, po in clones:
        o = va - BASE - tva
        if any(len(cfb) == flen and all(i in crels or td[o + i] == cfb[i] for i in range(flen)) for _, cfb, crels in compiled):
            verified.append((va, ao, po))

    print(f"VERIFIED EXACT: {len(verified)}/{len(clones)} ({len(verified) * flen:,} bytes)")
    if not APPLY or not verified:
        return

    rows = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            rows.append(r)

    hit_map = {va: (ao, po) for va, ao, po in verified}
    chosen_ranges = sorted((va, va + flen, va) for va, _, _ in verified)
    c_starts = [x[0] for x in chosen_ranges]

    def covering(a: int, sz: int):
        b = a + sz
        i = bisect.bisect_right(c_starts, a) - 1
        if i >= 0 and chosen_ranges[i][1] > a:
            return chosen_ranges[i][2]
        if i + 1 < len(chosen_ranges) and chosen_ranges[i + 1][0] < b:
            return chosen_ranges[i + 1][2]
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
                ao, po = hit_map[cov]
                nr = dict(r)
                nr["address"] = f"0x{cov:016x}"
                nr["size"] = str(flen)
                nr["name"] = f"bitmask_max_{ao:x}_{po:x}"
                nr["status"] = "matched"
                if "module" in nr:
                    nr["module"] = "bitmask_max.cpp"
                new_rows.append(nr)
                inserted.add(cov)
            replaced_cnt += 1
            continue
        new_rows.append(r)

    for va, ao, po in verified:
        if va not in inserted:
            nr = {k: "" for k in fieldnames}
            nr["address"] = f"0x{va:016x}"
            nr["size"] = str(flen)
            nr["name"] = f"bitmask_max_{ao:x}_{po:x}"
            nr["status"] = "matched"
            if "module" in nr:
                nr["module"] = "bitmask_max.cpp"
            new_rows.append(nr)
            inserted.add(va)

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Applied {len(inserted)} exact bitmask_max rows (replaced {replaced_cnt} unmatched rows)")


if __name__ == "__main__":
    main()
