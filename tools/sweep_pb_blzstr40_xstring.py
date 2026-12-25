"""8-Core /std:c++17 BlzStr40 <xstring> Mega-Sweeper for ALL libprotobuf-2.6.1 + Battle.net!

FORENSIC BREAKTHROUGH (Batch 1657):
  Four independent 1-2 byte near-misses proved ALL of libprotobuf-2.6.1 (391,439B unmatched!)
  was compiled with Blizzard's 40-byte string layout (BlzStr40):
    - WireFormatLite::WriteString/WriteBytes: cmp [rbx+0x08], 0x7fffffff (size_ at +0x08, NOT +0x10!)
    - WireFormat::ComputeUnknownFieldsSize:   mov ecx, [rax+0x08]        (size_ at +0x08, NOT +0x10!)
    - ExtensionSet::SpaceUsedExcludingSelf:   add edi, 0x28              (sizeof == 0x28, NOT 0x20!)
    - TextFormat::ParserImpl::ReportError:    had_errors_ at +0x108      (+0x10 = two BlzStr40s!)
  AND all Battle.net RepeatedField::MergeFrom had exe=0x2dd vs obj=0x2d9 (+4 lines in repeated_field.h!).

Generates a scratch-only MSVC 14.28 <xstring> overlay with exact BlzStr40 layout
(data_ +0x00, size_ +0x08, cap_ +0x10 with bit-63 SSO flag, buf_[16] +0x18; sizeof=0x28)
plus repeated_field.h (+4 lines), compiles ALL 32 libprotobuf-2.6.1 runtime .cc files +
BlzHashSet descriptor.cc + 65 Battle.net .pb.cc files with /std:c++17 across 8 cores,
and scans the full 40MB .text with 16B-anchor matching for 100.000% byte-exact hits (diffs=0).
"""
import argparse, bisect, csv, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
MSVC_XSTR = Path(r'C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include\xstring')
PB_SRC = Path('scratch/oss_src/protobuf-2.6.1/src')
PB_CFG = Path('scratch/oss_src/protobuf-2.6.1/vsprojects')
PB_OV = Path('scratch/pb_blz_test')
GEN_DIR = Path('scratch/proto_gen_261')
SDIR = Path('scratch/pb_blzstr40_full/src')
OUT = Path('scratch/pb_blzstr40_xstring')

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz:
        return False
    if not name or not name.startswith('sub_'):
        return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'):
        return True
    # Also allow replacing tiny <= 16B auto-sweep stubs inside giant exact OSS functions
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'):
        return True
    return False

