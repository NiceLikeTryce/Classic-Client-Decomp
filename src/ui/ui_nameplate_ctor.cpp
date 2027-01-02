#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern void sub_1408CB760(void*, uint8_t); // 0x1408CB760
extern void sub_1408CB790(void*, uint8_t); // 0x1408CB790
extern void sub_1408CBC70(void*); // 0x1408CBC70
extern void sub_1408E8940(void*); // 0x1408E8940
extern void sub_1408F0800(void*, uint8_t); // 0x1408F0800
extern void sub_1408F08E0(void*, uint8_t); // 0x1408F08E0
extern void sub_1408F0980(void*, uint32_t, uint8_t); // 0x1408F0980
extern void sub_1408F0C30(void*); // 0x1408F0C30
extern void sub_1408F2390(void*); // 0x1408F2390
extern void sub_1408F2450(void*); // 0x1408F2450
extern void sub_14189F7E0(void*, uint64_t); // 0x14189F7E0
extern uint8_t g_data_142812090[]; // 0x142812090
extern uint8_t g_data_1428122A8[]; // 0x1428122A8
extern uint8_t g_data_142812390[]; // 0x142812390
}

namespace wow {

struct Elem24_w269 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};
static_assert(sizeof(Elem24_w269) == 0x18, "Elem24_w269");

struct Vec24_w269 {
    Elem24_w269* data;
    uint64_t     size;
    uint64_t     cap;
};

struct NameplateFrame_w269 {
    uintptr_t vtbl0;       // +0x000
    uint8_t   pad008[0x20];
    uintptr_t vtbl28;      // +0x028
    uint8_t   pad030[0x1A8];
    uintptr_t vtbl1D8;     // +0x1D8
    uint8_t   pad1E0[0x0C];
    uint32_t  flags1EC;    // +0x1EC
    uint8_t   pad1F0[0x120];
    uint32_t  id310;       // +0x310
    uint32_t  scale314;    // +0x314
    uint64_t  alpha318;    // +0x318
    uint32_t  d320;        // +0x320
    uint16_t  w324;        // +0x324
    uint8_t   b326;        // +0x326
    uint8_t   pad327;
    uint16_t  w328;        // +0x328
    uint16_t  pad32A;
    uint32_t  d32C;        // +0x32C
    uint32_t  d330;        // +0x330
    uint32_t  pad334;
    uint64_t  q338;        // +0x338
    uint64_t  q340;        // +0x340
    uint64_t  q348;        // +0x348
    uint64_t  q350;        // +0x350
    uint64_t  q358;        // +0x358
};
static_assert(offsetof(NameplateFrame_w269, vtbl28) == 0x28, "vtbl28");
static_assert(offsetof(NameplateFrame_w269, vtbl1D8) == 0x1D8, "vtbl1D8");
static_assert(offsetof(NameplateFrame_w269, flags1EC) == 0x1EC, "flags1EC");
static_assert(offsetof(NameplateFrame_w269, id310) == 0x310, "id310");
static_assert(offsetof(NameplateFrame_w269, q358) == 0x358, "q358");

// 0x14189F920 (256B) - Vec24_Resize
void Vec24_Resize_w269(Vec24_w269* vec, uint64_t newSize) {
    using MemmoveFn = void(__fastcall*)(void*, const void*, size_t);
    using ReserveFn = void(__fastcall*)(Vec24_w269*, uint64_t);

    uint64_t cur = vec->size;
    if (newSize < cur) {
        Elem24_w269* dst = vec->data + newSize;
        Elem24_w269* end = vec->data + cur;
        if (dst != end) {
            uint64_t remBytes = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(end));
            (void)remBytes;
            reinterpret_cast<MemmoveFn>(&w98e_memcpy_1404ff230)(dst, end, 0);
            vec->size = static_cast<uint64_t>(dst - vec->data);
        }
    } else if (newSize > cur) {
        reinterpret_cast<ReserveFn>(&sub_14189F7E0)(vec, newSize);
        Elem24_w269* p   = vec->data + vec->size;
        Elem24_w269* end = vec->data + newSize;
        for (; p != end; ++p) {
            p->a = 0;
            p->b = 0;
            p->c = 0;
        }
        vec->size = newSize;
    }
}

// 0x14189FA20 (299B) - NameplateFrame_Ctor
NameplateFrame_w269* NameplateFrame_Ctor_w269(NameplateFrame_w269* self) {
    using BaseCtorFn = void(__fastcall*)(NameplateFrame_w269*);
    using InitSubFn  = void(__fastcall*)(void*);
    using SetFlagFn  = void(__fastcall*)(void*, uint8_t);
    using SetMaskFn  = void(__fastcall*)(NameplateFrame_w269*, uint32_t, uint8_t);

    reinterpret_cast<BaseCtorFn>(&sub_1408E8940)(self);
    self->vtbl0    = reinterpret_cast<uintptr_t>(g_data_142812090);
    self->vtbl28   = reinterpret_cast<uintptr_t>(g_data_1428122A8);
    self->vtbl1D8  = reinterpret_cast<uintptr_t>(g_data_142812390);
    self->id310    = 0xFFFFFFFFu;
    self->scale314 = 0x3F800000u;
    self->alpha318 = 0x3F800000ULL;
    self->d320     = 0;
    self->w324     = 0;
    self->b326     = 0;
    self->w328     = 0;
    self->d32C     = 0;
    self->d330     = 0;
    self->q338     = 0;
    self->q340     = 0;
    self->q348     = 0;
    self->q350     = 0;
    self->q358     = 0;

    reinterpret_cast<InitSubFn>(&sub_1408CBC70)(&self->vtbl28);
    reinterpret_cast<SetFlagFn>(&sub_1408CB790)(&self->vtbl28, 1);
    reinterpret_cast<SetFlagFn>(&sub_1408CB760)(&self->vtbl28, 1);
    reinterpret_cast<SetFlagFn>(&sub_1408F0800)(self, 1);
    reinterpret_cast<SetFlagFn>(&sub_1408F08E0)(self, 1);
    reinterpret_cast<InitSubFn>(&sub_1408F0C30)(self);

    if ((self->flags1EC & 0x20000u) != 0) {
        reinterpret_cast<SetMaskFn>(&sub_1408F0980)(self, 0x20000u, 0);
        reinterpret_cast<InitSubFn>(&sub_1408F2450)(self);
    }
    if ((self->flags1EC & 0x40000u) != 0) {
        reinterpret_cast<SetMaskFn>(&sub_1408F0980)(self, 0x40000u, 0);
        reinterpret_cast<InitSubFn>(&sub_1408F2390)(self);
    }
    return self;
}

} // namespace wow
