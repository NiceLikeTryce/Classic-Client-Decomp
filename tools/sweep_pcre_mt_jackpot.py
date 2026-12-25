"""8-Core PCRE 8.36 /MT (Static CRT) + /GS- + SUPPORT_UTF + SUPPORT_UCP MEGA-JACKPOT!

FORENSIC SMOKING GUN (Batch 1658):
  pcre-8.36_utf_ucp_nr0_nl10_ng compile_branch at 0x1420bef70 (18,548B!) matched the FIRST
  1,497 CONSECUTIVE BYTES 100.000% EXACTLY, then differed by ONE byte:
    exe@1497: e8 72 a7 46 fe        (5-byte static `call strncmp`!)
    obj@1497: ff 15 00 00 00 00     (6-byte /MD `call __imp_strncmp`!)
  Every single byte shifted by 1 after that! Switching /MD -> /MT snaps the ENTIRE ~18.5KB
  compile_branch (plus pcre_compile2 & remaining pcre_*.c!) straight to 100.000% exact!
"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
OSS = Path('scratch/oss_src')
OUT = Path('scratch/pcre_mt_jackpot')

PCRE_FILES = [
    'pcre_compile.c', 'pcre_exec.c', 'pcre_study.c', 'pcre_dfa_exec.c',
    'pcre_fullinfo.c', 'pcre_get.c', 'pcre_maketables.c', 'pcre_newline.c',
    'pcre_tables.c', 'pcre_ord2utf8.c', 'pcre_valid_utf8.c', 'pcre_ucd.c',
    'pcre_xclass.c', 'pcre_globals.c', 'pcre_config.c', 'pcre_refcount.c',
    'pcre_string_utils.c', 'pcre_byte_order.c', 'pcre_version.c',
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

PROFILES = [
    ('mt_ng_utf_ucp_nl10',     '/MT', '/GS-', '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define NEWLINE 10\n#define LINK_SIZE 2\n'),
    ('mt_ng_utf_ucp_nl3338',   '/MT', '/GS-', '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define NEWLINE 3338\n#define LINK_SIZE 2\n'),
    ('mt_ng_utf_ucp_nl-1',     '/MT', '/GS-', '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define NEWLINE -1\n#define LINK_SIZE 2\n'),
    ('mt_ng_utf_ucp_nl-2',     '/MT', '/GS-', '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define NEWLINE -2\n#define LINK_SIZE 2\n'),
    ('mt_ng_utf_ucp_nr1_nl10', '/MT', '/GS-', '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define NO_RECURSE 1\n#define NEWLINE 10\n#define LINK_SIZE 2\n'),
    ('mt_gs_utf_ucp_nl10',     '/MT', '/GS',  '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define NEWLINE 10\n#define LINK_SIZE 2\n'),
    ('mt_ng_utf_nl10',         '/MT', '/GS-', '#define SUPPORT_UTF 1\n#define NEWLINE 10\n#define LINK_SIZE 2\n'),
    ('mt_ng_utf_ucp_bsr',      '/MT', '/GS-', '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define BSR_ANYCRLF 1\n#define NEWLINE 10\n#define LINK_SIZE 2\n'),
    ('mt_ng_utf_ucp_nl10_13',  '/MT', '/GS-', '#define SUPPORT_UTF 1\n#define SUPPORT_UCP 1\n#define NEWLINE 13\n#define LINK_SIZE 2\n'),
]

def is_fake_or_tiny(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('t4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if osz <= 32: return True
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    return False

def compile_job(args_tuple):
    ver, pdir, ptag, crt, gs, extra, fn, cl, env = args_tuple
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
        cmd = [cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', gs, crt, '/DNDEBUG', '/DHAVE_CONFIG_H',
               f'/I{cdir}', f'/I{pdir}', f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:16]):
                out.append((c[:16], c, mk, sym, f'{ver}:{ptag}:{cf.name}'))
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

    cl, env = msvc_env.get_msvc_env('14.28')
    vers = ['pcre-8.36', 'pcre-8.37', 'pcre-8.45']
    jobs = [(ver, OSS / ver, ptag, crt, gs, extra, fn, cl, env)
            for ver in vers if (OSS / ver).is_dir()
            for ptag, crt, gs, extra in PROFILES
            for fn in PCRE_FILES]
    print(f'Compiling/loading {len(jobs)} PCRE /MT UTF+UCP jobs across 8 cores...', flush=True)

    idx_map = {}; seen_cm = set()
    with ThreadPoolExecutor(max_workers=8) as ex:
        for items in ex.map(compile_job, jobs):
            for key, c, mk, sym, ob in items:
                ck = (c, mk)
                if ck in seen_cm: continue
                seen_cm.add(ck)
                idx_map.setdefault(key, []).append((c, mk, sym, ob))

    print(f'Indexed {len(idx_map):,} unique 16B anchors ({len(seen_cm):,} funcs). Scanning 40MB .text...', flush=True)
    hits = {}; near = []
    for off in range(0, n - 24, 16):
        key = td[off:off+16]
        if key not in idx_map: continue
        va = tva + off
        for c, mk, sym, ob in idx_map[key]:
            sz = len(c)
            if off + sz > n: continue
            if m_by_va.get(va) == sz or m_by_va.get(va - 0x1000) == sz: continue
            diffs = []
            for k in range(16, sz):
                if (td[off+k]&mk[k]) != c[k]:
                    diffs.append(k)
                    if len(diffs) > 8: break
            if len(diffs) == 0:
                ovs = get_ovs(va, va + sz)
                if ovs and not all(is_fake_or_tiny(o[3], o[4], o[2], sz) for o in ovs): continue
                ov_b = sum(o[2] for o in ovs)
                if sz > ov_b and (va not in hits or sz > hits[va][0]):
                    hits[va] = (sz, ovs, ov_b, sym, ob)
            elif sz >= 500 and diffs[0] >= 500:
                near.append((sz, va, diffs[0], sym, ob))

    kept = {}; rm_vas = set()
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = info
        for o in info[1]: rm_vas.add(o[0])

    gross = sum(x[0] for x in kept.values())
    rm_bytes = sum(o[2] for o in m_rows if o[0] in rm_vas)
    print(f'\n=== PCRE /MT UTF+UCP JACKPOT HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0]):
        print(f'  {hex(va)}  {sz:6,d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:6,d}B)  {ob:44s}  {sym[:35]}')

    if near and not kept:
        print('\n=== DEEP NEAR-MISSES (first_diff >= 500) ===')
        for sz, va, d0, sym, ob in sorted(near, reverse=True)[:10]:
            print(f'  {hex(va)}  {sz:6,d}B  first_diff={d0:5d}  {ob:44s}  {sym}')

    if args.apply and kept:
        new_rows = []; upd = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ovs, ov_b, sym, ob = kept[va]
                ver, _, fn = ob.split(':')
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = f'src/third_party/{ver}/{fn}'
                r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif va in rm_vas: continue
            else: new_rows.append(r)
        for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items()):
            if va not in upd:
                ver, _, fn = ob.split(':')
                new_rows.append({
                    'address': f'0x{va:016x}', 'rva': f'0x{va - BASE:08x}', 'size': str(sz),
                    'status': 'matched', 'unit': f'src/third_party/{ver}/{fn}', 'name': sym[:60],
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
        print(f'\nAPPLIED {len(kept)} PCRE /MT exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
