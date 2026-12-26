"""8-Core /std:c++17 BlzStr40 + BlzTree (0x28) libprotobuf-2.6.1 Mega-Sweeper!

PROVEN BY DescriptorBuilder::DescriptorBuilder (0x1421ed060):
  - BlzStr40 (std::string): sizeof=0x28 (data +0x00, size +0x08, cap +0x10 bit-63 SSO, buf[16] +0x18)
  - BlzTree  (std::set/map): sizeof=0x28 (inline head: _Parent +0x00, _Left +0x08, _Right +0x10,
    _Color +0x18, _Mysize +0x20; +0x18 larger than MSVC's 0x10 _Tree_val!)
    This single +0x18 matches BOTH:
      1) ExtensionSet's +24B mystery offset (map<int, Extension> extensions_!)
      2) DescriptorBuilder's +0x30 mystery offset (2 x std::set: dependencies_ + unused_dependency_!)

Tests real BlzStr40 <xstring> + 0x28 BlzTree <xtree> (with _Parent/_Left swapped to exact order!)
+ stock extension_set.h (no manual +24B pad!) + FieldVec::clear() fix across all 32 core
libprotobuf-2.6.1 .cc files + BlzHashSet descriptor.cc + descriptor.pb.cc.
"""
import argparse, bisect, csv, os, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
MSVC_XTREE = Path(r'C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include\xtree')
PB_SRC = Path('scratch/oss_src/protobuf-2.6.1/src')
PB_CFG = Path('scratch/oss_src/protobuf-2.6.1/vsprojects')
XSTR_INC = Path('scratch/pb_blzstr40_xstring/inc/xstring')
OUT = Path('scratch/pb_blzstr_blztree')

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

def make_blz_xtree(dst: Path):
    txt = MSVC_XTREE.read_text(encoding='utf-8')
    # 1) Swap _Left / _Parent order to match BlzTree (_Parent +0x00, _Left +0x08, _Right +0x10, _Color +0x18)
    old_n = """    _Nodeptr _Left; // left subtree, or smallest element if head
    _Nodeptr _Parent; // parent, or root of tree if head"""
    new_n = """    _Nodeptr _Parent; // +0x00 (BlzTree)
    _Nodeptr _Left;   // +0x08 (BlzTree)"""
    assert old_n in txt, 'old_n not found'
    txt = txt.replace(old_n, new_n, 1)

    # 2) Expand _Tree_val from 0x10 -> 0x28 (_Mysize at +0x20!)
    old_v = """    _Nodeptr _Myhead; // pointer to head node
    size_type _Mysize; // number of elements"""
    new_v = """    _Nodeptr _Myhead;    // +0x00 (pointer / inline sentinel start)
    _Nodeptr _Blz_left;  // +0x08 (BlzTree pad to 0x28)
    _Nodeptr _Blz_right; // +0x10
    size_type _Blz_flag; // +0x18
    size_type _Mysize;   // +0x20 (BlzTree size_!)"""
    assert old_v in txt, 'old_v not found'
    txt = txt.replace(old_v, new_v, 1)

    # 3) Zero-init _Blz_left/_Blz_right/_Blz_flag in _Tree_val ctor
    old_c = """    _Tree_val() noexcept : _Myhead(), _Mysize(0) {}"""
    new_c = """    _Tree_val() noexcept : _Myhead(), _Blz_left(), _Blz_right(), _Blz_flag(0), _Mysize(0) {}"""
    assert old_c in txt, 'old_c not found'
    txt = txt.replace(old_c, new_c, 1)

    # 4) Make empty _Buyheadnode match BlzTree (_Parent = nullptr, _Color = _Red)
    # (Wait: keep _Myhead non-null in Variant A so all MSVC tree ops compile cleanly!)
    dst.parent.mkdir(parents=True, exist_ok=True)
    dst.write_text(txt, encoding='utf-8')

