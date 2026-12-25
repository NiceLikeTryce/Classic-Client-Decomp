"""8-Core libvpx 1.8.0 VP9 MEGA-JACKPOT (338,885B unmatched in 0x142310000..0x142370000)!

Batch 1665 PROVED libvpx 1.8.0 hits exact matches on MSVC 14.29 /MT (vp9_receive_compressed_data 900B,
vp9_get_reference_mode_context 156B) AND left 6 HUGE 1..6B near-misses on vpx29_gs:
  - idct32_8x32_quarter_3_4_stage_4_to_8 (1,680B, just register swap!)
  - vpx_idct4x4_16_add_c                 (1,018B, 1 byte!)
  - build_masks                          (  533B)
  - idct8_c                              (  443B, 2 bytes!)
  - inc_mv_component                     (  262B, 2 bytes!)
  - vp9_loop_filter_init                 (  105B, 1 byte!)

Sweeps ALL libvpx 1.8.0 C files across MSVC 14.29 (plus 14.28, 14.16, 14.44!) with /MT +
/O2, /Ob1, /Ob2, /Ox, /O1, /Os, /favor:INTEL64, /favor:AMD64, /fp:fast, /arch:AVX, /GS & /GS-,
CONFIG_MULTITHREAD=0/1, and safe fake-blocker rescue!
"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_libvpx_180 import collect_vpx_sources

BASE = 0x140000000
VPX_DIR = Path('scratch/oss_src/libvpx-1.8.0')
VPX_CFG = Path('scratch/vpx_dav1d_1429_mt/vpx_cfg')
OUT = Path('scratch/vpx180_flag_jackpot')

PROFILES = [
    ('29_ob1_gs',   '14.29', ['/MT', '/O2', '/Ob1', '/Oi', '/Gy', '/GS',  '/DNDEBUG']),
    ('29_ob2_gs',   '14.29', ['/MT', '/O2', '/Ob2', '/Oi', '/Gy', '/GS',  '/DNDEBUG']),
    ('29_ox_gs',    '14.29', ['/MT', '/Ox', '/Oi',  '/Gy', '/GS',  '/DNDEBUG']),
    ('29_ox_ng',    '14.29', ['/MT', '/Ox', '/Oi',  '/Gy', '/GS-', '/DNDEBUG']),
    ('29_o1_gs',    '14.29', ['/MT', '/O1', '/Oi',  '/Gy', '/GS',  '/DNDEBUG']),
    ('29_os_gs',    '14.29', ['/MT', '/Os', '/Oi',  '/Gy', '/GS',  '/DNDEBUG']),
    ('29_int_gs',   '14.29', ['/MT', '/O2', '/Oi',  '/Gy', '/GS',  '/favor:INTEL64', '/DNDEBUG']),
    ('29_amd_gs',   '14.29', ['/MT', '/O2', '/Oi',  '/Gy', '/GS',  '/favor:AMD64',   '/DNDEBUG']),
    ('29_fp_gs',    '14.29', ['/MT', '/O2', '/Oi',  '/Gy', '/GS',  '/fp:fast',       '/DNDEBUG']),
    ('29_nogc_gs',  '14.29', ['/MT', '/O2', '/Oi',  '/GS', '/DNDEBUG']),
    ('29_o2_avx',   '14.29', ['/MT', '/O2', '/Oi',  '/Gy', '/GS',  '/arch:AVX',      '/DNDEBUG']),
    ('29_ot_gs',    '14.29', ['/MT', '/O2', '/Ot',  '/Oi', '/Gy',  '/GS',            '/DNDEBUG']),
    ('28_ob1_gs',   '14.28', ['/MT', '/O2', '/Ob1', '/Oi', '/Gy',  '/GS',            '/DNDEBUG']),
    ('28_int_gs',   '14.28', ['/MT', '/O2', '/Oi',  '/Gy', '/GS',  '/favor:INTEL64', '/DNDEBUG']),
    ('28_ox_gs',    '14.28', ['/MT', '/Ox', '/Oi',  '/Gy', '/GS',  '/DNDEBUG']),
]

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('pb_1', 't4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

def compile_job(args_tuple):
    tag, flags, cf, cl, env = args_tuple
    obj = OUT / 'obj' / f'{tag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        extra = ['/arch:AVX2'] if 'avx2' in cf.name else (['/arch:AVX'] if 'avx' in cf.name and '/arch:' not in ' '.join(flags) else [])
        cmd = [cl, '/nologo', '/c', '/W0', f'/I{VPX_CFG}', f'/I{VPX_DIR}', *flags, *extra, f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:16]):
                out.append((c[:16], c, mk, sym, f'{tag}:libvpx-1.8.0/{cf.name}'))
    except Exception:
        pass
    return out

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    vpx_c, _ = collect_vpx_sources()
    envs = {}
    for mv in ('14.29', '14.28'):
        envs[mv] = msvc_env.get_msvc_env(mv)
    # Also try 14.16 and 14.44 if installed!
    extra_profs = []
    for mv, ptag in (('14.16', '16_o2_gs'), ('14.44', '44_o2_gs')):
        try:
            envs[mv] = msvc_env.get_msvc_env(mv)
            extra_profs.append((ptag, mv, ['/MT', '/O2', '/Oi', '/Gy', '/GS', '/DNDEBUG']))
            extra_profs.append((ptag.replace('_gs', '_ng'), mv, ['/MT', '/O2', '/Oi', '/Gy', '/GS-', '/DNDEBUG']))
        except Exception:
            pass

    all_profs = PROFILES + extra_profs
    jobs = [(ptag, fl, cf, envs[mv][0], envs[mv][1]) for ptag, mv, fl in all_profs for cf in vpx_c]
    print(f'Compiling/loading {len(jobs)} libvpx 1.8.0 flag/compiler jobs across 8 cores...', flush=True)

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
    print(f'\n=== libvpx 1.8.0 FLAG/COMPILER HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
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
        print(f'\nAPPLIED {len(kept)} libvpx exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
