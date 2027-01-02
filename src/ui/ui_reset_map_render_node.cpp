#include "wow/ui.h"

struct MapRenderNode {
    void* vtable;            // 0x00
    uint8_t baseData[0x268];
    uint8_t nodeFlags;       // 0x270
    uint8_t pad271[0x03];
    uint64_t slot274;        // 0x274
    uint64_t slot27C;        // 0x27C
    uint32_t slot284;        // 0x284
    float scaleA;            // 0x288
    uint32_t pad28C;
    float scaleB;            // 0x290
    uint32_t pad294;
    uint64_t slot298;        // 0x298
    uint64_t slot2A0;        // 0x2A0
    uint64_t slot2A8;        // 0x2A8
    uint64_t slot2B0;        // 0x2B0
    uint64_t slot2B8;        // 0x2B8
    uint64_t slot2C0;        // 0x2C0
    uint32_t slot2C8;        // 0x2C8
    uint32_t pad2CC;
    uint64_t slot2D0;        // 0x2D0
    uint32_t slot2D8;        // 0x2D8
    uint32_t pad2DC;
    uint32_t slot2E0;        // 0x2E0
    uint32_t pad2E4;
    uint32_t slot2E8;        // 0x2E8
    uint32_t pad2EC;
    uint64_t slot2F0;        // 0x2F0
    uint32_t slot2F8;        // 0x2F8
    uint32_t pad2FC;
    uint32_t slot300;        // 0x300
    uint32_t pad304;
    uint32_t slot308;        // 0x308
    uint32_t pad30C;
    uint64_t slot310;        // 0x310
    uint32_t slot318;        // 0x318
    uint32_t pad31C;
    uint32_t slot320;        // 0x320
    uint32_t pad324;
    uint32_t slot328;        // 0x328
    uint32_t pad32C;
    uint64_t slot330;        // 0x330
    uint32_t slot338;        // 0x338
    uint32_t pad33C;
    uint32_t slot340;        // 0x340
    uint32_t pad344;
    uint32_t slot348;        // 0x348
    uint32_t pad34C;
    uint64_t slot350;        // 0x350
    uint32_t slot358;        // 0x358
    uint32_t pad35C;
    uint32_t slot360;        // 0x360
};

extern void* g_mapRenderNodeVtable_142832E08; // 0x142832E08

// 0x141B6EBA0
extern "C" void sub_141B6EBA0(MapRenderNode* node);

// 0x141b769c0 (251B) - ui_reset_map_render_node
extern "C" MapRenderNode* sub_141B769C0(MapRenderNode* node) {
    sub_141B6EBA0(node);
    node->vtable = &g_mapRenderNodeVtable_142832E08;
    node->nodeFlags &= 0xFCu;
    node->slot274 = 0;
    node->slot27C = 0;
    node->slot284 = 0;
    node->scaleA = 1.0f;
    node->pad28C = 0;
    node->scaleB = 1.0f;
    node->pad294 = 0;
    node->slot298 = 0;
    node->slot2A0 = 0;
    node->slot2A8 = 0;
    node->slot2B0 = 0;
    node->slot2B8 = 0;
    node->slot2C0 = 0;
    node->slot2C8 = 0;
    node->slot2D0 = 0;
    node->slot2D8 = 0;
    node->slot2E0 = 0;
    node->slot2E8 = 0;
    node->slot2F0 = 0;
    node->slot2F8 = 0;
    node->slot300 = 0;
    node->slot308 = 0;
    node->slot310 = 0;
    node->slot318 = 0;
    node->slot320 = 0;
    node->slot328 = 0;
    node->slot330 = 0;
    node->slot338 = 0;
    node->slot340 = 0;
    node->slot348 = 0;
    node->slot350 = 0;
    node->slot358 = 0;
    node->slot360 = 0;
    return node;
}