def prep_overlays():
    inc = OUT / 'inc'
    inc.mkdir(parents=True, exist_ok=True)
    (inc / 'xstring').write_text(XSTR_INC.read_text(encoding='utf-8'), encoding='utf-8')
    make_blz_xtree(inc / 'xtree')

    ov = OUT / 'pb_ov' / 'google' / 'protobuf'
    ov.mkdir(parents=True, exist_ok=True)
    # repeated_field.h (+4 lines)
    (ov / 'repeated_field.h').write_text('\n\n\n\n' + (PB_SRC / 'google/protobuf/repeated_field.h').read_text(encoding='utf-8'), encoding='utf-8')
    # Fix unknown_field_set.h FieldVec::clear()
    ufs = (PB_SRC / 'google/protobuf/unknown_field_set.h').read_text(encoding='utf-8')
    ufs = ufs.replace('    size_t size() const { return size_; }\n',
                      '    size_t size() const { return size_; }\n    void clear() { size_ = 0; }\n', 1)
    (ov / 'unknown_field_set.h').write_text(ufs, encoding='utf-8')

    pb_root = PB_SRC / 'google/protobuf'
    core_ccs = sorted(
        x for x in pb_root.rglob('*.cc')
        if 'test' not in x.name and 'unittest' not in x.name and 'compiler' not in str(x)
        and 'gcc' not in x.name and 'testing' not in str(x)
    )
    core_incs = [str(inc), str(OUT / 'pb_ov'), str(PB_CFG), str(PB_SRC)]
    jobs_src = [(str(cf.relative_to(PB_SRC)).replace('\\', '/'), cf, core_incs) for cf in core_ccs]

    # BlzHashSet descriptor.cc (+0, +12, +15)
    sdir = OUT / 'src'
    sdir.mkdir(parents=True, exist_ok=True)
    d_base = Path('scratch/pb_desc_blz_mega/descriptor.cc').read_text(encoding='utf-8')
    for shift in (0, 12, 15):
        df = sdir / f'descriptor_p{shift}.cc'
        df.write_text('\n' * shift + d_base, encoding='utf-8')
        jobs_src.append(('google/protobuf/descriptor.cc', df, core_incs))

    # Also extension_set.cc (+1) and strutil.cc (+1)
    for rel, src_rel in [('google/protobuf/extension_set.cc', 'google/protobuf/extension_set.cc'),
                         ('google/protobuf/stubs/strutil.cc', 'google/protobuf/stubs/strutil.cc')]:
        dst = sdir / (Path(src_rel).stem + '_p1.cc')
        dst.write_text('\n' + (PB_SRC / src_rel).read_text(encoding='utf-8'), encoding='utf-8')
        jobs_src.append((rel, dst, core_incs))
    return jobs_src

