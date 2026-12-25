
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
