// 0x1412a6e30 (265B) - unit_destroy_tracked_node_list  [real=0x1412a6e30]
// Matches 0x1412a6e30: walks an intrusive linked list of tracked nodes, removes each from the global RB-tree, invokes virtual destroy, and frees back to the pool.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitTrackedNode;

struct UnitRbNode {
    UnitRbNode* parent;
    UnitRbNode* left;
    UnitRbNode* right;
    uint8_t pad18[0x08];
    int32_t key;
};
static_assert(offsetof(UnitRbNode, left) == 0x08, "left offset");
static_assert(offsetof(UnitRbNode, right) == 0x10, "right offset");
static_assert(offsetof(UnitRbNode, key) == 0x20, "key offset");

struct UnitTrackedNode {
    void** vtable;
    int32_t key;
    uint8_t pad0C[0x2C];
    UnitTrackedNode* next;
};
static_assert(offsetof(UnitTrackedNode, key) == 0x08, "key offset");
static_assert(offsetof(UnitTrackedNode, next) == 0x38, "next offset");

} // namespace

extern "C" void sub_1412A8520(void* tree, UnitRbNode* node, UnitRbNode** outNext);
extern "C" void sub_142362B20(void* pool, void* ptr, uint32_t arg2, uint32_t arg3);

extern "C" UnitRbNode g_unit_tracked_tree_sentinel;
extern "C" UnitRbNode* g_unit_tracked_tree_root;
extern "C" uintptr_t g_unit_tracked_list_head;
extern "C" uint8_t g_unit_tracked_node_pool[];

extern "C" void unit_destroy_tracked_node_list() {
    uintptr_t raw = g_unit_tracked_list_head;
    UnitTrackedNode* cur = nullptr;
    if ((raw & 1u) == 0u && raw != 0u) {
        cur = reinterpret_cast<UnitTrackedNode*>(raw);
    }

    while (cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0u) {
        UnitTrackedNode* next = cur->next;
        UnitRbNode* iter = g_unit_tracked_tree_root;
        UnitRbNode* candidate = &g_unit_tracked_tree_sentinel;
        int32_t key = cur->key;
        bool exact = false;

        while (iter != nullptr) {
            if (iter->key < key) {
                iter = iter->right;
            } else if (iter->key > key) {
                candidate = iter;
                iter = iter->left;
            } else {
                exact = true;
                break;
            }
        }

        UnitRbNode* eraseNode = candidate;
        if (exact) {
            eraseNode = iter;
            UnitRbNode* successor = iter->right;
            if (successor != nullptr) {
                while (successor->left != nullptr) {
                    successor = successor->left;
                }
            } else {
                UnitRbNode* p = iter->parent;
                UnitRbNode* c = iter;
                while (c == p->right) {
                    c = p;
                    p = p->parent;
                }
                successor = (c->right != p) ? p : c;
            }
            (void)successor;
        }

        UnitRbNode* outNext = nullptr;
        sub_1412A8520(&g_unit_tracked_tree_sentinel, eraseNode, &outNext);

        using DestroyFn = void (*)(UnitTrackedNode*, uint32_t);
        reinterpret_cast<DestroyFn>(cur->vtable[0])(cur, 0u);
        sub_142362B20(g_unit_tracked_node_pool, cur, 0u, 0u);
        cur = next;
    }
}
