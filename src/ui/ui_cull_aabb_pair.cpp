#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141A4C400(const float* expandedBox, void* outCtx, void* extra, void* target, uint32_t flag); // 0x141A4C400
}

namespace {

struct AaBox {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct CullTarget {
    uint8_t pad00[0x68];
    uint32_t flags; // +0x68
};

} // namespace

// 0x141A6E690 (282B) - ui_cull_aabb_pair
bool ui_cull_aabb_pair(const AaBox* inner, const AaBox* outer, const AaBox* query,
                       void* outCtx, CullTarget* target, void* extra) {
    if (query->minX > outer->maxX || query->minY > outer->maxY || query->minZ > outer->maxZ ||
        query->maxX < outer->minX || query->maxY < outer->minY || query->maxZ < outer->minZ) {
        return false;
    }

    if (query->minX < inner->maxX && query->minY < inner->maxY && query->minZ < inner->maxZ &&
        query->maxX > inner->minX && query->maxY > inner->minY && query->maxZ > inner->minZ) {
        target->flags |= 2u;
        return false;
    }

    constexpr float kPad = 0.33f;
    AaBox expanded;
    expanded.minX = query->minX - kPad;
    expanded.minY = query->minY - kPad;
    expanded.minZ = query->minZ - kPad;
    expanded.maxX = query->maxX + kPad;
    expanded.maxY = query->maxY + kPad;
    expanded.maxZ = query->maxZ + kPad;
    sub_141A4C400(&expanded.minX, outCtx, extra, target, 1u);
    return true;
}
