#include "wow/ui.h"

namespace {

struct HolderLink {
    HolderLink* next;
    uintptr_t prevTagged;
};

struct ResourceHolder {
    void* vtable;
    uint8_t pad08[0xA8];
    HolderLink link;
    uint8_t padC0[0x70];
    void* resGroupA[3];
    void* resGroupB[3];
};

static inline void UnlinkHolderLink(HolderLink* link) {
    if (link->next == nullptr) {
        return;
    }
    uintptr_t prevVal = link->prevTagged;
    HolderLink** prevNext = nullptr;
    if ((prevVal & 1u) == 0 && prevVal != 0) {
        int32_t relOff = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) -
            static_cast<uintptr_t>(*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(link->next) + 8)));
        prevNext = reinterpret_cast<HolderLink**>(prevVal + relOff);
    } else {
        prevNext = reinterpret_cast<HolderLink**>(prevVal & ~static_cast<uintptr_t>(1u));
    }
    *prevNext = link->next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(link->next) + 8) = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x142830060
extern uint8_t g_resourceHolderVtable_142830060[];

// 0x1414C5880
extern "C" void sub_1414C5880(void** slot, bool release);
// 0x141A6EF30
extern "C" void sub_141A6EF30(void* holder);

// 0x141a70ac0 (199B) - ui_destroy_resource_holder
extern "C" void sub_141A70AC0(void* rawHolder) {
    auto* holder = static_cast<ResourceHolder*>(rawHolder);
    holder->vtable = g_resourceHolderVtable_142830060;
    for (int i = 0; i < 3; ++i) {
        sub_1414C5880(&holder->resGroupA[i], true);
    }
    for (int i = 0; i < 3; ++i) {
        sub_1414C5880(&holder->resGroupB[i], true);
    }
    UnlinkHolderLink(&holder->link);
    sub_141A6EF30(holder);
}
