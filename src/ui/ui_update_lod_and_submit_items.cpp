#include "wow/ui.h"

#include <cmath>
#include <cstdint>

extern "C" int32_t sub_141B703B0(void* ctx, const void* bounds, uint32_t mask);
extern "C" void sub_141B81620(void* ctx, void* item, const void* params);

namespace {

struct LodParams {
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

struct LodItem {
    uint8_t pad00[0x10];
    uint32_t flags;
    uint8_t pad14[0x3C];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    uint8_t pad68[0x80];
    uint32_t lastFrame;
    uint8_t padEC[0x50];
    uint16_t lodLock;
    uint8_t pad13E[0x04];
    uint16_t lodValue;
};

struct LodLink {
    LodItem* item;
};

struct LodContainer {
    uint8_t pad00[0xD8];
    int32_t nextOffset;
    uint8_t padDC[0x0C];
    LodLink* head;
};

struct LodContext {
    uint8_t pad00[0x4C];
    uint32_t frameId;
};

static inline LodLink* untagLodLink(LodLink* p) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(p);
    if ((raw & 1u) != 0u || raw == 0u) {
        return nullptr;
    }
    return p;
}

} // namespace

// 0x141B7E450 (533B) - ui_update_lod_and_submit_items
extern "C" void ui_update_lod_and_submit_items(
    LodContext* ctx,
    const LodContainer* container,
    const LodParams* params) {
    LodLink* link = untagLodLink(container->head);
    while (link != nullptr) {
        LodLink* next = *reinterpret_cast<LodLink**>(
            reinterpret_cast<uint8_t*>(link) + container->nextOffset + 8);
        LodItem* item = link->item;
        if (item->lastFrame != ctx->frameId) {
            item->lastFrame = ctx->frameId;
            if ((item->flags & 0x8050u) == 0x40u) {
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
                    float maxExt = (ey > ex) ? ey : ex;
                    if (ez > maxExt) {
                        maxExt = ez;
                    }
                    float dist = std::sqrt(distSq);
                    if (dist - maxExt > params->farDist) {
                        lod = 0u;
                    } else if (dist - params->nearDist > 0.0f) {
                        lod = 0u;
                    } else {
                        float minR = 0.0f * params->minRadius;
                        if (minR * minR > maxExt * maxExt * 9.0f) {
                            lod = 0u;
                        } else {
                            lod = 0xFF00u;
                        }
                    }
                }
                item->lodValue = lod;

                if (params->cullMask == 0u || sub_141B703B0(ctx, &item->minX, params->cullMask) == 0) {
                    sub_141B81620(ctx, item, params);
                }
            }
        }
        link = untagLodLink(next);
    }
}
