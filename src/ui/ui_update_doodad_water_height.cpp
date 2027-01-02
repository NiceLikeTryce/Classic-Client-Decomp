#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern bool sub_141AB7140(void* map, const float* pos, uint32_t* outId, float* outHeight); // 0x141ab7140
extern bool sub_142511AB0(uint32_t id); // 0x142511ab0
}

namespace {
struct UIDoodadWaterNode {
    uint8_t pad00[0x18];
    void* map;              // +0x18
    uint8_t pad20[0x1c];
    uint32_t flags;         // +0x3c
    uint8_t pad40[0x18];
    float minZ;             // +0x58
    uint8_t pad5c[0x08];
    float maxZ;             // +0x64
    uint8_t pad68[0x0c];
    float pos[3];           // +0x74
    float waterZ;           // +0x80
    uint8_t pad84[0x78];
    uint16_t liquidId;      // +0xfc
};
}

// 0x141a88480 (176B) - ui_update_doodad_water_height
extern "C" void sub_141A88480(uint8_t* nodeRaw) {
    auto* node = reinterpret_cast<UIDoodadWaterNode*>(nodeRaw);
    const float pos[3] = {node->pos[0], node->pos[1], node->pos[2]};
    uint32_t liquidId = 0u;
    float waterZ = 0.0f;
    if (sub_141AB7140(node->map, pos, &liquidId, &waterZ)) {
        if (waterZ + 0.01f > pos[2]) {
            node->flags |= 0x100u;
            const uint32_t flagBit = sub_142511AB0(liquidId) ? (1u << 9) : 0u;
            node->flags = (node->flags & ~(1u << 9)) | flagBit;
            node->liquidId = static_cast<uint16_t>(liquidId);
            node->waterZ = waterZ;
        }
        if (waterZ > node->minZ && waterZ < node->maxZ) {
            node->flags |= 0x400u;
        }
    }
}
