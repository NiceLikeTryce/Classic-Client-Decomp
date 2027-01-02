// 0x141105070 (516B) - Combat_MapInsertEntry  [real=0x141105C70]
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_141106010(void* dst, const void* src); // 0x141106010
extern void sub_141106390(void* sub); // 0x141106390
extern void sub_14036F320(void* tree, void* node); // 0x14036F320

extern const char g_combatMapNodeTag_142C26630[]; // 0x142C26630
extern const char g_combatMapStrTag_142BE7BF8[]; // 0x142BE7BF8
}

namespace {

struct MapNode {
    MapNode* parent;
    MapNode* left;
    MapNode* right;
    uint8_t  color;
    uint8_t  pad19[7];
    uint32_t key;
    uint32_t pad24;
    void*    strPtr;
    uint64_t strLen;
    int64_t  strCap;
    uint8_t  extra[0x28];
};
static_assert(sizeof(MapNode) == 0x68, "MapNode size");

struct MapTree {
    MapNode* root;
    MapNode* minNode;
    MapNode* maxNode;
    uint64_t pad18;
    uint64_t count;
};

struct InsertResult {
    MapNode* node;
    uint8_t  inserted;
};

static MapNode* FindPrev(MapTree* tree, MapNode* node) {
    if (node == tree->minNode) {
        return node;
    }
    if (node->color == 0 && node->parent->parent == node) {
        return node->right;
    }
    if (node->left) {
        MapNode* cur = node->left;
        while (cur->right) {
            cur = cur->right;
        }
        return cur;
    }
    MapNode* p = node->parent;
    while (node == p->left) {
        node = p;
        p = p->parent;
    }
    return p;
}

} // namespace

// 0x141105070 (516B) - Combat_MapInsertEntry
extern "C" void* Combat_MapInsertEntry(uint8_t* treePtr, uint8_t* outPtr, const uint8_t* entryPtr) {
    auto* tree = reinterpret_cast<MapTree*>(treePtr);
    auto* out = reinterpret_cast<InsertResult*>(outPtr);
    uint32_t hash = 0x811C9DC5u;
    for (const char* p = g_combatMapNodeTag_142C26630; *p; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193u;
    }
    (void)hash;

    auto* node = static_cast<MapNode*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(sizeof(MapNode)), 11, g_combatMapNodeTag_142C26630, hash, -6, 0));
    if (node) {
        node->key = *reinterpret_cast<const uint32_t*>(entryPtr);
        sub_141106010(&node->strPtr, entryPtr + 8);
    }

    MapNode* cur = tree->root;
    MapNode* parent = reinterpret_cast<MapNode*>(tree);
    MapNode** link = nullptr;
    MapNode* existing = nullptr;

    if (!cur) {
        link = &parent->right;
    } else {
        uint32_t key = node->key;
        uint32_t curKey = 0;
        do {
            curKey = cur->key;
            parent = cur;
            cur = (key < curKey) ? cur->left : cur->right;
        } while (cur);

        if (key >= curKey) {
            existing = parent;
            if (key <= curKey) {
                goto duplicate;
            }
            link = &parent->right;
        } else {
            MapNode* prev = FindPrev(tree, parent);
            if (prev->key >= node->key) {
                existing = prev;
                goto duplicate;
            }
            link = &parent->left;
            existing = parent;
        }
    }

    if (link) {
        tree->count++;
        node->parent = parent;
        node->left = nullptr;
        node->right = nullptr;
        node->color = 0;
        if (parent == reinterpret_cast<MapNode*>(tree)) {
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

duplicate:
    sub_141106390(node->extra);
    if (node->strCap >= 0) {
        w98d_free_14020b190(node->strPtr, g_combatMapStrTag_142BE7BF8, -6);
        node->strPtr = nullptr;
    }
    w98d_free_14020b190(node, g_combatMapNodeTag_142C26630, -6);
    out->node = existing;
    out->inserted = 0;
    return out;
}
