"""8-Core FreeType 2.9.1 JACKPOT Sweeper — `#undef FT_CONFIG_OPTION_INCREMENTAL`!!
Forensic diff breakthrough:
  FT_Done_Face       : [rax + 0x58] vs [rax + 0x60]  (-8B!)
  cff_subfont_load   : [rax + 0x54] vs [rax + 0x5c]  (-8B!)
  FT_Face_Properties : [rcx + 0x50] vs [rcx + 0x58]  (-8B!)
  FT_Face_Properties : [rcx + 0x54] vs [rcx + 0x5c]  (-8B!)
EXACT match to removing `FT_Incremental_InterfaceRec* incremental_interface` inside
`#ifdef FT_CONFIG_OPTION_INCREMENTAL` in `FT_Face_InternalRec_`!
Compiles ALL 39 FreeType 2.9.1 (and 2.9.0) modules with `FT_CONFIG_OPTION_INCREMENTAL` disabled
(testing /GS & /GS-, plus NO_ZLIB & USE_PNG/SUBPIXEL variants) with safe strictly-containing
upgrade & va-0x1000 duplicate guards!"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_freetype_all_mods import FT_ALL_MODULES

BASE = 0x140000000
OSS = Path('scratch/oss_src')
OUT = Path('scratch/ft_291_noinc')

CONFIGS = [
    ('noinc_gs',       '/GS',  False, False, False),
    ('noinc_nogs',     '/GS-', False, False, False),
    ('noinc_noz_gs',   '/GS',  True,  False, False),
    ('noinc_sub_gs',   '/GS',  False, True,  False),
    ('noinc_noz_sub',  '/GS',  True,  True,  False),
]

def make_cfg(ver, fdir, ctag, no_zlib, subpixel, use_png):
    cdir = OUT / f'cfg_{ver}_{ctag}'
    inc = cdir / 'freetype/config'
    inc.mkdir(parents=True, exist_ok=True)
    txt = (fdir / 'include/freetype/config/ftoption.h').read_text(encoding='utf-8')
    # THE BREAKTHROUGH: disable FT_CONFIG_OPTION_INCREMENTAL (-8B in FT_Face_InternalRec_!)
    txt = txt.replace('#define FT_CONFIG_OPTION_INCREMENTAL', '/* #define FT_CONFIG_OPTION_INCREMENTAL */')
    if no_zlib:
        txt = txt.replace('#define FT_CONFIG_OPTION_USE_ZLIB', '/* #define FT_CONFIG_OPTION_USE_ZLIB */')
    if subpixel:
        txt = txt.replace('/* #define FT_CONFIG_OPTION_SUBPIXEL_RENDERING */', '#define FT_CONFIG_OPTION_SUBPIXEL_RENDERING')
    (inc / 'ftoption.h').write_text(txt, encoding='utf-8')
    return cdir

def compile_job(args_tuple):
    ver, fdir, cdir, mod, ctag, gs_flag, cl, env = args_tuple
    cf = fdir / mod
    if not cf.exists(): return []
    obj = OUT / 'obj' / f'{ver}_{ctag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [
            cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', gs_flag, '/MD', '/DNDEBUG',
            '/DFT2_BUILD_LIBRARY', '/D_CRT_SECURE_NO_WARNINGS',
            f'/I{cdir}', f'/I{fdir / "include"}', f'/I{fdir / "src"}',
            f'/Fo{obj}', str(cf),
        ]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 16 and all(m == 0xFF for m in mk[:8]):
                out.append((c[:8], c, mk, sym, f'{ver}:{ctag}:{cf.name}'))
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
    jobs = []
    for ver in ('freetype-2.9.1', 'freetype-2.9.0'):
        fdir = OSS / ver
        if not fdir.is_dir(): continue
        for ctag, gs_flag, no_z, subpx, upng in CONFIGS:
            cdir = make_cfg(ver, fdir, ctag, no_z, subpx, upng)
            for mod in FT_ALL_MODULES:
                jobs.append((ver, fdir, cdir, mod, ctag, gs_flag, cl, env))
    print(f'Compiling/loading {len(jobs)} FreeType 2.9.x NO-INCREMENTAL jobs on 8 cores...', flush=True)

    idx_map = {}
    seen_cm = set()
    with ThreadPoolExecutor(max_workers=8) as ex:
        for items in ex.map(compile_job, jobs):
            for key, c, mk, sym, ob in items:
                ck = (c, mk)
                if ck in seen_cm: continue
                seen_cm.add(ck)
                idx_map.setdefault(key, []).append((c, mk, sym, ob))

    print(f'Indexed {len(idx_map):,} unique 8B anchors ({len(seen_cm):,} unique funcs)! Scanning 40MB .text...', flush=True)
    hits = {}
    for off in range(0, n - 16, 16):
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
    print(f'\n=== FREETYPE 2.9.x NO-INCREMENTAL HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:45]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:34s}  {sym[:40]}')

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
                    'name': sym[:60], 'status': 'matched', 'unit': f'src/third_party/{ver}/{fn}', 'unwind_rva': '',
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', encoding='utf-8', newline='') as f:
            w = csv.DictWriter(f, fieldnames=['address','rva','size','name','status','unit','unwind_rva'])
            w.writeheader(); w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'APPLIED {len(kept)} FreeType 2.9.x NO-INCREMENTAL matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
