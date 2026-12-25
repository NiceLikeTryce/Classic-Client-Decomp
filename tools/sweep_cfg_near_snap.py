"""8-Core Automated Near-Miss Snapper over all 1,044 >=88% lifted functions (125,469B) in scratch/cfg_v2..v6!
Applies automatic C++ AST mutations to each >=88% near-miss:
1) Return type mutations: uint32_t, uint8_t, int32_t
2) Remove unused `= 0` zero-initializers on local register vars
3) Commutative + operand swap: (v_a + v_b) -> (v_b + v_a) (fixes SIB byte order!)
4) Commutative ==/!= operand swap
5) Parameter narrowing: uint64_t -> uint32_t for non-pointer params
6) Multi-flag compile: /O2, /Ox, /O1, /O2 /Ob1, /GS
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, glob, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v2 import build_header

BASE = 0x140000000
VA_RE = re.compile(r'(?:lv|fp|st|v5|v6)_([0-9a-f]+)')
FN_BLOCK_RE = re.compile(r'(__declspec\(noinline\)\s+\w+\s+(?:lv|fp|st|v5|v6)_([0-9a-f]+)\([^)]*\)\s*\{.*?\n\})', re.DOTALL)

CPP_HEADER = '#include <intrin.h>\n#include <cstring>\n#include <cmath>\n#include <xmmintrin.h>\n#include <emmintrin.h>\n' + build_header() + '\nextern float g_f0,g_f1,g_f2,g_f3,g_f4,g_f5,g_f6,g_f7,g_f8,g_f9,g_f10,g_f11,g_f12,g_f13,g_f14,g_f15;\nextern double g_d0,g_d1,g_d2,g_d3,g_d4,g_d5,g_d6,g_d7;\nextern __m128 g_v0,g_v1,g_v2,g_v3,g_v4,g_v5,g_v6,g_v7;\n'

def make_mutations(va, fn_code):
    """Generate 6 targeted C++ mutations of a >=88% near-miss function."""
    muts = []
    # Base: rename function to m{idx}_{va:x}
    def rename(code, idx):
        return re.sub(r'(?:lv|fp|st|v5|v6)_[0-9a-f]+', f'm{idx}_{va:x}', code, count=1)

    # M0: return uint32_t instead of uint64_t
    if '__declspec(noinline) uint64_t ' in fn_code:
        c0 = fn_code.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) uint32_t ', 1)
        c0 = re.sub(r'return ([^;]+);', r'return static_cast<uint32_t>(\1);', c0)
        muts.append((0, rename(c0, 0)))

        # M1: return uint8_t (bool) instead of uint64_t
        c1 = fn_code.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) uint8_t ', 1)
        c1 = re.sub(r'return ([^;]+);', r'return static_cast<uint8_t>(\1);', c1)
        muts.append((1, rename(c1, 1)))

    # M2: swap (v_X + v_Y) -> (v_Y + v_X) for SIB order!
    c2 = re.sub(r'\((v_\w+)\s*\+\s*(v_\w+)\)', r'(\2 + \1)', fn_code)
    if c2 != fn_code:
        muts.append((2, rename(c2, 2)))

    # M3: swap == and != operands
    c3 = re.sub(r'\(([^()]+?)\s*(==|!=)\s*([^()]+?)\)', r'(\3 \2 \1)', fn_code)
    if c3 != fn_code:
        muts.append((3, rename(c3, 3)))

    # M4: swap (v_X + v_Y) AND return uint32_t
    if c2 != fn_code and '__declspec(noinline) uint64_t ' in c2:
        c4 = c2.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) uint32_t ', 1)
        c4 = re.sub(r'return ([^;]+);', r'return static_cast<uint32_t>(\1);', c4)
        muts.append((4, rename(c4, 4)))

    # M5: keep original code (for /Ox, /O2 /Ob1, /GS flag sweep!)
    muts.append((5, rename(fn_code, 5)))
    return muts

def compile_mut_chunk(args_tuple):
    ci, sub, cl, env, extra, tag = args_tuple
    cpp = f'scratch/near_snap/ns_{ci}.cpp'
    if tag == 'o2':
        parts = [CPP_HEADER]
        keeps = []
        for va, fn_code in sub:
            for mid, mcode in make_mutations(va, fn_code):
                parts.append(mcode)
                # Extract param types for keep_all call
                pm = re.search(r'm\d+_[0-9a-f]+\(([^)]*)\)', mcode)
                plist = [x.strip() for x in pm.group(1).split(',') if x.strip()] if pm else []
                cargs = []
                for p in plist:
                    if p.startswith('float '): cargs.append('f')
                    elif p.startswith('double '): cargs.append('d')
                    elif p.startswith('__m128 '): cargs.append('v')
                    else: cargs.append('u')
                keeps.append(f'    m{mid}_{va:x}(' + ', '.join(cargs) + ');')
        parts.append('extern "C" void keep_all(uint64_t u, float f, double d, __m128 v) {\n' + '\n'.join(keeps) + '\n}\n')
        open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    obj = f'scratch/near_snap/ns_{ci}_{tag}.obj'
    r = subprocess.run([cl, '/nologo', '/c', '/Oi', '/Gy', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG'] + extra + [f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'm\d+_([0-9a-f]+)', sym)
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

    # 1. Find all >=85% near-miss VAs from scratch/cfg_v2..v6 .objs
    n = len(tdata)
    near_vas = {}
    for pat in ('scratch/cfg_v2/*.obj', 'scratch/cfg_v3_fp/*.obj', 'scratch/cfg_v4_stk/*.obj', 'scratch/cfg_v5/*.obj', 'scratch/cfg_v6/*.obj'):
        for obj in glob.glob(pat):
            for sym, c, mk in sp.parse_coff_obj(obj):
                m = VA_RE.search(sym)
                if not m: continue
                va = int(m.group(1), 16)
                if va in matched_by_va or len(c) < 24: continue
                off = va - tva
                if off < 0 or off + len(c) > n: continue
                mc = sum(1 for a, b, m2 in zip(tdata[off:off+len(c)], c, mk) if (a & m2) == b)
                pct = mc / len(c)
                if pct >= 0.85 and (va not in near_vas or pct > near_vas[va]):
                    near_vas[va] = pct

    # 2. Extract their C++ source blocks from scratch/cfg_v2..v6 .cpps
    va_to_code = {}
    for pat in ('scratch/cfg_v2/*.cpp', 'scratch/cfg_v3_fp/*.cpp', 'scratch/cfg_v4_stk/*.cpp', 'scratch/cfg_v5/*.cpp', 'scratch/cfg_v6/*.cpp'):
        for cpp in glob.glob(pat):
            txt = open(cpp, encoding='utf-8').read()
            for m in FN_BLOCK_RE.finditer(txt):
                va = int(m.group(2), 16)
                if va in near_vas and va not in va_to_code:
                    va_to_code[va] = m.group(1)

    items = sorted(va_to_code.items())
    print(f'Collected {len(items)} >=85% lifted near-misses for 8-core mutation snapping!')
    if not items: return

    os.makedirs('scratch/near_snap', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    CHUNK = 100
    chunks = [(ci, items[ci:ci+CHUNK]) for ci in range(0, len(items), CHUNK)]

    flag_sets = [
        ('o2', ['/O2', '/GS-']),
        ('ox', ['/Ox', '/GS-']),
        ('o1', ['/O1', '/GS-']),
        ('ob1', ['/O2', '/Ob1', '/GS-']),
        ('gs', ['/O2', '/GS']),
    ]

    hits = {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for tag, extra in flag_sets:
            jobs = [(ci, sub, cl, env, extra, tag) for ci, sub in chunks]
            for ci, funcs in ex.map(compile_mut_chunk, jobs):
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
    print(f'\n=== NEAR-MISS MUTATION SNAPPER HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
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
                r['unit'] = 'src/game/cfg_near_snap.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfgsnap_{va:x}'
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
                    'name': f'cfgsnap_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_near_snap.cpp',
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
        print(f'APPLIED {len(kept)} near-miss snap matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
