#include "wow/player.h"

namespace {

struct IntrusiveLink {
    IntrusiveLink* next;
    uint64_t prevEncoded;
    int32_t offset;
};

struct PassengerNode {
    IntrusiveLink primary;
    uint8_t pad10[0x38];
    IntrusiveLink secondary;
    uint8_t pad58[0x88];
    void* attachment;
    void* extraData;
};

static inline void UnlinkNode(IntrusiveLink* link) {
    if (link->next == nullptr) {
        return;
    }
    uint64_t prevRaw = link->prevEncoded;
    IntrusiveLink** prevSlot;
    if ((prevRaw & 1u) != 0 || prevRaw == 0) {
        prevSlot = reinterpret_cast<IntrusiveLink**>(prevRaw & ~1ULL);
    } else {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - link->next->offset;
        prevSlot = reinterpret_cast<IntrusiveLink**>(prevRaw + delta);
    }
    *prevSlot = link->next;
    link->next->prevEncoded = link->prevEncoded;
    link->next = nullptr;
    link->prevEncoded = 0;
}

} // namespace

// 0x141285DD0
extern "C" void sub_141285DD0(void* attachment);
// 0x14020A260
extern "C" void sub_14020A260(void* ptr, size_t size);

// 0x14118ee70 (212B) - player_destroy_passenger_link
extern "C" void sub_14118EE70(void* rawNode) {
    auto* node = static_cast<PassengerNode*>(rawNode);
    if (node->attachment != nullptr) {
        sub_141285DD0(node->attachment);
        node->attachment = nullptr;
    }
    if (node->extraData != nullptr) {
        sub_14020A260(node->extraData, 0x28u);
        node->extraData = nullptr;
    }
    UnlinkNode(&node->secondary);
    UnlinkNode(&node->primary);
}
