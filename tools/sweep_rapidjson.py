#!/usr/bin/env python3
"""Local bulk RapidJSON v1.1.0 exact-match sweeper (MSVC 14.28 + 16-thread decomp-turbo).

Compiles real upstream Tencent/rapidjson (header-only) instantiations across
Blizzard's exact MSVC compiler profiles and RapidJSON preprocessor configs
(SSE2/SSE42/scalar, ASSERT off, ParseFlags variants, Allocator variants,
Document/Reader/Value/Writer/PrettyWriter/StringBuffer/Pointer/Schema), then
scans all 41.8MB of .text in ~200ms via native Rust `decomp-turbo.exe match`.

Usage:
  python tools/sweep_rapidjson.py              # Dry-run scan -> scratch/rapidjson_hits.json
  python tools/sweep_rapidjson.py --apply      # Bank all new 100% exact hits cleanly
"""
from __future__ import annotations

import argparse
import concurrent.futures
import json
import os
import subprocess
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from bank_matches import (  # noqa: E402
    NO_WIN,
    PROFILES,
    atomic_write_csv,
    load_csv_rows,
    plan_csv_updates,
    run_turbo_match,
)
from msvc_env import get_msvc_env  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
RJ_INCLUDE = ROOT / "scratch" / "oss_src" / "rapidjson-1.1.0" / "include"
OUT_DIR = ROOT / "scratch" / "rapidjson_sweep"
REPORT_PATH = ROOT / "scratch" / "rapidjson_hits.json"

DRIVER_CPP = r"""// Official Tencent/rapidjson v1.1.0 bulk instantiation driver for WowClassic.exe
#ifndef RAPIDJSON_ASSERT
#define RAPIDJSON_ASSERT(x) ((void)0)
#endif
#define RAPIDJSON_HAS_STDSTRING 1

#include "rapidjson/rapidjson.h"
#include "rapidjson/allocators.h"
#include "rapidjson/encodings.h"
#include "rapidjson/stream.h"
#include "rapidjson/memorystream.h"
#include "rapidjson/stringbuffer.h"
#include "rapidjson/memorybuffer.h"
#include "rapidjson/reader.h"
#include "rapidjson/document.h"
#include "rapidjson/writer.h"
#include "rapidjson/prettywriter.h"
#include "rapidjson/pointer.h"
#include "rapidjson/schema.h"
#include "rapidjson/error/en.h"

#include <string>

using namespace rapidjson;

template <typename Alloc, typename StackAlloc, unsigned ParseFlags>
__declspec(noinline) size_t rj_exercise_doc(const char* json, size_t len, char* insitu) {
    GenericDocument<UTF8<>, Alloc, StackAlloc> doc;
    doc.template Parse<ParseFlags>(json);
    doc.template Parse<ParseFlags>(json, len);
    if (insitu) {
        doc.template ParseInsitu<ParseFlags | kParseInsituFlag>(insitu);
    }
    GenericValue<UTF8<>, Alloc> val;
    val.SetObject();
    val.AddMember("a", 1, doc.GetAllocator());
    val.AddMember("b", 2u, doc.GetAllocator());
    val.AddMember("c", int64_t(-3), doc.GetAllocator());
    val.AddMember("d", uint64_t(4), doc.GetAllocator());
    val.AddMember("e", 5.5, doc.GetAllocator());
    val.AddMember("f", true, doc.GetAllocator());
    val.AddMember("g", "str", doc.GetAllocator());
    val.AddMember("h", std::string("std"), doc.GetAllocator());
    GenericValue<UTF8<>, Alloc> arr(kArrayType);
    arr.PushBack(1, doc.GetAllocator());
    arr.PushBack(val, doc.GetAllocator());
    arr.Reserve(16, doc.GetAllocator());
    doc.CopyFrom(arr, doc.GetAllocator());
    if (doc.IsObject()) {
        auto it = doc.FindMember("a");
        if (it != doc.MemberEnd()) doc.EraseMember(it);
        doc.RemoveMember("b");
    }

    GenericStringBuffer<UTF8<>, CrtAllocator> sb;
    Writer<GenericStringBuffer<UTF8<>, CrtAllocator>, UTF8<>, UTF8<>, CrtAllocator> w(sb);
    doc.Accept(w);

    GenericStringBuffer<UTF8<>, CrtAllocator> psb;
    PrettyWriter<GenericStringBuffer<UTF8<>, CrtAllocator>, UTF8<>, UTF8<>, CrtAllocator> pw(psb);
    doc.Accept(pw);

    // Explicit Reader stream variants
    GenericReader<UTF8<>, UTF8<>, StackAlloc> reader;
    StringStream ss(json);
    reader.template Parse<ParseFlags>(ss, doc);
    MemoryStream ms(json, len);
    reader.template Parse<ParseFlags>(ms, doc);

    // Pointer & Schema
    GenericPointer<GenericValue<UTF8<>, Alloc>> ptr("/a/0");
    (void)ptr.Get(doc);
    GenericSchemaDocument<GenericValue<UTF8<>, Alloc>> sd(doc);
    GenericSchemaValidator<GenericSchemaDocument<GenericValue<UTF8<>, Alloc>>> sv(sd);
    doc.Accept(sv);

    return sb.GetSize() + psb.GetSize() + doc.GetErrorOffset();
}

extern "C" __declspec(noinline) size_t rj_driver_entry(const char* json, size_t len, char* insitu) {
    size_t acc = 0;
    acc += rj_exercise_doc<MemoryPoolAllocator<CrtAllocator>, CrtAllocator, kParseDefaultFlags>(json, len, insitu);
    acc += rj_exercise_doc<MemoryPoolAllocator<CrtAllocator>, CrtAllocator, kParseIterativeFlag>(json, len, insitu);
    acc += rj_exercise_doc<MemoryPoolAllocator<CrtAllocator>, CrtAllocator, kParseCommentsFlag | kParseTrailingCommasFlag>(json, len, insitu);
    acc += rj_exercise_doc<MemoryPoolAllocator<CrtAllocator>, CrtAllocator, kParseFullPrecisionFlag>(json, len, insitu);
    acc += rj_exercise_doc<MemoryPoolAllocator<CrtAllocator>, CrtAllocator, kParseStopWhenDoneFlag>(json, len, insitu);
    acc += rj_exercise_doc<MemoryPoolAllocator<CrtAllocator>, CrtAllocator, kParseValidateEncodingFlag>(json, len, insitu);
    acc += rj_exercise_doc<CrtAllocator, CrtAllocator, kParseDefaultFlags>(json, len, insitu);
    acc += rj_exercise_doc<CrtAllocator, CrtAllocator, kParseIterativeFlag>(json, len, insitu);
    return acc;
}
"""

