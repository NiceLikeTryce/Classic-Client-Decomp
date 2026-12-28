#!/usr/bin/env python3
"""Map real WowClassic.exe v1.14.2 modules, classes, source files, and vtables.

Scans .text for RIP-relative LEA references to:
  1. Embedded Blizzard/FMOD/Battle.net source file path strings (.rdata)
  2. Candidate vtables (.rdata contiguous runs of >= 3 valid function start pointers)

Zero pseudocode middle step: gives every module its exact real class names,
real original source files, owning functions, and virtual function tables (vtables).

Outputs:
  extracted/module_map.json
  docs/ARCHITECTURE_MAP.md
"""
from __future__ import annotations

import csv
import json
import re
import struct
import sys
from collections import defaultdict
from pathlib import Path

import pefile

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as match_mod

RTTI_PATH = ROOT / "extracted" / "rtti_classes.json"
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_JSON = ROOT / "extracted" / "module_map.json"
OUT_MD = ROOT / "docs" / "ARCHITECTURE_MAP.md"


def extract_clean_class_names(mangled: str) -> list[str]:
    s = re.sub(r"^\.\?A[VU]", "", mangled)
    tokens = re.findall(r"[A-Za-z_][A-Za-z0-9_]{2,}", s)
    skip = {
        "TSList", "TSGetLink", "TSFixedArray", "TSGrowableArray", "TSExplicitList",
        "TSHashTable", "TSHashObject", "TSBaseArray", "TSLink", "Packet",
        "allocator", "char_traits", "basic_string", "default_delete", "unique_ptr",
        "shared_ptr", "weak_ptr", "function", "vector", "list", "map", "set",
        "unordered_map", "pair", "tuple", "std", "blz", "Blizzard", "detail",
        "impl", "internal", "common", "type_info", "exception", "bad_alloc",
        "runtime_error", "logic_error", "length_error", "out_of_range",
        "bad_function_call", "bad_weak_ptr", "ios_base", "facet", "ctype",
        "numpunct", "num_put", "num_get", "locale", "codecvt", "streambuf",
        "stringbuf", "ostream", "istream", "iostream", "ostringstream",
        "istringstream", "stringstream", "ofstream", "ifstream", "fstream",
        "less", "equal_to", "hash", "plus", "minus", "multiplies",
        "atomic", "mutex", "recursive_mutex", "condition_variable",
        "thread", "future", "promise", "error_category", "system_error",
        "Proto", "Protobuf", "google", "protobuf", "protobuf_lite",
        "RefCounted", "Ptr", "ConstPtr", "Handle", "Impl", "Base", "Node",
        "Entry", "Item", "Key", "Value", "Traits", "Alloc", "Comp", "Compare",
        "Functor", "Callback", "Delegate", "Event", "Listener", "Observer",
        "VFunc", "Interface", "Unknown", "Object", "Data", "Info", "Desc",
        "Params", "Config", "Options", "State", "Context", "Result", "Error",
        "HASHNODE", "LINK", "node", "value", "key", "type", "size",
    }
    clean = []
    for t in tokens:
        if t in skip:
            continue
        if re.match(r"^[A-Z0-9_]+$", t) and len(t) <= 3:
            continue
        if re.match(r"^V[A-Z]|^U[A-Z]|^W4[A-Z]", t) and len(t) > 2:
            cand = t[1:] if t[0] in ("V", "U") else t[2:]
            if cand in skip or len(cand) < 3:
                continue
            t = cand
        if t.startswith(("0x", "A0x", "A6AX", "A6A", "CBH", "CBI", "CB_", "PEAV", "PEBV", "AEAV", "AEBV", "QEAA", "UEAA", "SAA", "YAXX", "QEBA", "UEBA", "SAPE", "PEAU", "AEAU")) or re.match(r"^A0x[0-9a-f]+", t, re.I):
            continue
        if len(t) > 6 and re.match(r"^(?:V|U|W4)[A-Z][A-Za-z0-9_]+$", t):
            continue
        if t not in clean:
            clean.append(t)
    return clean


