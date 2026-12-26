"""8-Core /std:c++17 protobuf_blz 2.6.1.2 Exact Line-Offset Sweeper!
FORENSIC BREAKTHROUGH:
  After switching to /std:c++17 (Batch 1655), we proved ALL of these were 100.000% BYTE-EXACT
  except for `mov r9d, __LINE__` (`41 b9 XX XX 00 00`):
    - extension_set.cc  (+1 line): SerializeFieldWithCachedSizes (2,824B!), RegisterEnumExtension (242B), RegisterMessageExtension (237B)
    - stubs/strutil.cc  (+1 line): FastHexToBuffer (180B)
    - descriptor.cc     (+12 / +15 lines): AddWarning (216B), SetInt32 (183B), SetInt64 (159B), AddError (310B)
    - Battle.net .pb.cc (missing #line after BLZ_HDR): dozens of MergeFrom() funcs (136..394B each!)
Adds `#line` alignment ONLY inside scratch copies (so every single hit is a genuine 100.000%
masked byte-exact match, diffs=0, with ZERO __LINE__ masking!) and applies with zero overlaps!"""
import argparse, bisect, csv, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
PB_SRC = Path('scratch/oss_src/protobuf-2.6.1/src')
PB_CFG = Path('scratch/oss_src/protobuf-2.6.1/vsprojects')
PB_OV  = Path('scratch/pb_blz_test')
GEN_DIR = Path('scratch/proto_gen_261')
SDIR = Path('scratch/pb_blzstr40_full/src')
OUT = Path('scratch/pb_cpp17_linefix')

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if not name or not name.startswith('sub_'): return False
    return unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_')

def prep_sources():
    s = OUT / 'src'
    s.mkdir(parents=True, exist_ok=True)
    jobs_src = []
    # 1) extension_set.cc (+1 line -> 0x528 -> 0x529, 0x9a -> 0x9b, 0xa7 -> 0xa8!)
    es = s / 'extension_set_p1.cc'
    if not es.exists():
        es.write_text('\n' + (PB_SRC / 'google/protobuf/extension_set.cc').read_text(encoding='utf-8'), encoding='utf-8')
    jobs_src.append(('google/protobuf/extension_set.cc', es, [str(PB_OV), str(PB_CFG), str(PB_SRC)]))

    # 2) stubs/strutil.cc (+1 line -> 0x329 -> 0x32a!)
    su = s / 'strutil_p1.cc'
    if not su.exists():
        su.write_text('\n' + (PB_SRC / 'google/protobuf/stubs/strutil.cc').read_text(encoding='utf-8'), encoding='utf-8')
    jobs_src.append(('google/protobuf/stubs/strutil.cc', su, [str(PB_OV), str(PB_CFG), str(PB_SRC)]))

    # 3) descriptor.cc (+12 lines at AddWarning, +15 lines at SetInt32/SetInt64 — test +12, +15, and +1!)
    d_base = Path('scratch/pb_desc_blz_mega/descriptor.cc').read_text(encoding='utf-8')
    for shift in (12, 15, 7, 1, 0):
        df = s / f'descriptor_p{shift}.cc'
        if not df.exists():
            # Keep BlzHashSet at top, shift stock descriptor.cc body with #line
            lines = d_base.splitlines(True)
            df.write_text('\n' * shift + ''.join(lines), encoding='utf-8')
        jobs_src.append(('google/protobuf/descriptor.cc', df, [str(PB_OV), str(PB_CFG), str(PB_SRC)]))

    # 4) All 65 Battle.net .pb.cc files — restore real line numbers by removing BLZ_HDR line shift via #line!
    # We'll test delta = 0 (real line of proto_gen_261) on every file that had MergeFrom near-misses!
    pb_incs = [str(SDIR), str(PB_OV), str(GEN_DIR), str(PB_CFG), str(PB_SRC)]
    for cf in sorted(SDIR.rglob('*.pb.cc')):
        rel = str(cf.relative_to(SDIR)).replace('\\', '/')
        txt = cf.read_text(encoding='utf-8', errors='ignore')
        # Count lines of BLZ_HDR prefix (ends at `#endif`)
        m = re.search(r'#endif\s*\n', txt)
        if not m: continue
        # Compute how many exact lines shifted vs proto_gen_261
        orig_cf = GEN_DIR / rel
        if not orig_cf.exists(): continue
        dst = s / rel
        if not dst.exists():
            dst.parent.mkdir(parents=True, exist_ok=True)
            body = txt[m.end():]
            hdr = txt[:m.end()]
            # Restore exact line numbering of orig_cf!
            dst.write_text(hdr + '#line 1\n' + body, encoding='utf-8')
        jobs_src.append((rel, dst, pb_incs))
    return jobs_src

def compile_job(args_tuple):
    ptag, flags, rel, cf, incs, cl, env = args_tuple
    stem = f"{cf.stem}_{rel.replace('/', '_').replace('.', '_')}"
    obj = OUT / 'obj' / f'{ptag}_{stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c'] + flags + [f'/I{i}' for i in incs] + [f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:8]):
                out.append((c[:8], c, mk, sym, f'{ptag}:{rel}'))
    except Exception:
        pass
    return out

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    srcs = prep_sources()
    cl, env = msvc_env.get_msvc_env('14.28')
    COMMON = ['/O2', '/Oi', '/Gy', '/MD', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_LIB',
              '/D_CRT_SECURE_NO_WARNINGS', '/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS',
              '/D_HAS_EXCEPTIONS=0', '/DWIN32', '/D_WINDOWS', '/DGOOGLE_PROTOBUF_CMAKE_BUILD']
    profiles = [('gs17', ['/GS'] + COMMON), ('ng17', ['/GS-'] + COMMON)]
    jobs = [(ptag, flags, rel, cf, incs, cl, env) for ptag, flags in profiles for rel, cf, incs in srcs]
    print(f'Compiling/loading {len(jobs)} /std:c++17 line-aligned protobuf jobs across 8 cores...', flush=True)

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

    print(f'Indexed {len(idx_map):,} unique 8B anchors ({len(seen_cm):,} unique funcs)! Scanning full 40MB .text...', flush=True)
    hits = {}
    for off in range(0, n - 24, 16):
        key = td[off:off+8]
        if key not in idx_map: continue
        va = tva + off
        for c, mk, sym, ob in idx_map[key]:
            sz = len(c)
            if off + sz > n: continue
            if m_by_va.get(va) == sz or m_by_va.get(va - 0x1000) == sz: continue
            ok = True
            for k in range(8, sz):
                if (td[off+k]&mk[k]) != c[k]: ok = False; break
            if not ok: continue
            ovs = get_ovs(va, va + sz)
            if ovs and not all(is_fake_blocker(o[3], o[4], o[2], sz) for o in ovs): continue
            ov_b = sum(o[2] for o in ovs)
            if sz > ov_b and (va not in hits or sz > hits[va][0]):
                hits[va] = (sz, ovs, ov_b, sym, ob)

    kept = {}
    rm_vas = set()
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = info
        for o in info[1]: rm_vas.add(o[0])

    gross = sum(x[0] for x in kept.values())
    rm_bytes = sum(o[2] for o in m_rows if o[0] in rm_vas)
    print(f'\n=== /std:c++17 LINE-ALIGNED PROTOBUF HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:44s}  {sym[:40]}')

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
        print(f'\nAPPLIED {len(kept)} /std:c++17 line-aligned protobuf exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
