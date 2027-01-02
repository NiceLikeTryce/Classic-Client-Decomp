#include "wow/sound.h"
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
extern const uintptr_t g_node_vtable_1427DB260[];
extern const uintptr_t g_node_vtable_1427DB280[];
extern const uintptr_t g_node_vtable_1427DD990[];
extern const uintptr_t g_node_vtable_1427DEB80[];
void sub_14026D360(void* self, uint32_t flag);
void sub_140270180(void* link);
void sub_1415391B0(void* member);
void sub_141539280(void* member);
void sub_14155BEC0(void* member);
void sub_14157D260(void* member);
}

// 0x141539350 (123B) - sound_destroy_hash_node_141539350
extern "C" void sound_destroy_hash_node_141539350(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427DB280[0];
    sub_14026D360(node, 1u);
    sub_1415391B0(node + 0x28);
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

// 0x1415393D0 (123B) - sound_destroy_hash_node_1415393D0
extern "C" void sound_destroy_hash_node_1415393D0(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427DB260[0];
    sub_14026D360(node, 1u);
    sub_141539280(node + 0x28);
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

// 0x14155BF90 (123B) - sound_destroy_hash_node_14155BF90
extern "C" void sound_destroy_hash_node_14155BF90(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427DD990[0];
    sub_14026D360(node, 1u);
    sub_14155BEC0(node + 0x28);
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

// 0x14157D330 (123B) - sound_destroy_hash_node_14157D330
extern "C" void sound_destroy_hash_node_14157D330(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427DEB80[0];
    sub_14026D360(node, 1u);
    sub_14157D260(node + 0x28);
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
