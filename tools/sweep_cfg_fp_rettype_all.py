"""8-Core Zero-Capstone FP/SSE Return-Type & /fp:fast Multiplier over ALL 12,386 unmatched functions in scratch/cfg_v3_fp & scratch/cfg_v6!
Unlocks ALL functions where v3_fp/v6 forced `float`/`double` return (because xmm0 was used as scratch!)
when the real function returns `void`, `uint8_t` (bool float comparison!), `uint32_t`, `uint64_t`, `float`, or `double`!
Compiles with BOTH /O2 (/fp:precise) AND /O2 /fp:fast across 8 physical cores!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, glob, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v2 import build_header

BASE = 0x140000000
FN_RE = re.compile(r'(__declspec\(noinline\)\s+(void|float|double|uint64_t|__m128)\s+(?:fp|v6)_([0-9a-f]{9})\([^)]*\)\s*\{.*?\n\})', re.DOTALL)

CPP_HEADER = (
    '#include <intrin.h>\n#include <cstring>\n#include <cmath>\n#include <xmmintrin.h>\n#include <emmintrin.h>\n'
    + build_header()
    + '\nextern float g_f0,g_f1,g_f2,g_f3,g_f4,g_f5,g_f6,g_f7,g_f8,g_f9,g_f10,g_f11,g_f12,g_f13,g_f14,g_f15;\n'
    + 'extern double g_d0,g_d1,g_d2,g_d3,g_d4,g_d5,g_d6,g_d7;\n'
    + 'extern __m128 g_v0,g_v1,g_v2,g_v3,g_v4,g_v5,g_v6,g_v7;\n'
)

def make_fp_variants(va, orig_ret, fn_code):
    def rename(code, tag):
        return re.sub(r'(?:fp|v6)_[0-9a-f]{9}', f'f{tag}_{va:x}', code, count=1)

    out = []
    if orig_ret in ('float', 'double'):
        # 1) void return (HUGE: xmm0 was just scratch!)
        cv = fn_code.replace(f'__declspec(noinline) {orig_ret} ', '__declspec(noinline) void ', 1)
        cv = re.sub(r'return [^;]+;', 'return;', cv)
        out.append(('v', rename(cv, 'v')))
        # 2) uint8_t (bool) return if v_rax exists!
        if 'v_rax' in fn_code:
            cb = fn_code.replace(f'__declspec(noinline) {orig_ret} ', '__declspec(noinline) uint8_t ', 1)
            cb = re.sub(r'return [^;]+;', 'return static_cast<uint8_t>(v_rax);', cb)
            out.append(('b', rename(cb, 'b')))
            cd = fn_code.replace(f'__declspec(noinline) {orig_ret} ', '__declspec(noinline) uint32_t ', 1)
            cd = re.sub(r'return [^;]+;', 'return static_cast<uint32_t>(v_rax);', cd)
            out.append(('d', rename(cd, 'd')))
            cq = fn_code.replace(f'__declspec(noinline) {orig_ret} ', '__declspec(noinline) uint64_t ', 1)
            cq = re.sub(r'return [^;]+;', 'return v_rax;', cq)
            out.append(('q', rename(cq, 'q')))
        # 3) Original float/double (for /fp:fast pass!)
        out.append(('o', rename(fn_code, 'o')))
    elif orig_ret == 'uint64_t':
        # Try float/double return if float/double v_xmm0 exists!
        if 'float v_xmm0' in fn_code or 'double v_xmm0' in fn_code:
            cf = fn_code.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) float ', 1)
            cf = re.sub(r'return [^;]+;', 'return static_cast<float>(v_xmm0);', cf)
            out.append(('f', rename(cf, 'f')))
        elif '__m128 v_xmm0' in fn_code:
            cf = fn_code.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) float ', 1)
            cf = re.sub(r'return [^;]+;', 'return _mm_cvtss_f32(v_xmm0);', cf)
            out.append(('f', rename(cf, 'f')))
        # Original (for /fp:fast!)
        out.append(('o', rename(fn_code, 'o')))
    elif orig_ret == 'void':
        if 'float v_xmm0' in fn_code or 'double v_xmm0' in fn_code:
            cf = fn_code.replace('__declspec(noinline) void ', '__declspec(noinline) float ', 1)
            cf = re.sub(r'return;', 'return static_cast<float>(v_xmm0);', cf)
            cf = cf[:-1] + '    return 0.0f;\n}'
            out.append(('f', rename(cf, 'f')))
        out.append(('o', rename(fn_code, 'o')))
    return out

def compile_chunk(args_tuple):
    ci, sub, cl, env, extra, tag = args_tuple
    cpp = f'scratch/fp_ret/fr_{ci}.cpp'
    if tag == 'prec':
        parts = [CPP_HEADER]
        keeps = []
        for va, orig_ret, fn_code in sub:
            for vtag, code in make_fp_variants(va, orig_ret, fn_code):
                parts.append(code)
                pm = re.search(rf'f{vtag}_{va:x}\(([^)]*)\)', code)
                plist = [x.strip() for x in pm.group(1).split(',') if x.strip()] if pm else []
                cargs = []
                for p in plist:
                    if p.startswith('float '): cargs.append('f')
                    elif p.startswith('double '): cargs.append('d')
                    elif p.startswith('__m128 '): cargs.append('v')
                    else: cargs.append('u')
                keeps.append(f'    f{vtag}_{va:x}(' + ', '.join(cargs) + ');')
        if not keeps: return ci, []
        parts.append('extern "C" void keep_all(uint64_t u, float f, double d, __m128 v) {\n' + '\n'.join(keeps) + '\n}\n')
        open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    if not os.path.exists(cpp): return ci, []
    obj = f'scratch/fp_ret/fr_{ci}_{tag}.obj'
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG'] + extra + [f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'f[vbdqfo]_([0-9a-f]{9})', sym)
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

    pool = {}
    for d in ('scratch/cfg_v3_fp', 'scratch/cfg_v6'):
        for path in glob.glob(f'{d}/*.cpp'):
            txt = open(path, encoding='utf-8').read()
            for m in FN_RE.finditer(txt):
                va = int(m.group(3), 16)
                if va in matched_by_va or va in pool: continue
                if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
                pool[va] = (m.group(2), m.group(1))

    items = [(va, r, c) for va, (r, c) in sorted(pool.items())]
    print(f'Loaded {len(items):,} unmatched FP/SSE functions for multi-ret + /fp:fast sweep on 8 cores...')
    if not items: return

    os.makedirs('scratch/fp_ret', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    CHUNK = 120
    chunks = [(ci, items[ci:ci+CHUNK]) for ci in range(0, len(items), CHUNK)]
    hits = {}

    for extra, tag in [([], 'prec'), (['/fp:fast'], 'fast')]:
        jobs = [(ci, sub, cl, env, extra, tag) for ci, sub in chunks]
        with ThreadPoolExecutor(max_workers=8) as ex:
            for ci, funcs in ex.map(compile_chunk, jobs):
                for va, c, mk, sym in funcs:
                    off = va - tva; sz = len(c)
                    if off < 0 or off + sz > len(tdata) or sz < 16: continue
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
    print(f'\n=== FP/SSE MULTI-RET + /fp:fast HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/cfg_fp_rettype_all.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfgf_{va:x}'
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
                    'name': f'cfgf_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_fp_rettype_all.cpp',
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
        print(f'APPLIED {len(kept)} FP/SSE multi-ret matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
