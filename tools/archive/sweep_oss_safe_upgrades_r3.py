"""8-core MEGA safe-upgrade sweeper Round 3:
- dav1d-0.5.2 (all 44 .c x BITDEPTH=8/16 x HAVE_ASM=1/0 x /GS- & /GS)
- SDL2-2.0.16 (/Ob2 & 14.29) + SDL2-2.0.18 + SDL2-2.0.20
- freetype-2.9.0 + remaining freetype-2.10.2 modules (psaux/pshinter/winfnt/pcf/bdf/pfr/type42/lzw/cache/gxvalid/otvalid)
- libvorbis-1.3.5/1.3.6 + libogg-1.3.4 + pcre-8.39/8.45 + lz4-1.8.3
Strictly 100.00% masked byte-exact safe upgrades & new 16B-aligned matches."""
import argparse, bisect, csv, glob, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor, as_completed
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
OSS = 'scratch/oss_src'

DAV_CONFIG_H = """#pragma once
#define ARCH_AARCH64 0
#define ARCH_ARM 0
#define ARCH_PPC64LE 0
#define ARCH_X86 1
#define ARCH_X86_32 0
#define ARCH_X86_64 1
#define CONFIG_16BPC 1
#define CONFIG_8BPC 1
#define CONFIG_LOG 1
#define ENDIANNESS_BIG 0
#define HAVE_ALIGNED_MALLOC 1
#define HAVE_ASM {have_asm}
#define HAVE_POSIX_MEMALIGN 0
#define HAVE_UNISTD_H 0
#define HAVE_PTHREAD_GETAFFINITY_NP 0
#define HAVE_PTHREAD_SETAFFINITY_NP 0
#define HAVE_PTHREAD_SETNAME_NP 0
#define HAVE_PTHREAD_SET_NAME_NP 0
#define PREFIX 0
#define STACK_ALIGNMENT 16
#define TRIM_DSP_FUNCTIONS 0
#define UNICODE 1
#define _UNICODE 1
#define _WIN32_WINNT 0x0601
"""

DAV_VERSION_H = """#ifndef DAV1D_VERSION_H
#define DAV1D_VERSION_H
#define DAV1D_API_VERSION_MAJOR 3
#define DAV1D_API_VERSION_MINOR 1
#define DAV1D_API_VERSION_PATCH 0
#endif
"""

DAV_VCS_H = '#define DAV1D_VERSION "0.5.2"\n'

def setup_dav1d_cfgs():
    out = {}
    for ha in (1, 0):
        d = f'scratch/oss_safe_r3_cfg/dav_asm{ha}'
        os.makedirs(f'{d}/dav1d', exist_ok=True)
        open(f'{d}/config.h', 'w').write(DAV_CONFIG_H.format(have_asm=ha))
        open(f'{d}/dav1d/version.h', 'w').write(DAV_VERSION_H)
        open(f'{d}/vcs_version.h', 'w').write(DAV_VCS_H)
        out[ha] = d
    return out

