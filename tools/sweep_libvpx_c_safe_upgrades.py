"""8-core libvpx-1.8.0 C safe-upgrade sweeper (with generated rtcd headers, /GS- & /GS, AVX2 for *_avx2.c)."""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor, as_completed
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp, sweep_libvpx_180_r3 as vpx3

BASE = 0x140000000

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    cfg_dir = Path('scratch/vpx_c_safe_cfg')
    cfg_dir.mkdir(parents=True, exist_ok=True)
    # Standard 8-bit config (matches WowClassic's libvpx-1.8.0!)
    cfg_h = vpx3.VPX_CONFIG_H.replace('#define CONFIG_VP9_HIGHBITDEPTH 1', '#define CONFIG_VP9_HIGHBITDEPTH 0').replace('#define CONFIG_POSTPROC 1', '#define CONFIG_POSTPROC 0').replace('#define CONFIG_VP9_POSTPROC 1', '#define CONFIG_VP9_POSTPROC 0')
    (cfg_dir / 'vpx_config.h').write_text(cfg_h, encoding='utf-8')
    (cfg_dir / 'vpx_version.h').write_text(vpx3.VPX_VERSION_H, encoding='utf-8')
    vpx3.gen_rtcd_headers(cfg_dir)

    c_files, _ = vpx3.collect_vpx_sources()
    c_files = [p for p in c_files if 'highbd' not in p.name and 'avx512' not in p.name]
    print(f'Compiling {len(c_files)} libvpx-1.8.0 C files (/GS- and /GS) across 8 cores...')

    cl, env = msvc_env.get_msvc_env('14.28')
    od = Path('scratch/vpx_c_safe_obj')
    od.mkdir(parents=True, exist_ok=True)

    jobs = []
    for gs_tag, gs_flag in [('nogs', '/GS-'), ('gs', '/GS')]:
        for idx, cf in enumerate(c_files):
            fl = ['/O2', '/Oi', '/Gy', gs_flag, '/MD', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS',
                  f'/I{cfg_dir}', f'/I{vpx3.VPX_DIR}']
            if 'avx2' in cf.name: fl.append('/arch:AVX2')
            elif 'avx' in cf.name: fl.append('/arch:AVX')
            obj = od / f'{gs_tag}_{idx}_{cf.name}.obj'
            jobs.append((cf, obj, fl))

    def comp(cf, obj, fl):
        if obj.exists(): return cf, obj, 0
        r = subprocess.run([cl, '/nologo', '/c', *fl, f'/Fo{obj}', str(cf)], env=env, capture_output=True)
        return cf, obj, r.returncode

    objs = []
    with ThreadPoolExecutor(max_workers=8) as ex:
        futs = [ex.submit(comp, cf, obj, fl) for cf, obj, fl in jobs]
        for f in as_completed(futs):
            cf, obj, rc = f.result()
            if rc == 0 and obj.exists():
                objs.append((cf, obj))
    print(f'Compiled ok={len(objs)}/{len(jobs)}')

    templates = {}
    for cf, obj in objs:
        unit = f'third_party/libvpx-1.8.0/{cf.name}'
        for sym, code, mask in sp.parse_coff_obj(str(obj)):
            if len(code) >= 24:
                templates.setdefault((len(code), code, mask), (sym, unit))
    print(f'Unique libvpx-1.8.0 C templates (>=24B): {len(templates)}')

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
        if sz >= 24: by_sz.setdefault(sz, []).append((off, va))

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
    print(f'=== LIBVPX-1.8.0 C SAFE UPGRADES: {len(hits)} funcs, gross={sum(x[0] for x in hits.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym, unit) in sorted(hits.items(), key=lambda kv: -(kv[1][0]-kv[1][1]))[:30]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:4d}B -> NET +{sz-ov_b:5d}B)  {sym[:48]} ({os.path.basename(unit)})')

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
                r['name'] = f'{sym}_{va:x}'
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
                    'name': f'{sym}_{va:x}',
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
        print(f'APPLIED {len(hits)} libvpx-1.8.0 C matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
