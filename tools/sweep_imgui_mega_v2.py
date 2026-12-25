"""8-Core ImGui EXACT-LAYOUT MEGA-V2 Sweeper (309,109B band 0x141fd0000..0x142040000)!

PROVEN EXACT OFFSETS (DebugCheckVersionAndDataLayout + reserve + PushID + TableSetupColumn):
  WowClassic.exe:
    sizeof(ImGuiIO)                == 0x1550  (stock 0b06c4b2b0: 0x1548 -> +8B inside ImGuiIO!)
    IO.MetricsActiveAllocations    == 0x03a8  (in Ctx: 0x3b0 vs stock 0x3ac -> +4B BEFORE Metrics!)
    sizeof(ImGuiStyle)             == 0x0438  (stock 0b06c4b2b0: 0x0434 -> +4B inside ImGuiStyle!)
    Ctx.Style                      == 0x1638  (+8B!)
    Ctx.CurrentWindow              == 0x1d18  (+8B!)
    Ctx.CurrentTable               == 0x21e8  (+0x50 = +8B from IO + 0x48 before CurrentTable!)
    Ctx.SettingsWindows            == 0x32c8  (+0x50!)
    ImGuiWindow::IDStack           == 0x0108  (+8B before Name!)

Tests imgui-0b06c4b2b0 (with Style +4B), imgui-47fb332fb2 (native Style=0x438!), and imgui-5a7d18a441
across exact IO pad placements (+4B before Metrics + +4B after Metrics, or +8B before Metrics) and
Context +0x48 / Window +8B placements, /MT /GS (/GS- & idx32) /std:c++17!
"""
import argparse, bisect, csv, os, shutil, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
OSS = Path('scratch/oss_src')
OUT = Path('scratch/imgui_mega_v2')

