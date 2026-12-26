#!/usr/bin/env python3
"""Sweep 3 clean gs:[0x58] magic-static / TLS helper families:
  1. 0x140957690 (19x ~160B: static int tag = get_tag(); send(a1, a2, tag, a3, a4, a5);)
  2. 0x1405dcbd0 (8x ~200B: static Obj a; if (flag) { static Obj b; return &b; } return &a;)
  3. 0x1405b0560 (11x ~45B: TLS lazy-init pointer getter)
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

CPP_SRC = r"""
namespace wow {

extern int get_tag();
extern int g_tag;
extern int get_tag_by_str(const char* s);
extern const char g_tag_name[];
extern void send_msg(void* a1, const void* a2, int tag, int a3, unsigned char a4, unsigned char a5);

void tls_log5_g(void* a1, const void* a2, int a3, unsigned char a4, unsigned char a5) {
    static int tag = ++g_tag;
    send_msg(a1, a2, tag, a3, a4, a5);
}
void tls_log5_g_post(void* a1, const void* a2, int a3, unsigned char a4, unsigned char a5) {
    static int tag = g_tag++;
    send_msg(a1, a2, tag, a3, a4, a5);
}
void tls_log5_str(void* a1, const void* a2, int a3, unsigned char a4, unsigned char a5) {
    static int tag = get_tag_by_str(g_tag_name);
    send_msg(a1, a2, tag, a3, a4, a5);
}
void tls_log5(void* a1, const void* a2, int a3, unsigned char a4, unsigned char a5) {
    static int tag = get_tag();
    send_msg(a1, a2, tag, a3, a4, a5);
}
void tls_log5_ret(void* a1, const void* a2, int a3, unsigned char a4, unsigned char a5) {
    static int tag = get_tag();
    send_msg(a1, a2, tag, a3, a4, a5);
}
int tls_log5_i(void* a1, const void* a2, int a3, unsigned char a4, unsigned char a5) {
    static int tag = get_tag();
    send_msg(a1, a2, tag, a3, a4, a5);
    return tag;
}
extern int send_msg_r(void* a1, const void* a2, int tag, int a3, unsigned char a4, unsigned char a5);
int tls_log5_r(void* a1, const void* a2, int a3, unsigned char a4, unsigned char a5) {
    static int tag = get_tag();
    return send_msg_r(a1, a2, tag, a3, a4, a5);
}
extern void* send_msg_p(void* a1, const void* a2, int tag, int a3, unsigned char a4, unsigned char a5);
void* tls_log5_p(void* a1, const void* a2, int a3, unsigned char a4, unsigned char a5) {
    static int tag = get_tag();
    return send_msg_p(a1, a2, tag, a3, a4, a5);
}

// Family 2: 0x1405dcbd0 (8x — trivial dtor-only atexit statics!)
struct ObjA { ~ObjA(); };
struct ObjB { ~ObjB(); };
void* tls_pick(unsigned char flag) {
    static ObjA a;
    if (flag) {
        static ObjB b;
        return &b;
    }
    return &a;
}
void* tls_pick_same(unsigned char flag) {
    static ObjA a;
    if (!flag) return &a;
    static ObjB b;
    return &b;
}

// Family 3: 0x1405b0560 (11x TLS lazy-init pointer getter)
using InitFn = void* (*)();
extern InitFn g_init_fn;
thread_local void* g_tls_ptr = nullptr;
void* tls_get_lazy() {
    void* p = g_tls_ptr;
    if (!p && g_init_fn) {
        p = g_init_fn();
        g_tls_ptr = p;
    }
    return p;
}

} // namespace wow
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

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    templates = []
    with tempfile.TemporaryDirectory() as tdir:
        sp = Path(tdir) / "tlsh.cpp"
        sp.write_text(CPP_SRC, encoding="utf-8")
        for fl_tag, fl in [("gs", ["/GS"]), ("nogs", ["/GS-"])]:
            obj = Path(tdir) / f"tlsh_{fl_tag}.obj"
            r = subprocess.run(
                [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", *fl, "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", str(sp), f"/Fo{obj}"],
                capture_output=True, text=True, env=env, cwd=tdir,
            )
            if r.returncode != 0:
                print(r.stdout, r.stderr)
                continue
            for sym, fb, rels in m.extract_coff_functions(obj):
                if "tls_" in sym:
                    templates.append((sym.split("@@")[0].lstrip("?"), fl_tag, fb, rels))
    print(f"Compiled {len(templates)} TLS helper templates.", flush=True)

    hits = {}
    for nm, fl_tag, fb, rels in templates:
        # Mask TLS slot offset (0x110/0x230 -> allow any disp32 after `mov reg, 0x...`)
        mask = set(rels)
        for k in range(len(fb) - 4):
            if fb[k : k + 4] in (b"\x10\x01\x00\x00", b"\x30\x02\x00\x00"):
                for j in range(4):
                    mask.add(k + j)
        pfx = fb[:12]
        pos = 0
        while True:
            i = td.find(pfx, pos)
            if i == -1:
                break
            pos = i + 1
            a = BASE + tva + i
            if a % 16 != 0 or (i > 0 and td[i - 1] not in (0xCC, 0x90, 0xC3)):
                continue
            if 0x140180000 <= a < 0x1401B0000 or a in hits or i + len(fb) > len(td):
                continue
            if ov(a, a + len(fb)):
                continue
            if all(k in mask or td[i + k] == fb[k] for k in range(len(fb))):
                hits[a] = (len(fb), f"{nm}_{a:x}")

    tot_b = sum(v[0] for v in hits.values())
    print(f"EXACT TLS helper matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for a, (sz, nm) in sorted(hits.items())[:20]:
        print(f"  0x{a:x} {sz:4d}B  {nm}")

    if not hits:
        for lbl, addr in [("0x140957690", 0x140957690), ("0x1405dcbd0", 0x1405dcbd0), ("0x1405b0560", 0x1405b0560)]:
            st = addr - BASE - tva
            best = sorted((sum(1 for k in range(len(fb)) if k not in rels and td[st+k]!=fb[k]), nm, fl_tag, len(fb)) for nm, fl_tag, fb, rels in templates)
            print(f"  best on {lbl}: {best[0]}", flush=True)

    if APPLY and hits:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            rdr = csv.DictReader(f)
            fields = rdr.fieldnames
            rows = list(rdr)
        by_a = {int(r["address"], 16): r for r in rows}
        for a, (sz, nm) in hits.items():
            if a in by_a:
                r = by_a[a]
                r["status"] = "matched"
                r["size"] = str(sz)
                r["name"] = nm
                r["unit"] = "src/game/tls_helpers.cpp"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/game/tls_helpers.cpp",
                    "unwind_rva": "",
                })
        rows.sort(key=lambda r: int(r["address"], 16))
        assert len(rows) >= 248000
        tmp = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fields)
            w.writeheader()
            w.writerows(rows)
        tmp.replace(CSV_PATH)
        print(f"WROTE CSV safely: +{len(hits)} funcs, +{tot_b:,}B", flush=True)


if __name__ == "__main__":
    main()
