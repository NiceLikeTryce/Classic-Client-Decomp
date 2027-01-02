#include "wow/ui.h"

namespace {

struct ChildLink {
    ChildLink* next;
    uintptr_t prevTagged;
};

struct ChildListOwner {
    uint8_t pad00[0x138];
    int32_t nextOffset;
    uint8_t pad13C[0x0C];
    uintptr_t headTagged;
};

static inline void UnlinkChildAt68(uint8_t* node) {
    auto* link = reinterpret_cast<ChildLink*>(node + 0x68);
    if (link->next == nullptr) {
        return;
    }
    uintptr_t prevVal = link->prevTagged;
    ChildLink** prevNext = nullptr;
    if ((prevVal & 1u) == 0 && prevVal != 0) {
        int32_t relOff = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) -
            static_cast<uintptr_t>(*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(link->next) + 8)));
        prevNext = reinterpret_cast<ChildLink**>(prevVal + relOff);
    } else {
        prevNext = reinterpret_cast<ChildLink**>(prevVal & ~static_cast<uintptr_t>(1u));
    }
    *prevNext = link->next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(link->next) + 8) = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x141B51E30
extern "C" void sub_141B51E30(void* node);
// 0x141B077C0
extern "C" void sub_141B077C0(void* node);

// 0x141b19770 (197B) - ui_clear_linked_child_nodes
extern "C" void sub_141B19770(void* rawOwner) {
    auto* owner = static_cast<ChildListOwner*>(rawOwner);
    uintptr_t cur = owner->headTagged;
    if ((cur & 1u) != 0 || cur == 0) {
        return;
    }
    while ((cur & 1u) == 0 && cur != 0) {
        auto* node = reinterpret_cast<uint8_t*>(cur);
        uintptr_t next = *reinterpret_cast<uintptr_t*>(node + owner->nextOffset + 8);
        sub_141B51E30(node);
        UnlinkChildAt68(node);
        sub_141B077C0(node);
        cur = next;
    }
}