def compile_job(args_tuple):
    ptag, flags, rel, cf, incs, cl, env = args_tuple
    stem = f"{cf.stem}_{rel.replace('/', '_').replace('.', '_')}"
    obj = OUT / 'obj' / f'{ptag}_{stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c'] + flags + [f'/I{i}' for i in incs] + [f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0:
            return ([], (ptag, rel, r.stdout[:260] + r.stderr[:260]))
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:16]):
                out.append((c[:16], c, mk, sym, f'{ptag}:{rel}'))
    except Exception:
        pass
    return (out, None)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    srcs = prep_overlays()
    cl, env = msvc_env.get_msvc_env('14.28')
    COMMON = ['/O2', '/Oi', '/Gy', '/MD', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_LIB',
              '/D_CRT_SECURE_NO_WARNINGS', '/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS',
              '/D_HAS_EXCEPTIONS=0', '/DWIN32', '/D_WINDOWS', '/DGOOGLE_PROTOBUF_CMAKE_BUILD']
    profiles = [('btgs', ['/GS'] + COMMON), ('btng', ['/GS-'] + COMMON), ('btob1', ['/Ob1', '/GS-'] + COMMON)]
    jobs = [(ptag, flags, rel, cf, incs, cl, env) for ptag, flags in profiles for rel, cf, incs in srcs]
    print(f'Compiling/loading {len(jobs)} BlzStr40+BlzTree(0x28) /std:c++17 protobuf jobs across 8 cores...', flush=True)

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b'.text'))
    tva = BASE + ts.VirtualAddress
    td = ts.get_data()
    n = len(td)

    rows = list(csv.DictReader(open('config/functions.csv', encoding='utf-8')))
    assert len(rows) >= 248000
    m_rows = sorted((int(r['address'],16), int(r['address'],16)+int(r['size']), int(r['size']), r['unit'], r['name']) for r in rows if r['status']=='matched')
    m_st = [x[0] for x in m_rows]
    m_by_va = {x[0]: x[2] for x in m_rows}
    def get_ovs(va, end):
        idx = max(0, bisect.bisect_right(m_st, va) - 10)
        out = []
        while idx < len(m_rows) and m_rows[idx][0] < end:
            if m_rows[idx][1] > va: out.append(m_rows[idx])
            idx += 1
        return out

    idx_map = {}; seen_cm = set(); errs = []
    with ThreadPoolExecutor(max_workers=8) as ex:
        for items, err in ex.map(compile_job, jobs):
            if err: errs.append(err)
            for key, c, mk, sym, ob in items:
                ck = (c, mk)
                if ck in seen_cm: continue
                seen_cm.add(ck)
                idx_map.setdefault(key, []).append((c, mk, sym, ob))

    print(f'Compiled ok={len(jobs)-len(errs)}/{len(jobs)} (errs={len(errs)}), anchors={len(idx_map):,}, funcs={len(seen_cm):,}', flush=True)
    if errs:
        print('Sample err:', errs[0][0], errs[0][1], errs[0][2].replace('\n',' | ')[:240], flush=True)

    hits = {}; near = []
    for off in range(0, n - 24, 16):
        key = td[off:off+16]
        if key not in idx_map: continue
        va = tva + off
        for c, mk, sym, ob in idx_map[key]:
            sz = len(c)
            if off + sz > n: continue
            if m_by_va.get(va) == sz or m_by_va.get(va - 0x1000) == sz: continue
            diffs = []
            for k in range(16, sz):
                if (td[off+k]&mk[k]) != c[k]:
                    diffs.append(k)
                    if len(diffs) > 4: break
            if len(diffs) == 0:
                ovs = get_ovs(va, va + sz)
                if ovs and not all(is_fake_blocker(o[3], o[4], o[2], sz) for o in ovs): continue
                ov_b = sum(o[2] for o in ovs)
                if sz > ov_b and (va not in hits or sz > hits[va][0]):
                    hits[va] = (sz, ovs, ov_b, sym, ob)
            elif len(diffs) <= 3 and sz >= 64:
                ovs = get_ovs(va, va + sz)
                ov_b = sum(o[2] for o in ovs)
                if sz > ov_b:
                    near.append((sz - ov_b, va, sz, diffs, bytes(td[off+d] for d in diffs).hex(), bytes(c[d] for d in diffs).hex(), sym, ob))

    kept = {}; rm_vas = set()
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = info
        for o in info[1]: rm_vas.add(o[0])

    gross = sum(x[0] for x in kept.values())
    rm_bytes = sum(o[2] for o in m_rows if o[0] in rm_vas)
    print(f'\n=== BlzStr40+BlzTree(0x28) HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:45]:
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:46s}  {sym[:42]}')

    seen_va = set(); unear = []
    for x in sorted(near, reverse=True):
        if x[1] in seen_va or x[1] in kept: continue
        seen_va.add(x[1]); unear.append(x)
    if unear:
        print(f'\n=== TOP 1..3B NEAR-MISSES ({len(unear)}) ===')
        for x in unear[:20]:
            print(f'  +{x[0]:4d}B {hex(x[1])} sz={x[2]:4d}B d={x[3]} exe={x[4]} obj={x[5]}  {x[7][:34]}  {x[6][:34]}')

    if args.apply and kept:
        new_rows = []; upd = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ovs, ov_b, sym, ob = kept[va]
                _, rel = ob.split(':')
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = f'src/third_party/protobuf-2.6.1/{rel}'
                r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif va in rm_vas: continue
            else: new_rows.append(r)
        for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items()):
            if va not in upd:
                _, rel = ob.split(':')
                new_rows.append({
                    'address': f'0x{va:016x}', 'rva': f'0x{va - BASE:08x}', 'size': str(sz),
                    'status': 'matched', 'unit': f'src/third_party/protobuf-2.6.1/{rel}', 'name': sym[:60],
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        chk = sorted((int(r['address'],16), int(r['address'],16)+int(r['size'])) for r in new_rows if r['status']=='matched')
        bad = sum(1 for i in range(len(chk)-1) if chk[i][1] > chk[i+1][0] and (chk[i][0] in kept or chk[i+1][0] in kept))
        assert bad == 0, f'{bad} post-check overlaps!'
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', newline='', encoding='utf-8') as f:
            w = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
            w.writeheader(); w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'\nAPPLIED {len(kept)} BlzStr40+BlzTree exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
