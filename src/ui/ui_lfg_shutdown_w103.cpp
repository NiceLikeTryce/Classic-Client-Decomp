#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using ResetVecFn = void (*)(void* p);
using ResetSubFn = void (*)(void* p);
using DestroyNodeAFn = void (*)(void* node);
using DestroyNodeBFn = void (*)(void* node);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using ListHeadFn = void* (*)(void* list);
using ClearModeFn = void (*)(uint8_t flag, void* dst);
using ClearSlotFn = void (*)();
using InitPairFn = void (*)(void* p);
using ClearMapFn = void (*)(void* p, uint32_t zero);

const auto fn_resetVec = reinterpret_cast<ResetVecFn>(0x141783420ULL);
const auto fn_resetSub = reinterpret_cast<ResetSubFn>(0x1417832C0ULL);
const auto fn_destroyA = reinterpret_cast<DestroyNodeAFn>(0x1417800D0ULL);
const auto fn_destroyB = reinterpret_cast<DestroyNodeBFn>(0x1417802D0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_listHead = reinterpret_cast<ListHeadFn>(0x140211980ULL);
const auto fn_clearMode = reinterpret_cast<ClearModeFn>(0x14178EC20ULL);
const auto fn_clearSlotA = reinterpret_cast<ClearSlotFn>(0x14178EA10ULL);
const auto fn_clearSlotB = reinterpret_cast<ClearSlotFn>(0x14178EF30ULL);
const auto fn_clearSlotC = reinterpret_cast<ClearSlotFn>(0x14178E850ULL);
const auto fn_initPair = reinterpret_cast<InitPairFn>(0x140BE2760ULL);
const auto fn_clearMapA = reinterpret_cast<ClearMapFn>(0x14178D3E0ULL);
const auto fn_clearMapB = reinterpret_cast<ClearMapFn>(0x14178D520ULL);

static const char* const g_tagA = reinterpret_cast<const char*>(0x142C34740ULL);
static const char* const g_tagB = reinterpret_cast<const char*>(0x142C34790ULL);
static const char* const g_tagC = reinterpret_cast<const char*>(0x142C349A0ULL);
static const char* const g_tagD = reinterpret_cast<const char*>(0x142BE5E58ULL);

} // namespace

