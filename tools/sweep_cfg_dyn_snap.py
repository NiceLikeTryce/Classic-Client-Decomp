"""8-Core Dynamic-Prototype Stack-Delta + Forensic Near-Snapper over scratch/cfg_v27 & scratch/cfg_v28!
Automatically collects the exact dynamic `extern "C"` / `typedef` prototypes from each v27/v28 `.cpp`,
then runs BOTH:
  1) Exact-Delta Stack-Frame Snapping (`orig_sub_rsp - gen_sub_rsp`, alignas 8 & 16)
  2) Forensic Near-Miss Snapping (stmt swap, SIB swap, alignas swap, param narrow, /O1, 14.29)
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, glob, os, re, struct, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_stack_delta_snap import find_sub_rsp
from sweep_cfg_near_snap_v3 import swap_indep_stmts
from sweep_cfg_lifter_v28_mega_stack_calls import BASE_HEADER

BASE = 0x140000000
FN_RE = re.compile(r'(__declspec\(noinline\)\s+(?:void|uint64_t|uint32_t|uint8_t|float)\s+([ch][vfdqb])_([0-9a-f]{9})\([^)]*\)\s*\{.*?\n\})', re.DOTALL)
STK_RE = re.compile(r'(?:alignas\(\d+\)\s+)?uint8_t\s+stk\[(\d+)\];')
PROTO_RE = re.compile(r'^(?:extern "C" [^;\{]+;|typedef [^;\{]+;)$', re.MULTILINE)

def make_dyn_variants(va, fn_code, deltas, base_idx):
    out = []
    seen = {fn_code}
    idx = base_idx
    def emit(code):
        nonlocal idx
        if code in seen: return
        seen.add(code)
        c = re.sub(r'\b[ch][vfdqb]_[0-9a-f]{9}\b', f'y{idx}_{va:x}', code, count=1)
        out.append((idx, c)); idx += 1

    # 1) Exact-delta stack-frame variants
    m = STK_RE.search(fn_code)
    if m and deltas:
        orig_sz = int(m.group(1))
        offs = [int(x) for x in re.findall(r'stk\s*\+\s*(\d+)', fn_code)]
        min_req = max(offs) + 1 if offs else 8
        for dl in sorted(deltas)[:2]:
            tgt = orig_sz + dl
            for sz in sorted({s for s in (tgt - 8, tgt, tgt + 8, tgt + 16) if max(4, min_req - 7) <= s <= 2048}):
                for al in (8, 16):
                    emit(STK_RE.sub(f'alignas({al}) uint8_t stk[{sz}];', fn_code, count=1))
    elif m:
        if 'alignas(8) uint8_t stk[' in fn_code:
            emit(fn_code.replace('alignas(8) uint8_t stk[', 'alignas(16) uint8_t stk[', 1))
        elif 'alignas(16) uint8_t stk[' in fn_code:
            emit(fn_code.replace('alignas(16) uint8_t stk[', 'alignas(8) uint8_t stk[', 1))

    # 2) Swap independent statements (flips rbx<->rdi regalloc)
    for sw in swap_indep_stmts(fn_code)[:2]:
        emit(sw)

    # 3) SIB swap
    sc = re.sub(r'\((v_\w+)\s*\+\s*(v_\w+)\)', r'(\2 + \1)', fn_code)
    if sc != fn_code: emit(sc)

    # 4) Original unchanged (for /O1 and 14.29)
    c0 = re.sub(r'\b[ch][vfdqb]_[0-9a-f]{9}\b', f'y{idx}_{va:x}', fn_code, count=1)
    out.append((idx, c0)); idx += 1
    return out, idx

def compile_chunk(args_tuple):
    ci, sub, protos, cl, env, extra, tag = args_tuple
    cpp = f'scratch/dyn_snap/ds_{ci}.cpp'
    if tag == 'o2':
        parts = [BASE_HEADER, '\n'.join(sorted(protos))]
        keeps = []
        idx = 0
        for va, fn_code, deltas in sub:
            vs, idx = make_dyn_variants(va, fn_code, deltas, idx)
            for vi, code in vs:
                parts.append(code)
                pm = re.search(rf'y{vi}_{va:x}\(([^)]*)\)', code)
                plist = [x.strip() for x in pm.group(1).split(',') if x.strip()] if pm else []
                cargs = []
                for p in plist:
                    if p.startswith('float '): cargs.append('f')
                    elif p.startswith('uint32_t '): cargs.append('u32')
                    elif p.startswith('uint16_t '): cargs.append('u16')
                    elif p.startswith('uint8_t '): cargs.append('u8')
                    else: cargs.append('u')
                keeps.append(f'    y{vi}_{va:x}(' + ', '.join(cargs) + ');')
        if not keeps: return ci, []
        parts.append('extern "C" void keep_all(uint64_t u, uint32_t u32, uint16_t u16, uint8_t u8, float f) {\n' + '\n'.join(keeps) + '\n}\n')
        open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    if not os.path.exists(cpp): return ci, []
    obj = f'scratch/dyn_snap/ds_{ci}_{tag}.obj'
    r = subprocess.run([cl, '/nologo', '/c', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG'] + extra + [f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'y\d+_([0-9a-f]{9})', sym)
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

    near_deltas = {}  # va -> set of stack deltas (empty set if <=12B non-stack near-miss)
    for d in ('scratch/cfg_v27', 'scratch/cfg_v28', 'scratch/cfg_v29'):
        if not os.path.isdir(d): continue
        for obj in glob.glob(f'{d}/*.obj'):
            for sym, c, mk in sp.parse_coff_obj(obj):
                m = re.search(r'_([0-9a-f]{9})', sym)
                if not m: continue
                va = int(m.group(1), 16)
                if va in matched_by_va: continue
                off = va - tva; sz = len(c)
                if off < 0 or off + sz + 8 > len(tdata) or sz < 24: continue
                diffs = sum(1 for k in range(min(sz, len(tdata) - off)) if (tdata[off+k] & mk[k]) != c[k])
                if 1 <= diffs <= 12:
                    near_deltas.setdefault(va, set())
                osub = find_sub_rsp(tdata[off:off+28])
                gsub = find_sub_rsp(c[:28])
                if osub is not None and gsub is not None and osub != gsub and abs(osub - gsub) <= 1024:
                    dhead = sum(1 for k in range(min(sz, 48)) if (tdata[off+k] & mk[k]) != c[k])
                    if dhead <= 24:
                        near_deltas.setdefault(va, set()).add(osub - gsub)

    # Collect functions + their chunk's prototypes
    pool = {}
    file_protos = {}
    for d in ('scratch/cfg_v27', 'scratch/cfg_v28', 'scratch/cfg_v29'):
        if not os.path.isdir(d): continue
        for path in glob.glob(f'{d}/*.cpp'):
            txt = open(path, encoding='utf-8').read()
            ps = set(PROTO_RE.findall(txt))
            for m in FN_RE.finditer(txt):
                va = int(m.group(3), 16)
                if va not in near_deltas or va in matched_by_va: continue
                rkey = (va, m.group(2))
                if rkey not in pool:
                    pool[rkey] = (va, m.group(1), near_deltas[va], ps)

    items = [v for _, v in sorted(pool.items())]
    print(f'Loaded {len(items)} dynamic-proto v27/v28 near-misses for 8-core snapping...')
    if not items: return

    os.makedirs('scratch/dyn_snap', exist_ok=True)
    cl28, env28 = msvc_env.get_msvc_env('14.28')
    cl29, env29 = msvc_env.get_msvc_env('14.29')

    CHUNK = 35
    chunks = []
    for ci in range(0, len(items), CHUNK):
        sub = items[ci:ci+CHUNK]
        merged_p = set()
        for _, _, _, ps in sub: merged_p |= ps
        chunks.append((ci, [(va, code, dl) for va, code, dl, _ in sub], merged_p))

    hits = {}
    for cl, env, extra, tag in [(cl28, env28, ['/O2'], 'o2'), (cl28, env28, ['/O1'], 'o1'), (cl29, env29, ['/O2'], '29')]:
        jobs = [(ci, sub, protos, cl, env, extra, tag) for ci, sub, protos in chunks]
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
    print(f'\n=== DYNAMIC-PROTO SNAPPER (v27/v28) HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/cfg_dyn_snap.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfgds_{va:x}'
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
                    'name': f'cfgds_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_dyn_snap.cpp',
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
        print(f'APPLIED {len(kept)} dynamic-proto snapper matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
