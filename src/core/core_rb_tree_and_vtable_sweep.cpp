#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct CoreRbNode {
    CoreRbNode* parent;
    CoreRbNode* left;
    CoreRbNode* right;
    u8 color;
};

struct CoreRbTree {
    CoreRbNode* root;
    CoreRbNode* leftmost;
    CoreRbNode* rightmost;
    u64 count;
};

struct CoreVtblHolder {
    const void* primaryVtbl;
    u8 pad08[0x20];
    const void* secondaryVtbl;
    u8 pad30[0x1A8];
    const void* tertiaryVtbl;
};

struct CoreGlobalRefPool {
    u32 refCount;
};

struct CoreScopedNode {
    const void* vtbl;
    u8 pad08[0x28];
    u8 hasActive;
};

struct CoreOptionalHeap {
    i32 state;
    void* ptr;
    u64 size;
};

extern "C" {
void core_rb_rebalance_erase(CoreRbTree* tree); // 0x14036E440
void core_mem_free_tagged(void* ptr, const char* typeTag, i32 line, i32 flags); // 0x14020B190
void core_icall_nop(); // 0x1401FE520
void core_pool_release(void* pool, void* obj, i32 flagA, i32 flagB); // 0x142362B20
void core_atexit_register(void (*func)()); // 0x1404FDD34

void core_base_dtor_1717310(void* obj); // 0x141717310
void core_base_dtor_2432d00(void* obj); // 0x142432D00
void core_base_dtor_08e81a0(void* obj); // 0x1408E81A0

extern const char g_core_rb_tag_b[]; // 0x142C2AF60
extern const void* g_core_vtbl_a0[]; // 0x142811BA0
extern const void* g_core_vtbl_a1[]; // 0x142811E10
extern const void* g_core_vtbl_a2[]; // 0x142811EF8
extern u8 g_core_pool_a[]; // 0x1431EFBF0

extern const void* g_core_vtbl_b0[]; // 0x142813510
extern const void* g_core_vtbl_b1[]; // 0x142813780
extern const void* g_core_vtbl_b2[]; // 0x142813868
extern u8 g_core_pool_b[]; // 0x1431EFDE8

extern const void* g_core_vtbl_c0[]; // 0x14296CB30
extern const void* g_core_vtbl_c1[]; // 0x14296CD78
extern const void* g_core_vtbl_c2[]; // 0x14296CE60
extern u8 g_core_pool_c[]; // 0x143364DD0

extern const void* g_core_vtbl_d0[]; // 0x14296EA80
extern const void* g_core_vtbl_d1[]; // 0x14296EC98
extern const void* g_core_vtbl_d2[]; // 0x14296ED80
extern u8 g_core_pool_d[]; // 0x143364F20

extern const void* g_core_vtbl_e0[]; // 0x14296F2A8
extern const void* g_core_vtbl_e1[]; // 0x14296F4D8
extern const void* g_core_vtbl_e2[]; // 0x14296F5C0
extern u8 g_core_pool_e[]; // 0x143364F80

extern u32 g_core_once_counter; // 0x142CA54B4
extern void (*g_core_atexit_cb_0)(); // 0x1425AA670
extern void (*g_core_atexit_cb_1)(); // 0x1425B75D0
extern void (*g_core_atexit_cb_2)(); // 0x1425B9840
extern void (*g_core_atexit_cb_3)(); // 0x1425BD350
extern void (*g_core_atexit_cb_4)(); // 0x1425BE590
extern void (*g_core_atexit_cb_5)(); // 0x1425BFC80
extern void (*g_core_atexit_cb_6)(); // 0x1425C0CC0
extern void (*g_core_atexit_cb_7)(); // 0x1425C7850
extern void (*g_core_atexit_cb_8)(); // 0x1425CCB00
extern void (*g_core_atexit_cb_9)(); // 0x1425CED70

extern CoreOptionalHeap g_core_heap_slot_0; // 0x142CA55A0
extern CoreOptionalHeap g_core_heap_slot_1; // 0x142F33E60
extern CoreOptionalHeap g_core_heap_slot_2; // 0x142F33E80
extern CoreOptionalHeap g_core_heap_slot_3; // 0x142F343D8
extern CoreOptionalHeap g_core_heap_slot_4; // 0x1431F53F0
extern CoreOptionalHeap g_core_heap_slot_5; // 0x1431F5E80
extern const char g_core_heap_release_tag[]; // 0x1425E1BB0
}

