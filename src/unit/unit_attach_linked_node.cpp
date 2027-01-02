// 0x1413b99e0 (255B) - unit_attach_linked_node  [real=0x1413b99e0]
// Matches 0x1413b99e0: checks float threshold via sub_1405265E0, resolves attachment record, unlinks node from its current intrusive list, and prepends it to the owner's list.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitIntrusiveLink {
    UnitIntrusiveLink* next;
    uintptr_t prevEncoded;
};
static_assert(sizeof(UnitIntrusiveLink) == 0x10, "UnitIntrusiveLink size");

struct UnitLinkTarget {
    uint8_t pad00[0x54];
    float duration;
    uint8_t pad58[0x5C];
    uint32_t flags;
};
static_assert(offsetof(UnitLinkTarget, duration) == 0x54, "duration offset");
static_assert(offsetof(UnitLinkTarget, flags) == 0xB4, "flags offset");

struct UnitLinkOwner {
    uint8_t pad00[0x1E0];
    int32_t linkOffset;
    uint32_t pad1E4;
    UnitIntrusiveLink listHead;
};
static_assert(offsetof(UnitLinkOwner, linkOffset) == 0x1E0, "linkOffset offset");
static_assert(offsetof(UnitLinkOwner, listHead) == 0x1E8, "listHead offset");

struct UnitLinkNode {
    uint8_t pad00[0x08];
    int32_t linkOffset;
};
static_assert(offsetof(UnitLinkNode, linkOffset) == 0x08, "linkOffset offset");

} // namespace

extern "C" int16_t sub_1405265E0(double val);
extern "C" void* sub_1413BB930(UnitLinkOwner* owner, UnitLinkTarget* target);
extern "C" void* sub_14144A7A0();
extern "C" void sub_141478A90(void* ctx, void* rec, void* owner, uint32_t arg3);

extern "C" uint8_t* unit_attach_linked_node(UnitLinkOwner* owner, UnitLinkTarget* target) {
    if (sub_1405265E0(static_cast<double>(target->duration)) > 0) {
        return nullptr;
    }

    target->flags |= 1u;
    void* rec = sub_1413BB930(owner, target);
    if (rec == nullptr) {
        return nullptr;
    }

    uint8_t* newOwner = static_cast<uint8_t*>(sub_14144A7A0());
    sub_141478A90(newOwner, rec, owner, 0u);

    UnitIntrusiveLink* headLink = newOwner != nullptr
        ? reinterpret_cast<UnitIntrusiveLink*>(newOwner + owner->linkOffset)
        : &owner->listHead;

    UnitIntrusiveLink* next = headLink->next;
    if (next != nullptr) {
        uintptr_t prevEnc = headLink->prevEncoded;
        UnitIntrusiveLink** prevSlot = nullptr;
        if ((prevEnc & 1u) == 0u && prevEnc != 0u) {
            int32_t delta = static_cast<int32_t>(
                reinterpret_cast<uintptr_t>(headLink) -
                static_cast<uintptr_t>(reinterpret_cast<UnitLinkNode*>(next)->linkOffset));
            prevSlot = reinterpret_cast<UnitIntrusiveLink**>(
                prevEnc + static_cast<int64_t>(delta));
        } else {
            prevSlot = reinterpret_cast<UnitIntrusiveLink**>(prevEnc & ~uintptr_t(1));
        }
        *prevSlot = next;
        headLink->next->prevEncoded = headLink->prevEncoded;
        headLink->next = nullptr;
        headLink->prevEncoded = 0u;
    }

    UnitIntrusiveLink* oldFirst = owner->listHead.next;
    headLink->next = oldFirst;
    headLink->prevEncoded = oldFirst->prevEncoded;
    oldFirst->prevEncoded = reinterpret_cast<uintptr_t>(newOwner);
    owner->listHead.next = headLink;
    return newOwner;
}