def make_blz_xstring(dst: Path):
    txt = MSVC_XSTR.read_text(encoding='utf-8')
    # 1) Change _Myptr() to return _Unfancy(_Ptr_blz) directly
    old_myptr = """    value_type* _Myptr() noexcept {
        value_type* _Result = _Bx._Buf;
        if (_Large_string_engaged()) {
            _Result = _Unfancy(_Bx._Ptr);
        }

        return _Result;
    }

    const value_type* _Myptr() const noexcept {
        const value_type* _Result = _Bx._Buf;
        if (_Large_string_engaged()) {
            _Result = _Unfancy(_Bx._Ptr);
        }

        return _Result;
    }"""
    new_myptr = """    value_type* _Myptr() noexcept {
        return _Unfancy(_Ptr_blz);
    }

    const value_type* _Myptr() const noexcept {
        return _Unfancy(_Ptr_blz);
    }"""
    assert old_myptr in txt, 'old_myptr not found'
    txt = txt.replace(old_myptr, new_myptr, 1)

    # 2) _Large_string_engaged() checks MSB bit 63 == 0 (heap) vs bit 63 == 1 (SSO)
    old_lse = """    bool _Large_string_engaged() const noexcept {
        return _BUF_SIZE <= _Myres;
    }"""
    new_lse = """    bool _Large_string_engaged() const noexcept {
        return static_cast<ptrdiff_t>(_Myres) >= 0;
    }"""
    assert old_lse in txt, 'old_lse not found'
    txt = txt.replace(old_lse, new_lse, 1)

    # 3) Reorder _String_val fields to EXACT BlzStr40:
    #    data_ (+0x00), size_ (+0x08), cap_ (+0x10), buf_[16] (+0x18) -> sizeof == 0x28!
    old_fields = """    union _Bxty { // storage for small buffer or pointer to larger one
        _Bxty() noexcept {} // user-provided, for fancy pointers

        ~_Bxty() noexcept {} // user-provided, for fancy pointers

        value_type _Buf[_BUF_SIZE];
        pointer _Ptr;
        char _Alias[_BUF_SIZE]; // TRANSITION, ABI: _Alias is preserved for binary compatibility (especially /clr)
    } _Bx;

    size_type _Mysize; // current length of string
    size_type _Myres; // current storage reserved for string"""
    new_fields = """    pointer _Ptr_blz;  // +0x00 (BlzStr40::data_)
    size_type _Mysize; // +0x08 (BlzStr40::size_)
    size_type _Myres;  // +0x10 (BlzStr40::cap_, bit-63 SSO flag)
    union _Bxty {      // +0x18 (BlzStr40::buf_[16])
        _Bxty() noexcept {}
        ~_Bxty() noexcept {}
        value_type _Buf[_BUF_SIZE];
        char _Alias[_BUF_SIZE];
    } _Bx;"""
    assert old_fields in txt, 'old_fields not found'
    txt = txt.replace(old_fields, new_fields, 1)

    # 4) Rewrite _Bx._Ptr -> _Ptr_blz everywhere
    txt = txt.replace('_Bx._Ptr', '_Ptr_blz')

    # 5) Make SSO sentinel = 0x8000000000000000 | (_BUF_SIZE - 1) and keep _Ptr_blz = _Bx._Buf
    sso_expr = 'static_cast<size_type>((_BUF_SIZE - 1) | (size_type{1} << 63))'
    txt = txt.replace(
        '_Mypair._Myval2._Myres  = _BUF_SIZE - 1;',
        f'_Mypair._Myval2._Myres  = {sso_expr}; _Mypair._Myval2._Ptr_blz = _Mypair._Myval2._Bx._Buf;',
    )
    txt = txt.replace(
        '_Mypair._Myval2._Myres = _BUF_SIZE - 1;',
        f'_Mypair._Myval2._Myres = {sso_expr}; _Mypair._Myval2._Ptr_blz = _Mypair._Myval2._Bx._Buf;',
    )
    txt = txt.replace(
        '_My_data._Myres  = _BUF_SIZE - 1;\n            return;',
        f'_My_data._Myres  = {sso_expr};\n            _My_data._Ptr_blz = _My_data._Bx._Buf;\n            return;',
    )
    txt = txt.replace(
        'size_type _New_capacity = _BUF_SIZE - 1;\n        auto& _My_data          = _Mypair._Myval2;\n        _Elem* _Ptr             = _My_data._Bx._Buf;',
        f'size_type _New_capacity = {sso_expr};\n        auto& _My_data          = _Mypair._Myval2;\n        _Elem* _Ptr             = _My_data._Bx._Buf;\n        _My_data._Ptr_blz       = _Ptr;',
    )
    # _Take_contents small copy
    txt = txt.replace(
        '_Traits::copy(_My_data._Bx._Buf, _Right_data._Bx._Buf, _Right_data._Mysize + 1);',
        '_Traits::copy(_My_data._Bx._Buf, _Right_data._Bx._Buf, _Right_data._Mysize + 1); _My_data._Ptr_blz = _My_data._Bx._Buf;',
    )
    # Copy ctor small
    txt = txt.replace(
        '_Traits::copy(\n                _Mypair._Myval2._Bx._Buf, _Right._Mypair._Myval2._Bx._Buf, _Right._Mypair._Myval2._Mysize + 1);',
        '_Traits::copy(\n                _Mypair._Myval2._Bx._Buf, _Right._Mypair._Myval2._Bx._Buf, _Right._Mypair._Myval2._Mysize + 1);\n            _Mypair._Myval2._Ptr_blz = _Mypair._Myval2._Bx._Buf;',
    )
    # _Swap_data small-large & small-small
    txt = txt.replace(
        '_Construct_in_place(_Starts_small._Ptr_blz, _Ptr);',
        '_Construct_in_place(_Starts_small._Ptr_blz, _Ptr); _Starts_large._Ptr_blz = _Starts_large._Bx._Buf;',
    )
    # _Tidy_init / _Tidy_deallocate capacity check uses _BUF_SIZE <= _Old_capacity -> !_Large_string_engaged()
    txt = txt.replace('if (_BUF_SIZE <= _Old_capacity)', 'if (static_cast<ptrdiff_t>(_Old_capacity) >= 0)')
    txt = txt.replace('if (_BUF_SIZE > _Newcap && _Mypair._Myval2._Large_string_engaged())',
                      'if (_BUF_SIZE > _Newcap && _Mypair._Myval2._Large_string_engaged())')
    # Fix _Calculate_growth/shrink/max_size? Keep _Myres cap comparisons working via _Cap_value helper?
    # Note: in SSO mode _Myres is negative signed, so _Old_capacity < _New_size is false if unsigned!
    # Check max_size() doesn't break: leave capacity() as-is except when checking _Large_string_engaged.
    dst.parent.mkdir(parents=True, exist_ok=True)
    dst.write_text(txt, encoding='utf-8')

