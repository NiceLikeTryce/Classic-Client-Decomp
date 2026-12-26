"""Surgical Fake-Overlap Rescue Sweeper for ALL Cached Exact OSS & Battle.net .pb.cc Matches!
DISCOVERY (Batch 1651):
  325+ 100.000% BYTE-EXACT (diffs=[]) Battle.net .pb.cc functions (51,009B!) like:
    - ClubTypeRangeSet::ByteSize (1,204B)
    - ClubPrivilegeSet::ByteSize (837B)
    - FileDescriptorProto::Clear (774B)
    - ClubTypeRangeSet::Clear (724B)
  were silently BLOCKED by crooked mid-function 108B/121B/49B `sub_*` rows from
  `sweep_templates_01.cpp`, `block_086.cpp`, `block_118..124.cpp`!
This script:
  1) Verifies EVERY candidate is 100.000% masked byte-exact (diffs=0) at a 16B-aligned real function start.
  2) ONLY replaces overlapping rows if ALL overlapping rows are strictly shorter `sub_*` chunks
     from `src/game/sweep_templates_*` or `src/game/block_*` (NEVER touches real named functions or OSS matches!).
  3) Guarantees zero overlaps among accepted winners, va-0x1000 dup guard, atomic CSV write, >=248,000 rows!"""
import argparse, bisect, csv, os, sys
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, sweep_proto261_gen as sp

BASE = 0x140000000

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if not name or not name.startswith('sub_'): return False
    return unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_')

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

    # Gather ALL our verified Battle.net .pb.cc + libprotobuf-2.6.1 object caches
    sources = [
        ('src/third_party/protobuf-2.6.1', 'scratch/pb_blz_newstr_mega/obj', 0x141d80000, 0x142265000),
        ('src/third_party/protobuf-2.6.1', 'scratch/pb_blz_newstr_v2/obj',   0x141d80000, 0x142265000),
        ('src/third_party/protobuf-2.6.1', 'scratch/pb_ob1_mega/obj',          0x141d80000, 0x142265000),
        ('src/third_party/protobuf-2.6.1', 'scratch/libprotobuf261_blz_mega/obj', 0x141d80000, 0x142265000),
        ('src/third_party/protobuf-2.6.1', 'scratch/pb_desc_blz_mega',         0x141d80000, 0x142265000),
        ('src/third_party/pcre-8',         'scratch/pcre_utf_mega/obj',        0x1420b5000, 0x1420db000),
        ('src/third_party/celt-0.11.0',    'scratch/celt_fmod_pad_mega/obj',   0x141d30000, 0x141d85000),
        ('src/third_party/fmod_audio',     'scratch/fmod_fpfast_mega/obj',     0x141d30000, 0x141d85000),
        ('src/third_party/libpng-1.6.37',  'scratch/libpng_mega/obj',          0x1420d8000, 0x1420fa000),
        ('src/third_party/oss_misc',       'scratch/celt_lz4_flac_mega/obj',   0x141d30000, 0x1421b6000),
    ]

    hits = {}
    for unit_prefix, odir, lo_va, hi_va in sources:
        p = Path(odir)
        if not p.is_dir(): continue
        idx_map = {}; seen = set()
        for obj in p.glob('*.obj'):
            try:
                for sym, c, mk in sp.parse_coff_obj(str(obj)):
                    if len(c) < 60 or not all(m==0xFF for m in mk[:8]): continue
                    ck = (c, mk)
                    if ck in seen: continue
                    seen.add(ck)
                    idx_map.setdefault(c[:8], []).append((c, mk, sym, obj.name))
            except Exception:
                pass
        if not idx_map: continue
        lo = max(0, lo_va - tva); hi = min(n - 60, hi_va - tva)
        for off in range(lo, hi, 16):
            key = td[off:off+8]
            if key not in idx_map: continue
            va = tva + off
            for c, mk, sym, onm in idx_map[key]:
                sz = len(c)
                if off + sz > n: continue
                if m_by_va.get(va) == sz or m_by_va.get(va - 0x1000) == sz: continue
                if not all((td[off+k]&mk[k]) == c[k] for k in range(sz)): continue
                ovs = get_ovs(va, va + sz)
                if not ovs: continue
                # ALL overlaps must be strictly shorter fake sub_* blockers from sweep_templates_/block_!
                if not all(is_fake_blocker(o[3], o[4], o[2], sz) for o in ovs): continue
                if va not in hits or sz > hits[va][0]:
                    hits[va] = (sz, ovs, sym, f'{unit_prefix}/{onm}')

    # Greedy largest-first non-overlapping winners!
    kept = {}
    rm_vas = set()
    for va, (sz, ovs, sym, unit) in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        # Check no overlap with already-scheduled kept? checked above.
        kept[va] = (sz, ovs, sym, unit)
        for o in ovs: rm_vas.add(o[0])

    gross = sum(v[0] for v in kept.values())
    rm_bytes = sum(o[2] for o in m_rows if o[0] in rm_vas)
    print(f'=== FAKE-OVERLAP RESCUE WINNERS: {len(kept)} REAL 100% EXACT FUNCS ===')
    print(f'  Gross new exact bytes : {gross:,}B')
    print(f'  Removed fake blockers : {len(rm_vas)} rows ({rm_bytes:,}B)')
    print(f'  TRUE NET BYTE GAIN    : +{gross - rm_bytes:,}B')
    for va, (sz, ovs, sym, unit) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:35]:
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{sum(o[2] for o in ovs):3d}B)  {unit[:42]:42s}  {sym[:38]}')

    if args.apply and kept:
        new_rows = []; upd = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ovs, sym, unit = kept[va]
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = unit; r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif va in rm_vas:
                continue
            else:
                new_rows.append(r)
        for va, (sz, ovs, sym, unit) in sorted(kept.items()):
            if va not in upd:
                new_rows.append({
                    'address': f'0x{va:016x}', 'rva': f'0x{va - BASE:08x}', 'size': str(sz),
                    'status': 'matched', 'unit': unit, 'name': sym[:60],
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        # Final sanity check: verify ZERO overlaps among matched rows!
        chk = sorted((int(r['address'],16), int(r['address'],16)+int(r['size']), r['unit']) for r in new_rows if r['status']=='matched')
        new_ovs = [i for i in range(len(chk)-1) if chk[i][1] > chk[i+1][0] and chk[i][0] in kept or chk[i+1][0] in kept]
        # More precise: check kept rows specifically
        bad = 0
        for i in range(len(chk)-1):
            if chk[i][1] > chk[i+1][0] and (chk[i][0] in kept or chk[i+1][0] in kept):
                print('  POST-CHECK OV:', hex(chk[i][0]), hex(chk[i][1]), '<->', hex(chk[i+1][0]))
                bad += 1
        assert bad == 0, f'{bad} post-check overlaps!'
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', newline='', encoding='utf-8') as f:
            w = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
            w.writeheader(); w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'\nAPPLIED {len(kept)} rescued 100% exact funcs (removed {len(rm_vas)} fake blockers, NET +{gross - rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
