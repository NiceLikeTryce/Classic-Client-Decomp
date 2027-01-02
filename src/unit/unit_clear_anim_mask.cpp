// 0x141294050 (224B) - UnitClearAnimMaskBit
// 0x141294130 (109B) - UnitClearSlotGuid
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_14129E670(void* self, uint8_t topBit, uint8_t flagA, uint8_t flagB); // 0x14129E670
extern void sub_141A56540(void* model); // 0x141A56540
extern const float* sub_141A56550(void* outPos, void* model); // 0x141A56550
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

struct UnitSubObj {
    UnitSubVtbl* vtbl;
};

struct UnitAnimObj {
    UnitAnimVtbl* vtbl;   // +0x00
    uint8_t pad08[0x20];
    uint32_t flags;       // +0x28
    uint32_t pad2c;       // +0x2c
    UnitSubObj* sub;      // +0x30
    uint8_t pad38[0x40];
    uint32_t animMask;    // +0x78
    uint8_t pad7c[0xe4];
    uint64_t slotGuid0;   // +0x160
    uint64_t slotGuid3;   // +0x168
    uint64_t slotGuid5;   // +0x170
    uint64_t slotGuid6;   // +0x178
    uint64_t slotGuidDef; // +0x180
};

} // namespace

// 0x141294050 (224B) - UnitClearAnimMaskBit
extern "C" void UnitClearAnimMaskBit(uint8_t* selfRaw, uint8_t bit, uint8_t flagA, uint8_t flagB) {
    auto* self = reinterpret_cast<UnitAnimObj*>(selfRaw);
    if (flagB && !flagA) {
        self->sub->vtbl->Reset(self->sub, 0);
    }
    void* model = self->vtbl->GetModel(self);
    if (!model) {
        return;
    }
    uint32_t mask = self->animMask;
    uint32_t bitMask = 1u << bit;
    if ((mask & bitMask) == 0) {
        return;
    }
    mask &= ~bitMask;
    self->animMask = mask;
    if (mask == 0) {
        float tmpPos[3];
        sub_141A56550(tmpPos, model);
        sub_141A56540(model);
        self->flags &= 0xFFFF9FFFu;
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
extern "C" void UnitClearSlotGuid(uint8_t* selfRaw, int8_t slotKind) {
    auto* self = reinterpret_cast<UnitAnimObj*>(selfRaw);
    uint64_t zero = 0;
    switch (slotKind) {
        case 0:
            self->slotGuid0 = zero;
            break;
        case 3:
            self->slotGuid3 = zero;
            break;
        case 5:
            self->slotGuid5 = zero;
            break;
        case 6:
            self->slotGuid6 = zero;
            break;
        default:
            self->slotGuidDef = zero;
            break;
    }
}
