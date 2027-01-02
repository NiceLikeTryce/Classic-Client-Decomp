#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern const uintptr_t g_node_vtable_1427B3A80[];
void sub_14026D360(void* self, uint32_t flag);
void sub_140270180(void* link);
void sub_1410AD010(void* member);
}

// 0x1410AD0E0 (123B) - combat_destroy_hash_node_1410AD0E0
extern "C" void combat_destroy_hash_node_1410AD0E0(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427B3A80[0];
    sub_14026D360(node, 1u);
    sub_1410AD010(node + 0x28);
    auto* link = reinterpret_cast<uintptr_t*>(node + 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *reinterpret_cast<const int32_t*>(prevPtr + 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *reinterpret_cast<uintptr_t*>(prevPtr + 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}
