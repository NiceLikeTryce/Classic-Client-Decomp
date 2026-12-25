"""8-Core Battle.net .pb.cc /Ob1 & /Ob0 & /O1 & /Os BlzStr40 JACKPOT Sweeper!
DISCOVERY: Batch 1650 proved Battle.net .pb.cc files were built with /O2 /Ob1 /GS /MD (NOT /Ob2!),
snapping 18 zero-overlap MergePartialFromCodedStream functions (+9,102B net)!
Now sweeps:
  - /O2 /Ob0 /GS /MD, /O2 /Ob0 /GS- /MD
  - /Ox /Ob1 /GS /MD, /Ox /Ob1 /GS- /MD
  - /O1 /Ob1 /GS /MD, /Os /Ob1 /GS /MD
  - /O2 /Ob1 /favor:INTEL64 /GS /MD, /O2 /Ob1 /favor:AMD64 /GS /MD
  - /O2 /Ob1 /GS /MT, /O2 /Ob1 /GS /MD (MSVC 14.29)
across ALL 65 BlzStr40-patched .pb.cc files + ALL 31 libprotobuf-2.6.1 files (Ob1)!"""
import argparse, bisect, csv, os, subprocess, sys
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
SDIR = Path('scratch/pb_blz_newstr_mega/src')
OUT = Path('scratch/pb_ob1_mega')

COMMON = ['/Oi', '/Gy', '/EHs-c-', '/std:c++14', '/DNDEBUG', '/D_LIB',
          '/D_CRT_SECURE_NO_WARNINGS', '/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS',
          '/D_HAS_EXCEPTIONS=0', '/DWIN32', '/D_WINDOWS', '/DGOOGLE_PROTOBUF_CMAKE_BUILD']

PROFILES = [
    ('ob0_gs',      '14.28', ['/O2', '/Ob0', '/GS',  '/MD'] + COMMON),
    ('ob0_ng',      '14.28', ['/O2', '/Ob0', '/GS-', '/MD'] + COMMON),
    ('ox_ob1_gs',   '14.28', ['/Ox', '/Ob1', '/GS',  '/MD'] + COMMON),
    ('ox_ob1_ng',   '14.28', ['/Ox', '/Ob1', '/GS-', '/MD'] + COMMON),
    ('o1_ob1_gs',   '14.28', ['/O1', '/Ob1', '/GS',  '/MD'] + COMMON),
    ('os_ob1_gs',   '14.28', ['/Os', '/Ob1', '/GS',  '/MD'] + COMMON),
    ('i64_ob1_gs',  '14.28', ['/O2', '/Ob1', '/favor:INTEL64', '/GS', '/MD'] + COMMON),
    ('a64_ob1_gs',  '14.28', ['/O2', '/Ob1', '/favor:AMD64',   '/GS', '/MD'] + COMMON),
    ('mt_ob1_gs',   '14.28', ['/O2', '/Ob1', '/GS',  '/MT'] + COMMON),
    ('1429_ob1_gs', '14.29', ['/O2', '/Ob1', '/GS',  '/MD'] + COMMON),
]

def compile_job(args_tuple):
    ptag, flags, rel, cf, cl, env, extra_i = args_tuple
    stem = rel.replace('/', '_').replace('.', '_')
    obj = OUT / 'obj' / f'{ptag}_{stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c'] + flags + [f'/I{i}' for i in extra_i] + [f'/Fo{obj}', str(cf)]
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

    pb_files = [(str(cf.relative_to(SDIR)).replace('\\', '/'), cf) for cf in sorted(SDIR.rglob('*.pb.cc'))]
    envs = {v: msvc_env.get_msvc_env(v) for v in ('14.28', '14.29')}
    pb_incs = [str(SDIR), str(PB_OV), str(GEN_DIR), str(PB_CFG), str(PB_SRC)]
    jobs = [(ptag, flags, rel, cf, envs[mv][0], envs[mv][1], pb_incs) for ptag, mv, flags in PROFILES for rel, cf in pb_files]

    # Also test /O2 /Ob1 /GS & /Ob0 /GS on descriptor.cc (with BlzHashSet!) and runtime .cc files
    rt_files = [
        'google/protobuf/wire_format.cc', 'google/protobuf/extension_set.cc',
        'google/protobuf/extension_set_heavy.cc', 'google/protobuf/generated_message_reflection.cc',
        'google/protobuf/message.cc', 'google/protobuf/message_lite.cc',
        'google/protobuf/text_format.cc', 'google/protobuf/dynamic_message.cc',
        'google/protobuf/unknown_field_set.cc', 'google/protobuf/reflection_ops.cc',
        'google/protobuf/descriptor_database.cc',
    ]
    rt_incs = [str(PB_OV), str(PB_CFG), str(PB_SRC)]
    for ptag, mv, flags in [('ob1_gs', '14.28', ['/O2', '/Ob1', '/GS', '/MD'] + COMMON), ('ob0_gs', '14.28', ['/O2', '/Ob0', '/GS', '/MD'] + COMMON)]:
        for rel in rt_files:
            cf = PB_SRC / rel
            if cf.exists():
                jobs.append((ptag, flags, rel, cf, envs[mv][0], envs[mv][1], rt_incs))

    print(f'Compiling/loading {len(jobs)} /Ob1+/Ob0+/O1+/Os jobs across 8 cores...', flush=True)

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
    print(f'\n=== /Ob1+/Ob0+/O1+/Os HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:46s}  {sym[:40]}')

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
                _, rel = ob.split(':')
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = f'src/third_party/protobuf-2.6.1/{rel}'
                r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif inside(va): continue
            else: new_rows.append(r)
        for va, (sz, ov_b, nov, sym, ob) in sorted(kept.items()):
            if va not in upd:
                _, rel = ob.split(':')
                new_rows.append({
                    'address': f'0x{va:016x}', 'rva': f'0x{va - BASE:08x}', 'size': str(sz),
                    'status': 'matched', 'unit': f'src/third_party/protobuf-2.6.1/{rel}', 'name': sym[:60],
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', newline='', encoding='utf-8') as f:
            w = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
            w.writeheader(); w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'\nAPPLIED {len(kept)} /Ob1+/Ob0 exact matches (+{net:,}B net)!', flush=True)

if __name__ == '__main__':
    main()
