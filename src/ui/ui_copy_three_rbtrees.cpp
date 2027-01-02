#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_14168BA40(void* dstTree, void* srcRoot, void* parent); // 0x14168BA40
}

namespace {

struct RbNode {
    RbNode* parent; // +0x00
    RbNode* left;   // +0x08
    RbNode* right;  // +0x10
};

struct RbTree {
    RbNode* root;    // +0x00
    RbNode* leftMost;  // +0x08
    RbNode* rightMost; // +0x10
    uint8_t flag;      // +0x18
    uint8_t pad19[0x07];
    size_t size; // +0x20
};

static_assert(sizeof(RbTree) == 0x28, "RbTree size");

} // namespace

// 0x14167C210 (232B) - ui_copy_three_rbtrees
RbTree* ui_copy_three_rbtrees(RbTree* dst, const RbTree* src) {
    for (int i = 0; i < 3; ++i) {
        RbTree* d = &dst[i];
        const RbTree* s = &src[i];
        d->root = nullptr;
        d->leftMost = reinterpret_cast<RbNode*>(d);
        d->rightMost = reinterpret_cast<RbNode*>(d);
        d->flag = 0;
        d->size = 0;

        if (d != s && s->root != nullptr) {
            auto* cloned = static_cast<RbNode*>(sub_14168BA40(d, s->root, d));
            d->root = cloned;

            RbNode* minNode = cloned;
            while (minNode->left != nullptr) {
                minNode = minNode->left;
            }
            d->leftMost = minNode;

            RbNode* maxNode = cloned;
            while (maxNode->right != nullptr) {
                maxNode = maxNode->right;
            }
            d->rightMost = maxNode;
            d->size = s->size;
        }
    }
    return dst;
}
