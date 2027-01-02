#include "wow/ui.h"

#include <cstdint>

namespace {

struct SlotProbeResult {
    uint8_t flags;
    uint8_t pad01[0x07];
    float dist[3];
    uint32_t tag[3];
};

struct SlotBucketSmall {
    uint8_t pad00[0x368];
};
static_assert(sizeof(SlotBucketSmall) == 0x368, "SlotBucketSmall size");

struct SlotBucketLarge {
    uint8_t pad00[0x738];
};
static_assert(sizeof(SlotBucketLarge) == 0x738, "SlotBucketLarge size");

struct SceneProbeLayout {
    uint8_t pad00[0x20];
    SlotBucketLarge slotA;
    SlotBucketLarge slotB;
    SlotBucketSmall pairSlots[2];
    SlotBucketLarge arraySlots[32];
    SlotBucketLarge tailSlot;
    uint8_t padTail[0x101C8 - 0x10130];
    uint8_t mergedFlags;
    uint8_t pad101C9[0x07];
    float minDist[3];
    uint32_t minTag[3];
};

static inline void mergeProbeSlot(SceneProbeLayout* agg, const SlotProbeResult* res) {
    agg->mergedFlags |= (res->flags & 0x3Fu);
    for (int i = 0; i < 3; ++i) {
        if (res->dist[i] < agg->minDist[i]) {
            agg->minDist[i] = res->dist[i];
            agg->minTag[i] = res->tag[i];
        }
    }
}

} // namespace

extern "C" const SlotProbeResult* sub_141B708F0(void* slot);
extern "C" void sub_141B652F0(void* agg, const SlotProbeResult* res);

// 0x141B653C0 (375B) - ui_merge_all_scene_probes
extern "C" void ui_merge_all_scene_probes(SceneProbeLayout* agg) {
    uint8_t* base = reinterpret_cast<uint8_t*>(agg);
    sub_141B652F0(agg, sub_141B708F0(base + 0x20));
    sub_141B652F0(agg, sub_141B708F0(base + 0x758));

    for (int i = 0; i < 2; ++i) {
        const SlotProbeResult* res = sub_141B708F0(base + 0xC28 + i * 0x368);
        mergeProbeSlot(agg, res);
    }
    for (int i = 0; i < 32; ++i) {
        sub_141B652F0(agg, sub_141B708F0(base + 0x12F8 + i * 0x738));
    }
    sub_141B652F0(agg, sub_141B708F0(base + 0xF9F8));
}
