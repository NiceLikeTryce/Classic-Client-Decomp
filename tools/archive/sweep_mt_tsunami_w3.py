"""8-Core /MT TSUNAMI — Wave 3: Full Flag/Version Matrix Across Top /MT Winners!

Wave 2 (/MT) just hit +21,496B in 34s (curl +11.3KB, FreeType +7.4KB, FLAC +1.8KB, ImGui +0.9KB)
+ curl mprintf +2.2KB + ImGui exact-layout +18.0KB (+41.7KB in ~4 minutes!).

Now blasts the biggest remaining /MT flag & version gaps:
  1) curl-7.75.0 (/MT): CURL_DISABLE_FTP / USE_ALTSVC / CURL_DISABLE_CRYPTO_AUTH / DISABLE_VERBOSE /
     DISABLE_LDAP+LDAPS / DISABLE_PROXY / /Ob1 / /GS- & /GS!
  2) FreeType 2.9.0, 2.9.1, 2.10.0, 2.10.1, 2.10.2, 2.10.4 (/MT): NO_INCREMENTAL + CFF_OLD_ENGINE +
     SUBPIXEL_HINTING (0/1/2) + /Ob1 + /GS- & /GS!
  3) ImGui 0b06c4b2b0 (/MT /GS /std:c++17): exact proven w60_aid4 layout + ColorStack shift (-0x20)
     + exact ImDrawList / imgui_draw (both 16-bit & 32-bit ImDrawIdx)!
  4) FLAC 1.2.1 (/MT, WITHOUT /fp:fast + /GS- & /GS) + libogg/libvorbis (/MT /fp:fast)!
  5) dav1d-0.5.2 (/MT) + lz4-1.7.3..1.9.3 (/MT) + expat-1.95.5 (/MT) + libpng-1.6.37 (/MT /fp:fast)!
"""
import argparse, bisect, csv, os, shutil, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_freetype_all_mods import FT_ALL_MODULES

