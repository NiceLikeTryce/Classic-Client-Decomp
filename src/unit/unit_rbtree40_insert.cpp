#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* sub_1403824C0(void*); // 0x1403824C0
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_14036F320(void*, void*); // 0x14036F320
extern uint8_t g_data_142C2AAD0[]; // 0x142C2AAD0
}

namespace wow {

struct Guid128Key {
    uint64_t lo;
    uint64_t hi;
};

struct RbNode40 {
    RbNode40*  parent;
    RbNode40*  left;
    RbNode40*  right;
    uint8_t    isBlack;
    uint8_t    pad19[7];
    Guid128Key key;
    uint64_t   val30;
    uint64_t   val38;
};
static_assert(sizeof(RbNode40) == 0x40, "RbNode40");

struct RbTree40 {
    RbNode40* root;
    RbNode40* leftmost;
    RbNode40* rightmost;
    uint64_t  pad18;
    uint64_t  count;
};

struct InsertResult {
    RbNode40* node;
    uint8_t   inserted;
    uint8_t   pad09[7];
};

// 0x14138DB30 (420B) - Unit_RbTree40_Insert
InsertResult* Unit_RbTree40_Insert(RbTree40* tree, InsertResult* out, const uint64_t* entry) {
    Guid128Key key = *reinterpret_cast<const Guid128Key*>(entry);
    RbNode40* cur = tree->root;
    RbNode40* parent = reinterpret_cast<RbNode40*>(tree);
    RbNode40** slot = nullptr;
    bool goLeft = true;

    if (cur) {
        RbNode40* last = cur;
        do {
            last = cur;
            if (key.hi < cur->key.hi || (key.hi == cur->key.hi && key.lo < cur->key.lo)) {
                cur = cur->left;
                goLeft = true;
            } else {
                cur = cur->right;
                goLeft = false;
            }
        } while (cur);
        parent = last;
        if (!goLeft) {
            if (parent->key.hi > key.hi || (parent->key.hi == key.hi && parent->key.lo >= key.lo)) {
                out->node = parent;
                out->inserted = 0;
                return out;
            }
            slot = &parent->right;
        } else {
            if (parent != tree->leftmost) {
                auto* prev = static_cast<RbNode40*>(sub_1403824C0(parent));
                if (prev->key.hi > key.hi || (prev->key.hi == key.hi && prev->key.lo >= key.lo)) {
                    out->node = prev;
                    out->inserted = 0;
                    return out;
                }
            }
            slot = &parent->left;
        }
    }

    const char* file = reinterpret_cast<const char*>(g_data_142C2AAD0);
    uint32_t fh = 0x811c9dc5U;
    for (const char* p = file; *p; ++p) {
        fh = (fh ^ static_cast<uint8_t>(*p)) * 0x1000193U;
    }
    auto* node = static_cast<RbNode40*>(w98d_alloc_z_14020b0a0(0x40, 0xB, file, fh, -6, 0));
    if (node) {
        node->key = key;
        node->val30 = entry[2];
        node->val38 = entry[3];
    }
    ++tree->count;
    node->parent = parent;
    node->left = nullptr;
    node->right = nullptr;
    node->isBlack = 0;
    if (parent == reinterpret_cast<RbNode40*>(tree)) {
        tree->root = node;
        tree->leftmost = node;
        tree->rightmost = node;
    } else {
        *slot = node;
        if (parent == tree->leftmost && slot == &parent->left) {
            tree->leftmost = node;
        }
        if (parent == tree->rightmost && slot == &parent->right) {
            tree->rightmost = node;
        }
    }
    sub_14036F320(tree, node);
    out->node = node;
    out->inserted = 1;
    return out;
}

} // namespace wow
