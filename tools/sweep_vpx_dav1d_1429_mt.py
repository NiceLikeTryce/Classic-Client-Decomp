"""8-Core libvpx 1.8.0 + dav1d 0.5.2 (HAVE_ASM=1) MSVC 14.29 /MT Mega-Sweeper!

Targets 741,192B unmatched in the video decoder bands:
  - dav1d 0.5.2:  0x14229e000..0x142310000 (401,251B unmatched!)
  - libvpx 1.8.0: 0x142310000..0x142370000 (339,941B unmatched!)

Batch 1664 PROVED dav1d-0.5.2 was compiled with MSVC 14.29 /MT (NOT 14.28!).
Previously sweep_libvpx_180.py ONLY ran MSVC 14.28, and sweep_dav1d_mt_flags.py ONLY ran HAVE_ASM=0!
Uses 16B-anchor dict lookup + safe fake-blocker rescue + strict 100.000% byte-exact match!
"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_libvpx_180 import VPX_CONFIG_H, VPX_CONFIG_ASM, VPX_VERSION_H, gen_rtcd_headers, collect_vpx_sources
from sweep_dav1d_052 import collect_dav1d_c_files, CONFIG_H_TMPL, VERSION_H, VCS_VERSION_H

BASE = 0x140000000
VPX_DIR = Path('scratch/oss_src/libvpx-1.8.0')
DAV_DIR = Path('scratch/oss_src/dav1d-0.5.2')
OUT = Path('scratch/vpx_dav1d_1429_mt')

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('pb_1', 't4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

def setup_vpx_cfg():
    tdir = OUT / 'vpx_cfg'
    tdir.mkdir(parents=True, exist_ok=True)
    if not (tdir / 'vpx_dsp_rtcd.h').exists():
        (tdir / 'vpx_config.h').write_text(VPX_CONFIG_H, encoding='utf-8')
        (tdir / 'vpx_config.asm').write_text(VPX_CONFIG_ASM, encoding='utf-8')
        (tdir / 'vpx_version.h').write_text(VPX_VERSION_H, encoding='utf-8')
        gen_rtcd_headers(tdir)
    return tdir

def setup_dav_cfg(ha):
    d = OUT / f'dav_cfg_ha{ha}'
    d.mkdir(parents=True, exist_ok=True)
    (d / 'config.h').write_text(CONFIG_H_TMPL.format(have_asm=ha), encoding='utf-8')
    (d / 'vcs_version.h').write_text(VCS_VERSION_H, encoding='utf-8')
    (d / 'dav1d').mkdir(exist_ok=True)
    (d / 'dav1d' / 'version.h').write_text(VERSION_H, encoding='utf-8')
    return d

def compile_job(args_tuple):
    tag, libname, flags, cf, cl, env = args_tuple
    obj = OUT / 'obj' / f'{tag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c', '/W0', *flags, f'/Fo{obj}', str(cf)]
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

    cl29, env29 = msvc_env.get_msvc_env('14.29')
    cl28, env28 = msvc_env.get_msvc_env('14.28')
    vpx_cfg = setup_vpx_cfg()
    dav_cfg1 = setup_dav_cfg(1)
    vpx_c, _ = collect_vpx_sources()
    dav_c = collect_dav1d_c_files()

    jobs = []
    # 1) libvpx 1.8.0 C files with MSVC 14.29 /MT (/GS-, /GS, /Ob1) + 14.28 /Ob1
    for tag, cl, env, fl in [
        ('vpx29_ng',  cl29, env29, ['/MT', '/O2', '/Oi', '/Gy', '/GS-', '/DNDEBUG']),
        ('vpx29_gs',  cl29, env29, ['/MT', '/O2', '/Oi', '/Gy', '/GS',  '/DNDEBUG']),
        ('vpx29_ob1', cl29, env29, ['/MT', '/O2', '/Ob1', '/Oi', '/Gy', '/GS-', '/DNDEBUG']),
        ('vpx28_ob1', cl28, env28, ['/MT', '/O2', '/Ob1', '/Oi', '/Gy', '/GS-', '/DNDEBUG']),
    ]:
        for cf in vpx_c:
            extra = ['/arch:AVX2'] if 'avx2' in cf.name else (['/arch:AVX'] if 'avx' in cf.name else [])
            jobs.append((tag, 'libvpx-1.8.0', [f'/I{vpx_cfg}', f'/I{VPX_DIR}'] + fl + extra, cf, cl, env))

    # 2) dav1d 0.5.2 C files with MSVC 14.29 /MT + HAVE_ASM=1 (BD=8 & 16)
    for tag, fl in [
        ('dav29_ha1_ng', ['/O2', '/Oi', '/Gy', '/MT', '/GS-']),
        ('dav29_ha1_gs', ['/O2', '/Oi', '/Gy', '/MT', '/GS']),
        ('dav29_ha1_ob1', ['/O2', '/Ob1', '/Oi', '/Gy', '/MT', '/GS-']),
    ]:
        for bd in (8, 16):
            base = ['/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS', '/D_WIN32_WINNT=0x0601',
                    '/DUNICODE', '/D_UNICODE', f'/DBITDEPTH={bd}',
                    f'/I{DAV_DIR / "include/compat/msvc"}', f'/I{dav_cfg1}', f'/I{dav_cfg1 / "dav1d"}',
                    f'/I{DAV_DIR}', f'/I{DAV_DIR / "include"}', f'/I{DAV_DIR / "src"}'] + fl
            for cf in dav_c:
                jobs.append((f'{tag}_bd{bd}', 'dav1d-0.5.2', base, cf, cl29, env29))

    print(f'Compiling/loading {len(jobs)} libvpx 1.8.0 + dav1d ha1 (14.29 /MT) jobs across 8 cores...', flush=True)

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
    print(f'\n=== libvpx 1.8.0 + dav1d ha1 (14.29 /MT) HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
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
        print(f'\nAPPLIED {len(kept)} libvpx+dav1d exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
