#!/usr/bin/env python3
"""MEGA Engine #1 sweep: Blizzard blz::list<T>::clear() clones
(0x140227040 / 0x1406e8b10 family across all 41MB of .text)."""
from __future__ import annotations

import argparse
import bisect
import csv
import os
import pathlib
import shutil
import subprocess
import sys
import tempfile

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402

ANTI = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]


def is_anti(va: int) -> bool:
    return any(a <= va < b for a, b in ANTI)


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--msvc", default="14.28")
    args = ap.parse_args()

    header = r"""
#include <cstdint>
#include <cstddef>

extern "C" void SMemFree(void* ptr, const char* file, int line, uint32_t flags);
extern const char kFNode[], kFStr[];

struct BlzStr {
    char* data; size_t size; size_t cap; char sso[16];
    ~BlzStr() {
        if (static_cast<int64_t>(cap) >= 0) {
            SMemFree(data, kFStr, -6, 0);
        }
    }
};
struct ValObj { ~ValObj(); };
struct ValObjFree {
    void* data; size_t size; size_t cap;
    ~ValObjFree() {
        if (static_cast<int64_t>(cap) >= 0) {
            SMemFree(data, kFStr, -6, 0);
            data = nullptr;
        }
    }
};
struct NodeBase {
    NodeBase* prev;
    NodeBase* next;
};
struct ListStr {
    NodeBase head;
    size_t size;
    void clear() {
        NodeBase* n = head.next;
        head.next = &head;
        head.prev = &head;
        size = 0;
        while (n != &head) {
            NodeBase* nxt = n->next;
            reinterpret_cast<BlzStr*>(reinterpret_cast<uint8_t*>(n) + 0x10)->~BlzStr();
            SMemFree(n, kFNode, -6, 0);
            n = nxt;
        }
    }
};
struct ListStrNull {
    NodeBase head;
    size_t size;
    void clear() {
        NodeBase* n = head.next;
        head.next = &head;
        head.prev = &head;
        size = 0;
        while (n != &head) {
            NodeBase* nxt = n->next;
            reinterpret_cast<ValObjFree*>(reinterpret_cast<uint8_t*>(n) + 0x10)->~ValObjFree();
            SMemFree(n, kFNode, -6, 0);
            n = nxt;
        }
    }
};
template<int ValOff>
struct ListObj {
    NodeBase head;
    size_t size;
    void clear() {
        NodeBase* n = head.next;
        head.next = &head;
        head.prev = &head;
        size = 0;
        while (n != &head) {
            NodeBase* nxt = n->next;
            reinterpret_cast<ValObj*>(reinterpret_cast<uint8_t*>(n) + ValOff)->~ValObj();
            SMemFree(n, kFNode, -6, 0);
            n = nxt;
        }
    }
};
struct ListPod {
    NodeBase head;
    size_t size;
    void clear() {
        NodeBase* n = head.next;
        head.next = &head;
        head.prev = &head;
        size = 0;
        while (n != &head) {
            NodeBase* nxt = n->next;
            SMemFree(n, kFNode, -6, 0);
            n = nxt;
        }
    }
};
struct TSLink {
    void* next;
    TSLink* prevlink;
    void unlink(void* owner) {
        if (next) {
            TSLink* pl = prevlink;
            uintptr_t pv = reinterpret_cast<uintptr_t>(pl);
            void** target;
            if ((pv & 1) == 0 && pv != 0) {
                intptr_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(this) - *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(next) + 8));
                target = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(pv) + diff);
            } else {
                target = reinterpret_cast<void**>(pv & ~static_cast<uintptr_t>(1));
            }
            *target = next;
            reinterpret_cast<TSLink*>(next)->prevlink = prevlink;
            next = nullptr;
            prevlink = nullptr;
        }
    }
};
template<int LinkOff>
struct ListLink {
    NodeBase head;
    size_t size;
    void clear() {
        NodeBase* n = head.next;
        head.next = &head;
        head.prev = &head;
        size = 0;
        while (n != &head) {
            NodeBase* nxt = n->next;
            reinterpret_cast<TSLink*>(reinterpret_cast<uint8_t*>(n) + LinkOff)->unlink(n);
            SMemFree(n, kFNode, -6, 0);
            n = nxt;
        }
    }
};
"""
    lines = [header]
    for off in range(0x10, 0x108, 0x08):
        lines.append(f"template void ListObj<0x{off:x}>::clear();")
    for off in [0x10, 0x18, 0x20, 0x28, 0x30]:
        lines.append(f"template void ListLink<0x{off:x}>::clear();")
    lines.append("void f1(ListStr* l) { l->clear(); }")
    lines.append("void f2(ListStrNull* l) { l->clear(); }")
    lines.append("void f3(ListPod* l) { l->clear(); }")

    cpp_path = ROOT / "src" / "game" / "blz_list_clear_mega.cpp"
    cpp_path.write_text("\n".join(lines) + "\n", encoding="utf-8")

    cx, ev = msvc_env.get_msvc_env(args.msvc)
    td = tempfile.mkdtemp()
    try:
        obj = pathlib.Path(td) / "bl.obj"
        r = subprocess.run(
            [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp_path)],
            env=ev,
            capture_output=True,
            text=True,
        )
        if r.returncode != 0:
            print("COMPILE ERR:", (r.stdout + r.stderr)[:1200])
            sys.exit(1)
        variants = [(n, cc, cr) for n, cc, cr in match.extract_coff_functions(obj) if "clear@" in n or n.startswith("?f")]
    finally:
        shutil.rmtree(td, ignore_errors=True)

    print(f"Compiled {len(variants)} blz::list::clear variants")

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    sec = pe.sections[0]
    raw_text = sec.get_data()
    tbase = 0x140000000 + sec.VirtualAddress

    tb1 = raw_text[0x140227040 - tbase : 0x140227040 - tbase + 128]
    tb2 = raw_text[0x1406E8B10 - tbase : 0x1406E8B10 - tbase + 168]
    for sym, cc, cr in variants:
        if "f1@" in sym:
            mb, tot = match.compare_bytes(cc, cr, tb1[: min(len(cc), 128)])
            print(f"  DIAG ListStr::clear: len={len(cc)}/128 mb={mb}/{tot} ({mb*100/tot:.2f}%)")
        if "ListLink@$0BA@" in sym:
            mb, tot = match.compare_bytes(cc, cr, tb2[: min(len(cc), 168)])
            print(f"  DIAG ListLink<0x10>::clear: len={len(cc)}/168 mb={mb}/{tot} ({mb*100/tot:.2f}%)")

    exact: dict[int, tuple[int, str]] = {}
    for sym, cc, cr in variants:
        mask = bytearray(len(cc))
        for off in cr:
            for k in range(4):
                if off + k < len(mask):
                    mask[off + k] = 1
        bo, bl = 0, 0
        i = 0
        while i < len(cc):
            if not mask[i]:
                j = i
                while j < len(cc) and not mask[j]:
                    j += 1
                if j - i > bl:
                    bo, bl = i, j - i
                i = j
            else:
                i += 1
        if bl < 8:
            continue
        anc = bytes(cc[bo : bo + min(bl, 16)])
        pos = 0
        while True:
            idx = raw_text.find(anc, pos)
            if idx < 0:
                break
            pos = idx + 1
            si = idx - bo
            if si < 0 or si + len(cc) > len(raw_text):
                continue
            va = tbase + si
            if is_anti(va):
                continue
            mb, tot = match.compare_bytes(cc, cr, raw_text[si : si + len(cc)])
            if mb == tot:
                exact[va] = (len(cc), sym.split("@@")[0])

    print(f"STRICT 100.00% EXACT blz::list::clear matches: {len(exact)} (gross={sum(v[0] for v in exact.values()):,}B)")

    csv_path = ROOT / "config" / "functions.csv"
    with open(csv_path, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        rows = list(reader)
    assert len(rows) >= 248000

    matched_ranges = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"] == "matched")
    m_starts = [x[0] for x in matched_ranges]

    new_matches: dict[int, tuple[int, str]] = {}
    for va, (ln, sym) in sorted(exact.items()):
        j = bisect.bisect_right(m_starts, va + ln - 1) - 1
        if j >= 0 and matched_ranges[j][1] > va:
            continue
        new_matches[va] = (ln, sym)

    net = sum(v[0] for v in new_matches.values())
    print(f"NEW non-overlapping blz::list::clear matches: {len(new_matches)} (NET=+{net:,}B)")
    for va, (ln, sym) in sorted(new_matches.items())[:25]:
        print(f"  0x{va:x} ({ln}B) {sym}")

    if args.apply and net > 0:
        out_rows = list(rows)
        ex_vas = {int(r["address"], 16) for r in rows}
        for va, (ln, _) in sorted(new_matches.items()):
            if va in ex_vas:
                for r in out_rows:
                    if int(r["address"], 16) == va:
                        r["size"] = str(ln)
                        r["status"] = "matched"
                        r["unit"] = "src/game/blz_list_clear_mega.cpp"
                        break
            else:
                out_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va - 0x140000000:08X}",
                    "size": str(ln),
                    "name": f"blzlist_clear_{va:x}",
                    "status": "matched",
                    "unit": "src/game/blz_list_clear_mega.cpp",
                    "unwind_rva": "",
                })
        out_rows.sort(key=lambda r: int(r["address"], 16))
        assert len(out_rows) >= 248000
        tmp = csv_path.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(out_rows)
        os.replace(tmp, csv_path)
        print(f"Applied {len(new_matches)} exact blz::list::clear matches (NET +{net:,}B) -> {csv_path}")


if __name__ == "__main__":
    main()