VARIANT_CONFIGS: list[tuple[str, list[str], list[str]]] = [
    # (name, msvc_flags, extra_defines) — scalar builds beat SSE2/SSE42 on WowClassic.exe
    ("O2_cpp17_scalar", PROFILES["O2_cpp17"], []),
    ("O2_cpp14_scalar", PROFILES["O2_cpp14"], []),
    ("O2_cpp17_ehsc", ["/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++17"], []),
    ("O2_cpp14_ehsc", ["/O2", "/Oi", "/Gy", "/GS-", "/EHsc", "/std:c++14"], []),
    ("O2_fpfast_scalar", PROFILES["O2_fpfast"], []),
    ("O1_scalar", PROFILES["O1"], []),
]


def compile_variant(
    driver_cpp: Path,
    vname: str,
    flags: list[str],
    defines: list[str],
    msvc_ver: str,
) -> tuple[str, Path | None, str]:
    cl_exe, env = get_msvc_env(msvc_ver)
    obj = OUT_DIR / f"rj_{vname}.obj"
    cmd = [
        cl_exe,
        "/nologo",
        "/c",
        *flags,
        *defines,
        f"/I{RJ_INCLUDE}",
        str(driver_cpp),
        f"/Fo{obj}",
    ]
    proc = subprocess.run(
        cmd,
        capture_output=True,
        text=True,
        env=env,
        cwd=str(ROOT),
        creationflags=NO_WIN,
    )
    if proc.returncode != 0 or not obj.is_file():
        err = (proc.stdout + "\n" + proc.stderr).strip()
        return vname, None, "\n".join(err.splitlines()[:4])
    return vname, obj, ""


