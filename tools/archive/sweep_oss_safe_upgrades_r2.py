"""8-core MEGA safe-upgrade sweeper Round 2 across remaining OSS libraries on disk:
libvpx-1.8.0 (C), dav1d-0.5.2 (C), SDL2-2.0.14/16/18/20, imgui-1.84 + git snapshots,
celt-0.11.x/0.7.1, freetype-2.10.0/2.10.4/2.9.1 (all modules), curl-7.75.0 (http_only & /Ob2)."""
import argparse, bisect, csv, glob, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor, as_completed
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
OSS = 'scratch/oss_src'

def ensure_vpx_config_h(cfg_dir):
    os.makedirs(cfg_dir, exist_ok=True)
    p = os.path.join(cfg_dir, 'vpx_config.h')
    if not os.path.exists(p):
        open(p, 'w').write(
            '#pragma once\n'
            '#define ARCH_X86 0\n#define ARCH_X86_64 1\n#define HAVE_MMX 1\n#define HAVE_SSE 1\n'
            '#define HAVE_SSE2 1\n#define HAVE_SSE3 1\n#define HAVE_SSSE3 1\n#define HAVE_SSE4_1 1\n'
            '#define HAVE_AVX 1\n#define HAVE_AVX2 1\n#define HAVE_VPX_PORTS 1\n'
            '#define CONFIG_DEPENDENCY_TRACKING 1\n#define CONFIG_EXTERNAL_BUILD 0\n'
            '#define CONFIG_INSTALL_DOCS 0\n#define CONFIG_INSTALL_BINS 0\n#define CONFIG_INSTALL_LIBS 1\n'
            '#define CONFIG_INSTALL_SRCS 0\n#define CONFIG_DEBUG 0\n#define CONFIG_GPROF 0\n'
            '#define CONFIG_GCOV 0\n#define CONFIG_RVCT 0\n#define CONFIG_GCC 0\n#define CONFIG_MSVS 1\n'
            '#define CONFIG_PIC 0\n#define CONFIG_BIG_ENDIAN 0\n#define CONFIG_CODEC_SRCS 0\n'
            '#define CONFIG_DEBUG_LIBS 0\n#define CONFIG_DEQUANT_TOKENS 0\n#define CONFIG_DC_RECON 0\n'
            '#define CONFIG_RUNTIME_CPU_DETECT 1\n#define CONFIG_POSTPROC 0\n#define CONFIG_VP9_POSTPROC 0\n'
            '#define CONFIG_MULTITHREAD 1\n#define CONFIG_INTERNAL_STATS 0\n'
            '#define CONFIG_VP8_ENCODER 1\n#define CONFIG_VP8_DECODER 1\n'
            '#define CONFIG_VP9_ENCODER 1\n#define CONFIG_VP9_DECODER 1\n'
            '#define CONFIG_VP8 1\n#define CONFIG_VP9 1\n#define CONFIG_ENCODERS 1\n#define CONFIG_DECODERS 1\n'
            '#define CONFIG_STATIC_MSVCRT 0\n#define CONFIG_SPATIAL_RESAMPLING 1\n#define CONFIG_REALTIME_ONLY 0\n'
            '#define CONFIG_ONTHEFLY_BITPACKING 0\n#define CONFIG_ERROR_CONCEALMENT 0\n#define CONFIG_SHARED 0\n'
            '#define CONFIG_STATIC 1\n#define CONFIG_SMALL 0\n#define CONFIG_POSTPROC_VISUALIZER 0\n'
            '#define CONFIG_OS_SUPPORT 1\n#define CONFIG_UNIT_TESTS 0\n#define CONFIG_WEBM_IO 0\n'
            '#define CONFIG_LIBYUV 0\n#define CONFIG_DECODE_PERF_TESTS 0\n#define CONFIG_ENCODE_PERF_TESTS 0\n'
            '#define CONFIG_MULTI_RES_ENCODING 0\n#define CONFIG_TEMPORAL_DENOISING 1\n'
            '#define CONFIG_VP9_TEMPORAL_DENOISING 0\n#define CONFIG_COEFFICIENT_RANGE_CHECKING 0\n'
            '#define CONFIG_VP9_HIGHBITDEPTH 0\n#define CONFIG_BETTER_HW_COMPATIBILITY 0\n'
            '#define CONFIG_EXPERIMENTAL 0\n#define CONFIG_SIZE_LIMIT 0\n#define CONFIG_SPATIAL_SVC 0\n'
            '#define CONFIG_FP_MB_STATS 0\n#define CONFIG_EMULATE_HARDWARE 0\n#define CONFIG_MISC_FIXES 0\n'
            '#define inline __inline\n'
        )
    # Also vpx_version.h & vpx_dsp_rtcd.h stubs if missing
    vp = os.path.join(cfg_dir, 'vpx_version.h')
    if not os.path.exists(vp):
        open(vp, 'w').write('#define VERSION_MAJOR 1\n#define VERSION_MINOR 8\n#define VERSION_PATCH 0\n#define VERSION_STRING_NOSP "v1.8.0"\n#define VERSION_STRING " v1.8.0"\n')

