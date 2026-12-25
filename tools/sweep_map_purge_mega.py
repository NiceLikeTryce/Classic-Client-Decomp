import sys, pathlib, tempfile, subprocess, csv, os, bisect, argparse
sys.path.insert(0, 'tools')
import match, pefile, msvc_env

BASE = 0x140000000
ANTI = [(0x140180000,0x1401D0000),(0x140C80000,0x140FA0000),(0x140575000,0x140590000),(0x14234F000,0x142370000)]

CPP_SRC = r'''
#include <cstdint>
#include <cstddef>
extern void blz_free(void* p, const char* file, int line, int flags);
extern const char kMapFile[];

template<size_t ValOff, size_t FlagOff, uint8_t FlagMask, int VSlot, bool CallDestroy>
struct MapOwnerT {
    struct Elem {
        uint8_t pad[FlagOff];
        uint8_t flags;
        void destroy();
    };
    struct Node {
        Node* next;
        uint8_t pad8[ValOff - 8 > 0 ? ValOff - 8 : 1];
        Elem val;
    };
    struct Iter {
        Node* node;
        Node** bucket;
        Node** end;
        __forceinline Iter& operator++() {
            if (node) node = node->next;
            if (!node) {
                ++bucket;
                while (bucket < end) {
                    Node* n = *bucket;
                    node = n;
                    if (n) break;
                    ++bucket;
                }
            }
            return *this;
        }
    };

    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();

    uint64_t bucket_count; // +0x08
    Node** buckets;        // +0x10
    uint64_t size;         // +0x18

    __forceinline void call_v(Elem* e) {
        if constexpr (VSlot == 0) v0();
        else if constexpr (VSlot == 1) v1();
        else if constexpr (VSlot == 2) v2();
        else if constexpr (VSlot == 3) v3();
        else if constexpr (VSlot == 4) v4();
        else if constexpr (VSlot == 5) reinterpret_cast<void(*)(void*, Elem*)>((*(void***)this)[5])(this, e);
        else if constexpr (VSlot == 6) reinterpret_cast<void(*)(void*, Elem*)>((*(void***)this)[6])(this, e);
        else if constexpr (VSlot == 7) reinterpret_cast<void(*)(void*, Elem*)>((*(void***)this)[7])(this, e);
        else if constexpr (VSlot == 8) reinterpret_cast<void(*)(void*, Elem*)>((*(void***)this)[8])(this, e);
    }
    __forceinline Iter begin() {
        if (!buckets) return Iter{ nullptr, nullptr, nullptr };
        Iter it;
        Node** b = buckets; Node* n = *b;
        it.node = n; it.bucket = b; it.end = b + bucket_count;
        if (!n) {
            ++it.bucket;
            while (it.bucket < it.end) {
                n = *it.bucket; it.node = n;
                if (n) break;
                ++it.bucket;
            }
        }
        return it;
    }
    __forceinline Iter end() {
        Iter it; it.node = nullptr; it.bucket = buckets + bucket_count; it.end = it.bucket; return it;
    }
    __forceinline Iter erase(Iter it) {
        Node** p = it.bucket;
        while (Node* cur = *p) {
            if (cur == it.node) {
                Iter nxt;
                nxt.node = cur; nxt.bucket = it.bucket; nxt.end = buckets + bucket_count;
                ++nxt;
                Node* n = cur->next;
                if constexpr (CallDestroy) cur->val.destroy();
                blz_free(cur, kMapFile, -6, 0);
                *p = n; --size;
                return nxt;
            }
            p = &cur->next;
        }
        return end();
    }
    void purge() {
        Iter it = begin();
        while (it.node) {
            Elem* e = &it.node->val;
            if (e->flags & FlagMask) { ++it; }
            else { call_v(e); it = erase(it); }
        }
    }
};

// Exact verified specializations (0x1406dcee0 = ValOff=0x10, FlagOff=0xb8, FlagMask=1, VSlot=5, CallDestroy=true)
struct Exact6dcee0 {
    struct Elem { uint8_t pad[0xb8]; uint8_t flags; void destroy(); };
    struct Node { Node* next; uint64_t pad8; Elem val; };
    struct Iter {
        Node* node; Node** bucket; Node** end;
        __forceinline Iter& operator++() {
            if (node) node = node->next;
            if (!node) {
                ++bucket;
                while (bucket < end) { Node* n = *bucket; node = n; if (n) break; ++bucket; }
            }
            return *this;
        }
    };
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void on_remove(Elem* e);
    uint64_t bucket_count; Node** buckets; uint64_t size;
    __forceinline Iter begin() {
        if (!buckets) return Iter{ nullptr, nullptr, nullptr };
        Iter it; Node** b = buckets; Node* n = *b;
        it.node = n; it.bucket = b; it.end = b + bucket_count;
        if (!n) { ++it.bucket; while (it.bucket < it.end) { n = *it.bucket; it.node = n; if (n) break; ++it.bucket; } }
        return it;
    }
    __forceinline Iter end() { Iter it; it.node = nullptr; it.bucket = buckets + bucket_count; it.end = it.bucket; return it; }
    __forceinline Iter erase(Iter it) {
        Node** p = it.bucket;
        while (Node* cur = *p) {
            if (cur == it.node) {
                Iter nxt; nxt.node = cur; nxt.bucket = it.bucket; nxt.end = buckets + bucket_count; ++nxt;
                Node* n = cur->next; cur->val.destroy();
                blz_free(cur, kMapFile, -6, 0);
                *p = n; --size; return nxt;
            }
            p = &cur->next;
        }
        return end();
    }
    void purge();
};
void Exact6dcee0::purge() {
    Iter it = begin();
    while (it.node) {
        Elem* e = &it.node->val;
        if (e->flags & 1) { ++it; }
        else { on_remove(e); it = erase(it); }
    }
}

// All verified (ValOff, FlagOff) specializations across WowClassic.exe (13 x 514B = 6,682B!)
template struct MapOwnerT<0x10, 0x00b8, 1, 5, true>;
template struct MapOwnerT<0x18, 0x1f88, 1, 5, true>;
template struct MapOwnerT<0x10, 0x0fe8, 1, 5, true>;
template struct MapOwnerT<0x10, 0x1388, 1, 5, true>;
template struct MapOwnerT<0x10, 0x0090, 1, 5, true>;
template struct MapOwnerT<0x20, 0x00c8, 1, 5, true>;
template struct MapOwnerT<0x10, 0x01b0, 1, 5, true>;
template struct MapOwnerT<0x10, 0x0138, 1, 5, true>;
template struct MapOwnerT<0x18, 0x00e8, 1, 5, true>;
template struct MapOwnerT<0x18, 0x00c0, 1, 5, true>;
template struct MapOwnerT<0x10, 0x2f90, 1, 5, true>;
template struct MapOwnerT<0x10, 0x0240, 1, 5, true>;
template struct MapOwnerT<0x10, 0x0078, 1, 5, true>;
template struct MapOwnerT<0x10, 0x00b8, 1, 5, false>;
template struct MapOwnerT<0x18, 0x00b8, 1, 5, true>;
template struct MapOwnerT<0x20, 0x00b8, 1, 5, true>;
'''

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    text = next(s for s in pe.sections if s.Name.startswith(b'.text'))
    raw = text.get_data()
    tva = BASE + text.VirtualAddress

    cx, ev = msvc_env.get_msvc_env('14.28')
    with tempfile.TemporaryDirectory() as td:
        cpp = pathlib.Path(td)/'map_purge.cpp'
        obj = pathlib.Path(td)/'map_purge.obj'
        cpp.write_text(CPP_SRC, encoding='utf-8')
        r = subprocess.run([cx, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/std:c++17', f'/Fo{obj}', str(cpp)], env=ev, capture_output=True, text=True)
        assert r.returncode == 0, r.stdout + r.stderr
        funcs = [f for f in match.extract_coff_functions(obj) if 'purge@' in f[0] and len(f[1]) >= 200]

    rows = list(csv.DictReader(open('config/functions.csv', encoding='utf-8', newline='')))
    assert len(rows) >= 248000
    m_rows = sorted((int(r['address'],16), int(r['address'],16)+int(r['size']), int(r['size'])) for r in rows if r['status']=='matched')
    m_st = [x[0] for x in m_rows]
    matched_vas = set(x[0] for x in m_rows)

    def get_overlaps(va, end):
        i = max(0, bisect.bisect_right(m_st, va) - 10)
        out = []
        while i < len(m_rows) and m_rows[i][0] < end:
            if m_rows[i][1] > va:
                out.append(m_rows[i])
            i += 1
        return out

    hits = {}
    by_sym = {}
    for sym, cc, cr in funcs:
        ln = len(cc)
        pfx = cc[:24]
        pos = 0
        c_hit = 0
        while True:
            idx = raw.find(pfx, pos)
            if idx < 0: break
            pos = idx + 1
            va = tva + idx
            if va in hits or idx + ln > len(raw): continue
            if any(a <= va < b for a, b in ANTI): continue
            mb, tot = match.compare_bytes(cc, cr, raw[idx:idx+ln])
            if mb == tot:
                ovs = get_overlaps(va, va + ln)
                if ovs and len(ovs) == 1 and ovs[0][0] == va and ovs[0][2] == ln:
                    continue
                if all(o[0] >= va and o[1] <= va + ln for o in ovs):
                    ov_b = sum(o[2] for o in ovs)
                    if ln > ov_b:
                        hits[va] = (ln, ov_b, len(ovs), sym)
                        c_hit += 1
        if c_hit:
            by_sym[sym] = (ln, c_hit)

    print(f'Compiled {len(funcs)} MapOwner::purge templates!')
    print('=== MapOwner::purge EXACT 100.00% HITS ===')
    for sym, (ln, cnt) in sorted(by_sym.items(), key=lambda kv: -kv[1][0]*kv[1][1]):
        print(f'  {sym:62s} sz={ln:3d}B  hits={cnt:3d}  gross={ln*cnt:7,d}B')
    gross = sum(v[0] for v in hits.values())
    net = sum(v[0] - v[1] for v in hits.values())
    ov_cnt = sum(v[2] for v in hits.values())
    print(f'NEW TOTAL: {len(hits)} funcs, gross={gross:,d}B, replaced_matched_subfrags={ov_cnt}, NET=+{net:,d}B')

    if args.apply and hits:
        os.makedirs('src/game', exist_ok=True)
        pathlib.Path('src/game/map_purge_mega.cpp').write_text(CPP_SRC, encoding='utf-8')
        hit_ranges = sorted((va, va + v[0]) for va, v in hits.items())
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
                r['unit'] = 'src/game/map_purge_mega.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'blz_map_purge_{va:x}'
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
                    'name': f'blz_map_purge_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/map_purge_mega.cpp',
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
        print(f'APPLIED {len(hits)} NEW MapOwner::purge exact matches (NET +{net:,d}B)!')

if __name__ == '__main__':
    main()