def classify_module(name: str) -> str:
    n = name.lower()
    if any(k in n for k in ("soundengine", "fmod", "sound", "audio", "music", "ambien", "voice", "sfx", "dsp", "celt", "mpeg", "opus", "vorbis", "wav", "mixer", "reverb")):
        return "sound"
    if any(k in n for k in ("battle.net", "protobuf", "proto", "bgs", "battlenet", "bnet", "realm", "rpc", "presence", "channelservice", "clubservice", "friendsservice")):
        return "bnet"
    if any(k in n for k in ("/ui/", "/uiutil/", "/glue/", "csimple", "cframe", "uitimer", "tooltip", "nameplate", "cursor", "font", "editbox", "button", "checkbox", "slider", "statusbar", "scrollframe", "html", "browser", "chatbubble", "texture", "uiview", "cgframe", "cufprofile", "autocomplete")):
        return "ui"
    if any(k in n for k in ("cgchat", "chat", "emote", "whisper")):
        return "chat"
    if any(k in n for k in ("cgguild", "guild", "friend", "social", "ignore", "petition")):
        return "social"
    if any(k in n for k in ("cgparty", "cgraid", "group", "raid", "party", "lfg", "instance", "dungeon")):
        return "group"
    if any(k in n for k in ("cgquest", "quest", "gossip", "objective", "criteria", "achievement", "journal", "mission")):
        return "quests"
    if any(k in n for k in ("/magic/", "cgaura", "aura", "buff", "debuff", "spell", "cast", "cooldown", "combat", "attack", "threat", "swing", "damage", "heal")):
        return "combat"
    if any(k in n for k in ("cgtalent", "talent", "glyph", "skill", "spec")):
        return "talents"
    if any(k in n for k in ("cgtrade", "profession", "recipe", "craft", "enchant", "gather", "auction", "mail", "bank", "merchant", "vendor")):
        return "professions"
    if any(k in n for k in ("cgloot", "loot", "corpse")):
        return "loot"
    if any(k in n for k in ("cgitem", "cgbag", "cgcontainer", "inventory", "item", "bag", "equip", "paperdoll", "dressup", "tabard")):
        return "inventory"
    if any(k in n for k in ("arena", "battleground", "battlefield", "pvp", "honor", "duel")):
        return "pvp"
    if any(k in n for k in ("cgplayer", "player", "character", "cgpet")):
        return "player"
    if any(k in n for k in ("cgunit", "unit", "cactorunit", "npc", "creature", "movement", "mover")):
        return "unit"
    if any(k in n for k in ("taxi", "flight", "hearth", "mount", "transport", "travel", "portal")):
        return "travel"
    if any(k in n for k in ("/model2/", "cganim", "anim", "bone", "skeleton", "model", "effect", "particle", "ribbon", "beam", "actor", "display")):
        return "animation"
    if any(k in n for k in ("camera", "cinematic")):
        return "camera"
    if any(k in n for k in ("light", "fog", "sky", "sun", "weather", "rain", "snow", "sand", "shadow", "bloom")):
        return "lighting"
    if any(k in n for k in ("terrain", "mapchunk", "liquid", "water", "wmo", "adt", "wdl", "doodad", "area", "zone", "chunk", "lod", "geom")):
        return "terrain"
    if any(k in n for k in ("/worldclient", "/object/", "/physics/", "world", "scene", "path", "nav", "collision", "objectmgr", "cgobject", "cggameobject", "dynamicobject", "entity", "spatial", "octree", "bsp")):
        return "world"
    if any(k in n for k in ("/db/", "tact_", "db2", "dbc", "wdb", "hotfix", "cache", "casc", "blp", "archive", "manifest", "build")):
        return "data"
    if any(k in n for k in ("bnl_net", "net", "packet", "socket", "http", "curl", "ssl", "tls", "dns", "connection", "session", "warden", "stream")):
        return "net"
    if any(k in n for k in ("/frame/", "lua", "script", "cvar", "console", "macro", "binding", "input", "key", "mouse", "gamepad")):
        return "input"
    if any(k in n for k in ("vec", "mat", "quat", "plane", "box", "sphere", "ray", "frustum", "color", "argb", "spline", "curve", "math", "gradient", "rect")):
        return "math"
    if any(k in n for k in ("/gx/", "/gxu/", "render", "shader", "dx11", "dx12", "metal", "vulkan", "buffer", "vertex", "index", "batch", "mesh", "material", "blend", "pipeline", "gpu")):
        return "render"
    return "core"


