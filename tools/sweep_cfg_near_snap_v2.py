"""8-Core Near-Miss Snapper v2 over ALL <=10B-diff unmatched functions across scratch/cfg_v2..v9!
Targets the exact top causes of 1..10B diffs we observed:
  1) uint16_t & uint8_t parameter narrowing (fixes `movzx esi, dx` vs `mov rsi, rdx`!)
  2) SIB base/index operand swap `(v_A + v_B)` -> `(v_B + v_A)` (fixes 1B SIB diffs!)
  3) Both MSVC 14.28 (/O2, /O1) AND MSVC 14.29 (/O2) tie-breaker passes!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, glob, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v20_typed_globals import CPP_HEADER as V9_HDR

BASE = 0x140000000
FN_RE = re.compile(r'(__declspec\(noinline\)\s+(?:void|uint64_t|uint32_t|uint8_t|float|double|__m128)\s+\w+_([0-9a-f]{9})\([^)]*\)\s*\{.*?\n\})', re.DOTALL)

CPP_HEADER = (
    V9_HDR
    + '\nextern float g_f0,g_f1,g_f2,g_f3,g_f4,g_f5,g_f6,g_f7,g_f8,g_f9,g_f10,g_f11,g_f12,g_f13,g_f14,g_f15;\n'
    + 'extern __m128 g_v0,g_v1,g_v2,g_v3,g_v4,g_v5,g_v6,g_v7;\n'
)

def make_snap_variants(va, fn_code, base_idx):
    out = []
    idx = base_idx
    def emit(code):
        nonlocal idx
        c = re.sub(r'\b\w+_[0-9a-f]{9}\b', f'n{idx}_{va:x}', code, count=1)
        out.append((idx, c)); idx += 1

    # 1) Narrow each non-pointer param a0..a3 to uint16_t and uint8_t
    pm = re.search(r'(\w+_[0-9a-f]{9}\()([^)]*)(\))', fn_code)
    if pm:
        params = [x.strip() for x in pm.group(2).split(',') if x.strip()]
        reg_for = {0: 'v_rcx', 1: 'v_rdx', 2: 'v_r8', 3: 'v_r9'}
        for pi, p in enumerate(params):
            m = re.match(r'uint64_t\s+a([0-3])$', p)
            if not m: continue
            ai = int(m.group(1))
            rv = reg_for[ai]
            if f'uint8_t*>({rv})' in fn_code or f'uint8_t*>(({rv}' in fn_code: continue
            for nt in ('uint16_t', 'uint8_t', 'uint32_t'):
                np = list(params); np[pi] = f'{nt} a{ai}'
                nc = fn_code[:pm.start(2)] + ', '.join(np) + fn_code[pm.end(2):]
                emit(nc)

    # 2) SIB swap `(v_A + v_B)` -> `(v_B + v_A)`
    sc = re.sub(r'\((v_\w+)\s*\+\s*(v_\w+)\)', r'(\2 + \1)', fn_code)
    if sc != fn_code:
        emit(sc)

    # 3) Unaligned global XMM load/store (`g_xN` -> movups & movdqu via g_symN!)
    if 'g_x' in fn_code:
        u1 = re.sub(r'g_x(\d+)\s*=\s*(x_\w+);', r'_mm_storeu_ps(reinterpret_cast<float*>(&g_sym\1), \2);', fn_code)
        u1 = re.sub(r'(x_\w+)\s*=\s*g_x(\d+);', r'\1 = _mm_loadu_ps(reinterpret_cast<const float*>(&g_sym\2));', u1)
        if u1 != fn_code: emit(u1)
        u2 = re.sub(r'g_x(\d+)\s*=\s*(x_\w+);', r'_mm_storeu_si128(reinterpret_cast<__m128i*>(&g_sym\1), _mm_castps_si128(\2));', fn_code)
        u2 = re.sub(r'(x_\w+)\s*=\s*g_x(\d+);', r'\1 = _mm_castsi128_ps(_mm_loadu_si128(reinterpret_cast<const __m128i*>(&g_sym\2)));', u2)
        if u2 != fn_code: emit(u2)

    # 4) Original unchanged (for /O1 and MSVC 14.29 tie-breaker!)
    emit(fn_code)
    return out, idx

def compile_chunk(args_tuple):
    ci, sub, cl, env, extra, tag = args_tuple
    cpp = f'scratch/near_snap2/ns_{ci}.cpp'
    if tag == 'o2':
        parts = [CPP_HEADER]
        keeps = []
        idx = 0
        for va, fn_code in sub:
            vs, idx = make_snap_variants(va, fn_code, idx)
            for vi, code in vs:
                parts.append(code)
                pm = re.search(rf'n{vi}_{va:x}\(([^)]*)\)', code)
                plist = [x.strip() for x in pm.group(1).split(',') if x.strip()] if pm else []
                cargs = []
                for p in plist:
                    if p.startswith('float '): cargs.append('f')
                    elif p.startswith('double '): cargs.append('d')
                    elif p.startswith('__m128 '): cargs.append('v')
                    elif p.startswith('uint32_t '): cargs.append('u32')
                    elif p.startswith('uint16_t '): cargs.append('u16')
                    elif p.startswith('uint8_t '): cargs.append('u8')
                    else: cargs.append('u')
                keeps.append(f'    n{vi}_{va:x}(' + ', '.join(cargs) + ');')
        if not keeps: return ci, []
        parts.append('extern "C" void keep_all(uint64_t u, uint32_t u32, uint16_t u16, uint8_t u8, float f, double d, __m128 v) {\n' + '\n'.join(keeps) + '\n}\n')
        open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    if not os.path.exists(cpp): return ci, []
    obj = f'scratch/near_snap2/ns_{ci}_{tag}.obj'
    r = subprocess.run([cl, '/nologo', '/c', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG'] + extra + [f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'n\d+_([0-9a-f]{9})', sym)
        if m: res.append((int(m.group(1), 16), c, mk, f'{tag}:{sym}'))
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

    dirs = ['scratch/cfg_v11', 'scratch/cfg_v15', 'scratch/cfg_v18', 'scratch/cfg_v20']
    near_vas = set()
    for d in dirs:
        for obj in glob.glob(f'{d}/*.obj'):
            for sym, c, mk in sp.parse_coff_obj(obj):
                m = re.search(r'_([0-9a-f]{9})', sym)
                if not m: continue
                va = int(m.group(1), 16)
                if va in matched_by_va: continue
                off = va - tva; sz = len(c)
                if off < 0 or off + sz > len(tdata) or sz < 24: continue
                diffs = sum(1 for k in range(sz) if (tdata[off+k] & mk[k]) != c[k])
                if 1 <= diffs <= 10:
                    near_vas.add(va)

    pool = {}
    for d in dirs:
        for path in glob.glob(f'{d}/*.cpp'):
            txt = open(path, encoding='utf-8').read()
            for m in FN_RE.finditer(txt):
                va = int(m.group(2), 16)
                if va not in near_vas or va in matched_by_va: continue
                code = m.group(1)
                ret_m = re.match(r'__declspec\(noinline\)\s+(\w+)', code)
                rkey = (va, ret_m.group(1) if ret_m else 'v')
                if rkey not in pool: pool[rkey] = (va, code)

    items = [v for _, v in sorted(pool.items())]
    print(f'Loaded {len(items)} <=10B-diff near-misses across v2..v9 for uint16/uint8/SIB/O1/14.29 snapping on 8 cores...')
    if not items: return

    os.makedirs('scratch/near_snap2', exist_ok=True)
    cl28, env28 = msvc_env.get_msvc_env('14.28')
    cl29, env29 = msvc_env.get_msvc_env('14.29')

    CHUNK = 40
    chunks = [(ci, items[ci:ci+CHUNK]) for ci in range(0, len(items), CHUNK)]
    hits = {}

    for cl, env, extra, tag in [
        (cl28, env28, ['/O2'], 'o2'),
        (cl28, env28, ['/O1'], 'o1'),
        (cl29, env29, ['/O2'], '29'),
    ]:
        jobs = [(ci, sub, cl, env, extra, tag) for ci, sub in chunks]
        with ThreadPoolExecutor(max_workers=8) as ex:
            for ci, funcs in ex.map(compile_chunk, jobs):
                for va, c, mk, sym in funcs:
                    off = va - tva; sz = len(c)
                    if off < 0 or off + sz > len(tdata) or sz < 24: continue
                    if matched_by_va.get(va - 0x1000) == sz: continue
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
    print(f'\n=== NEAR-SNAP V2 HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:45]:
        print(f'  {hex(va)}  {sz:4d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {sym[:48]}')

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
                r['unit'] = 'src/game/cfg_near_snap_v2.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfgn2_{va:x}'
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
                    'name': f'cfgn2_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_near_snap_v2.cpp',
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
        print(f'APPLIED {len(kept)} near-snap v2 matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
