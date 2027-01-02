#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

namespace {
template <typename PtrT>
static inline PtrT memberPtr(void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<uint8_t*>(base) + byteOff);
}
template <typename PtrT>
static inline PtrT memberPtr(const void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<const uint8_t*>(base) + byteOff);
}
template <typename PtrT>
static inline PtrT memberPtr(uintptr_t base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(base + static_cast<uintptr_t>(byteOff));
}
} // namespace

extern "C" {
extern const uintptr_t g_node_vtable_1427C5110[];
extern const uintptr_t g_node_vtable_1427D0968[];
void sub_14026D360(void* self, uint32_t flag);
void sub_140270180(void* link);
void sub_141301EE0(void* member);
void sub_14139A700(void* member);
}

// 0x141302060 (123B) - unit_destroy_hash_node_141302060
extern "C" void unit_destroy_hash_node_141302060(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427C5110[0];
    sub_14026D360(node, 1u);
    sub_141301EE0(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x14139A7D0 (123B) - unit_destroy_hash_node_14139A7D0
extern "C" void unit_destroy_hash_node_14139A7D0(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427D0968[0];
    sub_14026D360(node, 1u);
    sub_14139A700(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}
