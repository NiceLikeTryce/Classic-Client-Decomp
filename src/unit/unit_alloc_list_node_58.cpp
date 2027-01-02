// 0x1415190C0 (278B) - Unit_AllocListNode58  [real=0x1415190C0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitGenericLink {
    UnitGenericLink* next;
    uintptr_t prevTagged;
    int32_t linkOffset;
};

struct UnitGenericList {
    int32_t linkOffset;
    uint32_t pad04;
    UnitGenericLink* head;
    uintptr_t tailTagged;
};

struct UnitNode58 {
    uint64_t slot00;
    uint64_t slot08;
    uint64_t slot10;
    uint64_t slot18;
    uint64_t slot20;
    uint32_t slot28;
    uint32_t pad2C;
    uint32_t serialId;
    uint32_t pad34;
    uint32_t slot38;
    uint32_t pad3C;
    uint64_t slot40;
    uint32_t slot48;
    uint32_t pad4C;
    uint32_t slot50;
    uint32_t pad54;
};
static_assert(sizeof(UnitNode58) == 0x58, "UnitNode58 size");
static_assert(offsetof(UnitNode58, serialId) == 0x30, "serialId offset");

extern "C" {
extern uint32_t g_unitNode58SerialCounter;
extern const char* g_unitNode58AllocTag;
void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
}

static void UnlinkAndPushTail(UnitGenericList* list, uint8_t* node) {
    auto* link = reinterpret_cast<UnitGenericLink*>(node + list->linkOffset);
    UnitGenericLink* next = link->next;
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

    auto* sentinel = reinterpret_cast<UnitGenericLink*>(&list->head);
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

UnitNode58* Unit_AllocListNode58(
    void* unusedArg,
    UnitGenericList* list,
    uint32_t extraBytes,
    uint32_t allocFlags) {
    (void)unusedArg;
    auto* node = static_cast<UnitNode58*>(sub_14020B0A0(
        extraBytes + sizeof(UnitNode58),
        8u,
        g_unitNode58AllocTag,
        -2,
        allocFlags | 8u));
    node->slot00 = 0;
    node->slot08 = 0;
    node->slot10 = 0;
    node->slot18 = 0;
    node->slot20 = 0;
    node->slot28 = 0;
    node->slot38 = 0;
    node->slot40 = 0;
    node->slot48 = 0;
    node->slot50 = 0;
    node->serialId = ++g_unitNode58SerialCounter;
    UnlinkAndPushTail(list, reinterpret_cast<uint8_t*>(node));
    return node;
}
