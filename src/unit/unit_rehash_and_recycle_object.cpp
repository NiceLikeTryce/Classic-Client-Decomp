// 0x141489990 (519B) - unit_rehash_and_recycle_object  [real=0x141489990]
// Matches 0x141489990: tears down object sub-state, unlinks it from update lists, re-hashes its GUID into the manager table, and links it onto its free/type list.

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

struct UnitManagedObj {
    uint8_t pad00[0x20];
    uint8_t typeId;
    uint8_t pad21[0x2F];
    uint32_t guidHash;
    uint8_t pad54[0x04];
    UnitGuid128 guid;
};
static_assert(offsetof(UnitManagedObj, typeId) == 0x20, "typeId offset");
static_assert(offsetof(UnitManagedObj, guidHash) == 0x50, "guidHash offset");
static_assert(offsetof(UnitManagedObj, guid) == 0x58, "guid offset");

struct UnitTypeListHead {
    uint8_t pad00[0x88];
    int32_t linkOffset;
    uint8_t pad8C[0x04];
    UnitIntrusiveLink* head;
};
static_assert(offsetof(UnitTypeListHead, linkOffset) == 0x88, "linkOffset offset");
static_assert(offsetof(UnitTypeListHead, head) == 0x90, "head offset");

struct UnitObjMgr {
    uint8_t pad00[0x50];
    uint8_t hashTable[8];
    uint8_t pad58[0x150];
    int32_t primaryLinkOffset;
    uint8_t pad1AC[0x04];
    UnitIntrusiveLink* primaryHead;
    uint8_t pad1B8[0x08];
    int32_t secondaryLinkOffset;
    uint8_t pad1C4[0x04];
    UnitIntrusiveLink* secondaryHead;
};
static_assert(offsetof(UnitObjMgr, hashTable) == 0x50, "hashTable offset");
static_assert(offsetof(UnitObjMgr, primaryLinkOffset) == 0x1A8, "primaryLinkOffset offset");
static_assert(offsetof(UnitObjMgr, primaryHead) == 0x1B0, "primaryHead offset");
static_assert(offsetof(UnitObjMgr, secondaryLinkOffset) == 0x1C0, "secondaryLinkOffset offset");
static_assert(offsetof(UnitObjMgr, secondaryHead) == 0x1C8, "secondaryHead offset");

struct UnitPrevHolder {
    uint8_t pad00[0x08];
    int32_t nodeOffset;
};

} // namespace

extern "C" void sub_14147FD40(UnitManagedObj* obj);
extern "C" void sub_14147FB60(UnitManagedObj* obj);
extern "C" void sub_14148B1E0(UnitObjMgr* mgr, UnitManagedObj* obj);
extern "C" void sub_1401FE520(const void* guid);
extern "C" void sub_141489CF0(void* hashTable, UnitManagedObj* obj, uint32_t hash);

extern "C" UnitObjMgr* g_unit_obj_mgr;
extern "C" const uint32_t g_unit_type_flags[];

static void unit_unlink_intrusive(UnitIntrusiveLink* link) {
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

extern "C" void unit_rehash_and_recycle_object(UnitManagedObj* obj) {
    sub_14147FD40(obj);
    sub_14147FB60(obj);
    sub_14148B1E0(g_unit_obj_mgr, obj);
    sub_1401FE520(&obj->guid);

    UnitObjMgr* mgr = g_unit_obj_mgr;
    UnitGuid128 savedGuid = obj->guid;

    UnitIntrusiveLink* primaryLink = (obj != nullptr)
        ? reinterpret_cast<UnitIntrusiveLink*>(reinterpret_cast<uint8_t*>(obj) + mgr->primaryLinkOffset)
        : mgr->primaryHead;
    if (primaryLink->prevEncoded != 0) {
        unit_unlink_intrusive(primaryLink);
        if (((g_unit_type_flags[obj->typeId] >> 3) & 1u) != 0) {
            auto* secondaryLink = reinterpret_cast<UnitIntrusiveLink*>(
                reinterpret_cast<uint8_t*>(obj) + mgr->secondaryLinkOffset);
            unit_unlink_intrusive(secondaryLink);
        }
    }

    uint64_t mix = savedGuid.lo * uint64_t(0xD6D018F5u) + savedGuid.hi * uint64_t(0xA2AA033Bu);
    uint32_t hash = static_cast<uint32_t>(mix) + static_cast<uint32_t>(mix >> 32);

    sub_141489CF0(mgr->hashTable, obj, hash);
    obj->guidHash = hash;
    sub_1401FE520(&savedGuid);
    obj->guid = savedGuid;

    auto* typeHead = reinterpret_cast<UnitTypeListHead*>(
        reinterpret_cast<uint8_t*>(g_unit_obj_mgr) + static_cast<size_t>(obj->typeId) * 0x18u);
    auto* typeLink = reinterpret_cast<UnitIntrusiveLink*>(
        reinterpret_cast<uint8_t*>(obj) + typeHead->linkOffset);
    unit_unlink_intrusive(typeLink);

    UnitIntrusiveLink* oldHead = typeHead->head;
    typeLink->next = oldHead;
    typeLink->prevEncoded = oldHead->prevEncoded;
    oldHead->prevEncoded = reinterpret_cast<uintptr_t>(obj);
    typeHead->head = typeLink;
}
