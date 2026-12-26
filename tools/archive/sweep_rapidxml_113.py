#!/usr/bin/env python3
"""MEGA sweep of embedded rapidxml 1.13 in Battle.net Aurora (bgs/common/rapidxml/rapidxml.hpp)!
Discovered in .rdata: 'bgs\\common\\rapidxml\\rapidxml.hpp', 'rapidxml_parse_error'.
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
RXML_DIR = ROOT / "scratch" / "oss_src" / "rapidxml-1.13"
BASE = 0x140000000
APPLY = "--apply" in sys.argv

CPP_DRIVER = r"""
#include "rapidxml.hpp"
#include "rapidxml_print.hpp"
#include "rapidxml_iterators.hpp"
#include <string>
#include <iterator>

using namespace rapidxml;

template<int Flags>
__declspec(noinline) void inst_parse_char(char* text) {
    xml_document<char> doc;
    doc.parse<Flags>(text);
    auto* n = doc.first_node("a");
    if (n) {
        auto* a = n->first_attribute("b");
        if (a) {
            n->remove_attribute(a);
            n->append_attribute(a);
            n->prepend_attribute(a);
            n->insert_attribute(a, a);
        }
        auto* c = n->first_node();
        if (c) {
            n->remove_node(c);
            n->append_node(c);
            n->prepend_node(c);
            n->insert_node(c, c);
        }
        n->remove_all_nodes();
        n->remove_all_attributes();
    }
    doc.clone_node(&doc);
    doc.allocate_node(node_element, "x", "y");
    doc.allocate_attribute("k", "v");
    doc.allocate_string("s", 1);
    std::string out;
    print(std::back_inserter(out), doc, 0);
    print(std::back_inserter(out), doc, print_no_indenting);
    doc.clear();
}

void force_all(char* s) {
    inst_parse_char<parse_default>(s);
    inst_parse_char<parse_fastest>(s);
    inst_parse_char<parse_full>(s);
    inst_parse_char<parse_non_destructive>(s);
    inst_parse_char<parse_no_data_nodes>(s);
    inst_parse_char<parse_no_element_values>(s);
    inst_parse_char<parse_no_string_terminators>(s);
    inst_parse_char<parse_no_entity_translation>(s);
    inst_parse_char<parse_no_utf8>(s);
    inst_parse_char<parse_declaration_node>(s);
    inst_parse_char<parse_comment_nodes>(s);
    inst_parse_char<parse_doctype_node>(s);
    inst_parse_char<parse_pi_nodes>(s);
    inst_parse_char<parse_validate_closing_tags>(s);
    inst_parse_char<parse_trim_whitespace>(s);
    inst_parse_char<parse_normalize_whitespace>(s);
    inst_parse_char<parse_default | parse_trim_whitespace>(s);
    inst_parse_char<parse_default | parse_validate_closing_tags>(s);
    inst_parse_char<parse_default | parse_no_data_nodes>(s);
    inst_parse_char<parse_default | parse_comment_nodes>(s);
    inst_parse_char<parse_default | parse_declaration_node>(s);
    inst_parse_char<parse_full | parse_validate_closing_tags>(s);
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

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    templates: dict[str, tuple[str, bytes, set[int]]] = {}

    flag_sets = [
        ("o2_eh",    ["/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++17"]),
        ("o2_noeh",  ["/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/DRAPIDXML_NO_EXCEPTIONS", "/std:c++17"]),
        ("o2_eh_14", ["/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++14"]),
        ("o2_ob1",   ["/O2", "/Ob1", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++17"]),
        ("o1_eh",    ["/O1", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++17"]),
        ("o2_gs",    ["/O2", "/Oi", "/Gy", "/GS", "/EHsc", "/std:c++17"]),
    ]

    with tempfile.TemporaryDirectory() as tdir:
        sp = Path(tdir) / "rxml.cpp"
        sp.write_text(CPP_DRIVER, encoding="utf-8")
        for ftag, flags in flag_sets:
            obj = Path(tdir) / f"rxml_{ftag}.obj"
            cmd = [cl_exe, "/nologo", "/c", *flags, f"/I{RXML_DIR}", str(sp), f"/Fo{obj}"]
            r = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=tdir)
            if r.returncode != 0:
                errs = [l for l in (r.stdout + r.stderr).splitlines() if "error " in l]
                print(f"[{ftag}] FAIL ({len(errs)}): {errs[:3]}", flush=True)
                continue
            for sym, fb, rels in m.extract_coff_functions(obj):
                if len(fb) < 16 or "force_all" in sym or "inst_parse_char" in sym:
                    continue
                if "rapidxml" not in sym:
                    continue
                nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:60]
                vkey = f"{nm}|{len(fb)}|{fb[:8].hex()}"
                if vkey not in templates:
                    templates[vkey] = (nm, fb, rels)
            print(f"[{ftag}] -> {len(templates)} unique rapidxml templates", flush=True)

    hits: dict[int, tuple[int, str]] = {}
    for _, (nm, fb, rels) in templates.items():
        best_pos, best_len, cur_pos, cur_len = 0, 0, 0, 0
        for k in range(min(len(fb), 64)):
            if k in rels:
                if cur_len > best_len:
                    best_pos, best_len = cur_pos, cur_len
                cur_len = 0
                cur_pos = k + 1
            else:
                cur_len += 1
        if cur_len > best_len:
            best_pos, best_len = cur_pos, cur_len
        if best_len < 6:
            continue
        anchor = fb[best_pos : best_pos + min(best_len, 16)]
        pos = 0
        while True:
            idx = td.find(anchor, pos)
            if idx < 0:
                break
            pos = idx + 1
            st = idx - best_pos
            if st < 0 or st + len(fb) > len(td):
                continue
            a = BASE + tva + st
            if a % 16 != 0 or 0x140180000 <= a < 0x1401B0000:
                continue
            if a in hits and hits[a][0] >= len(fb):
                continue
            if ov(a, a + len(fb)):
                continue
            if all(k in rels or td[st + k] == fb[k] for k in range(len(fb))):
                hits[a] = (len(fb), f"rxml_{nm}_{a:x}")

    tot_b = sum(v[0] for v in hits.values())
    print(f"\nEXACT rapidxml 1.13 matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for a, (sz, nm) in sorted(hits.items(), key=lambda kv: -kv[1][0])[:30]:
        print(f"  0x{a:x} {sz:5d}B  {nm}")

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
                r["unit"] = "src/third_party/rapidxml_113.cpp"
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": "src/third_party/rapidxml_113.cpp",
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
