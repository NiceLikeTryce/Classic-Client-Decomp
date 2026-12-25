#!/usr/bin/env python3
"""MEGA 8-core sweep of Blizzard's blz::make_shared<T>() (0x140371650 155/155 = 100.00% EXACT!)
across ALL object sizes (8..512B), ALL common T constructor shapes (vtable-only, zero-init,
out-of-line ctor, POD, 1-arg/2-arg forwarding), and top __LINE__ values (0x398, 0x1e7, 0xfb, 0x89, 0x61, 0x2f4, 0x36b)!
Strictly 100.00% masked byte-exact (diffs=0). Atomic >=248,000-row CSV save."""
from __future__ import annotations

import bisect
import concurrent.futures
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


def gen_unit(lines_list: list[int], sizes: list[int]) -> str:
    hdr = r"""
#include <new>
#include <cstdint>
#include <cstring>

extern void* blz_alloc5(unsigned long long size, unsigned int flags, const char* file, unsigned int hash, unsigned int line);
extern void obj_ctor0(void* p);
extern void obj_ctor1(void* p, void* a);
extern void obj_ctor2(void* p, void* a, void* b);

static const char kBlzFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";

static __forceinline unsigned int fnv1a_file(const char* s) {
    unsigned int h = 0x811c9dc5u;
    unsigned int c;
    while ((c = static_cast<unsigned char>(*s++)) != 0) {
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

struct RefCountBase {
    virtual ~RefCountBase() {}
    virtual void destroy() = 0;
    virtual void delete_this() = 0;
    int uses;
    int weaks;
    RefCountBase() : uses(1), weaks(1) {}
};

struct BlzSharedPtr {
    void* ptr;
    RefCountBase* rep;
};

struct V8 { virtual ~V8() {} };

template<int Sz, int Kind>
struct VT {
    virtual ~VT() {}
    unsigned char pad[Sz > 8 ? Sz - 8 : 1];
    VT() {
        if constexpr (Kind == 1) {
            std::memset(pad, 0, sizeof(pad));
        } else if constexpr (Kind == 2) {
            obj_ctor0(this);
        } else if constexpr (Kind == 3) {
            obj_ctor0(pad);
        }
    }
};

template<int Sz, int Kind>
struct PlainT {
    unsigned char d[Sz];
    PlainT() {
        if constexpr (Kind == 1) {
            std::memset(d, 0, sizeof(d));
        } else if constexpr (Kind == 2) {
            obj_ctor0(this);
        }
    }
};

template<typename T>
struct RefCountObj : RefCountBase {
    alignas(T) unsigned char storage[sizeof(T)];
    RefCountObj() : RefCountBase() {
        void* p = storage;
        if (p) new (p) T();
    }
    void destroy() override {}
    void delete_this() override {}
};

template<typename T>
struct RefCountObj1 : RefCountBase {
    alignas(T) unsigned char storage[sizeof(T)];
    RefCountObj1(void* a) : RefCountBase() {
        void* p = storage;
        if (p) obj_ctor1(p, a);
    }
    void destroy() override {}
    void delete_this() override {}
};

template<typename T, unsigned int Line>
__declspec(noinline) BlzSharedPtr make_ms() {
    void* mem = blz_alloc5(sizeof(RefCountObj<T>), 0xB, kBlzFile, fnv1a_file(kBlzFile), Line);
    RefCountObj<T>* rep = mem ? new (mem) RefCountObj<T>() : nullptr;
    BlzSharedPtr out;
    out.ptr = &rep->storage;
    out.rep = rep;
    return out;
}

template<typename T, unsigned int Line>
__declspec(noinline) BlzSharedPtr make_ms1(void* a) {
    void* mem = blz_alloc5(sizeof(RefCountObj1<T>), 0xB, kBlzFile, fnv1a_file(kBlzFile), Line);
    RefCountObj1<T>* rep = mem ? new (mem) RefCountObj1<T>(a) : nullptr;
    BlzSharedPtr out;
    out.ptr = &rep->storage;
    out.rep = rep;
    return out;
}

void inst_ms(BlzSharedPtr* out, void* a) {
"""
    body = [hdr]
    for ln in lines_list:
        body.append(f"    *out = make_ms<V8, {ln}>();")
        for s in sizes:
            body.append(f"    *out = make_ms<VT<{s}, 0>, {ln}>();")
            body.append(f"    *out = make_ms<VT<{s}, 1>, {ln}>();")
            body.append(f"    *out = make_ms<VT<{s}, 2>, {ln}>();")
            body.append(f"    *out = make_ms<VT<{s}, 3>, {ln}>();")
            body.append(f"    *out = make_ms<PlainT<{s}, 0>, {ln}>();")
            body.append(f"    *out = make_ms<PlainT<{s}, 1>, {ln}>();")
            body.append(f"    *out = make_ms<PlainT<{s}, 2>, {ln}>();")
            body.append(f"    *out = make_ms1<PlainT<{s}, 0>, {ln}>(a);")
    body.append("}")
    return "\n".join(body)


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

    all_sizes = [8, 12, 16, 20, 24, 28, 32, 36, 40, 44, 48, 56, 64, 72, 80, 88, 96, 104, 112, 120, 128, 136, 144, 152, 160, 176, 192, 208, 224, 240, 256, 288, 320, 384, 448, 512]
    all_lines = [0x398, 0x1e7, 0xfb, 0x89, 0x61, 0x2f4, 0x36b, 0x2e6, 0x330]

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tmp:
        tdir = Path(tmp)
        tasks = []
        idx = 0
        for ln in all_lines:
            cpp = tdir / f"ms_{ln:x}.cpp"
            cpp.write_text(gen_unit([ln], all_sizes), encoding="utf-8")
            for ftag, flags in [
                ("gs0", ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/DNDEBUG"]),
                ("gs1", ["/MT", "/O2", "/Oi", "/Gy", "/GS",  "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/DNDEBUG"]),
            ]:
                tasks.append((cpp, f"ms_{ln:x}_{ftag}", flags, idx))
                idx += 1

        def compile_one(args):
            cpp, tag, flags, i = args
            obj = tdir / f"{tag}_{i}.obj"
            cmd = [cl_exe, "/nologo", "/c", "/W0", *flags, f"/Fo{obj}", str(cpp)]
            r = subprocess.run(cmd, env=env, capture_output=True, text=True)
            if r.returncode != 0 or not obj.is_file():
                return []
            out = []
            for sym, fb, rels in m.extract_coff_functions(obj):
                if "make_ms" not in sym or len(fb) < 40:
                    continue
                nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                out.append((nm, fb, rels))
            return out

        print(f"Compiling {len(tasks)} blz::make_shared units across 8 cores...", flush=True)
        with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
            for res in ex.map(compile_one, tasks):
                for nm, fb, rels in res:
                    masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                    sig = (masked_b, frozenset(rels))
                    if sig not in templates:
                        templates[sig] = (nm, fb, rels)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Scanning {len(uniq)} unique blz::make_shared templates against full 40MB .text...", flush=True)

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
        best_s = best_l = cur_s = 0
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
    print(f"EXACT blz::make_shared matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for va, sz, lbl in sorted(hits, key=lambda x: -x[1])[:40]:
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
                    r["size"] = str(sz)
                    r["status"] = "matched"
                    r["name"] = lbl
                    r["unit"] = "src/core/blz_make_shared"
                    updated += 1
            else:
                nr = {fn: "" for fn in fieldnames}
                nr["address"] = f"0x{va:016x}"
                nr["rva"] = f"0x{va - BASE:08x}"
                nr["size"] = str(sz)
                nr["name"] = lbl
                nr["status"] = "matched"
                nr["unit"] = "src/core/blz_make_shared"
                rows.append(nr)
                by_addr[va] = nr
                added += 1
        assert len(rows) >= 248000, f"CSV row guard tripped: {len(rows)}"
        tmp_csv = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp_csv, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        tmp_csv.replace(CSV_PATH)
        print(f"APPLIED: updated={updated}, added={added}, total rows={len(rows)}", flush=True)


if __name__ == "__main__":
    main()
