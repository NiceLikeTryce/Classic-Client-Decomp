#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct IntTreeNode {
    IntTreeNode* parent; // +0x00
    IntTreeNode* left; // +0x08
    IntTreeNode* right; // +0x10
    u64 reserved18; // +0x18
    u32 key; // +0x20
    u32 pad24;
};

struct IntTree {
    IntTreeNode* root; // +0x00
    IntTreeNode* leftmost; // +0x08
    IntTreeNode* rightmost; // +0x10
    u64 pad18;
    u64 count; // +0x20
};

struct InsertHint {
    IntTreeNode* parent; // +0x00
    IntTreeNode** linkSlot; // +0x08
};

extern "C" {
IntTreeNode* core_rbtree_prev(IntTreeNode* node); // 0x1403818c0
IntTreeNode* core_rbtree_next(IntTreeNode* node); // 0x1408a6db0
}

static InsertHint* findHintNoPos(IntTree* tree, InsertHint* outHint, u32 key) {
    IntTreeNode* cur = tree->root;
    IntTreeNode* parent = reinterpret_cast<IntTreeNode*>(tree);
    bool goLeft = true;
    while (cur != nullptr) {
        parent = cur;
        goLeft = (key < cur->key);
        cur = goLeft ? cur->left : cur->right;
    }

    if (goLeft) {
        if (parent == tree->leftmost) {
            outHint->parent = parent;
            outHint->linkSlot = &parent->left;
            return outHint;
        }
        IntTreeNode* prev = core_rbtree_prev(parent);
        if (prev->key < key) {
            outHint->parent = parent;
            outHint->linkSlot = &parent->left;
        } else {
            outHint->parent = prev;
            outHint->linkSlot = nullptr;
        }
        return outHint;
    }

    if (parent->key < key) {
        outHint->parent = parent;
        outHint->linkSlot = &parent->right;
    } else {
        outHint->parent = parent;
        outHint->linkSlot = nullptr;
    }
    return outHint;
}

} // namespace

// 0x1424930E0 (378B)
extern "C" InsertHint* core_int_tree_hint_insert_pos(IntTree* tree, InsertHint* outHint,
                                                     IntTreeNode* hint, const u32* keyPtr) {
    IntTreeNode* head = reinterpret_cast<IntTreeNode*>(tree);
    if (tree->count == 0) {
        outHint->parent = head;
        outHint->linkSlot = &head->left;
        return outHint;
    }

    const u32 key = *keyPtr;
    if (hint == tree->leftmost) {
        if (key < hint->key) {
            outHint->parent = hint;
            outHint->linkSlot = &hint->left;
            return outHint;
        }
        return findHintNoPos(tree, outHint, key);
    }

    if (hint == head) {
        IntTreeNode* right = tree->rightmost;
        if (right->key < key) {
            outHint->parent = right;
            outHint->linkSlot = &right->right;
            return outHint;
        }
        return findHintNoPos(tree, outHint, key);
    }

    if (key < hint->key) {
        IntTreeNode* prev = core_rbtree_prev(hint);
        if (prev->key < key) {
            if (prev->right == nullptr) {
                outHint->parent = prev;
                outHint->linkSlot = &prev->right;
            } else {
                outHint->parent = hint;
                outHint->linkSlot = &hint->left;
            }
            return outHint;
        }
        return findHintNoPos(tree, outHint, key);
    }

    if (key > hint->key) {
        IntTreeNode* next = core_rbtree_next(hint);
        if (next == head || key < next->key) {
            if (hint->right == nullptr) {
                outHint->parent = hint;
                outHint->linkSlot = &hint->right;
            } else {
                outHint->parent = next;
                outHint->linkSlot = &next->left;
            }
            return outHint;
        }
    }

    return findHintNoPos(tree, outHint, key);
}

} // namespace core
} // namespace wow
