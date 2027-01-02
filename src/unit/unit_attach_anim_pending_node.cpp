// 0x1413ba350 (290B) - unit_attach_anim_pending_node  [real=0x1413ba350]
// Matches 0x1413ba350: parses a target descriptor, resolves the animation entry, links the unit into the pending intrusive list, and returns the entry.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitIntrusiveLink {
    UnitIntrusiveLink* next;
    uintptr_t prevEncoded;
};
static_assert(sizeof(UnitIntrusiveLink) == 0x10, "UnitIntrusiveLink size");

struct UnitAnimNode {
    uint8_t pad00[0x1e0];
    int32_t linkOffset;
    uint8_t pad1E4[0x04];
    UnitIntrusiveLink listLink;
};
static_assert(offsetof(UnitAnimNode, linkOffset) == 0x1E0, "linkOffset offset");
static_assert(offsetof(UnitAnimNode, listLink) == 0x1E8, "listLink offset");

struct UnitAnimRequest {
    uint8_t pad00[0xB4];
    uint32_t state;
};
static_assert(offsetof(UnitAnimRequest, state) == 0xB4, "state offset");

struct UnitGuidPair {
    uint64_t lo;
    uint64_t hi;
};

struct UnitListPrevHolder {
    uint8_t pad00[0x08];
    int32_t nodeOffset;
};

} // namespace

extern "C" uint8_t sub_141A2C630(void* src, uint32_t arg1, UnitGuidPair* outGuid, uint32_t arg3, uint8_t arg4);
extern "C" void* sub_1413BBA80(UnitAnimNode* node, UnitAnimRequest* req, UnitGuidPair* guid, uint32_t flag);
extern "C" void* sub_14144A7A0();
extern "C" void sub_141478A90(void* mgr, void* entry, void* node, uint32_t arg3);

extern "C" void* unit_attach_anim_pending_node(UnitAnimNode* node, void* src, UnitAnimRequest* req, uint8_t flag) {
    req->state = 1u;
    UnitGuidPair guid{};
    if (sub_141A2C630(src, 0u, &guid, 0u, 0u) == 0) {
        return nullptr;
    }

    void* entry = sub_1413BBA80(node, req, &guid, flag);
    if (entry == nullptr) {
        return nullptr;
    }

    uint8_t* mgr = static_cast<uint8_t*>(sub_14144A7A0());
    sub_141478A90(mgr, entry, node, 0u);

    UnitIntrusiveLink* headLink = (mgr != nullptr)
        ? reinterpret_cast<UnitIntrusiveLink*>(mgr + node->linkOffset)
        : &node->listLink;

    UnitIntrusiveLink* curNext = headLink->next;
    if (curNext != nullptr) {
        uintptr_t prevEnc = headLink->prevEncoded;
        UnitIntrusiveLink** prevSlot = nullptr;
        if ((prevEnc & 1u) != 0 || prevEnc == 0) {
            prevSlot = reinterpret_cast<UnitIntrusiveLink**>(prevEnc & ~uintptr_t(1));
        } else {
            auto* holder = reinterpret_cast<UnitListPrevHolder*>(curNext);
            int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(headLink)) - holder->nodeOffset;
            prevSlot = reinterpret_cast<UnitIntrusiveLink**>(static_cast<intptr_t>(delta) + prevEnc);
        }
        *prevSlot = curNext;
        headLink->next->prevEncoded = headLink->prevEncoded;
        headLink->next = nullptr;
        headLink->prevEncoded = 0;
    }

    UnitIntrusiveLink* oldHead = node->listLink.next;
    headLink->next = oldHead;
    headLink->prevEncoded = oldHead->prevEncoded;
    oldHead->prevEncoded = reinterpret_cast<uintptr_t>(mgr);
    node->listLink.next = headLink;
    return entry;
}