// 0x1414383B0 (445B) - Erase node from core red-black tree and return successor
CoreRbNode* core_rb_tree_erase(CoreRbTree* tree, CoreRbNode* node) {
    CoreRbNode* successor = node;
    if (node->right) {
        successor = node->right;
        while (successor->left) {
            successor = successor->left;
        }
    } else {
        CoreRbNode* p = node->parent;
        while (successor == p->right) {
            successor = p;
            p = p->parent;
        }
        if (successor->right != p) {
            successor = p;
        }
    }

    CoreRbNode* child = nullptr;
    if (node->left && node->right) {
        child = successor->right;
        node->left->parent = successor;
        successor->left = node->left;
        if (node->right != successor) {
            CoreRbNode* sp = successor->parent;
            if (child) child->parent = sp;
            sp->left = child;
            successor->right = node->right;
            node->right->parent = successor;
        }
        if (tree->root == node) tree->root = successor;
        else if (node->parent->left == node) node->parent->left = successor;
        else node->parent->right = successor;
        successor->parent = node->parent;
        u8 c = successor->color;
        successor->color = node->color;
        node->color = c;
    } else {
        child = node->left ? node->left : node->right;
        if (child) child->parent = node->parent;
        if (tree->root == node) tree->root = child;
        else if (node->parent->left == node) node->parent->left = child;
        else node->parent->right = child;
        if (tree->leftmost == node) {
            if (!node->right) tree->leftmost = node->parent;
            else {
                CoreRbNode* mn = child;
                while (mn->left) mn = mn->left;
                tree->leftmost = mn;
            }
        }
        if (tree->rightmost == node) {
            if (!node->left) tree->rightmost = node->parent;
            else {
                CoreRbNode* mx = child;
                while (mx->right) mx = mx->right;
                tree->rightmost = mx;
            }
        }
    }

    if (node->color == 1) {
        core_rb_rebalance_erase(tree);
    }
    core_mem_free_tagged(node, g_core_rb_tag_b, -6, 0);
    --tree->count;
    return successor;
}

static CoreVtblHolder* core_scalar_dtor_impl(
    CoreVtblHolder* self, i32 flags,
    const void* v0, const void* v1, const void* v2,
    void (*baseDtor)(void*), void* pool)
{
    self->primaryVtbl = v0;
    self->secondaryVtbl = v1;
    self->tertiaryVtbl = v2;
    baseDtor(self);
    if (flags & 1) {
        if (flags & 4) {
            core_icall_nop();
        } else {
            core_pool_release(pool, self, 0, 0);
        }
    }
    return self;
}

// 0x1418AEA60 (129B) - Core scalar deleting destructor variant A
CoreVtblHolder* core_vtbl_dtor_a(CoreVtblHolder* self, i32 flags) {
    return core_scalar_dtor_impl(self, flags, g_core_vtbl_a0, g_core_vtbl_a1, g_core_vtbl_a2, core_base_dtor_1717310, g_core_pool_a);
}

// 0x1418C2FF0 (129B) - Core scalar deleting destructor variant B
CoreVtblHolder* core_vtbl_dtor_b(CoreVtblHolder* self, i32 flags) {
    return core_scalar_dtor_impl(self, flags, g_core_vtbl_b0, g_core_vtbl_b1, g_core_vtbl_b2, core_base_dtor_1717310, g_core_pool_b);
}

