#include "wow/ui.h"

namespace {

struct IntRect2D {
    int32_t minY;
    int32_t minX;
    int32_t maxY;
    int32_t maxX;
};

struct DualRectEntry {
    IntRect2D rects[2];
};

struct DualRectTarget {
    uint8_t pad00[0x2F0];
    IntRect2D matchedRects[2];
    uint8_t pad310[0x20];
    uint8_t outA[0x18];
    uint8_t outB[0x18];
    uint8_t pad360[0x30];
    uint32_t state;
};

} // namespace

// 0x141B4B810
extern "C" void sub_141B4B810(const void* rect, void* outData);

// 0x141b4c0e0 (199B) - ui_hit_test_dual_rects
extern "C" bool sub_141B4C0E0(void* rawTarget, const int32_t* pt,
                              const void* rawEntries, uint32_t entryCount) {
    auto* target = static_cast<DualRectTarget*>(rawTarget);
    auto* entries = static_cast<const DualRectEntry*>(rawEntries);
    int32_t px = pt[0];
    int32_t py = pt[1];
    for (uint32_t i = 0; i < entryCount; ++i) {
        const DualRectEntry& entry = entries[i];
        for (int j = 0; j < 2; ++j) {
            const IntRect2D& r = entry.rects[j];
            if (px >= r.minX && px <= r.maxX && py >= r.minY && py <= r.maxY) {
                target->matchedRects[0] = entry.rects[0];
                target->matchedRects[1] = entry.rects[1];
                sub_141B4B810(&entry.rects[0], target->outA);
                sub_141B4B810(&entry.rects[1], target->outB);
                target->state = 2u;
                return true;
            }
        }
    }
    return false;
}
