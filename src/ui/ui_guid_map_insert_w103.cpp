#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct RbNode16 {
    RbNode16* parent;
    RbNode16* left;
    RbNode16* right;
    uint8_t color;
    uint8_t pad[7];
    Guid128 key;
    uint64_t val0;
    uint64_t val1;
};

struct RbTree16 {
    RbNode16* root;
    RbNode16* first;
    RbNode16* last;
    uint64_t pad;
    uint64_t count;
};

using PrevRbFn = RbNode16* (*)(RbNode16* node);
using RebalanceFn = void (*)(RbTree16* tree, RbNode16* node);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);

const auto fn_prevRb = reinterpret_cast<PrevRbFn>(0x1403824C0ULL);
const auto fn_rebalance = reinterpret_cast<RebalanceFn>(0x14036F320ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);

static const char* const g_tagA = reinterpret_cast<const char*>(0x142C37430ULL);
static const char* const g_tagB = reinterpret_cast<const char*>(0x142C37490ULL);

inline bool KeyLess(const Guid128& a, const Guid128& b) {
    if (a.hi != b.hi) {
        return a.hi < b.hi;
    }
    return a.lo < b.lo;
}

inline void TouchTag(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    (void)h;
}

inline uint64_t* InsertOrGet(RbTree16* tree, const Guid128* key, size_t nodeSize, const char* tag, bool zeroPair) {
    RbNode16* sentinel = reinterpret_cast<RbNode16*>(tree);
    RbNode16* parent = sentinel;
    RbNode16* cur = tree->root;
    bool wentLeft = false;
    while (cur) {
        parent = cur;
        if (KeyLess(*key, cur->key)) {
            cur = cur->left;
            wentLeft = true;
        } else {
            cur = cur->right;
            wentLeft = false;
        }
    }

    RbNode16** link = nullptr;
    if (!wentLeft && parent != sentinel) {
        if (!KeyLess(parent->key, *key)) {
            return &parent->val0;
        }
        link = &parent->right;
    } else if (parent == sentinel) {
        link = &tree->root;
    } else {
        if (parent != tree->first) {
            RbNode16* prev = fn_prevRb(parent);
            if (!KeyLess(prev->key, *key)) {
                return &prev->val0;
            }
        }
        link = &parent->left;
    }

    TouchTag(tag);
    RbNode16* node = static_cast<RbNode16*>(fn_sMemAlloc(nodeSize, 0x0B, tag, -6, 0));
    if (node) {
        node->key = *key;
        node->val0 = 0;
        if (zeroPair) {
            node->val1 = 0;
        }
        ++tree->count;
        node->parent = parent;
        node->left = nullptr;
        node->right = nullptr;
        node->color = 0;
        if (parent == sentinel) {
            tree->root = node;
            tree->first = node;
            tree->last = node;
        } else {
            *link = node;
            if (parent == tree->first && link == &parent->left) {
                tree->first = node;
            }
            if (parent == tree->last && link == &parent->right) {
                tree->last = node;
            }
        }
        fn_rebalance(tree, node);
    }
    return &node->val0;
}

} // namespace

// 0x1418701F0 (395B) - UiGuidMap_InsertU64
uint64_t* UiGuidMap_InsertU64(RbTree16* tree, const Guid128* key) {
    return InsertOrGet(tree, key, 0x38, g_tagA, false);
}

// 0x141870380 (407B) - UiGuidMap_InsertPair
uint64_t* UiGuidMap_InsertPair(RbTree16* tree, const Guid128* key) {
    return InsertOrGet(tree, key, 0x40, g_tagB, true);
}

} // namespace wow
