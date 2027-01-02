#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr const char* kRbNodeTag = ".?AU?$rb_node@VWOWGUID@@@blz@@";

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct GuidRbNode {
    GuidRbNode* parent;
    GuidRbNode* left;
    GuidRbNode* right;
    uint8_t isBlack;
    uint8_t pad19[7];
    WowGuid128 guid;
};

struct GuidRbTree {
    GuidRbNode* root;
    GuidRbNode* leftmost;
    GuidRbNode* rightmost;
    uint64_t pad18;
    uint64_t count;
};

struct GuidInsertPos {
    GuidRbNode* parent;
    GuidRbNode** slot;
};

struct GuidInsertIter {
    GuidRbTree* tree;
    GuidRbNode* hint;
};

static inline uint32_t Fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h = (h ^ static_cast<uint8_t>(*s)) * 0x1000193U;
        ++s;
    }
    return h;
}

static inline bool GuidLess(const WowGuid128& a, const WowGuid128& b) {
    if (a.hi != b.hi) {
        return a.hi < b.hi;
    }
    return a.lo < b.lo;
}

static inline GuidRbNode* NextRbNode(GuidRbNode* node) {
    if (node->right != nullptr) {
        GuidRbNode* cur = node->right;
        while (cur->left != nullptr) {
            cur = cur->left;
        }
        return cur;
    }
    GuidRbNode* cur = node;
    GuidRbNode* parent = cur->parent;
    while (cur == parent->right) {
        cur = parent;
        parent = parent->parent;
    }
    return (cur->right != parent) ? parent : cur;
}

}  // namespace

extern "C" {
void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
GuidInsertPos* sub_1416FF1F0(
    GuidRbTree* tree,
    GuidInsertPos* outPos,
    GuidRbNode* hint,
    const WowGuid128* key);
void sub_14036E720(void* tree, void* node);
GuidInsertIter* sub_1416FC200(
    GuidInsertIter* outRes,
    GuidRbNode* first,
    GuidRbNode* last,
    GuidInsertIter* dest);
}

// 0x1416FC800 (919B) - ui_set_difference_guid_tree
GuidInsertIter* ui_set_difference_guid_tree(
    GuidInsertIter* outIter,
    GuidRbNode* first1,
    GuidRbNode* last1,
    GuidRbNode* first2,
    GuidRbNode* last2,
    GuidInsertIter* dest) {
    while (first1 != last1 && first2 != last2) {
        if (GuidLess(first1->guid, first2->guid)) {
            GuidRbTree* tree = dest->tree;
            GuidInsertPos pos = {};
            sub_1416FF1F0(tree, &pos, dest->hint, &first1->guid);

            GuidRbNode* inserted = nullptr;
            if (pos.slot != nullptr) {
                inserted = static_cast<GuidRbNode*>(
                    sub_14020B0A0(sizeof(GuidRbNode), 0x0B, kRbNodeTag, Fnv1a(kRbNodeTag), -6, 0));
                if (inserted != nullptr) {
                    inserted->guid = first1->guid;
                    ++tree->count;
                    GuidRbNode* parent = pos.parent;
                    inserted->parent = parent;
                    inserted->left = nullptr;
                    inserted->right = nullptr;
                    inserted->isBlack = 0;

                    if (parent == reinterpret_cast<GuidRbNode*>(tree)) {
                        tree->root = inserted;
                        tree->leftmost = inserted;
                        tree->rightmost = inserted;
                    } else {
                        *pos.slot = inserted;
                        if (parent == tree->leftmost && pos.slot == &parent->left) {
                            tree->leftmost = inserted;
                        }
                        if (parent == tree->rightmost && pos.slot == &parent->right) {
                            tree->rightmost = inserted;
                        }
                    }
                    sub_14036E720(tree, inserted);
                }
            } else {
                inserted = pos.parent;
            }

            dest->hint = NextRbNode(inserted);
            first1 = NextRbNode(first1);
        } else if (GuidLess(first2->guid, first1->guid)) {
            first2 = NextRbNode(first2);
        } else {
            first1 = NextRbNode(first1);
            first2 = NextRbNode(first2);
        }
    }

    GuidInsertIter tail = *dest;
    GuidInsertIter tmp = {};
    *outIter = *sub_1416FC200(&tmp, first1, last1, &tail);
    return outIter;
}
