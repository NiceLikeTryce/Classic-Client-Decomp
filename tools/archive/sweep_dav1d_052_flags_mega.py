"""8-Core dav1d 0.5.2 Flag-Matrix Mega-Sweeper (282,939B unmatched in dav1d_itx band!)
Tests ALL 44 dav1d 0.5.2 C files (BITDEPTH=8 & 16, HAVE_ASM=0 & 1) across MSVC 14.28 flag combos:
  (/O2 /GS, /O2 /GS-, /O2 /Ob1 /GS, /Ox /GS, /O1 /GS, /O2 /arch:AVX /GS, /O2 /favor:INTEL64 /GS)
with safe strictly-containing upgrade guard and strict va-0x1000 duplicate guard!"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_dav1d_052 import collect_dav1d_c_files, CONFIG_H_TMPL, VERSION_H, VCS_VERSION_H

BASE = 0x140000000
DAV_DIR = Path('scratch/oss_src/dav1d-0.5.2')
OUT_DIR = Path('scratch/dav1d_flags_mega')

FLAG_SETS = [
    ('o2_gs_ha0',     0, ['/O2', '/Oi', '/Gy', '/GS']),
    ('o2_nogs_ha0',   0, ['/O2', '/Oi', '/Gy', '/GS-']),
    ('o2_ob1_gs_ha0', 0, ['/O2', '/Ob1', '/Oi', '/Gy', '/GS']),
    ('ox_gs_ha0',     0, ['/Ox', '/Oi', '/Gy', '/GS']),
    ('o1_gs_ha0',     0, ['/O1', '/Oi', '/Gy', '/GS']),
    ('o2_gs_ha1',     1, ['/O2', '/Oi', '/Gy', '/GS']),
    ('o2_nogs_ha1',   1, ['/O2', '/Oi', '/Gy', '/GS-']),
    ('o2_avx_gs_ha0', 0, ['/O2', '/Oi', '/Gy', '/GS', '/arch:AVX']),
    ('o2_int_gs_ha0', 0, ['/O2', '/Oi', '/Gy', '/GS', '/favor:INTEL64']),
]

def setup_cfg(ha):
    d = OUT_DIR / f'cfg_ha{ha}'
    d.mkdir(parents=True, exist_ok=True)
    (d / 'config.h').write_text(CONFIG_H_TMPL.format(have_asm=ha), encoding='utf-8')
    (d / 'vcs_version.h').write_text(VCS_VERSION_H, encoding='utf-8')
    inc_d = d / 'dav1d'
    inc_d.mkdir(exist_ok=True)
    (inc_d / 'version.h').write_text(VERSION_H, encoding='utf-8')
    return d

def compile_job(args_tuple):
    tag, ha, flags, cf, bd, cl, env = args_tuple
    cfg = OUT_DIR / f'cfg_ha{ha}'
    obj = OUT_DIR / f'obj/{tag}_bd{bd}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    cmd = [
        cl, '/nologo', '/c', '/MD', '/DNDEBUG',
        '/D_CRT_SECURE_NO_WARNINGS', '/D_WIN32_WINNT=0x0601',
        '/DUNICODE', '/D_UNICODE', f'/DBITDEPTH={bd}',
        f'/I{DAV_DIR / "include/compat/msvc"}',
        f'/I{cfg}', f'/I{cfg / "dav1d"}', f'/I{DAV_DIR}', f'/I{DAV_DIR / "include"}', f'/I{DAV_DIR / "src"}',
        *flags, f'/Fo{obj}', str(cf),
    ]
    if not obj.exists():
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return tag, []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:8]):
                out.append((c[:8], c, mk, sym, f'{tag}:{cf.name}'))
    except Exception:
        pass
    return tag, out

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

    setup_cfg(0); setup_cfg(1)
    cl, env = msvc_env.get_msvc_env('14.28')
    c_files = collect_dav1d_c_files()
    jobs = []
    for tag, ha, flags in FLAG_SETS:
        for cf in c_files:
            bds = (8, 16) if cf.stem.endswith('_tmpl') else (8,)
            for bd in bds:
                jobs.append((tag, ha, flags, cf, bd, cl, env))
    print(f'Compiling/loading {len(jobs)} dav1d-0.5.2 flag-matrix jobs on 8 cores...', flush=True)

    idx_map = {}
    seen_cm = set()
    with ThreadPoolExecutor(max_workers=8) as ex:
        for tag, items in ex.map(compile_job, jobs):
            for key, c, mk, sym, ob in items:
                ck = (c, mk)
                if ck in seen_cm: continue
                seen_cm.add(ck)
                idx_map.setdefault(key, []).append((c, mk, sym, ob))

    print(f'Indexed {len(idx_map):,} unique 8B anchors ({len(seen_cm):,} unique funcs)! Scanning 40MB .text...', flush=True)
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
    print(f'\n=== DAV1D 0.5.2 FLAG-MATRIX HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:35]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:28s}  {sym[:40]}')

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
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = f'src/third_party/dav1d-0.5.2/{ob.split(":")[-1]}'
                r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif inside(va): continue
            else: new_rows.append(r)
        for va, (sz, ov_b, nov, sym, ob) in sorted(kept.items()):
            if va not in upd:
                new_rows.append({
                    'address': f'0x{va:016x}', 'rva': f'0x{va - BASE:08x}', 'size': str(sz),
                    'name': sym[:60], 'status': 'matched', 'unit': f'src/third_party/dav1d-0.5.2/{ob.split(":")[-1]}', 'unwind_rva': '',
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', encoding='utf-8', newline='') as f:
            w = csv.DictWriter(f, fieldnames=['address','rva','size','name','status','unit','unwind_rva'])
            w.writeheader(); w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'APPLIED {len(kept)} dav1d-0.5.2 flag-matrix matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
