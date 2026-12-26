"""8-Core ImGui 0b06c4b2b0 EXACT-OFFSET MEGA-V5 SWEEPER!
PROVEN from 12 98-99.9% near-misses in ImGui v4 (32,598B just in 0x141fd0000..0x142020000!):
  1. ImGuiWindow::Name: w_before_name = 0 (NOT 8! Fixes -0x08 across 6 giant funcs!)
     - DockSettingsHandler_WriteAll (802B, 1B diff: 0x18->0x10)
     - CreateNewWindow (749B, 4B diff: 0x10->0x08, 0x14->0x0c, 0x10->0x08)
     - SetTabItemClosed (427B, 1B diff: 0x40->0x38)
     - BeginTabBarEx (878B, 2B diff: 0x48->0x40, 0x50->0x48)
     - DockContextNewFrameUpdateUndocking (572B, 3B diff: 0x18->0x10, 0x20->0x18)
     - FindBestWindowPosForPopup (785B: 0x14->0x0c)
  2. ImGuiWindow::DC: +0x30 before DC (SeparatorEx 0x1b8->0x1e8) + +0x30 inside/after DC (FindBest 0x264->0x2c4)!
  3. ImGuiContext: -0x20 before 0x1ec8/0x1ed0/0x1f00 and -0x1c before 0x1fb2!
Sweeps ALL 5 ImGui .cpp files (incl. imgui_demo.cpp!) across 12 pinpoint offset combinations!
"""
import argparse, bisect, csv, os, shutil, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
IDIR = Path('scratch/oss_src/imgui-0b06c4b2b0281a8aced61f276bb3f6ad0f6f9180')
OUT = Path('scratch/imgui_mega_v5')

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('pb_1', 't4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

def make_v(vname, w_name, w_dc, w_set, ctx_aid, ctx_p1_anchor, ctx_p1_sz):
    vdir = OUT / f'ov_{vname}'
    vdir.mkdir(parents=True, exist_ok=True)
    for f in IDIR.iterdir():
        if f.is_file() and f.suffix in ('.h', '.cpp'):
            dst = vdir / f.name
            if not dst.exists(): shutil.copy2(f, dst)
    ih = (IDIR / 'imgui.h').read_text(encoding='utf-8')
    ih = ih.replace('    int         MetricsActiveAllocations;', '    int         _blz_io0;\n    int         MetricsActiveAllocations;', 1)
    ih = ih.replace('    ImVec2      MousePosPrev;', '    int         _blz_io1;\n    ImVec2      MousePosPrev;', 1)
    ih = ih.replace('    ImVec2      DisplayWindowPadding;', '    float       _blz_st0;\n    ImVec2      DisplayWindowPadding;', 1)
    (vdir / 'imgui.h').write_text(ih, encoding='utf-8')
    ig = (IDIR / 'imgui_internal.h').read_text(encoding='utf-8')
    if w_name:
        ig = ig.replace('    char*                   Name;', f'    char                    _blz_wp[{w_name}];\n    char*                   Name;', 1)
    if w_dc:
        ig = ig.replace('    ImGuiWindowTempData     DC;', f'    char                    _blz_dc0[{w_dc}];\n    ImGuiWindowTempData     DC;', 1)
    if w_set:
        ig = ig.replace('    int                     SettingsOffset;', f'    char                    _blz_dl0[{w_set}];\n    int                     SettingsOffset;', 1)
    if ctx_aid:
        ig = ig.replace('    ImGuiID                 ActiveId;', f'    char                    _blz_aid0[{ctx_aid}];\n    ImGuiID                 ActiveId;', 1)
    if ctx_p1_sz:
        ig = ig.replace(ctx_p1_anchor, f'    char                    _blz_p1[{ctx_p1_sz}];\n{ctx_p1_anchor}', 1)
    (vdir / 'imgui_internal.h').write_text(ig, encoding='utf-8')
    return vdir

# Also check ImGuiContext: IO (0x1550) + Style (0x438) + ...
# In v4, ctx_aid=4 gave 0x1ee8 (exe=0x1ec8, -0x20!), 0x1f20 (exe=0x1f00, -0x20!), 0x1fce (exe=0x1fb2, -0x1c!)
# So test w_name=0 AND w_name=8 with w_dc=0x30/0x60, w_set=0x30/0x00/0x60, ctx_aid=0/4, and ctx_p1=0x44/0x24!
# Wait: also test NO _blz_io0/_blz_io1/_blz_st0 shift? No, v4 got 99.8% with those!
VARIANTS = [
    # Exact pinpoints for -0x08 Window::Name + +0x30/+0x60 DC + -0x20 Context:
    ('n0_dc30_s30_a0',  0, 0x30, 0x30, 0, '    ImGuiTable*                     CurrentTable;', 0x44),
    ('n0_dc60_s00_a0',  0, 0x60, 0x00, 0, '    ImGuiTable*                     CurrentTable;', 0x44),
    ('n0_dc30_s30_a4',  0, 0x30, 0x30, 4, '    ImGuiTable*                     CurrentTable;', 0x44),
    ('n0_dc60_s00_a4',  0, 0x60, 0x00, 4, '    ImGuiTable*                     CurrentTable;', 0x44),
    ('n0_dc00_s60_a4',  0, 0x00, 0x60, 4, '    ImGuiTable*                     CurrentTable;', 0x44),
    ('n0_dc00_s60_a0',  0, 0x00, 0x60, 0, '    ImGuiTable*                     CurrentTable;', 0x44),
    ('n0_dc30_s00_a4',  0, 0x30, 0x00, 4, '    ImGuiTable*                     CurrentTable;', 0x44),
    ('n0_dc30_s60_a4',  0, 0x30, 0x60, 4, '    ImGuiTable*                     CurrentTable;', 0x44),
    ('n8_dc30_s30_a4',  8, 0x30, 0x30, 4, '    ImGuiTable*                     CurrentTable;', 0x44),
    ('n8_dc60_s00_a4',  8, 0x60, 0x00, 4, '    ImGuiTable*                     CurrentTable;', 0x44),
    ('n8_dc00_s60_a0',  8, 0x00, 0x60, 0, '    ImGuiTable*                     CurrentTable;', 0x44),
    ('n8_dc30_s30_p24', 8, 0x30, 0x30, 4, '    ImGuiTable*                     CurrentTable;', 0x24),
    ('n0_dc30_s30_p24', 0, 0x30, 0x30, 4, '    ImGuiTable*                     CurrentTable;', 0x24),
    ('n0_dc60_s00_p24', 0, 0x60, 0x00, 4, '    ImGuiTable*                     CurrentTable;', 0x24),
]

def compile_job(args_t):
    vname, vdir, ftag, flags, cf, cl, env = args_t
    obj = OUT / 'obj' / f'{vname}_{ftag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c', *flags, f'/I{vdir}', f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:16]):
                out.append((c[:16], c, mk, sym, f'{vname}_{ftag}:imgui/{cf.name}'))
    except Exception:
        pass
    return out

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    cl, env = msvc_env.get_msvc_env('14.28')
    FLAG_SETS = [
        ('gs',   ['/O2', '/Oi', '/Gy', '/MT', '/GS',  '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
        ('ng',   ['/O2', '/Oi', '/Gy', '/MT', '/GS-', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
    ]
    jobs = []
    for vn, wn, wd, ws, wa, ca, cs in VARIANTS:
        vdir = make_v(vn, wn, wd, ws, wa, ca, cs)
        for ft, fl in FLAG_SETS:
            for fn in ('imgui.cpp', 'imgui_draw.cpp', 'imgui_tables.cpp', 'imgui_widgets.cpp', 'imgui_demo.cpp'):
                cf = vdir / fn
                if cf.exists(): jobs.append((vn, vdir, ft, fl, cf, cl, env))
    print(f'Compiling {len(jobs)} ImGui MEGA-V5 jobs (incl. imgui_demo.cpp!) across 8 cores...', flush=True)

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b'.text'))
    tva = BASE + ts.VirtualAddress; td = ts.get_data(); n = len(td)

    rows = list(csv.DictReader(open('config/functions.csv', encoding='utf-8')))
    assert len(rows) >= 248000
    m_rows = sorted((int(r['address'],16), int(r['address'],16)+int(r['size']), int(r['size']), r['unit'], r['name']) for r in rows if r['status']=='matched')
    m_st = [x[0] for x in m_rows]
    m_by_va = {x[0]: x[2] for x in m_rows}
    def get_ovs(va, end):
        idx = max(0, bisect.bisect_right(m_st, va) - 10)
        out = []
        while idx < len(m_rows) and m_rows[idx][0] < end:
            if m_rows[idx][1] > va: out.append(m_rows[idx])
            idx += 1
        return out

    idx_map = {}; seen_cm = set()
    with ThreadPoolExecutor(max_workers=8) as ex:
        for items in ex.map(compile_job, jobs):
            for key, c, mk, sym, ob in items:
                ck = (c, mk)
                if ck in seen_cm: continue
                seen_cm.add(ck)
                idx_map.setdefault(key, []).append((c, mk, sym, ob))

    print(f'Indexed {len(idx_map):,} anchors ({len(seen_cm):,} funcs). Scanning 40MB .text...', flush=True)
    hits = {}
    for off in range(0, n - 24, 16):
        key = td[off:off+16]
        if key not in idx_map: continue
        va = tva + off
        for c, mk, sym, ob in idx_map[key]:
            sz = len(c)
            if off + sz > n: continue
            if m_by_va.get(va) == sz or m_by_va.get(va - 0x1000) == sz: continue
            ok = True
            for k in range(16, sz):
                if (td[off+k]&mk[k]) != c[k]: ok = False; break
            if not ok: continue
            ovs = get_ovs(va, va + sz)
            if ovs and not all(is_fake_blocker(o[3], o[4], o[2], sz) for o in ovs): continue
            ov_b = sum(o[2] for o in ovs)
            if sz > ov_b and (va not in hits or sz > hits[va][0]):
                hits[va] = (sz, ovs, ov_b, sym, ob)

    kept = {}; rm_vas = set()
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = info
        for o in info[1]: rm_vas.add(o[0])

    gross = sum(x[0] for x in kept.values())
    rm_bytes = sum(o[2] for o in m_rows if o[0] in rm_vas)
    print(f'\n=== ImGui MEGA-V5 HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:45]:
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:46s}  {sym[:44]}')

    if args.apply and kept:
        new_rows = []; upd = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ovs, ov_b, sym, ob = kept[va]
                _, rel = ob.split(':', 1)
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = f'src/third_party/{rel}'
                r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif va in rm_vas: continue
            else: new_rows.append(r)
        for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items()):
            if va not in upd:
                _, rel = ob.split(':', 1)
                new_rows.append({
                    'address': f'0x{va:016x}', 'rva': f'0x{va - BASE:08x}', 'size': str(sz),
                    'status': 'matched', 'unit': f'src/third_party/{rel}', 'name': sym[:60],
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        chk = sorted((int(r['address'],16), int(r['address'],16)+int(r['size'])) for r in new_rows if r['status']=='matched')
        bad = sum(1 for i in range(len(chk)-1) if chk[i][1] > chk[i+1][0] and (chk[i][0] in kept or chk[i+1][0] in kept))
        assert bad == 0, f'{bad} post-check overlaps!'
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', newline='', encoding='utf-8') as f:
            w = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
            w.writeheader(); w.writerows(new_rows)
        for attempt in range(5):
            try:
                os.replace(tmp, 'config/functions.csv'); break
            except PermissionError:
                import time; time.sleep(0.5)
        print(f'\nAPPLIED {len(kept)} ImGui mega-v5 exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
