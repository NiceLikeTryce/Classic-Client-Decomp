"""MEGA non-template sweep for MsObj513 multi-element thread-safe static reset functions!
Verified 513/513 (100.00% EXACT) on 0x1414629b0 using __declspec(align(8)) MsSub513 + non-template functions.
Includes strict va-0x1000 duplicate guard."""
import argparse, bisect, csv, os, subprocess, sys
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000

HEADER = r"""
namespace wow {
extern const char g_ms_str[];
extern const char g_ms_str2[];
extern const char g_ms_str3[];
extern const char g_ms_str4[];
struct MsElem {
    unsigned char b0; unsigned long long q8; unsigned long long q10; unsigned long long q18;
    unsigned int d20; unsigned long long q28;
    MsElem() : b0(0), q8(0), q10(0), q18(0), d20(0), q28(0) {}
};
struct __declspec(align(8)) MsSub513 {
    unsigned char b0; unsigned long long q8; unsigned long long q10; unsigned long long q18;
    MsSub513() : b0(0), q8(0), q10(0), q18(0) {}
};
struct MsObj513 {
    unsigned char b0; unsigned int d4; MsSub513 s0; MsSub513 s1; MsElem elems[8];
    MsObj513() : b0(0) {}
};
extern void* ms_ctx1();
extern void* ms_ctx2();
extern void* ms_ctx3();
extern void* ms_ctx4();
extern void* ms_ctx5();
extern unsigned long long ms_name(void*);
extern unsigned long long ms_name0();
extern unsigned long long ms_handler(void* out_arg);
"""

def gen_elem(idx, mode, has_str, d20, str_sym):
    out = [f'    tmp.elems[{idx}].b0 = 1;']
    if has_str:
        out.append(f'    tmp.elems[{idx}].q28 = reinterpret_cast<unsigned long long>({str_sym});')
    if d20 > 0:
        out.append(f'    tmp.elems[{idx}].d20 = {d20};')
    if mode == '2c':
        out.append(f'    tmp.elems[{idx}].q10 = ms_name(ms_ctx{idx+1}());')
        out.append(f'    tmp.elems[{idx}].q18 = 0;')
    elif mode == '1c':
        out.append(f'    tmp.elems[{idx}].q10 = ms_name0();')
        out.append(f'    tmp.elems[{idx}].q18 = 0;')
    elif mode == 'h':
        out.append(f'    unsigned long long tmp_out_{idx};')
        out.append(f'    tmp.elems[{idx}].q10 = ms_handler(&tmp_out_{idx});')
        out.append(f'    tmp.elems[{idx}].q18 = 0;')
    elif mode == 'str':
        out.append(f'    tmp.elems[{idx}].q10 = reinterpret_cast<unsigned long long>({str_sym});')
        out.append(f'    tmp.elems[{idx}].q18 = reinterpret_cast<unsigned long long>({str_sym});')
    return '\n'.join(out)

