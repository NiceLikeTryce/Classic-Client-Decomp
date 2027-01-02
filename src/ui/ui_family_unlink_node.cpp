#include "wow/ui.h"

extern "C" {
extern void sub_1403E2200(void* list); // 0x1403e2200
}

static void UiUnlinkNodeOffset(uint8_t* node, size_t subOff) {
    sub_1403E2200(node + subOff);
    uint8_t* next = *reinterpret_cast<uint8_t**>(node);
    if (next == nullptr) {
        return;
    }
    uint8_t* prevRaw = *reinterpret_cast<uint8_t**>(node + 8);
    uint8_t** prevSlot = nullptr;
    if ((reinterpret_cast<uintptr_t>(prevRaw) & 1ULL) == 0ULL && prevRaw != nullptr) {
        int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                      *reinterpret_cast<const int32_t*>(next + 8);
        prevSlot = reinterpret_cast<uint8_t**>(prevRaw + off);
    } else {
        prevSlot = reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(prevRaw) & ~1ULL);
    }
    *prevSlot = next;
    *reinterpret_cast<uint8_t**>(next + 8) = prevRaw;
    *reinterpret_cast<uint64_t*>(node) = 0ULL;
    *reinterpret_cast<uint64_t*>(node + 8) = 0ULL;
}

// 0x141a932b0 (93B) - ui_unlink_node_36030
extern "C" void sub_141A932B0(uint8_t* node) {
    UiUnlinkNodeOffset(node, 0x36030u);
}

// 0x141a93310 (93B) - ui_unlink_node_30030
extern "C" void sub_141A93310(uint8_t* node) {
    UiUnlinkNodeOffset(node, 0x30030u);
}

// 0x141a93370 (93B) - ui_unlink_node_7030
extern "C" void sub_141A93370(uint8_t* node) {
    UiUnlinkNodeOffset(node, 0x7030u);
}
