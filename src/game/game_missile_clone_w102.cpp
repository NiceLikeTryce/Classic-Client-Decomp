#include "wow/game.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" {
uint8_t* __fastcall fn_1411F79E0(uint32_t cap, int32_t* outId, uint64_t zero);
uint8_t* __fastcall fn_1413777D0(uint8_t* mem);
uint8_t* __fastcall fn_141102D00(void* guid);
void __fastcall fn_1410F8E80(void* obj);
void* __fastcall fn_141392420(void* src);
void __fastcall fn_1405C4830(void* dst, const void* src);
void __fastcall fn_141393AB0(void* vis, const void* desc);
void __fastcall fn_141A56350(void* model);
uint8_t* __fastcall fn_1405D1B50();
void __fastcall fn_1405F2B90(void* desc, uint64_t flags);
void __fastcall fn_1405E2A20(void* comp, const void* desc);
void __fastcall fn_14020BD90(void* ptr, const char* tag, uint64_t line);
void* __fastcall fn_1409D2740(void* src);
void __fastcall fn_1409DA900(void* arr, uint32_t add);
void __fastcall fn_1413817C0(void* dst, uint32_t count, const void* src);
void __fastcall fn_141381190(void* arr, uint32_t add);
uint8_t* __fastcall fn_142363620(void* alloc, uint32_t zero, const char* tag, int32_t line, int32_t one);

extern uint8_t* g_missilePool;
extern uint8_t g_transportAlloc[];
}

