#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_14020B0A0(size_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_14036E720(void* tree, void* node);
}

namespace {

struct WowGuidKey {
    uint64_t low;
    uint64_t high;
};

struct GuidRbNode {
    GuidRbNode* parent;
    GuidRbNode* left;
    GuidRbNode* right;
    uint8_t isBlack;
    uint8_t pad19[7];
    WowGuidKey key;
};

struct GuidRbTree {
    GuidRbNode* root;
    GuidRbNode* leftmost;
    GuidRbNode* rightmost;
    uint64_t reserved18;
    uint64_t count;
};

struct GuidRbInsertResult {
    GuidRbNode* node;
    uint8_t inserted;
};

inline bool guid_less(const WowGuidKey& a, const WowGuidKey& b) {
    if (a.high != b.high) {
        return a.high < b.high;
    }
    return a.low < b.low;
}

constexpr const char* kRbNodeTag = ".?AU?$rb_node@VWOWGUID@@@blz@@";

} // namespace

// 0x1416787a0 (504B) - guid_rb_tree_insert
GuidRbInsertResult* guid_rb_tree_insert(GuidRbTree* tree, GuidRbInsertResult* out, const WowGuidKey* key) {
    GuidRbNode* cur = tree->root;
    GuidRbNode* parent = reinterpret_cast<GuidRbNode*>(tree);
    bool goLeft = true;

    if (cur != nullptr) {
        do {
            parent = cur;
            if (guid_less(*key, cur->key)) {
                cur = cur->left;
                goLeft = true;
            } else {
                cur = cur->right;
                goLeft = false;
            }
        } while (cur != nullptr);
    }

    GuidRbNode** slot = nullptr;
    if (goLeft) {
        slot = &parent->left;
        if (parent == tree->leftmost) {
            // Fall through to allocate new node as leftmost
        } else {
            GuidRbNode* pred = parent;
            if (pred->isBlack == 0 && pred->parent->parent == pred) {
                pred = pred->right;
            } else if (pred->left != nullptr) {
                pred = pred->left;
                while (pred->right != nullptr) {
                    pred = pred->right;
                }
            } else {
                GuidRbNode* up = pred->parent;
                while (pred == up->left) {
                    pred = up;
                    up = up->parent;
                }
                pred = up;
            }
            if (!guid_less(pred->key, *key)) {
                out->node = pred;
                out->inserted = 0;
                return out;
            }
        }
    } else {
        if (!guid_less(parent->key, *key)) {
            out->node = parent;
            out->inserted = 0;
            return out;
        }
        slot = &parent->right;
    }

    if (slot == nullptr) {
        out->node = parent;
        out->inserted = 0;
        return out;
    }

    uint32_t hash = 0x811C9DC5u;
    const char* p = kRbNodeTag;
    while (*p != '\0') {
        hash ^= static_cast<uint8_t>(*p++);
        hash *= 0x1000193u;
    }
    GuidRbNode* node = static_cast<GuidRbNode*>(
        sub_14020B0A0(0x30, 11, kRbNodeTag, hash, -6, 0));
    if (node != nullptr) {
        node->key = *key;
        ++tree->count;
        node->parent = parent;
        node->left = nullptr;
        node->right = nullptr;
        node->isBlack = 0;

        if (parent == reinterpret_cast<GuidRbNode*>(tree)) {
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
        sub_14036E720(tree, node);
    }

    out->node = node;
    out->inserted = 1;
    return out;
}
