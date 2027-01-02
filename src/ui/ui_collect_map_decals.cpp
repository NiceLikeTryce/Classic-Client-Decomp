#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_141B708D0(void* ctx);
const void* sub_141A721A0(void* decal);
int32_t sub_141B70160(void* ctx, const void* bounds);
void* sub_14020B0A0(size_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, int32_t flags);
}

namespace {

struct DecalList {
    uint8_t pad00[0x268];
    int32_t linkOffset;
    uint8_t pad26C[0x0C];
    void* head;
};

struct DecalCollector {
    uint8_t pad00[0x20];
    DecalList* list;
    uint8_t pad28[0x248];
    uint32_t count;
    uint32_t pad274;
    void** items;
    uint32_t capacity;
    uint32_t pad284;
    uint32_t growthStep;
};

constexpr const char* kDecalArrTag = ".?AV?$TSGrowableArray@PEAVCMapDecal@@$07@@";

inline uint32_t compute_growth_step(uint32_t targetCount, uint32_t maxStep) {
    if (targetCount >= maxStep) {
        return maxStep;
    }
    uint32_t step = targetCount;
    uint32_t probe = (targetCount - 1) & targetCount;
    while (probe != 0) {
        step = probe;
        probe &= (step - 1);
    }
    return step < 1 ? 1 : step;
}

} // namespace

// 0x141b830c0 (435B) - ui_collect_visible_map_decals
void ui_collect_visible_map_decals(DecalCollector* collector, const char* fileTag) {
    sub_141B708D0(collector);
    DecalList* list = collector->list;
    uintptr_t rawHead = reinterpret_cast<uintptr_t>(list->head);
    uint8_t* node = ((rawHead & 1u) != 0 || rawHead == 0) ? nullptr : static_cast<uint8_t*>(list->head);

    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + list->linkOffset + 8);
        if (sub_141B70160(collector, sub_141A721A0(node)) == 0) {
            const uint32_t needed = collector->count + 1;
            if (needed > collector->capacity) {
                uint32_t step = collector->growthStep;
                if (step == 0) {
                    step = compute_growth_step(needed, 0x20);
                    collector->growthStep = step;
                }
                const uint32_t rem = needed % step;
                const uint32_t newCap = rem == 0 ? needed : (needed + (step - rem));
                void** oldData = collector->items;
                collector->items = nullptr;
                collector->capacity = newCap;
                if (newCap != 0) {
                    void** newData = static_cast<void**>(
                        sub_14020B0A0(static_cast<size_t>(newCap) * sizeof(void*), 8, fileTag, 0, -7, 0));
                    collector->items = newData;
                    if (oldData != nullptr) {
                        const uint32_t copyCount = newCap < collector->count ? newCap : collector->count;
                        for (uint32_t i = 0; i < copyCount; ++i) {
                            collector->items[i] = oldData[i];
                        }
                        sub_14020B190(oldData, kDecalArrTag, -2, 0);
                    }
                }
            }
            collector->items[collector->count] = node;
            collector->count += 1;
        }
        node = next;
    }
}