def main() -> int:
    ap = argparse.ArgumentParser(description="Bulk RapidJSON v1.1.0 exact-match sweeper.")
    ap.add_argument("--msvc", default="14.28", help="MSVC version (default: 14.28)")
    ap.add_argument("--unit", default="src/bnet/rapidjson_doc.cpp", help="Target unit for --apply")
    ap.add_argument("--apply", action="store_true", help="Bank all new 100%% exact hits into config/functions.csv")
    ap.add_argument("--dk", action="store_true", help="Run tools/dk.py --batch after --apply")
    ap.add_argument("--sync", action="store_true", help="Run tools/sync_zword_names.py after --apply")
    args = ap.parse_args()

    if not RJ_INCLUDE.is_dir():
        raise SystemExit(
            f"Missing RapidJSON headers at {RJ_INCLUDE}. "
            "Download Tencent/rapidjson v1.1.0 into scratch/oss_src/rapidjson-1.1.0/ first."
        )

    t0 = time.perf_counter()
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    driver_cpp = OUT_DIR / "rj_driver.cpp"
    driver_cpp.write_text(DRIVER_CPP, encoding="utf-8")

    compiled: list[tuple[str, Path]] = []
    with concurrent.futures.ThreadPoolExecutor(max_workers=min(len(VARIANT_CONFIGS), os.cpu_count() or 8)) as ex:
        futs = [
            ex.submit(compile_variant, driver_cpp, vn, fl, df, args.msvc)
            for vn, fl, df in VARIANT_CONFIGS
        ]
        for fut in concurrent.futures.as_completed(futs):
            vn, obj, err = fut.result()
            if obj is not None:
                compiled.append((vn, obj))
            else:
                print(f"[WARN] {vn} compile failed: {err}")

    if not compiled:
        print("[RED] No RapidJSON variants compiled.")
        return 1

    # Single combined 16-thread Rust scan across all compiled .obj files (5x faster!)
    rep_json = OUT_DIR / "report_all.json"
    rep = run_turbo_match([obj for _, obj in compiled], rep_json)
    matches = rep.get("matches", [])
    cands: list[tuple[int, int, str, str]] = [
        (int(m["address"], 16), int(m["size"]), m["symbol"], "rapidjson") for m in matches
    ]

    fields, rows = load_csv_rows()
    updated_rows, stats = plan_csv_updates(rows, cands, "matched", args.unit.replace("\\", "/"))
    acc = stats["accepted"]
    dt = time.perf_counter() - t0

    report = {
        "elapsed_s": round(dt, 2),
        "variants_compiled": len(compiled),
        "total_exact_matches": len(matches),
        "new_exact_funcs": len(acc),
        "new_exact_bytes": stats["net_bytes"],
        "collapsed_splits": stats["collapsed_splits"],
        "hits": acc,
    }
    REPORT_PATH.write_text(json.dumps(report, indent=2), encoding="utf-8")

    print(
        f"sweep_rapidjson DONE in {dt:.1f}s ({len(compiled)}/{len(VARIANT_CONFIGS)} variants): "
        f"{len(matches)} total exact hits | {len(acc)} NEW exact matches (+{stats['net_bytes']:,}B net, "
        f"{stats['collapsed_splits']} split rows collapsed) -> {REPORT_PATH.relative_to(ROOT)}"
    )
    for item in acc[:25]:
        print(f"  [EXACT] {item['va']}  {item['size']:5d}B  (net +{item['net_gain']:5d}B)  {item['name']}")
    if len(acc) > 25:
        print(f"  ... and {len(acc) - 25} more exact RapidJSON hits!")

    if args.apply and acc:
        atomic_write_csv(fields, updated_rows)
        print(f"[BANKED] Wrote {len(acc)} exact RapidJSON matches (+{stats['net_bytes']:,}B net) to config/functions.csv!")
        if args.dk:
            subprocess.run([sys.executable, str(ROOT / "tools" / "dk.py"), "--batch"], cwd=str(ROOT), creationflags=NO_WIN, check=True)
        if args.sync:
            subprocess.run([sys.executable, str(ROOT / "tools" / "sync_zword_names.py")], cwd=str(ROOT), creationflags=NO_WIN, check=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
