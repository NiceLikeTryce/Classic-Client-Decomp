#include "wow/ui.h"

#include <cmath>
#include <cstdint>
#include <cstring>

// 0x141B2FA30 (466B) - ui_compute_light_bounding_box_141B2FA30

extern "C" {
void sub_1415A6950(float* outBox, const float* localBox, const void* xform);
float sub_141B30140(const void* light);
}

namespace {

struct Aabb {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct LightOverride {
    uint8_t pad00[0x10B0];
    Aabb box;
};

struct LightNode {
    uint8_t pad00[0x08];
    uint8_t flags08;
    uint8_t pad09[0x07];
    float pos[3];
    uint8_t pad1C[0x1C];
    uint8_t flags38;
    uint8_t pad39[0x2DF];
    float offsetScale;
    uint8_t pad31C[0xD9C];
    LightOverride* const* overridePtr;
    uint8_t pad10C0[0x48];
    uint8_t xform[0x40];
};

}  // namespace

Aabb* ui_compute_light_bounding_box_141B2FA30(const LightNode* node, Aabb* outBox,
                                              const float* offsetDir) {
    if (node->overridePtr) {
        std::memcpy(outBox, &(*node->overridePtr)->box, sizeof(Aabb));
        return outBox;
    }

    if ((node->flags08 & 1u) != 0) {
        Aabb unitBox{-1.0f, -1.0f, -1.0f, 1.0f, 1.0f, 1.0f};
        sub_1415A6950(&outBox->minX, &unitBox.minX, node->xform);
        return outBox;
    }

    float cx = node->pos[0];
    float cy = node->pos[1];
    float cz = node->pos[2];
    if ((node->flags38 & 2u) != 0) {
        float s = node->offsetScale * 0.5f;
        cx += offsetDir[0] * s;
        cy += offsetDir[1] * s;
        cz += offsetDir[2] * s;
    }

    float r = sub_141B30140(node);
    float halfDiag = std::sqrt(r * r * 3.0f) * 0.5f;
    outBox->minX = cx - halfDiag;
    outBox->minY = cy - halfDiag;
    outBox->minZ = cz - halfDiag;
    outBox->maxX = cx + halfDiag;
    outBox->maxY = cy + halfDiag;
    outBox->maxZ = cz + halfDiag;
    return outBox;
}
