#!/usr/bin/env python3
"""MEGA sweep of MSVC 14.28/14.29 UCRT inline stdio wrappers (sprintf/snprintf/sscanf/swprintf/etc.)
and STL container/smart-ptr/exception helpers (vector, string, wstring, map, set, unordered_map,
deque, list, shared_ptr, weak_ptr, function, any, variant, optional).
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
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdarg.h>
#include <wchar.h>
#include <string>
#include <vector>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <deque>
#include <list>
#include <memory>
#include <functional>
#include <stdexcept>
#include <algorithm>

void force_ucrt_stdio(char* buf, wchar_t* wbuf, size_t n, const char* fmt, const wchar_t* wfmt, FILE* f, va_list ap) {
    printf(fmt, 1);
    fprintf(f, fmt, 1);
    sprintf(buf, fmt, 1);
    snprintf(buf, n, fmt, 1);
    _snprintf(buf, n, fmt, 1);
    sprintf_s(buf, n, fmt, 1);
    _snprintf_s(buf, n, _TRUNCATE, fmt, 1);
    vprintf(fmt, ap);
    vfprintf(f, fmt, ap);
    vsprintf(buf, fmt, ap);
    vsnprintf(buf, n, fmt, ap);
    _vsnprintf(buf, n, fmt, ap);
    vsprintf_s(buf, n, fmt, ap);
    vsnprintf_s(buf, n, _TRUNCATE, fmt, ap);
    _vsnprintf_s(buf, n, _TRUNCATE, fmt, ap);
    sscanf(buf, fmt, &n);
    sscanf_s(buf, fmt, &n);
    swprintf(wbuf, n, wfmt, 1);
    swprintf_s(wbuf, n, wfmt, 1);
    _snwprintf(wbuf, n, wfmt, 1);
    _snwprintf_s(wbuf, n, _TRUNCATE, wfmt, 1);
    vswprintf(wbuf, n, wfmt, ap);
    vswprintf_s(wbuf, n, wfmt, ap);
    _vsnwprintf(wbuf, n, wfmt, ap);
    _vsnwprintf_s(wbuf, n, _TRUNCATE, wfmt, ap);
    swscanf(wbuf, wfmt, &n);
    swscanf_s(wbuf, wfmt, &n);
    fwprintf(f, wfmt, 1);
    wprintf(wfmt, 1);
}

template<typename T>
__declspec(noinline) void inst_vec(std::vector<T>& v, const T& x) {
    v.push_back(x);
    v.emplace_back(x);
    v.reserve(16);
    v.resize(32);
    v.insert(v.begin(), x);
    v.erase(v.begin());
    v.at(0);
    v.clear();
}

template<typename K, typename V>
__declspec(noinline) void inst_map(std::map<K, V>& mp, const K& k, const V& v) {
    mp[k] = v;
    mp.insert({k, v});
    mp.find(k);
    mp.lower_bound(k);
    mp.erase(k);
    mp.clear();
}

template<typename K, typename V>
__declspec(noinline) void inst_umap(std::unordered_map<K, V>& mp, const K& k, const V& v) {
    mp[k] = v;
    mp.insert({k, v});
    mp.find(k);
    mp.rehash(32);
    mp.erase(k);
    mp.clear();
}

void force_stl_containers() {
    std::vector<char> vc; inst_vec(vc, 'a');
    std::vector<int> vi; inst_vec(vi, 1);
    std::vector<unsigned int> vu; inst_vec(vu, 1u);
    std::vector<long long> vl; inst_vec(vl, 1ll);
    std::vector<void*> vp; inst_vec(vp, (void*)0);
    std::vector<std::string> vs; inst_vec(vs, std::string("x"));
    std::vector<std::wstring> vws; inst_vec(vws, std::wstring(L"x"));

    std::map<int, int> mii; inst_map(mii, 1, 2);
    std::map<unsigned int, void*> mup; inst_map(mup, 1u, (void*)0);
    std::map<unsigned long long, void*> mlp; inst_map(mlp, 1ull, (void*)0);
    std::map<std::string, std::string> mss; inst_map(mss, std::string("a"), std::string("b"));
    std::map<std::string, int> msi; inst_map(msi, std::string("a"), 1);

    std::unordered_map<int, int> umii; inst_umap(umii, 1, 2);
    std::unordered_map<unsigned int, void*> umup; inst_umap(umup, 1u, (void*)0);
    std::unordered_map<unsigned long long, void*> umlp; inst_umap(umlp, 1ull, (void*)0);
    std::unordered_map<std::string, std::string> umss; inst_umap(umss, std::string("a"), std::string("b"));
    std::unordered_map<std::string, void*> umsp; inst_umap(umsp, std::string("a"), (void*)0);

    std::string s("hello");
    s.append("world");
    s.assign("abc");
    s.replace(0, 1, "xyz");
    s.insert(0, "p");
    s.erase(0, 1);
    s.find("x");
    s.rfind("x");
    s.substr(0, 2);
    s.resize(64);
    s.reserve(128);
    s.at(0);

    std::wstring ws(L"hello");
    ws.append(L"world");
    ws.assign(L"abc");
    ws.replace(0, 1, L"xyz");
    ws.insert(0, L"p");
    ws.erase(0, 1);
    ws.find(L"x");
    ws.substr(0, 2);
    ws.resize(64);
    ws.reserve(128);
    ws.at(0);

    std::deque<int> di; di.push_back(1); di.push_front(2); di.pop_front(); di.pop_back();
    std::deque<void*> dp; dp.push_back(nullptr); dp.push_front(nullptr);
    std::list<int> li; li.push_back(1); li.push_front(2); li.remove(1);
    std::list<void*> lp; lp.push_back(nullptr); lp.clear();

    auto sp = std::make_shared<int>(42);
    std::weak_ptr<int> wp = sp;
    auto sp2 = wp.lock();
    auto sp3 = std::make_shared<std::string>("abc");

    std::function<void()> fn = []() {};
    fn();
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

    flag_sets = [
        ("mt_o2_gs0_eh",   ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++17"]),
        ("mt_o2_gs1_eh",   ["/MT", "/O2", "/Oi", "/Gy", "/GS",  "/EHsc", "/std:c++17"]),
        ("mt_o2_gs0_14",   ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++14"]),
        ("md_o2_gs0_eh",   ["/MD", "/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++17"]),
        ("mt_o2_gs0_noeh", ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17"]),
    ]

    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tmp:
        tdir = Path(tmp)
        sp = tdir / "ucrt_stl.cpp"
        sp.write_text(CPP_SRC, encoding="utf-8")
        for ver in ("14.28", "14.29"):
            cl_exe, env = msvc_env.get_msvc_env(ver)
            for tag, flags in flag_sets:
                obj = tdir / f"{ver}_{tag}.obj"
                cmd = [cl_exe, "/nologo", "/c", "/W0", *flags, f"/Fo{obj}", str(sp)]
                r = subprocess.run(cmd, env=env, capture_output=True, text=True)
                if r.returncode != 0 or not obj.is_file():
                    continue
                for sym, fb, rels in m.extract_coff_functions(obj):
                    if len(fb) < 20 or "force_ucrt" in sym or "force_stl" in sym or "inst_vec" in sym or "inst_map" in sym or "inst_umap" in sym:
                        continue
                    masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                    sig = (masked_b, frozenset(rels))
                    if sig not in templates:
                        nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                        templates[sig] = (nm, fb, rels)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Compiled {len(uniq)} unique UCRT/STL templates.", flush=True)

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
    print(f"EXACT UCRT/STL matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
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
                        r["file"] = "tools/sweep_ucrt_stl_helpers.py"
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
                    new_r["file"] = "tools/sweep_ucrt_stl_helpers.py"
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
