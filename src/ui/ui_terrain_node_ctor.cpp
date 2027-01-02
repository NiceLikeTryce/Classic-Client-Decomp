#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_1404E0D20(void* lock); // 0x1404e0d20
}

namespace {
struct UITerrainNode {
    uint64_t vtbl;          // +0x00
    uint64_t parent;        // +0x08
    uint32_t flags0;        // +0x10
    float scale;            // +0x14
    uint32_t flags1;        // +0x18
    uint32_t flags2;        // +0x1c
    float colorR;           // +0x20
    float colorG;           // +0x24
    float colorB;           // +0x28
    uint32_t pad2c;         // +0x2c
    uint32_t visMask;       // +0x30
    uint32_t pad34;         // +0x34
    uint64_t linkA;         // +0x38
    uint64_t linkB;         // +0x40
    uint8_t body[0x68];     // +0x48
    uint64_t lock;          // +0xb0
    uint32_t handle;        // +0xb8
    uint32_t padBc;         // +0xbc
    uint64_t slot0;         // +0xc0
    uint64_t slot1;         // +0xc8
    uint64_t slot2;         // +0xd0
    uint64_t slot3;         // +0xd8
    uint64_t slot4;         // +0xe0
};
static_assert(sizeof(UITerrainNode) == 0xe8, "UITerrainNode size");
}

// 0x141b393a0 (182B) - ui_terrain_node_ctor
extern "C" uint8_t* sub_141B393A0(uint8_t* nodeRaw) {
    auto* node = reinterpret_cast<UITerrainNode*>(nodeRaw);
    node->parent = 0u;
    node->flags0 = 0u;
    node->scale = 1.0f;
    node->flags1 = 0u;
    node->flags2 = 0u;
    node->colorR = 1.0f;
    node->colorG = 1.0f;
    node->colorB = 1.0f;
    node->visMask = 0x10101u;
    node->linkA = 0u;
    node->linkB = 0u;
    memset(node->body, 0, sizeof(node->body));
    sub_1404E0D20(&node->lock);
    node->handle = 0xffffffffu;
    node->slot0 = 0u;
    node->slot1 = 0u;
    node->slot2 = 0u;
    node->slot3 = 0u;
    node->slot4 = 0u;
    return nodeRaw;
}
