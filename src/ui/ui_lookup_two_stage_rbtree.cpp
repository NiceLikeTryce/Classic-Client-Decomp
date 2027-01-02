#include "wow/ui.h"

#include <cstdint>

namespace {

struct TreeKey128 {
    uint64_t lo;
    uint64_t hi;
};

struct FirstTreeNode {
    uint8_t pad00[0x08];
    const FirstTreeNode* left;
    const FirstTreeNode* right;
    uint64_t pad18;
    TreeKey128 key;
    TreeKey128 mappedKey;
};

struct SecondTreePayload {
    uint8_t data[0x10];
    uint8_t pad10[0x48];
    uint8_t flag;
};

struct SecondTreeNode {
    uint8_t pad00[0x08];
    const SecondTreeNode* left;
    const SecondTreeNode* right;
    uint64_t pad18;
    TreeKey128 key;
    const SecondTreePayload* payload;
};

struct FirstTreeRoot {
    const FirstTreeNode* root;
};

struct SecondTreeRoot {
    const SecondTreeNode* root;
};

static FirstTreeRoot g_primaryKeyTree = {};
static SecondTreeRoot g_secondaryKeyTree = {};

static inline bool key128Less(const TreeKey128& a, const TreeKey128& b) {
    if (a.hi != b.hi) return a.hi < b.hi;
    return a.lo < b.lo;
}

} // namespace

// 0x141871220 (236B) - ui_lookup_two_stage_rbtree
extern "C" bool ui_lookup_two_stage_rbtree(
    const TreeKey128* lookupKey,
    uint8_t outData[16],
    uint8_t* outFlag) {
    const FirstTreeNode* end1 = reinterpret_cast<const FirstTreeNode*>(&g_primaryKeyTree);
    const FirstTreeNode* best1 = end1;
    for (const FirstTreeNode* n = g_primaryKeyTree.root; n != nullptr; ) {
        if (key128Less(n->key, *lookupKey)) {
            n = n->right;
        } else {
            best1 = n;
            n = n->left;
        }
    }
    if (best1 == end1 || key128Less(*lookupKey, best1->key)) {
        return false;
    }

    const SecondTreeNode* end2 = reinterpret_cast<const SecondTreeNode*>(&g_secondaryKeyTree);
    const SecondTreeNode* best2 = end2;
    for (const SecondTreeNode* n = g_secondaryKeyTree.root; n != nullptr; ) {
        if (key128Less(n->key, best1->mappedKey)) {
            n = n->right;
        } else {
            best2 = n;
            n = n->left;
        }
    }
    if (best2 == end2 || key128Less(best1->mappedKey, best2->key)) {
        return false;
    }

    const SecondTreePayload* p = best2->payload;
    for (int i = 0; i < 16; ++i) {
        outData[i] = p->data[i];
    }
    *outFlag = p->flag;
    return true;
}
