"""8-Core Full-Backlog Return-Type Sweeper (uint8_t/bool, uint32_t, void) over ALL ~30,000
already-lifted unmatched functions in scratch/cfg_v2..v6/*.cpp!
Why: CFG v2..v6 defaulted every function that called another function or wrote rax to `uint64_t` return,
which shifted offsets on thousands of real `void`, `bool`/`uint8_t`, and `uint32_t` functions!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, glob, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v2 import build_header

BASE = 0x140000000
FN_BLOCK_RE = re.compile(r'(__declspec\(noinline\)\s+uint64_t\s+(?:lv|fp|st|v5|v6)_([0-9a-f]+)\([^)]*\)\s*\{.*?\n\})', re.DOTALL)

CPP_HEADER = (
    '#include <intrin.h>\n#include <cstring>\n#include <cmath>\n#include <xmmintrin.h>\n#include <emmintrin.h>\n'
    + build_header()
    + '\nextern float g_f0,g_f1,g_f2,g_f3,g_f4,g_f5,g_f6,g_f7,g_f8,g_f9,g_f10,g_f11,g_f12,g_f13,g_f14,g_f15;\n'
    + 'extern double g_d0,g_d1,g_d2,g_d3,g_d4,g_d5,g_d6,g_d7;\n'
    + 'extern __m128 g_v0,g_v1,g_v2,g_v3,g_v4,g_v5,g_v6,g_v7;\n'
)

def make_ret_variants(va, fn_code):
    def rename(code, tag):
        return re.sub(r'(?:lv|fp|st|v5|v6)_[0-9a-f]+', f'r{tag}_{va:x}', code, count=1)

    out = []
    # r0: uint8_t (bool)
    c0 = fn_code.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) uint8_t ', 1)
    c0 = re.sub(r'return ([^;]+);', r'return static_cast<uint8_t>(\1);', c0)
    out.append(('0', rename(c0, '0')))

    # r1: uint32_t
    c1 = fn_code.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) uint32_t ', 1)
    c1 = re.sub(r'return ([^;]+);', r'return static_cast<uint32_t>(\1);', c1)
    out.append(('1', rename(c1, '1')))

    # r2: void (for functions whose calls wrote v_rax but actually return void!)
    c2 = fn_code.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) void ', 1)
    # Replace `return expr;` with `(void)(expr); return;` except tail calls `return Fn...;` -> `Fn...; return;`
    def repl_ret(m):
        e = m.group(1).strip()
        if e in ('0', '0ull', 'v_rax'):
            return 'return;'
        return f'(void)({e}); return;'
    c2 = re.sub(r'return ([^;]+);', repl_ret, c2)
    out.append(('2', rename(c2, '2')))

    return out

def compile_chunk(args_tuple):
    ci, sub, cl, env = args_tuple
    cpp = f'scratch/ret_all/ra_{ci}.cpp'
    obj = f'scratch/ret_all/ra_{ci}.obj'
    parts = [CPP_HEADER]
    keeps = []
    for va, fn_code in sub:
        for tag, mcode in make_ret_variants(va, fn_code):
            parts.append(mcode)
            pm = re.search(r'r\d+_[0-9a-f]+\(([^)]*)\)', mcode)
            plist = [x.strip() for x in pm.group(1).split(',') if x.strip()] if pm else []
            cargs = []
            for p in plist:
                if p.startswith('float '): cargs.append('f')
                elif p.startswith('double '): cargs.append('d')
                elif p.startswith('__m128 '): cargs.append('v')
                else: cargs.append('u')
            keeps.append(f'    r{tag}_{va:x}(' + ', '.join(cargs) + ');')
    parts.append('extern "C" void keep_all(uint64_t u, float f, double d, __m128 v) {\n' + '\n'.join(keeps) + '\n}\n')
    open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'r(\d+)_([0-9a-f]+)', sym)
        if m: res.append((int(m.group(2), 16), c, mk, f'r{m.group(1)}:{sym}'))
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

    # Collect ALL unmatched uint64_t-returning lifted functions across scratch/cfg_v2..v6!
    va_to_code = {}
    for pat in ('scratch/cfg_v2/*.cpp', 'scratch/cfg_v3_fp/*.cpp', 'scratch/cfg_v4_stk/*.cpp', 'scratch/cfg_v5/*.cpp', 'scratch/cfg_v6/*.cpp'):
        for cpp in sorted(glob.glob(pat)):
            txt = open(cpp, encoding='utf-8').read()
            for m in FN_BLOCK_RE.finditer(txt):
                va = int(m.group(2), 16)
                if va not in matched_by_va and va not in va_to_code:
                    va_to_code[va] = m.group(1)

    items = sorted(va_to_code.items())
    print(f'Collected {len(items)} unmatched uint64_t-return lifted funcs -> compiling 3 return types ({len(items)*3:,} variants) on 8 cores...')
    if not items: return

    os.makedirs('scratch/ret_all', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    CHUNK = 200
    jobs = [(ci, items[ci:ci+CHUNK], cl, env) for ci in range(0, len(items), CHUNK)]

    n = len(tdata)
    hits = {}
    with ThreadPoolExecutor(max_workers=8) as ex:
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
    print(f'\n=== FULL-BACKLOG RETURN-TYPE SWEEP HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/cfg_rettype_all.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfgrt_{va:x}'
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
                    'name': f'cfgrt_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_rettype_all.cpp',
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
        print(f'APPLIED {len(kept)} full-backlog return-type matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
