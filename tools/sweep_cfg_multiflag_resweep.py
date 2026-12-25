"""Zero-Capstone 8-core multi-flag / multi-compiler re-sweep over all already-lifted CFG C++ files
(scratch/cfg_v2, scratch/cfg_v3_fp, scratch/cfg_v4_stk, scratch/cfg_v5)!
Tests /O1 (size-optimized), /O2 /fp:fast (for FP), and MSVC 14.29 across 8 cores.
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, glob, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
VA_RE = re.compile(r'(?:lv|fp|st|v5)_([0-9a-f]+)')

def compile_job(args_tuple):
    cpp, tag, ver, extra_flags, cl, env = args_tuple
    out_dir = f'scratch/resweep/{tag}'
    os.makedirs(out_dir, exist_ok=True)
    obj = os.path.join(out_dir, os.path.basename(cpp)[:-4] + '.obj')
    cmd = [cl, '/nologo', '/c', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG'] + extra_flags + [f'/Fo{obj}', cpp]
    r = subprocess.run(cmd, env=env, capture_output=True, text=True)
    if r.returncode != 0:
        return tag, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = VA_RE.search(sym)
        if m:
            res.append((int(m.group(1), 16), c, mk, sym))
    return tag, res

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    text = [s for s in pe.sections if s.Name.startswith(b'.text')][0]
    tva = BASE + text.VirtualAddress
    tdata = text.get_data()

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

    cl28, env28 = msvc_env.get_msvc_env('14.28')
    cl29, env29 = msvc_env.get_msvc_env('14.29')

    cpps_all = (
        sorted(glob.glob('scratch/cfg_v2/lv_*.cpp')) +
        sorted(glob.glob('scratch/cfg_v3_fp/fp_*.cpp')) +
        sorted(glob.glob('scratch/cfg_v4_stk/st_*.cpp')) +
        sorted(glob.glob('scratch/cfg_v5/v5_*.cpp'))
    )
    cpps_fp = sorted(glob.glob('scratch/cfg_v3_fp/fp_*.cpp'))

    jobs = []
    for cpp in cpps_all:
        jobs.append((cpp, 'o1_1428', '14.28', ['/O1'], cl28, env28))
        jobs.append((cpp, 'o2_1429', '14.29', ['/O2'], cl29, env29))
    for cpp in cpps_fp:
        jobs.append((cpp, 'fpfast_1428', '14.28', ['/O2', '/fp:fast'], cl28, env28))

    print(f'Re-sweeping {len(jobs)} multi-flag/multi-compiler jobs across 8 cores...')
    n = len(tdata)
    hits = {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for tag, funcs in ex.map(compile_job, jobs):
            for va, c, mk, sym in funcs:
                if va in matched_by_va: continue
                sz = len(c)
                if sz < 20 or matched_by_va.get(va - 0x1000) == sz: continue
                off = va - tva
                if off < 0 or off + sz > n: continue
                if all((tdata[off + k] & mk[k]) == c[k] for k in range(sz)):
                    ovs = get_overlaps(va, va + sz)
                    if not all(o[0] >= va and o[1] <= va + sz for o in ovs): continue
                    ov_b = sum(o[2] for o in ovs)
                    if sz > ov_b:
                        if va not in hits or sz > hits[va][0]:
                            hits[va] = (sz, ov_b, len(ovs), f'{tag}:{sym}')

    kept = {}
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()):
            continue
        kept[va] = info

    net = sum(x[0] - x[1] for x in kept.values())
    print(f'\n=== MULTI-FLAG / MULTI-COMPILER RE-SWEEP HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
        print(f'  {hex(va)}  {sz:4d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {sym[:45]}')

    if args.apply and kept:
        hit_ranges = sorted((va, va + sz) for va, (sz, _, _, _) in kept.items())
        h_st = [x[0] for x in hit_ranges]
        def inside_hit(va):
            i = bisect.bisect_right(h_st, va) - 1
            return i >= 0 and hit_ranges[i][0] <= va < hit_ranges[i][1]
        new_rows = []
        updated = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ov_b, nov, sym = kept[va]
                r['size'] = str(sz)
                r['status'] = 'matched'
                r['unit'] = 'src/game/cfg_multiflag_resweep.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfgmf_{va:x}'
                new_rows.append(r)
                updated.add(va)
            elif inside_hit(va):
                continue
            else:
                new_rows.append(r)
        for va, (sz, ov_b, nov, sym) in sorted(kept.items()):
            if va not in updated:
                new_rows.append({
                    'address': f'0x{va:016x}',
                    'rva': f'0x{va - BASE:08x}',
                    'size': str(sz),
                    'name': f'cfgmf_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_multiflag_resweep.cpp',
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
        print(f'APPLIED {len(kept)} multi-flag re-sweep matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
