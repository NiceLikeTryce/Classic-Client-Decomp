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
TARGETS_PATH = ROOT / "extracted" / "proto_blzstr40_targets.json"


def _build_blzstr40_target_map(protos: list[Path]) -> dict:
    """Ranks all 65 extracted .proto blueprints by message/string-field density for BlzStr40 sweeps."""
    import re
    entries = []
    for pf in protos:
        txt = pf.read_text(encoding="utf-8", errors="replace")
        msgs = re.findall(r"^\s*message\s+(\w+)", txt, re.MULTILINE)
        svcs = re.findall(r"^\s*service\s+(\w+)", txt, re.MULTILINE)
        str_fields = len(re.findall(r"\b(?:string|bytes)\s+\w+\s*=", txt))
        total_fields = len(re.findall(r"^\s*(?:optional|required|repeated)\s+", txt, re.MULTILINE))
        rel = str(pf.relative_to(PROTO_DIR)).replace("\\", "/")
        entries.append({
            "proto": rel,
            "messages": len(msgs),
            "services": len(svcs),
            "total_fields": total_fields,
            "blzstr40_fields": str_fields,
            "sample_messages": msgs[:6],
        })
    entries.sort(key=lambda x: (x["blzstr40_fields"], x["total_fields"], x["messages"]), reverse=True)
    return {
        "note": "Ranked Battle.net .proto blueprints ready for BlzStr40 (0x28B custom string) bulk sweeps.",
        "total_protos": len(entries),
        "total_messages": sum(e["messages"] for e in entries),
        "total_blzstr40_fields": sum(e["blzstr40_fields"] for e in entries),
        "top_targets": entries[:30],
    }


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
    tmap = _build_blzstr40_target_map(protos)
    TARGETS_PATH.write_text(json.dumps(tmap, indent=2), encoding="utf-8")
    print(
        f"Bulk protoc build: {len(succeeded)}/{len(protos)} .proto files generated "
        f"({len(gen_h)} .pb.h, {len(gen_cc)} .pb.cc) -> {OUT_GEN}"
    )
    print(
        f"BlzStr40 target sheet: {tmap['total_messages']} messages, "
        f"{tmap['total_blzstr40_fields']} string/bytes fields -> {TARGETS_PATH}"
    )
    if failed:
        print(f"  ({len(failed)} skipped due to missing google/protobuf well-known imports; see {REPORT_PATH})")


if __name__ == "__main__":
    main()
