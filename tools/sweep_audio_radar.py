"""8-Core LZ4 + Ogg/Vorbis/CELT/FLAC Forensic Exact + Near-Miss Radar!
Compiles all cached versions across 8 cores with MSVC 14.28, scans the entire 40MB .text
for 100% masked byte-exact matches AND reports 1..25B near-misses (struct/define offset clues!).
Includes safe strictly-containing upgrade & va-0x1000 duplicate guards!"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
OSS = Path('scratch/oss_src')
OUT = Path('scratch/oss_radar_mega')

def build_jobs(cl, env):
    jobs = []
    # 1) LZ4 (8 versions)
    for d in sorted(OSS.glob('lz4-*')):
        if not d.is_dir(): continue
        lib = d / 'lib'
        if not lib.is_dir(): continue
        for cf in sorted(lib.glob('*.c')):
            for gs in ('/GS', '/GS-'):
                for opt in ('/O2', '/Ox'):
                    tag = f"{d.name}_{gs.replace('/','').replace('-','n')}_{opt.replace('/','')}"
                    jobs.append((d.name, tag, cf, [str(lib)], [opt, '/Oi', '/Gy', gs, '/MD', '/DNDEBUG'], cl, env))
    # 2) libogg (8 versions)
    for d in sorted(OSS.glob('libogg-*')):
        if not d.is_dir(): continue
        src = d / 'src'
        inc = d / 'include'
        if not src.is_dir() or not inc.is_dir(): continue
        for cf in sorted(src.glob('*.c')):
            for gs in ('/GS', '/GS-'):
                tag = f"{d.name}_{gs.replace('/','').replace('-','n')}"
                jobs.append((d.name, tag, cf, [str(inc), str(src)], ['/O2', '/Oi', '/Gy', gs, '/MD', '/DNDEBUG'], cl, env))
    # 3) libvorbis (8 versions)
    for d in sorted(OSS.glob('libvorbis-*')):
        if not d.is_dir(): continue
        lib = d / 'lib'
        inc = d / 'include'
        ogg_inc = OSS / 'libogg-1.3.4' / 'include'
        if not lib.is_dir() or not inc.is_dir(): continue
        for cf in sorted(lib.glob('*.c')):
            if cf.name in ('barkmel.c', 'psytune.c', 'tone.c'): continue
            for gs in ('/GS', '/GS-'):
                tag = f"{d.name}_{gs.replace('/','').replace('-','n')}"
                jobs.append((d.name, tag, cf, [str(inc), str(ogg_inc), str(lib)], ['/O2', '/Oi', '/Gy', gs, '/MD', '/DNDEBUG'], cl, env))
    # 4) celt (8 versions)
    for d in sorted(OSS.glob('celt-*')):
        if not d.is_dir(): continue
        lc = d / 'libcelt'
        if not lc.is_dir(): continue
        for cf in sorted(lc.glob('*.c')):
            if cf.name in ('dump_modes.c', 'testcelt.c'): continue
            for gs in ('/GS', '/GS-'):
                tag = f"{d.name}_{gs.replace('/','').replace('-','n')}"
                jobs.append((d.name, tag, cf, [str(lc), str(d)], ['/O2', '/Oi', '/Gy', gs, '/MD', '/DNDEBUG', '/DHAVE_CONFIG_H=0', '/DRESTRICT=', '/DFLOATING_POINT', '/DUSE_ALLOCA'], cl, env))
    # 5) flac-1.2.1
    fdir = OSS / 'flac-1.2.1' / 'src' / 'libFLAC'
    if fdir.is_dir():
        finc = OSS / 'flac-1.2.1' / 'include'
        finc2 = fdir / 'include'
        ogg_inc = OSS / 'libogg-1.3.4' / 'include'
        for cf in sorted(fdir.glob('*.c')):
            for gs in ('/GS', '/GS-'):
                tag = f"flac-1.2.1_{gs.replace('/','').replace('-','n')}"
                jobs.append(('flac-1.2.1', tag, cf, [str(finc), str(finc2), str(ogg_inc), str(fdir)], ['/O2', '/Oi', '/Gy', gs, '/MD', '/DNDEBUG', '/DFLAC__NO_DLL', '/DVERSION="1.2.1"', '/DFLAC__HAS_OGG=0'], cl, env))
    return jobs

def compile_job(args_tuple):
    ver, tag, cf, incs, flags, cl, env = args_tuple
    obj = OUT / 'obj' / f'{tag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c'] + flags + [f'/I{i}' for i in incs] + [f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:8]):
                out.append((c[:8], c, mk, sym, f'{ver}:{tag}:{cf.name}'))
    except Exception:
        pass
    return out

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b'.text'))
    tva = BASE + ts.VirtualAddress
    td = ts.get_data()
    n = len(td)

    rows = list(csv.DictReader(open('config/functions.csv', encoding='utf-8')))
    assert len(rows) >= 248000
    m_rows = sorted((int(r['address'],16), int(r['address'],16)+int(r['size']), int(r['size'])) for r in rows if r['status']=='matched')
    m_st = [x[0] for x in m_rows]
    matched_by_va = {int(r['address'],16): int(r['size']) for r in rows if r['status']=='matched'}
    def get_overlaps(va, end):
        idx = max(0, bisect.bisect_right(m_st, va) - 10)
        out = []
        while idx < len(m_rows) and m_rows[idx][0] < end:
            if m_rows[idx][1] > va: out.append(m_rows[idx])
            idx += 1
        return out

    cl, env = msvc_env.get_msvc_env('14.28')
    jobs = build_jobs(cl, env)
    print(f'Compiling/loading {len(jobs)} LZ4/Ogg/Vorbis/CELT/FLAC jobs across 8 cores...', flush=True)

    idx_map = {}
    seen_cm = set()
    by_ver = {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for items in ex.map(compile_job, jobs):
            for key, c, mk, sym, ob in items:
                ck = (c, mk)
                if ck in seen_cm: continue
                seen_cm.add(ck)
                idx_map.setdefault(key, []).append((c, mk, sym, ob))
                v = ob.split(':')[0]
                by_ver[v] = by_ver.get(v, 0) + 1

    print(f'Indexed {len(idx_map):,} unique 8B anchors ({len(seen_cm):,} unique funcs)!', flush=True)
    for k in sorted(by_ver):
        print(f'  {k}: {by_ver[k]} funcs', flush=True)
    print('Scanning 40MB .text (aligned 16B)...', flush=True)

    hits = {}
    near = []
    for off in range(0, n - 24, 16):
        key = td[off:off+8]
        if key not in idx_map: continue
        va = tva + off
        for c, mk, sym, ob in idx_map[key]:
            sz = len(c)
            if off + sz > n: continue
            if matched_by_va.get(va) == sz or matched_by_va.get(va - 0x1000) == sz: continue
            mm = 0
            for k in range(sz):
                if (td[off + k] & mk[k]) != c[k]:
                    mm += 1
                    if mm > 25: break
            if mm == 0:
                ovs = get_overlaps(va, va + sz)
                if not all(o[0] >= va and o[1] <= va + sz for o in ovs): continue
                ov_b = sum(o[2] for o in ovs)
                if sz > ov_b and (va not in hits or sz > hits[va][0]):
                    hits[va] = (sz, ov_b, len(ovs), sym, ob)
            elif mm <= 25 and sz >= 120:
                near.append((mm, sz, va, ob, sym))

    kept = {}
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = info

    net = sum(x[0] - x[1] for x in kept.values())
    print(f'\n=== RADAR EXACT HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:40s}  {sym[:40]}')

    # Deduplicate near-misses by (va, sym) keeping smallest mm
    best_near = {}
    for mm, sz, va, ob, sym in near:
        k = (va, sym)
        if k not in best_near or mm < best_near[k][0]:
            best_near[k] = (mm, sz, va, ob, sym)
    top_near = sorted(best_near.values(), key=lambda x: (x[0] / x[1], -x[1]))[:25]
    if top_near:
        print(f'\n=== TOP 1..25B NEAR-MISSES (FORENSIC CLUES) ===')
        for mm, sz, va, ob, sym in top_near:
            print(f'  {mm:2d}B/{sz:5d}B ({100*(sz-mm)/sz:5.1f}%)  {hex(va)}  {ob:38s}  {sym[:40]}')

    if args.apply and kept:
        hr = sorted((va, va + sz) for va, (sz, _, _, _, _) in kept.items())
        hst = [x[0] for x in hr]
        def inside(va):
            i = bisect.bisect_right(hst, va) - 1
            return i >= 0 and hr[i][0] <= va < hr[i][1]
        new_rows = []; upd = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ov_b, nov, sym, ob = kept[va]
                ver, _, fn = ob.split(':')
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = f'src/third_party/{ver}/{fn}'
                r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif inside(va): continue
            else: new_rows.append(r)
        for va, (sz, ov_b, nov, sym, ob) in sorted(kept.items()):
            if va not in upd:
                ver, _, fn = ob.split(':')
                new_rows.append({
                    'address': f'0x{va:016x}', 'rva': f'0x{va - BASE:08x}', 'size': str(sz),
                    'status': 'matched', 'unit': f'src/third_party/{ver}/{fn}', 'name': sym[:60],
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', newline='', encoding='utf-8') as f:
            w = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
            w.writeheader(); w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'\nAPPLIED {len(kept)} exact matches (+{net:,}B net) to config/functions.csv!', flush=True)

if __name__ == '__main__':
    main()
