#include "wow/core.h"

#include <cstdint>

extern "C" {
// 0x14026D360
void sub_14026D360(void* self, std::uint32_t mode);
// 0x140270180
void sub_140270180(void* linkOwner);
// 0x1425EA388
extern void* const g_vtbl_1425EA388[];
// 0x1425EC158
extern void* const g_vtbl_1425EC158[];
// 0x1425EC198
extern void* const g_vtbl_1425EC198[];
// 0x14026A670
void sub_14026A670(void* member);
// 0x14027D200
void sub_14027D200(void* member);
// 0x14027D540
void sub_14027D540(void* member);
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

// 0x14026A800 (123B)
void CoreNode_DestroyUnlink_14026A800(void* nodePtr) {
    DestroyAndUnlink(reinterpret_cast<IntrusiveListNode*>(nodePtr), g_vtbl_1425EA388, &sub_14026A670);
}

// 0x14027D760 (123B)
void CoreNode_DestroyUnlink_14027D760(void* nodePtr) {
    DestroyAndUnlink(reinterpret_cast<IntrusiveListNode*>(nodePtr), g_vtbl_1425EC198, &sub_14027D200);
}

// 0x14027D960 (123B)
void CoreNode_DestroyUnlink_14027D960(void* nodePtr) {
    DestroyAndUnlink(reinterpret_cast<IntrusiveListNode*>(nodePtr), g_vtbl_1425EC158, &sub_14027D540);
}
