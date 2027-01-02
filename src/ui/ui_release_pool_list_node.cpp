#include "wow/ui.h"

#include <atomic>
#include <cstdint>

namespace {

struct IntrusiveLink {
    IntrusiveLink* next;
    uintptr_t prev;
};

struct UiRefOwner {
    uint8_t pad00[0x0C];
    uint16_t refCount;
};

struct UiPoolListNode {
    UiRefOwner* owner;
    void* backRef;
    IntrusiveLink linkA;
    IntrusiveLink linkB;
};

void unlink_node(IntrusiveLink* link) {
    IntrusiveLink* next = link->next;
    if (next == nullptr) {
        return;
    }
    uintptr_t prevRaw = link->prev;
    IntrusiveLink** prevSlot;
    if ((prevRaw & 1u) == 0u && prevRaw != 0u) {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) -
                        *reinterpret_cast<const int32_t*>(reinterpret_cast<uint8_t*>(next) + 8);
        prevSlot = reinterpret_cast<IntrusiveLink**>(prevRaw + static_cast<intptr_t>(delta));
    } else {
        prevSlot = reinterpret_cast<IntrusiveLink**>(prevRaw & ~static_cast<uintptr_t>(1));
    }
    *prevSlot = next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(next) + 8) = link->prev;
    link->next = nullptr;
    link->prev = 0u;
}

} // namespace

extern "C" {
extern uint8_t* g_ui_node_pool_143248910;
void sub_1411F7040(uint32_t bucket, uint32_t index);
}

// 0x141B074E0 (346B) - ui_release_pool_list_node
extern "C" void ui_release_pool_list_node(UiPoolListNode* node) {
    --node->owner->refCount;
    unlink_node(&node->linkB);
    unlink_node(&node->linkA);

    uint8_t* pool = g_ui_node_pool_143248910;
    node->backRef = nullptr;
    node->owner = nullptr;

    unlink_node(&node->linkB);
    unlink_node(&node->linkA);

    uint32_t tagOff = *reinterpret_cast<const uint32_t*>(pool + 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(node) + tagOff - 4);
    sub_1411F7040(*reinterpret_cast<const uint32_t*>(pool + 0x28), index);
}
