#include "wow/ui.h"

namespace {

struct IntrusiveLink {
    IntrusiveLink* next;
    uintptr_t prevTagged;
};

struct LinkedFrameNode {
    uint8_t pad00[0x50];
    IntrusiveLink linkA;
    IntrusiveLink linkB;
    uint8_t pad70[0x48];
};

static inline void UnlinkIntrusiveNode(IntrusiveLink* link) {
    if (link->next == nullptr) {
        return;
    }
    uintptr_t prevVal = link->prevTagged;
    IntrusiveLink** prevNext = nullptr;
    if ((prevVal & 1u) == 0 && prevVal != 0) {
        int32_t relOff = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) -
            static_cast<uintptr_t>(*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(link->next) + 8)));
        prevNext = reinterpret_cast<IntrusiveLink**>(prevVal + relOff);
    } else {
        prevNext = reinterpret_cast<IntrusiveLink**>(prevVal & ~static_cast<uintptr_t>(1u));
    }
    *prevNext = link->next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(link->next) + 8) = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x140996490
extern "C" void sub_140996490(void* node);
// 0x14020A260
extern "C" void sub_14020A260(void* ptr, size_t size);

// 0x141b05de0 (197B) - ui_destroy_linked_frame_node
extern "C" void* sub_141B05DE0(void* rawNode, uint32_t flags) {
    auto* node = static_cast<LinkedFrameNode*>(rawNode);
    UnlinkIntrusiveNode(&node->linkB);
    UnlinkIntrusiveNode(&node->linkA);
    sub_140996490(node);
    if ((flags & 1u) != 0) {
        sub_14020A260(node, 0xB8u);
    }
    return node;
}