def collect_jobs():
    jobs = []
    vpx_cfg = 'scratch/oss_safe_r2_cfg'
    ensure_vpx_config_h(vpx_cfg)

    for gs_tag, gs_flag in [('nogs', '/GS-'), ('gs', '/GS')]:
        common = ['/O2', '/Oi', '/Gy', gs_flag, '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS', '/D_WINSOCK_DEPRECATED_NO_WARNINGS']

        # 1. libvpx-1.8.0 C files
        vpx_dir = f'{OSS}/libvpx-1.8.0'
        if os.path.isdir(vpx_dir):
            vfl = [*common, f'/I{vpx_cfg}', f'/I{vpx_dir}']
            for sub in ('vp8', 'vp9', 'vpx', 'vpx_dsp', 'vpx_mem', 'vpx_scale', 'vpx_util'):
                for cf in sorted(glob.glob(f'{vpx_dir}/{sub}/**/*.c', recursive=True)):
                    bn = os.path.basename(cf)
                    if any(k in bn for k in ('highbd', 'avx512', 'neon', 'msa', 'vsx', 'arm', 'mips', 'ppc', 'test')):
                        continue
                    jobs.append((f'vpx_{gs_tag}', 'libvpx-1.8.0', cf, vfl))

        # 2. SDL2-2.0.16 & 2.0.14 (most likely Classic 1.14.2 versions)
        for sv in ('SDL2-2.0.16', 'SDL2-2.0.14'):
            sdir = f'{OSS}/{sv}'
            if os.path.isdir(f'{sdir}/src'):
                sfl = [*common, '/DWIN32', '/D_WINDOWS', '/DSDL_STATIC_LIB',
                       f'/I{sdir}/include', f'/I{sdir}/src']
                for cf in sorted(glob.glob(f'{sdir}/src/**/*.c', recursive=True)):
                    norm = cf.replace('\\', '/')
                    if any(k in norm for k in ('/android/', '/cocoa/', '/haiku/', '/os2/', '/psp/', '/vita/', '/unix/', '/linux/', '/x11/', '/wayland/', '/kmsdrm/', '/emscripten/', '/nacl/', '/uikit/', '/winrt/', '/directfb/', '/offscreen/', '/coreaudio/', '/alsa/', '/pulseaudio/', '/sndio/', '/oss/', '/jack/', '/openslES/', '/aaudio/', '/nas/', '/fusionsound/', '/qsa/', '/netbsd/', '/sun/', '/dsp/', '/paudio/', '/arts/', '/esd/', '/bsd/', '/darwin/', '/test/')):
                        continue
                    jobs.append((f'{sv}_{gs_tag}', sv, cf, sfl))

        # 3. imgui-1.84 + git snapshots
        for idir in sorted(glob.glob(f'{OSS}/imgui-*')):
            if not os.path.isdir(idir): continue
            tag = os.path.basename(idir)
            ifl = [*common, '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', f'/I{idir}']
            for cf in sorted(glob.glob(f'{idir}/imgui*.cpp')):
                if 'demo' in os.path.basename(cf): continue
                jobs.append((f'{tag}_{gs_tag}', tag, cf, ifl))

        # 4. freetype-2.10.0, 2.10.4, 2.9.1 (all key modules)
        for ftv in ('freetype-2.10.0', 'freetype-2.10.4', 'freetype-2.9.1'):
            ft_dir = f'{OSS}/{ftv}'
            if os.path.isdir(ft_dir):
                ftfl = [*common, '/DFT2_BUILD_LIBRARY', f'/I{ft_dir}/include', f'/I{ft_dir}/src']
                ft_srcs = [
                    'src/base/ftbase.c', 'src/base/ftinit.c', 'src/base/ftsystem.c',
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

        # 5. celt-0.11.3 & 0.7.1
        for cv in ('celt-0.11.3', 'celt-0.7.1'):
            cdir = f'{OSS}/{cv}/libcelt'
            if os.path.isdir(cdir):
                cfl = [*common, '/DHAVE_CONFIG_H=0', '/DRESTRICT=', '/Dinline=__inline', '/DUSE_ALLOCA=0', '/DVAR_ARRAYS=0',
                       f'/I{cdir}', f'/I{OSS}/{cv}']
                for cf in sorted(glob.glob(f'{cdir}/*.c')):
                    if 'test' in os.path.basename(cf): continue
                    jobs.append((f'{cv}_{gs_tag}', cv, cf, cfl))

        # 6. curl-7.75.0 with /Ob2 and HTTP_ONLY
        if os.path.isdir(f'{OSS}/curl-7.75.0/lib'):
            cfl_ob2 = ['/O2', '/Ob2', '/Oi', '/Gy', gs_flag, '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS', '/D_WINSOCK_DEPRECATED_NO_WARNINGS',
                       '/DCURL_STATICLIB', '/DBUILDING_LIBCURL', '/DWIN32', '/D_WIN32',
                       '/DUSE_WINDOWS_SSPI', '/DUSE_SCHANNEL', '/DENABLE_IPV6', '/DUSE_THREADS_WIN32',
                       '/DUSE_WIN32_IDN', '/DWANT_IDN_PROTOTYPES', '/DHAVE_LIBZ', '/DHAVE_ZLIB_H', '/DCURL_DISABLE_FTP',
                       f'/I{OSS}/curl-7.75.0/include', f'/I{OSS}/curl-7.75.0/lib', f'/I{OSS}/zlib-1.2.11']
            for cf in sorted(glob.glob(f'{OSS}/curl-7.75.0/lib/**/*.c', recursive=True)):
                jobs.append((f'curl_ob2_{gs_tag}', 'curl-7.75.0', cf, cfl_ob2))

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
    od = 'scratch/oss_safe_r2_obj'
    os.makedirs(od, exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')

    print(f'Compiling {len(jobs)} Round-2 OSS jobs across 8 cores...')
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
    print(f'Unique Round-2 OSS templates (>=24B): {len(templates)}')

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
    print(f'=== ROUND-2 OSS SAFE UPGRADES & NEW MATCHES: {len(hits)} funcs, gross={sum(x[0] for x in hits.values()):,}B, NET=+{net:,}B ===')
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
