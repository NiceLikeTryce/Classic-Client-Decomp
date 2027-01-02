// 0x141327450 (501B) - Unit_DestroyExtendedTrackedObject  [real=0x141327450]
#include "wow/unit.h"
#include <cstdint>

struct UnitExtLink {
    UnitExtLink* next; // 0x00
    uintptr_t prev;    // 0x08
};
static_assert(sizeof(UnitExtLink) == 0x10, "UnitExtLink size");

struct UnitExtListSlot {
    uint64_t header;   // 0x00
    UnitExtLink link;  // 0x08
};
static_assert(sizeof(UnitExtListSlot) == 0x18, "UnitExtListSlot size");

struct UnitExtendedObject {
    const void* vtbl;           // 0x000
    uint64_t pad08;             // 0x008
    uint8_t innerState[0x170];  // 0x010
    const void* subVtbl;        // 0x180
    uint8_t pad188[0x10];       // 0x188
    UnitExtListSlot primary[73];// 0x198..0x86F (0x49 * 0x18 = 0x6D8)
    UnitExtListSlot extra[4];   // 0x870..0x8CF (4 * 0x18 = 0x60)
};
static_assert(offsetof(UnitExtendedObject, subVtbl) == 0x180, "subVtbl offset");
static_assert(offsetof(UnitExtendedObject, primary) == 0x198, "primary offset");
static_assert(offsetof(UnitExtendedObject, extra) == 0x870, "extra offset");

extern "C" {
extern void sub_1411EA270(void* inner, uint32_t flag); // 0x1411EA270
extern void* sub_141248918(void* slot);                // 0x141248918
extern void Unit_DestroyTrackedObject(void* obj);      // 0x1412A2600
}

namespace {

static void UnlinkExt(UnitExtLink* node) {
    UnitExtLink* next = node->next;
    if (next == nullptr) {
        return;
    }
    uintptr_t prevRaw = node->prev;
    UnitExtLink** prevPtr;
    if (prevRaw == 0 || (prevRaw & 1u) != 0) {
        prevPtr = reinterpret_cast<UnitExtLink**>(prevRaw & ~static_cast<uintptr_t>(1));
    } else {
        auto delta = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(node) -
            static_cast<uintptr_t>(static_cast<uint32_t>(next->prev)));
        prevPtr = reinterpret_cast<UnitExtLink**>(prevRaw + delta);
    }
    *prevPtr = next;
    next->prev = node->prev;
    node->next = nullptr;
    node->prev = 0;
}

static void ClearSlotArray(UnitExtListSlot* slots, int32_t count) {
    for (int32_t i = count - 1; i >= 0; --i) {
        UnitExtListSlot* slot = &slots[i];
        while (auto* cur = static_cast<UnitExtLink*>(sub_141248918(slot))) {
            UnlinkExt(cur);
        }
        UnlinkExt(&slot->link);
    }
}

} // namespace

// 0x141327450 (501B) - Unit_DestroyExtendedTrackedObject
extern "C" void Unit_DestroyExtendedTrackedObject(UnitExtendedObject* obj) {
    sub_1411EA270(obj->innerState, 1);
    ClearSlotArray(obj->extra, 4);
    ClearSlotArray(obj->primary, 73);
    Unit_DestroyTrackedObject(obj);
}