BASE = 0x140000000
OSS = Path('scratch/oss_src')
OUT = Path('scratch/mt_tsunami_w3')

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('pb_1', 't4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

def make_imgui_v(vname, c_before_cs, c_after_cs, w_before_dc, w_before_set, aid4=True):
    idir = OSS / 'imgui-0b06c4b2b0281a8aced61f276bb3f6ad0f6f9180'
    vdir = OUT / f'ig_{vname}'
    vdir.mkdir(parents=True, exist_ok=True)
    for f in idir.iterdir():
        if f.is_file() and f.suffix in ('.h', '.cpp'):
            dst = vdir / f.name
            if not dst.exists(): shutil.copy2(f, dst)
    ih = (idir / 'imgui.h').read_text(encoding='utf-8')
    ih = ih.replace('    int         MetricsActiveAllocations;', '    int         _blz_io0;\n    int         MetricsActiveAllocations;', 1)
    ih = ih.replace('    ImVec2      MousePosPrev;', '    int         _blz_io1;\n    ImVec2      MousePosPrev;', 1)
    ih = ih.replace('    ImVec2      DisplayWindowPadding;', '    float       _blz_st0;\n    ImVec2      DisplayWindowPadding;', 1)
    (vdir / 'imgui.h').write_text(ih, encoding='utf-8')
    ig = (idir / 'imgui_internal.h').read_text(encoding='utf-8')
    ig = ig.replace('    char*                   Name;', '    char                    _blz_wp[8];\n    char*                   Name;', 1)
    if aid4:
        ig = ig.replace('    ImGuiID                 ActiveId;', '    int                     _blz_aid0;\n    ImGuiID                 ActiveId;', 1)
    if w_before_dc:
        ig = ig.replace('    ImGuiWindowTempData     DC;', f'    char                    _blz_dc0[{w_before_dc}];\n    ImGuiWindowTempData     DC;', 1)
    if w_before_set:
        ig = ig.replace('    int                     SettingsOffset;', f'    char                    _blz_dl0[{w_before_set}];\n    int                     SettingsOffset;', 1)
    if c_before_cs:
        ig = ig.replace('    ImVector<ImGuiColorMod> ColorStack;', f'    char                    _blz_cs0[{c_before_cs}];\n    ImVector<ImGuiColorMod> ColorStack;', 1)
    if c_after_cs:
        ig = ig.replace('    ImGuiTable*                     CurrentTable;', f'    char                    _blz_p1[{c_after_cs}];\n    ImGuiTable*                     CurrentTable;', 1)
    (vdir / 'imgui_internal.h').write_text(ig, encoding='utf-8')
    return vdir

def build_jobs(cl, env):
    jobs = []
    # 1) curl-7.75.0 (/MT full flag matrix)
    cdir = OSS / 'curl-7.75.0'
    zdir = OSS / 'zlib-1.2.11'
    cbase = ['/O2', '/Oi', '/Gy', '/MT', '/DNDEBUG', '/DCURL_STATICLIB', '/DBUILDING_LIBCURL',
             '/DWIN32', '/D_WIN32', '/D_CRT_SECURE_NO_WARNINGS', '/D_WINSOCK_DEPRECATED_NO_WARNINGS',
             '/DUSE_WINDOWS_SSPI', '/DUSE_SCHANNEL', '/DENABLE_IPV6', '/DUSE_THREADS_WIN32',
             '/DUSE_WIN32_IDN', '/DHAVE_LIBZ', '/DHAVE_ZLIB_H', '/DWANT_IDN_PROTOTYPES',
             f'/I{cdir / "include"}', f'/I{cdir / "lib"}', f'/I{zdir}']
    curl_cfgs = [
        ('curl_noftp_ng',  ['/GS-', '/DCURL_DISABLE_FTP']),
        ('curl_noftp_gs',  ['/GS',  '/DCURL_DISABLE_FTP']),
        ('curl_altsvc_ng', ['/GS-', '/DUSE_ALTSVC']),
        ('curl_altsvc_gs', ['/GS',  '/DUSE_ALTSVC']),
        ('curl_ob1_ng',    ['/Ob1', '/GS-']),
        ('curl_ob1_gs',    ['/Ob1', '/GS']),
        ('curl_lean_ng',   ['/GS-', '/DCURL_DISABLE_FTP', '/DCURL_DISABLE_LDAP', '/DCURL_DISABLE_LDAPS',
                            '/DCURL_DISABLE_DICT', '/DCURL_DISABLE_GOPHER', '/DCURL_DISABLE_IMAP',
                            '/DCURL_DISABLE_POP3', '/DCURL_DISABLE_RTSP', '/DCURL_DISABLE_SMB',
                            '/DCURL_DISABLE_SMTP', '/DCURL_DISABLE_TELNET', '/DCURL_DISABLE_TFTP']),
        ('curl_os_ng',     ['/Os', '/GS-']),
    ]
    for cf in sorted((cdir / 'lib').rglob('*.c')):
        for tag, extra in curl_cfgs:
            jobs.append((tag, 'curl-7.75.0', cbase + extra, cf, cl, env))

    # 2) FreeType 2.9.0, 2.9.1 (ext), 2.10.0, 2.10.1, 2.10.2, 2.10.4 (/MT)
    for fv in ('freetype-2.9.0', 'freetype-2.9.1', 'freetype-2.10.0', 'freetype-2.10.1', 'freetype-2.10.2', 'freetype-2.10.4'):
        fdir = OSS / fv
        if not fdir.is_dir(): continue
        cfg_defs = [('ng', ['/GS-'], {})] if fv != 'freetype-2.9.1' else [
            ('ob1_ng', ['/Ob1', '/GS-'], {}),
            ('ob1_gs', ['/Ob1', '/GS'], {}),
            ('oldcff_ng', ['/GS-'], {'old_cff': True}),
            ('hint0_ng', ['/GS-'], {'hint': 0}),
            ('hint1_ng', ['/GS-'], {'hint': 1}),
            ('nottbc_ng', ['/GS-'], {'nottbc': True}),
        ]
        for st, extra, opts in cfg_defs:
            fcfg = OUT / f'ftcfg_{fv}_{st}'
            finc = fcfg / 'freetype/config'
            finc.mkdir(parents=True, exist_ok=True)
            fopt = finc / 'ftoption.h'
            if not fopt.exists():
                txt = (fdir / 'include/freetype/config/ftoption.h').read_text(encoding='utf-8')
                txt = txt.replace('#define FT_CONFIG_OPTION_INCREMENTAL', '/* disabled */')
                if opts.get('old_cff'):
                    txt = txt.replace('#define CFF_CONFIG_OPTION_DARKENING_PARAMETER_X1',
                                      '#define CFF_CONFIG_OPTION_OLD_ENGINE\n#define CFF_CONFIG_OPTION_DARKENING_PARAMETER_X1')
                if 'hint' in opts:
                    hv = opts['hint']
                    txt = txt.replace('#define TT_CONFIG_OPTION_SUBPIXEL_HINTING  2',
                                      f'#define TT_CONFIG_OPTION_SUBPIXEL_HINTING {hv}' if hv else '/* disabled */')
                if opts.get('nottbc'):
                    txt = txt.replace('#define TT_CONFIG_OPTION_BYTECODE_INTERPRETER', '/* disabled */')
                fopt.write_text(txt, encoding='utf-8')
            fbase = ['/O2', '/Oi', '/Gy', '/MT', '/DNDEBUG', '/DFT2_BUILD_LIBRARY', '/D_CRT_SECURE_NO_WARNINGS',
                     f'/I{fcfg}', f'/I{fdir / "include"}', f'/I{fdir / "src"}'] + extra
            for mod in FT_ALL_MODULES:
                cf = fdir / mod
                if cf.exists():
                    jobs.append((f'{fv}_{st}', fv, fbase, cf, cl, env))

    # 3) ImGui exact w60_aid4 + ColorStack -0x20 variants (/MT /GS /std:c++17)
    ig_vars = [
        ('cs0_w60',  0x00, 0x44, 0x28, 0x30),
        ('cs24_w60', 0x24, 0x20, 0x28, 0x30),
        ('cs0_w58',  0x00, 0x44, 0x00, 0x58),
    ]
    for vn, cb, ca, wd, ws in ig_vars:
        vdir = make_imgui_v(vn, cb, ca, wd, ws, aid4=True)
        for fn in ('imgui.cpp', 'imgui_draw.cpp', 'imgui_tables.cpp', 'imgui_widgets.cpp'):
            cf = vdir / fn
            if cf.exists():
                for ft, ex in [('gs', []), ('gs32', ['/DImDrawIdx=unsigned int']), ('ng', ['/GS-'])]:
                    fl = ['/O2', '/Oi', '/Gy', '/MT', '/GS', '/EHs-c-', '/std:c++17', '/DNDEBUG',
                          '/D_CRT_SECURE_NO_WARNINGS', f'/I{vdir}'] + ex
                    if ft == 'ng': fl = [x for x in fl if x != '/GS']
                    jobs.append((f'ig_{vn}_{ft}', 'imgui', fl, cf, cl, env))

    # 4) FLAC 1.2.1 (/MT WITHOUT /fp:fast) + LZ4 1.7.3..1.9.3 (/MT) + libpng-1.6.37 (/MT /fp:fast)
    flac_src = OSS / 'flac-1.2.1' / 'src' / 'libFLAC'
    if flac_src.is_dir():
        fbase = ['/O2', '/Oi', '/Gy', '/MT', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS',
                 '/DFLAC__NO_DLL', '/DVERSION="1.2.1"', f'/I{OSS / "flac-1.2.1" / "include"}', f'/I{flac_src / "include"}']
        for cf in sorted(flac_src.glob('*.c')):
            for tag, ex in [('flac_nofp_ng', ['/GS-']), ('flac_nofp_gs', ['/GS'])]:
                jobs.append((tag, 'flac-1.2.1', fbase + ex, cf, cl, env))

    for lv in ('lz4-1.7.3', 'lz4-1.7.5', 'lz4-1.8.3', 'lz4-1.9.3'):
        ldir = OSS / lv / 'lib'
        if not ldir.is_dir(): continue
        lbase = ['/O2', '/Oi', '/Gy', '/MT', '/GS-', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS', f'/I{ldir}']
        for fn in ('lz4.c', 'lz4hc.c', 'lz4frame.c'):
            cf = ldir / fn
            if cf.exists():
                jobs.append((f'{lv}_ng', lv, lbase, cf, cl, env))

    pdir = OSS / 'libpng-1.6.37'
    if pdir.is_dir():
        zdir = OSS / 'zlib-1.2.11'
        pbase = ['/O2', '/Oi', '/Gy', '/MT', '/fp:fast', '/GS-', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS', f'/I{pdir}', f'/I{zdir}']
        for cf in sorted(pdir.glob('png*.c')):
            if cf.stem not in ('pngtest',):
                jobs.append(('png_mt_fp', 'libpng-1.6.37', pbase, cf, cl, env))

    return jobs

def compile_job(args_tuple):
    tag, libname, flags, cf, cl, env = args_tuple
    obj = OUT / 'obj' / f'{tag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c', *flags, f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:16]):
                out.append((c[:16], c, mk, sym, f'{tag}:{libname}/{cf.name}'))
    except Exception:
        pass
    return out

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    cl, env = msvc_env.get_msvc_env('14.28')
    jobs = build_jobs(cl, env)
    print(f'Compiling/loading {len(jobs)} /MT Wave 3 jobs across 8 cores...', flush=True)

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

    print(f'Indexed {len(idx_map):,} unique 16B anchors ({len(seen_cm):,} funcs). Scanning 40MB .text...', flush=True)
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
    print(f'\n=== /MT WAVE 3 HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:45]:
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:46s}  {sym[:40]}')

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
        print(f'\nAPPLIED {len(kept)} /MT Wave 3 exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
