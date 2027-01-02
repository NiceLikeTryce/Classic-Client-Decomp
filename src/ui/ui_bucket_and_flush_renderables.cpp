#include "wow/ui.h"

#include <cstdint>
#include <cstring>

// 0x141AD8F10 (590B) - ui_bucket_and_flush_renderables_141AD8F10

extern "C" {
const uint8_t* sub_1403E3590();
uint8_t sub_1414C4200(const void* tex);
uint32_t sub_1414EDC30(uint32_t mode);
float sub_141595440(const void* view);
void sub_141595890(const void* view, void* outFrustum, float val);
void sub_141AD9160(void* renderer, void* items, uint32_t count, uint32_t bucketX,
                   uint32_t bucketY, const void* frustum);
void sub_141AD9600(void* renderer, void* items, uint32_t count, uint32_t bucketX,
                   uint32_t bucketY, const void* frustum);
}

namespace {

constexpr uintptr_t kQualityGlobalVa = 0x142BABF58u;
constexpr uintptr_t kAltPathFlagVa = 0x1432485E4u;

struct RenderableItem {
    uint8_t pad00[0x48];
    float glowAmount;
    uint8_t pad4C[0x54];
    const void* alphaTex;
    uint8_t padA8[0x08];
};

}  // namespace

void ui_bucket_and_flush_renderables_141AD8F10(void* renderer, uint8_t* itemsRaw,
                                               uint32_t count, const void* view) {
    uint32_t q = (*reinterpret_cast<const uint32_t*>(kQualityGlobalVa) >> 3) & 3u;
    uint32_t caps = sub_1414EDC30(q);
    bool useGlow = (sub_1403E3590()[0xAF] >= 2u) && ((caps & 2u) != 0);

    float viewVal = sub_141595440(view);
    uint8_t frustumBuf[0x40]{};
    sub_141595890(view, frustumBuf, viewVal);

    uint32_t counts[4]{};
    uint8_t* buckets[4][8]{};
    bool altPath = (*reinterpret_cast<const uint8_t*>(kAltPathFlagVa) != 0);

    for (uint32_t i = 0; i < count; ++i) {
        auto* item = reinterpret_cast<RenderableItem*>(itemsRaw + static_cast<size_t>(i) * 0xB0u);
        uint32_t bx = (item->alphaTex && sub_1414C4200(item->alphaTex)) ? 1u : 0u;
        uint32_t by = (useGlow && item->glowAmount != 0.0f) ? 2u : 0u;
        uint32_t idx = bx + by;
        buckets[idx][counts[idx]++] = reinterpret_cast<uint8_t*>(item);
    }

    for (uint32_t y = 0; y < 2u; ++y) {
        for (uint32_t x = 0; x < 2u; ++x) {
            uint32_t idx = x + y * 2u;
            if (counts[idx] == 0) {
                continue;
            }
            if (altPath) {
                sub_141AD9600(renderer, buckets[idx], counts[idx], x, y, frustumBuf);
            } else {
                sub_141AD9160(renderer, buckets[idx], counts[idx], x, y, frustumBuf);
            }
        }
    }
}
