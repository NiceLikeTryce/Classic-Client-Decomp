#!/usr/bin/env python3
"""Scan the entire 40MB .text for all exact FAM2 forwarder clones (~65 x 314B
= +20,410B!), generate explicit C++ template instantiations for EVERY clone
in src/game/fam2_forward.cpp (parameterized by exact EventId and CbOffset),
compile with MSVC 14.28, verify EVERY SINGLE clone is 314/314 diffs=0, and
apply to config/functions.csv."""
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

SRC = ROOT / "src" / "game" / "fam2_forward.cpp"
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv

TEMPLATE_SRC = """namespace wow {

struct Fam2Vec4 {
    unsigned long long lo;
    unsigned long long hi;
};

struct Fam2Ctx {
    unsigned char opaque[0x60];
};

using Fam2Callback = void (*)(unsigned long long event_id, const Fam2Ctx* ctx);

Fam2Ctx* fam2_get_owner();

Fam2Ctx* fam2_make_ctx(
    Fam2Ctx* out,
    void* a1,
    void* a2,
    void* a3,
    void* a4,
    void* a5,
    void* a6,
    int a7,
    int a8,
    void* a9,
    int a10,
    int a11,
    Fam2Vec4 a12,
    int a13,
    bool a14,
    bool a15,
    bool a16,
    bool a17);

template <unsigned long long EventId, unsigned int CbOffset>
void fam2_forward(
    void* a1,
    void* a2,
    void* a3,
    void* a4,
    void* a5,
    void* a6,
    int a7,
    int a8,
    void* a9,
    int a10,
    int a11,
    Fam2Vec4 a12,
    int a13,
    bool a14,
    bool a15,
    bool a16,
    bool a17)
{
    unsigned char* owner = reinterpret_cast<unsigned char*>(fam2_get_owner());
    Fam2Callback cb = *reinterpret_cast<Fam2Callback*>(owner + CbOffset);
    if (cb) {
        Fam2Ctx ctx;
        Fam2Ctx* p = fam2_make_ctx(
            &ctx, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17);
        cb(EventId, p);
    }
}

__INSTANTIATIONS__

} // namespace wow
"""


def main() -> None:
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    # Step 1: compile seed to discover exact offsets
    seed_code = TEMPLATE_SRC.replace(
        "__INSTANTIATIONS__",
        "template void fam2_forward<0x4b2fe7a991b07d63ull, 0xd70u>("
        "void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);",
    )
    with tempfile.TemporaryDirectory() as tdir:
        sp = Path(tdir) / "seed.cpp"
        obj = Path(tdir) / "seed.obj"
        sp.write_text(seed_code, encoding="utf-8")
        subprocess.run(
            [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/DNDEBUG", str(sp), f"/Fo{obj}"],
            check=True, env=env, cwd=tdir,
        )
        sym, fb, rels = [x for x in m.extract_coff_functions(obj) if "fam2_forward" in x[0]][0]

    flen = len(fb)
    id_off = fb.find((0x4b2fe7a991b07d63).to_bytes(8, "little"))
    cb_off = fb.find((0xd70).to_bytes(4, "little"))
    assert flen == 314 and id_off != -1 and cb_off != -1, (flen, id_off, cb_off)
    mask_set = set(rels) | set(range(id_off, id_off + 8)) | set(range(cb_off, cb_off + 4))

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

    anc = fb[:0x29]
    pos = 0
    clones = []
    while True:
        idx = td.find(anc, pos)
        if idx == -1:
            break
        pos = idx + 1
        if idx + flen > len(td):
            continue
        if all(i in mask_set or td[idx + i] == fb[i] for i in range(flen)):
            va = BASE + tva + idx
            if not ov(va, flen):
                ev_id = int.from_bytes(td[idx + id_off : idx + id_off + 8], "little")
                cboff = int.from_bytes(td[idx + cb_off : idx + cb_off + 4], "little")
                clones.append((va, ev_id, cboff))

    print(f"Found {len(clones)} candidate unmatched FAM2 clones ({len(clones) * flen:,} bytes)")
    # Step 2: write full src/game/fam2_forward.cpp with EVERY unique (EventId, CbOffset)
    uniq_pairs = sorted({(ev, co) for _, ev, co in clones})
    inst_lines = [
        f"template void fam2_forward<0x{ev:016x}ull, 0x{co:x}u>("
        "void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);"
        for ev, co in uniq_pairs
    ]
    full_src = TEMPLATE_SRC.replace("__INSTANTIATIONS__", "\n".join(inst_lines))
    SRC.write_text(full_src, encoding="utf-8")

    # Step 3: compile full TU and verify EVERY clone strictly diffs=0!
    with tempfile.TemporaryDirectory() as tdir:
        obj = Path(tdir) / "fam2_all.obj"
        r = subprocess.run(
            [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/DNDEBUG", str(SRC), f"/Fo{obj}"],
            capture_output=True, text=True, env=env, cwd=tdir,
        )
        if r.returncode != 0 or not obj.is_file():
            print(r.stderr or r.stdout)
            raise SystemExit(1)
        compiled_fns = [x for x in m.extract_coff_functions(obj) if "fam2_forward" in x[0]]

    print(f"Compiled {len(compiled_fns)} instantiations in src/game/fam2_forward.cpp")
    verified = []
    for va, ev_id, cboff in clones:
        off = va - BASE - tva
        ok = False
        for sym, cfb, crels in compiled_fns:
            if len(cfb) == flen and all(i in crels or td[off + i] == cfb[i] for i in range(flen)):
                ok = True
                break
        if ok:
            verified.append((va, ev_id, cboff))

    print(f"STRICT 314/314 VERIFIED EXACT CLONES: {len(verified)}/{len(clones)} ({len(verified) * flen:,} bytes)")
    if not APPLY or not verified:
        return

    rows = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            rows.append(r)

    hit_map = {va: (ev, co) for va, ev, co in verified}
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
                ev, co = hit_map[cov]
                nr = dict(r)
                nr["address"] = f"0x{cov:016x}"
                nr["size"] = str(flen)
                nr["name"] = f"fam2_forward_{ev:016x}_{co:x}"
                nr["status"] = "matched"
                if "module" in nr:
                    nr["module"] = "fam2_forward.cpp"
                new_rows.append(nr)
                inserted.add(cov)
            replaced_cnt += 1
            continue
        new_rows.append(r)

    for va, ev, co in verified:
        if va not in inserted:
            nr = {k: "" for k in fieldnames}
            nr["address"] = f"0x{va:016x}"
            nr["size"] = str(flen)
            nr["name"] = f"fam2_forward_{ev:016x}_{co:x}"
            nr["status"] = "matched"
            if "module" in nr:
                nr["module"] = "fam2_forward.cpp"
            new_rows.append(nr)
            inserted.add(va)

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Applied {len(inserted)} exact FAM2 rows (replaced {replaced_cnt} unmatched rows)")


if __name__ == "__main__":
    main()
