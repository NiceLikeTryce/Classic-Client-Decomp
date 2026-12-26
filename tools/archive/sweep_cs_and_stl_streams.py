#!/usr/bin/env python3
"""MEGA sweep of:
1. MSVC 14.28/14.29 STL iostream/sstream/fstream/streambuf/locale/mutex/thread/regex (char & wchar_t)
2. ATL/Blz InitializeCriticalSectionAndSpinCount + HRESULT_FROM_WIN32(GetLastError()) + atexit (0x1401e9080 family)
3. Custom StreamBuf::uflow() (0x1402b8fc0 family)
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

CPP_CUSTOM = r"""
#include <windows.h>
#include <stdlib.h>

// 1. 0x1401e9080 family: InitializeCriticalSectionAndSpinCount + HRESULT_FROM_WIN32 + atexit
extern CRITICAL_SECTION g_cs;
extern unsigned char g_cs_fail_flag;
extern int g_cs_init_flag;
extern void __cdecl g_cs_dtor(void);

extern "C" void __declspec(noinline) cs_init_spin0() {
    if (!InitializeCriticalSectionAndSpinCount(&g_cs, 0)) {
        long hr = (long)GetLastError();
        if (hr > 0) hr = (hr & 0xFFFF) | 0x80070000;
        if (hr < 0) {
            g_cs_fail_flag = 1;
            g_cs_init_flag = 0;
        }
    }
    atexit(g_cs_dtor);
}

extern "C" void __declspec(noinline) cs_init_spin4000() {
    if (!InitializeCriticalSectionAndSpinCount(&g_cs, 4000)) {
        long hr = (long)GetLastError();
        if (hr > 0) hr = (hr & 0xFFFF) | 0x80070000;
        if (hr < 0) {
            g_cs_fail_flag = 1;
            g_cs_init_flag = 0;
        }
    }
    atexit(g_cs_dtor);
}

extern "C" void __declspec(noinline) cs_init_plain() {
    InitializeCriticalSection(&g_cs);
    atexit(g_cs_dtor);
}

extern "C" void __declspec(noinline) cs_dtor_plain() {
    DeleteCriticalSection(&g_cs);
}

// 2. 0x1402b8fc0 family: custom StreamBuf::uflow()
struct MyStreamBuf {
    virtual ~MyStreamBuf() {}
    virtual int v1() { return 0; }
    virtual int v2() { return 0; }
    virtual int v3() { return 0; }
    virtual int v4() { return 0; }
    virtual int v5() { return 0; }
    virtual int v6() { return 0; }
    virtual int underflow() { return -1; }
    unsigned char* p08;
    unsigned char* gptr;

    __declspec(noinline) int uflow_impl() {
        if (underflow() == -1) return -1;
        unsigned char* p = gptr;
        unsigned char c = *p;
        gptr = p + 1;
        return c;
    }
};
int (MyStreamBuf::*pUflow)() = &MyStreamBuf::uflow_impl;
"""

CPP_STL = r"""
#include <iostream>
#include <sstream>
#include <fstream>
#include <streambuf>
#include <iomanip>
#include <locale>
#include <string>
#include <vector>
#include <mutex>
#include <condition_variable>
#include <thread>
#include <chrono>
#include <system_error>

void force_stl(const char* s, const wchar_t* ws, int x, double d) {
    {
        std::ostringstream oss;
        oss << s << " " << x << " " << d << std::hex << x << std::dec << std::endl;
        std::string r = oss.str();
        std::istringstream iss(r);
        std::string t;
        int y = 0;
        double e = 0;
        iss >> t >> y >> e;
        std::stringstream ss;
        ss << r;
        ss.seekg(0);
        ss.seekp(0);
        ss.get();
        ss.peek();
        char buf[32];
        ss.read(buf, 16);
        ss.write(buf, 16);
        ss.getline(buf, 32);
    }
    {
        std::wostringstream woss;
        woss << ws << L" " << x << L" " << d << std::endl;
        std::wstring wr = woss.str();
        std::wistringstream wiss(wr);
        std::wstring wt;
        wiss >> wt;
        std::wstringstream wss;
        wss << wr;
        wss.seekg(0);
        wss.get();
    }
    {
        std::ifstream ifs(s, std::ios::binary);
        std::string line;
        std::getline(ifs, line);
        char b[64];
        ifs.read(b, 64);
        ifs.seekg(0, std::ios::end);
        ifs.tellg();
        std::ofstream ofs(s, std::ios::binary);
        ofs.write(b, 64);
        ofs.flush();
        std::fstream fs(s, std::ios::in | std::ios::out | std::ios::binary);
        fs.sync();
    }
    {
        std::wifstream wifs(ws);
        std::wstring wline;
        std::getline(wifs, wline);
        std::wofstream wofs(ws);
        wofs << wline << std::endl;
    }
    {
        std::mutex mtx;
        std::unique_lock<std::mutex> lk(mtx);
        std::condition_variable cv;
        cv.notify_one();
        cv.notify_all();
        cv.wait_for(lk, std::chrono::milliseconds(1));
    }
}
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

    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}

    flag_sets = [
        ("mt_o2_gs0_eh",   ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++17"]),
        ("mt_o2_gs1_eh",   ["/MT", "/O2", "/Oi", "/Gy", "/GS",  "/EHsc", "/std:c++17"]),
        ("mt_o2_gs0_noeh", ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17"]),
        ("md_o2_gs0_eh",   ["/MD", "/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++17"]),
        ("md_o2_gs1_eh",   ["/MD", "/O2", "/Oi", "/Gy", "/GS",  "/EHsc", "/std:c++17"]),
        ("mt_o2_gs0_14",   ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++14"]),
    ]

    with tempfile.TemporaryDirectory() as tmp:
        tdir = Path(tmp)
        f_custom = tdir / "custom.cpp"
        f_custom.write_text(CPP_CUSTOM, encoding="utf-8")
        f_stl = tdir / "stl.cpp"
        f_stl.write_text(CPP_STL, encoding="utf-8")

        for ver in ("14.28", "14.29"):
            cl_exe, env = msvc_env.get_msvc_env(ver)
            for tag, flags in flag_sets:
                for kind, src in (("custom", f_custom), ("stl", f_stl)):
                    if kind == "stl" and "noeh" in tag:
                        continue
                    obj = tdir / f"{ver}_{tag}_{kind}.obj"
                    cmd = [cl_exe, "/nologo", "/c", "/W0", *flags, f"/Fo{obj}", str(src)]
                    r = subprocess.run(cmd, env=env, capture_output=True, text=True)
                    if r.returncode != 0 or not obj.is_file():
                        continue
                    for sym, fb, rels in m.extract_coff_functions(obj):
                        if len(fb) < 16 or "force_stl" in sym:
                            continue
                        masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                        sig = (masked_b, frozenset(rels))
                        if sig not in templates:
                            nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                            templates[sig] = (nm, fb, rels)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Compiled {len(uniq)} unique CS/StreamBuf/STL-stream templates.", flush=True)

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
    print(f"EXACT CS/StreamBuf/STL-stream matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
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
                        r["file"] = "tools/sweep_cs_and_stl_streams.py"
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
                    new_r["file"] = "tools/sweep_cs_and_stl_streams.py"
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
