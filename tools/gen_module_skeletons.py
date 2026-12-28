#!/usr/bin/env python3
"""Generate clean C++ class/vtable blueprints and WOW_STUB module skeletons.

Reads extracted/module_map.json (no pseudocode middle step!) and generates:
  - include/wow/blueprints/<module>.h   Real class names, source files, and vtable maps
  - include/wow/blueprints/all.h        Umbrella include for all modules
  - src/modules/<module>_module.cpp     Clean stub implementations using WOW_STUB

Never modifies config/functions.csv (honest scoreboard stays untouched until real
1-to-1 matched code replaces a stub).
"""
from __future__ import annotations

import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
MAP_PATH = ROOT / "extracted" / "module_map.json"
INC_DIR = ROOT / "include" / "wow" / "blueprints"
SRC_DIR = ROOT / "src" / "modules"

SKIP_IDENT = {
    "class", "struct", "enum", "union", "public", "private", "protected",
    "virtual", "const", "volatile", "static", "inline", "extern", "register",
    "template", "typename", "namespace", "using", "typedef", "operator",
    "new", "delete", "void", "bool", "char", "short", "int", "long", "float",
    "double", "signed", "unsigned", "auto", "true", "false", "nullptr",
    "switch", "case", "default", "break", "continue", "return", "sizeof",
    "alignof", "typeid", "decltype", "noexcept", "explicit", "mutable",
    "friend", "final", "override", "if", "else", "for", "while", "do", "goto",
}


MODULE_TIERS = {
    "math": 1, "core": 1, "data": 1, "net": 1, "bnet": 1,
    "camera": 2, "input": 2, "render": 2, "lighting": 2, "terrain": 2, "world": 2, "animation": 2,
    "unit": 3, "player": 3, "combat": 3, "inventory": 3, "loot": 3, "quests": 3,
    "talents": 3, "professions": 3, "travel": 3, "pvp": 3, "group": 3, "social": 3, "chat": 3,
    "ui": 4,
    "sound": 5,
}


def sanitize_ident(name: str) -> str | None:
    s = re.sub(r"[^A-Za-z0-9_]", "_", name)
    s = re.sub(r"_+", "_", s).strip("_")
    if not s or s[0].isdigit() or len(s) < 3:
        return None
    if s in SKIP_IDENT or s.lower() in SKIP_IDENT:
        return None
    # Skip noisy MSVC mangling artifacts that leaked into tokens
    if s.startswith(("AEBV", "PEBV", "PEAV", "AEAV", "PEAU", "AEAU", "QEAA", "UEAA", "SAA", "YA", "V_", "A6A", "CBH", "CBI", "CB_", "SAPE")):
        return None
    if any(tok in s for tok in ("PEAV", "PEBV", "AEAV", "AEBV", "A6AX")):
        return None
    return s


def pick_primary_classes(raw_classes: list[str], limit: int = 80) -> list[str]:
    out = []
    seen = set()
    for c in raw_classes:
        # Prefer clean game class names (CG*, C*, SE3*, Fmod*, Wow*, M2*, etc.)
        ident = sanitize_ident(c)
        if not ident or ident in seen:
            continue
        if len(ident) > 64:
            continue
        seen.add(ident)
        out.append(ident)
    # Sort so iconic WoW/engine prefixes come first
    def rank(n: str) -> tuple[int, str]:
        if n.startswith(("CG", "CSimple", "CActor", "CAnim", "CCamera", "CRender", "CMap", "SE3", "Fmod", "Wow", "M2")):
            return (0, n)
        if n.startswith("C") and len(n) > 2 and n[1].isupper():
            return (1, n)
        return (2, n)
    out.sort(key=rank)
    return out[:limit]


