"""Surgical Fake-Overlap Rescue Sweeper Across ALL Remaining Cached OSS .obj Directories!
Builds on Batch 1651 (+10,415B net, 203 rescued real Battle.net .pb.cc funcs, 343 fake blockers removed!).
Scans ALL remaining cached OSS .obj directories (FreeType, SDL2, ImGui, libcurl, dav1d, libprotobuf,
proto_gen_261, PCRE, CELT, FLAC, LZ4, libpng) across the full 40MB .text!
Also lowers min-size to 24B (strictly replacing ONLY shorter crooked `sub_*` rows from
`src/game/sweep_templates_*` or `src/game/block_*`) with ZERO overlaps!"""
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

    sources = [
        ('src/third_party/freetype-2.9.1', 'scratch/ft_291_noinc/obj'),
        ('src/third_party/freetype-2.9.1', 'scratch/ft_291_noinc_ext/obj'),
        ('src/third_party/freetype-2.9.1', 'scratch/ft_all_mods/obj'),
        ('src/third_party/sdl2-2.0.16',    'scratch/sdl2_2016_noegl/obj'),
        ('src/third_party/imgui-1.84',     'scratch/imgui_idx32/obj'),
        ('src/third_party/curl-7.75.0',    'scratch/curl_775_v3/obj'),
        ('src/third_party/dav1d-0.5.2',    'scratch/dav1d_flags_mega/obj'),
        ('src/third_party/protobuf-2.6.1', 'scratch/proto_gen_261/obj'),
        ('src/third_party/protobuf-2.6.1', 'scratch/libprotobuf261_mega/obj'),
        ('src/third_party/protobuf-2.6.1', 'scratch/pb_blz_newstr_mega/obj'),
        ('src/third_party/protobuf-2.6.1', 'scratch/pb_blz_newstr_v2/obj'),
        ('src/third_party/protobuf-2.6.1', 'scratch/pb_ob1_mega/obj'),
        ('src/third_party/protobuf-2.6.1', 'scratch/libprotobuf261_blz_mega/obj'),
        ('src/third_party/oss_misc',       'scratch/oss_radar_mega/obj'),
        ('src/third_party/celt-0.11.0',    'scratch/celt_noalloca_mega/obj'),
        ('src/third_party/fmod_audio',     'scratch/fmod_compilers_mega/obj'),
    ]

    # Collect ALL unique >=24B funcs across all caches into one fast 8B anchor table!
    idx_map = {}; seen = set()
    for unit_prefix, odir in sources:
        p = Path(odir)
        if not p.is_dir(): continue
        for obj in p.glob('*.obj'):
            try:
                for sym, c, mk in sp.parse_coff_obj(str(obj)):
                    if len(c) < 24 or not all(m==0xFF for m in mk[:8]): continue
                    ck = (c, mk)
                    if ck in seen: continue
                    seen.add(ck)
                    idx_map.setdefault(c[:8], []).append((c, mk, sym, f'{unit_prefix}/{obj.name}'))
            except Exception:
                pass
    print(f'Indexed {len(idx_map):,} unique 8B anchors ({len(seen):,} unique funcs)! Scanning full 40MB .text...', flush=True)

    hits = {}
    for off in range(0, n - 24, 16):
        key = td[off:off+8]
        if key not in idx_map: continue
        va = tva + off
        for c, mk, sym, unit in idx_map[key]:
            sz = len(c)
            if off + sz > n: continue
            if m_by_va.get(va) == sz or m_by_va.get(va - 0x1000) == sz: continue
            if not all((td[off+k]&mk[k]) == c[k] for k in range(sz)): continue
            ovs = get_ovs(va, va + sz)
            if not ovs: continue
            if not all(is_fake_blocker(o[3], o[4], o[2], sz) for o in ovs): continue
            if va not in hits or sz > hits[va][0]:
                hits[va] = (sz, ovs, sym, unit)

    kept = {}
    rm_vas = set()
    for va, (sz, ovs, sym, unit) in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = (sz, ovs, sym, unit)
        for o in ovs: rm_vas.add(o[0])

    gross = sum(v[0] for v in kept.values())
    rm_bytes = sum(o[2] for o in m_rows if o[0] in rm_vas)
    print(f'=== ALL-OSS FAKE-OVERLAP RESCUE WINNERS: {len(kept)} REAL 100% EXACT FUNCS ===')
    print(f'  Gross new exact bytes : {gross:,}B')
    print(f'  Removed fake blockers : {len(rm_vas)} rows ({rm_bytes:,}B)')
    print(f'  TRUE NET BYTE GAIN    : +{gross - rm_bytes:,}B')
    for va, (sz, ovs, sym, unit) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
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
        chk = sorted((int(r['address'],16), int(r['address'],16)+int(r['size'])) for r in new_rows if r['status']=='matched')
        bad = sum(1 for i in range(len(chk)-1) if chk[i][1] > chk[i+1][0] and (chk[i][0] in kept or chk[i+1][0] in kept))
        assert bad == 0, f'{bad} post-check overlaps!'
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', newline='', encoding='utf-8') as f:
            w = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
            w.writeheader(); w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'\nAPPLIED {len(kept)} rescued 100% exact funcs (removed {len(rm_vas)} fake blockers, NET +{gross - rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
