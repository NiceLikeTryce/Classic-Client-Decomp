// 0x141480440 (528B) - unit_clear_obj_usage_buckets  [real=0x141480440]
// Matches 0x141480440: drains 12 sets of object usage hash/list buckets, unlinking and freeing every node before logging ObjUsage.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitIntrusiveLink {
    UnitIntrusiveLink* next;
    uintptr_t prevEncoded;
};
static_assert(sizeof(UnitIntrusiveLink) == 0x10, "UnitIntrusiveLink size");

struct UnitUsageNode {
    UnitIntrusiveLink linkA;
    UnitIntrusiveLink linkB;
};
static_assert(offsetof(UnitUsageNode, linkB) == 0x10, "linkB offset");

struct UnitUsageBucket {
    uint8_t bytes[0x18];
};
static_assert(sizeof(UnitUsageBucket) == 0x18, "UnitUsageBucket size");

struct UnitPrevHolder {
    uint8_t pad00[0x08];
    int32_t nodeOffset;
};

} // namespace

extern "C" void* sub_141248918(void* bucket);
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
extern "C" void sub_1406D0100(const char* label);

extern "C" UnitUsageBucket g_unit_usage_primary_buckets[];
extern "C" UnitUsageBucket g_unit_usage_secondary_buckets[];
extern "C" uint8_t g_unit_usage_primary_rtti[];
extern "C" uint8_t g_unit_usage_secondary_rtti[];

static void unit_unlink_usage_link(UnitIntrusiveLink* link) {
    UnitIntrusiveLink* curNext = link->next;
    if (curNext == nullptr) {
        return;
    }
    uintptr_t prevEnc = link->prevEncoded;
    UnitIntrusiveLink** prevSlot = nullptr;
    if ((prevEnc & 1u) != 0 || prevEnc == 0) {
        prevSlot = reinterpret_cast<UnitIntrusiveLink**>(prevEnc & ~uintptr_t(1));
    } else {
        auto* holder = reinterpret_cast<UnitPrevHolder*>(curNext);
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - holder->nodeOffset;
        prevSlot = reinterpret_cast<UnitIntrusiveLink**>(static_cast<intptr_t>(delta) + prevEnc);
    }
    *prevSlot = curNext;
    link->next->prevEncoded = link->prevEncoded;
    link->next = nullptr;
    link->prevEncoded = 0;
}

static void unit_drain_usage_buckets(UnitUsageBucket* buckets, uint32_t count, const void* rttiTag) {
    for (uint32_t i = 0; i < count; ++i) {
        UnitUsageBucket* bucket = &buckets[i];
        while (auto* node = static_cast<UnitUsageNode*>(sub_141248918(bucket))) {
            unit_unlink_usage_link(&node->linkB);
            unit_unlink_usage_link(&node->linkA);
            sub_14020B190(node, reinterpret_cast<const char*>(rttiTag), -2, 0);
        }
    }
}

extern "C" void unit_clear_obj_usage_buckets() {
    UnitUsageBucket* primary = g_unit_usage_primary_buckets;
    UnitUsageBucket* secondary = g_unit_usage_secondary_buckets;

    for (uint32_t group = 0; group < 12u; ++group) {
        unit_drain_usage_buckets(primary, 0x124Au, g_unit_usage_primary_rtti);
        primary += 0x124Au;
        unit_drain_usage_buckets(secondary, 0x13u, g_unit_usage_secondary_rtti);
        secondary += 0x13u;
    }

    sub_1406D0100("ObjUsage");
}