IMGUI_VERS = [
    ('0b06', OSS / 'imgui-0b06c4b2b0281a8aced61f276bb3f6ad0f6f9180', True),
    ('47fb', OSS / 'imgui-47fb332fb20921658732107e115aa397e9b08cbe', False),
    ('5a7d', OSS / 'imgui-5a7d18a44171fd02f7b71df3e8416c1f87b93d75', False),
]

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('pb_1', 't4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

def make_variant(vname, idir, need_style_pad, io_mode, win_before_name):
    vdir = OUT / f'ov_{vname}'
    vdir.mkdir(parents=True, exist_ok=True)
    for f in idir.iterdir():
        if f.is_file() and f.suffix in ('.h', '.cpp'):
            dst = vdir / f.name
            if not dst.exists():
                shutil.copy2(f, dst)

    # 1) Patch imgui.h (ImGuiIO +8B, ImGuiStyle +4B if needed)
    ih = (idir / 'imgui.h').read_text(encoding='utf-8')
    if io_mode == 'io_4_4':
        # +4B before MetricsActiveAllocations (shifts Metrics 0x3a4->0x3a8) and +4B at end of IO (sizeof 0x1548->0x1550)
        key = '    int         MetricsActiveAllocations;'
        assert key in ih, 'MetricsActiveAllocations missing'
        ih = ih.replace(key, '    int         _blz_io0;\n' + key, 1)
        key2 = '    float       InputQueueCharacters_pad;'  # fallback -> before MousePosPrev
        ih = ih.replace('    ImVec2      MousePosPrev;', '    int         _blz_io1;\n    ImVec2      MousePosPrev;', 1)
    elif io_mode == 'io_8_0':
        key = '    int         MetricsActiveAllocations;'
        assert key in ih
        ih = ih.replace(key, '    int         _blz_io0[2];\n' + key, 1)
    elif io_mode == 'io_4_end':
        key = '    int         MetricsActiveAllocations;'
        assert key in ih
        ih = ih.replace(key, '    int         _blz_io0;\n' + key, 1)
        key_end = '    bool        WantTextInput;'
        assert key_end in ih
        ih = ih.replace(key_end, '    int         _blz_io1;\n' + key_end, 1)
    elif io_mode == 'io_4_font':
        key = '    ImVec2      DisplayFramebufferScale;'
        assert key in ih
        ih = ih.replace(key, key + '\n    int         _blz_io0;', 1)
        key_end = '    int         MetricsActiveAllocations;'
        ih = ih.replace(key_end, key_end + '\n    int         _blz_io1;', 1)

    if need_style_pad:
        # 0b06c4b2b0 Style=0x434 -> 0x438 (+4B at end of ImGuiStyle, or after WindowPadding!)
        k_st = '    float       WindowRounding;'
        if io_mode == 'io_4_end':
            ih = ih.replace(k_st, '    float       _blz_st0;\n' + k_st, 1)
        else:
            k_st2 = '    float       DisplaySafeAreaPadding_pad;'
            ih = ih.replace('    ImVec2      DisplayWindowPadding;', '    float       _blz_st0;\n    ImVec2      DisplayWindowPadding;', 1)
    (vdir / 'imgui.h').write_text(ih, encoding='utf-8')

    # 2) Patch imgui_internal.h (Ctx +0x48 before CurrentTable, Window +8B before Name or IDStack)
    ig = (idir / 'imgui_internal.h').read_text(encoding='utf-8')
    k_ct = '    ImGuiTable*                     CurrentTable;'
    assert k_ct in ig, 'CurrentTable missing'
    ig = ig.replace(k_ct, '    char                    _blz_p1[0x48];\n' + k_ct, 1)
    if win_before_name:
        k_w = '    char*                   Name;'
        assert k_w in ig, 'Name missing'
        ig = ig.replace(k_w, '    char                    _blz_wp[8];\n' + k_w, 1)
    else:
        k_w = '    ImVector<ImGuiID>       IDStack;'
        assert k_w in ig, 'IDStack missing'
        ig = ig.replace(k_w, '    char                    _blz_wp[8];\n' + k_w, 1)
    (vdir / 'imgui_internal.h').write_text(ig, encoding='utf-8')
    return vdir

def compile_job(args_tuple):
    vname, vdir, ftag, flags, cf, cl, env = args_tuple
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
        ('gs',   ['/O2', '/Oi', '/Gy', '/MT', '/GS', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
        ('gs32', ['/O2', '/Oi', '/Gy', '/MT', '/GS', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS', '/DImDrawIdx=unsigned int']),
    ]
    jobs = []
    for vtag, idir, need_st in IMGUI_VERS:
        if not idir.is_dir(): continue
        for io_mode in ('io_4_4', 'io_4_end', 'io_8_0', 'io_4_font'):
            for wn in (True, False):
                vname = f'{vtag}_{io_mode}_{"nm" if wn else "id"}'
                vdir = make_variant(vname, idir, need_st, io_mode, wn)
                for ftag, flags in FLAG_SETS:
                    for fn in ('imgui.cpp', 'imgui_draw.cpp', 'imgui_tables.cpp', 'imgui_widgets.cpp'):
                        cf = vdir / fn
                        if cf.exists():
                            jobs.append((vname, vdir, ftag, flags, cf, cl, env))
    print(f'Compiling/loading {len(jobs)} ImGui mega-v2 jobs across 8 cores...', flush=True)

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
    with ThreadPoolExecutor(max_workers=8) as ex:
        for items in ex.map(compile_job, jobs):
            for key, c, mk, sym, ob in items:
                ck = (c, mk)
                if ck in seen_cm: continue
                seen_cm.add(ck)
                idx_map.setdefault(key, []).append((c, mk, sym, ob))

    print(f'Indexed {len(idx_map):,} anchors ({len(seen_cm):,} funcs). Scanning 40MB .text...', flush=True)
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
            elif len(diffs) <= 2 and sz >= 120:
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
    print(f'\n=== ImGui MEGA-V2 HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:45]:
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:46s}  {sym[:42]}')

    seen_va = set(); unear = []
    for x in sorted(near, reverse=True):
        if x[1] in seen_va or x[1] in kept: continue
        seen_va.add(x[1]); unear.append(x)
    if unear:
        print(f'\n=== TOP 1..2B NEAR-MISSES ({len(unear)}) ===')
        for x in unear[:15]:
            print(f'  +{x[0]:4d}B {hex(x[1])} sz={x[2]:4d}B d={x[3]} exe={x[4]} obj={x[5]} {x[7][:34]} {x[6][:32]}')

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
        print(f'\nAPPLIED {len(kept)} ImGui mega-v2 exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