def collect_jobs():
    jobs = []
    dav_cfgs = setup_dav1d_cfgs()

    for gs_tag, gs_flag in [('nogs', '/GS-'), ('gs', '/GS')]:
        common = ['/O2', '/Oi', '/Gy', gs_flag, '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS', '/D_WINSOCK_DEPRECATED_NO_WARNINGS']

        # 1. dav1d-0.5.2
        ddir = f'{OSS}/dav1d-0.5.2'
        if os.path.isdir(f'{ddir}/src'):
            dav_srcs = sorted(glob.glob(f'{ddir}/src/*.c') + glob.glob(f'{ddir}/src/x86/*.c') + glob.glob(f'{ddir}/src/win32/*.c'))
            for ha, cdir in dav_cfgs.items():
                dfl = [*common, f'/I{cdir}', f'/I{ddir}', f'/I{ddir}/include', f'/I{ddir}/include/compat/msvc', f'/I{ddir}/src']
                for cf in dav_srcs:
                    bn = os.path.basename(cf)
                    if '_tmpl.c' in bn:
                        for bd in (8, 16):
                            jobs.append((f'dav1d_ha{ha}_bd{bd}_{gs_tag}', 'dav1d-0.5.2', cf, [*dfl, f'/DBITDEPTH={bd}']))
                    else:
                        jobs.append((f'dav1d_ha{ha}_{gs_tag}', 'dav1d-0.5.2', cf, dfl))

        # 2. SDL2-2.0.16 (/Ob2) + SDL2-2.0.18 + SDL2-2.0.20
        skip_sdl = ('/android/', '/cocoa/', '/haiku/', '/os2/', '/psp/', '/vita/', '/unix/', '/linux/', '/x11/',
                    '/wayland/', '/kmsdrm/', '/emscripten/', '/nacl/', '/uikit/', '/winrt/', '/directfb/', '/offscreen/',
                    '/coreaudio/', '/alsa/', '/pulseaudio/', '/sndio/', '/oss/', '/jack/', '/openslES/', '/aaudio/',
                    '/nas/', '/fusionsound/', '/qsa/', '/netbsd/', '/sun/', '/dsp/', '/paudio/', '/arts/', '/esd/',
                    '/bsd/', '/darwin/', '/test/')
        for sv, extra_fl in [('SDL2-2.0.16', ['/Ob2']), ('SDL2-2.0.18', []), ('SDL2-2.0.20', [])]:
            sdir = f'{OSS}/{sv}'
            if os.path.isdir(f'{sdir}/src'):
                sfl = [*common, *extra_fl, '/DWIN32', '/D_WINDOWS', '/DSDL_STATIC_LIB', f'/I{sdir}/include', f'/I{sdir}/src']
                for cf in sorted(glob.glob(f'{sdir}/src/**/*.c', recursive=True)):
                    if any(k in cf.replace('\\', '/') for k in skip_sdl): continue
                    jobs.append((f'{sv}_{len(extra_fl)}_{gs_tag}', sv, cf, sfl))

        # 3. freetype-2.9.0 + remaining freetype-2.10.2 modules
        for ftv in ('freetype-2.9.0', 'freetype-2.10.2'):
            ft_dir = f'{OSS}/{ftv}'
            if os.path.isdir(ft_dir):
                ftfl = [*common, '/DFT2_BUILD_LIBRARY', f'/I{ft_dir}/include', f'/I{ft_dir}/src']
                ft_srcs = [
                    'src/base/ftbase.c', 'src/base/ftinit.c', 'src/base/ftsystem.c', 'src/base/ftbitmap.c',
                    'src/base/ftglyph.c', 'src/base/ftmm.c', 'src/base/ftstroke.c', 'src/base/ftsynth.c',
                    'src/base/ftbbox.c', 'src/base/ftlcdfil.c', 'src/base/ftfstype.c', 'src/base/ftgasp.c',
                    'src/base/ftgxval.c', 'src/base/ftotval.c', 'src/base/ftpatent.c', 'src/base/ftpfr.c',
                    'src/base/fttype1.c', 'src/base/ftwinfnt.c', 'src/sfnt/sfnt.c', 'src/truetype/truetype.c',
                    'src/cff/cff.c', 'src/pshinter/pshinter.c', 'src/psaux/psaux.c', 'src/psnames/psnames.c',
                    'src/smooth/smooth.c', 'src/raster/raster.c', 'src/autofit/autofit.c', 'src/type1/type1.c',
                    'src/cid/type1cid.c', 'src/gzip/ftgzip.c', 'src/lzw/ftlzw.c', 'src/pcf/pcf.c',
                    'src/bdf/bdf.c', 'src/pfr/pfr.c', 'src/type42/type42.c', 'src/winfonts/winfnt.c',
                    'src/cache/ftcache.c', 'src/gxvalid/gxvalid.c', 'src/otvalid/otvalid.c',
                ]
                for rel in ft_srcs:
                    cf = f'{ft_dir}/{rel}'
                    if os.path.exists(cf):
                        jobs.append((f'{ftv}_{gs_tag}', ftv, cf, ftfl))

        # 4. libvorbis-1.3.5 & 1.3.6 + pcre-8.39 & 8.45 + lz4-1.8.3
        for vv in ('libvorbis-1.3.5', 'libvorbis-1.3.6'):
            if os.path.isdir(f'{OSS}/{vv}/lib'):
                vfl = [*common, f'/I{OSS}/{vv}/include', f'/I{OSS}/{vv}/lib', f'/I{OSS}/libogg-1.3.5/include']
                for cf in sorted(glob.glob(f'{OSS}/{vv}/lib/*.c')):
                    if any(k in os.path.basename(cf) for k in ('barkmel', 'psytune', 'tone', 'test')): continue
                    jobs.append((f'{vv}_{gs_tag}', vv, cf, vfl))
        for pv in ('pcre-8.39', 'pcre-8.45'):
            pdir = f'{OSS}/{pv}'
            if os.path.isdir(pdir):
                pfl = [*common, '/DHAVE_CONFIG_H=0', '/DPCRE_STATIC', '/DSUPPORT_PCRE8', '/DSUPPORT_UTF', '/DSUPPORT_UCP',
                       '/DLINK_SIZE=2', '/DPARENS_NEST_LIMIT=250', '/DMATCH_LIMIT=10000000', '/DMATCH_LIMIT_RECURSION=10000000',
                       '/DNEWLINE=10', '/DPOSIX_MALLOC_THRESHOLD=10', '/DMAX_NAME_SIZE=32', '/DMAX_NAME_COUNT=10000', f'/I{pdir}']
                for cf in sorted(glob.glob(f'{pdir}/pcre_*.c')):
                    bn = os.path.basename(cf)
                    if any(k in bn for k in ('test', 'demo', 'grep', 'posix', '16', '32', 'ucd', 'chartables')): continue
                    jobs.append((f'{pv}_{gs_tag}', pv, cf, pfl))

    return jobs

