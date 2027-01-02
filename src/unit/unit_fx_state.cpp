#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* sub_142363620(void*, uint32_t, const char*, int32_t, uint32_t); // 0x142363620
extern void sub_142363720(void* a, void* b, uint32_t c, uint32_t d); // 0x142363720
extern uint8_t g_data_1427C3F80[]; // 0x1427C3F80
extern uint8_t g_data_142C28D58[]; // 0x142C28D58
extern uint8_t g_data_142F90A70[]; // 0x142F90A70
}

namespace wow {

struct PoolNode_w271 {
    uint64_t q00;
    uint16_t w08;
    uint8_t  slot; // +0x0A
    uint8_t  pad0B;
};

struct SlotItem_w271 {
    uint32_t id;
    uint8_t  flags;
    uint8_t  pad[3];
};
static_assert(sizeof(SlotItem_w271) == 8, "SlotItem_w271");

struct UnitFxState_w271 {
    uintptr_t     vtbl;        // +0x000
    uint64_t      q008;
    uint64_t      q010;
    uint8_t       flag18;      // +0x018
    uint8_t       pad019[7];
    uint64_t      q020;
    uint32_t      d028;
    uint32_t      pad02C;
    uint64_t      q030;
    uint8_t       b038;        // +0x038
    uint8_t       pad039[7];
    PoolNode_w271* node40;     // +0x040
    uint64_t      q048;
    float         f050;        // +0x050
    float         f054;        // +0x054
    uint64_t      q058;        // +0x058
    uint64_t      q060;        // +0x060
    float         f068;        // +0x068
    uint32_t      pad06C;
    uint64_t      q070;
    uint32_t      d078;
    uint32_t      pad07C;
    uint64_t      q080;
    uint64_t      q088;
    uint64_t      q090;
    uint32_t      d098;
    uint32_t      pad09C;
    uintptr_t     listHead;    // +0x0A0
    uintptr_t     listTail;    // +0x0A8
    uint64_t      q0B0;
    uint64_t      q0B8;
    uint64_t      q0C0;
    uint16_t      w0C8;
    uint8_t       b0CA;
    uint8_t       pad0CB;
    uint32_t      d0CC;
    uint64_t      q0D0;
    uint64_t      q0D8;
    uint64_t      q0E0;
    uint16_t      w0E8;
    uint8_t       b0EA;
    uint8_t       pad0EB;
    uint32_t      d0EC;
    uint64_t      q0F0;
    uint64_t      q0F8;
    uint64_t      q100;
    uint16_t      w108;
    uint8_t       b10A;
    uint8_t       pad10B;
    uint32_t      d10C;
    uint32_t      d110;
    uint32_t      d114;
    uint32_t      d118;
    uint32_t      d11C;
    uint8_t       b120;
    uint8_t       pad121[3];
    uint32_t      d124;
    uint32_t      d128;
    uint32_t      d12C;
    uint32_t      d130;
    uint32_t      d134;
    uint32_t      d138;
    uint16_t      w13C;
    uint16_t      pad13E;
    uint64_t      q140;
    uint64_t      q148;
    uint64_t      q150;
    uint8_t       b158;
    uint8_t       pad159[3];
    uint32_t      d15C;
    SlotItem_w271 slots[4];    // +0x160
    uint64_t      q180;
    uint64_t      pad188[2];
    uint64_t      q198;
    uint64_t      q1A0;
    uint64_t      q1A8;
    uint32_t      d1B0;
};
static_assert(offsetof(UnitFxState_w271, node40) == 0x40, "node40");
static_assert(offsetof(UnitFxState_w271, listHead) == 0xA0, "listHead");
static_assert(offsetof(UnitFxState_w271, slots) == 0x160, "slots");
static_assert(offsetof(UnitFxState_w271, d1B0) == 0x1B0, "d1B0");

// 0x141289540 (574B) - UnitFxState_Ctor
UnitFxState_w271* UnitFxState_Ctor_w271(UnitFxState_w271* self, uint8_t flag) {
    using PoolAllocFn = PoolNode_w271*(__fastcall*)(void*, int, const char*, int, int);
    using PoolFreeFn  = void(__fastcall*)(void*, PoolNode_w271*, int, int);

    self->vtbl     = reinterpret_cast<uintptr_t>(g_data_1427C3F80);
    self->q008     = 0;
    self->q010     = 0;
    self->listTail = reinterpret_cast<uintptr_t>(&self->listHead) | 1u;
    self->listHead = reinterpret_cast<uintptr_t>(&self->listHead);
    self->flag18   = flag;
    self->q020     = 0;
    self->d028     = 0;
    self->q030     = 0;
    self->b038     = 0xFFu;
    self->node40   = nullptr;
    self->q048     = 0;
    self->f050     = 1.0f;
    self->f054     = 1.0f;
    self->q070     = 0;
    self->d078     = 0;
    self->q080     = 0;
    self->q088     = 0;
    self->q090     = 0;
    self->d098     = 0;
    self->q0B0 = 0; self->q0B8 = 0; self->q0C0 = 0; self->w0C8 = 0; self->b0CA = 0; self->d0CC = 0;
    self->q0D0 = 0; self->q0D8 = 0; self->q0E0 = 0; self->w0E8 = 0; self->b0EA = 0; self->d0EC = 0;
    self->q0F0 = 0; self->q0F8 = 0; self->q100 = 0; self->w108 = 0; self->b10A = 0;
    self->d10C = 0; self->d110 = 0; self->d114 = 0; self->d118 = 0; self->d11C = 0; self->b120 = 0;
    self->d124 = 0x3F800000u; self->d128 = 0;
    self->d12C = 0; self->d130 = 0; self->d134 = 0; self->d138 = 0; self->w13C = 0;
    self->q140 = 0; self->q148 = 0; self->q150 = 0; self->b158 = 0; self->d15C = 0;

    for (int i = 0; i < 4; ++i) {
        self->slots[i].flags &= 0xF0u;
        self->slots[i].id = 0;
    }

    self->q180 = 0;
    self->q198 = 0;
    self->q1A0 = 0;
    self->q1A8 = 0;
    self->d1B0 = 0xFFFFFFFFu;

    void* pool = reinterpret_cast<void*>(g_data_142F90A70);
    if (!self->node40) {
        PoolNode_w271* n = reinterpret_cast<PoolAllocFn>(&sub_142363620)(
            pool, 0, reinterpret_cast<const char*>(g_data_142C28D58), -2, 1);
        n->q00  = 0;
        n->w08  = 0xFFFFu;
        n->slot = 0;
        self->node40 = n;
    }
    if (self->node40) {
        if (self->node40->slot == 0xFFu) {
            reinterpret_cast<PoolFreeFn>(&sub_142363720)(pool, self->node40, 0, 0);
            self->node40 = nullptr;
        } else {
            reinterpret_cast<uint32_t*>(self->node40)[1] = 0;
            reinterpret_cast<uint8_t*>(self->node40)[8] = self->node40->slot;
        }
    }

    self->q058 = 0x3F800000ULL;
    self->q060 = 0x3F800000ULL;
    self->f068 = 4.2f;
    return self;
}

} // namespace wow
