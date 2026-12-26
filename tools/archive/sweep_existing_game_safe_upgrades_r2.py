"""8-core Round-2 safe-upgrade sweep across ALL src/**/*.cpp and src/**/*.c:
1. Re-scans already-compiled scratch/game_safe_upgrades_obj/*.obj for 4..23B exact matches (zero recompile!)
2. Compiles ALL src/**/*.cpp and src/**/*.c (including src/game/, src/third_party/, etc.) with
   MSVC 14.28 (/O2 /Oi /Gy /GS /EHsc) AND (/O2 /Ob2 /Oi /Gy /GS- /EHs-c-) across 8 cores!
3. Sweeps all 16B-aligned true functions in .text for 100.00% exact non-overlapping & safe strictly-containing matches."""
import argparse, bisect, csv, glob, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor, as_completed
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    srcs = sorted(glob.glob('src/**/*.cpp', recursive=True) + glob.glob('src/**/*.c', recursive=True))
    print(f'Found {len(srcs)} total source files in src/.')

    cl, env = msvc_env.get_msvc_env('14.28')
    configs = [
        ('gs_ehsc', '/O2 /Oi /Gy /GS /EHsc /std:c++17 /MD /DNDEBUG /Iinclude /Isrc'.split()),
        ('ob2_nogs', '/O2 /Ob2 /Oi /Gy /GS- /EHs-c- /D_HAS_EXCEPTIONS=0 /GR- /std:c++17 /MD /DNDEBUG /Iinclude /Isrc'.split()),
    ]

    all_objs = []
    # Include already-compiled Round-1 objs (for 4..23B scan too!)
    for obj in sorted(glob.glob('scratch/game_safe_upgrades_obj/*.obj')):
        bn = os.path.basename(obj)
        # strip leading idx_
        parts = bn.split('_', 1)
        src_name = parts[1][:-4] if len(parts) == 2 else bn[:-4]
        all_objs.append((f'src/game/{src_name}', obj))

    for cname, fl in configs:
        od = f'scratch/game_safe_r2_{cname}'
        os.makedirs(od, exist_ok=True)
        def comp(idx, s):
            bn = os.path.basename(s)
            obj = os.path.join(od, f'{idx}_{bn}.obj')
            if os.path.exists(obj): return s, obj, 0
            cfl = [f for f in fl if not (s.endswith('.c') and f.startswith(('/std:', '/EH', '/GR')))]
            r = subprocess.run([cl, '/nologo', '/c', *cfl, f'/Fo{obj}', s], env=env, capture_output=True)
            return s, obj, r.returncode
        ok = 0
        with ThreadPoolExecutor(max_workers=8) as ex:
            futs = [ex.submit(comp, i, s) for i, s in enumerate(srcs)]
            for f in as_completed(futs):
                s, obj, rc = f.result()
                if rc == 0 and os.path.exists(obj):
                    all_objs.append((s.replace('\\', '/'), obj))
                    ok += 1
        print(f'Config {cname}: compiled ok={ok}/{len(srcs)}')

    # Parse all objs (min size 4B!)
    templates = {}
    for unit, obj in all_objs:
        for sym, code, mask in sp.parse_coff_obj(obj):
            if len(code) >= 4:
                # Require at least 2 unmasked bytes for tiny 4..15B funcs so we never false-match reloc-only stubs
                unmasked = sum(1 for m in mask if m != 0)
                if len(code) < 16 and unmasked < 4:
                    continue
                templates.setdefault((len(code), code, mask), (sym, unit))
    print(f'Total unique templates (>=4B): {len(templates)}')

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    text = [s for s in pe.sections if s.Name.startswith(b'.text')][0]
    tva = BASE + text.VirtualAddress
    tdata = text.get_data()

    rows = list(csv.DictReader(open('config/functions.csv', encoding='utf-8')))
    assert len(rows) >= 248000
    m_rows = sorted((int(r['address'],16), int(r['address'],16)+int(r['size']), int(r['size'])) for r in rows if r['status']=='matched')
    m_st = [x[0] for x in m_rows]
    matched_vas = set(x[0] for x in m_rows)

    def get_overlaps(va, end):
        idx = max(0, bisect.bisect_right(m_st, va) - 10)
        out = []
        while idx < len(m_rows) and m_rows[idx][0] < end:
            if m_rows[idx][1] > va: out.append(m_rows[idx])
            idx += 1
        return out

    n = len(tdata)
    starts = [off for off in range(0, n, 16) if (off == 0 or tdata[off-1] == 0xCC) and tdata[off] != 0xCC]
    by_sz = {}
    for i, off in enumerate(starts):
        va = tva + off
        if va in matched_vas: continue
        end = starts[i+1] if i+1 < len(starts) else n
        while end > off and tdata[end-1] == 0xCC: end -= 1
        sz = end - off
        if sz >= 4: by_sz.setdefault(sz, []).append((off, va))

    hits = {}
    for (sz, code, mask), (sym, unit) in templates.items():
        for off, va in by_sz.get(sz, ()):
            if va in hits: continue
            if all((b1 & m) == b2 for b1, b2, m in zip(tdata[off:off+sz], code, mask)):
                ovs = get_overlaps(va, va+sz)
                if all(o[0] >= va and o[1] <= va+sz for o in ovs):
                    ov_b = sum(o[2] for o in ovs)
                    if sz > ov_b:
                        hits[va] = (sz, ov_b, len(ovs), sym, unit)

    net = sum(x[0] - x[1] for x in hits.values())
    print(f'=== ROUND-2 GAME TEMPLATES SAFE UPGRADES: {len(hits)} funcs, gross={sum(x[0] for x in hits.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym, unit) in sorted(hits.items(), key=lambda kv: -(kv[1][0]-kv[1][1]))[:30]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:4d}B -> NET +{sz-ov_b:5d}B)  {sym[:40]} ({os.path.basename(unit)})')

    if args.apply and hits:
        hit_ranges = sorted((va, va + sz) for va, (sz, _, _, _, _) in hits.items())
        h_st = [x[0] for x in hit_ranges]
        def inside_hit(va):
            i = bisect.bisect_right(h_st, va) - 1
            return i >= 0 and hit_ranges[i][0] <= va < hit_ranges[i][1]
        new_rows = []
        updated = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in hits:
                sz, ov_b, nov, sym, unit = hits[va]
                r['size'] = str(sz)
                r['status'] = 'matched'
                r['unit'] = unit
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'game_r2_{va:x}'
                new_rows.append(r)
                updated.add(va)
            elif inside_hit(va):
                continue
            else:
                new_rows.append(r)
        for va, (sz, ov_b, nov, sym, unit) in sorted(hits.items()):
            if va not in updated:
                new_rows.append({
                    'address': f'0x{va:016x}',
                    'rva': f'0x{va - BASE:08x}',
                    'size': str(sz),
                    'name': f'game_r2_{va:x}',
                    'status': 'matched',
                    'unit': unit,
                    'unwind_rva': '',
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', encoding='utf-8', newline='') as f:
            w = csv.DictWriter(f, fieldnames=['address','rva','size','name','status','unit','unwind_rva'])
            w.writeheader()
            w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'APPLIED {len(hits)} Round-2 game template safe upgrades (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