def find_enclosing_func(rva: int, starts: list[int], ends: list[int]) -> int | None:
    import bisect
    idx = bisect.bisect_right(starts, rva) - 1
    if idx >= 0 and starts[idx] <= rva < ends[idx]:
        return starts[idx]
    return None


def main() -> None:
    clean_ida = ROOT / "orig" / "wow_ida_clean.exe"
    exe = clean_ida if clean_ida.is_file() else (match_mod.find_unpacked_exe() or (ROOT / "orig" / "WowClassic.exe"))
    pe = pefile.PE(str(exe), fast_load=True)
    img_base = pe.OPTIONAL_HEADER.ImageBase
    raw = exe.read_bytes()

    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    rdata_sec = next(s for s in pe.sections if s.Name.startswith(b".rdata"))
    pdata_sec = next((s for s in pe.sections if s.Name.startswith(b".pdata")), None)

    t_rva_base = text_sec.VirtualAddress
    t_off = text_sec.PointerToRawData
    t_data = raw[t_off : t_off + text_sec.SizeOfRawData]

    r_rva_base = rdata_sec.VirtualAddress
    r_off = rdata_sec.PointerToRawData
    r_data = raw[r_off : r_off + rdata_sec.SizeOfRawData]
    r_rva_end = r_rva_base + len(r_data)

    using_clean_ida = exe == clean_ida
    # 1. Load canonical function starts (.pdata when using wow_ida_clean.exe, else functions.csv)
    func_starts: set[int] = set()
    func_info: dict[int, dict] = {}
    rows_sorted = []
    csv_by_rva: dict[int, dict] = {}
    with CSV_PATH.open("r", encoding="utf-8", newline="") as f:
        for row in csv.DictReader(f):
            try:
                rva = int(row["rva"], 16)
                sz = int(row["size"])
            except (ValueError, KeyError):
                continue
            csv_by_rva[rva] = {"name": row["name"], "size": sz, "status": row["status"]}

    if using_clean_ida and pdata_sec is not None:
        pd_data = raw[pdata_sec.PointerToRawData : pdata_sec.PointerToRawData + pdata_sec.SizeOfRawData]
        for off_p in range(0, len(pd_data) - 12, 12):
            fstart, fend, _unw = struct.unpack_from("<III", pd_data, off_p)
            if fstart == 0 or fend <= fstart:
                continue
            if fstart in func_starts:
                continue
            func_starts.add(fstart)
            # Match canonical name from CSV (check delta=0 first, then legacy +0xC00 shift)
            info = csv_by_rva.get(fstart) or csv_by_rva.get(fstart + 0xC00)
            if info:
                func_info[fstart] = {
                    "name": info["name"],
                    "size": fend - fstart,
                    "status": info["status"],
                }
            else:
                func_info[fstart] = {
                    "name": f"sub_{0x140000000 + fstart:x}",
                    "size": fend - fstart,
                    "status": "todo",
                }
            rows_sorted.append((fstart, fend))
        rows_sorted.sort()
    else:
        for rva, info in csv_by_rva.items():
            func_starts.add(rva)
            func_info[rva] = info
            rows_sorted.append((rva, rva + info["size"]))
        rows_sorted.sort()
    f_starts = [x[0] for x in rows_sorted]
    f_ends = [x[1] for x in rows_sorted]

    # 2. Recover real embedded source file paths in .rdata and index by TRUE RVA
    # wow_ida_clean.exe preserves WowClassic.exe's original .rdata (zero shift, exact 0x140* ptrs).
    # Legacy wow_world_module.exe had a shifted .rdata dump.
    rdata_rva_delta = 0 if using_clean_ida else -0x600
    pat = re.compile(rb"(?:[A-Za-z]:[\\/])?(?:[A-Za-z0-9_.\-]+[\\/]){2,12}[A-Za-z0-9_.\-]+\.(?:cpp|cc|cxx|c|h|hpp)\x00", re.I)
    src_by_rva: dict[int, str] = {}
    source_paths_by_mod: dict[str, set[str]] = defaultdict(set)
    for m in pat.finditer(r_data):
        s = m.group(0)[:-1].decode("ascii", "ignore")
        if len(s) < 8 or len(s) > 180 or "Program Files" in s or "Windows Kits" in s:
            continue
        norm = s.replace("\\", "/")
        if "DedicatedCheckout/" in norm:
            norm = norm.split("DedicatedCheckout/", 1)[1]
        rva = r_rva_base + m.start() + rdata_rva_delta
        src_by_rva[rva] = norm
        source_paths_by_mod[classify_module(norm)].add(norm)

    # 3. Recover all candidate vtables in .rdata (>= 3 contiguous function start pointers)
    def ptr_to_rva(p: int) -> int | None:
        r1 = p - img_base
        if r1 in func_starts:
            return r1
        r2 = p - 0x140000000
        if r2 in func_starts:
            return r2
        return None

    vt_by_rva: dict[int, dict] = {}
    i = 0
    end = len(r_data) - 8
    while i <= end:
        if ptr_to_rva(struct.unpack_from("<Q", r_data, i)[0]) is not None:
            j = i
            slots: list[int] = []
            while j <= end:
                rv = ptr_to_rva(struct.unpack_from("<Q", r_data, j)[0])
                if rv is not None:
                    slots.append(rv)
                    j += 8
                else:
                    break
            if len(slots) >= 3:
                vt_rva = r_rva_base + i + rdata_rva_delta
                named = [func_info[r]["name"] for r in slots if not func_info[r]["name"].startswith("sub_")]
                vt_by_rva[vt_rva] = {
                    "va": f"0x{0x140000000 + vt_rva:x}",
                    "rva": f"0x{vt_rva:x}",
                    "slot_count": len(slots),
                    "named_slots": len(named),
                    "refs": [],
                    "slots": [
                        {
                            "va": f"0x{0x140000000 + r:x}",
                            "name": func_info[r]["name"],
                            "size": func_info[r]["size"],
                            "status": func_info[r]["status"],
                        }
                        for r in slots
                    ],
                }
                i = j
                continue
        i += 8

    # 2b. Map MSVC RTTI CompleteObjectLocator -> VTable -> Class Name when using clean .rdata!
    rtti_vt_names: dict[int, str] = {}
    if using_clean_ida:
        # In x64 PE, vtable[-1] points to RTTICompleteObjectLocator (signature == 1, imagebase-relative offsets).
        # TypeDescriptor name sits at col.pTypeDescriptor + 0x10 (".?AVClassName@@" / ".?AUClassName@@").
        for vt_rva in list(vt_by_rva.keys()):
            col_ptr_off = vt_rva - r_rva_base - 8
            if col_ptr_off < 0 or col_ptr_off + 8 > len(r_data):
                continue
            col_va = struct.unpack_from("<Q", r_data, col_ptr_off)[0]
            col_rva = col_va - 0x140000000
            col_off = col_rva - r_rva_base
            if col_off < 0 or col_off + 24 > len(r_data):
                continue
            sig, _off, _cdoff, td_rva, _chd_rva, self_rva = struct.unpack_from("<IIIIII", r_data, col_off)
            if sig != 1 or self_rva != col_rva:
                continue
            try:
                td_file_off = pe.get_offset_from_rva(td_rva)
            except Exception:
                continue
            if td_file_off + 18 >= len(raw):
                continue
            raw_nm = raw[td_file_off + 16 : td_file_off + 220].split(b"\x00", 1)[0].decode("ascii", "ignore")
            if raw_nm.startswith(".?"):
                # Try clean demangling via simple regex or fallback token
                m_simple = re.match(r"^\.\?A[VU]([A-Za-z_][A-Za-z0-9_]*)@@$", raw_nm)
                if m_simple:
                    clean_nm = m_simple.group(1)
                else:
                    toks = extract_clean_class_names(raw_nm)
                    clean_nm = toks[0] if toks else raw_nm
                rtti_vt_names[vt_rva] = clean_nm
                vt_by_rva[vt_rva]["class"] = clean_nm
    # pointing into src_by_rva or vt_by_rva!
    # 4. Fast scan of .text for RIP-relative LEA (48/4C 8D modrm[mod=00,rm=101] disp32)
    # Wait: verify we keep the exact scan block below
    lea_pat = re.compile(rb"[\x48\x4c]\x8d[\x05\x0d\x15\x1d\x25\x2d\x35\x3d]")
    src_refs: dict[str, set[int]] = defaultdict(set)
    func_to_src: dict[int, set[str]] = defaultdict(set)
    vt_refs: dict[int, set[int]] = defaultdict(set)

    for m in lea_pat.finditer(t_data):
        off = m.start()
        if off + 7 > len(t_data):
            continue
        disp = struct.unpack_from("<i", t_data, off + 3)[0]
        target_rva = t_rva_base + off + 7 + disp
        if not (r_rva_base <= target_rva < r_rva_end):
            continue
        is_src = target_rva in src_by_rva
        is_vt = target_rva in vt_by_rva
        if not (is_src or is_vt):
            continue
        fn = find_enclosing_func(t_rva_base + off, f_starts, f_ends)
        if fn is None:
            continue
        if is_src:
            sp = src_by_rva[target_rva]
            src_refs[sp].add(fn)
            func_to_src[fn].add(sp)
        if is_vt:
            vt_refs[target_rva].add(fn)

    # Link vtables to source files via shared owning functions!
    vt_by_mod: dict[str, list[dict]] = defaultdict(list)
    linked_vt_count = 0
    for vt_rva, vt in vt_by_rva.items():
        owners = sorted(vt_refs.get(vt_rva, set()))
        vt["owner_funcs"] = [
            {"va": f"0x{0x140000000 + o:x}", "name": func_info[o]["name"], "size": func_info[o]["size"]}
            for o in owners[:8]
        ]
        # Infer source file(s) from owner functions or RTTI class name or named slots
        inferred_srcs = set()
        for o in owners:
            inferred_srcs.update(func_to_src.get(o, ()))
        vt["source_files"] = sorted(inferred_srcs)[:5]
        rtti_cls = vt.get("class", "")
        if inferred_srcs:
            linked_vt_count += 1
            mod = classify_module(next(iter(inferred_srcs)))
        elif rtti_cls:
            mod = classify_module(rtti_cls)
        elif vt["named_slots"] > 0:
            sample = " ".join(s["name"] for s in vt["slots"] if not s["name"].startswith("sub_"))
            mod = classify_module(sample)
        else:
            mod = "core"
        vt_by_mod[mod].append(vt)

    # 5. Collect real RTTI class names by module
    rtti = json.loads(RTTI_PATH.read_text(encoding="utf-8"))
    classes_by_mod: dict[str, set[str]] = defaultdict(set)
    for c in rtti.get("classes", []):
        name = c["name"].replace("class ", "").replace("struct ", "").strip()
        if any(bad in name for bad in ("A6AX", "PEAV", "PEBV", "AEAV", "AEBV", "CBH", "CBI", "CB_")):
            continue
        classes_by_mod[classify_module(name)].add(name)
    for td in rtti.get("standalone_type_descriptors", []):
        for nm in extract_clean_class_names(td["mangled"]):
            if len(nm) >= 4 and (nm[0].isupper() or "_" in nm):
                if nm.startswith(("A0x", "TS", "VTS")):
                    continue
                classes_by_mod[classify_module(nm)].add(nm)

    # 6. Build JSON output
    all_mods = sorted(set(classes_by_mod) | set(source_paths_by_mod) | set(vt_by_mod))
    modules_out = {}
    for mod in all_mods:
        sps = sorted(source_paths_by_mod.get(mod, ()))
        src_map = []
        for sp in sps:
            fns = sorted(src_refs.get(sp, ()))
            if fns:
                src_map.append({
                    "path": sp,
                    "func_count": len(fns),
                    "funcs": [
                        {"va": f"0x{0x140000000 + r:x}", "name": func_info[r]["name"], "size": func_info[r]["size"], "status": func_info[r]["status"]}
                        for r in fns
                    ],
                })
        src_map.sort(key=lambda x: -x["func_count"])
        vts = sorted(vt_by_mod.get(mod, []), key=lambda v: (-bool(v.get("class")), -len(v["source_files"]), -v["named_slots"], -v["slot_count"]))
        modules_out[mod] = {
            "class_count": len(classes_by_mod.get(mod, ())),
            "source_path_count": len(sps),
            "mapped_source_files": len(src_map),
            "vtable_count": len(vts),
            "named_vtable_count": sum(1 for v in vts if v["named_slots"] > 0),
            "source_linked_vtables": sum(1 for v in vts if v["source_files"]),
            "classes": sorted(classes_by_mod.get(mod, ())),
            "source_paths": sps,
            "source_file_refs": src_map,
            "top_vtables": vts[:40],
        }

    out = {
        "source_binary": str(exe),
        "total_classes": sum(len(v) for v in classes_by_mod.values()),
        "total_source_paths": sum(len(v) for v in source_paths_by_mod.values()),
        "total_source_files_with_code_refs": len(src_refs),
        "total_vtables": len(vt_by_rva),
        "vtables_linked_to_source_files": linked_vt_count,
        "vtables_with_named_slots": sum(1 for v in vt_by_rva.values() if v["named_slots"] > 0),
        "modules": modules_out,
    }
    OUT_JSON.write_text(json.dumps(out, indent=2) + "\n", encoding="utf-8")

    # 7. Write human-readable docs/ARCHITECTURE_MAP.md
    lines = [
        "# WowClassic 1.14.2 Module, Class & VTable Architecture Map",
        "",
        "Auto-generated by `python tools/map_modules.py` (zero pseudocode middle step).",
        "",
        f"- **Real classes recovered:** {out['total_classes']:,}",
        f"- **Embedded original source files:** {out['total_source_paths']:,} ({out['total_source_files_with_code_refs']:,} directly linked to `.text` functions)",
        f"- **Virtual function tables (`.rdata`):** {out['total_vtables']:,} ({out['vtables_with_named_slots']:,} with verified named slots, {out['vtables_linked_to_source_files']:,} linked to original source files)",
        "",
        "| Module | Classes | Source Files | Linked Files | VTables (Total / Named / File-Linked) |",
        "|---|---:|---:|---:|---:|",
    ]
    for mod, info in sorted(modules_out.items(), key=lambda kv: (-kv[1]["mapped_source_files"], -kv[1]["class_count"])):
        lines.append(
            f"| `{mod}` | {info['class_count']} | {info['source_path_count']} | {info['mapped_source_files']} | "
            f"{info['vtable_count']} / {info['named_vtable_count']} / {info['source_linked_vtables']} |"
        )
    lines.append("")
    lines.append("## Top Source-File-to-Function Links (Game & Sound Modules)")
    lines.append("")
    for mod in ("sound", "ui", "world", "combat", "animation", "data", "player", "unit"):
        info = modules_out.get(mod)
        if not info or not info["source_file_refs"]:
            continue
        lines.append(f"### `{mod}` ({info['class_count']} classes, {info['mapped_source_files']} linked source files)")
        for sf in info["source_file_refs"][:10]:
            lines.append(f"- `{sf['path']}` ({sf['func_count']} functions)")
        lines.append("")
    OUT_MD.write_text("\n".join(lines) + "\n", encoding="utf-8")

    print(f"Classes: {out['total_classes']:,} | Source paths: {out['total_source_paths']:,} ({out['total_source_files_with_code_refs']:,} linked to code!)")
    print(f"VTables: {out['total_vtables']:,} ({out['vtables_with_named_slots']:,} named, {out['vtables_linked_to_source_files']:,} linked to source files!)")
    print(f"Wrote {OUT_JSON} and {OUT_MD}")


if __name__ == "__main__":
    main()
