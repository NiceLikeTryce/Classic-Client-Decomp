#include "wow/ui.h"

namespace {

struct HitBoxEntry {
    uint32_t excludeMask;
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    uint32_t pad1C;
};

struct HitTargetNode {
    uint8_t pad00[0x10];
    uint32_t nodeFlags;
    uint8_t pad14[0x18];
    uint32_t cullFlags;
};

struct HitTestContainer {
    uint8_t pad00[0x10];
    uint8_t containerFlags;
    uint8_t pad11[0x5F];
    HitTargetNode** nodes;
    uint8_t pad78[0x198];
    HitBoxEntry* boxes;
    uint8_t pad218[0xF0];
    uint32_t count;
};

} // namespace

// 0x141B24DF0
extern "C" bool sub_141B24DF0(void* node, const float* pt, void* outHit);

// 0x141a8c300 (208B) - ui_hit_test_bounds_list
extern "C" bool sub_141A8C300(void* rawContainer, uint32_t mask, const float* pt, void* outHit) {
    auto* container = static_cast<HitTestContainer*>(rawContainer);
    for (uint32_t i = 0; i < container->count; ++i) {
        if ((container->containerFlags & 0x40u) == 0) {
            continue;
        }
        HitBoxEntry* box = &container->boxes[i];
        if (box == nullptr || (box->excludeMask & mask) != 0) {
            continue;
        }
        if (pt[0] < box->minX || pt[1] < box->minY || pt[2] < box->minZ ||
            pt[0] > box->maxX || pt[1] > box->maxY || pt[2] > box->maxZ) {
            continue;
        }
        HitTargetNode* node = container->nodes[i];
        if (node == nullptr || (node->nodeFlags & 0x40u) == 0 || ((node->cullFlags >> 7) & 1u) != 0) {
            continue;
        }
        if (sub_141B24DF0(node, pt, outHit)) {
            return true;
        }
    }
    return false;
}
