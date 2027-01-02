#include "wow/bnet.h"

#include <cstdint>

extern "C" {
// 0x14026D360
void sub_14026D360(void* self, std::uint32_t mode);
// 0x140270180
void sub_140270180(void* linkOwner);
// 0x1428301A8
extern void* const g_vtbl_1428301A8[];
// 0x1428304C0
extern void* const g_vtbl_1428304C0[];
// 0x142830C58
extern void* const g_vtbl_142830C58[];
// 0x142832390
extern void* const g_vtbl_142832390[];
// 0x142832B00
extern void* const g_vtbl_142832B00[];
// 0x141A77830
void sub_141A77830(void* member);
// 0x141A88890
void sub_141A88890(void* member);
// 0x141AAABF0
void sub_141AAABF0(void* member);
// 0x141B10290
void sub_141B10290(void* member);
// 0x141B4E380
void sub_141B4E380(void* member);
} // extern "C"

namespace {
struct IntrusiveLink {
    IntrusiveLink* next;
    std::uintptr_t prevTagged;
};
struct IntrusiveListNode {
    void* const* vtable;
    std::uint8_t headerState[0x08];
    IntrusiveLink link;
    std::uint8_t payloadState[0x08];
    std::uint8_t memberData[0x10];
};
inline void DestroyAndUnlink(IntrusiveListNode* node, void* const* vtable, void (*memberDtor)(void*)) {
    node->vtable = vtable;
    sub_14026D360(node, 1u);
    memberDtor(node->memberData);
    sub_140270180(node->headerState);
    IntrusiveLink* next = node->link.next;
    if (!next) {
        return;
    }
    std::uintptr_t prevRaw = node->link.prevTagged;
    IntrusiveLink** backSlot = nullptr;
    if ((prevRaw & 1u) != 0 || prevRaw == 0) {
        backSlot = reinterpret_cast<IntrusiveLink**>(prevRaw & ~static_cast<std::uintptr_t>(1));
    } else {
        const auto selfAddr = static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(&node->link));
        const auto nextBack = static_cast<std::int32_t>(next->prevTagged);
        backSlot = reinterpret_cast<IntrusiveLink**>(prevRaw + static_cast<std::intptr_t>(selfAddr - nextBack));
    }
    *backSlot = next;
    next->prevTagged = node->link.prevTagged;
    node->link.next = nullptr;
    node->link.prevTagged = 0;
}
} // namespace

// 0x141A77900 (123B)
void BnetNode_DestroyUnlink_141A77900(void* nodePtr) {
    DestroyAndUnlink(reinterpret_cast<IntrusiveListNode*>(nodePtr), g_vtbl_1428301A8, &sub_141A77830);
}

// 0x141A88A10 (123B)
void BnetNode_DestroyUnlink_141A88A10(void* nodePtr) {
    DestroyAndUnlink(reinterpret_cast<IntrusiveListNode*>(nodePtr), g_vtbl_1428304C0, &sub_141A88890);
}

// 0x141AAADC0 (123B)
void BnetNode_DestroyUnlink_141AAADC0(void* nodePtr) {
    DestroyAndUnlink(reinterpret_cast<IntrusiveListNode*>(nodePtr), g_vtbl_142830C58, &sub_141AAABF0);
}

// 0x141B10360 (123B)
void BnetNode_DestroyUnlink_141B10360(void* nodePtr) {
    DestroyAndUnlink(reinterpret_cast<IntrusiveListNode*>(nodePtr), g_vtbl_142832390, &sub_141B10290);
}

// 0x141B4E450 (123B)
void BnetNode_DestroyUnlink_141B4E450(void* nodePtr) {
    DestroyAndUnlink(reinterpret_cast<IntrusiveListNode*>(nodePtr), g_vtbl_142832B00, &sub_141B4E380);
}
