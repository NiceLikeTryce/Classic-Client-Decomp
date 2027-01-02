// 0x141881150 (252B) - ui_sync_tracked_position_pair  [real=0x141881150]
// Matches 0x141881150: refreshes the primary tracked entry position from the live world object or fallback input, updates its visibility flag, and mirrors the position to the paired secondary entry.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UiGuid128) == 0x10, "UiGuid128 size");

struct UiVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UiVec3) == 0x0C, "UiVec3 size");

struct UiPosInput {
    UiVec3 pos;
    uint8_t valid;
};
static_assert(offsetof(UiPosInput, valid) == 0x0C, "valid offset");

struct UiTrackedEntry {
    uint8_t pad00[0x20];
    UiGuid128 guid;
    uint8_t pad30[0x10];
    UiVec3 pos;
    uint8_t pad4C[0x0C];
    uint8_t flags;
};
static_assert(offsetof(UiTrackedEntry, guid) == 0x20, "guid offset");
static_assert(offsetof(UiTrackedEntry, pos) == 0x40, "pos offset");
static_assert(offsetof(UiTrackedEntry, flags) == 0x58, "flags offset");

struct UiTrackedPair {
    UiTrackedEntry* primary;
    UiTrackedEntry* secondary;
};

struct UiWorldTransformHolder {
    uint8_t pad00[0x30];
    void* transformObj;
};
static_assert(offsetof(UiWorldTransformHolder, transformObj) == 0x30, "transformObj offset");

struct UiObjectStats {
    uint8_t pad00[0xC0];
    int64_t value;
};
static_assert(offsetof(UiObjectStats, value) == 0xC0, "value offset");

struct UiObjectWithStats {
    uint8_t pad00[0x188];
    UiObjectStats* stats;
};
static_assert(offsetof(UiObjectWithStats, stats) == 0x188, "stats offset");

} // namespace

extern "C" uint8_t sub_14020A9A0();
extern "C" void* sub_141484700(const void* guid, int32_t kind, const char* file, uint32_t line);
extern "C" void* sub_141484770(const void* guid, uint32_t kind, const char* file, uint32_t line);

extern "C" void ui_sync_tracked_position_pair(UiTrackedPair* pair, const UiPosInput* fallback) {
    UiTrackedEntry* primary = pair->primary;
    if (primary == nullptr) {
        return;
    }

    int32_t kind = static_cast<int32_t>(sub_14020A9A0());
    UiGuid128 guid = primary->guid;
    UiWorldTransformHolder* holder = static_cast<UiWorldTransformHolder*>(
        sub_141484700(&guid, kind, __FILE__, 0x1ECu));
    if (holder != nullptr) {
        UiVec3 pos{};
        using GetPosFn = void (*)(void*, UiVec3*);
        auto vtbl = *static_cast<GetPosFn**>(holder->transformObj);
        vtbl[1](holder->transformObj, &pos);
        primary->pos = pos;

        guid = primary->guid;
        UiObjectWithStats* obj = static_cast<UiObjectWithStats*>(
            sub_141484770(&guid, 8u, __FILE__, 0x1EEu));
        if (obj != nullptr) {
            uint8_t bit = (obj->stats->value <= 0) ? 4u : 0u;
            primary->flags = static_cast<uint8_t>((primary->flags & 0xFBu) | bit);
        }
    } else if (fallback->valid != 0u) {
        primary->pos = fallback->pos;
    }

    UiTrackedEntry* secondary = pair->secondary;
    if (secondary != nullptr) {
        secondary->pos = primary->pos;
    }
}
