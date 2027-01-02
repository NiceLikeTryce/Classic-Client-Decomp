// 0x14139b650 (268B) - unit_alloc_and_link_entry  [real=0x14139b650]
// Matches 0x14139b650: allocates an entry block, clears header fields, initializes embedded handle, and links it onto the intrusive list.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitIntrusiveLink {
    UnitIntrusiveLink* next;
    uintptr_t prevEncoded;
};
static_assert(sizeof(UnitIntrusiveLink) == 0x10, "UnitIntrusiveLink size");

struct UnitListHeader {
    int32_t linkOffset;
    uint32_t pad04;
    UnitIntrusiveLink head;
};
static_assert(offsetof(UnitListHeader, head) == 0x08, "head offset");

struct UnitAllocatedEntry {
    uint64_t slot00;
    uint64_t slot08;
    uint64_t slot10;
    uint64_t slot18;
    uint64_t slot20;
    uint32_t flags28;
    uint32_t pad2C;
    uint8_t pad30[0x10];
    uint64_t slot40;
    uint64_t slot48;
    uint8_t pad50[0x08];
    uint8_t handle58[8];
};
static_assert(offsetof(UnitAllocatedEntry, flags28) == 0x28, "flags28 offset");
static_assert(offsetof(UnitAllocatedEntry, slot40) == 0x40, "slot40 offset");
static_assert(offsetof(UnitAllocatedEntry, slot48) == 0x48, "slot48 offset");
static_assert(offsetof(UnitAllocatedEntry, handle58) == 0x58, "handle58 offset");

struct UnitPrevHolder {
    uint8_t pad00[0x08];
    int32_t nodeOffset;
};

} // namespace

extern "C" void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t flags);
extern "C" void sub_140C497E0(void* handle);

extern "C" uint8_t g_unit_entry_rtti[];

static void unit_unlink_entry_link(UnitIntrusiveLink* link) {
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

extern "C" uint8_t* unit_alloc_and_link_entry(
    void* unused,
    UnitListHeader* list,
    uint32_t extraSize,
    uint32_t allocFlags) {
    (void)unused;
    auto* entry = static_cast<UnitAllocatedEntry*>(sub_14020B0A0(
        extraSize + 0xD0u,
        8u,
        reinterpret_cast<const char*>(g_unit_entry_rtti),
        0u,
        static_cast<uint32_t>(-2),
        allocFlags | 8u));

    entry->slot00 = 0;
    entry->slot08 = 0;
    entry->slot10 = 0;
    entry->slot18 = 0;
    entry->slot20 = 0;
    entry->flags28 = 0u;
    entry->slot40 = 0;
    entry->slot48 = 0;
    sub_140C497E0(entry->handle58);

    auto* node = reinterpret_cast<uint8_t*>(entry);
    auto* link = reinterpret_cast<UnitIntrusiveLink*>(node + list->linkOffset);
    unit_unlink_entry_link(link);

    UnitIntrusiveLink* head = &list->head;
    link->next = head;
    link->prevEncoded = head->prevEncoded;

    uintptr_t prevEnc = head->prevEncoded;
    UnitIntrusiveLink** prevSlot = nullptr;
    if ((prevEnc & 1u) != 0 || prevEnc == 0) {
        prevSlot = reinterpret_cast<UnitIntrusiveLink**>(prevEnc & ~uintptr_t(1));
    } else if (list->linkOffset >= 0) {
        prevSlot = reinterpret_cast<UnitIntrusiveLink**>(static_cast<uintptr_t>(list->linkOffset) + prevEnc);
    } else {
        auto* holder = reinterpret_cast<UnitPrevHolder*>(head->next);
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(head)) - holder->nodeOffset;
        prevSlot = reinterpret_cast<UnitIntrusiveLink**>(static_cast<intptr_t>(delta) + prevEnc);
    }
    *prevSlot = link;
    head->prevEncoded = reinterpret_cast<uintptr_t>(node);
    return node;
}
