#include "wow/ui.h"

namespace {

struct DualLink {
    DualLink* next;
    uintptr_t prevTagged;
};

struct DualNodeOwner {
    uint8_t pad00[0x148];
    int32_t count;
};

struct DualNodeEntry {
    uint8_t pad00[0x18];
    void* ownerRef;
    uint8_t pad20[0x90];
    DualLink linkA;
    DualLink linkB;
    void* extraRef;
};

static inline void UnlinkDualLink(DualLink* link) {
    if (link->next == nullptr) {
        return;
    }
    uintptr_t prevVal = link->prevTagged;
    DualLink** prevNext = nullptr;
    if ((prevVal & 1u) == 0 && prevVal != 0) {
        int32_t relOff = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) -
            static_cast<uintptr_t>(*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(link->next) + 8)));
        prevNext = reinterpret_cast<DualLink**>(prevVal + relOff);
    } else {
        prevNext = reinterpret_cast<DualLink**>(prevVal & ~static_cast<uintptr_t>(1u));
    }
    *prevNext = link->next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(link->next) + 8) = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x141ab1b00 (194B) - ui_unlink_dual_node_entry
extern "C" void sub_141AB1B00(void* rawOwner, void* rawEntry) {
    auto* entry = static_cast<DualNodeEntry*>(rawEntry);
    entry->ownerRef = nullptr;
    if (entry->linkA.prevTagged == 0) {
        return;
    }
    UnlinkDualLink(&entry->linkA);
    UnlinkDualLink(&entry->linkB);
    entry->extraRef = nullptr;
    auto* owner = static_cast<DualNodeOwner*>(rawOwner);
    --owner->count;
}