def main() -> None:
    data = json.loads(MAP_PATH.read_text(encoding="utf-8"))
    modules = data["modules"]

    INC_DIR.mkdir(parents=True, exist_ok=True)
    SRC_DIR.mkdir(parents=True, exist_ok=True)

    # Generate ALL 27 game/engine modules in strict Tier 1 -> 5 order!
    generated = []
    for mod in sorted(modules, key=lambda m: (MODULE_TIERS.get(m, 9), m)):
        info = modules[mod]
        tier = MODULE_TIERS.get(mod, 9)
        classes = pick_primary_classes(info.get("classes", []), limit=64)
        src_refs = info.get("source_file_refs", [])[:30]
        vts = info.get("top_vtables", [])[:20]

        mod_title = mod.capitalize() + "Module"
        guard_mod = mod.lower()

        # Header: include/wow/blueprints/<mod>.h
        h_lines = [
            "#pragma once",
            "// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).",
            f"// Tier {tier} module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.",
            "// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.",
            "",
            '#include "wow/types.h"',
            '#include "wow/stub.h"',
            "",
            "namespace wow {",
            f"namespace {guard_mod}_bp {{",
            "",
            "// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):",
        ]
        if src_refs:
            for sf in src_refs[:20]:
                h_lines.append(f"//   - {sf['path']} ({sf['func_count']} funcs)")
        else:
            h_lines.append("//   - (none directly referenced via RIP-relative LEA)")
        h_lines.append("")

        if vts:
            h_lines.append("// Verified .rdata vtable addresses:")
            for vt in vts[:12]:
                src_note = f" [{vt['source_files'][0]}]" if vt.get("source_files") else ""
                h_lines.append(f"//   - vtable {vt['va']} ({vt['slot_count']} slots, {vt['named_slots']} named){src_note}")
            h_lines.append("")

        h_lines.append(f"// Real class/struct declarations recovered for '{mod}' ({info['class_count']} total):")
        for cls in classes:
            h_lines.append(f"struct {cls};")
        h_lines.append("")

        # Module interface class with real virtual lifecycle + per-source-file stub hooks
        h_lines.append(f"class {mod_title} {{")
        h_lines.append("public:")
        h_lines.append(f"    virtual ~{mod_title}() = default;")
        h_lines.append("    virtual void initialize() noexcept;")
        h_lines.append("    virtual void shutdown() noexcept;")
        h_lines.append("    virtual void tick(f32 dt) noexcept;")
        h_lines.append("    virtual const char* module_name() const noexcept;")
        h_lines.append("    static constexpr u32 kTier = " + str(tier) + ";")
        h_lines.append("    static constexpr u32 kRecoveredClasses = " + str(info["class_count"]) + ";")
        h_lines.append("    static constexpr u32 kMappedSourceFiles = " + str(info["mapped_source_files"]) + ";")
        h_lines.append("    static constexpr u32 kMappedVtables = " + str(info["vtable_count"]) + ";")

        # Declare clean stand-in hooks for the top real source files in this module
        used_hooks = set()
        hook_names = []
        for sf in src_refs[:12]:
            base = Path(sf["path"]).stem
            hook = sanitize_ident("unit_" + base)
            if not hook or hook in used_hooks:
                continue
            used_hooks.add(hook)
            hook_names.append((hook, sf["path"], sf["func_count"]))
            h_lines.append(f"    virtual void {hook}() noexcept;")
        h_lines.append("};")
        h_lines.append("")
        h_lines.append(f"}} // namespace {guard_mod}_bp")
        h_lines.append("} // namespace wow")
        h_lines.append("")

        (INC_DIR / f"{mod}.h").write_text("\n".join(h_lines), encoding="utf-8")

        # Source: src/modules/<mod>_module.cpp
        c_lines = [
            f'#include "wow/blueprints/{mod}.h"',
            '#include "wow/stub.h"',
            "",
            "namespace wow {",
            f"namespace {guard_mod}_bp {{",
            "",
            f"void {mod_title}::initialize() noexcept {{",
            f'    WOW_STUB("{mod_title}::initialize");',
            "}",
            "",
            f"void {mod_title}::shutdown() noexcept {{",
            f'    WOW_STUB("{mod_title}::shutdown");',
            "}",
            "",
            f"void {mod_title}::tick(f32 /*dt*/) noexcept {{",
            f'    WOW_STUB("{mod_title}::tick");',
            "}",
            "",
            f"const char* {mod_title}::module_name() const noexcept {{",
            f'    return "{mod}";',
            "}",
            "",
        ]
        for hook, src_path, fn_cnt in hook_names:
            c_lines.append(f"// Maps {src_path} ({fn_cnt} functions)")
            c_lines.append(f"void {mod_title}::{hook}() noexcept {{")
            c_lines.append(f'    WOW_STUB("{mod_title}::{hook}");')
            c_lines.append("}")
            c_lines.append("")
        c_lines.append(f"}} // namespace {guard_mod}_bp")
        c_lines.append("} // namespace wow")
        c_lines.append("")

        (SRC_DIR / f"{mod}_module.cpp").write_text("\n".join(c_lines), encoding="utf-8")
        generated.append(mod)

    # Umbrella header: include/wow/blueprints/all.h
    all_lines = [
        "#pragma once",
        "// Umbrella header for all WowClassic.exe v1.14.2 module blueprints.",
        "",
    ]
    for mod in generated:
        all_lines.append(f'#include "wow/blueprints/{mod}.h"')
    all_lines.append("")
    (INC_DIR / "all.h").write_text("\n".join(all_lines), encoding="utf-8")

    print(f"Generated {len(generated)} module blueprint headers in {INC_DIR}")
    print(f"Generated {len(generated)} WOW_STUB module skeletons in {SRC_DIR}")


if __name__ == "__main__":
    main()
