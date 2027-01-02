// 0x141484e50 (282B) - unit_enqueue_object_update_lists  [real=0x141484e50]
// Matches 0x141484e50: looks up a world object by GUID and pushes it onto the primary (and flag-gated secondary) intrusive update list.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UnitGuid128) == 0x10, "UnitGuid128 size");

struct UnitIntrusiveLink {
    UnitIntrusiveLink* next;
    uintptr_t prevEncoded;
};
static_assert(sizeof(UnitIntrusiveLink) == 0x10, "UnitIntrusiveLink size");

struct UnitObjectBase {
    uint8_t pad00[0x20];
    uint8_t typeId;
};
static_assert(offsetof(UnitObjectBase, typeId) == 0x20, "typeId offset");

struct UnitUpdateMgr {
    uint8_t pad00[0x1A8];
    int32_t primaryLinkOffset;
    uint8_t pad1AC[0x04];
    UnitIntrusiveLink* primaryHead;
    uint8_t pad1B8[0x08];
    int32_t secondaryLinkOffset;
    uint8_t pad1C4[0x04];
    UnitIntrusiveLink* secondaryHead;
};
static_assert(offsetof(UnitUpdateMgr, primaryLinkOffset) == 0x1A8, "primaryLinkOffset offset");
static_assert(offsetof(UnitUpdateMgr, primaryHead) == 0x1B0, "primaryHead offset");
static_assert(offsetof(UnitUpdateMgr, secondaryLinkOffset) == 0x1C0, "secondaryLinkOffset offset");
static_assert(offsetof(UnitUpdateMgr, secondaryHead) == 0x1C8, "secondaryHead offset");

} // namespace

extern "C" void sub_1401FE520(const void* guid);
extern "C" void* sub_14148A8A0(void* mgr, const void* guid);

extern "C" UnitUpdateMgr* g_unit_update_mgr;
extern "C" const uint32_t g_unit_type_flags[];

static void unit_link_front(UnitObjectBase* obj, int32_t linkOffset, UnitIntrusiveLink** headSlot) {
    auto* link = reinterpret_cast<UnitIntrusiveLink*>(reinterpret_cast<uint8_t*>(obj) + linkOffset);
    if (link->prevEncoded != 0) {
        return;
    }
    if (link->next != nullptr) {
        auto* prevSlot = reinterpret_cast<UnitIntrusiveLink**>(link->prevEncoded & ~uintptr_t(1));
        *prevSlot = link->next;
        link->next->prevEncoded = link->prevEncoded;
        link->next = nullptr;
        link->prevEncoded = 0;
    }
    UnitIntrusiveLink* head = *headSlot;
    link->next = head;
    link->prevEncoded = head->prevEncoded;
    head->prevEncoded = reinterpret_cast<uintptr_t>(obj);
    *headSlot = link;
}

extern "C" void unit_enqueue_object_update_lists(const UnitGuid128* guid) {
    UnitUpdateMgr* mgr = g_unit_update_mgr;
    if (mgr == nullptr) {
        return;
    }

    UnitGuid128 query = *guid;
    sub_1401FE520(&query);
    auto* obj = static_cast<UnitObjectBase*>(sub_14148A8A0(mgr, &query));
    if (obj == nullptr) {
        return;
    }

    UnitUpdateMgr* curMgr = g_unit_update_mgr;
    unit_link_front(obj, curMgr->primaryLinkOffset, &curMgr->primaryHead);

    if (((g_unit_type_flags[obj->typeId] >> 3) & 1u) != 0) {
        unit_link_front(obj, curMgr->secondaryLinkOffset, &curMgr->secondaryHead);
    }
}
