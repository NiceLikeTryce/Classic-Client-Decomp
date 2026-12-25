import sys, pathlib, tempfile, subprocess, csv, os, bisect, argparse
sys.path.insert(0, 'tools')
import match, pefile, msvc_env

BASE = 0x140000000
ANTI = [(0x140180000,0x1401D0000),(0x140C80000,0x140FA0000),(0x140575000,0x140590000),(0x14234F000,0x142370000)]

CPP_SRC = r'''
#include <cstdint>
#include <cstddef>
extern void blz_free(void* p, const char* file, int line, int flags);
extern void rb_rebalance_after_erase(void* tree, void* x, void* x_parent);
extern const char kRbFile[];

struct RBNodeBase {
    RBNodeBase* parent;
    RBNodeBase* left;
    RBNodeBase* right;
    uint8_t color;
};
struct RBIter { RBNodeBase* node; };

// Exact generalized RBTree::erase(first, last) (666B matched at 0x140445720!)
// BlackVal: 1 = black, 0 = black
// SizeOff: 0x20 (standard blz::map), 0x18 (compact), 0x28 (padded)
template<uint8_t BlackVal, int FreeLine, int FreeFlags, int Mode>
struct RBTreeEraseT {
    RBNodeBase* root;       // +0x00
    RBNodeBase* leftmost;   // +0x08
    RBNodeBase* rightmost;  // +0x10
    uint64_t pad18;         // +0x18
    uint64_t size;          // +0x20

    void destroy(RBNodeBase* n);
    __forceinline RBNodeBase* min_node(RBNodeBase* n) { while (n->left) n = n->left; return n; }
    __forceinline RBNodeBase* max_node(RBNodeBase* n) { while (n->right) n = n->right; return n; }
    __forceinline RBNodeBase* next_node(RBNodeBase* n) {
        if (n->right) { n = n->right; while (n->left) n = n->left; return n; }
        RBNodeBase* p = n->parent;
        while (n == p->right) { n = p; p = p->parent; }
        if (n->right != p) n = p;
        return n;
    }
    __forceinline RBNodeBase* erase_one(RBNodeBase* z) {
        RBNodeBase* nxt = next_node(z);
        RBNodeBase* y = next_node(z);
        RBNodeBase* x;
        RBNodeBase* xp;
        if (z->left && z->right) {
            x = y->right;
            z->left->parent = y;
            y->left = z->left;
            if (z->right != y) {
                xp = y->parent;
                if (x) x->parent = y->parent;
                y->parent->left = x;
                y->right = z->right;
                z->right->parent = y;
            } else {
                xp = y;
            }
            if (root == z) root = y;
            else if (z->parent->left == z) z->parent->left = y;
            else z->parent->right = y;
            y->parent = z->parent;
            uint8_t c1 = y->color; uint8_t c2 = z->color; y->color = c2; z->color = c1;
        } else {
            x = z->left ? z->left : z->right;
            xp = z->parent;
            if (x) x->parent = xp;
            if (root == z) root = x;
            else if (z->parent->left == z) z->parent->left = x;
            else z->parent->right = x;
            if (leftmost == z) {
                if (!z->right) leftmost = z->parent;
                else leftmost = min_node(x);
            }
            if (rightmost == z) {
                if (!z->left) rightmost = z->parent;
                else rightmost = max_node(x);
            }
        }
        if (z->color == BlackVal) rb_rebalance_after_erase(this, x, xp);
        blz_free(z, kRbFile, FreeLine, FreeFlags);
        --size;
        return nxt;
    }

    RBIter erase(RBIter first, RBIter last) {
        RBNodeBase* hdr = reinterpret_cast<RBNodeBase*>(this);
        if (first.node == leftmost && last.node == hdr) {
            RBNodeBase* n = root;
            while (n) { destroy(n->left); RBNodeBase* r = n->right; blz_free(n, kRbFile, FreeLine, FreeFlags); n = r; }
            leftmost = hdr; root = nullptr; size = 0; rightmost = hdr;
            return RBIter{ hdr };
        }
        while (first.node != last.node) { first.node = erase_one(first.node); }
        return first;
    }
};

// Variant with node size offset / color byte offset (e.g. color at +0x18 vs +0x1c vs +0x20)
template<size_t ColorOff, uint8_t BlackVal>
struct RBTreeColorOff {
    RBNodeBase* root; RBNodeBase* leftmost; RBNodeBase* rightmost; uint64_t pad18; uint64_t size;
    static __forceinline uint8_t& col(RBNodeBase* n) { return *(reinterpret_cast<uint8_t*>(n) + ColorOff); }
    void destroy(RBNodeBase* n);
    __forceinline RBNodeBase* min_node(RBNodeBase* n) { while (n->left) n = n->left; return n; }
    __forceinline RBNodeBase* max_node(RBNodeBase* n) { while (n->right) n = n->right; return n; }
    __forceinline RBNodeBase* next_node(RBNodeBase* n) {
        if (n->right) { n = n->right; while (n->left) n = n->left; return n; }
        RBNodeBase* p = n->parent;
        while (n == p->right) { n = p; p = p->parent; }
        if (n->right != p) n = p;
        return n;
    }
    __forceinline RBNodeBase* erase_one(RBNodeBase* z) {
        RBNodeBase* nxt = next_node(z);
        RBNodeBase* y = next_node(z);
        RBNodeBase* x; RBNodeBase* xp;
        if (z->left && z->right) {
            x = y->right; z->left->parent = y; y->left = z->left;
            if (z->right != y) {
                xp = y->parent; if (x) x->parent = y->parent;
                y->parent->left = x; y->right = z->right; z->right->parent = y;
            } else xp = y;
            if (root == z) root = y;
            else if (z->parent->left == z) z->parent->left = y;
            else z->parent->right = y;
            y->parent = z->parent;
            uint8_t c1 = col(y); uint8_t c2 = col(z); col(y) = c2; col(z) = c1;
        } else {
            x = z->left ? z->left : z->right; xp = z->parent;
            if (x) x->parent = xp;
            if (root == z) root = x;
            else if (z->parent->left == z) z->parent->left = x;
            else z->parent->right = x;
            if (leftmost == z) { if (!z->right) leftmost = z->parent; else leftmost = min_node(x); }
            if (rightmost == z) { if (!z->left) rightmost = z->parent; else rightmost = max_node(x); }
        }
        if (col(z) == BlackVal) rb_rebalance_after_erase(this, x, xp);
        blz_free(z, kRbFile, -6, 0);
        --size;
        return nxt;
    }
    RBIter erase(RBIter first, RBIter last) {
        RBNodeBase* hdr = reinterpret_cast<RBNodeBase*>(this);
        if (first.node == leftmost && last.node == hdr) {
            RBNodeBase* n = root;
            while (n) { destroy(n->left); RBNodeBase* r = n->right; blz_free(n, kRbFile, -6, 0); n = r; }
            leftmost = hdr; root = nullptr; size = 0; rightmost = hdr;
            return RBIter{ hdr };
        }
        while (first.node != last.node) { first.node = erase_one(first.node); }
        return first;
    }
};

// Variant with tree.size at +0x18 (no pad18)
struct RBTreeNoPad {
    RBNodeBase* root; RBNodeBase* leftmost; RBNodeBase* rightmost; uint64_t size;
    void destroy(RBNodeBase* n);
    __forceinline RBNodeBase* min_node(RBNodeBase* n) { while (n->left) n = n->left; return n; }
    __forceinline RBNodeBase* max_node(RBNodeBase* n) { while (n->right) n = n->right; return n; }
    __forceinline RBNodeBase* next_node(RBNodeBase* n) {
        if (n->right) { n = n->right; while (n->left) n = n->left; return n; }
        RBNodeBase* p = n->parent;
        while (n == p->right) { n = p; p = p->parent; }
        if (n->right != p) n = p;
        return n;
    }
    __forceinline RBNodeBase* erase_one(RBNodeBase* z) {
        RBNodeBase* nxt = next_node(z);
        RBNodeBase* y = next_node(z);
        RBNodeBase* x; RBNodeBase* xp;
        if (z->left && z->right) {
            x = y->right; z->left->parent = y; y->left = z->left;
            if (z->right != y) {
                xp = y->parent; if (x) x->parent = y->parent;
                y->parent->left = x; y->right = z->right; z->right->parent = y;
            } else xp = y;
            if (root == z) root = y;
            else if (z->parent->left == z) z->parent->left = y;
            else z->parent->right = y;
            y->parent = z->parent;
            uint8_t c1 = y->color; uint8_t c2 = z->color; y->color = c2; z->color = c1;
        } else {
            x = z->left ? z->left : z->right; xp = z->parent;
            if (x) x->parent = xp;
            if (root == z) root = x;
            else if (z->parent->left == z) z->parent->left = x;
            else z->parent->right = x;
            if (leftmost == z) { if (!z->right) leftmost = z->parent; else leftmost = min_node(x); }
            if (rightmost == z) { if (!z->left) rightmost = z->parent; else rightmost = max_node(x); }
        }
        if (z->color == 1) rb_rebalance_after_erase(this, x, xp);
        blz_free(z, kRbFile, -6, 0);
        --size;
        return nxt;
    }
    RBIter erase(RBIter first, RBIter last) {
        RBNodeBase* hdr = reinterpret_cast<RBNodeBase*>(this);
        if (first.node == leftmost && last.node == hdr) {
            RBNodeBase* n = root;
            while (n) { destroy(n->left); RBNodeBase* r = n->right; blz_free(n, kRbFile, -6, 0); n = r; }
            leftmost = hdr; root = nullptr; size = 0; rightmost = hdr;
            return RBIter{ hdr };
        }
        while (first.node != last.node) { first.node = erase_one(first.node); }
        return first;
    }
};

// Variant returning single RBNodeBase* erase(RBNodeBase* pos) (non-range overload!)
struct RBTreeSingleErase {
    RBNodeBase* root; RBNodeBase* leftmost; RBNodeBase* rightmost; uint64_t pad18; uint64_t size;
    __forceinline RBNodeBase* min_node(RBNodeBase* n) { while (n->left) n = n->left; return n; }
    __forceinline RBNodeBase* max_node(RBNodeBase* n) { while (n->right) n = n->right; return n; }
    __forceinline RBNodeBase* next_node(RBNodeBase* n) {
        if (n->right) { n = n->right; while (n->left) n = n->left; return n; }
        RBNodeBase* p = n->parent;
        while (n == p->right) { n = p; p = p->parent; }
        if (n->right != p) n = p;
        return n;
    }
    RBIter erase_single(RBIter pos) {
        RBNodeBase* z = pos.node;
        RBNodeBase* nxt = next_node(z);
        RBNodeBase* y = next_node(z);
        RBNodeBase* x; RBNodeBase* xp;
        if (z->left && z->right) {
            x = y->right; z->left->parent = y; y->left = z->left;
            if (z->right != y) {
                xp = y->parent; if (x) x->parent = y->parent;
                y->parent->left = x; y->right = z->right; z->right->parent = y;
            } else xp = y;
            if (root == z) root = y;
            else if (z->parent->left == z) z->parent->left = y;
            else z->parent->right = y;
            y->parent = z->parent;
            uint8_t c1 = y->color; uint8_t c2 = z->color; y->color = c2; z->color = c1;
        } else {
            x = z->left ? z->left : z->right; xp = z->parent;
            if (x) x->parent = xp;
            if (root == z) root = x;
            else if (z->parent->left == z) z->parent->left = x;
            else z->parent->right = x;
            if (leftmost == z) { if (!z->right) leftmost = z->parent; else leftmost = min_node(x); }
            if (rightmost == z) { if (!z->left) rightmost = z->parent; else rightmost = max_node(x); }
        }
        if (z->color == 1) rb_rebalance_after_erase(this, x, xp);
        blz_free(z, kRbFile, -6, 0);
        --size;
        return RBIter{ nxt };
    }
};

// Variant calling out-of-line clear() then returning RBIter{ leftmost } (matches 0x1408a7750, 602B x 8!)
struct RBTreeClearCall {
    RBNodeBase* root; RBNodeBase* leftmost; RBNodeBase* rightmost; uint64_t pad18; uint64_t size;
    void clear();
    __forceinline RBNodeBase* min_node(RBNodeBase* n) { while (n->left) n = n->left; return n; }
    __forceinline RBNodeBase* max_node(RBNodeBase* n) { while (n->right) n = n->right; return n; }
    __forceinline RBNodeBase* next_node(RBNodeBase* n) {
        if (n->right) { n = n->right; while (n->left) n = n->left; return n; }
        RBNodeBase* p = n->parent;
        while (n == p->right) { n = p; p = p->parent; }
        if (n->right != p) n = p;
        return n;
    }
    __forceinline RBNodeBase* erase_one(RBNodeBase* z) {
        RBNodeBase* nxt = next_node(z);
        RBNodeBase* y = next_node(z);
        RBNodeBase* x; RBNodeBase* xp;
        if (z->left && z->right) {
            x = y->right; z->left->parent = y; y->left = z->left;
            if (z->right != y) {
                xp = y->parent; if (x) x->parent = y->parent;
                y->parent->left = x; y->right = z->right; z->right->parent = y;
            } else xp = y;
            if (root == z) root = y;
            else if (z->parent->left == z) z->parent->left = y;
            else z->parent->right = y;
            y->parent = z->parent;
            uint8_t c1 = y->color; uint8_t c2 = z->color; y->color = c2; z->color = c1;
        } else {
            x = z->left ? z->left : z->right; xp = z->parent;
            if (x) x->parent = xp;
            if (root == z) root = x;
            else if (z->parent->left == z) z->parent->left = x;
            else z->parent->right = x;
            if (leftmost == z) { if (!z->right) leftmost = z->parent; else leftmost = min_node(x); }
            if (rightmost == z) { if (!z->left) rightmost = z->parent; else rightmost = max_node(x); }
        }
        if (z->color == 1) rb_rebalance_after_erase(this, x, xp);
        blz_free(z, kRbFile, -6, 0);
        --size;
        return nxt;
    }
    RBIter erase(RBIter first, RBIter last) {
        RBNodeBase* hdr = reinterpret_cast<RBNodeBase*>(this);
        if (first.node == leftmost && last.node == hdr) {
            clear();
            return RBIter{ leftmost };
        }
        while (first.node != last.node) { first.node = erase_one(first.node); }
        return first;
    }
};

// Also erase(RBIter, RBIter) with `return RBIter{ last.node }` and `destroy` taking node with extra 0x08/0x10 padding
template struct RBTreeEraseT<1, -6, 0, 0>;
template struct RBTreeEraseT<0, -6, 0, 0>;
template struct RBTreeEraseT<1,  0, 0, 0>;
template struct RBTreeEraseT<1, -6, 1, 0>;
template struct RBTreeColorOff<0x18, 1>;
template struct RBTreeColorOff<0x1c, 1>;
template struct RBTreeColorOff<0x20, 1>;
template struct RBTreeColorOff<0x28, 1>;
template struct RBTreeColorOff<0x30, 1>;
template struct RBTreeColorOff<0x38, 1>;
template struct RBTreeColorOff<0x40, 1>;
RBIter force_nopad(RBTreeNoPad* t, RBIter a, RBIter b) { return t->erase(a, b); }
RBIter force_single(RBTreeSingleErase* t, RBIter a) { return t->erase_single(a); }
RBIter force_clearcall(RBTreeClearCall* t, RBIter a, RBIter b) { return t->erase(a, b); }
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
        cpp = pathlib.Path(td)/'rb_erase.cpp'
        obj = pathlib.Path(td)/'rb_erase.obj'
        cpp.write_text(CPP_SRC, encoding='utf-8')
        r = subprocess.run([cx, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/std:c++17', f'/Fo{obj}', str(cpp)], env=ev, capture_output=True, text=True)
        assert r.returncode == 0, r.stdout + r.stderr
        funcs = [f for f in match.extract_coff_functions(obj) if 'erase' in f[0] and len(f[1]) >= 200]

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
            if va in matched_vas or va in hits or idx + ln > len(raw): continue
            if any(a <= va < b for a, b in ANTI): continue
            mb, tot = match.compare_bytes(cc, cr, raw[idx:idx+ln])
            if mb == tot:
                ovs = get_overlaps(va, va + ln)
                if all(o[0] >= va and o[1] <= va + ln for o in ovs):
                    ov_b = sum(o[2] for o in ovs)
                    if ln > ov_b:
                        hits[va] = (ln, ov_b, len(ovs), sym)
                        c_hit += 1
        if c_hit:
            by_sym[sym] = (ln, c_hit)

    print(f'Compiled {len(funcs)} RBTree::erase templates!')
    print('=== RBTree::erase EXACT 100.00% HITS ===')
    for sym, (ln, cnt) in sorted(by_sym.items(), key=lambda kv: -kv[1][0]*kv[1][1]):
        print(f'  {sym:62s} sz={ln:3d}B  hits={cnt:3d}  gross={ln*cnt:7,d}B')
    gross = sum(v[0] for v in hits.values())
    net = sum(v[0] - v[1] for v in hits.values())
    ov_cnt = sum(v[2] for v in hits.values())
    print(f'NEW TOTAL: {len(hits)} funcs, gross={gross:,d}B, replaced_matched_subfrags={ov_cnt}, NET=+{net:,d}B')

    if args.apply and hits:
        os.makedirs('src/game', exist_ok=True)
        pathlib.Path('src/game/rbtree_erase_mega.cpp').write_text(CPP_SRC, encoding='utf-8')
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
                r['unit'] = 'src/game/rbtree_erase_mega.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'blz_rbtree_erase_{va:x}'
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
                    'name': f'blz_rbtree_erase_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/rbtree_erase_mega.cpp',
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
        print(f'APPLIED {len(hits)} NEW RBTree::erase exact matches (NET +{net:,d}B)!')

if __name__ == '__main__':
    main()
