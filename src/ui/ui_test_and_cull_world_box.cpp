#include "wow/ui.h"

namespace {

struct AABox {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct CullTargetNode {
    uint8_t pad00[0x358];
    uint8_t flags;
};

struct CullVolume {
    uint8_t pad00[0x10];
    uint8_t flags;             // 0x10
    uint8_t pad11[0x47];
    CullTargetNode* childNode; // 0x58
    uint8_t pad60[0x5C];
    AABox bounds;              // 0xBC
    uint8_t padD4[0xDC];
    uint8_t frustum[0x40];     // 0x1B0
};

struct CullCandidate {
    void* owner;               // 0x00
    const AABox* box;          // 0x08
    void* geometry;            // 0x10
    uint32_t flags;            // 0x18
};

static inline bool BoxesOverlap(const AABox& a, const AABox& b) {
    return !(a.maxX < b.minX || a.maxY < b.minY || a.maxZ < b.minZ ||
             a.minX > b.maxX || a.minY > b.maxY || a.minZ > b.maxZ);
}

} // namespace

// 0x141A8FD50
extern "C" int32_t sub_141A8FD50(CullVolume* volume, const CullCandidate* candidate);
// 0x141A6E7B0
extern "C" bool sub_141A6E7B0(void* owner, const void* frustum, void* geometry);

// 0x141b38320 (254B) - ui_test_and_cull_world_box
extern "C" bool sub_141B38320(void* /*unused*/, CullVolume* volume, const CullCandidate* candidate) {
    if (!BoxesOverlap(*candidate->box, volume->bounds)) {
        return false;
    }

    if ((volume->flags & 0x40u) != 0) {
        return sub_141A8FD50(volume, candidate) != 0;
    }

    if ((candidate->flags & (1u << 27)) != 0 && volume->childNode != nullptr) {
        volume->childNode->flags |= 0x20u;
    }

    return sub_141A6E7B0(candidate->owner, volume->frustum, candidate->geometry);
}