// 0x142435310 (129B) - Core scalar deleting destructor variant C
CoreVtblHolder* core_vtbl_dtor_c(CoreVtblHolder* self, i32 flags) {
    return core_scalar_dtor_impl(self, flags, g_core_vtbl_c0, g_core_vtbl_c1, g_core_vtbl_c2, core_base_dtor_2432d00, g_core_pool_c);
}

// 0x142449B50 (129B) - Core scalar deleting destructor variant D
CoreVtblHolder* core_vtbl_dtor_d(CoreVtblHolder* self, i32 flags) {
    return core_scalar_dtor_impl(self, flags, g_core_vtbl_d0, g_core_vtbl_d1, g_core_vtbl_d2, core_base_dtor_08e81a0, g_core_pool_d);
}

// 0x14244BCE0 (129B) - Core scalar deleting destructor variant E
CoreVtblHolder* core_vtbl_dtor_e(CoreVtblHolder* self, i32 flags) {
    return core_scalar_dtor_impl(self, flags, g_core_vtbl_e0, g_core_vtbl_e1, g_core_vtbl_e2, core_base_dtor_08e81a0, g_core_pool_e);
}

static void core_once_register(void (*cb)()) {
    u32 count = g_core_once_counter + 1;
    g_core_once_counter = count;
    if (count == 1) {
        core_icall_nop();
    }
    core_atexit_register(cb);
}

// 0x140192780 (44B) - Register global destructor 0
void core_once_register_0() { core_once_register(g_core_atexit_cb_0); }
// 0x1401BD3A0 (44B) - Register global destructor 1
void core_once_register_1() { core_once_register(g_core_atexit_cb_1); }
// 0x1401CDEA0 (44B) - Register global destructor 2
void core_once_register_2() { core_once_register(g_core_atexit_cb_2); }
// 0x1401DB5B0 (44B) - Register global destructor 3
void core_once_register_3() { core_once_register(g_core_atexit_cb_3); }
// 0x1401DC5C0 (44B) - Register global destructor 4
void core_once_register_4() { core_once_register(g_core_atexit_cb_4); }
// 0x1401DEAA0 (44B) - Register global destructor 5
void core_once_register_5() { core_once_register(g_core_atexit_cb_5); }
// 0x1401E0830 (44B) - Register global destructor 6
void core_once_register_6() { core_once_register(g_core_atexit_cb_6); }
// 0x1401E7CD0 (44B) - Register global destructor 7
void core_once_register_7() { core_once_register(g_core_atexit_cb_7); }
// 0x1401F5250 (44B) - Register global destructor 8
void core_once_register_8() { core_once_register(g_core_atexit_cb_8); }
// 0x1401FD6D0 (44B) - Register global destructor 9
void core_once_register_9() { core_once_register(g_core_atexit_cb_9); }

static void core_release_optional_heap(CoreOptionalHeap* slot) {
    if (slot->size == 3 && slot->ptr) {
        core_mem_free_tagged(slot->ptr, g_core_heap_release_tag, 0x25, 0);
    }
    slot->ptr = nullptr;
    slot->size = 0;
    slot->state = 0;
}

// 0x1425AA2C0 (68B) - Release global optional buffer 0
void core_release_heap_slot_0() { core_release_optional_heap(&g_core_heap_slot_0); }
// 0x1425B81A0 (68B) - Release global optional buffer 1
void core_release_heap_slot_1() { core_release_optional_heap(&g_core_heap_slot_1); }
// 0x1425B8200 (68B) - Release global optional buffer 2
void core_release_heap_slot_2() { core_release_optional_heap(&g_core_heap_slot_2); }
// 0x1425B82B0 (68B) - Release global optional buffer 3
void core_release_heap_slot_3() { core_release_optional_heap(&g_core_heap_slot_3); }
// 0x1425C8750 (68B) - Release global optional buffer 4
void core_release_heap_slot_4() { core_release_optional_heap(&g_core_heap_slot_4); }
// 0x1425C88D0 (68B) - Release global optional buffer 5
void core_release_heap_slot_5() { core_release_optional_heap(&g_core_heap_slot_5); }
