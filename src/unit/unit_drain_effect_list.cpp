#include "wow/unit.h"

namespace {

struct DrainLink {
    DrainLink* next;
    uintptr_t prevTagged;
};

struct DrainListOwner {
    uint8_t pad00[0x1B48];
    uintptr_t headTagged;
};

static inline void UnlinkDrainNode(DrainLink* link) {
    if (link->next == nullptr) {
        return;
    }
    uintptr_t prevVal = link->prevTagged;
    DrainLink** prevNext = nullptr;
    if ((prevVal & 1u) == 0 && prevVal != 0) {
        int32_t relOff = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) -
            static_cast<uintptr_t>(*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(link->next) + 8)));
        prevNext = reinterpret_cast<DrainLink**>(prevVal + relOff);
    } else {
        prevNext = reinterpret_cast<DrainLink**>(prevVal & ~static_cast<uintptr_t>(1u));
    }
    *prevNext = link->next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(link->next) + 8) = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x142F9D200
extern uint8_t g_drainNodePool_142F9D200[];

// 0x142362B20
extern "C" void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b);

// 0x14139ca40 (205B) - unit_drain_effect_list
extern "C" void sub_14139CA40(void* rawOwner) {
    auto* owner = static_cast<DrainListOwner*>(rawOwner);
    uintptr_t cur = owner->headTagged;
    while ((cur & 1u) == 0 && cur != 0) {
        auto* link = reinterpret_cast<DrainLink*>(cur);
        UnlinkDrainNode(link);
        UnlinkDrainNode(link);
        sub_142362B20(g_drainNodePool_142F9D200, link, 0u, 0u);
        cur = owner->headTagged;
    }
}
