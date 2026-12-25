"""8-Core CFG-Lifter Flag Tsunami!
Recompiles the ALREADY-EXTRACTED scratch/cfg_v*/*.cpp chunks (previously compiled ONLY with
MSVC 14.28 /O2 /GS- /MD!) across:
  - MSVC 14.28 /O2 /GS      (stack cookie functions!)
  - MSVC 14.28 /O2 /Ob1 /GS-
  - MSVC 14.28 /O2 /fp:fast /GS-
  - MSVC 14.29 /O2 /GS-
Matches EVERY emitted `h[vfdqb]_<va>` function directly against its exact VA in WowClassic.exe
with 100.000% masked byte-exactness, strict va-0x1000 dup guard, and safe fake-overlap guard!
"""
import argparse, bisect, csv, glob, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
OUT = Path('scratch/cfg_flag_tsunami')
SRC_DIRS = [
    'scratch/cfg_v30', 'scratch/cfg_v33', 'scratch/cfg_v32', 'scratch/cfg_v29',
    'scratch/cfg_v28', 'scratch/cfg_v24', 'scratch/cfg_v20', 'scratch/cfg_v25',
    'scratch/cfg_v26', 'scratch/cfg_v27',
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
    ptag, flags, cpp, cl, env = args_tuple
    dtag = Path(cpp).parent.name
    stem = Path(cpp).stem
    obj = OUT / 'obj' / f'{ptag}_{dtag}_{stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c', *flags, f'/Fo{obj}', cpp]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            m = re.search(r'h[a-z0-9]*_([0-9a-f]{9})', sym)
            if m and len(c) >= 24:
                out.append((int(m.group(1), 16), c, mk, f'{ptag}:{dtag}/{stem}', sym))
    except Exception:
        pass
    return out

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    cpps = []
    for d in SRC_DIRS:
        if os.path.isdir(d):
            cpps.extend(sorted(glob.glob(os.path.join(d, '*.cpp'))))
    print(f'Found {len(cpps)} cached cfg_v* chunk .cpp files!', flush=True)

    cl28, env28 = msvc_env.get_msvc_env('14.28')
    cl29, env29 = msvc_env.get_msvc_env('14.29')
    COMMON = ['/Oi', '/Gy', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MT', '/DNDEBUG']
    PROFS = [
        ('gs28',   cl28, env28, ['/O2', '/GS'] + COMMON),
        ('ob1_28', cl28, env28, ['/O2', '/Ob1', '/GS-'] + COMMON),
        ('fp_28',  cl28, env28, ['/O2', '/fp:fast', '/GS-'] + COMMON),
        ('o2_29',  cl29, env29, ['/O2', '/GS-'] + COMMON),
    ]
    jobs = [(pt, fl, cpp, cl, env) for pt, cl, env, fl in PROFS for cpp in cpps]
    print(f'Compiling/loading {len(jobs)} cfg_flag_tsunami jobs across 8 cores...', flush=True)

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

    hits = {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for items in ex.map(compile_job, jobs):
            for va, c, mk, src, sym in items:
                if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
                off = va - tva
                sz = len(c)
                if off < 0 or off + sz > n: continue
                if m_by_va.get(va) == sz or m_by_va.get(va - 0x1000) == sz: continue
                ok = True
                for k in range(sz):
                    if (td[off+k] & mk[k]) != c[k]: ok = False; break
                if not ok: continue
                ovs = get_ovs(va, va + sz)
                if ovs and not all(is_fake_blocker(o[3], o[4], o[2], sz) for o in ovs): continue
                ov_b = sum(o[2] for o in ovs)
                if sz > ov_b and (va not in hits or sz > hits[va][0]):
                    hits[va] = (sz, ovs, ov_b, sym, src)

    kept = {}; rm_vas = set()
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = info
        for o in info[1]: rm_vas.add(o[0])

    gross = sum(x[0] for x in kept.values())
    rm_bytes = sum(o[2] for o in m_rows if o[0] in rm_vas)
    print(f'\n=== CFG FLAG TSUNAMI HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, src) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {src:32s}  {sym[:32]}')

    if args.apply and kept:
        new_rows = []; upd = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ovs, ov_b, sym, src = kept[va]
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = 'src/game/cfg_flag_tsunami.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfgft_{va:x}'
                new_rows.append(r); upd.add(va)
            elif va in rm_vas: continue
            else: new_rows.append(r)
        for va, (sz, ovs, ov_b, sym, src) in sorted(kept.items()):
            if va not in upd:
                new_rows.append({
                    'address': f'0x{va:016x}', 'rva': f'0x{va - BASE:08x}', 'size': str(sz),
                    'status': 'matched', 'unit': 'src/game/cfg_flag_tsunami.cpp', 'name': f'cfgft_{va:x}',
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
        print(f'\nAPPLIED {len(kept)} cfg_flag_tsunami exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
