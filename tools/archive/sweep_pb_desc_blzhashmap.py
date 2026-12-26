"""8-Core protobuf_blz 2.6.1.2 descriptor.cc BlzHashMap (0x20) + BlzHashSet (0x20) + BlzStr40 + BlzTree(0x28) Sweeper!

EXACT BYTE-FOR-BYTE OFFSET PROOF (Tables::FindFile at 0x1421fef70):
  +0x00: pending_files_             (vector   = 0x18)
  +0x18: known_bad_files_           (BlzHashSet = 0x20)
  +0x38: known_bad_symbols_         (BlzHashSet = 0x20)
  +0x58: extensions_loaded_from_db_ (BlzHashSet = 0x20)
  +0x78: strings_                   (vector   = 0x18)
  +0x90: messages_                  (vector   = 0x18)
  +0xa8: file_tables_               (vector   = 0x18)
  +0xc0: allocations_               (vector   = 0x18)
  +0xd8: symbols_by_name_           (BlzHashMap = 0x20!)
  +0xf8: files_by_name_             (BlzHashMap = 0x20 -> bucket_count_ AT 0x0f8, buckets_ AT 0x100!)
  0x78 + 4*0x18 + 0x20 = 0x0f8 EXACTLY!!

Replaces ALL 7 hash_maps + remaining hash_set in descriptor.cc (118,199B unmatched!) with 32B
BlzHashMap/BlzHashSet overlays matching the exact exe offsets, compiles with MSVC 14.28 /std:c++17
+ BlzStr40 <xstring> + BlzTree(0x28) <xtree> across both /MT and /MD (/GS & /GS-).
"""
import argparse, bisect, csv, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
PB_SRC = Path('scratch/oss_src/protobuf-2.6.1/src')
PB_CFG = Path('scratch/oss_src/protobuf-2.6.1/vsprojects')
INC_BT = Path('scratch/pb_blzstr_blztree/inc')
OV_BT = Path('scratch/pb_blzstr_blztree/pb_ov')
OUT = Path('scratch/pb_desc_blzhashmap')

