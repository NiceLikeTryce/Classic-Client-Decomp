#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_14036F320(void*, void*); // 0x14036F320
extern uint8_t g_data_142C30720[]; // 0x142C30720
}

namespace wow {

struct RbNode30_w422 {
    RbNode30_w422* parent;
    RbNode30_w422* left;
    RbNode30_w422* right;
    uint8_t        isBlack;
    uint8_t        pad19[7];
    int32_t        key;
    uint32_t       pad24;
    uint64_t       value;
};
static_assert(sizeof(RbNode30_w422) == 0x30, "RbNode30_w422");

struct RbTree30_w422 {
    RbNode30_w422* root;
    RbNode30_w422* leftmost;
    RbNode30_w422* rightmost;
    uint64_t       pad18;
    uint64_t       count;
};

// 0x14165CE90 (445B) - UI_RbTree30_FindOrInsert
uint64_t* UI_RbTree30_FindOrInsert_w422(RbTree30_w422* tree, const int32_t* keyPtr) {
    using SMemAllocFn = void*(__fastcall*)(size_t, uint32_t, const char*, int, uint32_t);
    using RebalanceFn = void(__fastcall*)(RbTree30_w422*, RbNode30_w422*);

    RbNode30_w422* cur = tree->root;
    RbNode30_w422* parent = reinterpret_cast<RbNode30_w422*>(tree);
    RbNode30_w422** slot = nullptr;
    int32_t key = *keyPtr;

    if (cur) {
        RbNode30_w422* last = cur;
        int32_t lastKey = 0;
        do {
            last = cur;
            lastKey = cur->key;
            cur = (key < lastKey) ? cur->left : cur->right;
        } while (cur);
        parent = last;
        if (key < lastKey) {
            if (parent == tree->leftmost) {
                slot = &parent->left;
            } else {
                RbNode30_w422* prev = parent;
                if (!prev->isBlack && prev->parent->parent == prev) {
                    prev = prev->right;
                } else if (prev->left) {
                    prev = prev->left;
                    while (prev->right) {
                        prev = prev->right;
                    }
                } else {
                    RbNode30_w422* p = prev->parent;
                    while (prev == p->left) {
                        prev = p;
                        p = p->parent;
                    }
                    prev = p;
                }
                if (prev->key >= key) {
                    return &prev->value;
                }
                slot = &parent->left;
            }
        } else if (key == lastKey) {
            return &last->value;
        } else {
            slot = &parent->right;
        }
    }

    if (cur && !slot) {
        return &cur->value;
    }

    const char* file = reinterpret_cast<const char*>(g_data_142C30720);
    uint32_t fh = 0x811c9dc5U;
    for (const char* p = file; *p; ++p) {
        fh = (fh ^ static_cast<uint8_t>(*p)) * 0x1000193U;
    }
    auto* node = static_cast<RbNode30_w422*>(
        reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0)(0x30, 0xB, file, -6, 0));
    if (node) {
        node->key = key;
        node->value = 0;
    }
    ++tree->count;
    node->left = nullptr;
    node->right = nullptr;
    node->isBlack = 0;
    node->parent = parent;
    if (parent == reinterpret_cast<RbNode30_w422*>(tree)) {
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
    reinterpret_cast<RebalanceFn>(&sub_14036F320)(tree, node);
    return &node->value;
}

} // namespace wow
