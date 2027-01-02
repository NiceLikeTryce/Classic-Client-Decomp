#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_14036F320(void*, void*); // 0x14036F320
extern void sub_140500610(void*, int, size_t); // 0x140500610
extern void sub_140B85DF0(void*); // 0x140B85DF0
extern uint8_t g_data_142C33440[]; // 0x142C33440
}

namespace wow {

struct RbNode5588_w357 {
    RbNode5588_w357* parent;
    RbNode5588_w357* left;
    RbNode5588_w357* right;
    uint8_t          isBlack;
    uint8_t          pad19[7];
    uint32_t         key;
    uint32_t         pad24;
    uint8_t          payload[0x5560];
};
static_assert(offsetof(RbNode5588_w357, key) == 0x20, "key");
static_assert(offsetof(RbNode5588_w357, payload) == 0x28, "payload");
static_assert(sizeof(RbNode5588_w357) == 0x5588, "sizeof RbNode5588_w357");

struct RbTree5588_w357 {
    RbNode5588_w357* root;
    RbNode5588_w357* leftmost;
    RbNode5588_w357* rightmost;
    uint64_t         pad18;
    uint64_t         count;
};

// 0x1417274E0 (492B) - UI_RbTree5588_FindOrInsert
uint8_t* UI_RbTree5588_FindOrInsert_w357(RbTree5588_w357* tree, const uint32_t* keyPtr) {
    using SMemAllocFn = void*(__fastcall*)(size_t, uint32_t, const char*, int, uint32_t);
    using ZeroInitFn  = void(__fastcall*)(void*, int, size_t);
    using InnerInitFn = void(__fastcall*)(void*);
    using RebalanceFn = void(__fastcall*)(RbTree5588_w357*, RbNode5588_w357*);

    RbNode5588_w357* cur = tree->root;
    RbNode5588_w357* parent = reinterpret_cast<RbNode5588_w357*>(tree);
    RbNode5588_w357** slot = nullptr;
    uint32_t key = *keyPtr;

    if (cur) {
        RbNode5588_w357* last = cur;
        uint32_t lastKey = 0;
        do {
            last = cur;
            lastKey = cur->key;
            if (key < lastKey) {
                cur = cur->left;
            } else {
                cur = cur->right;
            }
        } while (cur);
        parent = last;
        if (key < lastKey) {
            if (parent == tree->leftmost) {
                slot = &parent->left;
            } else {
                RbNode5588_w357* prev = parent;
                if (!prev->isBlack && prev->parent->parent == prev) {
                    prev = prev->right;
                } else if (prev->left) {
                    prev = prev->left;
                    while (prev->right) {
                        prev = prev->right;
                    }
                } else {
                    RbNode5588_w357* p = prev->parent;
                    while (prev == p->left) {
                        prev = p;
                        p = p->parent;
                    }
                    prev = p;
                }
                if (prev->key >= key) {
                    return prev->payload;
                }
                slot = &parent->left;
            }
        } else if (key == lastKey) {
            return last->payload;
        } else {
            slot = &parent->right;
        }
    }

    if (cur && !slot) {
        return cur->payload;
    }

    const char* file = reinterpret_cast<const char*>(g_data_142C33440);
    uint32_t hash = 0x811c9dc5U;
    for (const char* p = file; *p; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x1000193U;
    }
    auto* node = static_cast<RbNode5588_w357*>(
        reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0)(0x5588, 0xB, file, -6, 0));
    if (node) {
        node->key = key;
        reinterpret_cast<ZeroInitFn>(&sub_140500610)(node->payload, 0, 0x5560);
        *reinterpret_cast<uint64_t*>(node->payload + 0x138) = 0;
        *reinterpret_cast<uint64_t*>(node->payload + 0x140) = 0;
        reinterpret_cast<InnerInitFn>(&sub_140B85DF0)(node->payload + 0x148);
        node->payload[0x5548] = 0;
    }
    ++tree->count;
    node->left = nullptr;
    node->right = nullptr;
    node->isBlack = 0;
    node->parent = parent;
    if (parent == reinterpret_cast<RbNode5588_w357*>(tree)) {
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
    return node->payload;
}

} // namespace wow
