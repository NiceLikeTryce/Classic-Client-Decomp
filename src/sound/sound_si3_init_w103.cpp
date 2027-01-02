#include "wow/sound.h"

#include <cstdint>

namespace wow {

namespace {

using LogFn = int64_t (*)(int32_t, const char*, int32_t, const char*, ...);
using InitAudioSubFn = void (*)();
using CheckCmdLineFn = uint8_t (*)(uint32_t);
using SwapFnSlotFn = void (*)(void*, uint64_t);
using FreeFn = void (*)(uint64_t, const char*, int64_t);
using CopyStrFn = void (*)(const char*, uint64_t, int32_t, int32_t, int32_t, int32_t);
using InitListFn = void (*)(uint64_t);
using AllocNodeFn = uint64_t* (*)(uint64_t, uint64_t, uint64_t, uint8_t);

const auto fn_log = reinterpret_cast<LogFn>(0x14153F530ULL);
const auto fn_initSub = reinterpret_cast<InitAudioSubFn>(0x14157CBA0ULL);
const auto fn_checkCmd = reinterpret_cast<CheckCmdLineFn>(0x1408A7D70ULL);
const auto fn_swapFn = reinterpret_cast<SwapFnSlotFn>(0x1406CAC00ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_copyStr = reinterpret_cast<CopyStrFn>(0x140963940ULL);
const auto fn_initList = reinterpret_cast<InitListFn>(0x140217650ULL);
const auto fn_allocNode = reinterpret_cast<AllocNodeFn>(0x140A04B30ULL);

static const char* const kSi3Src =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\SoundInterface\\SI3.cpp";

static void clearAndAssignFn(uint64_t slotAddr, uint64_t vtblVa, uint64_t fnVa) {
    auto* slot = reinterpret_cast<uint64_t*>(slotAddr);
    uint64_t* target = (*slot & 1u) ? reinterpret_cast<uint64_t*>(*slot & ~1ULL) : slot;
    if (target) {
        reinterpret_cast<void (*)(uint64_t*, uint64_t)>(*reinterpret_cast<const uint64_t*>(*target))(target, 0);
        if (*slot & 1u) fn_free(*slot & ~1ULL, nullptr, -6);
    }
    slot[0] = vtblVa;
    slot[1] = fnVa;
}

static void swapInto(uint64_t dstAddr, uint64_t vtblVa, uint64_t fnVa) {
    uint64_t tmp[3]{ vtblVa, fnVa, 0 };
    fn_swapFn(tmp, dstAddr);
    uint64_t* target = (tmp[0] & 1u) ? reinterpret_cast<uint64_t*>(tmp[0] & ~1ULL) : tmp;
    if (target) {
        reinterpret_cast<void (*)(uint64_t*, uint64_t)>(*reinterpret_cast<const uint64_t*>(*target))(target, 0);
        if (tmp[0] & 1u) fn_free(tmp[0] & ~1ULL, nullptr, -6);
    }
}

static inline int32_t cvarInt(uint64_t ptrVa, uint32_t off) {
    uint64_t p = *reinterpret_cast<const uint64_t*>(ptrVa);
    return *reinterpret_cast<const int32_t*>(p + off);
}

} // namespace

// 0x141548A00 (1316B) - SoundSI3Initialize
int64_t __fastcall SoundSI3Initialize(uint64_t cfg) {
    fn_log(775, kSi3Src, 0, "=> SI3 Init");
    fn_log(776, kSi3Src, 0, "=> WoW Version %s (%s) %s", "1.14.2", "42597", "Mar  3 2022");
    fn_initSub();

    if (fn_checkCmd(128)) {
        *reinterpret_cast<uint8_t*>(cfg) = 1;
        return fn_log(783, kSi3Src, 0, "Sound Disabled by command line. Init Silence:");
    }

    swapInto(cfg + 184, 0x1427DE2F8ULL, 0x141549580ULL);
    swapInto(cfg + 224, 0x1427DE3B8ULL, 0x14021B510ULL);

    *reinterpret_cast<int32_t*>(cfg + 16) = cvarInt(0x143170D90ULL, 88);
    *reinterpret_cast<int32_t*>(cfg + 20) = cvarInt(0x143170D98ULL, 88);
    *reinterpret_cast<int32_t*>(cfg + 24) = cvarInt(0x143170DA0ULL, 88);
    *reinterpret_cast<int32_t*>(cfg + 28) = cvarInt(0x143170DA8ULL, 88);
    *reinterpret_cast<int32_t*>(cfg + 12) = cvarInt(0x143170D88ULL, 88);
    *reinterpret_cast<uint8_t*>(cfg + 1) = cvarInt(0x143170D58ULL, 92) != 0;
    *reinterpret_cast<uint8_t*>(cfg + 2) = cvarInt(0x143170D70ULL, 92) != 0;
    *reinterpret_cast<uint8_t*>(cfg + 3) = cvarInt(0x143170D60ULL, 92) != 0;
    *reinterpret_cast<uint8_t*>(cfg + 4) = cvarInt(0x143170D78ULL, 92) != 0;
    *reinterpret_cast<uint8_t*>(cfg + 5) = cvarInt(0x143170D80ULL, 92) != 0;
    *reinterpret_cast<uint8_t*>(cfg + 6) = 0;
    *reinterpret_cast<uint8_t*>(cfg + 7) = cvarInt(0x143170D28ULL, 92) != 0;
    *reinterpret_cast<int32_t*>(cfg + 36) = 512;
    *reinterpret_cast<int32_t*>(cfg + 40) = cvarInt(0x143170D20ULL, 92);
    *reinterpret_cast<int32_t*>(cfg + 52) = cvarInt(0x143170D48ULL, 92);
    *reinterpret_cast<int32_t*>(cfg + 60) = cvarInt(0x143170D40ULL, 92);
    *reinterpret_cast<int32_t*>(cfg + 48) = cvarInt(0x143170D30ULL, 92);
    *reinterpret_cast<uint64_t*>(cfg + 64) = *reinterpret_cast<const uint64_t*>(*reinterpret_cast<const uint64_t*>(0x143170D38ULL) + 80);

    clearAndAssignFn(cfg + 264, 0x1426B60D8ULL, 0x141544280ULL);
    clearAndAssignFn(cfg + 304, 0x1426B60D8ULL, 0x141544270ULL);
    clearAndAssignFn(cfg + 344, 0x1425EA830ULL, 0x1408AE440ULL);
    clearAndAssignFn(cfg + 384, 0x1425EA830ULL, 0x1408AE440ULL);

    *reinterpret_cast<int32_t*>(cfg + 44) = 86400000;
    fn_copyStr("SYSTEM_DEFAULT", cfg + 72, 64, -1, 0, 0);
    clearAndAssignFn(cfg + 464, 0x1427DE328ULL, 0x141549340ULL);
    *reinterpret_cast<uint16_t*>(cfg + 8) = 256;

    fn_initList(cfg + 424);
    *reinterpret_cast<uint64_t*>(cfg + 424) = 0x1427DE358ULL;
    *reinterpret_cast<uint64_t*>(cfg + 432) = 0x141549560ULL;

    fn_initList(cfg + 504);
    uint64_t* node = fn_allocNode(cfg + 504, 16, 8, 1);
    if (node) {
        node[0] = 0x1426B60D8ULL;
        node[1] = 0x141549CA0ULL;
    }

    fn_initList(cfg + 584);
    *reinterpret_cast<uint64_t*>(cfg + 584) = 0x1427DE388ULL;
    *reinterpret_cast<uint64_t*>(cfg + 592) = 0x141549CD0ULL;

    uint64_t rateVar = *reinterpret_cast<const uint64_t*>(0x143170D50ULL);
    if (rateVar) {
        uint32_t rate = *reinterpret_cast<const uint32_t*>(rateVar + 92);
        *reinterpret_cast<uint32_t*>(cfg + 56) = (rate == 22050 || rate == 44100 || rate == 48000) ? rate : 44100;
    }
    return rateVar;
}

} // namespace wow
