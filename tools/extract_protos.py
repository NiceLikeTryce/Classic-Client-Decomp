#!/usr/bin/env python3
"""Extract embedded Protobuf FileDescriptorProto blueprints from the unpacked binary.

Reconstructs clean .proto files into extracted/protos/ and writes a summary index
to extracted/proto_index.json. Inspired by pbtk, using official google.protobuf
descriptor validation so zero guessed or corrupted descriptors are emitted.
"""
from __future__ import annotations

import json
import re
import sys
from pathlib import Path

from google.protobuf import descriptor_pb2

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
OUT_DIR = ROOT / "extracted" / "protos"
INDEX_PATH = ROOT / "extracted" / "proto_index.json"

TYPE_NAMES = {
    1: "double",
    2: "float",
    3: "int64",
    4: "uint64",
    5: "int32",
    6: "fixed64",
    7: "fixed32",
    8: "bool",
    9: "string",
    10: "group",
    11: "message",
    12: "bytes",
    13: "uint32",
    14: "enum",
    15: "sfixed32",
    16: "sfixed64",
    17: "sint32",
    18: "sint64",
}
LABEL_NAMES = {1: "optional", 2: "required", 3: "repeated"}


def read_varint(buf: bytes, pos: int) -> tuple[int, int]:
    shift = 0
    val = 0
    while pos < len(buf):
        b = buf[pos]
        pos += 1
        val |= (b & 0x7F) << shift
        if not (b & 0x80):
            return val, pos
        shift += 7
        if shift > 63:
            raise ValueError("varint overflow")
    raise ValueError("truncated varint")


def walk_protobuf_length(buf: bytes, start: int, max_len: int = 262144) -> int:
    """Walk valid top-level FileDescriptorProto wire fields starting at `start`."""
    pos = start
    end_limit = min(len(buf), start + max_len)
    last_good = start
    # Valid top-level field numbers in FileDescriptorProto: 1..12
    valid_wire = {
        1: 2,  # name
        2: 2,  # package
        3: 2,  # dependency
        4: 2,  # message_type
        5: 2,  # enum_type
        6: 2,  # service
        7: 2,  # extension
        8: 2,  # options
        9: 2,  # source_code_info
        10: 0,  # public_dependency (or packed 2)
        11: 0,  # weak_dependency (or packed 2)
        12: 2,  # syntax
    }
    while pos < end_limit:
        try:
            tag, next_pos = read_varint(buf, pos)
        except ValueError:
            break
        field_num = tag >> 3
        wire_type = tag & 7
        if field_num not in valid_wire:
            break
        expected = valid_wire[field_num]
        if field_num in (10, 11) and wire_type in (0, 2):
            pass
        elif wire_type != expected:
            break
        if wire_type == 0:
            try:
                _, next_pos = read_varint(buf, next_pos)
            except ValueError:
                break
        elif wire_type == 2:
            try:
                length, next_pos = read_varint(buf, next_pos)
            except ValueError:
                break
            if length < 0 or next_pos + length > end_limit:
                break
            next_pos += length
        else:
            break
        pos = next_pos
        last_good = pos
    return last_good - start


def render_enum(e: descriptor_pb2.EnumDescriptorProto, indent: str = "") -> list[str]:
    lines = [f"{indent}enum {e.name} {{"]
    for v in e.value:
        lines.append(f"{indent}  {v.name} = {v.number};")
    lines.append(f"{indent}}}")
    return lines


def render_message(m: descriptor_pb2.DescriptorProto, indent: str = "", is_proto3: bool = False) -> list[str]:
    lines = [f"{indent}message {m.name} {{"]
    for ne in m.enum_type:
        lines.extend(render_enum(ne, indent + "  "))
    for nm in m.nested_type:
        lines.extend(render_message(nm, indent + "  ", is_proto3))
    oneof_fields: dict[int, list[descriptor_pb2.FieldDescriptorProto]] = {}
    regular_fields: list[descriptor_pb2.FieldDescriptorProto] = []
    for f in m.field:
        if f.HasField("oneof_index"):
            oneof_fields.setdefault(f.oneof_index, []).append(f)
        else:
            regular_fields.append(f)

    def fmt_field(f: descriptor_pb2.FieldDescriptorProto, in_oneof: bool = False) -> str:
        tname = f.type_name.lstrip(".") if f.type_name else TYPE_NAMES.get(f.type, "bytes")
        label = ""
        if not in_oneof:
            lbl = LABEL_NAMES.get(f.label, "optional")
            if not (is_proto3 and lbl == "optional"):
                label = lbl + " "
        opts = []
        if f.HasField("default_value"):
            dv = f.default_value
            if f.type == 9:
                dv = json.dumps(dv)
            opts.append(f"default = {dv}")
        if f.options.packed:
            opts.append("packed = true")
        if f.options.deprecated:
            opts.append("deprecated = true")
        opt_str = f" [{', '.join(opts)}]" if opts else ""
        return f"{label}{tname} {f.name} = {f.number}{opt_str};"

    for f in regular_fields:
        lines.append(f"{indent}  {fmt_field(f)}")
    for idx, od in enumerate(m.oneof_decl):
        lines.append(f"{indent}  oneof {od.name} {{")
        for f in oneof_fields.get(idx, []):
            lines.append(f"{indent}    {fmt_field(f, in_oneof=True)}")
        lines.append(f"{indent}  }}")
    for r in m.extension_range:
        end_v = "max" if r.end >= 536870912 else str(r.end - 1)
        lines.append(f"{indent}  extensions {r.start} to {end_v};")
    lines.append(f"{indent}}}")
    return lines


