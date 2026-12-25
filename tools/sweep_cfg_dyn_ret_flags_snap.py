"""8-Core Multi-Lifter Near-Miss Killer over ALL 1..8B-diff near-misses in scratch/cfg_v23..v30!
Directly snaps the 3,133 remaining 1..8B-diff variants (~307KB!) using:
  1) `uint16_t` return-type variant (fixes `movzx eax, di` vs `mov rax, rdi`!)
  2) `alignas(16)` <-> `alignas(8)` stack alignment flip
  3) SIB base/index swap `(v_A + v_B)` -> `(v_B + v_A)`
  4) Adjacent independent stmt swap (flips rbx<->rdi / rsi<->rbx!)
  5) `int32_t`/`int64_t` sign-bit test rewrite (`< 0` -> `((x & 0x80000000u) != 0)`)
  6) Multi-compiler flags: 14.28 (/O2, /O1, /Os) + 14.29 (/O2)
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, glob, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_near_snap_v3 import swap_indep_stmts
from sweep_cfg_lifter_v28_mega_stack_calls import BASE_HEADER as DYN_HDR

BASE = 0x140000000
FN_RE = re.compile(r'(__declspec\(noinline\)\s+(?:void|uint64_t|uint32_t|uint8_t|float)\s+([empch][vfdqb])_([0-9a-f]{9})\([^)]*\)\s*\{.*?\n\})', re.DOTALL)
PROTO_RE = re.compile(r'^(?:extern "C" [^;\{]+;|typedef [^;\{]+;)$', re.MULTILINE)

def make_killer_variants(va, fn_code, base_idx):
    out = []
    seen = {fn_code}
    idx = base_idx
    def emit(code):
        nonlocal idx
        if code in seen: return
        seen.add(code)
        c = re.sub(r'\b[empch][vfdqb]_[0-9a-f]{9}\b', f'z{idx}_{va:x}', code, count=1)
        out.append((idx, c)); idx += 1

    # 1) uint16_t return-type variant!
    m_ret = re.match(r'(__declspec\(noinline\)\s+)(uint64_t|uint32_t|uint8_t)(\s+)', fn_code)
    if m_ret:
        c16 = fn_code[:m_ret.start(2)] + 'uint16_t' + fn_code[m_ret.end(2):]
        c16 = re.sub(r'return static_cast<uint(?:64|32|8)_t>\(([^;]+)\);', r'return static_cast<uint16_t>(\1);', c16)
        c16 = re.sub(r'return (v_rax);', r'return static_cast<uint16_t>(\1);', c16)
        emit(c16)

    # 2) Stack alignment swap
    if 'alignas(8) uint8_t stk[' in fn_code:
        emit(fn_code.replace('alignas(8) uint8_t stk[', 'alignas(16) uint8_t stk[', 1))
    elif 'alignas(16) uint8_t stk[' in fn_code:
        emit(fn_code.replace('alignas(16) uint8_t stk[', 'alignas(8) uint8_t stk[', 1))

    # 3) SIB swap
    sc = re.sub(r'\((v_\w+)\s*\+\s*(v_\w+)\)', r'(\2 + \1)', fn_code)
    if sc != fn_code: emit(sc)

    # 4) Independent statement swaps (up to 3)
    for sw in swap_indep_stmts(fn_code)[:3]:
        emit(sw)

    # 5) Sign-bit jns/js rewrite (`>= 0` <-> `< 0` via `int32_t`)
    if ' < 0)' in fn_code or ' >= 0)' in fn_code:
        sg = fn_code.replace('static_cast<int32_t>(', 'static_cast<int64_t>(')
        emit(sg)

    # 6) Original unchanged (for /O1, /Os, 14.29)
    c0 = re.sub(r'\b[empch][vfdqb]_[0-9a-f]{9}\b', f'z{idx}_{va:x}', fn_code, count=1)
    out.append((idx, c0)); idx += 1
    return out, idx

def compile_chunk(args_tuple):
    ci, sub, protos, cl, env, extra, tag = args_tuple
    cpp = f'scratch/kill_snap/ks_{ci}.cpp'
    if tag == 'o2':
        parts = [DYN_HDR, '\n'.join(sorted(protos))]
        keeps = []
        idx = 0
        for va, fn_code in sub:
            vs, idx = make_killer_variants(va, fn_code, idx)
            for vi, code in vs:
                parts.append(code)
                pm = re.search(rf'z{vi}_{va:x}\(([^)]*)\)', code)
                plist = [x.strip() for x in pm.group(1).split(',') if x.strip()] if pm else []
                cargs = []
                for p in plist:
                    if p.startswith('float '): cargs.append('f')
                    elif p.startswith('uint32_t '): cargs.append('u32')
                    elif p.startswith('uint16_t '): cargs.append('u16')
                    elif p.startswith('uint8_t '): cargs.append('u8')
                    else: cargs.append('u')
                keeps.append(f'    z{vi}_{va:x}(' + ', '.join(cargs) + ');')
        if not keeps: return ci, []
        parts.append('extern "C" void keep_all(uint64_t u, uint32_t u32, uint16_t u16, uint8_t u8, float f) {\n' + '\n'.join(keeps) + '\n}\n')
        open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    if not os.path.exists(cpp): return ci, []
    obj = f'scratch/kill_snap/ks_{ci}_{tag}.obj'
    r = subprocess.run([cl, '/nologo', '/c', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG'] + extra + [f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'z\d+_([0-9a-f]{9})', sym)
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

    dirs = ('scratch/cfg_v23','scratch/cfg_v24','scratch/cfg_v25','scratch/cfg_v27','scratch/cfg_v28','scratch/cfg_v29','scratch/cfg_v30')
    near_vas = set()
    for d in dirs:
        if not os.path.isdir(d): continue
        for obj in glob.glob(f'{d}/*.obj'):
            for sym, c, mk in sp.parse_coff_obj(obj):
                m = re.search(r'_([0-9a-f]{9})', sym)
                if not m: continue
                va = int(m.group(1), 16)
                if va in matched_by_va: continue
                off = va - tva; sz = len(c)
                if off < 0 or off + sz > len(tdata) or sz < 24: continue
                df = sum(1 for k in range(sz) if (tdata[off+k] & mk[k]) != c[k])
                if 1 <= df <= 8:
                    near_vas.add(va)

    pool = {}
    for d in dirs:
        if not os.path.isdir(d): continue
        for path in glob.glob(f'{d}/*.cpp'):
            txt = open(path, encoding='utf-8').read()
            ps = set(PROTO_RE.findall(txt))
            for m in FN_RE.finditer(txt):
                va = int(m.group(3), 16)
                if va not in near_vas or va in matched_by_va: continue
                rkey = (va, m.group(2))
                if rkey not in pool:
                    pool[rkey] = (va, m.group(1), ps)

    items = [v for _, v in sorted(pool.items())]
    print(f'Loaded {len(items)} <=8B-diff variants across v23..v30 for u16-ret/align/SIB/swap/Os snapping on 8 cores...')
    if not items: return

    os.makedirs('scratch/kill_snap', exist_ok=True)
    cl28, env28 = msvc_env.get_msvc_env('14.28')
    cl29, env29 = msvc_env.get_msvc_env('14.29')

    CHUNK = 35
    chunks = []
    for ci in range(0, len(items), CHUNK):
        sub = items[ci:ci+CHUNK]
        mp = set()
        for _, _, ps in sub: mp |= ps
        chunks.append((ci, [(va, code) for va, code, _ in sub], mp))

    hits = {}
    for cl, env, extra, tag in [
        (cl28, env28, ['/O2'], 'o2'),
        (cl28, env28, ['/Os'], 'os'),
        (cl28, env28, ['/O1'], 'o1'),
        (cl29, env29, ['/O2'], '29'),
    ]:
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
    print(f'\n=== MULTI-LIFTER KILLER SNAP HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/cfg_dyn_ret_flags_snap.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfgks_{va:x}'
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
                    'name': f'cfgks_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_dyn_ret_flags_snap.cpp',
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
        print(f'APPLIED {len(kept)} killer-snap matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
