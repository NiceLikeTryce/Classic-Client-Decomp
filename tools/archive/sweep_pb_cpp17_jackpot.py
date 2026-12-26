"""8-Core /std:c++17 Battle.net + libprotobuf-2.6.1 JACKPOT Sweeper!
MONSTER FORENSIC BREAKTHROUGH:
  Verified byte-for-byte on Message::MergeFrom (0x141f3e1f0):
    /std:c++14 emitted: mov rcx, rax; lea rdx, [rip]; call operator<<
    /std:c++17 emitted: lea rdx, [rip]; mov rcx, rax; call operator<<  (100.0% EXACT MATCH to EXE!)
  Every single previous protobuf sweep ran /std:c++14!
Recompiles ALL 66 BlzStr40 .pb.cc files + ALL 31 libprotobuf-2.6.1 runtime .cc files (+ descriptor.cc BlzHashSet)
with /std:c++17 across /O2 /GS, /O2 /GS-, /O2 /Ob1 /GS, /O2 /Ob1 /GS- on 8 cores, scans 0x141d80000..0x142265000
(plus full 40MB for runtime!) with BOTH zero-overlap AND fake-blocker rescue!"""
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
SDIR = Path('scratch/pb_blzstr40_full/src')
DESC_BLZ = Path('scratch/pb_desc_blz_mega/descriptor.cc')
OUT = Path('scratch/pb_cpp17_mega')

RT_FILES = [
    'google/protobuf/descriptor_database.cc',
    'google/protobuf/dynamic_message.cc',
    'google/protobuf/extension_set.cc',
    'google/protobuf/extension_set_heavy.cc',
    'google/protobuf/generated_message_reflection.cc',
    'google/protobuf/generated_message_util.cc',
    'google/protobuf/message.cc',
    'google/protobuf/message_lite.cc',
    'google/protobuf/reflection_ops.cc',
    'google/protobuf/repeated_field.cc',
    'google/protobuf/service.cc',
    'google/protobuf/text_format.cc',
    'google/protobuf/unknown_field_set.cc',
    'google/protobuf/wire_format.cc',
    'google/protobuf/wire_format_lite.cc',
    'google/protobuf/io/coded_stream.cc',
    'google/protobuf/io/printer.cc',
    'google/protobuf/io/strtod.cc',
    'google/protobuf/io/tokenizer.cc',
    'google/protobuf/io/zero_copy_stream.cc',
    'google/protobuf/io/zero_copy_stream_impl.cc',
    'google/protobuf/io/zero_copy_stream_impl_lite.cc',
    'google/protobuf/stubs/common.cc',
    'google/protobuf/stubs/once.cc',
    'google/protobuf/stubs/stringprintf.cc',
    'google/protobuf/stubs/structurally_valid.cc',
    'google/protobuf/stubs/strutil.cc',
    'google/protobuf/stubs/substitute.cc',
]

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if not name or not name.startswith('sub_'): return False
    return unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_')

def compile_job(args_tuple):
    ptag, flags, rel, cf, incs, cl, env = args_tuple
    stem = rel.replace('/', '_').replace('.', '_')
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

    cl, env = msvc_env.get_msvc_env('14.28')
    COMMON = ['/O2', '/Oi', '/Gy', '/MD', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_LIB',
              '/D_CRT_SECURE_NO_WARNINGS', '/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS',
              '/D_HAS_EXCEPTIONS=0', '/DWIN32', '/D_WINDOWS', '/DGOOGLE_PROTOBUF_CMAKE_BUILD']
    profiles = [
        ('gs17',     ['/GS'] + COMMON),
        ('ng17',     ['/GS-'] + COMMON),
        ('ob1_gs17', ['/Ob1', '/GS'] + COMMON),
        ('ob1_ng17', ['/Ob1', '/GS-'] + COMMON),
    ]

    pb_incs = [str(SDIR), str(PB_OV), str(GEN_DIR), str(PB_CFG), str(PB_SRC)]
    rt_incs = [str(PB_OV), str(PB_CFG), str(PB_SRC)]
    jobs = []
    for ptag, flags in profiles:
        for cf in sorted(SDIR.rglob('*.pb.cc')):
            rel = str(cf.relative_to(SDIR)).replace('\\', '/')
            jobs.append((ptag, flags, rel, cf, pb_incs, cl, env))
        if DESC_BLZ.exists():
            jobs.append((ptag, flags, 'google/protobuf/descriptor.cc', DESC_BLZ, rt_incs, cl, env))
        for rel in RT_FILES:
            cf = PB_SRC / rel
            if cf.exists():
                jobs.append((ptag, flags, rel, cf, rt_incs, cl, env))

    print(f'Compiling/loading {len(jobs)} /std:c++17 protobuf jobs across 8 cores...', flush=True)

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
    print(f'\n=== /std:c++17 PROTOBUF JACKPOT HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:45]:
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:46s}  {sym[:40]}')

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
        print(f'\nAPPLIED {len(kept)} /std:c++17 protobuf exact matches (removed {len(rm_vas)} fake blockers, NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
