#include "wow/unit.h"

#include <cstdint>

extern "C" {
void sub_1412A8520(void* tree, void* out_iter, void* node); // 0x1412A8520
void sub_142362B20(void* pool, void* obj, std::uint32_t a3, std::uint32_t a4); // 0x142362B20

std::uint64_t g_pending_delete_count_141F8FF78; // 0x141F8FF78
std::uint32_t* g_pending_delete_ids_141F8FF70;  // 0x141F8FF70
std::uint8_t g_unit_tree_sentinel_141BA7778;    // 0x141BA7778
void* g_unit_tree_root_141BA7778;               // 0x141BA7778
void* g_deferred_list_head_141BA7790;           // 0x141BA7790
std::uint8_t g_unit_pool_141F8FFA8;             // 0x141F8FFA8
}

// unit 0x1412A6F40 (577B): remove queued IDs from the RB-tree, destroy them, and flush the deferred list.
namespace {

struct RbNode {
    RbNode* parent;
    RbNode* left;
    RbNode* right;
    std::uint32_t color;
    std::uint32_t pad1C;
    std::int32_t key;
    std::uint32_t pad24;
    void* value;
};

inline RbNode* find_node(RbNode* root, std::int32_t key, RbNode* sentinel) {
    RbNode* cand = sentinel;
    RbNode* cur = root;
    while (cur != nullptr) {
        if (cur->key >= key) {
            cand = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    if (cand == sentinel || key < cand->key) {
        return sentinel;
    }
    return cand;
}

inline RbNode* find_equal(RbNode* root, std::int32_t key, RbNode* sentinel) {
    RbNode* cand = sentinel;
    RbNode* cur = root;
    while (cur != nullptr) {
        if (cur->key < key) {
            cur = cur->right;
        } else if (cur->key > key) {
            cand = cur;
            cur = cur->left;
        } else {
            return cur;
        }
    }
    return cand;
}

} // namespace

// 0x1412A6F40 (577B) - unit_flush_pending_deletes
extern "C" void unit_flush_pending_deletes_1412A6F40() {
    auto* sentinel = reinterpret_cast<RbNode*>(&g_unit_tree_sentinel_141BA7778);
    for (std::uint64_t i = 0; i < g_pending_delete_count_141F8FF78; ++i) {
        const std::int32_t id = static_cast<std::int32_t>(g_pending_delete_ids_141F8FF70[i]);
        auto* root = reinterpret_cast<RbNode*>(g_unit_tree_root_141BA7778);
        RbNode* found = find_node(root, id, sentinel);
        if (found == sentinel) {
            continue;
        }
        void* obj = found->value;
        RbNode* target = find_equal(root, id, sentinel);
        RbNode* dummy_out = nullptr;
        sub_1412A8520(sentinel, &dummy_out, target);
        if (obj != nullptr) {
            auto** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<void(__fastcall*)(void*, std::uint32_t)>(vtbl[0x10 / 8])(obj, 2U);
        }
    }

    g_pending_delete_count_141F8FF78 = 0;
    auto* raw = reinterpret_cast<std::uint8_t*>(g_deferred_list_head_141BA7790);
    while (raw != nullptr && (reinterpret_cast<std::uintptr_t>(raw) & 1ULL) == 0) {
        auto* next = *reinterpret_cast<std::uint8_t**>(raw + 0x38);
        const std::int32_t id = *reinterpret_cast<const std::int32_t*>(raw + 0x08);
        auto* root = reinterpret_cast<RbNode*>(g_unit_tree_root_141BA7778);
        RbNode* target = find_equal(root, id, sentinel);
        RbNode* dummy_out = nullptr;
        sub_1412A8520(sentinel, &dummy_out, target);
        auto** vtbl = *reinterpret_cast<void***>(raw);
        reinterpret_cast<void(__fastcall*)(void*, std::uint32_t)>(vtbl[0])(raw, 0U);
        sub_142362B20(&g_unit_pool_141F8FFA8, raw, 0U, 0U);
        raw = next;
    }
}
