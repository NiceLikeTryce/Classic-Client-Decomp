#include "wow/ui.h"

#include <cstdint>

extern "C" {
int32_t sub_14159CEB0(const void* frustum, const float* box, uint32_t mode); // 0x14159CEB0
int32_t sub_141B70BA0(void* portal, const float* box, uint32_t maxPlanes, uint32_t zero); // 0x141B70BA0
}

namespace {

struct FrustumNode {
    uint8_t pad00[0x30];
    void* portal; // +0x30
    uint8_t pad38[0x20];
    uint8_t flags; // +0x58
    uint8_t pad59[0x03];
    float plane[4]; // +0x5C..+0x6B
    uint8_t pad6C[0x0C];
    uint8_t frustumSub[1]; // +0x78
};

} // namespace

// 0x141B6FB90 (235B) - ui_test_box_against_frustum
bool ui_test_box_against_frustum(const FrustumNode* node, const float* box,
                                 uint8_t testPlane, uint8_t testPortal, uint32_t mode) {
    if (testPlane != 0 && (node->flags & 2u) != 0) {
        const float* corners[2] = {box + 3, box};
        float nx = node->plane[0];
        float ny = node->plane[1];
        float nz = node->plane[2];
        float px = corners[nx < 0.0f ? 1 : 0][0];
        float py = corners[ny < 0.0f ? 1 : 0][1];
        float pz = corners[nz < 0.0f ? 1 : 0][2];
        if (px * nx + py * ny + pz * nz + node->plane[3] < -0.0001f) {
            return false;
        }
    }

    if (sub_14159CEB0(node->frustumSub, box, mode) == 0) {
        return false;
    }

    if (testPortal != 0) {
        uint32_t maxPlanes = (mode != 0) ? 6u : 2u;
        if (sub_141B70BA0(node->portal, box, maxPlanes, 0u) == 0) {
            return true;
        }
    }
    return false;
}
