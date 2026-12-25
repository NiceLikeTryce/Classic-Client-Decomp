"""8-Core MEGA-COMBO: blz_new_str_ + BlzStr40 <xstring> + BlzTree(0x28) <xtree> + repeated_field.h(+4) + /std:c++17!

Previously we NEVER combined all four breakthroughs on the 65 Battle.net .pb.cc files:
  - pb_blzstr40_full had blz_new_str_ / clear / delete, NO <xstring>, NO <xtree>, NO repeated_field(+4), NO /std:c++17
  - pb_blzstr40_xstring had <xstring> + repeated_field(+4) + /std:c++17, NO blz_new_str_, NO <xtree>
  - pb_blzstr_blztree had <xstring> + <xtree> + repeated_field(+4) + /std:c++17, NO .pb.cc files!

Also fixes the #line shift on Battle.net .pb.cc files (restores proto_gen_261 line numbers) and
adds 16B-anchor matching + safe fake-overlap rescue across the full 40MB .text.
"""
import argparse, bisect, csv, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
PB_SRC = Path('scratch/oss_src/protobuf-2.6.1/src')
PB_CFG = Path('scratch/oss_src/protobuf-2.6.1/vsprojects')
INC_BT = Path('scratch/pb_blzstr_blztree/inc')
OV_BT = Path('scratch/pb_blzstr_blztree/pb_ov')
GEN_DIR = Path('scratch/proto_gen_261')
SDIR_BLZ = Path('scratch/pb_blzstr40_full/src')
OUT = Path('scratch/pb_blz_full_combo')

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

def prep_sources():
    s = OUT / 'src'
    s.mkdir(parents=True, exist_ok=True)
    pb_incs = [str(INC_BT), str(OV_BT), str(SDIR_BLZ), str(GEN_DIR), str(PB_CFG), str(PB_SRC)]
    jobs_src = []
    # Also include +12/+15/+0 descriptor.pb.cc and ALL 65 Battle.net .pb.cc files with restored #line 1!
    for cf in sorted(SDIR_BLZ.rglob('*.pb.cc')):
        rel = str(cf.relative_to(SDIR_BLZ)).replace('\\', '/')
        txt = cf.read_text(encoding='utf-8', errors='ignore')
        m = re.search(r'#endif\s*\n', txt)
        dst = s / rel
        if not dst.exists():
            dst.parent.mkdir(parents=True, exist_ok=True)
            if m:
                dst.write_text(txt[:m.end()] + '#line 1\n' + txt[m.end():], encoding='utf-8')
            else:
                dst.write_text(txt, encoding='utf-8')
        jobs_src.append((rel, dst, pb_incs))
    # Also descriptor.pb.cc from PB_SRC with blz_new_str_ wrapper? First test raw GEN + SDIR!
    return jobs_src

def compile_job(args_tuple):
    ptag, flags, rel, cf, incs, cl, env = args_tuple
    stem = f"{cf.stem}_{rel.replace('/', '_').replace('.', '_')}"
    obj = OUT / 'obj' / f'{ptag}_{stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c'] + flags + [f'/I{i}' for i in incs] + [f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0:
            return ([], (ptag, rel, r.stdout[:200] + r.stderr[:200]))
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:16]):
                out.append((c[:16], c, mk, sym, f'{ptag}:{rel}'))
    except Exception:
        pass
    return (out, None)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    srcs = prep_sources()
    cl, env = msvc_env.get_msvc_env('14.28')
    COMMON = ['/O2', '/Oi', '/Gy', '/MD', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_LIB',
              '/D_CRT_SECURE_NO_WARNINGS', '/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS',
              '/D_HAS_EXCEPTIONS=0', '/DWIN32', '/D_WINDOWS', '/DGOOGLE_PROTOBUF_CMAKE_BUILD']
    profiles = [('fcgs', ['/GS'] + COMMON), ('fcng', ['/GS-'] + COMMON),
                ('fcob1gs', ['/Ob1', '/GS'] + COMMON), ('fcob1ng', ['/Ob1', '/GS-'] + COMMON)]
    jobs = [(ptag, flags, rel, cf, incs, cl, env) for ptag, flags in profiles for rel, cf, incs in srcs]
    print(f'Compiling/loading {len(jobs)} FULL COMBO .pb.cc jobs across 8 cores...', flush=True)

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

    idx_map = {}; seen_cm = set(); errs = []
    with ThreadPoolExecutor(max_workers=8) as ex:
        for items, err in ex.map(compile_job, jobs):
            if err: errs.append(err)
            for key, c, mk, sym, ob in items:
                ck = (c, mk)
                if ck in seen_cm: continue
                seen_cm.add(ck)
                idx_map.setdefault(key, []).append((c, mk, sym, ob))

    print(f'Compiled ok={len(jobs)-len(errs)}/{len(jobs)} (errs={len(errs)}), anchors={len(idx_map):,}, funcs={len(seen_cm):,}', flush=True)
    if errs:
        print('Sample err:', errs[0][0], errs[0][1], errs[0][2].replace('\n',' | ')[:200], flush=True)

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
    print(f'\n=== FULL COMBO .pb.cc HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:46s}  {sym[:42]}')

    if args.apply and kept:
        new_rows = []; upd = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ovs, ov_b, sym, ob = kept[va]
                _, rel = ob.split(':')
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = f'src/third_party/protobuf-2.6.1/{rel}'
                r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif va in rm_vas: continue
            else: new_rows.append(r)
        for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items()):
            if va not in upd:
                _, rel = ob.split(':')
                new_rows.append({
                    'address': f'0x{va:016x}', 'rva': f'0x{va - BASE:08x}', 'size': str(sz),
                    'status': 'matched', 'unit': f'src/third_party/protobuf-2.6.1/{rel}', 'name': sym[:60],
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
        print(f'\nAPPLIED {len(kept)} full-combo .pb.cc exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
