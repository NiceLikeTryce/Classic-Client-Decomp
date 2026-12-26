"""8-Core CELT (8 vers) + LZ4 (8 vers, expanded flags) + FLAC 1.2.1 (expanded flags) MEGA Sweeper!
Targets:
  - CELT band (0x141d30000..0x141d4f000): 127,567B unmatched!
  - FLAC band (0x141d4f000..0x141d6b000): 105,788B unmatched!
  - LZ4  band (0x14219f000..0x1421b5000):  72,977B unmatched!
Total: 306,332B unmatched!
Fixes CELT /DHAVE_CONFIG_H bug (omit macro completely so it skips config.h!).
Includes safe strictly-containing upgrade & va-0x1000 duplicate guards!"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
OSS = Path('scratch/oss_src')
OUT = Path('scratch/celt_lz4_flac_mega')

def build_jobs(cl, env):
    jobs = []
    # 1) CELT (all 8 versions, NO /DHAVE_CONFIG_H!)
    celt_profiles = [
        ('flt_gs',   ['/O2', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/DRESTRICT=', '/DFLOATING_POINT', '/DUSE_ALLOCA', '/DCELT_BUILD', '/DVAR_ARRAYS=0']),
        ('flt_ng',   ['/O2', '/Oi', '/Gy', '/GS-', '/MD', '/DNDEBUG', '/DRESTRICT=', '/DFLOATING_POINT', '/DUSE_ALLOCA', '/DCELT_BUILD']),
        ('flt_nfa',  ['/O2', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/DRESTRICT=', '/DFLOATING_POINT', '/DUSE_ALLOCA', '/DCELT_BUILD', '/DENABLE_ASSERTIONS=0', '/fp:fast']),
        ('fix_gs',   ['/O2', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/DRESTRICT=', '/DFIXED_POINT', '/DUSE_ALLOCA', '/DCELT_BUILD']),
        ('flt_ob1',  ['/O2', '/Ob1', '/Oi', '/Gy', '/GS', '/MD', '/DNDEBUG', '/DRESTRICT=', '/DFLOATING_POINT', '/DUSE_ALLOCA', '/DCELT_BUILD']),
    ]
    for d in sorted(OSS.glob('celt-*')):
        if not d.is_dir(): continue
        lc = d / 'libcelt'
        if not lc.is_dir(): continue
        for cf in sorted(lc.glob('*.c')):
            if cf.name in ('dump_modes.c', 'testcelt.c'): continue
            for ptag, flags in celt_profiles:
                tag = f'{d.name}_{ptag}'
                jobs.append((d.name, tag, cf, [str(lc), str(d)], flags, cl, env))

    # 2) LZ4 (expanded flags: /O1, /Os, /Ob1, /favor:INTEL64, /arch:AVX, LZ4_HEAPMODE=1, LZ4_FAST_DEC_LOOP)
    lz4_profiles = [
        ('o1_gs',     ['/O1', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG']),
        ('os_gs',     ['/Os', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG']),
        ('o2_ob1_gs', ['/O2', '/Ob1', '/Oi', '/Gy', '/GS', '/MD', '/DNDEBUG']),
        ('o2_ob1_ng', ['/O2', '/Ob1', '/Oi', '/Gy', '/GS-', '/MD', '/DNDEBUG']),
        ('o2_i64_gs', ['/O2', '/favor:INTEL64', '/Oi', '/Gy', '/GS', '/MD', '/DNDEBUG']),
        ('o2_a64_gs', ['/O2', '/favor:AMD64',   '/Oi', '/Gy', '/GS', '/MD', '/DNDEBUG']),
        ('o2_heap_gs',['/O2', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/DLZ4_HEAPMODE=1']),
        ('o2_fdec_gs',['/O2', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/DLZ4_FAST_DEC_LOOP=1']),
        ('o2_u13_gs', ['/O2', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/DLZ4_MEMORY_USAGE=13']),
        ('o2_u12_gs', ['/O2', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/DLZ4_MEMORY_USAGE=12']),
        ('o2_u14_gs', ['/O2', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/DLZ4_MEMORY_USAGE=14']),
    ]
    for d in sorted(OSS.glob('lz4-*')):
        if not d.is_dir(): continue
        lib = d / 'lib'
        if not lib.is_dir(): continue
        for cf in sorted(lib.glob('*.c')):
            for ptag, flags in lz4_profiles:
                tag = f'{d.name}_{ptag}'
                jobs.append((d.name, tag, cf, [str(lib)], flags, cl, env))

    # 3) FLAC 1.2.1 (expanded flags: FLAC__HAS_OGG=1, /O1, /Ob1, /fp:fast, FLAC__CPU_X86_64)
    fdir = OSS / 'flac-1.2.1' / 'src' / 'libFLAC'
    if fdir.is_dir():
        finc = OSS / 'flac-1.2.1' / 'include'
        finc2 = fdir / 'include'
        ogg_inc = OSS / 'libogg-1.3.4' / 'include'
        flac_profiles = [
            ('ogg1_gs',  ['/O2', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/DFLAC__NO_DLL', '/DVERSION="1.2.1"', '/DFLAC__HAS_OGG=1']),
            ('ogg1_ng',  ['/O2', '/Oi', '/Gy', '/GS-', '/MD', '/DNDEBUG', '/DFLAC__NO_DLL', '/DVERSION="1.2.1"', '/DFLAC__HAS_OGG=1']),
            ('o2_ob1_gs',['/O2', '/Ob1', '/Oi', '/Gy', '/GS', '/MD', '/DNDEBUG', '/DFLAC__NO_DLL', '/DVERSION="1.2.1"', '/DFLAC__HAS_OGG=0']),
            ('o1_gs',    ['/O1', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/DFLAC__NO_DLL', '/DVERSION="1.2.1"', '/DFLAC__HAS_OGG=0']),
            ('fpfast_gs',['/O2', '/fp:fast', '/Oi', '/Gy', '/GS', '/MD', '/DNDEBUG', '/DFLAC__NO_DLL', '/DVERSION="1.2.1"', '/DFLAC__HAS_OGG=0']),
            ('ox_gs',    ['/Ox', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/DFLAC__NO_DLL', '/DVERSION="1.2.1"', '/DFLAC__HAS_OGG=0']),
            ('ox_ng',    ['/Ox', '/Oi', '/Gy', '/GS-', '/MD', '/DNDEBUG', '/DFLAC__NO_DLL', '/DVERSION="1.2.1"', '/DFLAC__HAS_OGG=0']),
        ]
        for cf in sorted(fdir.glob('*.c')):
            for ptag, flags in flac_profiles:
                tag = f'flac-1.2.1_{ptag}'
                jobs.append(('flac-1.2.1', tag, cf, [str(finc), str(finc2), str(ogg_inc), str(fdir)], flags, cl, env))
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
    print(f'Compiling/loading {len(jobs)} CELT/LZ4/FLAC jobs across 8 cores...', flush=True)

    idx_map = {}
    seen_cm = set()
    by_lib = {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for items in ex.map(compile_job, jobs):
            for key, c, mk, sym, ob in items:
                ck = (c, mk)
                if ck in seen_cm: continue
                seen_cm.add(ck)
                idx_map.setdefault(key, []).append((c, mk, sym, ob))
                v = ob.split(':')[0].split('-')[0]
                by_lib[v] = by_lib.get(v, 0) + 1

    print(f'Indexed {len(idx_map):,} unique 8B anchors ({len(seen_cm):,} unique funcs): {by_lib}', flush=True)
    hits = {}
    for off in range(0, n - 24, 16):
        key = td[off:off+8]
        if key not in idx_map: continue
        va = tva + off
        for c, mk, sym, ob in idx_map[key]:
            sz = len(c)
            if off + sz > n: continue
            if matched_by_va.get(va) == sz or matched_by_va.get(va - 0x1000) == sz: continue
            if all((td[off + k] & mk[k]) == c[k] for k in range(sz)):
                ovs = get_overlaps(va, va + sz)
                if not all(o[0] >= va and o[1] <= va + sz for o in ovs): continue
                ov_b = sum(o[2] for o in ovs)
                if sz > ov_b and (va not in hits or sz > hits[va][0]):
                    hits[va] = (sz, ov_b, len(ovs), sym, ob)

    kept = {}
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = info

    net = sum(x[0] - x[1] for x in kept.values())
    print(f'\n=== CELT/LZ4/FLAC MEGA HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:42s}  {sym[:40]}')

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
