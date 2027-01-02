#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141AA4470(void* owner, const void* bounds, float density, uint32_t zero); // 0x141AA4470
void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
void sub_14036E720(void* tree); // 0x14036E720
extern const char g_particulateNodeTag_142C3D0C0[]; // 0x142C3D0C0
}

namespace {

struct ParticulateVol {
    uint8_t pad00[0x11D4];
    uint32_t active; // +0x11D4
    uint8_t pad11D8[0x21C];
    uint32_t flags; // +0x13F4
};

struct VolumeRbNode {
    VolumeRbNode* parent; // +0x00
    VolumeRbNode* left;   // +0x08
    VolumeRbNode* right;  // +0x10
    uint8_t color;        // +0x18
    uint8_t pad19[0x07];
    const void* key;     // +0x20
    ParticulateVol* val; // +0x28
};

struct VolumeRbTree {
    VolumeRbNode* root;      // +0x00
    VolumeRbNode* leftMost;  // +0x08
    VolumeRbNode* rightMost; // +0x10
    uint8_t pad18[0x08];
    size_t size; // +0x20
};

struct ParticulateMgr {
    uint8_t pad00[0x68];
    VolumeRbTree tree; // +0x68
};

static inline uint32_t fnv1a_hash(const char* str) {
    uint32_t h = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(str); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

} // namespace

// 0x141AA47F0 (343B) - ui_insert_particulate_volume
ParticulateVol* ui_insert_particulate_volume(ParticulateMgr* mgr, const void* key,
                                             const void* bounds, float density) {
    auto* vol = static_cast<ParticulateVol*>(sub_141AA4470(mgr, bounds, density, 0u));
    vol->active = 1u;
    vol->flags |= 2u;

    VolumeRbTree* tree = &mgr->tree;
    auto* node = static_cast<VolumeRbNode*>(
        sub_14020B0A0(0x30u, 0x0Bu, g_particulateNodeTag_142C3D0C0,
                      fnv1a_hash(g_particulateNodeTag_142C3D0C0), 0xFFFFFFFAu, 0u));
    if (node != nullptr) {
        node->key = key;
        node->val = vol;
    }

    auto* sentinel = reinterpret_cast<VolumeRbNode*>(tree);
    VolumeRbNode* parent = sentinel;
    VolumeRbNode* cur = tree->root;
    bool goRight = false;
    while (cur != nullptr) {
        parent = cur;
        goRight = (node->key >= cur->key);
        cur = goRight ? cur->right : cur->left;
    }

    ++tree->size;
    node->parent = parent;
    node->left = nullptr;
    node->right = nullptr;
    node->color = 0u;

    if (parent == sentinel) {
        tree->root = node;
        tree->leftMost = node;
        tree->rightMost = node;
    } else if (!goRight) {
        parent->left = node;
        if (parent == tree->leftMost) {
            tree->leftMost = node;
        }
    } else {
        parent->right = node;
        if (parent == tree->rightMost) {
            tree->rightMost = node;
        }
    }

    sub_14036E720(tree);
    return vol;
}
