"""8-Core Mega Mutation Sweep over ALL ~100,000 unmatched lifted CFG functions in scratch/cfg_v2..v6!
Tests 4 brand-new high-leverage mutations across the entire 100k backlog:
1) `p0`: Narrow non-pointer params (a1..a3) to uint32_t + void return
2) `p1`: Narrow non-pointer params (a1..a3) to uint32_t + uint32_t return
3) `p2`: Narrow non-pointer params (a1..a3) to uint32_t + uint8_t (bool) return
4) `p3`: SIB operand swap `(v_X + v_Y)` -> `(v_Y + v_X)` + void/uint8_t/uint32_t return
Plus compiles with BOTH /O2 and /O1 across 8 physical cores!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, glob, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v2 import build_header

BASE = 0x140000000
FN_BLOCK_RE = re.compile(r'(__declspec\(noinline\)\s+(?:uint64_t|void)\s+(?:lv|fp|st|v5|v6)_([0-9a-f]+)\([^)]*\)\s*\{.*?\n\})', re.DOTALL)

CPP_HEADER = (
    '#include <intrin.h>\n#include <cstring>\n#include <cmath>\n#include <xmmintrin.h>\n#include <emmintrin.h>\n'
    + build_header()
    + '\nextern float g_f0,g_f1,g_f2,g_f3,g_f4,g_f5,g_f6,g_f7,g_f8,g_f9,g_f10,g_f11,g_f12,g_f13,g_f14,g_f15;\n'
    + 'extern double g_d0,g_d1,g_d2,g_d3,g_d4,g_d5,g_d6,g_d7;\n'
    + 'extern __m128 g_v0,g_v1,g_v2,g_v3,g_v4,g_v5,g_v6,g_v7;\n'
)

def narrow_params(code):
    """Change uint64_t a1/a2/a3 to uint32_t if their register isn't cast to uint8_t* (pointer deref)."""
    pm = re.search(r'((?:lv|fp|st|v5|v6)_[0-9a-f]+\()([^)]*)(\))', code)
    if not pm: return code, False
    params = [x.strip() for x in pm.group(2).split(',') if x.strip()]
    changed = False
    reg_for = {1: 'v_rdx', 2: 'v_r8', 3: 'v_r9'}
    new_p = []
    for p in params:
        m = re.match(r'uint64_t\s+a([123])$', p)
        if m:
            idx = int(m.group(1))
            rv = reg_for[idx]
            if f'uint8_t*>({rv})' not in code and f'uint8_t*>(({rv}' not in code:
                new_p.append(f'uint32_t a{idx}')
                changed = True
                continue
        new_p.append(p)
    if not changed: return code, False
    return code[:pm.start(2)] + ', '.join(new_p) + code[pm.end(2):], True

def make_muts(va, fn_code):
    def rename(code, tag):
        return re.sub(r'(?:lv|fp|st|v5|v6)_[0-9a-f]+', f'q{tag}_{va:x}', code, count=1)

    is_u64 = '__declspec(noinline) uint64_t ' in fn_code
    out = []

    # 1) Narrowed params variants
    ncode, nchg = narrow_params(fn_code)
    if nchg:
        if is_u64:
            # q0: narrowed + void
            c0 = ncode.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) void ', 1)
            c0 = re.sub(r'return ([^;]+);', lambda m: 'return;' if m.group(1).strip() in ('0','0ull','v_rax') else f'(void)({m.group(1).strip()}); return;', c0)
            out.append(('0', rename(c0, '0')))
            # q1: narrowed + uint32_t
            c1 = ncode.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) uint32_t ', 1)
            c1 = re.sub(r'return ([^;]+);', r'return static_cast<uint32_t>(\1);', c1)
            out.append(('1', rename(c1, '1')))
            # q2: narrowed + uint8_t
            c2 = ncode.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) uint8_t ', 1)
            c2 = re.sub(r'return ([^;]+);', r'return static_cast<uint8_t>(\1);', c2)
            out.append(('2', rename(c2, '2')))
        else:
            out.append(('0', rename(ncode, '0')))

    # 2) SIB swap variant (only if `(v_X + v_Y)` exists!)
    scode = re.sub(r'\((v_\w+)\s*\+\s*(v_\w+)\)', r'(\2 + \1)', fn_code)
    if scode != fn_code:
        out.append(('3', rename(scode, '3')))
        if is_u64:
            cs0 = scode.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) void ', 1)
            cs0 = re.sub(r'return ([^;]+);', lambda m: 'return;' if m.group(1).strip() in ('0','0ull','v_rax') else f'(void)({m.group(1).strip()}); return;', cs0)
            out.append(('4', rename(cs0, '4')))

    # 3) void return for /O1 pass (even if params didn't narrow!)
    if is_u64 and not nchg:
        c5 = fn_code.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) void ', 1)
        c5 = re.sub(r'return ([^;]+);', lambda m: 'return;' if m.group(1).strip() in ('0','0ull','v_rax') else f'(void)({m.group(1).strip()}); return;', c5)
        out.append(('5', rename(c5, '5')))

    return out