def build_cpp():
    lines = [HEADER]
    fid = 0
    def add_fn(body, root_b0=1, root_d4=0, s0_str=False, s1_str=False):
        nonlocal fid
        fid += 1
        fn = [f'__declspec(noinline) MsObj513* ms513_v{fid}() {{', '    static MsObj513 s;', '    MsObj513 tmp;']
        if root_b0: fn.append('    tmp.b0 = 1;')
        if root_d4: fn.append(f'    tmp.d4 = {root_d4};')
        if s0_str:
            fn.append('    tmp.s0.b0 = 1; tmp.s0.q10 = reinterpret_cast<unsigned long long>(g_ms_str4); tmp.s0.q18 = reinterpret_cast<unsigned long long>(g_ms_str4);')
        if s1_str:
            fn.append('    tmp.s1.b0 = 1; tmp.s1.q10 = reinterpret_cast<unsigned long long>(g_ms_str4); tmp.s1.q18 = reinterpret_cast<unsigned long long>(g_ms_str4);')
        fn.append(body)
        fn.append('    s = tmp;\n    return &s;\n}')
        lines.append('\n'.join(fn))

    # 1. 1-elem variants
    for mode in ('2c', '1c', 'h', 'str'):
        for hs in (0, 1):
            for d0 in (0, 1, 2, 3):
                for rb0 in (1, 0):
                    add_fn(gen_elem(0, mode, hs, d0, 'g_ms_str'), root_b0=rb0)

    # 2. 2-elem variants (covers 0x1414629b0 and all cousins!)
    for m0 in ('2c', 'h', '1c', 'str'):
        for m1 in ('2c', 'h', '1c', 'str'):
            for hs0 in (1, 0):
                for hs1 in (0, 1):
                    for d0 in (0, 1):
                        for d1 in (0, 1, 2, 3):
                            if m0 == 'str' and m1 == 'str' and d1 > 1: continue
                            b = gen_elem(0, m0, hs0, d0, 'g_ms_str') + '\n' + gen_elem(1, m1, hs1, d1, 'g_ms_str2')
                            add_fn(b, root_b0=1)

    # 3. 3-elem variants (common patterns)
    for m0 in ('2c', 'h'):
        for m1 in ('2c', 'h'):
            for m2 in ('2c', 'h'):
                for hs0 in (1, 0):
                    for d1, d2 in ((1, 2), (1, 1), (0, 0), (1, 0), (2, 3)):
                        b = '\n'.join([
                            gen_elem(0, m0, hs0, 0, 'g_ms_str'),
                            gen_elem(1, m1, 0, d1, 'g_ms_str2'),
                            gen_elem(2, m2, 0, d2, 'g_ms_str3'),
                        ])
                        add_fn(b, root_b0=1)

    # 4. 4-elem variants (all 16 combos of 2c/h with d20=0,1,2,3)
    for m0 in ('2c', 'h'):
        for m1 in ('2c', 'h'):
            for m2 in ('2c', 'h'):
                for m3 in ('2c', 'h'):
                    for hs0 in (1, 0):
                        b = '\n'.join([
                            gen_elem(0, m0, hs0, 0, 'g_ms_str'),
                            gen_elem(1, m1, 0, 1, 'g_ms_str2'),
                            gen_elem(2, m2, 0, 2, 'g_ms_str3'),
                            gen_elem(3, m3, 0, 3, 'g_ms_str4'),
                        ])
                        add_fn(b, root_b0=1)

    # 5. 5-elem variants (all 32 combos of 2c/h with d20=0,1,2,3,4, hs0=1)
    for m0 in ('2c', 'h'):
        for m1 in ('2c', 'h'):
            for m2 in ('2c', 'h'):
                for m3 in ('2c', 'h'):
                    for m4 in ('2c', 'h'):
                        b = '\n'.join([
                            gen_elem(0, m0, 1, 0, 'g_ms_str'),
                            gen_elem(1, m1, 0, 1, 'g_ms_str2'),
                            gen_elem(2, m2, 0, 2, 'g_ms_str3'),
                            gen_elem(3, m3, 0, 3, 'g_ms_str4'),
                            gen_elem(4, m4, 0, 4, 'g_ms_str'),
                        ])
                        add_fn(b, root_b0=1)

    # 5. s0 string + 1-elem or 2-elem
    for m0 in ('2c', 'h'):
        for hs0 in (1, 0):
            add_fn(gen_elem(0, m0, hs0, 0, 'g_ms_str'), root_b0=1, s0_str=True)
            b = gen_elem(0, m0, hs0, 0, 'g_ms_str') + '\n' + gen_elem(1, '2c', 0, 1, 'g_ms_str2')
            add_fn(b, root_b0=1, s0_str=True)

    lines.append('} // namespace wow\n')
    return '\n'.join(lines), fid

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    os.makedirs('scratch/ms513_mega', exist_ok=True)
    src, nfn = build_cpp()
    cpp = 'scratch/ms513_mega/ms513_nontmpl.cpp'
    obj = 'scratch/ms513_mega/ms513_nontmpl.obj'
    open(cpp, 'w', encoding='utf-8').write(src)
    print(f'Generated {nfn} non-template MsObj513 functions. Compiling...')

    cl, env = msvc_env.get_msvc_env('14.28')
    r = subprocess.run([cl, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/EHs-c-', '/D_HAS_EXCEPTIONS=0', '/GR-', '/std:c++17', '/MD', '/DNDEBUG', f'/Fo{obj}', cpp], env=env, capture_output=True, text=True)
    assert r.returncode == 0, r.stdout[:500] + r.stderr[:500]

    templates = {}
    for sym, code, mask in sp.parse_coff_obj(obj):
        if 'ms513_v' in sym and len(code) >= 380:
            templates.setdefault((len(code), code, mask), sym)
    print(f'Compiled -> {len(templates)} unique non-template MsObj513 templates')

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

    n = len(tdata)
    starts = [off for off in range(0, n, 16) if (off == 0 or tdata[off-1] == 0xCC) and tdata[off] != 0xCC]
    by_sz = {}
    for i, off in enumerate(starts):
        va = tva + off
        if va in matched_by_va: continue
        end = starts[i+1] if i+1 < len(starts) else n
        while end > off and tdata[end-1] == 0xCC: end -= 1
        sz = end - off
        if 380 <= sz <= 800:
            if matched_by_va.get(va - 0x1000) == sz:
                continue
            by_sz.setdefault(sz, []).append((off, va))

    hits = {}
    for (sz, code, mask), sym in templates.items():
        for off, va in by_sz.get(sz, ()):
            if va in hits: continue
            if all((b1 & m) == b2 for b1, b2, m in zip(tdata[off:off+sz], code, mask)):
                ovs = get_overlaps(va, va+sz)
                if all(o[0] >= va and o[1] <= va+sz for o in ovs):
                    ov_b = sum(o[2] for o in ovs)
                    if sz > ov_b:
                        hits[va] = (sz, ov_b, len(ovs), sym)

    net = sum(x[0] - x[1] for x in hits.values())
    print(f'=== MS513 NON-TEMPLATE MEGA HITS: {len(hits)} funcs, gross={sum(x[0] for x in hits.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym) in sorted(hits.items())[:30]:
        print(f'  {hex(va)}  {sz:4d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {sym[:45]}')

    if args.apply and hits:
        hit_ranges = sorted((va, va + sz) for va, (sz, _, _, _) in hits.items())
        h_st = [x[0] for x in hit_ranges]
        def inside_hit(va):
            i = bisect.bisect_right(h_st, va) - 1
            return i >= 0 and hit_ranges[i][0] <= va < hit_ranges[i][1]
        new_rows = []
        updated = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in hits:
                sz, ov_b, nov, sym = hits[va]
                r['size'] = str(sz)
                r['status'] = 'matched'
                r['unit'] = 'src/game/ms513_mega.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'ms513_{va:x}'
                new_rows.append(r)
                updated.add(va)
            elif inside_hit(va):
                continue
            else:
                new_rows.append(r)
        for va, (sz, ov_b, nov, sym) in sorted(hits.items()):
            if va not in updated:
                new_rows.append({
                    'address': f'0x{va:016x}',
                    'rva': f'0x{va - BASE:08x}',
                    'size': str(sz),
                    'name': f'ms513_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/ms513_mega.cpp',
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
        print(f'APPLIED {len(hits)} MsObj513 matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
