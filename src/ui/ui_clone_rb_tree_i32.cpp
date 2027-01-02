#include "wow/ui.h"

struct RbNodeI32 {
    RbNodeI32* parent;
    RbNodeI32* left;
    RbNodeI32* right;
    uint8_t color;
    uint8_t pad19[0x07];
    int32_t key;
    uint32_t pad24;
};

static inline uint32_t HashFnv1a(const char* text) {
    uint32_t hash = 0x811C9DC5u;
    while (*text != '\0') {
        hash = (hash ^ static_cast<uint8_t>(*text++)) * 0x01000193u;
    }
    return hash;
}

// 0x14020B0A0
extern "C" void* sub_14020B0A0(size_t size, uint32_t alignment, const char* tag,
                               uint32_t line, uint32_t flags, uint32_t hash);

// 0x14168ba40 (224B) - ui_clone_rb_tree_i32
extern "C" RbNodeI32* sub_14168BA40(void* tree, const RbNodeI32* node, RbNodeI32* parent) {
    if (node == nullptr) {
        return nullptr;
    }
    const char* tag = ".?AU?$rb_node@H@blz@@";
    auto* copy = static_cast<RbNodeI32*>(
        sub_14020B0A0(0x28, 0x0Bu, tag, 0xFFFFFFFAu, 0, HashFnv1a(tag)));
    if (copy != nullptr) {
        copy->key = node->key;
        copy->parent = parent;
    }
    copy->left = sub_14168BA40(tree, node->left, copy);
    copy->right = sub_14168BA40(tree, node->right, copy);
    copy->color = node->color;
    return copy;
}

// 0x141a2a9e0 (224B) - ui_clone_rb_tree_bonus_stat
extern "C" RbNodeI32* sub_141A2A9E0(void* tree, const RbNodeI32* node, RbNodeI32* parent) {
    if (node == nullptr) {
        return nullptr;
    }
    const char* tag = ".?AU?$rb_node@W4bonusStatIndex@@@blz@@";
    auto* copy = static_cast<RbNodeI32*>(
        sub_14020B0A0(0x28, 0x0Bu, tag, 0xFFFFFFFAu, 0, HashFnv1a(tag)));
    if (copy != nullptr) {
        copy->key = node->key;
        copy->parent = parent;
    }
    copy->left = sub_141A2A9E0(tree, node->left, copy);
    copy->right = sub_141A2A9E0(tree, node->right, copy);
    copy->color = node->color;
    return copy;
}