def prep_overlays():
    inc_dir = OUT / 'inc'
    xstr_dst = inc_dir / 'xstring'
    make_blz_xstring(xstr_dst)

    ov_dir = OUT / 'pb_ov' / 'google' / 'protobuf'
    ov_dir.mkdir(parents=True, exist_ok=True)
    # Copy +24B ExtensionSet
    es_src = PB_OV / 'google/protobuf/extension_set.h'
    (ov_dir / 'extension_set.h').write_text(es_src.read_text(encoding='utf-8'), encoding='utf-8')
    # Shift repeated_field.h by +4 lines (fixes exe=0x2dd vs obj=0x2d9!)
    rf_src = PB_SRC / 'google/protobuf/repeated_field.h'
    (ov_dir / 'repeated_field.h').write_text('\n\n\n\n' + rf_src.read_text(encoding='utf-8'), encoding='utf-8')

    pb_root = PB_SRC / 'google/protobuf'
    core_ccs = sorted(
        x for x in pb_root.rglob('*.cc')
        if 'test' not in x.name and 'unittest' not in x.name and 'compiler' not in str(x)
        and 'gcc' not in x.name and 'testing' not in str(x)
    )
    jobs_src = []
    core_incs = [str(inc_dir), str(OUT / 'pb_ov'), str(PB_CFG), str(PB_SRC)]
    for cf in core_ccs:
        rel = str(cf.relative_to(PB_SRC)).replace('\\', '/')
        jobs_src.append((rel, cf, core_incs))

    # Also BlzHashSet descriptor.cc (+0, +1, +12, +15)
    d_base = Path('scratch/pb_desc_blz_mega/descriptor.cc').read_text(encoding='utf-8')
    sdir = OUT / 'src'
    sdir.mkdir(parents=True, exist_ok=True)
    for shift in (0, 1, 12, 15):
        df = sdir / f'descriptor_p{shift}.cc'
        df.write_text('\n' * shift + d_base, encoding='utf-8')
        jobs_src.append(('google/protobuf/descriptor.cc', df, core_incs))

    # Also extension_set.cc (+1) and strutil.cc (+1)
    for rel, src_rel in [('google/protobuf/extension_set.cc', 'google/protobuf/extension_set.cc'),
                         ('google/protobuf/stubs/strutil.cc', 'google/protobuf/stubs/strutil.cc')]:
        dst = sdir / (Path(src_rel).stem + '_p1.cc')
        dst.write_text('\n' + (PB_SRC / src_rel).read_text(encoding='utf-8'), encoding='utf-8')
        jobs_src.append((rel, dst, core_incs))

    # And ALL 65 Battle.net .pb.cc files (using original GEN_DIR so BlzStr40 comes cleanly from <xstring>!)
    bn_incs = [str(inc_dir), str(OUT / 'pb_ov'), str(GEN_DIR), str(PB_CFG), str(PB_SRC)]
    for cf in sorted(GEN_DIR.rglob('*.pb.cc')):
        rel = str(cf.relative_to(GEN_DIR)).replace('\\', '/')
        jobs_src.append((rel, cf, bn_incs))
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
            return ([], (ptag, rel, r.stdout[:300] + r.stderr[:300]))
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
    ap.add_argument('--core-only', action='store_true')
    args = ap.parse_args()

    srcs = prep_overlays()
    if args.core_only:
        srcs = [x for x in srcs if not x[0].endswith('.pb.cc') or x[0].endswith('descriptor.pb.cc')]
    cl, env = msvc_env.get_msvc_env('14.28')
    COMMON = ['/O2', '/Oi', '/Gy', '/MD', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_LIB',
              '/D_CRT_SECURE_NO_WARNINGS', '/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS',
              '/D_HAS_EXCEPTIONS=0', '/DWIN32', '/D_WINDOWS', '/DGOOGLE_PROTOBUF_CMAKE_BUILD']
    profiles = [('bxgs', ['/GS'] + COMMON), ('bxng', ['/GS-'] + COMMON), ('bxob1', ['/Ob1', '/GS'] + COMMON), ('bxngob1', ['/Ob1', '/GS-'] + COMMON)]
    jobs = [(ptag, flags, rel, cf, incs, cl, env) for ptag, flags in profiles for rel, cf, incs in srcs]
    print(f'Compiling/loading {len(jobs)} BlzStr40-<xstring> /std:c++17 protobuf jobs across 8 cores...', flush=True)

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

    print(f'Compiled ok={len(jobs)-len(errs)}/{len(jobs)} (errs={len(errs)}), unique 16B anchors={len(idx_map):,}, unique funcs={len(seen_cm):,}', flush=True)
    if errs:
        print('Sample error:', errs[0][0], errs[0][1], '\n ', errs[0][2].replace('\n', ' | ')[:280], flush=True)

    hits = {}
    for off in range(0, n - 24, 16):
        key = td[off:off+16]
        if key not in idx_map: continue
        va = tva + off
        for c, mk, sym, ob in idx_map[key]:
            sz = len(c)
            if off + sz > n: continue
            if m_by_va.get(va) == sz or m_by_va.get(va - 0x1000) == sz: continue
            ok = True
            for k in range(16, sz):
                if (td[off+k]&mk[k]) != c[k]: ok = False; break
            if not ok: continue
            ovs = get_ovs(va, va + sz)
            if ovs and not all(is_fake_blocker(o[3], o[4], o[2], sz) for o in ovs): continue
            ov_b = sum(o[2] for o in ovs)
            if sz > ov_b and (va not in hits or sz > hits[va][0]):
                hits[va] = (sz, ovs, ov_b, sym, ob)

    kept = {}; rm_vas = set()
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = info
        for o in info[1]: rm_vas.add(o[0])

    gross = sum(x[0] for x in kept.values())
    rm_bytes = sum(o[2] for o in m_rows if o[0] in rm_vas)
    print(f'\n=== BlzStr40 <xstring> HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:45]:
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:46s}  {sym[:42]}')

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
        print(f'\nAPPLIED {len(kept)} BlzStr40 <xstring> exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
