"""8-Core protobuf_blz 2.6.1.2 INLINE-SENTINEL-HEAD BlzTree(0x28) + BlzStr40 + v6_doret BlzHashMap32 SWEEPER!
EXACT PROOF from DescriptorBuilder::DescriptorBuilder (0x1421ed060):
  BlzTree (0x28B) has NO _Buyheadnode() heap call — it initializes an INLINE sentinel head:
    +0x00: _Parent = nullptr
    +0x08: _Left   = &head
    +0x10: _Right  = &head
    +0x18: _Color  = 0
    +0x20: _Mysize = 0
Patches scratch xtree + sweeps ALL 30 protobuf-2.6.1 .cc files across /MT & /MD (/GS & /GS-)!
"""
import argparse, bisect, csv, os, re, shutil, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
PB_SRC = Path('scratch/oss_src/protobuf-2.6.1/src')
PB_CFG = Path('scratch/oss_src/protobuf-2.6.1/vsprojects')
INC_SRC = Path('scratch/pb_blzstr_blztree/inc')
OV_V6 = Path('scratch/pb_blzhm_v6_mega/pb_ov')
OUT = Path('scratch/pb_inline_blztree')

def setup_inline_xtree():
    inc = OUT / 'inc'
    inc.mkdir(parents=True, exist_ok=True)
    shutil.copy2(INC_SRC / 'xstring', inc / 'xstring')
    xt = (INC_SRC / 'xtree').read_text(encoding='utf-8')
    # 1. Patch _Tree_val constructor to initialize inline sentinel head directly!
    old_ctor = '_Tree_val() noexcept : _Myhead(), _Blz_left(), _Blz_right(), _Blz_flag(0), _Mysize(0) {}'
    new_ctor = '''_Tree_val() noexcept : _Myhead(nullptr), _Blz_left(reinterpret_cast<_Nodeptr>(this)), _Blz_right(reinterpret_cast<_Nodeptr>(this)), _Blz_flag(0), _Mysize(0) {}
    _Nodeptr _Blz_head_ptr() noexcept { return reinterpret_cast<_Nodeptr>(this); }
    _Nodeptr _Blz_head_ptr() const noexcept { return reinterpret_cast<_Nodeptr>(const_cast<_Tree_val*>(this)); }'''
    assert old_ctor in xt, 'old_ctor missing'
    xt = xt.replace(old_ctor, new_ctor, 1)

    # 2. Patch _Erase_head: never free inline sentinel head!
    old_eh = '''        _Erase_tree(_Al, _Myhead->_Parent);
        _Alnode::value_type::_Freenode0(_Al, _Myhead);'''
    new_eh = '''        if (_Myhead) _Erase_tree(_Al, _Myhead);'''
    assert old_eh in xt, 'old_eh missing'
    xt = xt.replace(old_eh, new_eh, 1)

    # 3. Patch _Alloc_sentinel_and_proxy: NO heap call — exact 5 stores matching 0x1421ed060!
    old_as = '''    void _Alloc_sentinel_and_proxy() {
        const auto _Scary = _Get_scary();
        auto&& _Alproxy   = _GET_PROXY_ALLOCATOR(_Alnode, _Getal());
        _Container_proxy_ptr<_Alnode> _Proxy(_Alproxy, *_Scary);
        _Scary->_Myhead = _Node::_Buyheadnode(_Getal());
        _Proxy._Release();
    }'''
    new_as = '''    void _Alloc_sentinel_and_proxy() {
        const auto _Scary = _Get_scary();
        _Scary->_Myhead    = nullptr;
        _Scary->_Blz_left  = _Scary->_Blz_head_ptr();
        _Scary->_Blz_right = _Scary->_Blz_head_ptr();
        _Scary->_Blz_flag  = 0;
        _Scary->_Mysize    = 0;
    }'''
    assert old_as in xt, 'old_as missing'
    xt = xt.replace(old_as, new_as, 1)

    # 4. Patch _Tree_head_scoped_ptr: no heap alloc
    old_hsp = '_Mycont->_Myhead = _Alnode::value_type::_Buyheadnode(_Al);'
    new_hsp = '_Mycont->_Myhead = nullptr; _Mycont->_Blz_left = _Mycont->_Blz_head_ptr(); _Mycont->_Blz_right = _Mycont->_Blz_head_ptr(); _Mycont->_Blz_flag = 0;'
    assert old_hsp in xt, 'old_hsp missing'
    xt = xt.replace(old_hsp, new_hsp, 1)

    # 5. Patch clear(): inline sentinel reset (no deref of _Myhead!)
    old_clr = '''        auto _Head = _Scary->_Myhead;
        _Scary->_Erase_tree(_Getal(), _Head->_Parent);
        _Head->_Parent  = _Head;
        _Head->_Left    = _Head;
        _Head->_Right   = _Head;
        _Scary->_Mysize = 0;'''
    if old_clr in xt:
        xt = xt.replace(old_clr, '''        if (_Scary->_Myhead) _Scary->_Erase_tree(_Getal(), _Scary->_Myhead);
        _Scary->_Myhead    = nullptr;
        _Scary->_Blz_left  = _Scary->_Blz_head_ptr();
        _Scary->_Blz_right = _Scary->_Blz_head_ptr();
        _Scary->_Mysize    = 0;''', 1)

    # 6. Patch _Find_lower_bound / _Find_upper_bound / _Find / begin / end to use _Blz_head_ptr() & _Blz_left/_Blz_right!
    #    Use a safe minimal set for read/iter paths:
    xt = xt.replace('return iterator(_Scary->_Myhead->_Left, _Scary);', 'return iterator(_Scary->_Blz_left, _Scary);')
    xt = xt.replace('return const_iterator(_Scary->_Myhead->_Left, _Scary);', 'return const_iterator(_Scary->_Blz_left, _Scary);')
    xt = xt.replace('return iterator(_Scary->_Myhead, _Scary);', 'return iterator(_Scary->_Blz_head_ptr(), _Scary);')
    xt = xt.replace('return const_iterator(_Scary->_Myhead, _Scary);', 'return const_iterator(_Scary->_Blz_head_ptr(), _Scary);')
    xt = xt.replace('return _Unchecked_iterator(_Get_scary()->_Myhead->_Left, nullptr);', 'return _Unchecked_iterator(_Get_scary()->_Blz_left, nullptr);')
    xt = xt.replace('return _Unchecked_const_iterator(_Get_scary()->_Myhead->_Left, nullptr);', 'return _Unchecked_const_iterator(_Get_scary()->_Blz_left, nullptr);')
    xt = xt.replace('return _Unchecked_const_iterator(_Get_scary()->_Myhead, nullptr);', 'return _Unchecked_const_iterator(_Get_scary()->_Blz_head_ptr(), nullptr);')
    xt = xt.replace('return _Get_scary()->_Myhead;', 'return _Get_scary()->_Blz_head_ptr();')
    xt = xt.replace('_Tree_find_result<_Nodeptr> _Result{{_Scary->_Myhead->_Parent, _Tree_child::_Right}, _Scary->_Myhead};',
                    '_Tree_find_result<_Nodeptr> _Result{{_Scary->_Myhead ? _Scary->_Myhead : _Scary->_Blz_head_ptr(), _Tree_child::_Right}, _Scary->_Blz_head_ptr()};')
    # Also fix _Insert_node / _Extract / _Eqrange / _Tree_val::_Blz_flag as byte + _Blz_pad!
    xt = xt.replace(
        '''    _Nodeptr _Myhead;    // +0x00 (pointer / inline sentinel start)
    _Nodeptr _Blz_left;  // +0x08 (BlzTree pad to 0x28)
    _Nodeptr _Blz_right; // +0x10
    size_type _Blz_flag; // +0x18
    size_type _Mysize;   // +0x20 (BlzTree size_!)''',
        '''    _Nodeptr _Myhead;    // +0x00 (_Parent, nullptr when empty)
    _Nodeptr _Blz_left;  // +0x08 (_Left, &head when empty)
    _Nodeptr _Blz_right; // +0x10 (_Right, &head when empty)
    unsigned char _Blz_flag; // +0x18 (_Color, 0 when empty)
    unsigned char _Blz_pad[7]; // +0x19
    size_type _Mysize;   // +0x20 (_Mysize, 0 when empty)''')
    # Fix _Tree_val::clear/erase_node references to _Myhead->_Left/_Right/_Parent
    xt = xt.replace('const auto _Head  = _Scary->_Myhead;', 'const auto _Head  = _Scary->_Blz_head_ptr();')
    xt = xt.replace('const auto _Head       = _Scary->_Myhead;', 'const auto _Head       = _Scary->_Blz_head_ptr();')
    xt = xt.replace('const auto _Head  = _Get_scary()->_Myhead;', 'const auto _Head  = _Get_scary()->_Blz_head_ptr();')
    xt = xt.replace('const auto _Myhead = _Get_scary()->_Myhead;', 'const auto _Myhead = _Get_scary()->_Blz_head_ptr();')
    (inc / 'xtree').write_text(xt, encoding='utf-8')
    return inc

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('pb_1', 't4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

ALL_FILES = [
    'google/protobuf/descriptor.cc',
    'google/protobuf/descriptor.pb.cc',
    'google/protobuf/descriptor_database.cc',
    'google/protobuf/dynamic_message.cc',
    'google/protobuf/extension_set.cc',
    'google/protobuf/extension_set_heavy.cc',
    'google/protobuf/generated_message_reflection.cc',
    'google/protobuf/generated_message_util.cc',
    'google/protobuf/message.cc',
    'google/protobuf/message_lite.cc',
    'google/protobuf/reflection_ops.cc',
    'google/protobuf/repeated_field.cc',
    'google/protobuf/service.cc',
    'google/protobuf/text_format.cc',
    'google/protobuf/unknown_field_set.cc',
    'google/protobuf/wire_format.cc',
    'google/protobuf/wire_format_lite.cc',
    'google/protobuf/compiler/importer.cc',
    'google/protobuf/compiler/parser.cc',
    'google/protobuf/io/coded_stream.cc',
    'google/protobuf/io/printer.cc',
    'google/protobuf/io/tokenizer.cc',
    'google/protobuf/io/zero_copy_stream.cc',
    'google/protobuf/io/zero_copy_stream_impl.cc',
    'google/protobuf/io/zero_copy_stream_impl_lite.cc',
    'google/protobuf/stubs/common.cc',
    'google/protobuf/stubs/once.cc',
    'google/protobuf/stubs/stringprintf.cc',
    'google/protobuf/stubs/strutil.cc',
    'google/protobuf/stubs/structurally_valid.cc',
    'google/protobuf/stubs/substitute.cc',
]

def compile_job(args_t):
    tag, flags, rel, inc, cl, env = args_t
    cf = PB_SRC / rel
    if not cf.exists(): return ([], None)
    obj = OUT / 'obj' / f'{tag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    incs = [str(inc), str(OV_V6), str(PB_CFG), str(PB_SRC)]
    if not obj.exists():
        cmd = [cl, '/nologo', '/c'] + flags + [f'/I{i}' for i in incs] + [f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return ([], (tag, rel, (r.stdout + r.stderr)[:250]))
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:16]):
                out.append((c[:16], c, mk, sym, f'{tag}:{rel}'))
    except Exception:
        pass
    return (out, None)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    inc = setup_inline_xtree()
    cl, env = msvc_env.get_msvc_env('14.28')
    COMMON = ['/O2', '/Oi', '/Gy', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_LIB',
              '/D_CRT_SECURE_NO_WARNINGS', '/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS',
              '/D_HAS_EXCEPTIONS=0', '/DWIN32', '/D_WINDOWS', '/DGOOGLE_PROTOBUF_CMAKE_BUILD']
    profiles = [
        ('mtng', ['/MT', '/GS-'] + COMMON),
        ('mtgs', ['/MT', '/GS'] + COMMON),
        ('mdng', ['/MD', '/GS-'] + COMMON),
    ]
    jobs = [(pt, fl, rel, inc, cl, env) for pt, fl in profiles for rel in ALL_FILES]
    print(f'Compiling {len(jobs)} INLINE-SENTINEL BlzTree(0x28) protobuf jobs...', flush=True)

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b'.text'))
    tva = BASE + ts.VirtualAddress; td = ts.get_data(); n = len(td)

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

    print(f'ok={len(jobs)-len(errs)}/{len(jobs)} (errs={len(errs)}), anchors={len(idx_map):,}, funcs={len(seen_cm):,}', flush=True)
    for e in errs[:4]: print('  ERR:', e[0], e[1], e[2].splitlines()[:2])

    # Check DescriptorBuilder::DescriptorBuilder @ 0x1421ed060!
    off_ctor = 0x1421ed060 - tva
    for items in idx_map.values():
        for c, mk, sym, ob in items:
            if '??0DescriptorBuilder@' in sym:
                nd = sum(1 for k in range(min(len(c), len(td)-off_ctor)) if (td[off_ctor+k]&mk[k])!=c[k])
                print(f'  CHECK DescriptorBuilder::ctor@0x1421ed060: obj={len(c)}B, diffs={nd}B [{ob}]')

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
    print(f'\n=== INLINE-SENTINEL BlzTree HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:46s}  {sym[:44]}')

    if args.apply and kept:
        new_rows = []; upd = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ovs, ov_b, sym, ob = kept[va]
                _, rel = ob.split(':', 1)
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = f'src/third_party/protobuf-2.6.1/{rel}'
                r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif va in rm_vas: continue
            else: new_rows.append(r)
        for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items()):
            if va not in upd:
                _, rel = ob.split(':', 1)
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
        print(f'\nAPPLIED {len(kept)} INLINE-SENTINEL BlzTree exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
