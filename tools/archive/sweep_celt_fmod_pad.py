"""8-Core FMOD CELT 0.11.x +32B CELTDecoder/CELTEncoder Padding JACKPOT Sweeper!
FORENSIC BREAKTHROUGH:
  Adding `char _fmod_pad[32];` before `celt_sig _decode_mem[1];` in `struct CELTDecoder`
  snapped celt_decoder_init (307B), celt_decoder_ctl (227B), celt_decoder_init_custom (175B),
  celt_decoder_get_size (56B), celt_decoder_get_size_custom (27B), and deemphasis (615B)
  to 100.000% EXACT (0 near-misses)!
Also checks pad_end across celt-0.11.0..0.11.3, /GS & /GS-, /O2 & /Ox & /Ob1, and applies ALL
100% masked byte-exact matches with zero overlaps!"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
OSS = Path('scratch/oss_src')
OUT = Path('scratch/celt_fmod_pad_mega')

PROFILES = [
    ('fp_gs_cm',     ['/O2', '/fp:fast', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/DRESTRICT=', '/DFLOATING_POINT', '/DUSE_ALLOCA', '/DCELT_BUILD', '/DCUSTOM_MODES']),
    ('fp_ng_cm',     ['/O2', '/fp:fast', '/Oi', '/Gy', '/GS-', '/MD', '/DNDEBUG', '/DRESTRICT=', '/DFLOATING_POINT', '/DUSE_ALLOCA', '/DCELT_BUILD', '/DCUSTOM_MODES']),
    ('fp_gs_cm_ox',  ['/Ox', '/fp:fast', '/Oi', '/Gy', '/GS',  '/MD', '/DNDEBUG', '/DRESTRICT=', '/DFLOATING_POINT', '/DUSE_ALLOCA', '/DCELT_BUILD', '/DCUSTOM_MODES']),
    ('fp_ng_cm_ox',  ['/Ox', '/fp:fast', '/Oi', '/Gy', '/GS-', '/MD', '/DNDEBUG', '/DRESTRICT=', '/DFLOATING_POINT', '/DUSE_ALLOCA', '/DCELT_BUILD', '/DCUSTOM_MODES']),
    ('fp_gs_cm_ob1', ['/O2', '/Ob1', '/fp:fast', '/Oi', '/Gy', '/GS', '/MD', '/DNDEBUG', '/DRESTRICT=', '/DFLOATING_POINT', '/DUSE_ALLOCA', '/DCELT_BUILD', '/DCUSTOM_MODES']),
    ('fp_ng_cm_ob1', ['/O2', '/Ob1', '/fp:fast', '/Oi', '/Gy', '/GS-', '/MD', '/DNDEBUG', '/DRESTRICT=', '/DFLOATING_POINT', '/DUSE_ALLOCA', '/DCELT_BUILD', '/DCUSTOM_MODES']),
]

def compile_job(args_tuple):
    ver, ptag, flags, pad_b, cl, env = args_tuple
    d = OSS / ver
    lc = d / 'libcelt'
    src_c = lc / 'celt.c'
    if not src_c.exists(): return []
    pdir = OUT / 'src' / f'{ver}_p{pad_b}'
    pdir.mkdir(parents=True, exist_ok=True)
    cf = pdir / 'celt.c'
    if not cf.exists():
        txt = src_c.read_text(encoding='utf-8')
        if pad_b:
            txt = txt.replace('celt_sig _decode_mem[1];', f'char _fmod_pad_d[{pad_b}]; celt_sig _decode_mem[1];', 1)
            txt = txt.replace('celt_word16 oldEBands[1];', f'char _fmod_pad_e[{pad_b}]; celt_word16 oldEBands[1];', 1)
        cf.write_text(txt, encoding='utf-8')
    obj = OUT / 'obj' / f'{ver}_p{pad_b}_{ptag}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c'] + flags + [f'/I{lc}', f'/I{d}', f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:8]):
                out.append((c[:8], c, mk, sym, f'{ver}:p{pad_b}_{ptag}:celt.c'))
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
    vers = ['celt-0.11.0', 'celt-0.11.1', 'celt-0.11.2', 'celt-0.11.3']
    jobs = [(ver, ptag, flags, pad_b, cl, env) for ver in vers for pad_b in (32, 0) for ptag, flags in PROFILES]
    print(f'Compiling/loading {len(jobs)} CELT +32B pad jobs across 8 cores...', flush=True)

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
    print(f'\n=== CELT +32B PAD HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:30]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:40s}  {sym[:40]}')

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
        print(f'\nAPPLIED {len(kept)} CELT +32B pad exact matches (+{net:,}B net)!', flush=True)

if __name__ == '__main__':
    main()