// 0x14137B600 (1813B) - GameMissileClone
uint8_t* __fastcall GameMissileClone(const uint8_t* src) {
    int32_t poolId = 0;
    uint8_t* raw = fn_1411F79E0(*reinterpret_cast<const uint32_t*>(g_missilePool + 40), &poolId, 0);
    if (raw) {
        *reinterpret_cast<int32_t*>(raw + *reinterpret_cast<const uint32_t*>(g_missilePool + 8) - 4) = poolId;
        _InterlockedExchangeAdd64(reinterpret_cast<volatile int64_t*>(g_missilePool + 16), 1);
        _InterlockedExchangeAdd64(reinterpret_cast<volatile int64_t*>(g_missilePool + 24), 1);
    }

    uint8_t* dst = fn_1413777D0(raw);
    std::memcpy(dst, src, 48);
    *reinterpret_cast<uint32_t*>(dst + 80) = *reinterpret_cast<const uint32_t*>(src + 80);
    *reinterpret_cast<uint32_t*>(dst + 84) = *reinterpret_cast<const uint32_t*>(src + 84);
    *reinterpret_cast<uint32_t*>(dst + 108) = *reinterpret_cast<const uint32_t*>(src + 108);
    *reinterpret_cast<uint32_t*>(dst + 112) = *reinterpret_cast<const uint32_t*>(src + 112);
    *reinterpret_cast<uint32_t*>(dst + 116) = *reinterpret_cast<const uint32_t*>(src + 116);
    *reinterpret_cast<uint32_t*>(dst + 120) = *reinterpret_cast<const uint32_t*>(src + 120);
    *reinterpret_cast<uint32_t*>(dst + 124) = *reinterpret_cast<const uint32_t*>(src + 124);
    *reinterpret_cast<uint32_t*>(dst + 128) = *reinterpret_cast<const uint32_t*>(src + 128);
    *reinterpret_cast<uint32_t*>(dst + 132) = *reinterpret_cast<const uint32_t*>(src + 132);
    *reinterpret_cast<uint32_t*>(dst + 136) = *reinterpret_cast<const uint32_t*>(src + 136);
    *reinterpret_cast<uint32_t*>(dst + 576) = *reinterpret_cast<const uint32_t*>(src + 576);
    std::memcpy(dst + 140, src + 140, 24);
    std::memcpy(dst + 48, src + 48, 16);
    std::memcpy(dst + 188, src + 188, 12);
    std::memcpy(dst + 224, src + 224, 24);
    dst[256] = src[256];
    dst[257] = src[257];
    *reinterpret_cast<uint32_t*>(dst + 260) = *reinterpret_cast<const uint32_t*>(src + 260);
    *reinterpret_cast<uint32_t*>(dst + 392) = *reinterpret_cast<const uint32_t*>(src + 392);
    *reinterpret_cast<uint32_t*>(dst + 396) = *reinterpret_cast<const uint32_t*>(src + 396);
    *reinterpret_cast<uint32_t*>(dst + 400) = *reinterpret_cast<const uint32_t*>(src + 400);
    *reinterpret_cast<uint32_t*>(dst + 408) = *reinterpret_cast<const uint32_t*>(src + 408);
    *reinterpret_cast<uint32_t*>(dst + 412) = *reinterpret_cast<const uint32_t*>(src + 412);
    if (dst != src) {
        std::memcpy(dst + 440, src + 440, 16);
    }
    std::memcpy(dst + 456, src + 456, 24);
    std::memcpy(dst + 652, src + 652, 20);
    *reinterpret_cast<uint32_t*>(dst + 524) = *reinterpret_cast<const uint32_t*>(src + 524);
    std::memcpy(dst + 548, src + 548, 12);
    *reinterpret_cast<uint32_t*>(dst + 580) = *reinterpret_cast<const uint32_t*>(src + 580);
    *reinterpret_cast<uint32_t*>(dst + 480) = *reinterpret_cast<const uint32_t*>(src + 480);
    *reinterpret_cast<uint32_t*>(dst + 484) = *reinterpret_cast<const uint32_t*>(src + 484);
    *reinterpret_cast<uint32_t*>(dst + 508) = *reinterpret_cast<const uint32_t*>(src + 508);
    *reinterpret_cast<uint32_t*>(dst + 248) = *reinterpret_cast<const uint32_t*>(src + 248);
    *reinterpret_cast<uint64_t*>(dst + 560) = 0;
    *reinterpret_cast<uint64_t*>(dst + 568) = 0;

    std::memcpy(dst + 88, src + 88, 16);
    if ((*reinterpret_cast<const uint64_t*>(src + 96) >> 58) != 0) {
        void* refObj = fn_141102D00(dst + 88);
        if (refObj) {
            fn_1410F8E80(refObj);
            ++*reinterpret_cast<int32_t*>(dst + 104);
        }
    }

    *reinterpret_cast<void**>(dst + 64) = fn_141392420(*reinterpret_cast<void* const*>(src + 64));
    const uint8_t* srcComp = *reinterpret_cast<const uint8_t* const*>(src + 72);
    if (srcComp) {
        struct CompDesc {
            uint8_t head[40];
            void* ptr;
            uint64_t pad;
            int64_t cap;
            void* model;
            uint8_t flags;
            uint8_t pad2[15];
            uint32_t val;
        } cd = {};
        fn_1405C4830(&cd, srcComp + 96);
        cd.flags = static_cast<uint8_t>((cd.flags & ~1u) | (srcComp[168] & 1u));
        cd.val = *reinterpret_cast<const uint32_t*>(srcComp + 184);
        fn_141393AB0(*reinterpret_cast<void**>(dst + 64), &cd);
        fn_141A56350(cd.model);
        uint8_t* comp = fn_1405D1B50();
        fn_1405F2B90(&cd, 4);
        fn_1405E2A20(comp, &cd);
        *reinterpret_cast<void**>(dst + 72) = comp;
        if (cd.cap >= 0) {
            fn_14020BD90(cd.ptr, ".?AUChrCustomizationOptionChoice@@", 0xFFFFFFFAULL);
        }
    }

    *reinterpret_cast<uint32_t*>(dst + 592) = *reinterpret_cast<const uint32_t*>(src + 592);
    *reinterpret_cast<void**>(dst + 600) = fn_1409D2740(*reinterpret_cast<void* const*>(src + 600));

    uint32_t n1 = *reinterpret_cast<const uint32_t*>(src + 264);
    uint32_t c1 = *reinterpret_cast<const uint32_t*>(dst + 264);
    const uint8_t* s1 = *reinterpret_cast<const uint8_t* const*>(src + 272);
    if (n1 > c1) {
        fn_1409DA900(dst + 264, n1 - c1);
    }
    if (n1) {
        std::memcpy(*reinterpret_cast<uint8_t**>(dst + 272), s1, 16ULL * n1);
    }
    *reinterpret_cast<uint32_t*>(dst + 264) = n1;

    fn_1413817C0(dst + 328, *reinterpret_cast<const uint32_t*>(src + 328), *reinterpret_cast<const void* const*>(src + 336));
    fn_1413817C0(dst + 360, *reinterpret_cast<const uint32_t*>(src + 360), *reinterpret_cast<const void* const*>(src + 368));

    uint32_t n2 = *reinterpret_cast<const uint32_t*>(src + 296);
    uint32_t c2 = *reinterpret_cast<const uint32_t*>(dst + 296);
    const uint8_t* s2 = *reinterpret_cast<const uint8_t* const*>(src + 304);
    if (n2 > c2) {
        fn_141381190(dst + 296, n2 - c2);
    }
    if (n2) {
        std::memcpy(*reinterpret_cast<uint8_t**>(dst + 304), s2, 56ULL * n2);
    }
    *reinterpret_cast<uint32_t*>(dst + 296) = n2;

    const uint8_t* srcTr = *reinterpret_cast<const uint8_t* const*>(src + 584);
    if (srcTr) {
        uint8_t* tr = fn_142363620(g_transportAlloc, 0, ".?AUTransportTrackingInfo@CMissile@@", -2, 1);
        std::memcpy(tr, srcTr, 144);
        *reinterpret_cast<void**>(dst + 584) = tr;
    }
    return dst;
}
