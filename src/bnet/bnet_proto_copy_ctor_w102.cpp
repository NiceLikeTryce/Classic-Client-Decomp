#include "wow/bnet.h"

#include <cstdint>

extern "C" {
void __fastcall fn_140372570(void* dst, const void* src);
void* __fastcall fn_14020BCA0(size_t size, uint32_t align, const char* file, uint32_t hash, int32_t line, uint32_t zero);
}

struct PolySizeInfo {
    uint64_t size;
    uint64_t align;
    uint8_t inPlace;
};

static inline void ClonePolySlot(uint64_t* dstSlot, const uint8_t* srcSlot) {
    *dstSlot = 1;
    uintptr_t srcObj = reinterpret_cast<uintptr_t>(srcSlot);
    if ((srcSlot[0] & 1u) != 0) {
        srcObj = *reinterpret_cast<const uintptr_t*>(srcSlot) & ~static_cast<uintptr_t>(1);
    }
    if (!srcObj) {
        return;
    }

    void** vtbl = *reinterpret_cast<void***>(srcObj);
    PolySizeInfo info = {};
    using GetSizeFn = void (__fastcall*)(uintptr_t, PolySizeInfo*);
    reinterpret_cast<GetSizeFn>(vtbl[2])(srcObj, &info);

    uintptr_t target = 0;
    if (info.inPlace && info.size <= 0x28 && info.align <= 8) {
        target = reinterpret_cast<uintptr_t>(dstSlot);
    } else {
        target = reinterpret_cast<uintptr_t>(fn_14020BCA0(info.size, 11, nullptr, 0, -6, 0));
        if (target != reinterpret_cast<uintptr_t>(dstSlot)) {
            *dstSlot = target | 1;
        }
    }

    using CloneIntoFn = void (__fastcall*)(uintptr_t, uintptr_t);
    reinterpret_cast<CloneIntoFn>(vtbl[4])(srcObj, target);
}

// 0x141FA6DE0 (1845B) - BnetProtoMessageCopyCtor
uint64_t* __fastcall BnetProtoMessageCopyCtor(uint64_t* dst, const uint8_t* src) {
    fn_140372570(dst, src);
    ClonePolySlot(dst + 5, src + 40);
    fn_140372570(dst + 10, src + 80);
    fn_140372570(dst + 15, src + 120);
    fn_140372570(dst + 20, src + 160);
    ClonePolySlot(dst + 25, src + 200);
    ClonePolySlot(dst + 30, src + 240);
    ClonePolySlot(dst + 35, src + 280);
    fn_140372570(dst + 40, src + 320);
    fn_140372570(dst + 45, src + 360);
    fn_140372570(dst + 50, src + 400);
    ClonePolySlot(dst + 55, src + 440);
    fn_140372570(dst + 60, src + 480);
    ClonePolySlot(dst + 65, src + 520);
    ClonePolySlot(dst + 70, src + 560);
    ClonePolySlot(dst + 75, src + 600);
    ClonePolySlot(dst + 80, src + 640);
    ClonePolySlot(dst + 85, src + 680);
    fn_140372570(dst + 90, src + 720);
    ClonePolySlot(dst + 95, src + 760);
    ClonePolySlot(dst + 100, src + 800);
    fn_140372570(dst + 105, src + 840);
    return dst;
}
