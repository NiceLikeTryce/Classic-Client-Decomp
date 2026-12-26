"""Compile protobuf-2.6.1 runtime (.cc) + all 65 generated .pb.cc files and sweep 16B-aligned true functions in .text."""
import argparse, bisect, csv, glob, os, struct, subprocess, sys
from concurrent.futures import ThreadPoolExecutor, as_completed
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

def compile_src(cc, obj_dir, cl, env, flags, root_prefix):
    rel = os.path.relpath(cc, root_prefix).replace('\\', '_').replace('/', '_')
    obj = os.path.join(obj_dir, rel + '.obj')
    cmd = [
        cl, '/nologo', '/c', *flags,
        '/Iscratch/oss_src/protobuf-2.6.1/src',
        '/Iscratch/oss_src/protobuf-2.6.1/vsprojects',
        '/Iscratch/proto_gen_261',
        f'/Fo{obj}',
        cc
    ]
    r = subprocess.run(cmd, env=env, capture_output=True, text=True)
    return cc, obj, r.returncode, (r.stdout + r.stderr)[:200]

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    cl, env = msvc_env.get_msvc_env('14.28')
    flags = '/O2 /Oi /Gy /GS- /EHs-c- /D_HAS_EXCEPTIONS=0 /GR- /MD /DNDEBUG /D_CRT_SECURE_NO_WARNINGS /D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS'.split()

    rt_ccs = sorted(glob.glob('scratch/oss_src/protobuf-2.6.1/src/google/protobuf/**/*.cc', recursive=True))
    rt_ccs = [c for c in rt_ccs if not any(k in c.lower() for k in ('compiler', 'test', 'mock', 'gzip_stream'))]
    gen_ccs = sorted(glob.glob('scratch/proto_gen_261/**/*.pb.cc', recursive=True))

    rt_obj_dir = 'scratch/proto_gen_261/rt_obj_1428'
    gen_obj_dir = 'scratch/proto_gen_261/gen_obj_1428'
    os.makedirs(rt_obj_dir, exist_ok=True)
    os.makedirs(gen_obj_dir, exist_ok=True)

    print(f'Compiling {len(rt_ccs)} runtime .cc + {len(gen_ccs)} generated .pb.cc...')
    objs = []
    fails = 0
    with ThreadPoolExecutor(max_workers=8) as ex:
        futs = [ex.submit(compile_src, c, rt_obj_dir, cl, env, flags, 'scratch/oss_src/protobuf-2.6.1/src') for c in rt_ccs]
        futs += [ex.submit(compile_src, c, gen_obj_dir, cl, env, flags, 'scratch/proto_gen_261') for c in gen_ccs]
        for f in as_completed(futs):
            cc, obj, rc, msg = f.result()
            if rc == 0 and os.path.exists(obj):
                objs.append((cc, obj))
            else:
                fails += 1
                if fails <= 5:
                    print(f'  FAIL {os.path.basename(cc)}: {msg.strip()[:120]}')
    print(f'Compiled ok={len(objs)}, fail={fails}')

    templates = {}
    for cc, obj in objs:
        for sym, code, mask in sp.parse_coff_obj(obj):
            if len(code) >= 16:
                templates.setdefault((len(code), code, mask), (sym, cc))
    print(f'Unique templates (>=16B): {len(templates)}')

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    text = [s for s in pe.sections if s.Name.startswith(b'.text')][0]
    tva = BASE + text.VirtualAddress
    tdata = text.get_data()

    # Load CSV and build sorted matched intervals
    with open('config/functions.csv', 'r', encoding='utf-8') as f:
        rows = list(csv.DictReader(f))
    assert len(rows) >= 248000

    matched_intervals = []
    row_by_va = {}
    for idx, r in enumerate(rows):
        va = int(r['address'], 16)
        sz = int(r['size'])
        row_by_va[va] = idx
        if r['status'] == 'matched':
            matched_intervals.append((va, va + sz))
    matched_intervals.sort()
    m_starts = [x[0] for x in matched_intervals]

    def overlaps_matched(va, end):
        i = bisect.bisect_right(m_starts, va) - 1
        if i >= 0 and matched_intervals[i][1] > va:
            return True
        if i + 1 < len(matched_intervals) and matched_intervals[i + 1][0] < end:
            return True
        return False

    # Build 16B-aligned int3-bounded candidate map
    n = len(tdata)
    starts = [off for off in range(0, n, 16) if (off == 0 or tdata[off - 1] == 0xCC) and tdata[off] != 0xCC]
    by_sz = {}
    for i, off in enumerate(starts):
        va = tva + off
        end = starts[i + 1] if i + 1 < len(starts) else n
        while end > off and tdata[end - 1] == 0xCC:
            end -= 1
        sz = end - off
        if sz >= 16 and not overlaps_matched(va, va + sz):
            by_sz.setdefault(sz, []).append((off, va))

    hits = {}
    for (sz, code, mask), (sym, cc) in templates.items():
        cands = by_sz.get(sz)
        if not cands:
            continue
        for off, va in cands:
            if va in hits:
                continue
            target = tdata[off:off + sz]
            if all((b1 & m) == b2 for b1, b2, m in zip(target, code, mask)):
                hits[va] = (sz, sym, cc)

    tot = sum(x[0] for x in hits.values())
    in_csv = sum(1 for va in hits if va in row_by_va)
    same_sz = sum(1 for va, (sz, _, _) in hits.items() if va in row_by_va and int(rows[row_by_va[va]]['size']) == sz)
    print(f'=== NON-OVERLAPPING EXACT HITS: {len(hits)} funcs, {tot:,}B (in_csv={in_csv}, same_sz={same_sz}) ===')
    for va, (sz, sym, cc) in sorted(hits.items(), key=lambda kv: -kv[1][0])[:25]:
        csz = int(rows[row_by_va[va]]['size']) if va in row_by_va else -1
        print(f'  {hex(va)}  {sz:5d}B (csv={csz:5d})  {sym[:58]}  [{os.path.basename(cc)}]')

    if args.apply and hits:
        # Remove any unmatched CSV rows strictly inside [va, va+sz) and update/add the true matched row
        hit_ranges = sorted((va, va + sz) for va, (sz, _, _) in hits.items())
        h_starts = [x[0] for x in hit_ranges]
        def inside_hit(va):
            i = bisect.bisect_right(h_starts, va) - 1
            return i >= 0 and hit_ranges[i][0] <= va < hit_ranges[i][1]

        new_rows = []
        updated = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in hits:
                sz, sym, cc = hits[va]
                r['size'] = str(sz)
                r['status'] = 'matched'
                is_rt = 'protobuf-2.6.1' in cc
                r['unit'] = f'third_party/protobuf-2.6.1/{os.path.basename(cc)}' if is_rt else f'third_party/protobuf_gen/{os.path.basename(cc)}'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'pb261_{va:x}'
                new_rows.append(r)
                updated.add(va)
            elif r['status'] != 'matched' and inside_hit(va):
                # drop crooked mid-function fragment inside our verified 100% matched function
                continue
            else:
                new_rows.append(r)

        # Add any hits that didn't have a CSV row at their exact start VA
        for va, (sz, sym, cc) in sorted(hits.items()):
            if va not in updated:
                is_rt = 'protobuf-2.6.1' in cc
                unit = f'third_party/protobuf-2.6.1/{os.path.basename(cc)}' if is_rt else f'third_party/protobuf_gen/{os.path.basename(cc)}'
                new_rows.append({
                    'address': f'0x{va:016x}',
                    'rva': f'0x{va - BASE:08x}',
                    'size': str(sz),
                    'name': f'pb261_{va:x}',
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
        print(f'APPLIED {len(hits)} exact protobuf-2.6.1 matches (+{tot:,}B) to config/functions.csv!')

if __name__ == '__main__':
    main()
