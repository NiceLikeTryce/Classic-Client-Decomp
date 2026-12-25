"""8-core MEGA safe-upgrade sweeper across ALL embedded OSS C libraries on disk (both /GS- and /GS):
curl-7.75.0, libpng-1.6.37, zlib-1.2.11/1.2.8, jpeg-6b, lua-5.1.4, expat-1.95.5,
flac-1.2.1, libvorbis-1.3.7, libogg-1.3.5, lz4-1.9.3, freetype-2.10.2/2.10.1, pcre-8.44/8.42,
SDL2-2.0.16/2.0.14, libvpx-1.8.0 (C), dav1d-0.5.2 (C).
Finds both brand-new non-overlapping 16B-aligned exact matches AND safe strictly-containing upgrades."""
import argparse, bisect, csv, glob, os, shutil, subprocess, sys
from concurrent.futures import ThreadPoolExecutor, as_completed
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
OSS = 'scratch/oss_src'

def collect_jobs():
    jobs = []
    for gs_tag, gs_flag in [('nogs', '/GS-'), ('gs', '/GS')]:
        common = ['/O2', '/Oi', '/Gy', gs_flag, '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS', '/D_WINSOCK_DEPRECATED_NO_WARNINGS']

        # 1. curl-7.75.0
        if os.path.isdir(f'{OSS}/curl-7.75.0/lib'):
            cfl = [*common, '/DCURL_STATICLIB', '/DBUILDING_LIBCURL', '/DWIN32', '/D_WIN32',
                   '/DUSE_WINDOWS_SSPI', '/DUSE_SCHANNEL', '/DENABLE_IPV6', '/DUSE_THREADS_WIN32',
                   '/DUSE_WIN32_IDN', '/DWANT_IDN_PROTOTYPES', '/DHAVE_LIBZ', '/DHAVE_ZLIB_H', '/DCURL_DISABLE_FTP',
                   f'/I{OSS}/curl-7.75.0/include', f'/I{OSS}/curl-7.75.0/lib', f'/I{OSS}/zlib-1.2.11']
            for cf in sorted(glob.glob(f'{OSS}/curl-7.75.0/lib/**/*.c', recursive=True)):
                jobs.append((f'curl-7.75.0_{gs_tag}', 'curl-7.75.0', cf, cfl))

        # 2. libpng-1.6.37
        if os.path.isdir(f'{OSS}/libpng-1.6.37'):
            pconf = f'{OSS}/libpng-1.6.37/pnglibconf.h'
            if not os.path.exists(pconf) and os.path.exists(f'{OSS}/libpng-1.6.37/scripts/pnglibconf.h.prebuilt'):
                shutil.copyfile(f'{OSS}/libpng-1.6.37/scripts/pnglibconf.h.prebuilt', pconf)
            pfl = [*common, f'/I{OSS}/libpng-1.6.37', f'/I{OSS}/zlib-1.2.11']
            for cf in sorted(glob.glob(f'{OSS}/libpng-1.6.37/*.c') + glob.glob(f'{OSS}/libpng-1.6.37/intel/*.c')):
                if 'example' in cf or 'pngtest' in cf: continue
                jobs.append((f'libpng-1.6.37_{gs_tag}', 'libpng-1.6.37', cf, pfl))

        # 3. zlib-1.2.11 & 1.2.8
        for zv in ('zlib-1.2.11', 'zlib-1.2.8'):
            if os.path.isdir(f'{OSS}/{zv}'):
                zfl = [*common, f'/I{OSS}/{zv}']
                for cf in sorted(glob.glob(f'{OSS}/{zv}/*.c')):
                    if any(k in os.path.basename(cf) for k in ('example', 'minigzip')): continue
                    jobs.append((f'{zv}_{gs_tag}', zv, cf, zfl))

        # 4. jpeg-6b
        if os.path.isdir(f'{OSS}/jpeg-6b'):
            jfl = [*common, f'/I{OSS}/jpeg-6b']
            for cf in sorted(glob.glob(f'{OSS}/jpeg-6b/*.c')):
                bn = os.path.basename(cf)
                if bn.startswith(('cjpeg', 'djpeg', 'jpegtran', 'rdjpgcom', 'wrjpgcom', 'example', 'ckconfig', 'jmemdos', 'jmemmac', 'jmemname', 'jmemansi')): continue
                jobs.append((f'jpeg-6b_{gs_tag}', 'jpeg-6b', cf, jfl))

        # 5. lua-5.1.4
        if os.path.isdir(f'{OSS}/lua-5.1.4/src'):
            lfl = [*common, f'/I{OSS}/lua-5.1.4/src']
            for cf in sorted(glob.glob(f'{OSS}/lua-5.1.4/src/*.c')):
                if os.path.basename(cf) in ('lua.c', 'luac.c', 'print.c'): continue
                jobs.append((f'lua-5.1.4_{gs_tag}', 'lua-5.1.4', cf, lfl))

        # 6. expat-1.95.5
        if os.path.isdir(f'{OSS}/expat-1.95.5/lib'):
            efl = [*common, '/DXML_STATIC', '/DCOMPILED_FROM_DSP', f'/I{OSS}/expat-1.95.5/lib']
            for cf in sorted(glob.glob(f'{OSS}/expat-1.95.5/lib/*.c')):
                jobs.append((f'expat-1.95.5_{gs_tag}', 'expat-1.95.5', cf, efl))

        # 7. libogg-1.3.5 + libvorbis-1.3.7
        if os.path.isdir(f'{OSS}/libogg-1.3.5/src'):
            ofl = [*common, f'/I{OSS}/libogg-1.3.5/include']
            for cf in sorted(glob.glob(f'{OSS}/libogg-1.3.5/src/*.c')):
                jobs.append((f'libogg-1.3.5_{gs_tag}', 'libogg-1.3.5', cf, ofl))
        if os.path.isdir(f'{OSS}/libvorbis-1.3.7/lib'):
            vfl = [*common, f'/I{OSS}/libvorbis-1.3.7/include', f'/I{OSS}/libvorbis-1.3.7/lib', f'/I{OSS}/libogg-1.3.5/include']
            for cf in sorted(glob.glob(f'{OSS}/libvorbis-1.3.7/lib/*.c')):
                if any(k in os.path.basename(cf) for k in ('barkmel', 'psytune', 'tone', 'test')): continue
                jobs.append((f'libvorbis-1.3.7_{gs_tag}', 'libvorbis-1.3.7', cf, vfl))

        # 8. lz4-1.9.3
        if os.path.isdir(f'{OSS}/lz4-1.9.3/lib'):
            lzfl = [*common, f'/I{OSS}/lz4-1.9.3/lib']
            for cf in sorted(glob.glob(f'{OSS}/lz4-1.9.3/lib/*.c')):
                jobs.append((f'lz4-1.9.3_{gs_tag}', 'lz4-1.9.3', cf, lzfl))

        # 9. freetype-2.10.2 & 2.10.1 (key modules)
        for ftv in ('freetype-2.10.2', 'freetype-2.10.1'):
            ft_dir = f'{OSS}/{ftv}'
            if os.path.isdir(ft_dir):
                ftfl = [*common, '/DFT2_BUILD_LIBRARY', f'/I{ft_dir}/include', f'/I{ft_dir}/src']
                ft_srcs = [
                    'src/base/ftbase.c', 'src/base/ftinit.c', 'src/base/ftsystem.c', 'src/base/ftdebug.c',
                    'src/base/ftbitmap.c', 'src/base/ftglyph.c', 'src/base/ftmm.c', 'src/base/ftstroke.c',
                    'src/base/ftsynth.c', 'src/base/ftbbox.c', 'src/base/ftlcdfil.c',
                    'src/sfnt/sfnt.c', 'src/truetype/truetype.c', 'src/cff/cff.c', 'src/pshinter/pshinter.c',
                    'src/psaux/psaux.c', 'src/psnames/psnames.c', 'src/smooth/smooth.c', 'src/raster/raster.c',
                    'src/autofit/autofit.c', 'src/type1/type1.c', 'src/cid/type1cid.c', 'src/gzip/ftgzip.c',
                ]
                for rel in ft_srcs:
                    cf = f'{ft_dir}/{rel}'
                    if os.path.exists(cf):
                        jobs.append((f'{ftv}_{gs_tag}', ftv, cf, ftfl))

        # 10. flac-1.2.1
        if os.path.isdir(f'{OSS}/flac-1.2.1/src/libFLAC'):
            flfl = [*common, '/DFLAC__NO_DLL', '/DFLAC__HAS_OGG=0', '/DVERSION="1.2.1"', '/DHAVE_CONFIG_H=0',
                    f'/I{OSS}/flac-1.2.1/include', f'/I{OSS}/flac-1.2.1/src/libFLAC/include']
            for cf in sorted(glob.glob(f'{OSS}/flac-1.2.1/src/libFLAC/*.c')):
                if 'ogg' in os.path.basename(cf): continue
                jobs.append((f'flac-1.2.1_{gs_tag}', 'flac-1.2.1', cf, flfl))

        # 11. pcre-8.44 & 8.42
        for pv in ('pcre-8.44', 'pcre-8.42'):
            pdir = f'{OSS}/{pv}'
            if os.path.isdir(pdir):
                pfl = [*common, '/DHAVE_CONFIG_H=0', '/DPCRE_STATIC', '/DSUPPORT_PCRE8', '/DSUPPORT_UTF', '/DSUPPORT_UCP',
                       '/DLINK_SIZE=2', '/DPARENS_NEST_LIMIT=250', '/DMATCH_LIMIT=10000000', '/DMATCH_LIMIT_RECURSION=10000000',
                       '/DNEWLINE=10', '/DPOSIX_MALLOC_THRESHOLD=10', '/DMAX_NAME_SIZE=32', '/DMAX_NAME_COUNT=10000',
                       f'/I{pdir}']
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
    od = 'scratch/oss_safe_upgrades_obj2'
    os.makedirs(od, exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')

    print(f'Compiling {len(jobs)} OSS C jobs (/GS- + /GS) across 8 cores...')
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
    print(f'Unique OSS templates (>=24B): {len(templates)}')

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
    print(f'=== ALL-OSS SAFE UPGRADES & NEW MATCHES: {len(hits)} funcs, gross={sum(x[0] for x in hits.values()):,}B, NET=+{net:,}B ===')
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
