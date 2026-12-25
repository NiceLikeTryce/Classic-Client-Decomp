"""8-Core PCRE 8.xx SUPPORT_UTF JACKPOT Sweeper (72,233B unmatched in 0x1420c5000..0x1420db000)!
Discovery: `gs_utf_nr0` (#define SUPPORT_UTF 1) hit EXACT_NEW=1 (361B) while ALL non-UTF configs hit 0!
Tests SUPPORT_UTF=1 + SUPPORT_UCP (0/1) + NO_RECURSE (0/1) + NEWLINE (10/3338/-1/-2) + BSR_ANYCRLF (0/1)
+ /GS & /GS- across ALL 10 cached PCRE versions (8.32..8.45) and ALL pcre_*.c files!
Includes safe strictly-containing upgrade & va-0x1000 duplicate guards!"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
OSS = Path('scratch/oss_src')
OUT = Path('scratch/pcre_utf_mega')

PCRE_FILES = [
    'pcre_compile.c', 'pcre_exec.c', 'pcre_study.c', 'pcre_dfa_exec.c',
    'pcre_fullinfo.c', 'pcre_get.c', 'pcre_maketables.c', 'pcre_newline.c',
    'pcre_tables.c', 'pcre_ord2utf8.c', 'pcre_valid_utf8.c', 'pcre_ucd.c',
    'pcre_xclass.c', 'pcre_globals.c', 'pcre_config.c', 'pcre_refcount.c',
    'pcre_string_utils.c', 'pcre_byte_order.c', 'pcre_version.c',
]

PROFILES = [
    ('utf_nr0_nl10_gs',      '/GS',  '#define SUPPORT_UTF 1\n#define NEWLINE 10\n#define LINK_SIZE 2\n'),
    ('utf_nr0_nl10_ng',      '/GS-', '#define SUPPORT_UTF 1\n#define NEWLINE 10\n#define LINK_SIZE 2\n'),
    ('utf_ucp_nr0_nl10_gs',  '/GS',  '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define NEWLINE 10\n#define LINK_SIZE 2\n'),
    ('utf_ucp_nr0_nl10_ng',  '/GS-', '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define NEWLINE 10\n#define LINK_SIZE 2\n'),
    ('utf_ucp_nr1_nl10_gs',  '/GS',  '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define NO_RECURSE 1\n#define NEWLINE 10\n#define LINK_SIZE 2\n'),
    ('utf_ucp_nr0_nl3338_gs','/GS',  '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define NEWLINE 3338\n#define LINK_SIZE 2\n'),
    ('utf_ucp_nr0_nl-1_gs',  '/GS',  '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define NEWLINE -1\n#define LINK_SIZE 2\n'),
    ('utf_ucp_nr0_nl-2_gs',  '/GS',  '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define NEWLINE -2\n#define LINK_SIZE 2\n'),
    ('utf_nr1_nl-2_gs',      '/GS',  '#define SUPPORT_UTF 1\n#define NO_RECURSE 1\n#define NEWLINE -2\n#define LINK_SIZE 2\n'),
    ('utf_ucp_nr0_l4_gs',    '/GS',  '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define NEWLINE 10\n#define LINK_SIZE 4\n'),
]

BASE_CFG = """#define HAVE_STDINT_H 1
#define HAVE_LIMITS_H 1
#define HAVE_SYS_TYPES_H 1
#define HAVE_WINDOWS_H 1
#define STDC_HEADERS 1
#define HAVE_MEMMOVE 1
#define HAVE_STRERROR 1
#define SUPPORT_PCRE8 1
#define MATCH_LIMIT 10000000
#define MATCH_LIMIT_RECURSION 10000000
#define POSIX_MALLOC_THRESHOLD 10
#define PARENS_NEST_LIMIT 250
#define MAX_NAME_SIZE 32
#define MAX_NAME_COUNT 10000
#define PCRE_STATIC 1
"""

def compile_job(args_tuple):
    ver, pdir, ptag, gs, extra, fn, cl, env = args_tuple
    cf = pdir / fn
    if not cf.exists(): return []
    cdir = OUT / f'cfg_{ver}_{ptag}'
    cdir.mkdir(parents=True, exist_ok=True)
    ph = cdir / 'pcre.h'
    if not ph.exists() and (pdir / 'pcre.h.generic').exists():
        ph.write_bytes((pdir / 'pcre.h.generic').read_bytes())
    ch = cdir / 'config.h'
    if not ch.exists():
        ch.write_text(BASE_CFG + extra, encoding='utf-8')
    obj = OUT / 'obj' / f'{ver}_{ptag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', gs, '/MD', '/DNDEBUG', '/DHAVE_CONFIG_H',
               f'/I{cdir}', f'/I{pdir}', f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 20 and all(m == 0xFF for m in mk[:8]):
                out.append((c[:8], c, mk, sym, f'{ver}:{ptag}:{cf.name}'))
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
    vers = ['pcre-8.45', 'pcre-8.44', 'pcre-8.42', 'pcre-8.39', 'pcre-8.37', 'pcre-8.36', 'pcre-8.35', 'pcre-8.33', 'pcre-8.32']
    jobs = []
    for ver in vers:
        pdir = OSS / ver
        if not pdir.is_dir(): continue
        for ptag, gs, extra in PROFILES:
            for fn in PCRE_FILES:
                jobs.append((ver, pdir, ptag, gs, extra, fn, cl, env))
    print(f'Compiling/loading {len(jobs)} PCRE UTF/UCP jobs across 8 cores...', flush=True)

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
    for off in range(0, n - 20, 16):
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
    print(f'\n=== PCRE UTF/UCP JACKPOT HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:38s}  {sym[:40]}')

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
        print(f'APPLIED {len(kept)} PCRE UTF/UCP matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
