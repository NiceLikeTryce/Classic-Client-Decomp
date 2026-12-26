"""8-Core dav1d 0.5.2 /MT FULL Flag & Compiler Matrix!
Batch 1664 found dav1d-0.5.2 /MT snapped 2 exact funcs (+372B) + 111 near-misses (incl.
469B scan_row_mbmi, 444B dav1d_init_ref_mv_tile_row, 127B dav1d_thread_picture_signal)
with operand/branch tie-breakers differing by 1-5 bytes!
Sweeps ALL 44 dav1d C files across MSVC 14.28 & 14.29 with /MT (/GS- & /GS, /Ox, /O1, /Os,
/Ob1, /fp:fast, /arch:AVX, /favor:INTEL64, /O2 /Ob2)!
"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_dav1d_052 import collect_dav1d_c_files, CONFIG_H_TMPL, VERSION_H, VCS_VERSION_H

BASE = 0x140000000
DAV_DIR = Path('scratch/oss_src/dav1d-0.5.2')
OUT = Path('scratch/dav1d_mt_flags')

CONFIGS = [
    ('28_ox_ng',   '14.28', 0, ['/Ox', '/Oi', '/Gy', '/MT', '/GS-']),
    ('28_ox_gs',   '14.28', 0, ['/Ox', '/Oi', '/Gy', '/MT', '/GS']),
    ('28_o1_ng',   '14.28', 0, ['/O1', '/Oi', '/Gy', '/MT', '/GS-']),
    ('28_os_ng',   '14.28', 0, ['/Os', '/Oi', '/Gy', '/MT', '/GS-']),
    ('28_fp_ng',   '14.28', 0, ['/O2', '/Oi', '/Gy', '/MT', '/GS-', '/fp:fast']),
    ('28_avx_ng',  '14.28', 0, ['/O2', '/Oi', '/Gy', '/MT', '/GS-', '/arch:AVX']),
    ('28_int_ng',  '14.28', 0, ['/O2', '/Oi', '/Gy', '/MT', '/GS-', '/favor:INTEL64']),
    ('29_o2_ng',   '14.29', 0, ['/O2', '/Oi', '/Gy', '/MT', '/GS-']),
    ('29_o2_gs',   '14.29', 0, ['/O2', '/Oi', '/Gy', '/MT', '/GS']),
    ('29_ob1_ng',  '14.29', 0, ['/O2', '/Ob1', '/Oi', '/Gy', '/MT', '/GS-']),
    ('29_ox_ng',   '14.29', 0, ['/Ox', '/Oi', '/Gy', '/MT', '/GS-']),
    ('28_gl_ng',   '14.28', 0, ['/O2', '/Oi', '/Gy', '/MT', '/GS-', '/Ob2']),
    ('28_nogc_ng', '14.28', 0, ['/O2', '/Oi', '/MT', '/GS-']),
    ('28_avx2_ng', '14.28', 0, ['/O2', '/Oi', '/Gy', '/MT', '/GS-', '/arch:AVX2']),
]

def setup_cfg(ha):
    d = OUT / f'cfg_ha{ha}'
    d.mkdir(parents=True, exist_ok=True)
    (d / 'config.h').write_text(CONFIG_H_TMPL.format(have_asm=ha), encoding='utf-8')
    (d / 'vcs_version.h').write_text(VCS_VERSION_H, encoding='utf-8')
    inc_d = d / 'dav1d'; inc_d.mkdir(exist_ok=True)
    (inc_d / 'version.h').write_text(VERSION_H, encoding='utf-8')
    return d

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('pb_1', 't4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

def compile_job(args_tuple):
    tag, ha, flags, cf, bd, cl, env = args_tuple
    cfg = OUT / f'cfg_ha{ha}'
    obj = OUT / 'obj' / f'{tag}_bd{bd}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS', '/D_WIN32_WINNT=0x0601',
               '/DUNICODE', '/D_UNICODE', f'/DBITDEPTH={bd}',
               f'/I{DAV_DIR / "include/compat/msvc"}', f'/I{cfg}', f'/I{cfg / "dav1d"}',
               f'/I{DAV_DIR}', f'/I{DAV_DIR / "include"}', f'/I{DAV_DIR / "src"}',
               *flags, f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:16]):
                out.append((c[:16], c, mk, sym, f'{tag}:dav1d-0.5.2/{cf.name}'))
    except Exception:
        pass
    return out

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()
    setup_cfg(0)
    c_files = collect_dav1d_c_files()
    e28 = msvc_env.get_msvc_env('14.28')
    e29 = msvc_env.get_msvc_env('14.29')
    envs = {'14.28': e28, '14.29': e29}
    jobs = [(tag, ha, fl, cf, bd, envs[mv][0], envs[mv][1]) for tag, mv, ha, fl in CONFIGS for bd in (8, 16) for cf in c_files]
    print(f'Compiling/loading {len(jobs)} dav1d /MT flag-matrix jobs across 8 cores...', flush=True)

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

    print(f'Indexed {len(idx_map):,} anchors ({len(seen_cm):,} funcs). Scanning 40MB .text...', flush=True)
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
    print(f'\n=== dav1d /MT FLAG-MATRIX HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:35]:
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
        print(f'\nAPPLIED {len(kept)} dav1d /MT flag-matrix exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
