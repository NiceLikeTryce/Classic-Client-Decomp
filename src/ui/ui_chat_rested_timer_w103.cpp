#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using AllocFn = uint8_t* (*)(int64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using MemcpyFn = void (*)(void*, const void*, uint64_t);
using FreeFn = void (*)(void*, const char*, int64_t);
using FreeSizedFn = void (*)(void*, uint64_t);
using GetNowFn = int32_t (*)();
using GetServerOffFn = int32_t (*)(int32_t);
using GetRemainingFn = uint32_t (*)(uint64_t);
using AddTimerFn = uint64_t (*)(void*);
using RemoveTimerFn = void (*)(uint64_t);
using OnTickFn = void (*)(uint32_t);

const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_memcpy = reinterpret_cast<MemcpyFn>(0x1404FFE30ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_freeSized = reinterpret_cast<FreeSizedFn>(0x14020AE60ULL);
const auto fn_getNow = reinterpret_cast<GetNowFn>(0x1411CEFC0ULL);
const auto fn_getTz = reinterpret_cast<GetServerOffFn>(0x1409BB5E0ULL);
const auto fn_getBase = reinterpret_cast<GetServerOffFn>(0x1409BB610ULL);
const auto fn_getRemA = reinterpret_cast<GetRemainingFn>(0x14160E080ULL);
const auto fn_getRemB = reinterpret_cast<GetRemainingFn>(0x14160E120ULL);
const auto fn_addTimer = reinterpret_cast<AddTimerFn>(0x140217EA0ULL);
const auto fn_removeTimer = reinterpret_cast<RemoveTimerFn>(0x14021DE40ULL);
const auto fn_onTick = reinterpret_cast<OnTickFn>(0x141615B80ULL);

static const char* const kChatSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ChatFrame.cpp";
static const char* const kIntTag = ".I";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) { h = 16777619u * (h ^ static_cast<uint8_t>(*s++)); }
    return h;
}

static uint32_t getEpochDelta(uint32_t divisor) {
    int32_t now = fn_getNow();
    auto* tzInit = reinterpret_cast<uint8_t*>(0x142D24BF0ULL);
    auto* tzVal = reinterpret_cast<int32_t*>(0x142D24BE8ULL);
    auto* baseVal = reinterpret_cast<int32_t*>(0x142D24BE0ULL);
    if (!*tzInit) {
        *tzVal = fn_getTz(1);
        *tzInit = 1;
    }
    if (!*baseVal) {
        *baseVal = fn_getBase(*reinterpret_cast<const int32_t*>(0x142D24BF4ULL));
    }
    return static_cast<uint32_t>(*tzVal + now - *baseVal) / divisor;
}

static void setupResetTimer(const int32_t* thresholds, uint64_t count, int32_t line, uint32_t divisor,
                            GetRemainingFn getRem, uint64_t vtblVa, uint64_t globalSlot, uint32_t notifyLimit) {
    auto* node = fn_alloc(56, 29, kChatSrc, fnv1a(kChatSrc), line, 0);
    uint64_t bytes = count * 4ULL;
    auto* arr = reinterpret_cast<uint32_t*>(fn_alloc(static_cast<int64_t>(bytes), 11, kIntTag, fnv1a(kIntTag), -6, 0));
    fn_memcpy(arr, thresholds, bytes);

    *reinterpret_cast<uint64_t*>(node) = 0x141615B80ULL;
    *reinterpret_cast<uint32_t**>(node + 8) = arr;
    *reinterpret_cast<uint64_t*>(node + 16) = count;
    *reinterpret_cast<uint64_t*>(node + 24) = count;
    *reinterpret_cast<uint32_t*>(node + 40) = getEpochDelta(divisor);
    *reinterpret_cast<uint64_t*>(node + 48) = 0;

    uint32_t rem = getRem(reinterpret_cast<uint64_t>(node));
    uint32_t* cur = arr;
    uint32_t* end = arr + count;
    while (cur != end && rem < *cur) ++cur;
    *reinterpret_cast<uint32_t**>(node + 32) = cur;

    struct Cb { uint64_t vtbl; uint64_t ctx; } cb{ vtblVa, reinterpret_cast<uint64_t>(node) };
    *reinterpret_cast<uint64_t*>(node + 48) = fn_addTimer(&cb);

    auto** gPtr = reinterpret_cast<uint64_t**>(globalSlot);
    uint64_t* old = *gPtr;
    *gPtr = reinterpret_cast<uint64_t*>(node);
    if (old) {
        fn_removeTimer(old[6]);
        if (static_cast<int64_t>(old[3]) >= 0) {
            fn_free(reinterpret_cast<void*>(old[1]), kIntTag, -6);
            old[1] = 0;
        }
        fn_freeSized(old, 56);
    }
    fn_free(nullptr, kIntTag, -6);

    uint32_t nextRem = getRem(reinterpret_cast<uint64_t>(*gPtr));
    if (nextRem < notifyLimit) fn_onTick(nextRem);
}

} // namespace

// 0x14160ECD0 (1363B) - UiChatSetupResetTimer
void __fastcall UiChatSetupResetTimer(uint8_t mode) {
    if (mode == 1) {
        static const int32_t kDaily[13] = {
            2700, 1800, 900, 600, 540, 480, 420, 360, 300, 240, 180, 120, 60
        };
        setupResetTimer(kDaily, 13, 1223, 0x15180u, fn_getRemA, 0x1427FA318ULL, 0x1431A5380ULL, 0xE10u);
    } else if (mode == 2 || mode == 3 || mode == 4) {
        static const int32_t kWeekly[20] = {
            43200, 21600, 18000, 14400, 10800, 7200, 3600, 2700, 1800, 900,
            600, 540, 480, 420, 360, 300, 240, 180, 120, 60
        };
        setupResetTimer(kWeekly, 20, 1249, 0x93A80u, fn_getRemB, 0x1427FA2E8ULL, 0x1431A5378ULL, 0xA8C0u);
    }
}

} // namespace wow
