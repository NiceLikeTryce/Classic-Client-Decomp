#!/usr/bin/env python3
"""Generate shared master C++ blueprints in include/wow/ from recovered RTTI + verified containers.

Outputs:
  - include/wow/master_rtti.h        (clean forward declarations for verified game classes)
  - include/wow/master_containers.h  (verified engine container & DB2 layouts reused across sweeps)
"""
from __future__ import annotations

import json
import re
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
RTTI_PATH = ROOT / "extracted" / "rtti_classes.json"
OUT_RTTI = ROOT / "include" / "wow" / "master_rtti.h"
OUT_CONT = ROOT / "include" / "wow" / "master_containers.h"

VALID_IDENT = re.compile(r"^[A-Za-z_][A-Za-z0-9_]*$")
SKIP_PREFIXES = ("std", "__", "_", "google", "boost", "concurrency", "Concurrency", "Platform")


def build_master_rtti() -> tuple[int, int]:
    data = json.loads(RTTI_PATH.read_text(encoding="utf-8"))
    all_entries = list(data.get("classes", [])) + list(data.get("standalone_type_descriptors", []))

    by_ns: dict[tuple[str, ...], dict[str, str]] = defaultdict(dict)
    for item in all_entries:
        raw_name = item.get("name", "")
        parts = raw_name.split(" ", 1)
        if len(parts) != 2:
            continue
        kind, fq = parts
        if kind not in ("class", "struct"):
            continue
        segs = fq.split("::")
        if any(not VALID_IDENT.match(s) for s in segs):
            continue
        if segs[0] in SKIP_PREFIXES or any(segs[0].startswith(p) for p in ("_", "std")):
            continue
        ns = tuple(segs[:-1])
        cls = segs[-1]
        by_ns[ns][cls] = kind

    lines = [
        "#pragma once",
        "// Auto-generated from extracted/rtti_classes.json (verified MSVC RTTI from WowClassic.exe v1.14.2).",
        "// Include this header in new sweeps/units to reuse real game class names instead of ad-hoc placeholders.",
        "",
    ]

    total_decls = 0
    for ns in sorted(by_ns):
        if ns:
            lines.append(" ".join(f"namespace {n} {{" for n in ns))
        for cls in sorted(by_ns[ns]):
            kind = by_ns[ns][cls]
            indent = "  " if ns else ""
            lines.append(f"{indent}{kind} {cls};")
            total_decls += 1
        if ns:
            lines.append(" ".join("}" for _ in ns))
        lines.append("")

    OUT_RTTI.parent.mkdir(parents=True, exist_ok=True)
    OUT_RTTI.write_text("\n".join(lines).rstrip() + "\n", encoding="utf-8")
    return total_decls, len(by_ns)


def build_master_containers() -> None:
    content = """#pragma once
// Shared verified engine container & DB2 blueprints for WowClassic.exe v1.14.2.
// Reuse these verified layouts across new sweeps and units instead of re-declaring local structs.

#include <cstdint>

namespace wow {

template <typename T>
struct TSGrowableArray {
    uint32_t m_alloc;
    uint32_t m_count;
    T* m_data;
    uint32_t m_chunk;
};

template <typename T>
struct TSLink {
    TSLink<T>* m_prevlink;
    T* m_next;
};

template <typename T>
struct TSList {
    intptr_t m_linkoffset;
    TSLink<T> m_terminator;
};

struct SmallVecHeader {
    void* data;
    uint64_t size;
    uint64_t cap;
    uint8_t is_inline;
};

struct Db2Hdr {
    uint8_t pad00[0x08];
    const uint8_t* data;
    uint8_t pad10[0x20];
    uint32_t stride;
    uint8_t pad34[0x0C];
    uint32_t count;
};

struct Db2CommonNode {
    uint32_t key;
    uint32_t value;
};

struct Db2CommonIter {
    const void* map;
    const Db2CommonNode* ptr;
    const Db2CommonNode* end;
};

struct Db2CommonMap {
    uint64_t cap;
    const Db2CommonNode* items;
    Db2CommonIter find(const uint32_t& key) const;
};

struct Db2Meta {
    uint8_t pad00[0x20];
    const uint8_t* fields;
};

struct Db2Store {
    uint8_t pad00[0x08];
    const Db2Meta* meta;
    const uint8_t* cols;
    uint8_t pad18[0x10];
    const uint8_t* pallet;
    uint8_t pad30[0x28];
    const uint8_t* common;
    uint8_t pad60[0xE0];
    const Db2Hdr* hdr;
    uint32_t get_id(const void* row) const;
};

} // namespace wow
"""
    OUT_CONT.parent.mkdir(parents=True, exist_ok=True)
    OUT_CONT.write_text(content, encoding="utf-8")


def main() -> None:
    total_decls, ns_count = build_master_rtti()
    build_master_containers()
    print(f"Generated {OUT_RTTI.name} ({total_decls} real game class/struct decls across {ns_count} namespaces) + {OUT_CONT.name}")


if __name__ == "__main__":
    main()
