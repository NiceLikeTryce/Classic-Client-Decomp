"""8-Core /MT TSUNAMI — Wave 2: ALL Remaining OSS Libraries Rebuilt with /MT (Static CRT)!

Batch 1658 PROVED WowClassic.exe links the CRT with /MT (5-byte call <crt_func>),
NOT /MD (6-byte call [__imp_<crt_func>]), instantly snapping +23,313B in pcre-8.36!
Previously we compiled ALL of these with /MD:
  - curl-7.75.0     (94KB+ unmatched band)
  - freetype-2.9.1  (323KB unmatched band)
  - SDL2-2.0.16     (291KB unmatched band)
  - imgui-1.84 / 0b06c4b2b0 (143KB unmatched band) — ALSO adds /std:c++17!
  - celt-0.10.0 / 0.11.0 + flac-1.2.1 (/fp:fast)
  - jpeg-6b + libpng-1.6.37 (/fp:fast) + lz4-1.7.3 + expat-1.95.5 + zlib-1.2.11

Uses 16B-anchor dict lookup (15-25s scan!) and safely replaces crooked sweep_templates_*/block_*
or tiny <= 16B stub blockers only when 100.000% byte-exact (diffs=0) and zero overlaps!
"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_freetype_all_mods import FT_ALL_MODULES

BASE = 0x140000000
OSS = Path('scratch/oss_src')
OUT = Path('scratch/mt_tsunami_oss')

SKIP_SDL = ('/android/', '/cocoa/', '/haiku/', '/os2/', '/psp/', '/vita/', '/unix/', '/linux/',
            '/x11/', '/wayland/', '/kmsdrm/', '/emscripten/', '/nacl/', '/uikit/', '/winrt/',
            '/directfb/', '/offscreen/', '/coreaudio/', '/alsa/', '/pulseaudio/', '/sndio/',
            '/oss/', '/jack/', '/openslES/', '/aaudio/', '/nas/', '/fusionsound/', '/qsa/',
            '/netbsd/', '/sun/', '/dsp/', '/paudio/', '/arts/', '/esd/', '/bsd/', '/darwin/', '/test/')

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('t4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

def build_jobs(cl, env):
    jobs = []
    # 1) libcurl 7.75.0 (/MT, /GS- & /GS, no-ldap & ftp)
    curl_dir = OSS / 'curl-7.75.0'
    zlib_dir = OSS / 'zlib-1.2.11'
    curl_base = ['/O2', '/Oi', '/Gy', '/MT', '/DNDEBUG', '/DCURL_STATICLIB', '/DBUILDING_LIBCURL',
                 '/DWIN32', '/D_WIN32', '/D_CRT_SECURE_NO_WARNINGS', '/D_WINSOCK_DEPRECATED_NO_WARNINGS',
                 '/DUSE_WINDOWS_SSPI', '/DUSE_SCHANNEL', '/DENABLE_IPV6', '/DUSE_THREADS_WIN32',
                 '/DUSE_WIN32_IDN', '/DHAVE_LIBZ', '/DHAVE_ZLIB_H', '/DWANT_IDN_PROTOTYPES',
                 f'/I{curl_dir / "include"}', f'/I{curl_dir / "lib"}', f'/I{zlib_dir}']
    for cf in sorted((curl_dir / 'lib').rglob('*.c')):
        for tag, extra in [('curl_ng', ['/GS-']), ('curl_gs', ['/GS']),
                           ('curl_noldap', ['/GS-', '/DCURL_DISABLE_LDAP', '/DCURL_DISABLE_LDAPS'])]:
            jobs.append((tag, 'curl-7.75.0', curl_base + extra, cf, cl, env))

    # 2) FreeType 2.9.1 (NO_INCREMENTAL, /MT, /GS- & /GS)
    ft_dir = OSS / 'freetype-2.9.1'
    ft_cfg = OUT / 'ft_cfg'
    ft_inc = ft_cfg / 'freetype/config'
    ft_inc.mkdir(parents=True, exist_ok=True)
    ft_opt = ft_inc / 'ftoption.h'
    if not ft_opt.exists():
        txt = (ft_dir / 'include/freetype/config/ftoption.h').read_text(encoding='utf-8')
        ft_opt.write_text(txt.replace('#define FT_CONFIG_OPTION_INCREMENTAL', '/* disabled */'), encoding='utf-8')
    ft_base = ['/O2', '/Oi', '/Gy', '/MT', '/DNDEBUG', '/DFT2_BUILD_LIBRARY', '/D_CRT_SECURE_NO_WARNINGS',
               f'/I{ft_cfg}', f'/I{ft_dir / "include"}', f'/I{ft_dir / "src"}']
    for mod in FT_ALL_MODULES:
        cf = ft_dir / mod
        if cf.exists():
            for tag, extra in [('ft_ng', ['/GS-']), ('ft_gs', ['/GS'])]:
                jobs.append((tag, 'freetype-2.9.1', ft_base + extra, cf, cl, env))

    # 3) SDL2 2.0.16 (EGL=0/ES2=0/YUV=0 & default, /MT)
    sdl_dir = OSS / 'SDL2-2.0.16'
    sdl_base = ['/O2', '/Oi', '/Gy', '/MT', '/DNDEBUG', '/DWIN32', '/D_WINDOWS', '/DSDL_STATIC_LIB',
                '/D_CRT_SECURE_NO_WARNINGS', '/D_WINSOCK_DEPRECATED_NO_WARNINGS',
                f'/I{sdl_dir / "include"}', f'/I{sdl_dir / "src"}']
    for cf in sorted((sdl_dir / 'src').rglob('*.c')):
        norm = str(cf).replace('\\', '/')
        if any(s in norm for s in SKIP_SDL): continue
        for tag, extra in [
            ('sdl_ng', ['/GS-']),
            ('sdl_noegl', ['/GS-', '/DSDL_VIDEO_OPENGL_EGL=0', '/DSDL_VIDEO_OPENGL_ES2=0', '/DSDL_VIDEO_RENDER_OGL_ES2=0']),
            ('sdl_noyuv', ['/GS-', '/DSDL_VIDEO_OPENGL_EGL=0', '/DSDL_VIDEO_OPENGL_ES2=0', '/DSDL_VIDEO_RENDER_OGL_ES2=0', '/DSDL_HAVE_YUV=0']),
        ]:
            jobs.append((tag, 'SDL2-2.0.16', sdl_base + extra, cf, cl, env))

    # 4) ImGui 1.84 & 0b06c4b2b0 (/MT + /std:c++17 + ImDrawIdx=unsigned int!)
    for iv in ('imgui-1.84', 'imgui-0b06c4b2b0281a8aced61f276bb3f6ad0f6f9180'):
        idir = OSS / iv
        if not idir.is_dir(): continue
        libname = 'imgui-1.84' if iv == 'imgui-1.84' else 'imgui'
        for cf in sorted(idir.glob('*.cpp')):
            for tag, extra in [
                (f'{libname}_ng', ['/GS-']),
                (f'{libname}_gs', ['/GS']),
                (f'{libname}_idx32', ['/GS-', '/DImDrawIdx=unsigned int']),
            ]:
                flags = ['/O2', '/Oi', '/Gy', '/MT', '/EHs-c-', '/std:c++17', '/DNDEBUG',
                         '/D_CRT_SECURE_NO_WARNINGS', f'/I{idir}'] + extra
                jobs.append((tag, libname, flags, cf, cl, env))

    # 5) jpeg-6b (/MT, /GS- & /GS)
    jdir = OSS / 'jpeg-6b'
    if jdir.is_dir():
        jbase = ['/O2', '/Oi', '/Gy', '/MT', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS', f'/I{jdir}']
        for cf in sorted(jdir.glob('*.c')):
            if cf.stem in ('cjpeg', 'djpeg', 'rdjpgcom', 'wrjpgcom', 'jpegtran', 'ansi2knr', 'jmemansi', 'jmemdos', 'jmemmac', 'jmemname', 'example', 'ckconfig'):
                continue
            for tag, extra in [('jpg_ng', ['/GS-']), ('jpg_gs', ['/GS'])]:
                jobs.append((tag, 'jpeg-6b', jbase + extra, cf, cl, env))

    # 6) CELT 0.10.0 / 0.11.0 (/MT + /fp:fast + /GS- & /GS)
    for cv in ('celt-0.10.0', 'celt-0.11.0'):
        cdir = OSS / cv / 'libcelt'
        if not cdir.is_dir(): continue
        cbase = ['/O2', '/Oi', '/Gy', '/MT', '/fp:fast', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS',
                 '/DVAR_ARRAYS', f'/I{OSS / cv}', f'/I{cdir}']
        for cf in sorted(cdir.glob('*.c')):
            if cf.stem.startswith('test'): continue
            for tag, extra in [(f'{cv}_ng', ['/GS-']), (f'{cv}_gs', ['/GS'])]:
                jobs.append((tag, cv, cbase + extra, cf, cl, env))

    # 7) FLAC 1.2.1 (/MT + /fp:fast + /GS- & /GS)
    flac_src = OSS / 'flac-1.2.1' / 'src' / 'libFLAC'
    if flac_src.is_dir():
        fbase = ['/O2', '/Oi', '/Gy', '/MT', '/fp:fast', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS',
                 '/DFLAC__NO_DLL', '/DVERSION="1.2.1"', f'/I{OSS / "flac-1.2.1" / "include"}', f'/I{flac_src / "include"}']
        for cf in sorted(flac_src.glob('*.c')):
            for tag, extra in [('flac_ng', ['/GS-']), ('flac_gs', ['/GS'])]:
                jobs.append((tag, 'flac-1.2.1', fbase + extra, cf, cl, env))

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
    print(f'Compiling/loading {len(jobs)} /MT OSS TSUNAMI jobs across 8 cores...', flush=True)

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
    print(f'\n=== /MT OSS TSUNAMI HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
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
        print(f'\nAPPLIED {len(kept)} /MT OSS exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