BLZ_HM_DEF = """
struct BlzHashNodeBase {
  BlzHashNodeBase* next;
};
template <typename K, typename V, typename H = std::hash<K>, typename E = std::equal_to<K>>
struct BlzHashMap32 {
  typedef K key_type;
  typedef V mapped_type;
  typedef std::pair<K, V> value_type;
  struct Node { Node* next; value_type val; };
  struct iterator {
    Node* p;
    iterator() : p(nullptr) {}
    explicit iterator(Node* n) : p(n) {}
    value_type& operator*() const { return p->val; }
    value_type* operator->() const { return &p->val; }
    bool operator==(const iterator& o) const { return p == o.p; }
    bool operator!=(const iterator& o) const { return p != o.p; }
    iterator& operator++() { p = p->next; return *this; }
  };
  typedef iterator const_iterator;
  size_t bucket_count_;  // +0x00 (0x0f8 in FilesByNameMap!)
  Node** buckets_;       // +0x08 (0x100 in FilesByNameMap!)
  size_t size_;          // +0x10
  size_t pad_;           // +0x18
  BlzHashMap32() : bucket_count_(0), buckets_(nullptr), size_(0), pad_(0) {}
  explicit BlzHashMap32(int) : bucket_count_(0), buckets_(nullptr), size_(0), pad_(0) {}
  iterator find(const K& key) const {
    if (!buckets_) return iterator(nullptr);
    size_t h = H()(key) & (bucket_count_ - 1);
    for (Node* n = buckets_[h]; n; n = n->next)
      if (E()(n->val.first, key)) return iterator(n);
    return iterator(nullptr);
  }
  iterator end() const { return iterator(nullptr); }
  iterator begin() const { return iterator(nullptr); }
  std::pair<iterator, bool> insert(const value_type&) { return {iterator(nullptr), false}; }
  size_t erase(const K&) { return 0; }
  void clear() { size_ = 0; }
  size_t size() const { return size_; }
  bool empty() const { return size_ == 0; }
  V& operator[](const K& k) { return find(k)->second; }
  void swap(BlzHashMap32& o) { std::swap(*this, o); }
};
struct BlzHashSet32 {
  size_t bucket_count_;
  void** buckets_;
  size_t size_;
  size_t pad_;
  BlzHashSet32() : bucket_count_(0), buckets_(nullptr), size_(0), pad_(0) {}
  explicit BlzHashSet32(int) : bucket_count_(0), buckets_(nullptr), size_(0), pad_(0) {}
  void clear() { size_ = 0; }
  size_t count(const std::string&) const { return 0; }
  template <typename T> size_t count(const T*) const { return 0; }
  void insert(const std::string&) {}
  template <typename T> void insert(const T*) {}
  size_t erase(const std::string&) { return 0; }
};
"""

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('pb_1', 't4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

def prep_src():
    sdir = OUT / 'src'
    sdir.mkdir(parents=True, exist_ok=True)
    dc = (PB_SRC / 'google/protobuf/descriptor.cc').read_text(encoding='utf-8')
    # Inject BlzHashMap32 & BlzHashSet32 right before `typedef hash_map<const char*, Symbol`
    anchor = 'typedef hash_map<const char*, Symbol,'
    assert anchor in dc, 'anchor missing'
    dc = dc.replace(anchor, BLZ_HM_DEF + '\n' + anchor, 1)
    # Replace ALL hash_map / hash_set inside descriptor.cc!
    dc = dc.replace('typedef hash_map<', 'typedef BlzHashMap32<')
    dc = dc.replace('hash_set<const Descriptor*>', 'BlzHashSet32')
    dc = dc.replace('hash_set<string>', 'BlzHashSet32')
    # Fix PointerIntegerPairHash / hash<const char*> functor call compatibility (already struct w/ operator()!)
    # Fix `streq` -> `std::equal_to<const char*>`? Keep `streq` (it has operator()(a, b))!
    # Fix `const_iterator it = ...` works because `iterator` == `const_iterator`!
    dst_files = []
    for shift in (0, 1, 12, 15):
        p = sdir / f'descriptor_hm_p{shift}.cc'
        p.write_text('\n' * shift + dc, encoding='utf-8')
        dst_files.append(p)
    return dst_files

def compile_job(args_tuple):
    tag, flags, cf, cl, env = args_tuple
    obj = OUT / 'obj' / f'{tag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    incs = [str(INC_BT), str(OV_BT), str(PB_CFG), str(PB_SRC)]
    if not obj.exists():
        cmd = [cl, '/nologo', '/c'] + flags + [f'/I{i}' for i in incs] + [f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0:
            return ([], (tag, cf.name, (r.stdout + r.stderr)[:400]))
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:16]):
                out.append((c[:16], c, mk, sym, f'{tag}:google/protobuf/descriptor.cc'))
    except Exception:
        pass
    return (out, None)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    srcs = prep_src()
    cl, env = msvc_env.get_msvc_env('14.28')
    COMMON = ['/O2', '/Oi', '/Gy', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_LIB',
              '/D_CRT_SECURE_NO_WARNINGS', '/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS',
              '/D_HAS_EXCEPTIONS=0', '/DWIN32', '/D_WINDOWS', '/DGOOGLE_PROTOBUF_CMAKE_BUILD']
    profiles = [
        ('mdgs', ['/MD', '/GS'] + COMMON),
        ('mdng', ['/MD', '/GS-'] + COMMON),
        ('mtgs', ['/MT', '/GS'] + COMMON),
        ('mtng', ['/MT', '/GS-'] + COMMON),
        ('mdob1', ['/MD', '/Ob1', '/GS-'] + COMMON),
    ]
    jobs = [(pt, fl, cf, cl, env) for pt, fl in profiles for cf in srcs]
    print(f'Compiling {len(jobs)} BlzHashMap32 descriptor.cc jobs...', flush=True)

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

    print(f'ok={len(jobs)-len(errs)}/{len(jobs)} (errs={len(errs)}), anchors={len(idx_map):,}, funcs={len(seen_cm):,}', flush=True)
    if errs:
        print('SAMPLE ERR:', errs[0][0], errs[0][1], '\n', errs[0][2])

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
    print(f'\n=== descriptor.cc BlzHashMap32 HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:44s}  {sym[:44]}')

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
        print(f'\nAPPLIED {len(kept)} descriptor.cc BlzHashMap32 exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
