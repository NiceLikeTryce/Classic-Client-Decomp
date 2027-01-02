#include "wow/unit.h"

extern "C" {
extern void sub_14020A260(void* ptr, size_t sz); // 0x14020a260
}

static void UnlinkIntrusiveSlot(uint8_t* node) {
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

// 0x14147e0b0 (184B) - unit_scalar_dtor_dual_link
extern "C" uint8_t* sub_14147E0B0(uint8_t* self, uint32_t flags) {
    UnlinkIntrusiveSlot(self + 0x10);
    UnlinkIntrusiveSlot(self);
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x58u);
    }
    return self;
}
