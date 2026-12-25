"""8-Core EXACT-DELTA Stack-Frame Snapper over scratch/cfg_v23 & scratch/cfg_v24!
Unlike the old fixed-step snapper, this reads the EXACT `orig_sub_rsp - gen_sub_rsp` delta directly
from the machine code (`48 83 ec XX` / `48 81 ec XXXXXXXX`), snapping arbitrary frame sizes
(e.g. sub rsp 0x48 -> 0x78, 0x100, 0x200, AND imm8 <-> imm32 transitions!) in ONE shot!
Includes strict va-0x1000 duplicate guard and safe strictly-containing upgrade guard."""
import argparse, bisect, csv, glob, os, re, struct, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp
from sweep_cfg_lifter_v12_rep_and_xmm_stack import CPP_HEADER as HDR_V12
from sweep_cfg_lifter_v15_clean_full_combo import CPP_HEADER as HDR_V15
from sweep_cfg_lifter_v18_xor_memalu import CPP_HEADER as HDR_V18
from sweep_cfg_lifter_v20_typed_globals import CPP_HEADER as HDR_V20
from sweep_cfg_lifter_v22_ultimate_int import CPP_HEADER as HDR_V22
from sweep_cfg_lifter_v24_ret_and_imp import CPP_HEADER as HDR_V24

BASE = 0x140000000
FN_RE = re.compile(r'(__declspec\(noinline\)\s+(?:void|uint64_t|uint32_t|uint8_t)\s+([ermwtz][vqdb])_([0-9a-f]{9})\([^)]*\)\s*\{.*?\n\})', re.DOTALL)
STK_RE = re.compile(r'(?:alignas\(\d+\)\s+)?uint8_t\s+stk\[(\d+)\];')

def find_sub_rsp(buf):
    """Return immediate of first `sub rsp, imm` in first 28 bytes, or None."""
    lim = min(len(buf), 28)
    for i in range(lim - 3):
        if buf[i] == 0x48 and buf[i+1] == 0x83 and buf[i+2] == 0xEC:
            return buf[i+3]
        if i + 6 < lim and buf[i] == 0x48 and buf[i+1] == 0x81 and buf[i+2] == 0xEC:
            return struct.unpack_from('<I', buf, i+3)[0]
    return None

def make_delta_variants(va, fn_code, delta, base_idx):
    m = STK_RE.search(fn_code)
    if not m: return [], base_idx
    orig_sz = int(m.group(1))
    offs = [int(x) for x in re.findall(r'stk\s*\+\s*(\d+)', fn_code)]
    min_req = max(offs) + 1 if offs else 8

    tgt = orig_sz + delta
    cand_sizes = sorted({s for s in [tgt - 16, tgt - 8, tgt, tgt + 8, tgt + 16] if max(4, min_req - 7) <= s <= 2048})
    if not cand_sizes and tgt >= 4:
        cand_sizes = [max(4, min_req)]

    out = []
    idx = base_idx
    for sz in cand_sizes:
        for al in (8, 16):
            c1 = STK_RE.sub(f'alignas({al}) uint8_t stk[{sz}];', fn_code, count=1)
            c1 = re.sub(r'\b[ermwtz][vqdb]_[0-9a-f]{9}\b', f'd{idx}_{va:x}', c1, count=1)
            out.append((idx, c1)); idx += 1
    return out, idx

def compile_chunk(args_tuple):
    ci, sub, cl, env, hdr, tag = args_tuple
    parts = [hdr]
    keeps = []
    idx = 0
    for va, fn_code, delta in sub:
        vs, idx = make_delta_variants(va, fn_code, delta, idx)
        for vi, code in vs:
            parts.append(code)
            pm = re.search(rf'd{vi}_{va:x}\(([^)]*)\)', code)
            plist = [x.strip() for x in pm.group(1).split(',') if x.strip()] if pm else []
            cargs = ['b' if p.startswith('uint8_t ') else ('d' if p.startswith('uint32_t ') else 'u') for p in plist]
            keeps.append(f'    d{vi}_{va:x}(' + ', '.join(cargs) + ');')
    if not keeps: return ci, []
    parts.append('extern "C" void keep_all(uint64_t u, uint32_t d, uint8_t b) {\n' + '\n'.join(keeps) + '\n}\n')
    cpp = f'scratch/stk_delta/sd_{tag}_{ci}.cpp'
    obj = f'scratch/stk_delta/sd_{tag}_{ci}.obj'
    open(cpp, 'w', encoding='utf-8').write('\n'.join(parts))
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    if r.returncode != 0: return ci, []
    res = []
    for sym, c, mk in sp.parse_coff_obj(obj):
        m = re.search(r'd\d+_([0-9a-f]{9})', sym)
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

    os.makedirs('scratch/stk_delta', exist_ok=True)
    cl, env = msvc_env.get_msvc_env('14.28')
    hits = {}

    for tag, d, hdr in [
        ('v12', 'scratch/cfg_v12', HDR_V12),
        ('v15', 'scratch/cfg_v15', HDR_V15),
        ('v18', 'scratch/cfg_v18', HDR_V18),
        ('v20', 'scratch/cfg_v20', HDR_V20),
        ('v22', 'scratch/cfg_v22', HDR_V22),
        ('v24', 'scratch/cfg_v24', HDR_V24),
    ]:
        if not os.path.isdir(d): continue
        deltas = {}
        for obj in glob.glob(f'{d}/*.obj'):
            for sym, c, mk in sp.parse_coff_obj(obj):
                m = re.search(r'_([0-9a-f]{9})', sym)
                if not m: continue
                va = int(m.group(1), 16)
                if va in matched_by_va: continue
                off = va - tva; sz = len(c)
                if off < 0 or off + sz + 8 > len(tdata) or sz < 24: continue
                osub = find_sub_rsp(tdata[off:off+28])
                gsub = find_sub_rsp(c[:28])
                if osub is None or gsub is None or osub == gsub: continue
                delta = osub - gsub
                if abs(delta) > 1024: continue
                # Quick near-miss check (allows imm8<->imm32 6B shift)
                diffs = sum(1 for k in range(min(sz, 48)) if (tdata[off+k] & mk[k]) != c[k])
                if diffs <= 24:
                    deltas.setdefault(va, set()).add(delta)

        pool = {}
        for path in glob.glob(f'{d}/*.cpp'):
            txt = open(path, encoding='utf-8').read()
            for m in FN_RE.finditer(txt):
                va = int(m.group(3), 16)
                if va not in deltas or va in matched_by_va: continue
                code = m.group(1)
                if 'stk[' not in code: continue
                rkey = (va, m.group(2))
                if rkey not in pool:
                    for dl in sorted(deltas[va])[:2]:
                        pool[(va, m.group(2), dl)] = (va, code, dl)

        items = [v for _, v in sorted(pool.items())]
        print(f'[{tag}] Loaded {len(items)} exact-delta stack-frame near-misses for 8-core snapping...')
        if not items: continue

        CHUNK = 40
        jobs = [(ci, items[ci:ci+CHUNK], cl, env, hdr, tag) for ci in range(0, len(items), CHUNK)]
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
    print(f'\n=== EXACT-DELTA STACK SNAPPER HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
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
                r['unit'] = 'src/game/cfg_stack_delta_snap.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'cfgsd_{va:x}'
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
                    'name': f'cfgsd_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/cfg_stack_delta_snap.cpp',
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
        print(f'APPLIED {len(kept)} exact-delta stack snapper matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
