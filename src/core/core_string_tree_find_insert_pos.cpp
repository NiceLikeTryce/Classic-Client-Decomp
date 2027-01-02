#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;

struct StringTreeNode {
    StringTreeNode* parent; // +0x00
    StringTreeNode* left; // +0x08
    StringTreeNode* right; // +0x10
    u8 pad18[0x08];
    const char* key; // +0x20
};

struct StringTree {
    StringTreeNode* root; // +0x00
    StringTreeNode* leftmost; // +0x08
};

struct InsertHint {
    StringTreeNode* parent; // +0x00
    StringTreeNode** linkSlot; // +0x08
};

extern "C" StringTreeNode* core_rbtree_prev(StringTreeNode* node); // 0x1403818c0

static inline bool cstrLess(const char* a, const char* b) {
    while (*a != '\0' && *b != '\0') {
        if (*a < *b) {
            return true;
        }
        if (*a > *b) {
            return false;
        }
        ++a;
        ++b;
    }
    return *b != '\0';
}

} // namespace

// 0x1417FBA40 (406B)
extern "C" InsertHint* core_string_tree_find_insert_pos(const StringTree* tree,
                                                        InsertHint* outHint,
                                                        const char* const* keyPtr) {
    StringTreeNode* cur = tree->root;
    StringTreeNode* parent = reinterpret_cast<StringTreeNode*>(const_cast<StringTree*>(tree));
    bool goLeft = true;
    const char* searchKey = *keyPtr;

    while (cur != nullptr) {
        parent = cur;
        if (cstrLess(searchKey, cur->key)) {
            cur = cur->left;
            goLeft = true;
        } else {
            cur = cur->right;
            goLeft = false;
        }
    }

    if (goLeft) {
        if (parent == tree->leftmost) {
            outHint->parent = parent;
            outHint->linkSlot = &parent->left;
            return outHint;
        }
        StringTreeNode* prev = core_rbtree_prev(parent);
        if (cstrLess(prev->key, searchKey)) {
            outHint->parent = parent;
            outHint->linkSlot = &parent->left;
        } else {
            outHint->parent = prev;
            outHint->linkSlot = nullptr;
        }
        return outHint;
    }

    if (cstrLess(parent->key, searchKey)) {
        outHint->parent = parent;
        outHint->linkSlot = &parent->right;
    } else {
        outHint->parent = parent;
        outHint->linkSlot = nullptr;
    }
    return outHint;
}

} // namespace core
} // namespace wow
