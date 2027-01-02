#include "wow/unit.h"

#include <cstdint>

extern "C" {
extern void* sub_14095DD70(const void* guid); // 0x14095dd70
extern uint64_t g_unitLinkListHead_142BA7410; // 0x142ba7410
}

namespace {

struct GuidPtrSlot {
    uint64_t guidLo;
    uint64_t guidHi;
    void* ptr;
    uint8_t pad18[0x10];
};
static_assert(sizeof(GuidPtrSlot) == 0x28, "GuidPtrSlot size");

struct LinkedGuidNode {
    uint64_t pad00;
    LinkedGuidNode* next; // 0x08
    uint8_t pad10[0x10];
    GuidPtrSlot slots[3]; // 0x20, 0x48, 0x70
};

} // namespace

// 0x1412833b0 (188B) - unit_refresh_linked_guid_ptrs
extern "C" void sub_1412833B0(const uint64_t* guid) {
    const uint64_t raw = g_unitLinkListHead_142BA7410;
    auto* node = ((raw & 1u) != 0u) ? nullptr : reinterpret_cast<LinkedGuidNode*>(raw);
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        LinkedGuidNode* next = node->next;
        void* resolved = sub_14095DD70(guid);
        for (int i = 0; i < 3; ++i) {
            GuidPtrSlot& s = node->slots[i];
            if (s.ptr != nullptr && s.guidLo == guid[0] && s.guidHi == guid[1]) {
                s.ptr = resolved;
            }
        }
        node = next;
    }
}
