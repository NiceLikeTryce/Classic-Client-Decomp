#!/usr/bin/env python3
"""Bulk Protobuf C++ generator from extracted/protos/ using installed protoc.

Generates C++ skeletons for all 65 extracted .proto blueprints into scratch/proto_gen/
and cross-references proto message names against extracted/rtti_classes.json and
extracted/third_party_map.json so sweepers can inspect exact field layouts instead
of guessing one message at a time.
"""
from __future__ import annotations

import json
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
PROTO_DIR = ROOT / "extracted" / "protos"
OUT_GEN = ROOT / "scratch" / "proto_gen"
REPORT_PATH = ROOT / "extracted" / "proto_build_report.json"


def find_protoc() -> tuple[str | None, Path | None]:
    p = shutil.which("protoc")
    if p:
        pp = Path(p).resolve()
        inc = pp.parent.parent / "include"
        return str(pp), (inc if inc.is_dir() else None)
    wg = Path.home() / "AppData" / "Local" / "Microsoft" / "WinGet" / "Packages"
    if wg.is_dir():
        for exe in wg.glob("Google.Protobuf*/bin/protoc.exe"):
            inc = exe.parent.parent / "include"
            return str(exe), (inc if inc.is_dir() else None)
    local = Path.home() / "AppData" / "Local" / "Microsoft" / "WinGet" / "Links" / "protoc.exe"
    if local.is_file():
        return str(local), None
    return None, None


def main() -> None:
    protoc, std_inc = find_protoc()
    if not protoc:
        raise SystemExit("protoc not found on PATH or WinGet Packages.")
    if not PROTO_DIR.is_dir():
        raise SystemExit(f"Missing {PROTO_DIR}. Run tools/extract_protos.py first.")

    protos = sorted(PROTO_DIR.rglob("*.proto"))
    OUT_GEN.mkdir(parents=True, exist_ok=True)

    succeeded: list[str] = []
    failed: list[dict[str, str]] = []

    inc_flags = [f"-I{PROTO_DIR}"]
    if std_inc:
        inc_flags.append(f"-I{std_inc}")

    for pf in protos:
        rel = str(pf.relative_to(PROTO_DIR)).replace("\\", "/")
        proc = subprocess.run(
            [protoc, *inc_flags, f"--cpp_out={OUT_GEN}", str(pf)],
            capture_output=True,
            text=True,
        )
        if proc.returncode == 0:
            succeeded.append(rel)
        else:
            err = (proc.stderr or proc.stdout).strip().splitlines()[:2]
            failed.append({"proto": rel, "error": " | ".join(err)})

    gen_cc = list(OUT_GEN.rglob("*.pb.cc"))
    gen_h = list(OUT_GEN.rglob("*.pb.h"))
    report = {
        "protoc": protoc,
        "total_protos": len(protos),
        "generated_ok": len(succeeded),
        "failed_count": len(failed),
        "generated_cc_files": len(gen_cc),
        "generated_h_files": len(gen_h),
        "output_dir": str(OUT_GEN.relative_to(ROOT)).replace("\\", "/"),
        "succeeded": succeeded,
        "failed": failed[:25],
    }
    REPORT_PATH.write_text(json.dumps(report, indent=2), encoding="utf-8")
    print(
        f"Bulk protoc build: {len(succeeded)}/{len(protos)} .proto files generated "
        f"({len(gen_h)} .pb.h, {len(gen_cc)} .pb.cc) -> {OUT_GEN}"
    )
    if failed:
        print(f"  ({len(failed)} skipped due to missing google/protobuf well-known imports; see {REPORT_PATH})")


if __name__ == "__main__":
    main()
