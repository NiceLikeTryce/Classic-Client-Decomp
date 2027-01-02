// 0x1412A2600 (579B) - Unit_DestroyTrackedObject  [real=0x1412A2600]
#include "wow/unit.h"
#include <cstdint>

struct UnitIntrusiveLink {
    UnitIntrusiveLink* next; // 0x00
    uintptr_t prev;          // 0x08
};
static_assert(sizeof(UnitIntrusiveLink) == 0x10, "UnitIntrusiveLink size");

struct UnitListSlot {
    uint64_t header;         // 0x00
    UnitIntrusiveLink link;  // 0x08
};
static_assert(sizeof(UnitListSlot) == 0x18, "UnitListSlot size");

struct UnitTrackedObject {
    const void* vtbl;           // 0x000
    uint64_t pad08;             // 0x008
    uint8_t innerState[0x18];   // 0x010
    uint8_t subComponent[0x40]; // 0x028
    UnitIntrusiveLink headLink0;// 0x068
    UnitIntrusiveLink headLink1;// 0x078
    UnitListSlot slots[7];      // 0x088..0x12F (168B)
    uint8_t pad130[0x20];       // 0x130..0x14F
    UnitIntrusiveLink tailLink0;// 0x150
    UnitIntrusiveLink tailLink1;// 0x160
};
static_assert(offsetof(UnitTrackedObject, headLink0) == 0x68, "headLink0 offset");
static_assert(offsetof(UnitTrackedObject, headLink1) == 0x78, "headLink1 offset");
static_assert(offsetof(UnitTrackedObject, tailLink0) == 0x150, "tailLink0 offset");
static_assert(offsetof(UnitTrackedObject, tailLink1) == 0x160, "tailLink1 offset");

extern "C" {
extern void sub_1411EA270(void* inner, uint32_t flag); // 0x1411EA270
extern void* sub_141248918(void* slot);                // 0x141248918
extern void sub_141289260(void* obj);                  // 0x141289260
extern void sub_140996490(void* sub);                  // 0x140996490
}

namespace {

static void UnlinkIntrusive(UnitIntrusiveLink* node) {
    UnitIntrusiveLink* next = node->next;
    if (next == nullptr) {
        return;
    }
    uintptr_t prevRaw = node->prev;
    UnitIntrusiveLink** prevPtr;
    if (prevRaw == 0 || (prevRaw & 1u) != 0) {
        prevPtr = reinterpret_cast<UnitIntrusiveLink**>(prevRaw & ~static_cast<uintptr_t>(1));
    } else {
        auto delta = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(node) -
            static_cast<uintptr_t>(static_cast<uint32_t>(next->prev)));
        prevPtr = reinterpret_cast<UnitIntrusiveLink**>(prevRaw + delta);
    }
    *prevPtr = next;
    next->prev = node->prev;
    node->next = nullptr;
    node->prev = 0;
}

} // namespace

// 0x1412A2600 (579B) - Unit_DestroyTrackedObject
extern "C" void Unit_DestroyTrackedObject(UnitTrackedObject* obj) {
    sub_1411EA270(obj->innerState, 0);
    UnlinkIntrusive(&obj->tailLink1);
    UnlinkIntrusive(&obj->tailLink0);

    for (int32_t i = 6; i >= 0; --i) {
        UnitListSlot* slot = &obj->slots[i];
        while (auto* cur = static_cast<UnitIntrusiveLink*>(sub_141248918(slot))) {
            UnlinkIntrusive(cur);
        }
        UnlinkIntrusive(&slot->link);
    }

    UnlinkIntrusive(&obj->headLink1);
    UnlinkIntrusive(&obj->headLink0);
    sub_141289260(obj);
    sub_140996490(obj->subComponent);
}
