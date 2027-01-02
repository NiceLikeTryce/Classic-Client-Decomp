#include "wow/ui.h"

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
} // namespace

namespace {

struct IntrusiveLink {
    IntrusiveLink* next;
    uintptr_t prev;
};

void unlink_link(IntrusiveLink* link) {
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

// 0x141AB1C90 (329B) - ui_detach_node_from_quad_lists
extern "C" void ui_detach_node_from_quad_lists(uint8_t* owner, uint8_t* node) {
    if (*memberPtr<uint64_t*>(node, 0x20) != 0ull) {
        unlink_link(memberPtr<IntrusiveLink*>(node, 0x18));
        unlink_link(memberPtr<IntrusiveLink*>(node, 0x28));
        *memberPtr<uint64_t*>(node, 0x38) = 0ull;
        --(*memberPtr<int32_t*>(owner, 0x198));
    }
    int32_t offA = *memberPtr<const int32_t*>(owner, 0x200);
    unlink_link(reinterpret_cast<IntrusiveLink*>(node + offA));
    int32_t offB = *memberPtr<const int32_t*>(owner, 0x1E8);
    unlink_link(reinterpret_cast<IntrusiveLink*>(node + offB));
}
