"""8-Core Near-Miss Snapper v3 — Forensic Diff Killer over scratch/cfg_v23, v24, v25!
Directly targets the exact top 1..8B diff causes found by forensic inspection of v23/v24/v25:
  1) Swap adjacent independent `v_A = ...; v_B = ...;` statements (flips rbx<->rdi / rsi<->rbx regalloc!)
  2) `alignas(16)` <-> `alignas(8)` stack alignment (fixes movaps <-> movups 1B diffs!)
  3) Commutative FP/int op & compare swaps (`(A * B)` -> `(B * A)`, `(A + B)` -> `(B + A)`, `(A < B)` -> `(B > A)`)
  4) SIB base/index swap `(v_A + v_B)` -> `(v_B + v_A)`
  5) uint16_t / uint8_t / uint32_t param narrowing
  6) MSVC 14.28 (/O2, /O1, /O2 /fp:fast) + MSVC 14.29 (/O2) tie-breakers!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, glob, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v23_exact_call_widths import CPP_HEADER as HDR_V23
from sweep_cfg_lifter_v24_ret_and_imp import CPP_HEADER as HDR_V24
from sweep_cfg_lifter_v25_fp_exact_calls import CPP_HEADER as HDR_V25

BASE = 0x140000000
FN_RE = re.compile(r'(__declspec\(noinline\)\s+(?:void|uint64_t|uint32_t|uint8_t|float)\s+([emp][vfdqb])_([0-9a-f]{9})\([^)]*\)\s*\{.*?\n\})', re.DOTALL)

def swap_indep_stmts(fn_code):
    """Find first pair of independent `v_X = ...; v_Y = ...;` lines after init block and swap them."""
    lines = fn_code.split('\n')
    out = []
    swaps = 0
    for i in range(1, len(lines) - 2):
        l1, l2 = lines[i], lines[i+1]
        m1 = re.match(r'^    (v_\w+|f_\w+)\s*=\s*(.+);$', l1)
        m2 = re.match(r'^    (v_\w+|f_\w+)\s*=\s*(.+);$', l2)
        if not (m1 and m2): continue
        d1, e1 = m1.group(1), m1.group(2)
        d2, e2 = m2.group(1), m2.group(2)
        if d1 == d2 or d1 in e2 or d2 in e1: continue
        if 'Fn' in e1 or 'Fn' in e2 or 'VF' in e1 or 'VF' in e2: continue
        nl = list(lines); nl[i], nl[i+1] = nl[i+1], nl[i]
        out.append('\n'.join(nl))
        swaps += 1
        if swaps >= 3: break
    return out

def make_v3_variants(va, fn_code, base_idx):
    out = []
    seen = {fn_code}
    idx = base_idx
    def emit(code):
        nonlocal idx
        if code in seen: return
        seen.add(code)
        c = re.sub(r'\b[emp][vfdqb]_[0-9a-f]{9}\b', f'k{idx}_{va:x}', code, count=1)
        out.append((idx, c)); idx += 1

    # 1) Swap independent statements (flips rbx<->rdi regalloc!)
    for sw in swap_indep_stmts(fn_code):
        emit(sw)

    # 2) Stack alignment swap (movaps <-> movups)
    if 'alignas(16) uint8_t stk[' in fn_code:
        emit(fn_code.replace('alignas(16) uint8_t stk[', 'alignas(8) uint8_t stk[', 1))
    elif 'alignas(8) uint8_t stk[' in fn_code:
        emit(fn_code.replace('alignas(8) uint8_t stk[', 'alignas(16) uint8_t stk[', 1))

    # 3) SIB swap `(v_A + v_B)` -> `(v_B + v_A)`
    sc = re.sub(r'\((v_\w+)\s*\+\s*(v_\w+)\)', r'(\2 + \1)', fn_code)
    if sc != fn_code: emit(sc)

    # 4) Commutative float mul/add & float compare swap
    if 'f_xmm' in fn_code:
        fm = re.sub(r'\(([^();]+)\s*\*\s*([^();]+)\)', r'(\2 * \1)', fn_code, count=2)
        if fm != fn_code: emit(fm)
        fa = re.sub(r'\((f_xmm\d+)\s*\+\s*([^();]+)\)', r'(\2 + \1)', fn_code, count=2)
        if fa != fn_code: emit(fa)
        fc = re.sub(r'if \((f_xmm\d+)\s*<\s*([^)]+)\)', r'if (\2 > \1)', fn_code)
        if fc != fn_code: emit(fc)
        fc2 = re.sub(r'if \((f_xmm\d+)\s*>\s*([^)]+)\)', r'if (\2 < \1)', fn_code)
        if fc2 != fn_code: emit(fc2)

    # 5) Narrow uint64_t params to uint16_t / uint8_t / uint32_t
    pm = re.search(r'([emp][vfdqb]_[0-9a-f]{9}\()([^)]*)(\))', fn_code)
    if pm:
        params = [x.strip() for x in pm.group(2).split(',') if x.strip()]
        reg_for = {0: 'v_rcx', 1: 'v_rdx', 2: 'v_r8', 3: 'v_r9'}
        for pi, p in enumerate(params):
            m = re.match(r'(uint64_t|uint32_t)\s+a([0-3])$', p)
            if not m: continue
            ai = int(m.group(2))
            rv = reg_for[ai]
            if f'uint8_t*>({rv})' in fn_code or f'uint8_t*>(({rv}' in fn_code: continue
            for nt in ('uint16_t', 'uint8_t', 'uint32_t', 'uint64_t'):
                if nt == m.group(1): continue
                np = list(params); np[pi] = f'{nt} a{ai}'
                nc = fn_code[:pm.start(2)] + ', '.join(np) + fn_code[pm.end(2):]
                emit(nc)

    # 6) Original unchanged (for /O1, /fp:fast, and 14.29 tie-breakers)
    c0 = re.sub(r'\b[emp][vfdqb]_[0-9a-f]{9}\b', f'k{idx}_{va:x}', fn_code, count=1)
    out.append((idx, c0)); idx += 1
    return out, idx

def compile_chunk(args_tuple):
    ci, sub, cl, env, hdr, extra, tag, dtag = args_tuple
    cpp = f'scratch/near_snap3/ns3_{dtag}_{ci}.cpp'
    if tag == 'o2':
        parts = [hdr]
        keeps = []
        idx = 0
        for va, fn_code in sub:
            vs, idx = make_v3_variants(va, fn_code, idx)
            for vi, code in vs:
                parts.append(code)
                pm = re.search(rf'k{vi}_{va:x}\(([^)]*)\)', code)
                plist = [x.strip() for x in pm.group(1).split(',') if x.strip()] if pm else []
                cargs = []
                for p in plist:
                    if p.startswith('float '): cargs.append('f')
                    elif p.startswith('uint32_t '): cargs.append('u32')
                    elif p.startswith('uint16_t '): cargs.append('u16')
                    elif p.startswith('uint8_t '): cargs.append('u8')
                    else: cargs.append('u')
                keeps.append(f'    k{vi}_{va:x}(' + ', '.join(cargs) + ');')
        if not keeps: return ci, []
        parts.append('extern "C" void keep_all(uint64_t u, uint32_t u32, uint16_t u16, uint8_t u8, float f) {\n' + '\n'.join(keeps) + '\n}\n')
        open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    if not os.path.exists(cpp): return ci, []
    obj = f'scratch/near_snap3/ns3_{dtag}_{ci}_{tag}.obj'
    r = subprocess.run([cl, '/nologo', '/c', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG'] + extra + [f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'k\d+_([0-9a-f]{9})', sym)
        if m: res.append((int(m.group(1), 16), c, mk, f'{dtag}:{tag}:{sym}'))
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

    os.makedirs('scratch/near_snap3', exist_ok=True)
    cl28, env28 = msvc_env.get_msvc_env('14.28')
    cl29, env29 = msvc_env.get_msvc_env('14.29')
    hits = {}

    for dtag, d, hdr in [
        ('v24', 'scratch/cfg_v24', HDR_V24),
        ('v25', 'scratch/cfg_v25', HDR_V25),
        ('v23', 'scratch/cfg_v23', HDR_V23),
    ]:
        if not os.path.isdir(d): continue
        near_vas = set()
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
        for path in glob.glob(f'{d}/*.cpp'):
            txt = open(path, encoding='utf-8').read()
            for m in FN_RE.finditer(txt):
                va = int(m.group(3), 16)
                if va not in near_vas or va in matched_by_va: continue
                rkey = (va, m.group(2))
                if rkey not in pool: pool[rkey] = (va, m.group(1))

        items = [v for _, v in sorted(pool.items())]
        print(f'[{dtag}] Loaded {len(items)} <=10B-diff near-misses for v3 forensic snapping on 8 cores...')
        if not items: continue

        CHUNK = 35
        chunks = [(ci, items[ci:ci+CHUNK]) for ci in range(0, len(items), CHUNK)]
        passes = [(cl28, env28, ['/O2'], 'o2'), (cl28, env28, ['/O1'], 'o1'), (cl29, env29, ['/O2'], '29')]
        if dtag == 'v25': passes.append((cl28, env28, ['/O2', '/fp:fast'], 'ff'))
        for cl, env, extra, tag in passes:
            jobs = [(ci, sub, cl, env, hdr, extra, tag, dtag) for ci, sub in chunks]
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
    print(f'\n=== NEAR-SNAP V3 HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:45]:
        print(f'  {hex(va)}  {sz:4d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {sym[:52]}')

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
                r['unit'] = 'src/game/cfg_near_snap_v3.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfgn3_{va:x}'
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
                    'name': f'cfgn3_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_near_snap_v3.cpp',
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
        print(f'APPLIED {len(kept)} near-snap v3 matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