def compile_chunk(args_tuple):
    ci, sub, cl, env, extra, tag = args_tuple
    cpp = f'scratch/mut_mega/mm_{ci}.cpp'
    if tag == 'o2':
        parts = [CPP_HEADER]
        keeps = []
        for va, fn_code in sub:
            for mtag, mcode in make_muts(va, fn_code):
                parts.append(mcode)
                pm = re.search(r'q\d+_[0-9a-f]+\(([^)]*)\)', mcode)
                plist = [x.strip() for x in pm.group(1).split(',') if x.strip()] if pm else []
                cargs = []
                for p in plist:
                    if p.startswith('float '): cargs.append('f')
                    elif p.startswith('double '): cargs.append('d')
                    elif p.startswith('__m128 '): cargs.append('v')
                    elif p.startswith('uint32_t '): cargs.append('u32')
                    else: cargs.append('u')
                keeps.append(f'    q{mtag}_{va:x}(' + ', '.join(cargs) + ');')
        if not keeps: return ci, []
        parts.append('extern "C" void keep_all(uint64_t u, uint32_t u32, float f, double d, __m128 v) {\n' + '\n'.join(keeps) + '\n}\n')
        open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    if not os.path.exists(cpp): return ci, []
    obj = f'scratch/mut_mega/mm_{ci}_{tag}.obj'
    r = subprocess.run([cl, '/nologo', '/c', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG'] + extra + [f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'q(\d+)_([0-9a-f]+)', sym)
        if m: res.append((int(m.group(2), 16), c, mk, f'{tag}:q{m.group(1)}:{sym}'))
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

    va_to_code = {}
    for pat in ('scratch/cfg_v2/*.cpp', 'scratch/cfg_v3_fp/*.cpp', 'scratch/cfg_v4_stk/*.cpp', 'scratch/cfg_v5/*.cpp', 'scratch/cfg_v6/*.cpp'):
        for cpp in sorted(glob.glob(pat)):
            txt = open(cpp, encoding='utf-8').read()
            for m in FN_BLOCK_RE.finditer(txt):
                va = int(m.group(2), 16)
                if va not in matched_by_va and va not in va_to_code:
                    va_to_code[va] = m.group(1)

    items = sorted(va_to_code.items())
    print(f'Collected {len(items)} unmatched lifted funcs for 8-core mega mutation (/O2 + /O1)...')
    if not items: return

    os.makedirs('scratch/mut_mega', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    CHUNK = 250
    chunks = [(ci, items[ci:ci+CHUNK]) for ci in range(0, len(items), CHUNK)]

    n = len(tdata)
    hits = {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for tag, extra in [('o2', ['/O2']), ('o1', ['/O1'])]:
            jobs = [(ci, sub, cl, env, extra, tag) for ci, sub in chunks]
            for ci, funcs in ex.map(compile_chunk, jobs):
                for va, c, mk, sym in funcs:
                    if va in matched_by_va: continue
                    sz = len(c)
                    if sz < 20 or matched_by_va.get(va - 0x1000) == sz: continue
                    off = va - tva
                    if off < 0 or off + sz > n: continue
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
    print(f'\n=== MEGA MUTATION (/O2 + /O1 + NARROW + SIB) HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/cfg_mutations_mega.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfgmm_{va:x}'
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
                    'name': f'cfgmm_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_mutations_mega.cpp',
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
        print(f'APPLIED {len(kept)} mega mutation matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
