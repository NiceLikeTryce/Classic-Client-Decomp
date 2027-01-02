// 0x1417FBA40 (406B) - UI_FindTreeInsertSlotByKey  [real=0x1417FBA40]
#include "wow/ui.h"
#include <cstdint>
#include <cstring>

struct UITreeNode {
    uint8_t pad00[0x08];
    UITreeNode* left;   // 0x08
    UITreeNode* right;  // 0x10
    uint8_t pad18[0x08];
    const char* key;    // 0x20
};
static_assert(offsetof(UITreeNode, left) == 0x08, "left offset");
static_assert(offsetof(UITreeNode, right) == 0x10, "right offset");
static_assert(offsetof(UITreeNode, key) == 0x20, "key offset");

extern "C" {
extern UITreeNode* sub_1403818C0(UITreeNode* node); // 0x1403818C0
}

struct UITreeHeader {
    UITreeNode* root;   // 0x00
    UITreeNode* leftmost;// 0x08
};
static_assert(sizeof(UITreeHeader) == 0x10, "UITreeHeader size");

struct UITreeInsertHint {
    UITreeNode* parent;
    UITreeNode** slot;
};
static_assert(sizeof(UITreeInsertHint) == 0x10, "UITreeInsertHint size");

// 0x1417FBA40 (406B) - UI_FindTreeInsertSlotByKey
extern "C" UITreeInsertHint* UI_FindTreeInsertSlotByKey(
    UITreeHeader* tree,
    UITreeInsertHint* out,
    const char* const* keyPtr)
{
    const char* key = *keyPtr;
    UITreeNode* cur = tree->root;
    UITreeNode* parent = reinterpret_cast<UITreeNode*>(tree);
    bool wentLeft = false;

    while (cur != nullptr) {
        parent = cur;
        if (std::strcmp(key, cur->key) < 0) {
            cur = cur->left;
            wentLeft = true;
        } else {
            cur = cur->right;
            wentLeft = false;
        }
    }

    if (!wentLeft) {
        if (std::strcmp(parent->key, key) < 0) {
            out->parent = parent;
            out->slot = &parent->right;
        } else {
            out->parent = parent;
            out->slot = nullptr;
        }
        return out;
    }

    if (parent == tree->leftmost) {
        out->parent = parent;
        out->slot = &parent->left;
        return out;
    }

    UITreeNode* prev = sub_1403818C0(parent);
    if (std::strcmp(prev->key, key) < 0) {
        out->parent = parent;
        out->slot = &parent->left;
    } else {
        out->parent = prev;
        out->slot = nullptr;
    }
    return out;
}
