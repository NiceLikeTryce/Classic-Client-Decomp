"""8-Core ImGui 0b06c4b2b0 (docking) +0x08/+0x48/+0x08 Struct-Offset JACKPOT Sweeper!

PROVEN BY /MT Wave 2 (53 near-misses, 309,109B unmatched band 0x141fd0000..0x142040000!):
  WowClassic.exe vs imgui-0b06c4b2b0:
    ImGuiWindow::IDStack:          0x0108 vs 0x0100 (+0x08!)
    ImGuiContext::CurrentWindow:   0x1d18 vs 0x1d10 (+0x08!)
    ImGuiContext::CurrentTable:    0x21e8 vs 0x2198 (+0x50 = +0x08 + 0x48!)
    ImGuiContext::SettingsWindows: 0x32c8 vs 0x3278 (+0x50!)
    ImGuiContext::DockContext:     0x3278 vs 0x3218 (+0x60 or +0x50!)

Also folds in exact-blocked curl_gs_mprintf.obj dprintf_Pass1 (0x1402f6cb0, 2,220B, blocked
only by 12B block_011.cpp + 16B pb_1) and tests /MT (/GS & /GS-, ImDrawIdx=uint16 & uint32)
across ALL ImGui .cpp files!
"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
IDIR = Path('scratch/oss_src/imgui-0b06c4b2b0281a8aced61f276bb3f6ad0f6f9180')
OUT = Path('scratch/imgui_offset_jackpot')

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('pb_1', 't4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

def make_variant(vtag, ctx_p0, ctx_p1_anchor, ctx_p1, win_pad_anchor, win_pad):
    import shutil
    vdir = OUT / f'ov_{vtag}'
    vdir.mkdir(parents=True, exist_ok=True)
    # Copy headers + .cpp into vdir so #include "imgui_internal.h" resolves to vdir (MSVC searches .cpp's dir first!)
    for f in IDIR.iterdir():
        if f.is_file() and f.suffix in ('.h', '.cpp'):
            dst = vdir / f.name
            if not dst.exists():
                shutil.copy2(f, dst)
    ig = (IDIR / 'imgui_internal.h').read_text(encoding='utf-8')
    # 1) Add ctx_p0 right before CurrentWindow
    if ctx_p0:
        assert '    ImGuiWindow*            CurrentWindow;' in ig, 'CurrentWindow missing'
        ig = ig.replace('    ImGuiWindow*            CurrentWindow;',
                        f'    char                    _blz_p0[{ctx_p0}];\n    ImGuiWindow*            CurrentWindow;', 1)
    # 2) Add ctx_p1 right before ctx_p1_anchor
    if ctx_p1:
        assert ctx_p1_anchor in ig, f'{ctx_p1_anchor} missing'
        ig = ig.replace(ctx_p1_anchor,
                        f'    char                    _blz_p1[{ctx_p1}];\n{ctx_p1_anchor}', 1)
    # 3) Add win_pad right before win_pad_anchor
    if win_pad:
        assert win_pad_anchor in ig, f'{win_pad_anchor} missing'
        ig = ig.replace(win_pad_anchor,
                        f'    char                    _blz_wp[{win_pad}];\n{win_pad_anchor}', 1)
    (vdir / 'imgui_internal.h').write_text(ig, encoding='utf-8')
    return vdir

VARIANTS = [
    ('v1_cw_ct',    8, '    ImGuiTable*                     CurrentTable;',   0x48, '    ImVector<ImGuiID>       IDStack;', 8),
    ('v2_cw_act',   8, '    ImGuiID                 ActiveId;',               0x48, '    ImVector<ImGuiID>       IDStack;', 8),
    ('v3_cw_hov',   8, '    ImGuiWindow*            HoveredWindow;',          0x48, '    ImVector<ImGuiID>       IDStack;', 8),
    ('v4_cw_tab',   8, '    ImGuiTabBar*                    CurrentTabBar;',  0x48, '    ImVector<ImGuiID>       IDStack;', 8),
    ('v5_cw_ct_nw', 8, '    ImGuiTable*                     CurrentTable;',   0x48, '    ImVector<ImGuiID>       IDStack;', 0),
    ('v6_cw_ct_dc', 8, '    ImGuiTable*                     CurrentTable;',   0x48, '    ImGuiWindowTempData     DC;',      8),
    ('v7_cw_ct_0',  8, '    ImGuiTable*                     CurrentTable;',   0x48, '    ImGuiWindowTempData     DC;',      0),
    ('v8_cw_name',  8, '    ImGuiTable*                     CurrentTable;',   0x48, '    char*                   Name;',    8),
]

def compile_job(args_tuple):
    vtag, vdir, ftag, flags, cf, cl, env = args_tuple
    obj = OUT / 'obj' / f'{vtag}_{ftag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c', *flags, f'/I{vdir}', f'/I{IDIR}', f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:16]):
                out.append((c[:16], c, mk, sym, f'{vtag}_{ftag}:imgui/{cf.name}'))
    except Exception:
        pass
    return out

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    cl, env = msvc_env.get_msvc_env('14.28')
    cpp_files = [IDIR / fn for fn in ('imgui.cpp', 'imgui_draw.cpp', 'imgui_tables.cpp', 'imgui_widgets.cpp') if (IDIR / fn).exists()]
    FLAG_SETS = [
        ('gs',    ['/O2', '/Oi', '/Gy', '/MT', '/GS',  '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
        ('gs32',  ['/O2', '/Oi', '/Gy', '/MT', '/GS',  '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS', '/DImDrawIdx=unsigned int']),
        ('ng',    ['/O2', '/Oi', '/Gy', '/MT', '/GS-', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
    ]
    jobs = []
    for vtag, p0, p1a, p1, wa, wp in VARIANTS:
        vdir = make_variant(vtag, p0, p1a, p1, wa, wp)
        for ftag, flags in FLAG_SETS:
            for fn in ('imgui.cpp', 'imgui_draw.cpp', 'imgui_tables.cpp', 'imgui_widgets.cpp'):
                cf = vdir / fn
                if cf.exists():
                    jobs.append((vtag, vdir, ftag, flags, cf, cl, env))
    print(f'Compiling/loading {len(jobs)} ImGui offset-variant jobs across 8 cores...', flush=True)

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b'.text'))
    tva = BASE + ts.VirtualAddress
    td = ts.get_data()
    n = len(td)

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
    # Fold in curl_gs_mprintf.obj (dprintf_Pass1 2,220B exact!)
    mp = Path('scratch/mt_tsunami_oss/obj/curl_gs_mprintf.obj')
    if mp.exists():
        for sym, c, mk in sp.parse_coff_obj(str(mp)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:16]):
                ck = (c, mk)
                if ck not in seen_cm:
                    seen_cm.add(ck)
                    idx_map.setdefault(c[:16], []).append((c, mk, sym, 'curl:curl-7.75.0/mprintf.c'))

    with ThreadPoolExecutor(max_workers=8) as ex:
        for items in ex.map(compile_job, jobs):
            for key, c, mk, sym, ob in items:
                ck = (c, mk)
                if ck in seen_cm: continue
                seen_cm.add(ck)
                idx_map.setdefault(key, []).append((c, mk, sym, ob))

    print(f'Indexed {len(idx_map):,} unique 16B anchors ({len(seen_cm):,} funcs). Scanning 40MB .text...', flush=True)
    hits = {}; near = []
    for off in range(0, n - 24, 16):
        key = td[off:off+16]
        if key not in idx_map: continue
        va = tva + off
        for c, mk, sym, ob in idx_map[key]:
            sz = len(c)
            if off + sz > n: continue
            if m_by_va.get(va) == sz or m_by_va.get(va - 0x1000) == sz: continue
            diffs = []
            for k in range(16, sz):
                if (td[off+k]&mk[k]) != c[k]:
                    diffs.append(k)
                    if len(diffs) > 4: break
            if len(diffs) == 0:
                ovs = get_ovs(va, va + sz)
                if ovs and not all(is_fake_blocker(o[3], o[4], o[2], sz) for o in ovs): continue
                ov_b = sum(o[2] for o in ovs)
                if sz > ov_b and (va not in hits or sz > hits[va][0]):
                    hits[va] = (sz, ovs, ov_b, sym, ob)
            elif len(diffs) <= 2 and sz >= 100:
                ovs = get_ovs(va, va + sz)
                ov_b = sum(o[2] for o in ovs)
                if sz > ov_b:
                    near.append((sz - ov_b, va, sz, diffs, bytes(td[off+d] for d in diffs).hex(), bytes(c[d] for d in diffs).hex(), sym, ob))

    kept = {}; rm_vas = set()
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = info
        for o in info[1]: rm_vas.add(o[0])

    gross = sum(x[0] for x in kept.values())
    rm_bytes = sum(o[2] for o in m_rows if o[0] in rm_vas)
    print(f'\n=== ImGui OFFSET + curl mprintf JACKPOT: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:45]:
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:46s}  {sym[:42]}')

    seen_va = set(); unear = []
    for x in sorted(near, reverse=True):
        if x[1] in seen_va or x[1] in kept: continue
        seen_va.add(x[1]); unear.append(x)
    if unear:
        print(f'\n=== TOP 1..2B NEAR-MISSES ({len(unear)}) ===')
        for x in unear[:20]:
            print(f'  +{x[0]:4d}B {hex(x[1])} sz={x[2]:4d}B d={x[3]} exe={x[4]} obj={x[5]} {x[7][:30]} {x[6][:32]}')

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
        os.replace(tmp, 'config/functions.csv')
        print(f'\nAPPLIED {len(kept)} ImGui+curl exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
