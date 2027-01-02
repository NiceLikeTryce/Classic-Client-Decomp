// 0x141136740 (398B) - CombatTestFrustumAaBox
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern void sub_14113FFA0(void* obj, float* outBox, uint16_t idx); // 0x14113FFA0
extern int32_t sub_14159D7F0(void* frustum, const float* box); // 0x14159D7F0
}

namespace {

struct CombatRenderVtbl {
    uint8_t pad00[0x10];
    const float* (*GetAaBox)(void* self, float* scratch);
};

struct CombatRenderWorld {
    uint8_t pad00[0xD540];
    void* frustum;
};
static_assert(offsetof(CombatRenderWorld, frustum) == 0xD540, "CombatRenderWorld::frustum");

struct CombatRenderNode {
    CombatRenderVtbl* vtbl;
    uint32_t flags;
    uint32_t flagsExt;
    uint8_t pad10[8];
    CombatRenderWorld* world;
    uint8_t pad20[0x390];
    uint16_t subIndex;
    uint8_t pad3B2[0x1E];
    uint8_t* modelHolder;
};
static_assert(offsetof(CombatRenderNode, flags) == 0x08, "CombatRenderNode::flags");
static_assert(offsetof(CombatRenderNode, world) == 0x18, "CombatRenderNode::world");
static_assert(offsetof(CombatRenderNode, subIndex) == 0x3B0, "CombatRenderNode::subIndex");
static_assert(offsetof(CombatRenderNode, modelHolder) == 0x3D0, "CombatRenderNode::modelHolder");

} // namespace

// 0x141136740 (398B) - CombatTestFrustumAaBox
extern "C" void CombatTestFrustumAaBox(CombatRenderNode* node) {
    void* frustum = node->world->frustum;
    if (!frustum) {
        return;
    }
    uint32_t f = node->flags;
    if ((f & 0x1001u) != 0x1001u || ((f >> 13) & 1u) != 0 || (f & 4u) == 0) {
        return;
    }
    float box[6]{};
    if (node->flagsExt & 2u) {
        sub_14113FFA0(node, box, node->subIndex);
    } else {
        float scratch[6]{};
        const float* src = node->vtbl->GetAaBox(node, scratch);
        for (int i = 0; i < 6; ++i) {
            box[i] = src[i];
        }
    }
    bool valid = (box[3] >= box[0]) && (box[4] >= box[1]) && (box[5] >= box[2]);
    uint32_t curFlags = node->flags;
    bool hasMesh = false;
    if ((curFlags & 1u) != 0) {
        const uint8_t* mesh = *reinterpret_cast<const uint8_t* const*>(node->modelHolder + 0x1D8);
        hasMesh = *reinterpret_cast<const uint16_t*>(mesh + 0x120) > 0;
    }
    if (hasMesh) {
        if (valid) {
            int32_t vis = sub_14159D7F0(frustum, box);
            node->flags = (node->flags & ~0x800u) | (vis == 0 ? 0x800u : 0u);
        } else {
            node->flags = curFlags & ~0x800u;
        }
    } else if (valid) {
        int32_t vis = sub_14159D7F0(frustum, box);
        node->flags = (node->flags & ~0x800u) | (vis == 0 ? 0x800u : 0u);
    } else {
        node->flags = curFlags | 0x800u;
    }
}