// 0x141789340 (1037B) - LFG_ShutdownAndReset
void LFG_ShutdownAndReset() {
    fn_resetVec(reinterpret_cast<void*>(0x1431B7620ULL));
    fn_resetVec(reinterpret_cast<void*>(0x1431B7720ULL));

    uint8_t* a = reinterpret_cast<uint8_t*>(0x1431B7080ULL);
    uint8_t* b = reinterpret_cast<uint8_t*>(0x1431B71D0ULL);
    for (int i = 0; i < 7; ++i, a += 0x28, b += 0x30) {
        *reinterpret_cast<uint32_t*>(a) = 0;
        *reinterpret_cast<uint16_t*>(a + 4) = 0;
        fn_resetSub(a + 8);
        *reinterpret_cast<uint32_t*>(a + 0x20) = 0;
        std::memset(b, 0, 0x2C);
    }

    auto** slotPtr = reinterpret_cast<uint8_t**>(0x142BBA8D0ULL);
    uint8_t* cur = *slotPtr;
    if (cur && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
        fn_destroyA(cur);
        fn_sMemFree(cur, g_tagA, -2, 0);
    }
    *reinterpret_cast<uint8_t*>(0x142BBA8F0ULL) = 0;
    *reinterpret_cast<uint64_t*>(0x142BBA8F8ULL) = 0;
    *reinterpret_cast<uint64_t*>(0x142BBA900ULL) = 0;
    fn_resetSub(reinterpret_cast<void*>(0x142BBA908ULL));

    *reinterpret_cast<uint8_t*>(0x142BBA920ULL) = 0;
    void* list = reinterpret_cast<void*>(0x142BBA928ULL);
    while (void* node = fn_listHead(list)) {
        fn_destroyB(node);
        fn_sMemFree(node, g_tagB, -2, 0);
    }

    auto freeArr = [](uintptr_t base, const char* tag, bool hasByte) {
        auto** ptr = reinterpret_cast<void**>(base + 0x18);
        *reinterpret_cast<uint64_t*>(base) = 0;
        *reinterpret_cast<uint64_t*>(base + 0x08) = 0;
        if (*ptr) {
            fn_sMemFree(*ptr, tag, -2, 0);
            *ptr = nullptr;
        }
        *reinterpret_cast<uint32_t*>(base + 0x10) = 0;
        *reinterpret_cast<uint32_t*>(base + 0x20) = 0;
        if (hasByte) {
            *reinterpret_cast<uint8_t*>(0x1431B7014ULL) = 0;
            *reinterpret_cast<uint32_t*>(0x1431B7018ULL) = 0;
            *reinterpret_cast<uint32_t*>(0x1431B7030ULL) = 0;
            *reinterpret_cast<uint32_t*>(0x1431B7034ULL) = 0;
        }
    };
    freeArr(0x1431B7198ULL, g_tagC, true);
    freeArr(0x1431B7518ULL, g_tagD, false);
    freeArr(0x1431B7538ULL, g_tagD, false);

    *reinterpret_cast<uint32_t*>(0x1431B7558ULL) = 0;
    *reinterpret_cast<uint32_t*>(0x1431B7578ULL) = 0;
    *reinterpret_cast<uint32_t*>(0x1431B7598ULL) = 0;
    *reinterpret_cast<uint32_t*>(0x1431B75B8ULL) = 0;
    *reinterpret_cast<uint32_t*>(0x1431B75D8ULL) = 0;

    fn_clearMode(0, reinterpret_cast<void*>(0x1431B7558ULL));
    fn_clearSlotA();
    fn_clearSlotB();
    fn_clearSlotC();
    fn_clearMode(1, reinterpret_cast<void*>(0x1431B75D8ULL));

    fn_initPair(reinterpret_cast<void*>(0x1431B7320ULL));
    std::memset(reinterpret_cast<void*>(0x1431B7340ULL), 0, 0x24);
    fn_clearMapA(reinterpret_cast<void*>(0x1431B7368ULL), 0);
    *reinterpret_cast<uint64_t*>(0x1431B7394ULL) = 0;
    *reinterpret_cast<uint64_t*>(0x1431B73B8ULL) = 0;
    *reinterpret_cast<uint32_t*>(0x1431B73E0ULL) = 0;
    fn_clearMapB(reinterpret_cast<void*>(0x1431B73C0ULL), 0);

    static const uintptr_t kHandlers[][2] = {
        {0x14337E8C8ULL, 0x141783AB0ULL}, {0x14337E8F8ULL, 0x141785A90ULL},
        {0x14337E8B8ULL, 0x1401FF120ULL}, {0x14337E8F0ULL, 0x141783F20ULL},
        {0x14337E8C0ULL, 0x1417848C0ULL}, {0x14337E810ULL, 0x141783C20ULL},
        {0x14337E850ULL, 0x141784950ULL}, {0x14337E898ULL, 0x1417840E0ULL},
        {0x14337E830ULL, 0x141784360ULL}, {0x14337E838ULL, 0x1417845F0ULL},
        {0x14337E858ULL, 0x141784820ULL}, {0x14337E8D0ULL, 0x1401FF120ULL},
        {0x14337E8D8ULL, 0x141785290ULL}, {0x14337E8E0ULL, 0x141785400ULL},
        {0x14337E8E8ULL, 0x1417855E0ULL}, {0x14337E840ULL, 0x1417844D0ULL},
        {0x14337E900ULL, 0x141784420ULL},
    };
    for (const auto& h : kHandlers) {
        *reinterpret_cast<uintptr_t*>(h[0]) = h[1];
    }

    std::memcpy(reinterpret_cast<void*>(0x1431B7040ULL), reinterpret_cast<const void*>(0x1425F4A20ULL), 0x30);
    *reinterpret_cast<uint32_t*>(0x1431B7024ULL) = 0;
    *reinterpret_cast<uint64_t*>(0x1431B7028ULL) = 0;
    *reinterpret_cast<uint64_t*>(0x1431B7070ULL) = 6;
    *reinterpret_cast<uint8_t*>(0x142BBA8DCULL) = 1;
    *reinterpret_cast<uint32_t*>(0x1431B7038ULL) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(0x1431B703CULL) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(0x1431B7818ULL) = 0;
}

} // namespace wow
