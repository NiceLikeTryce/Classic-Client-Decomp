"""8-Core protobuf_blz 2.6.1.2 EXACT v6_doret BlzHashMap32 + BlzHashSet32 MEGA-SWEEPER!
PROVEN 100.000% (diffs=0B) on:
  - FindNestedSymbolOfType (248B EXACT!)
  - FindPtrOrNull<hash_map<const char*, const FileDescriptor*>> (146B EXACT!)
  - FindPtrOrNull<hash_map<pair<const void*, const char*>, ...>> (200B EXACT!)
Applies the exact v6_doret loop across ALL methods (find_slot, find, insert, erase, operator[])
of both hash_map & hash_set, and sweeps ALL protobuf-2.6.1 .cc files across /MT & /MD (/GS & /GS-)!
Also runs a second sweep with BlzHashMap32 clear/find/insert for Tables::FindFile & friends!
"""
import argparse, bisect, csv, os, shutil, subprocess, sys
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
OUT = Path('scratch/pb_blzhm_v6_mega')

HASH_H_V6 = r"""#ifndef GOOGLE_PROTOBUF_STUBS_HASH_H__
#define GOOGLE_PROTOBUF_STUBS_HASH_H__

#include <cstddef>
#include <cstring>
#include <functional>
#include <string>
#include <utility>
#include <google/protobuf/stubs/common.h>
#include "config.h"

extern "C" void* blz_alloc_pb(size_t n, int align, const char* file, int line, int flags);
extern "C" void blz_free_pb(void* p, const char* file, int line, int flags);

namespace google {
namespace protobuf {

inline size_t blz_cstr_hash(const char* s) {
  size_t h = 0;
  for (; *s; ++s) h = 5 * h + static_cast<size_t>(*s);
  return h;
}

template <typename Key>
struct hash {
  size_t operator()(const Key& k) const { return static_cast<size_t>(reinterpret_cast<uintptr_t>(&k)); }
  bool operator()(const Key& a, const Key& b) const { return a < b; }
};
template <> struct hash<int> { size_t operator()(int k) const { return static_cast<size_t>(k); } bool operator()(int a, int b) const { return a < b; } };
template <> struct hash<unsigned int> { size_t operator()(unsigned int k) const { return static_cast<size_t>(k); } bool operator()(unsigned int a, unsigned int b) const { return a < b; } };
template <> struct hash<long long> { size_t operator()(long long k) const { return static_cast<size_t>(k); } bool operator()(long long a, long long b) const { return a < b; } };
template <> struct hash<unsigned long long> { size_t operator()(unsigned long long k) const { return static_cast<size_t>(k); } bool operator()(unsigned long long a, unsigned long long b) const { return a < b; } };
template <typename A, typename B>
struct hash<std::pair<A, B>> {
  size_t operator()(const std::pair<A, B>& p) const { return hash<A>()(p.first) ^ (hash<B>()(p.second) * 0x9e3779b9ULL); }
  bool operator()(const std::pair<A, B>& a, const std::pair<A, B>& b) const { return a < b; }
};
template <> struct hash<const char*> {
  size_t operator()(const char* s) const { return blz_cstr_hash(s); }
  bool operator()(const char* a, const char* b) const { return std::strcmp(a, b) < 0; }
};
template <> struct hash<char*> {
  size_t operator()(char* s) const { return blz_cstr_hash(s); }
  bool operator()(char* a, char* b) const { return std::strcmp(a, b) < 0; }
};
template <> struct hash<std::string> {
  size_t operator()(const std::string& s) const { return blz_cstr_hash(s.c_str()); }
  bool operator()(const std::string& a, const std::string& b) const { return a < b; }
};
template <typename T> struct hash<T*> {
  size_t operator()(T* p) const { return reinterpret_cast<size_t>(p); }
  bool operator()(T* a, T* b) const { return a < b; }
};
template <typename T> struct hash<const T*> {
  size_t operator()(const T* p) const { return reinterpret_cast<size_t>(p); }
  bool operator()(const T* a, const T* b) const { return a < b; }
};

struct CstringLess { inline bool operator()(const char* a, const char* b) const { return std::strcmp(a, b) < 0; } };
struct streq { inline bool operator()(const char* a, const char* b) const { return std::strcmp(a, b) == 0; } };

template <typename Key, typename Data,
          typename HashFcn = hash<Key>,
          typename EqualKey = std::equal_to<Key>>
class hash_map {
 public:
  typedef Key key_type;
  typedef Data mapped_type;
  typedef std::pair<const Key, Data> value_type;
  struct Node { Node* next; std::pair<Key, Data> val; };
  class iterator {
   public:
    Node* p;
    iterator() : p(nullptr) {}
    explicit iterator(Node* n) : p(n) {}
    std::pair<Key, Data>& operator*() const { return p->val; }
    std::pair<Key, Data>* operator->() const { return &p->val; }
    bool operator==(const iterator& o) const { return p == o.p; }
    bool operator!=(const iterator& o) const { return p != o.p; }
    iterator& operator++() { p = p->next; return *this; }
  };
  typedef iterator const_iterator;

  size_t bucket_count_;  // +0x00
  Node** buckets_;       // +0x08
  size_t size_;          // +0x10
  float max_load_;       // +0x18
  float pad_;            // +0x1c

  hash_map() : bucket_count_(0), buckets_(nullptr), size_(0), max_load_(0.75f), pad_(0.0f) {}
  explicit hash_map(int) : bucket_count_(0), buckets_(nullptr), size_(0), max_load_(0.75f), pad_(0.0f) {}
  ~hash_map() { clear(); }

  // EXACT v6_doret verified diffs=0B on 3 descriptor.cc functions!
  Node** find_slot(const Key& key) const {
    if (!buckets_) return nullptr;
    size_t h = HashFcn()(key) & (bucket_count_ - 1);
    Node** pp = &buckets_[h];
    Node* cur = *pp;
    while (cur) {
      if (EqualKey()(key, cur->val.first)) break;
      pp = &cur->next;
      cur = cur->next;
    }
    return pp;
  }
  iterator find(const Key& key) const {
    if (!buckets_) return iterator(nullptr);
    size_t h = HashFcn()(key) & (bucket_count_ - 1);
    Node** pp = &buckets_[h];
    Node* cur = *pp;
    while (cur) {
      if (EqualKey()(key, cur->val.first)) break;
      pp = &cur->next;
      cur = cur->next;
    }
    return iterator(*pp);
  }
  iterator end() const { return iterator(nullptr); }
  iterator begin() const {
    if (!buckets_) return iterator(nullptr);
    for (size_t i = 0; i < bucket_count_; ++i)
      if (buckets_[i]) return iterator(buckets_[i]);
    return iterator(nullptr);
  }
  void clear() {
    if (!buckets_) return;
    for (size_t i = 0; i < bucket_count_; ++i) {
      for (Node* n = buckets_[i]; n;) {
        Node* nxt = n->next;
        n->val.~pair();
        blz_free_pb(n, __FILE__, -6, 0);
        n = nxt;
      }
      buckets_[i] = nullptr;
    }
    blz_free_pb(buckets_, __FILE__, -6, 0);
    buckets_ = nullptr;
    size_ = 0;
  }
  std::pair<iterator, bool> insert(const std::pair<Key, Data>& v) {
    if (!buckets_) {
      bucket_count_ = 16;
      buckets_ = static_cast<Node**>(blz_alloc_pb(bucket_count_ * sizeof(Node*), 8, __FILE__, -6, 0));
      std::memset(buckets_, 0, bucket_count_ * sizeof(Node*));
    }
    Node** pp = find_slot(v.first);
    if (*pp) return std::make_pair(iterator(*pp), false);
    Node* n = static_cast<Node*>(blz_alloc_pb(sizeof(Node), 8, __FILE__, -6, 0));
    n->next = nullptr;
    new (&n->val) std::pair<Key, Data>(v);
    *pp = n;
    ++size_;
    return std::make_pair(iterator(n), true);
  }
  size_t erase(const Key& key) {
    Node** pp = find_slot(key);
    if (!pp || !*pp) return 0;
    Node* n = *pp;
    *pp = n->next;
    n->val.~pair();
    blz_free_pb(n, __FILE__, -6, 0);
    --size_;
    return 1;
  }
  size_t count(const Key& key) const { return find(key) != end() ? 1 : 0; }
  Data& operator[](const Key& k) {
    if (!buckets_) {
      bucket_count_ = 16;
      buckets_ = static_cast<Node**>(blz_alloc_pb(bucket_count_ * sizeof(Node*), 8, __FILE__, -6, 0));
      std::memset(buckets_, 0, bucket_count_ * sizeof(Node*));
    }
    Node** pp = find_slot(k);
    if (!*pp) {
      Node* n = static_cast<Node*>(blz_alloc_pb(sizeof(Node), 8, __FILE__, -6, 0));
      n->next = nullptr;
      new (&n->val) std::pair<Key, Data>(k, Data());
      *pp = n;
      ++size_;
    }
    return (*pp)->val.second;
  }
  size_t size() const { return size_; }
  bool empty() const { return size_ == 0; }
  void swap(hash_map& o) { std::swap(*this, o); }
};

template <typename Key,
          typename HashFcn = hash<Key>,
          typename EqualKey = std::equal_to<Key>>
class hash_set {
 public:
  typedef Key key_type;
  typedef Key value_type;
  struct Node { Node* next; Key val; };
  class iterator {
   public:
    Node* p;
    iterator() : p(nullptr) {}
    explicit iterator(Node* n) : p(n) {}
    const Key& operator*() const { return p->val; }
    const Key* operator->() const { return &p->val; }
    bool operator==(const iterator& o) const { return p == o.p; }
    bool operator!=(const iterator& o) const { return p != o.p; }
    iterator& operator++() { p = p->next; return *this; }
  };
  typedef iterator const_iterator;
  size_t bucket_count_; Node** buckets_; size_t size_; float max_load_; float pad_;
  hash_set() : bucket_count_(0), buckets_(nullptr), size_(0), max_load_(0.75f), pad_(0.0f) {}
  explicit hash_set(int) : bucket_count_(0), buckets_(nullptr), size_(0), max_load_(0.75f), pad_(0.0f) {}
  ~hash_set() { clear(); }
  Node** find_slot(const Key& key) const {
    if (!buckets_) return nullptr;
    size_t h = HashFcn()(key) & (bucket_count_ - 1);
    Node** pp = &buckets_[h];
    Node* cur = *pp;
    while (cur) {
      if (EqualKey()(key, cur->val)) break;
      pp = &cur->next;
      cur = cur->next;
    }
    return pp;
  }
  iterator find(const Key& key) const {
    if (!buckets_) return iterator(nullptr);
    size_t h = HashFcn()(key) & (bucket_count_ - 1);
    Node** pp = &buckets_[h];
    Node* cur = *pp;
    while (cur) {
      if (EqualKey()(key, cur->val)) break;
      pp = &cur->next;
      cur = cur->next;
    }
    return iterator(*pp);
  }
  iterator end() const { return iterator(nullptr); }
  iterator begin() const { return iterator(nullptr); }
  void clear() {
    if (!buckets_) return;
    for (size_t i = 0; i < bucket_count_; ++i) {
      for (Node* n = buckets_[i]; n;) { Node* nxt = n->next; n->val.~Key(); blz_free_pb(n, __FILE__, -6, 0); n = nxt; }
      buckets_[i] = nullptr;
    }
    blz_free_pb(buckets_, __FILE__, -6, 0); buckets_ = nullptr; size_ = 0;
  }
  std::pair<iterator, bool> insert(const Key& v) {
    if (!buckets_) {
      bucket_count_ = 16;
      buckets_ = static_cast<Node**>(blz_alloc_pb(bucket_count_ * sizeof(Node*), 8, __FILE__, -6, 0));
      std::memset(buckets_, 0, bucket_count_ * sizeof(Node*));
    }
    Node** pp = find_slot(v);
    if (*pp) return std::make_pair(iterator(*pp), false);
    Node* n = static_cast<Node*>(blz_alloc_pb(sizeof(Node), 8, __FILE__, -6, 0));
    n->next = nullptr; new (&n->val) Key(v); *pp = n; ++size_;
    return std::make_pair(iterator(n), true);
  }
  size_t count(const Key& key) const { return find(key) != end() ? 1 : 0; }
  size_t erase(const Key& key) {
    Node** pp = find_slot(key);
    if (!pp || !*pp) return 0;
    Node* n = *pp; *pp = n->next; n->val.~Key(); blz_free_pb(n, __FILE__, -6, 0); --size_; return 1;
  }
  size_t size() const { return size_; }
  bool empty() const { return size_ == 0; }
};

template <typename Key, typename Data, typename HashFcn = hash<Key>, typename EqualKey = std::equal_to<Key>>
struct hash_multimap : public hash_map<Key, Data, HashFcn, EqualKey> {};
template <typename T> struct hash_compare : public hash<T> {};

}  // namespace protobuf
}  // namespace google
#endif
"""

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('pb_1', 't4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

def setup_ov():
    ov = OUT / 'pb_ov'
    dst = ov / 'google/protobuf/stubs'
    dst.mkdir(parents=True, exist_ok=True)
    if OV_BT.exists():
        for p in OV_BT.rglob('*'):
            if p.is_file():
                rel = p.relative_to(OV_BT)
                tp = ov / rel; tp.parent.mkdir(parents=True, exist_ok=True); shutil.copy2(p, tp)
    (dst / 'hash.h').write_text(HASH_H_V6, encoding='utf-8')
    return ov

# All protobuf-2.6.1 .cc files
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

def compile_job(args_tuple):
    tag, flags, rel, ov, cl, env = args_tuple
    cf = PB_SRC / rel
    if not cf.exists(): return ([], None)
    obj = OUT / 'obj' / f'{tag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    incs = [str(INC_BT), str(ov), str(PB_CFG), str(PB_SRC)]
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

    ov = setup_ov()
    cl, env = msvc_env.get_msvc_env('14.28')
    COMMON = ['/O2', '/Oi', '/Gy', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_LIB',
              '/D_CRT_SECURE_NO_WARNINGS', '/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS',
              '/D_HAS_EXCEPTIONS=0', '/DWIN32', '/D_WINDOWS', '/DGOOGLE_PROTOBUF_CMAKE_BUILD']
    profiles = [
        ('mtng', ['/MT', '/GS-'] + COMMON),
        ('mtgs', ['/MT', '/GS'] + COMMON),
        ('mdng', ['/MD', '/GS-'] + COMMON),
        ('mdgs', ['/MD', '/GS'] + COMMON),
        ('mtob1', ['/MT', '/Ob1', '/GS-'] + COMMON),
    ]
    jobs = [(pt, fl, rel, ov, cl, env) for pt, fl in profiles for rel in ALL_FILES]
    print(f'Compiling {len(jobs)} EXACT v6_doret BlzHashMap32 protobuf jobs across 8 cores...', flush=True)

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
    print(f'\n=== EXACT v6_doret BlzHashMap32 MEGA HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:45]:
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
        print(f'\nAPPLIED {len(kept)} EXACT v6_doret BlzHashMap32 matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
