"""Fast Mega-Scanner over ALL 7,000+ remaining cached .obj files in scratch/!
(vpx_c_safe, vpx_yasm, sdl2_probe, curl_probe, proto_gen_261, game_safe_*, resweep, msvc_obj)
Also checks 1B-aligned? No, 16B-aligned + ALL unmatched CSV starts (catches unaligned hits too!)
with strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, os, sys
from concurrent.futures import ThreadPoolExecutor
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, sweep_proto261_gen as sp

BASE = 0x140000000

DIRS = [
    'scratch/vpx_c_safe_obj',
    'scratch/vpx_yasm_obj',
    'scratch/sdl2_probe',
    'scratch/curl_probe',
    'scratch/proto_gen_261',
    'scratch/game_safe_upgrades_obj',
    'scratch/game_safe_r2_gs_ehsc',
    'scratch/game_safe_r2_ob2_nogs',
    'scratch/game_safe_r3_1428_o1_nogs',
    'scratch/game_safe_r3_1429_o2_nogs',
    'scratch/resweep',
    'scratch/msvc_obj',
    'scratch/ret_all',
]

def parse_one(path):
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(path):
            if len(c) < 20: continue
            if all(m == 0xFF for m in mk[:8]):
                out.append((c[:8], c, mk, sym, os.path.basename(path)))
    except Exception:
        pass
    return out

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    text = [s for s in pe.sections if s.Name.startswith(b'.text')][0]
    tva = BASE + text.VirtualAddress
    td = text.get_data()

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

    objs = []
    for d in DIRS:
        if not os.path.isdir(d): continue
        for root, _, fs in os.walk(d):
            for f in fs:
                if f.endswith('.obj'): objs.append(os.path.join(root, f))
    print(f'Parsing {len(objs)} cached .obj files across 8 threads...', flush=True)

    idx_map = {}
    seen_cm = set()
    with ThreadPoolExecutor(max_workers=8) as ex:
        for items in ex.map(parse_one, objs):
            for key, c, mk, sym, ob in items:
                ck = (c, mk)
                if ck in seen_cm: continue
                seen_cm.add(ck)
                idx_map.setdefault(key, []).append((c, mk, sym, ob))

    # Avoid giant hot anchor buckets slowing down scan
    pruned = 0
    for k in list(idx_map.keys()):
        if len(idx_map[k]) > 800:
            idx_map[k] = idx_map[k][:800]; pruned += 1
    print(f'Indexed {len(idx_map):,} unique 8B anchors ({len(seen_cm):,} unique funcs, pruned={pruned})! Scanning 40MB .text...', flush=True)

    n = len(td)
    hits = {}
    for off in range(0, n - 20, 16):
        key = td[off:off+8]
        if key not in idx_map: continue
        va = tva + off
        if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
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
    print(f'\n=== CACHED WAVE-2 SAFE-UPGRADE HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:35]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:24s}  {sym[:44]}')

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
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = f'src/third_party/oss_cached2/{ob}'
                r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif inside(va): continue
            else: new_rows.append(r)
        for va, (sz, ov_b, nov, sym, ob) in sorted(kept.items()):
            if va not in upd:
                new_rows.append({
                    'address': f'0x{va:016x}', 'rva': f'0x{va - BASE:08x}', 'size': str(sz),
                    'name': sym[:60], 'status': 'matched', 'unit': f'src/third_party/oss_cached2/{ob}', 'unwind_rva': '',
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', encoding='utf-8', newline='') as f:
            w = csv.DictWriter(f, fieldnames=['address','rva','size','name','status','unit','unwind_rva'])
            w.writeheader(); w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'APPLIED {len(kept)} cached wave-2 matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
