// 0x1412D5A30 (245B) - Unit_AllocThreatEntryNode  [real=0x1412D5A30]
#include "wow/unit.h"
#include <cstdint>

namespace {

struct UnitThreatLink {
    UnitThreatLink* next;
    uintptr_t prevTagged;
    int32_t linkOffset;
};

struct UnitThreatList {
    int32_t linkOffset;
    uint32_t pad04;
    UnitThreatLink* head;
    uintptr_t tailTagged;
};

struct UnitThreatNode50 {
    uint64_t slot00;
    uint64_t slot08;
    uint64_t slot10;
    uint64_t slot18;
    uint64_t slot20;
    uint32_t slot28;
    uint32_t pad2C;
    uint8_t rest[0x20];
};
static_assert(sizeof(UnitThreatNode50) == 0x50, "UnitThreatNode50 size");

extern "C" void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t flags);

static void UnlinkAndPushTail(UnitThreatList* list, uint8_t* node) {
    auto* link = reinterpret_cast<UnitThreatLink*>(node + list->linkOffset);
    UnitThreatLink* next = link->next;
    if (next != nullptr) {
        uintptr_t prevRaw = link->prevTagged;
        uintptr_t* prevPtr = nullptr;
        if ((prevRaw & 1u) != 0 || prevRaw == 0) {
            prevPtr = reinterpret_cast<uintptr_t*>(prevRaw & ~static_cast<uintptr_t>(1u));
        } else {
            int32_t delta = static_cast<int32_t>(
                reinterpret_cast<uintptr_t>(link) - static_cast<uintptr_t>(next->linkOffset));
            prevPtr = reinterpret_cast<uintptr_t*>(prevRaw + static_cast<int64_t>(delta));
        }
        *prevPtr = reinterpret_cast<uintptr_t>(next);
        next->prevTagged = link->prevTagged;
        link->next = nullptr;
        link->prevTagged = 0;
    }

    auto* sentinel = reinterpret_cast<UnitThreatLink*>(&list->head);
    link->next = sentinel;
    link->prevTagged = sentinel->prevTagged;
    uintptr_t prevRaw = sentinel->prevTagged;
    uintptr_t* prevPtr = nullptr;
    if ((prevRaw & 1u) != 0 || prevRaw == 0 || list->linkOffset >= 0) {
        prevPtr = reinterpret_cast<uintptr_t*>(prevRaw & ~static_cast<uintptr_t>(1u));
    } else {
        int32_t delta = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(sentinel) - static_cast<uintptr_t>(sentinel->next->linkOffset));
        prevPtr = reinterpret_cast<uintptr_t*>(prevRaw + static_cast<int64_t>(delta));
    }
    *prevPtr = reinterpret_cast<uintptr_t>(link);
    sentinel->prevTagged = reinterpret_cast<uintptr_t>(node);
}

}  // namespace

UnitThreatNode50* Unit_AllocThreatEntryNode(
    void* unusedArg,
    UnitThreatList* list,
    uint32_t extraBytes,
    uint32_t allocFlags) {
    (void)unusedArg;
    auto* node = static_cast<UnitThreatNode50*>(sub_14020B0A0(
        extraBytes + sizeof(UnitThreatNode50),
        8u,
        ".?AV?$TSList@UUnitThreatEntry@@V?$TSGetExplicitLink@UUnitThreatEntry@@@@$07@@",
        0u,
        static_cast<uint32_t>(-2),
        allocFlags | 8u));
    node->slot00 = 0;
    node->slot08 = 0;
    node->slot10 = 0;
    node->slot18 = 0;
    node->slot20 = 0;
    node->slot28 = 0;
    UnlinkAndPushTail(list, reinterpret_cast<uint8_t*>(node));
    return node;
}