def compile_job(idx, key, lib_name, cf, flags, od, cl, env):
    bn = os.path.basename(cf)
    obj = os.path.join(od, f'{key}_{idx}_{bn}.obj')
    if os.path.exists(obj):
        return lib_name, cf, obj, 0
    r = subprocess.run([cl, '/nologo', '/c', *flags, f'/Fo{obj}', cf], env=env, capture_output=True, text=True)
    return lib_name, cf, obj, r.returncode

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    jobs = collect_jobs()
    od = 'scratch/oss_safe_r3_obj'
    os.makedirs(od, exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')

    print(f'Compiling {len(jobs)} Round-3 OSS jobs across 8 cores...')
    objs = []
    with ThreadPoolExecutor(max_workers=8) as ex:
        futs = [ex.submit(compile_job, i, key, lib_name, cf, fl, od, cl, env) for i, (key, lib_name, cf, fl) in enumerate(jobs)]
        for f in as_completed(futs):
            lib_name, cf, obj, rc = f.result()
            if rc == 0 and os.path.exists(obj):
                objs.append((lib_name, cf, obj))
    print(f'Compiled ok={len(objs)}/{len(jobs)}')

    templates = {}
    for lib_name, cf, obj in objs:
        unit = f'third_party/{lib_name}/{os.path.basename(cf)}'
        for sym, code, mask in sp.parse_coff_obj(obj):
            if len(code) >= 24:
                templates.setdefault((len(code), code, mask), (lib_name, sym, unit))
    print(f'Unique Round-3 OSS templates (>=24B): {len(templates)}')

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    text = [s for s in pe.sections if s.Name.startswith(b'.text')][0]
    tva = BASE + text.VirtualAddress
    tdata = text.get_data()

    rows = list(csv.DictReader(open('config/functions.csv', encoding='utf-8')))
    assert len(rows) >= 248000
    m_rows = sorted((int(r['address'],16), int(r['address'],16)+int(r['size']), int(r['size'])) for r in rows if r['status']=='matched')
    m_st = [x[0] for x in m_rows]
    matched_vas = set(x[0] for x in m_rows)

    def get_overlaps(va, end):
        idx = max(0, bisect.bisect_right(m_st, va) - 10)
        out = []
        while idx < len(m_rows) and m_rows[idx][0] < end:
            if m_rows[idx][1] > va:
                out.append(m_rows[idx])
            idx += 1
        return out

    n = len(tdata)
    starts = [off for off in range(0, n, 16) if (off == 0 or tdata[off-1] == 0xCC) and tdata[off] != 0xCC]
    by_sz = {}
    for i, off in enumerate(starts):
        va = tva + off
        if va in matched_vas: continue
        end = starts[i+1] if i+1 < len(starts) else n
        while end > off and tdata[end-1] == 0xCC: end -= 1
        sz = end - off
        if sz >= 24: by_sz.setdefault(sz, []).append((off, va))

    hits = {}
    for (sz, code, mask), (tag, sym, unit) in templates.items():
        for off, va in by_sz.get(sz, ()):
            if va in hits: continue
            if all((b1 & m) == b2 for b1, b2, m in zip(tdata[off:off+sz], code, mask)):
                ovs = get_overlaps(va, va+sz)
                if all(o[0] >= va and o[1] <= va+sz for o in ovs):
                    ov_b = sum(o[2] for o in ovs)
                    if sz > ov_b:
                        hits[va] = (sz, ov_b, len(ovs), tag, sym, unit)

    net = sum(x[0] - x[1] for x in hits.values())
    print(f'=== ROUND-3 OSS SAFE UPGRADES & NEW MATCHES: {len(hits)} funcs, gross={sum(x[0] for x in hits.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, tag, sym, unit) in sorted(hits.items(), key=lambda kv: -(kv[1][0]-kv[1][1]))[:30]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:4d}B -> NET +{sz-ov_b:5d}B)  [{tag}] {sym[:45]}')

    if args.apply and hits:
        hit_ranges = sorted((va, va + sz) for va, (sz, _, _, _, _, _) in hits.items())
        h_st = [x[0] for x in hit_ranges]
        def inside_hit(va):
            i = bisect.bisect_right(h_st, va) - 1
            return i >= 0 and hit_ranges[i][0] <= va < hit_ranges[i][1]

        new_rows = []
        updated = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in hits:
                sz, ov_b, nov, tag, sym, unit = hits[va]
                r['size'] = str(sz)
                r['status'] = 'matched'
                r['unit'] = unit
                r['name'] = f'{sym}_{va:x}' if not sym.startswith('?') else f'{tag}_{va:x}'
                new_rows.append(r)
                updated.add(va)
            elif inside_hit(va):
                continue
            else:
                new_rows.append(r)
        for va, (sz, ov_b, nov, tag, sym, unit) in sorted(hits.items()):
            if va not in updated:
                new_rows.append({
                    'address': f'0x{va:016x}',
                    'rva': f'0x{va - BASE:08x}',
                    'size': str(sz),
                    'name': f'{sym}_{va:x}' if not sym.startswith('?') else f'{tag}_{va:x}',
                    'status': 'matched',
                    'unit': unit,
                    'unwind_rva': '',
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', encoding='utf-8', newline='') as f:
            w = csv.DictWriter(f, fieldnames=['address','rva','size','name','status','unit','unwind_rva'])
            w.writeheader()
            w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'APPLIED {len(hits)} matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
