#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_140A9D7B0(void*, const void*); // 0x140A9D7B0
extern void sub_141896900(void*, void*); // 0x141896900
}

namespace wow {

struct Elem648_w318 {
    uint32_t d000;
    uint32_t d004;
    uint8_t  sub008[0x78];
    uint32_t a[8];         // +0x080
    uint32_t b[8];         // +0x0A0
    uint8_t  pad0C0[0x168];
    uint32_t d228;         // +0x228
    uint32_t d22C;         // +0x22C
    uint32_t d230;         // +0x230
    uint32_t pad234;
    uint64_t q238[2];      // +0x238
    uint64_t q248;         // +0x248
    uint64_t q250;         // +0x250
    uint64_t q258;         // +0x258
    uint32_t d260;         // +0x260
    uint32_t pad264;
    uint64_t q268[2];      // +0x268
    uint64_t q278;         // +0x278
    uint32_t d280;         // +0x280
    uint32_t pad284;
};
static_assert(sizeof(Elem648_w318) == 0x288, "Elem648_w318");
static_assert(offsetof(Elem648_w318, a) == 0x80, "a");
static_assert(offsetof(Elem648_w318, d228) == 0x228, "d228");
static_assert(offsetof(Elem648_w318, d280) == 0x280, "d280");

// 0x1418957F0 (526B) - Heap_SiftUp648
void Heap_SiftUp648_w318(
    Elem648_w318* heap,
    int64_t top,
    int64_t hole,
    Elem648_w318* val,
    bool(__fastcall* cmpFn)(const Elem648_w318*, const Elem648_w318*))
{
    using CopySubFn  = void(__fastcall*)(void*, const void*);
    using AssignFn   = void(__fastcall*)(Elem648_w318*, Elem648_w318*);

    while (hole > top) {
        int64_t parent = (hole - 1) >> 1;
        Elem648_w318* src = &heap[parent];
        if (!cmpFn(src, val)) {
            break;
        }
        Elem648_w318* dst = &heap[hole];
        dst->d000 = src->d000;
        dst->d004 = src->d004;
        reinterpret_cast<CopySubFn>(&sub_140A9D7B0)(dst->sub008, src->sub008);
        for (int i = 0; i < 8; ++i) {
            dst->a[i] = src->a[i];
            dst->b[i] = src->b[i];
        }
        dst->d228    = src->d228;
        dst->d22C    = src->d22C;
        dst->d230    = src->d230;
        dst->q238[0] = src->q238[0];
        dst->q238[1] = src->q238[1];
        dst->q248    = src->q248;
        dst->q250    = src->q250;
        dst->q258    = src->q258;
        dst->d260    = src->d260;
        dst->q268[0] = src->q268[0];
        dst->q268[1] = src->q268[1];
        dst->q278    = src->q278;
        dst->d280    = src->d280;
        hole = parent;
    }
    reinterpret_cast<AssignFn>(&sub_141896900)(&heap[hole], val);
}

} // namespace wow
