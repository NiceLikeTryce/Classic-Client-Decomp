// 0x14138CF30 (420B) - Unit_RbTreeInsertGuid  [real=0x14138DB30]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* sub_1403824C0(void* node); // 0x1403824C0
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_14036F320(void* tree, void* node); // 0x14036F320

extern const char g_unitRbGuidTag_142C2AA50[]; // 0x142C2AA50
}

namespace {

struct GuidKeyVal {
    uint64_t lo;
    uint64_t hi;
    uint64_t valLo;
    uint64_t valHi;
};

struct GuidNode {
    GuidNode*  parent;
    GuidNode*  left;
    GuidNode*  right;
    uint8_t    color;
    uint8_t    pad19[7];
    GuidKeyVal entry;
};
static_assert(sizeof(GuidNode) == 0x40, "GuidNode size");

struct GuidTree {
    GuidNode* root;
    GuidNode* minNode;
    GuidNode* maxNode;
    uint64_t  pad18;
    uint64_t  count;
};

struct InsertOut {
    GuidNode* node;
    uint8_t   inserted;
};

static inline bool GuidLess(const GuidKeyVal& a, const GuidKeyVal& b) {
    if (a.hi != b.hi) {
        return a.hi < b.hi;
    }
    return a.lo < b.lo;
}

} // namespace

// 0x14138CF30 (420B) - Unit_RbTreeInsertGuid
extern "C" void* Unit_RbTreeInsertGuid(uint8_t* treePtr, uint8_t* outPtr, const uint8_t* keyPtr) {
    auto* tree = reinterpret_cast<GuidTree*>(treePtr);
    auto* out = reinterpret_cast<InsertOut*>(outPtr);
    const auto* key = reinterpret_cast<const GuidKeyVal*>(keyPtr);

    GuidNode* cur = tree->root;
    GuidNode* parent = reinterpret_cast<GuidNode*>(tree);
    GuidNode** link = nullptr;

    if (cur) {
        bool wentLeft = false;
        do {
            parent = cur;
            if (GuidLess(*key, cur->entry)) {
                cur = cur->left;
                wentLeft = true;
            } else {
                cur = cur->right;
                wentLeft = false;
            }
        } while (cur);

        if (!wentLeft) {
            if (!GuidLess(parent->entry, *key)) {
                out->node = parent;
                out->inserted = 0;
                return out;
            }
            link = &parent->right;
        } else {
            if (parent == tree->minNode) {
                link = &parent->left;
            } else {
                auto* prev = static_cast<GuidNode*>(sub_1403824C0(parent));
                if (!GuidLess(prev->entry, *key)) {
                    out->node = prev;
                    out->inserted = 0;
                    return out;
                }
                link = &parent->left;
            }
        }
    } else {
        link = &parent->right;
    }

    uint32_t hash = 0x811C9DC5u;
    for (const char* p = g_unitRbGuidTag_142C2AA50; *p; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193u;
    }

    auto* node = static_cast<GuidNode*>(w98d_alloc_z_14020b0a0(sizeof(GuidNode), 11, g_unitRbGuidTag_142C2AA50, hash, -6, 0));
    if (node) {
        node->entry = *key;
    }
    tree->count++;
    node->parent = parent;
    node->left = nullptr;
    node->right = nullptr;
    node->color = 0;

    if (parent == reinterpret_cast<GuidNode*>(tree)) {
        tree->root = node;
        tree->minNode = node;
    } else {
        *link = node;
        if (parent == tree->minNode && link == &parent->left) {
            tree->minNode = node;
        }
    }
    if (parent == tree->maxNode && link == &parent->right) {
        tree->maxNode = node;
    }
    sub_14036F320(tree, node);
    out->node = node;
    out->inserted = 1;
    return out;
}