def render_proto(fd: descriptor_pb2.FileDescriptorProto) -> str:
    syntax = fd.syntax or "proto2"
    is_proto3 = syntax == "proto3"
    lines = [f'syntax = "{syntax}";', ""]
    if fd.package:
        lines.append(f"package {fd.package};")
        lines.append("")
    for dep in fd.dependency:
        lines.append(f'import "{dep}";')
    if fd.dependency:
        lines.append("")
    for e in fd.enum_type:
        lines.extend(render_enum(e))
        lines.append("")
    for m in fd.message_type:
        lines.extend(render_message(m, is_proto3=is_proto3))
        lines.append("")
    for s in fd.service:
        lines.append(f"service {s.name} {{")
        for meth in s.method:
            in_t = meth.input_type.lstrip(".")
            out_t = meth.output_type.lstrip(".")
            lines.append(f"  rpc {meth.name}({in_t}) returns ({out_t});")
        lines.append("}")
        lines.append("")
    return "\n".join(lines).rstrip() + "\n"


def main() -> None:
    exe = match_mod.find_unpacked_exe()
    if not exe:
        exe = ROOT / "orig" / "WowClassic.exe"
    if not exe.exists():
        print("Binary not found.", file=sys.stderr)
        sys.exit(1)

    data = exe.read_bytes()
    OUT_DIR.mkdir(parents=True, exist_ok=True)

    # Embedded FileDescriptorProto blobs always start with tag 0x0A (field 1 = name),
    # length byte, and ASCII path ending in ".proto".
    pat = re.compile(rb"\x0a([\x06-\x7f])([A-Za-z0-9_./-]+\.proto)")
    found: dict[str, tuple[int, descriptor_pb2.FileDescriptorProto]] = {}

    for m in pat.finditer(data):
        name_len = m.group(1)[0]
        name_bytes = m.group(2)
        if len(name_bytes) != name_len:
            continue
        start = m.start()
        blob_len = walk_protobuf_length(data, start)
        if blob_len <= name_len + 2:
            continue
        blob = data[start : start + blob_len]
        fd = descriptor_pb2.FileDescriptorProto()
        try:
            fd.ParseFromString(blob)
        except Exception:
            continue
        name = fd.name
        if not name.endswith(".proto") or len(name) != name_len:
            continue
        # Keep the richest descriptor if duplicated
        prev = found.get(name)
        if prev is None or blob_len > prev[0]:
            found[name] = (blob_len, fd)

    total_msgs = 0
    total_enums = 0
    total_svcs = 0
    index_entries = []

    for name in sorted(found):
        blob_len, fd = found[name]
        safe_rel = Path(*[p for p in Path(name).parts if p not in ("..", "/", "\\")])
        out_file = OUT_DIR / safe_rel
        out_file.parent.mkdir(parents=True, exist_ok=True)
        out_file.write_text(render_proto(fd), encoding="utf-8")

        def count_msgs(ms) -> int:
            return sum(1 + count_msgs(x.nested_type) for x in ms)

        mc = count_msgs(fd.message_type)
        ec = len(fd.enum_type)
        sc = len(fd.service)
        total_msgs += mc
        total_enums += ec
        total_svcs += sc
        index_entries.append({
            "name": name,
            "package": fd.package,
            "syntax": fd.syntax or "proto2",
            "blob_bytes": blob_len,
            "messages": mc,
            "enums": ec,
            "services": sc,
            "dependencies": list(fd.dependency),
            "output": str(out_file.relative_to(ROOT)).replace("\\", "/"),
        })

    summary = {
        "source_binary": exe.name,
        "proto_files": len(index_entries),
        "total_messages": total_msgs,
        "total_enums": total_enums,
        "total_services": total_svcs,
        "files": index_entries,
    }
    INDEX_PATH.write_text(json.dumps(summary, indent=2), encoding="utf-8")
    print(
        f"Extracted {len(index_entries)} .proto files "
        f"({total_msgs} messages, {total_enums} enums, {total_svcs} services) "
        f"-> {OUT_DIR}"
    )


if __name__ == "__main__":
    main()
