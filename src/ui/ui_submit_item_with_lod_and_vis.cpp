#include "wow/ui.h"

#include <cmath>
#include <cstdint>

extern "C" int32_t sub_141B703B0(void* ctx, const void* bounds, uint32_t mask);
extern "C" void sub_141B81620(void* ctx, void* item, const void* params);

namespace {

struct SingleLodParams {
    float camX;
    float camY;
    float camZ;
    uint8_t pad0C[0x0C];
    float minRadius;
    float nearDist;
    float farDist;
    uint8_t pad24[0x08];
    uint32_t cullMask;
};

struct SingleLodItem {
    uint8_t pad00[0x40];
    uint32_t visState;
    uint8_t pad44[0x0C];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    uint8_t pad68[0x80];
    uint32_t lastFrame;
    uint8_t padEC[0x56];
    uint16_t lodValue;
};

struct SingleLodOwner {
    uint8_t pad00[0x18];
    uint64_t ownerTag;
};

struct SingleLodContext {
    uint8_t pad00[0x4C];
    uint32_t frameId;
    uint8_t pad50[0x230];
    uint64_t activeTagA;
    uint64_t activeTagB;
};

} // namespace

// 0x141B7FB10 (378B) - ui_submit_item_with_lod_and_vis
extern "C" void ui_submit_item_with_lod_and_vis(
    SingleLodContext* ctx,
    const SingleLodOwner* owner,
    SingleLodItem* item,
    const SingleLodParams* params) {
    float ex = item->maxX - item->minX;
    float ey = item->maxY - item->minY;
    float ez = item->maxZ - item->minZ;
    float maxExt = (ex > ey) ? ex : ey;
    if (ez > maxExt) {
        maxExt = ez;
    }

    float cx = (item->minX + item->maxX) * 0.5f - params->camX;
    float cy = (item->minY + item->maxY) * 0.5f - params->camY;
    float cz = (item->minZ + item->maxZ) * 0.5f - params->camZ;
    float dist = std::sqrt(cy * cy + cx * cx + cz * cz);

    uint16_t lod = 0u;
    if (dist - params->nearDist <= 0.0f) {
        float minR = 0.0f * params->minRadius;
        if (minR * minR <= maxExt * maxExt * 9.0f) {
            lod = 0xFF00u;
        }
    }
    item->lodValue = lod;

    if (params->cullMask != 0u && sub_141B703B0(ctx, &item->minX, params->cullMask) != 0) {
        return;
    }

    item->lastFrame = ctx->frameId;
    sub_141B81620(ctx, item, params);

    if (owner->ownerTag == ctx->activeTagA || owner->ownerTag == ctx->activeTagB) {
        item->visState |= 1u;
    } else if ((item->visState & 1u) != 0u) {
        item->visState = (item->visState & ~1u) | 2u;
    } else {
        item->visState &= ~2u;
    }
}
