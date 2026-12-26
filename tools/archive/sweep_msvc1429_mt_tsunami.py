"""8-Core MSVC 14.29 /MT TSUNAMI!
Batch 1664 just proved dav1d-0.5.2 matches MSVC 14.29 /MT (5/5 hits: ipred_z3_c 574B,
2x backup2x8 636B, av1_ref_frame_type 84B, get_uni_comp_ref_idx 65B) when 14.28 missed!
Sweeps ALL major remaining libraries with MSVC 14.29 /MT:
  1) dav1d-0.5.2 (14.29 /MT /Ox /O1 /Os /fp:fast /arch:AVX /arch:AVX2 /GS /GS-)
  2) curl-7.75.0 curl_lean (14.29 /MT /GS- & /GS & /Ob1)
  3) FreeType 2.9.1 NO_INCREMENTAL (14.29 /MT /GS- & /GS)
  4) FLAC 1.2.1 + CELT 0.10/0.11 (/fp:fast, 14.29 /MT /GS- & /GS)
  5) ImGui 0b06c4b2b0 exact w60_set_gs & w58_dc30_gs (14.29 /MT /GS /std:c++17)
"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_dav1d_052 import collect_dav1d_c_files, CONFIG_H_TMPL, VERSION_H, VCS_VERSION_H
from sweep_freetype_all_mods import FT_ALL_MODULES

BASE = 0x140000000
OSS = Path('scratch/oss_src')
OUT = Path('scratch/msvc1429_mt_tsunami')

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('pb_1', 't4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

def build_jobs(cl, env):
    jobs = []
    # 1) dav1d-0.5.2 (14.29 /MT)
    dav_dir = OSS / 'dav1d-0.5.2'
    dcfg = OUT / 'dav_cfg_ha0'
    dcfg.mkdir(parents=True, exist_ok=True)
    (dcfg / 'config.h').write_text(CONFIG_H_TMPL.format(have_asm=0), encoding='utf-8')
    (dcfg / 'vcs_version.h').write_text(VCS_VERSION_H, encoding='utf-8')
    (dcfg / 'dav1d').mkdir(exist_ok=True)
    (dcfg / 'dav1d' / 'version.h').write_text(VERSION_H, encoding='utf-8')
    dav_files = collect_dav1d_c_files()
    for tag, fl in [
        ('d29_o1',   ['/O1', '/Oi', '/Gy', '/MT', '/GS-']),
        ('d29_os',   ['/Os', '/Oi', '/Gy', '/MT', '/GS-']),
        ('d29_fp',   ['/O2', '/Oi', '/Gy', '/MT', '/GS-', '/fp:fast']),
        ('d29_avx',  ['/O2', '/Oi', '/Gy', '/MT', '/GS-', '/arch:AVX']),
        ('d29_avx2', ['/O2', '/Oi', '/Gy', '/MT', '/GS-', '/arch:AVX2']),
        ('d29_ob2',  ['/O2', '/Oi', '/Gy', '/MT', '/GS-', '/Ob2']),
        ('d29_nogc', ['/O2', '/Oi', '/MT', '/GS-']),
    ]:
        for bd in (8, 16):
            base = ['/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS', '/D_WIN32_WINNT=0x0601',
                    '/DUNICODE', '/D_UNICODE', f'/DBITDEPTH={bd}',
                    f'/I{dav_dir / "include/compat/msvc"}', f'/I{dcfg}', f'/I{dcfg / "dav1d"}',
                    f'/I{dav_dir}', f'/I{dav_dir / "include"}', f'/I{dav_dir / "src"}'] + fl
            for cf in dav_files:
                jobs.append((f'{tag}_bd{bd}', 'dav1d-0.5.2', base, cf, cl, env))

    # 2) curl-7.75.0 lean (14.29 /MT)
    cdir = OSS / 'curl-7.75.0'
    zdir = OSS / 'zlib-1.2.11'
    LEAN = ['/DCURL_DISABLE_FTP', '/DCURL_DISABLE_LDAP', '/DCURL_DISABLE_LDAPS',
            '/DCURL_DISABLE_DICT', '/DCURL_DISABLE_GOPHER', '/DCURL_DISABLE_IMAP',
            '/DCURL_DISABLE_POP3', '/DCURL_DISABLE_RTSP', '/DCURL_DISABLE_SMB',
            '/DCURL_DISABLE_SMTP', '/DCURL_DISABLE_TELNET', '/DCURL_DISABLE_TFTP']
    cbase = ['/O2', '/Oi', '/Gy', '/MT', '/DNDEBUG', '/DCURL_STATICLIB', '/DBUILDING_LIBCURL',
             '/DWIN32', '/D_WIN32', '/D_CRT_SECURE_NO_WARNINGS', '/D_WINSOCK_DEPRECATED_NO_WARNINGS',
             '/DUSE_WINDOWS_SSPI', '/DUSE_SCHANNEL', '/DENABLE_IPV6', '/DUSE_THREADS_WIN32',
             '/DUSE_WIN32_IDN', '/DHAVE_LIBZ', '/DHAVE_ZLIB_H', '/DWANT_IDN_PROTOTYPES',
             f'/I{cdir / "include"}', f'/I{cdir / "lib"}', f'/I{zdir}'] + LEAN
    for cf in sorted((cdir / 'lib').rglob('*.c')):
        for tag, ex in [('c29_ng', ['/GS-']), ('c29_gs', ['/GS'])]:
            jobs.append((tag, 'curl-7.75.0', cbase + ex, cf, cl, env))

    # 3) FreeType 2.9.1 (14.29 /MT)
    fdir = OSS / 'freetype-2.9.1'
    fcfg = Path('scratch/mt_tsunami_oss/ft_cfg')
    fbase = ['/O2', '/Oi', '/Gy', '/MT', '/DNDEBUG', '/DFT2_BUILD_LIBRARY', '/D_CRT_SECURE_NO_WARNINGS',
             f'/I{fcfg}', f'/I{fdir / "include"}', f'/I{fdir / "src"}']
    for mod in FT_ALL_MODULES:
        cf = fdir / mod
        if cf.exists():
            for tag, ex in [('f29_ng', ['/GS-']), ('f29_gs', ['/GS'])]:
                jobs.append((tag, 'freetype-2.9.1', fbase + ex, cf, cl, env))

    # 4) FLAC 1.2.1 + CELT 0.10/0.11 (/fp:fast, 14.29 /MT)
    flac_src = OSS / 'flac-1.2.1' / 'src' / 'libFLAC'
    if flac_src.is_dir():
        flb = ['/O2', '/Oi', '/Gy', '/MT', '/fp:fast', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS',
               '/DFLAC__NO_DLL', '/DVERSION="1.2.1"', f'/I{OSS / "flac-1.2.1" / "include"}', f'/I{flac_src / "include"}']
        for cf in sorted(flac_src.glob('*.c')):
            for tag, ex in [('fl29_ng', ['/GS-']), ('fl29_gs', ['/GS'])]:
                jobs.append((tag, 'flac-1.2.1', flb + ex, cf, cl, env))
    for cv in ('celt-0.10.0', 'celt-0.11.0'):
        cd = OSS / cv / 'libcelt'
        if cd.is_dir():
            cb = ['/O2', '/Oi', '/Gy', '/MT', '/fp:fast', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS',
                  '/DVAR_ARRAYS', f'/I{OSS / cv}', f'/I{cd}']
            for cf in sorted(cd.glob('*.c')):
                if cf.stem.startswith('test'): continue
                jobs.append((f'{cv}_29_ng', cv, cb + ['/GS-'], cf, cl, env))

    # 5) ImGui 0b06c4b2b0 w60_set_gs & w58_dc30_gs (14.29 /MT /GS /std:c++17)
    for vn in ('w60_set', 'w58_dc30'):
        vdir = Path(f'scratch/imgui_mega_v4/ov_{vn}')
        if not vdir.is_dir(): continue
        for fn in ('imgui.cpp', 'imgui_draw.cpp', 'imgui_tables.cpp', 'imgui_widgets.cpp'):
            cf = vdir / fn
            if cf.exists():
                fl = ['/O2', '/Oi', '/Gy', '/MT', '/GS', '/EHs-c-', '/std:c++17', '/DNDEBUG',
                      '/D_CRT_SECURE_NO_WARNINGS', f'/I{vdir}']
                jobs.append((f'ig29_{vn}', 'imgui', fl, cf, cl, env))
                jobs.append((f'ig29_{vn}_32', 'imgui', fl + ['/DImDrawIdx=unsigned int'], cf, cl, env))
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

    cl, env = msvc_env.get_msvc_env('14.29')
    jobs = build_jobs(cl, env)
    print(f'Compiling/loading {len(jobs)} MSVC 14.29 /MT TSUNAMI jobs across 8 cores...', flush=True)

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
    print(f'\n=== MSVC 14.29 /MT TSUNAMI HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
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
        print(f'\nAPPLIED {len(kept)} MSVC 14.29 /MT exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
