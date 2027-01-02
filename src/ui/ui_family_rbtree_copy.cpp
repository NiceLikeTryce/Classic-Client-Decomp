#include "wow/ui.h"

struct RbNodeI32;

extern "C" {
extern RbNodeI32* sub_14168BA40(void* tree, const RbNodeI32* node, RbNodeI32* parent); // 0x14168ba40
extern RbNodeI32* sub_1417E8A20(void* tree, const RbNodeI32* node, RbNodeI32* parent); // 0x1417e8a20
extern RbNodeI32* sub_141A2A9E0(void* tree, const RbNodeI32* node, RbNodeI32* parent); // 0x141a2a9e0
}

struct R11RbTreeHead {
    void* root;
    void* left;
    void* right;
    uint8_t pad[8];
    uint64_t size;
};

static R11RbTreeHead* UiRbTreeCopyCtor(R11RbTreeHead* self, const R11RbTreeHead* src,
                                       RbNodeI32* (*copyFn)(void*, const RbNodeI32*, RbNodeI32*)) {
    self->left = self;
    self->root = nullptr;
    self->right = self;
    self->pad[0] = 0;
    self->size = 0;
    if (self != src && src->root != nullptr) {
        RbNodeI32* copied = copyFn(self, static_cast<const RbNodeI32*>(src->root), reinterpret_cast<RbNodeI32*>(self));
        self->root = copied;
        auto** leftNode = reinterpret_cast<void**>(copied);
        while (leftNode[1] != nullptr) {
            leftNode = reinterpret_cast<void**>(leftNode[1]);
        }
        self->left = leftNode;
        auto** rightNode = reinterpret_cast<void**>(copied);
        while (rightNode[2] != nullptr) {
            rightNode = reinterpret_cast<void**>(rightNode[2]);
        }
        self->right = rightNode;
        self->size = src->size;
    }
    return self;
}

// 0x14167cfc0 (150B) - ui_rbtree_copy_14167cfc0
extern "C" R11RbTreeHead* sub_14167CFC0(R11RbTreeHead* self, const R11RbTreeHead* src) {
    return UiRbTreeCopyCtor(self, src, &sub_14168BA40);
}

// 0x1417e2680 (150B) - ui_rbtree_copy_1417e2680
extern "C" R11RbTreeHead* sub_1417E2680(R11RbTreeHead* self, const R11RbTreeHead* src) {
    return UiRbTreeCopyCtor(self, src, &sub_1417E8A20);
}

// 0x1419fb500 (150B) - ui_rbtree_copy_1419fb500
extern "C" R11RbTreeHead* sub_1419FB500(R11RbTreeHead* self, const R11RbTreeHead* src) {
    return UiRbTreeCopyCtor(self, src, &sub_141A2A9E0);
}
