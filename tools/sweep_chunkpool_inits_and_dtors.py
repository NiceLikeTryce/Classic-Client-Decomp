#!/usr/bin/env python3
"""MEGA sweep of ChunkPool<EntrySz, N> dynamic initializers (0x1401f8530 203B family)
and dynamic atexit destructors across all 23 verified ChunkPool layouts + common N=4,8,16,32!
Strictly 100.00% masked byte-exact (diffs=0) with atomic >=248,000-row CSV save."""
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

CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv

COMBOS = [
    (0x80, 0x8, 0x90),
    (0xa0, 0x20, 0xb0),
    (0x140, 0x48, 0x150),
    (0x1c0, 0x30, 0x1d0),
    (0x220, 0x80, 0x230),
    (0x240, 0x40, 0x250),
    (0x260, 0x90, 0x270),
    (0x280, 0x98, 0x290),
    (0x380, 0x30, 0x390),
    (0x3c0, 0x70, 0x3d0),
    (0x4c0, 0x128, 0x4d0),
    (0x500, 0x138, 0x510),
    (0xbc0, 0x170, 0xbd0),
    (0xc00, 0x178, 0xc10),
    (0xc80, 0xc0, 0xc90),
    (0xd00, 0x60, 0xd10),
    (0xe40, 0x1c0, 0xe50),
    (0xf00, 0x70, 0xf10),
    (0x1100, 0x108, 0x1110),
    (0x1180, 0x228, 0x1190),
    (0x1280, 0x248, 0x1290),
    (0x1400, 0x138, 0x1410),
    (0x3f40, 0xfc8, 0x3f50),
]

CPP_HEADER = r"""
#include <stdlib.h>

extern void blz_init_cs(void* cs);
extern void blz_destroy_cs(void* cs);
extern void blz_op_delete(void* p, unsigned long long sz);

struct BlzCs {
    unsigned char raw[40];
    BlzCs() { blz_init_cs(this); }
    ~BlzCs() { blz_destroy_cs(this); }
};

template<int NodeNextOff, int OwnerOff, int NodeSz>
struct StaticPool {
    static constexpr int EntrySz = OwnerOff + 8;
    static constexpr int N = NodeNextOff / EntrySz;

    struct Block;
    struct EntryRaw {
        unsigned char raw[EntrySz];
        EntryRaw() {
            *reinterpret_cast<Block**>(raw + OwnerOff) = nullptr;
        }
    };
    struct Block {
        EntryRaw items[N];
        Block* next;
        unsigned int refcount;
    };

    EntryRaw* free_list;
    EntryRaw initial_items[N];
    Block* blocks;
    BlzCs lock;

    StaticPool() : blocks(nullptr) {
        for (int i = 0; i < N - 1; ++i) {
            *reinterpret_cast<EntryRaw**>(initial_items[i].raw) = &initial_items[i + 1];
        }
        *reinterpret_cast<EntryRaw**>(initial_items[N - 1].raw) = nullptr;
        free_list = &initial_items[0];
    }

    ~StaticPool() {
        Block* b = blocks;
        while (b) {
            Block* nxt = b->next;
            blz_op_delete(b, NodeSz);
            b = nxt;
        }
    }
};
"""


