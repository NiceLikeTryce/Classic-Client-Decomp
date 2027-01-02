// 0x141294050 (224B) - UnitClearAnimMaskBit
// 0x141294130 (109B) - UnitClearSlotGuid
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_14129E670(void* self, uint8_t topBit, uint8_t flagA, uint8_t flagB); // 0x14129E670
extern void sub_141A56540(void* model); // 0x141A56540
extern void sub_141A56550(void* model); // 0x141A56550
extern float g_unitAnimScaleSrc_142F90A20; // 0x142F90A20
extern float g_unitAnimScaleDst_142F90A38; // 0x142F90A38
}

namespace {

struct UnitAnimVtbl {
    uint8_t pad00[0x18];
    void* (*GetModel)(void* self);
};

struct UnitSubVtbl {
    uint8_t pad00[0x130];
    void (*Reset)(void* self, uint32_t zero);
};

} // namespace

// 0x141294050 (224B) - UnitClearAnimMaskBit
extern "C" void UnitClearAnimMaskBit(uint8_t* self, uint8_t bit, uint8_t flagA, uint8_t flagB) {
    if (flagB && !flagA) {
        uint8_t* sub = *reinterpret_cast<uint8_t**>(self + 0x30);
        (*reinterpret_cast<UnitSubVtbl**>(sub))->Reset(sub, 0);
    }
    void* model = (*reinterpret_cast<UnitAnimVtbl**>(self))->GetModel(self);
    if (!model) {
        return;
    }
    uint32_t mask = *reinterpret_cast<const uint32_t*>(self + 0x78);
    uint32_t bitMask = 1u << bit;
    if ((mask & bitMask) == 0) {
        return;
    }
    mask &= ~bitMask;
    *reinterpret_cast<uint32_t*>(self + 0x78) = mask;
    if (mask == 0) {
        sub_141A56550(model);
        sub_141A56540(model);
        *reinterpret_cast<uint32_t*>(self + 0x28) &= 0xFFFF9FFFu;
        return;
    }
    uint32_t idx = 0;
    uint32_t tmp = mask;
    while ((tmp >>= 1) != 0) {
        ++idx;
    }
    if (bit == 2 && (mask & 2u) != 0) {
        g_unitAnimScaleDst_142F90A38 = g_unitAnimScaleSrc_142F90A20;
    }
    sub_14129E670(self, static_cast<uint8_t>(idx), flagA, flagB);
}

// 0x141294130 (109B) - UnitClearSlotGuid
extern "C" void UnitClearSlotGuid(uint8_t* self, int8_t slotKind) {
    uint64_t zero = 0;
    switch (slotKind) {
        case 0:
            *reinterpret_cast<uint64_t*>(self + 0x160) = zero;
            break;
        case 3:
            *reinterpret_cast<uint64_t*>(self + 0x168) = zero;
            break;
        case 5:
            *reinterpret_cast<uint64_t*>(self + 0x170) = zero;
            break;
        case 6:
            *reinterpret_cast<uint64_t*>(self + 0x178) = zero;
            break;
        default:
            *reinterpret_cast<uint64_t*>(self + 0x180) = zero;
            break;
    }
}
