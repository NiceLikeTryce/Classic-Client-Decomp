#include "wow/ui.h"

#include <cmath>
#include <cstdint>

extern "C" int32_t sub_141B703B0(void* ctx, const void* bounds, uint32_t mask);
extern "C" void sub_141B81620(void* ctx, void* item, const void* params);

namespace {

struct DirectLodParams {
    float camX;
    float camY;
    float camZ;
    uint8_t pad0C[0x0C];
    float minRadius;
    float nearDist;
    float farDist;
    uint8_t pad24[0x08];
    uint32_t cullMask;
    uint8_t pad30[0x02];
    uint16_t overrideLod;
    uint8_t pad34[0x01];
    uint8_t forceLod;
};

struct DirectLodItem {
    uint8_t pad00[0x50];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    uint8_t pad68[0xD4];
    uint16_t lodLock;
    uint8_t pad13E[0x04];
    uint16_t lodValue;
};

} // namespace

// 0x141B7E300 (333B) - ui_submit_single_lod_item
extern "C" void ui_submit_single_lod_item(
    void* ctx,
    DirectLodItem* item,
    const DirectLodParams* params) {
    float cx = (item->minX + item->maxX) * 0.5f - params->camX;
    float cy = (item->minY + item->maxY) * 0.5f - params->camY;
    float cz = (item->minZ + item->maxZ) * 0.5f - params->camZ;
    float distSq = cy * cy + cx * cx + cz * cz;

    uint16_t lod = 0u;
    if (params->forceLod != 0u && item->lodLock == 0u) {
        lod = params->overrideLod;
    } else {
        float ex = item->maxX - item->minX;
        float ey = item->maxY - item->minY;
        float ez = item->maxZ - item->minZ;
        float maxExt = (ex > ey) ? ex : ey;
        if (ez > maxExt) {
            maxExt = ez;
        }
        float dist = std::sqrt(distSq);
        if (dist - maxExt <= params->farDist && dist - params->nearDist <= 0.0f) {
            float minR = 0.0f * params->minRadius;
            if (minR * minR <= maxExt * maxExt * 9.0f) {
                lod = 0xFF00u;
            }
        }
    }
    item->lodValue = lod;

    if (params->cullMask == 0u || sub_141B703B0(ctx, &item->minX, params->cullMask) == 0) {
        sub_141B81620(ctx, item, params);
    }
}
