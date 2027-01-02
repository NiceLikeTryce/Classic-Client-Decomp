#include "wow/ui.h"
#include <cstdint>

extern "C" {
void sub_141AFDE70(void* subObj, uint32_t zero);
void sub_141B4EB70(void* pvs, void* cell);
void sub_141163480(void* owner);
void sub_14020B190(void* ptr, const char* file, int32_t line, int32_t flags);
void sub_140270180(void* list);
void sub_141B4E450(void* sub);
}

namespace {

struct IntrusiveLink {
    IntrusiveLink* prev;
    IntrusiveLink* next;
};

struct PvsNode {
    uint8_t pad00[0x08];
    void* owner;
    uint8_t pad10[0x18];
    uint8_t sub28[0x08];
    int32_t linkOffset;
    uint8_t pad34[0x0C];
    void* cellHead;
    uint8_t pad48[0x30];
    uint8_t list78[0x08];
    IntrusiveLink link80;
    uint8_t list90[0x08];
    IntrusiveLink link98;
    uint8_t subA8[0x08];
    void* boxArray;
    uint8_t padB8[0x10];
    uint32_t cellCount;
    uint32_t padCC;
    void* cellPtrArray;
};

inline void unlink_intrusive_link(IntrusiveLink* link) {
    IntrusiveLink* prev = link->prev;
    if (prev == nullptr) {
        return;
    }
    IntrusiveLink* next = link->next;
    IntrusiveLink* target;
    if ((reinterpret_cast<uintptr_t>(next) & 1u) != 0 || next == nullptr) {
        target = reinterpret_cast<IntrusiveLink*>(reinterpret_cast<uintptr_t>(next) & ~uintptr_t(1));
    } else {
        const int32_t delta = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) - reinterpret_cast<uintptr_t>(prev->next));
        target = reinterpret_cast<IntrusiveLink*>(reinterpret_cast<intptr_t>(next) + delta);
    }
    target->prev = prev;
    prev->next = next;
    link->prev = nullptr;
    link->next = nullptr;
}

} // namespace

// 0x141b4e4d0 (419B) - ui_destroy_pvs_node
void ui_destroy_pvs_node(PvsNode* pvs) {
    sub_141AFDE70(pvs->subA8, 0);
    pvs->cellCount = 0;

    uintptr_t rawHead = reinterpret_cast<uintptr_t>(pvs->cellHead);
    uint8_t* cell = ((rawHead & 1u) != 0 || rawHead == 0) ? nullptr : static_cast<uint8_t*>(pvs->cellHead);
    while (cell != nullptr && (reinterpret_cast<uintptr_t>(cell) & 1u) == 0) {
        uintptr_t rawNext = *reinterpret_cast<uintptr_t*>(cell + pvs->linkOffset + 8);
        uint8_t* next = ((rawNext & 1u) != 0 || rawNext == 0) ? nullptr : reinterpret_cast<uint8_t*>(rawNext);
        sub_141B4EB70(pvs, cell);
        cell = next;
    }

    sub_141163480(pvs->owner);
    if (pvs->cellPtrArray != nullptr) {
        sub_14020B190(pvs->cellPtrArray, ".?AV?$TSFixedArray@PEAVPVSCell@@$07@@", -2, 0);
    }
    if (pvs->boxArray != nullptr) {
        sub_14020B190(pvs->boxArray, ".?AV?$TSFixedArray@VCAaBox@@$07@@", -2, 0);
    }

    sub_140270180(pvs->list90);
    unlink_intrusive_link(&pvs->link98);
    sub_140270180(pvs->list78);
    unlink_intrusive_link(&pvs->link80);
    sub_141B4E450(pvs->sub28);
}
