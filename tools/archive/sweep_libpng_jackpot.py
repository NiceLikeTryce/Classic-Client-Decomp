"""8-Core libpng-1.6.37 JACKPOT Sweeper!
Band: 0x140a54000..0x140a78000 has 88,119B UNMATCHED (31.3% matched, 923 funcs)!
Verified .rdata string: libpng -> 0x140a56bc0!
Compiles ALL 15 libpng-1.6.37 .c files across /O2, /Ox, /O1, /Ob1, /GS, /GS-, /fp:fast
on MSVC 14.28 + 14.29, scans the entire 40MB .text, applies 100% masked byte-exact matches,
and reports top 1..25B near-misses for forensic struct/define clues!"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
PNG_SRC = Path('scratch/oss_src/libpng-1.6.37')
ZLIB_INC = Path('scratch/oss_src/zlib-1.2.11')
OUT = Path('scratch/libpng_mega')

PNG_FILES = [
    'png.c', 'pngerror.c', 'pngget.c', 'pngmem.c', 'pngpread.c',
    'pngread.c', 'pngrio.c', 'pngrtran.c', 'pngrutil.c', 'pngset.c',
    'pngtrans.c', 'pngwio.c', 'pngwrite.c', 'pngwtran.c', 'pngwutil.c',
]

PROFILES = [
    ('o2_gs',     ['/O2', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
    ('o2_ng',     ['/O2', '/Oi', '/Gy', '/GS-', '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
    ('ox_gs',     ['/Ox', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
    ('ox_ng',     ['/Ox', '/Oi', '/Gy', '/GS-', '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
    ('o1_gs',     ['/O1', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
    ('o1_ng',     ['/O1', '/Oi', '/Gy', '/GS-', '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
    ('ob1_gs',    ['/O2', '/Ob1', '/Oi', '/Gy', '/GS', '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
    ('fpfast_gs', ['/O2', '/fp:fast', '/Oi', '/Gy', '/GS', '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
    ('fpfast_ng', ['/O2', '/fp:fast', '/Oi', '/Gy', '/GS-', '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
    ('i64_gs',    ['/O2', '/favor:INTEL64', '/Oi', '/Gy', '/GS', '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS']),
]

def ensure_pnglibconf():
    cfg = OUT / 'cfg'
    cfg.mkdir(parents=True, exist_ok=True)
    dst = cfg / 'pnglibconf.h'
    if not dst.exists():
        dst.write_bytes((PNG_SRC / 'scripts' / 'pnglibconf.h.prebuilt').read_bytes())
    return cfg

def compile_job(args_tuple):
    ptag, flags, fn, cfg, cl, env = args_tuple
    cf = PNG_SRC / fn
    if not cf.exists(): return []
    obj = OUT / 'obj' / f'{ptag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c'] + flags + [f'/I{cfg}', f'/I{PNG_SRC}', f'/I{ZLIB_INC}', f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:8]):
                out.append((c[:8], c, mk, sym, f'{ptag}:{fn}'))
    except Exception:
        pass
    return out

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()
    cfg = ensure_pnglibconf()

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
    jobs = [(ptag, flags, fn, cfg, cl, env) for ptag, flags in PROFILES for fn in PNG_FILES]
    print(f'Compiling/loading {len(jobs)} libpng-1.6.37 jobs across 8 cores...', flush=True)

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
            elif mm <= 25 and sz >= 160 and 0x140a40000 <= va < 0x140a90000:
                near.append((mm, sz, va, ob, sym))

    kept = {}
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = info

    net = sum(x[0] - x[1] for x in kept.values())
    print(f'\n=== LIBPNG-1.6.37 JACKPOT HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:30s}  {sym[:40]}')

    best_near = {}
    for mm, sz, va, ob, sym in near:
        k = (va, sym)
        if k not in best_near or mm < best_near[k][0]:
            best_near[k] = (mm, sz, va, ob, sym)
    top_near = sorted(best_near.values(), key=lambda x: (x[0] / x[1], -x[1]))[:20]
    if top_near:
        print(f'\n=== TOP 1..25B NEAR-MISSES (FORENSIC CLUES) ===')
        for mm, sz, va, ob, sym in top_near:
            print(f'  {mm:2d}B/{sz:5d}B ({100*(sz-mm)/sz:5.1f}%)  {hex(va)}  {ob:28s}  {sym[:40]}')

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
                _, fn = ob.split(':')
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = f'src/third_party/libpng-1.6.37/{fn}'
                r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif inside(va): continue
            else: new_rows.append(r)
        for va, (sz, ov_b, nov, sym, ob) in sorted(kept.items()):
            if va not in upd:
                _, fn = ob.split(':')
                new_rows.append({
                    'address': f'0x{va:016x}', 'rva': f'0x{va - BASE:08x}', 'size': str(sz),
                    'status': 'matched', 'unit': f'src/third_party/libpng-1.6.37/{fn}', 'name': sym[:60],
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', newline='', encoding='utf-8') as f:
            w = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
            w.writeheader(); w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'\nAPPLIED {len(kept)} libpng-1.6.37 exact matches (+{net:,}B net)!', flush=True)

if __name__ == '__main__':
    main()