def main() -> None:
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

    def ov(a: int, b: int) -> bool:
        i = bisect.bisect_right(ms, a)
        return (i > 0 and matched_ranges[i - 1][1] > a) or (i < len(matched_ranges) and matched_ranges[i][0] < b)

    lines = [CPP_HEADER]
    for idx, (a, b, c) in enumerate(COMBOS):
        lines.append(f"StaticPool<0x{a:x}, 0x{b:x}, 0x{c:x}> g_pool_{idx};")
    cpp_src = "\n".join(lines)

    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tmp:
        tdir = Path(tmp)
        sp = tdir / "spools.cpp"
        sp.write_text(cpp_src, encoding="utf-8")
        for ver in ("14.28", "14.29"):
            cl_exe, env = msvc_env.get_msvc_env(ver)
            for tag, flags in [
                ("noeh", ["/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17"]),
                ("eh",   ["/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++17"]),
            ]:
                obj = tdir / f"{ver}_{tag}.obj"
                cmd = [cl_exe, "/nologo", "/c", "/W0", *flags, f"/Fo{obj}", str(sp)]
                r = subprocess.run(cmd, env=env, capture_output=True, text=True)
                if r.returncode != 0 or not obj.is_file():
                    print(f"FAIL {ver}/{tag}: {r.stdout[:300]}")
                    continue
                for sym, fb, rels in m.extract_coff_functions(obj):
                    if len(fb) < 24:
                        continue
                    masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                    sig = (masked_b, frozenset(rels))
                    if sig not in templates:
                        nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                        templates[sig] = (nm, fb, rels)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Compiled {len(uniq)} unique StaticPool init/dtor templates.", flush=True)

    # Diagnostic vs 0x1401f8530 (203B)
    tgt = td[0x1401f8530 - (BASE + tva) : 0x1401f8530 - (BASE + tva) + 203]
    best = (9999, "", 0)
    for nm, fb, rels in uniq:
        if "g_pool_" not in nm:
            continue
        d = sum(1 for k in range(min(len(fb), 203)) if k not in rels and fb[k] != tgt[k]) + abs(len(fb) - 203)
        if d < best[0]:
            best = (d, nm, len(fb))
    print(f"  Diag vs 0x1401f8530 (203B): best diffs={best[0]} len={best[2]} ({best[1]})")

    hits: list[tuple[int, int, str]] = []
    claimed: list[tuple[int, int]] = []
    claimed_starts: list[int] = []

    def ov_claimed(a: int, b: int) -> bool:
        i = bisect.bisect_right(claimed_starts, a)
        return (i > 0 and claimed[i - 1][1] > a) or (i < len(claimed) and claimed[i][0] < b)

    def add_claimed(a: int, b: int) -> None:
        i = bisect.bisect_left(claimed_starts, a)
        claimed_starts.insert(i, a)
        claimed.insert(i, (a, b))

    for nm, fb, rels in uniq:
        sz = len(fb)
        best_s, best_l, cur_s = 0, 0, 0
        for k in range(sz + 1):
            if k == sz or k in rels:
                if k - cur_s > best_l:
                    best_s, best_l = cur_s, k - cur_s
                cur_s = k + 1
        if best_l < 6:
            continue
        anchor = fb[best_s : best_s + min(best_l, 24)]
        pos = 0
        while True:
            idx = td.find(anchor, pos)
            if idx == -1:
                break
            pos = idx + 1
            fstart = idx - best_s
            if fstart < 0 or fstart + sz > len(td):
                continue
            va = BASE + tva + fstart
            if ov(va, va + sz) or ov_claimed(va, va + sz):
                continue
            chunk = td[fstart : fstart + sz]
            ok = True
            for k in range(sz):
                if k not in rels and chunk[k] != fb[k]:
                    ok = False
                    break
            if ok:
                add_claimed(va, va + sz)
                hits.append((va, sz, nm))

    hits.sort()
    tot_b = sum(s for _, s, _ in hits)
    print(f"EXACT StaticPool init/dtor matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for va, sz, lbl in sorted(hits, key=lambda x: -x[1])[:35]:
        print(f"  0x{va:x}  {sz:5d}B  {lbl}")
    if len(hits) > 35:
        print(f"  ... ({len(hits) - 35} more)")

    if APPLY and hits:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            reader = csv.DictReader(f)
            fieldnames = list(reader.fieldnames or [])
            rows = list(reader)
        by_addr = {int(r["address"], 16): r for r in rows}
        added = 0
        updated = 0
        for va, sz, lbl in hits:
            if va in by_addr:
                r = by_addr[va]
                if r["status"] != "matched":
                    r["size"] = str(sz)
                    r["status"] = "matched"
                    if "file" in fieldnames:
                        r["file"] = "tools/sweep_chunkpool_inits_and_dtors.py"
                    if not r.get("name") or r["name"].startswith("sub_"):
                        r["name"] = lbl
                    updated += 1
            else:
                new_r = {k: "" for k in fieldnames}
                new_r["address"] = f"0x{va:x}"
                new_r["size"] = str(sz)
                new_r["name"] = lbl
                new_r["status"] = "matched"
                if "file" in fieldnames:
                    new_r["file"] = "tools/sweep_chunkpool_inits_and_dtors.py"
                rows.append(new_r)
                by_addr[va] = new_r
                added += 1
        assert len(rows) >= 248000, f"Row guard failed: {len(rows)}"
        tmp_csv = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp_csv, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        tmp_csv.replace(CSV_PATH)
        print(f"WROTE CSV safely: updated={updated}, added={added}, total=+{len(hits)} funcs (+{tot_b:,}B)")


if __name__ == "__main__":
    main()
