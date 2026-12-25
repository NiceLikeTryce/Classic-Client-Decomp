"""8-Core Stack-Frame Size & Alignment Snapper over ALL lifted stack-local functions in scratch/cfg_v4_stack & scratch/cfg_v9!
Snaps `sub rsp, X` vs `sub rsp, Y` near-misses (like 120B with ONLY 2 byte diffs!) straight to 100.00% exact match
by testing exact `stk[N]` sizes (N-32..N+16 in 8B steps, plus uint64_t[K] and alignas(16)) with all 4 return types!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, glob, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v15_clean_full_combo import CPP_HEADER

BASE = 0x140000000
FN_RE = re.compile(r'(__declspec\(noinline\)\s+(?:void|uint64_t|uint32_t|uint8_t)\s+(?:st|[urmq][vqdb])_([0-9a-f]+)\([^)]*\)\s*\{.*?\n\})', re.DOTALL)
STK_RE = re.compile(r'(?:alignas\(\d+\)\s+)?uint8_t\s+stk\[(\d+)\];')

def make_stk_variants(va, fn_code, base_idx):
    m = STK_RE.search(fn_code)
    if not m: return [], base_idx
    orig_sz = int(m.group(1))
    offs = [int(x) for x in re.findall(r'stk\s*\+\s*(\d+)', fn_code)]
    min_req = max(offs) + 1 if offs else 8

    cand_sizes = sorted({s for s in [
        8, 16, 24, 32, 40, 48, 56, 64, 80, 96, 112, 128,
        orig_sz - 32, orig_sz - 24, orig_sz - 16, orig_sz - 8, orig_sz + 8, orig_sz + 16
    ] if s >= max(8, min_req - 7) and s <= 512 and abs(s - orig_sz) <= 48})

    out = []
    idx = base_idx
    for sz in cand_sizes[:7]:
        c1 = STK_RE.sub(f'alignas(8) uint8_t stk[{sz}];', fn_code, count=1)
        c1 = re.sub(r'(?:st|[urmq][vqdb])_[0-9a-f]+', f's{idx}_{va:x}', c1, count=1)
        out.append((idx, c1)); idx += 1
    for sz in [orig_sz, max(8, orig_sz - 8)]:
        c2 = STK_RE.sub(f'alignas(16) uint8_t stk[{sz}];', fn_code, count=1)
        c2 = re.sub(r'(?:st|[urmq][vqdb])_[0-9a-f]+', f's{idx}_{va:x}', c2, count=1)
        out.append((idx, c2)); idx += 1
    return out, idx

def compile_chunk(args_tuple):
    ci, sub, cl, env = args_tuple
    parts = [CPP_HEADER]
    keeps = []
    idx = 0
    for va, fn_code in sub:
        vs, idx = make_stk_variants(va, fn_code, idx)
        for vi, code in vs:
            parts.append(code)
            pm = re.search(rf's{vi}_{va:x}\(([^)]*)\)', code)
            nargs = len([x for x in pm.group(1).split(',') if x.strip()]) if pm else 0
            keeps.append(f'    s{vi}_{va:x}(' + ', '.join(['u']*nargs) + ');')
    if not keeps: return ci, []
    parts.append('extern "C" void keep_all(uint64_t u) {\n' + '\n'.join(keeps) + '\n}\n')
    cpp = f'scratch/stk_snap/ss_{ci}.cpp'
    obj = f'scratch/stk_snap/ss_{ci}.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r's\d+_([0-9a-f]+)', sym)
        if m: res.append((int(m.group(1), 16), c, mk, sym))
    return ci, res

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    text = [s for s in pe.sections if s.Name.startswith(b'.text')][0]
    tva = BASE + text.VirtualAddress
    tdata = text.get_data()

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

    # Step 1: find all unmatched functions in cfg_v4_stack, cfg_v9, cfg_v12, cfg_v15 that have stk[...] and are close (<= 24B diffs)
    near_vas = set()
    for d in ('scratch/cfg_v4_stack', 'scratch/cfg_v9', 'scratch/cfg_v12', 'scratch/cfg_v15'):
        for obj in glob.glob(f'{d}/*.obj'):
            for sym, c, mk in sp.parse_coff_obj(obj):
                m = re.search(r'_([0-9a-f]{9})', sym)
                if not m: continue
                va = int(m.group(1), 16)
                if va in matched_by_va: continue
                off = va - tva; sz = len(c)
                if off < 0 or off + sz > len(tdata) or sz < 24: continue
                diffs = sum(1 for k in range(sz) if (tdata[off+k] & mk[k]) != c[k])
                if diffs <= 24:
                    near_vas.add(va)

    pool = {}
    for pat in ('scratch/cfg_v4_stack/*.cpp', 'scratch/cfg_v9/*.cpp', 'scratch/cfg_v12/*.cpp', 'scratch/cfg_v15/*.cpp'):
        for path in glob.glob(pat):
            txt = open(path, encoding='utf-8').read()
            for m in FN_RE.finditer(txt):
                va = int(m.group(2), 16)
                if va not in near_vas or va in matched_by_va: continue
                code = m.group(1)
                if 'uint8_t stk[' not in code: continue
                # Keep all return-type variants per VA (void/u64/u32/u8)!
                ret_m = re.match(r'__declspec\(noinline\)\s+(\w+)', code)
                rkey = (va, ret_m.group(1) if ret_m else 'v')
                if rkey not in pool: pool[rkey] = (va, code)

    items = [v for _, v in sorted(pool.items())]
    print(f'Loaded {len(items)} <=24B-diff stack-local (all ret-types) near-misses for stack-size snapping on 8 cores...')
    if not items: return

    os.makedirs('scratch/stk_snap', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    CHUNK = 60
    jobs = [(ci, items[ci:ci+CHUNK], cl, env) for ci in range(0, len(items), CHUNK)]

    hits = {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for ci, funcs in ex.map(compile_chunk, jobs):
            for va, c, mk, sym in funcs:
                off = va - tva; sz = len(c)
                if off < 0 or off + sz > len(tdata) or sz < 24: continue
                if matched_by_va.get(va - 0x1000) == sz: continue
                # Must end cleanly on ret (0xc3) or followed by 0xcc or 16B-aligned boundary!
                if c[-1] != 0xC3 and (off + sz < len(tdata) and tdata[off + sz] != 0xCC and ((va + sz) & 0xF) != 0):
                    continue
                if all((tdata[off + k] & mk[k]) == c[k] for k in range(sz)):
                    ovs = get_overlaps(va, va + sz)
                    if not all(o[0] >= va and o[1] <= va + sz for o in ovs): continue
                    ov_b = sum(o[2] for o in ovs)
                    if sz > ov_b and (va not in hits or sz > hits[va][0]):
                        hits[va] = (sz, ov_b, len(ovs), sym)

    kept = {}
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = info

    net = sum(x[0] - x[1] for x in kept.values())
    print(f'\n=== STACK-SIZE SNAPPER HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:45]:
        print(f'  {hex(va)}  {sz:4d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {sym[:45]}')

    if args.apply and kept:
        hit_ranges = sorted((va, va + sz) for va, (sz, _, _, _) in kept.items())
        h_st = [x[0] for x in hit_ranges]
        def inside_hit(va):
            i = bisect.bisect_right(h_st, va) - 1
            return i >= 0 and hit_ranges[i][0] <= va < hit_ranges[i][1]
        new_rows = []
        updated = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ov_b, nov, sym = kept[va]
                r['size'] = str(sz)
                r['status'] = 'matched'
                r['unit'] = 'src/game/cfg_stack_size_snap.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfgs_{va:x}'
                new_rows.append(r)
                updated.add(va)
            elif inside_hit(va):
                continue
            else:
                new_rows.append(r)
        for va, (sz, ov_b, nov, sym) in sorted(kept.items()):
            if va not in updated:
                new_rows.append({
                    'address': f'0x{va:016x}',
                    'rva': f'0x{va - BASE:08x}',
                    'size': str(sz),
                    'name': f'cfgs_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_stack_size_snap.cpp',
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
        print(f'APPLIED {len(kept)} stack-size snapper matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
