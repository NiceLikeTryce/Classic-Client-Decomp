"""8-Core Zero-Capstone Backlog Multiplier over ALL ~100,000 unmatched lifted CFG functions in scratch/cfg_v2..v6!
Tests 3 high-leverage signature mutations that sweep_cfg_rettype_all & sweep_cfg_mutations_mega NEVER tested:
  1) `a0` narrowed to uint32_t (for non-member functions taking an integer/enum ID in ecx instead of `this`!)
     with void / uint32_t / uint8_t / uint64_t return types.
  2) All `Fn` callees returning `uint32_t` (fixes 32-bit return value checks & tail calls!).
  3) All `Fn` callees returning `uint8_t` (fixes bool-returning callees: `test al, al` & bool tail calls!).
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, glob, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v2 import build_header

BASE = 0x140000000
FN_BLOCK_RE = re.compile(r'(__declspec\(noinline\)\s+(?:uint64_t|void)\s+(?:lv|fp|st|v5|v6)_([0-9a-f]+)\([^)]*\)\s*\{.*?\n\})', re.DOTALL)

def build_custom_header(fn_ret='uint64_t'):
    h = build_header()
    if fn_ret != 'uint64_t':
        h = re.sub(r'extern "C" uint64_t (Fn\d+_\d+\()', f'extern "C" {fn_ret} \\1', h)
        h = re.sub(r'typedef uint64_t \(\*VF(\d+)\)', f'typedef {fn_ret} (*VF\\1)', h)
    return (
        '#include <intrin.h>\n#include <cstring>\n#include <cmath>\n#include <xmmintrin.h>\n#include <emmintrin.h>\n'
        + h
        + '\nextern float g_f0,g_f1,g_f2,g_f3,g_f4,g_f5,g_f6,g_f7,g_f8,g_f9,g_f10,g_f11,g_f12,g_f13,g_f14,g_f15;\n'
        + 'extern double g_d0,g_d1,g_d2,g_d3,g_d4,g_d5,g_d6,g_d7;\n'
        + 'extern __m128 g_v0,g_v1,g_v2,g_v3,g_v4,g_v5,g_v6,g_v7;\n'
    )

HDR_U64 = build_custom_header('uint64_t')
HDR_U32 = build_custom_header('uint32_t')
HDR_U8  = build_custom_header('uint8_t')

def narrow_a0(code):
    pm = re.search(r'((?:lv|fp|st|v5|v6)_[0-9a-f]+\()([^)]*)(\))', code)
    if not pm: return code, False
    params = [x.strip() for x in pm.group(2).split(',') if x.strip()]
    if not params or params[0] != 'uint64_t a0': return code, False
    if 'uint8_t*>(v_rcx)' in code or 'uint8_t*>((v_rcx' in code: return code, False
    params[0] = 'uint32_t a0'
    return code[:pm.start(2)] + ', '.join(params) + code[pm.end(2):], True

def make_ret_variants(va, fn_code, prefix):
    is_u64 = '__declspec(noinline) uint64_t ' in fn_code
    def rename(code, tag):
        return re.sub(r'(?:lv|fp|st|v5|v6)_[0-9a-f]+', f'{prefix}{tag}_{va:x}', code, count=1)
    out = []
    if is_u64:
        # void
        cv = fn_code.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) void ', 1)
        cv = re.sub(r'return ([^;]+);', lambda m: 'return;' if m.group(1).strip() in ('0','0ull','v_rax') else f'(void)({m.group(1).strip()}); return;', cv)
        out.append(('v', rename(cv, 'v')))
        # uint32_t
        cd = fn_code.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) uint32_t ', 1)
        cd = re.sub(r'return ([^;]+);', r'return static_cast<uint32_t>(\1);', cd)
        out.append(('d', rename(cd, 'd')))
        # uint8_t
        cb = fn_code.replace('__declspec(noinline) uint64_t ', '__declspec(noinline) uint8_t ', 1)
        cb = re.sub(r'return ([^;]+);', r'return static_cast<uint8_t>(\1);', cb)
        out.append(('b', rename(cb, 'b')))
        # uint64_t
        out.append(('q', rename(fn_code, 'q')))
    else:
        out.append(('v', rename(fn_code, 'v')))
    return out

def compile_chunk(args_tuple):
    ci, sub, cl, env, mode = args_tuple
    hdr = HDR_U64 if mode == 'a0' else (HDR_U32 if mode == 'fn32' else HDR_U8)
    prefix = 'a' if mode == 'a0' else ('f' if mode == 'fn32' else 'b')
    parts = [hdr]
    keeps = []
    for va, fn_code in sub:
        if mode == 'a0':
            ncode, chg = narrow_a0(fn_code)
            if not chg: continue
            use_code = ncode
        else:
            if 'Fn' not in fn_code and 'VF' not in fn_code: continue
            use_code = fn_code
        for rtag, mcode in make_ret_variants(va, use_code, prefix):
            parts.append(mcode)
            pm = re.search(rf'{prefix}[vdbq]_[0-9a-f]+\(([^)]*)\)', mcode)
            plist = [x.strip() for x in pm.group(1).split(',') if x.strip()] if pm else []
            cargs = []
            for p in plist:
                if p.startswith('float '): cargs.append('f')
                elif p.startswith('double '): cargs.append('d')
                elif p.startswith('__m128 '): cargs.append('v')
                elif p.startswith('uint32_t '): cargs.append('u32')
                else: cargs.append('u')
            keeps.append(f'    {prefix}{rtag}_{va:x}(' + ', '.join(cargs) + ');')
    if not keeps: return ci, []
    parts.append('extern "C" void keep_all(uint64_t u, uint32_t u32, float f, double d, __m128 v) {\n' + '\n'.join(keeps) + '\n}\n')
    cpp = f'scratch/mut_fnret/{mode}_{ci}.cpp'
    obj = f'scratch/mut_fnret/{mode}_{ci}.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'[afb][vdbq]_([0-9a-f]+)', sym)
        if m: res.append((int(m.group(1), 16), c, mk, f'{mode}:{sym}'))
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
    for pat in ['scratch/cfg_v2/*.cpp', 'scratch/cfg_v3_fp/*.cpp', 'scratch/cfg_v4_stack/*.cpp', 'scratch/cfg_v5/*.cpp', 'scratch/cfg_v6/*.cpp']:
        for path in glob.glob(pat):
            txt = open(path, encoding='utf-8').read()
            for m in FN_BLOCK_RE.finditer(txt):
                va = int(m.group(2), 16)
                if va in matched_by_va or va in pool: continue
                if (0x140180000 <= va < 0x1401d0000) or (0x140c80000 <= va < 0x140fa0000) or (0x140575000 <= va < 0x140590000): continue
                pool[va] = m.group(1)

    items = sorted(pool.items())
    print(f'Loaded {len(items):,} unmatched lifted CFG functions for a0-narrow + Fn-u32 + Fn-u8 sweep on 8 cores...')
    os.makedirs('scratch/mut_fnret', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')

    CHUNK = 180
    jobs = []
    for mode in ('a0', 'fn32', 'fn8'):
        for ci in range(0, len(items), CHUNK):
            jobs.append((ci, items[ci:ci+CHUNK], cl, env, mode))

    hits = {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for ci, funcs in ex.map(compile_chunk, jobs):
            for va, c, mk, sym in funcs:
                off = va - tva
                sz = len(c)
                if off < 0 or off + sz > len(tdata) or sz < 16: continue
                if matched_by_va.get(va - 0x1000) == sz: continue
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
    print(f'\n=== CFG BACKLOG (a0-narrow + Fn-u32 + Fn-u8) HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/cfg_backlog_fnret_a0.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfga_{va:x}'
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
                    'name': f'cfga_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_backlog_fnret_a0.cpp',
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
        print(f'APPLIED {len(kept)} CFG backlog a0/Fn-ret matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
