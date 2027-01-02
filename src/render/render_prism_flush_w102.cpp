#include "wow/render.h"

#include <cstdint>

namespace wow {

namespace {

using SyncCmdFn = void (*)(uint64_t, uint64_t*);
using SubmitFn = void (*)(uint64_t, uint64_t);
using LogSimpleFn = void (*)(const char*);
using CheckHookFn = uint8_t (*)(uint64_t);
using RestoreHookFn = void (*)(uint64_t, uint64_t);
using GetTicksFn = uint32_t (*)();
using PresentFn = uint64_t* (*)(uint64_t, void*, uint64_t);
using FormatFn = void (*)(char*, const char*, uint32_t);
using ReportCrashFn = void (*)(int32_t, const char*, int32_t, const char*, int32_t, int32_t, int32_t);
using LogErrFn = void (*)(uint64_t, const char*);

const auto fn_syncCmd = reinterpret_cast<SyncCmdFn>(0x140488410ULL);
const auto fn_submit = reinterpret_cast<SubmitFn>(0x140498380ULL);
const auto fn_log = reinterpret_cast<LogSimpleFn>(0x1403ED790ULL);
const auto fn_checkHook = reinterpret_cast<CheckHookFn>(0x1404938C0ULL);
const auto fn_restoreHook = reinterpret_cast<RestoreHookFn>(0x140495DB0ULL);
const auto fn_getTicks = reinterpret_cast<GetTicksFn>(0x1403E40F0ULL);
const auto fn_present = reinterpret_cast<PresentFn>(0x1404958E0ULL);
const auto fn_format = reinterpret_cast<FormatFn>(0x1403F0090ULL);
const auto fn_crash = reinterpret_cast<ReportCrashFn>(0x140205250ULL);
const auto fn_logMtl = reinterpret_cast<LogErrFn>(0x1403E78A0ULL);
const auto fn_logPresent = reinterpret_cast<LogErrFn>(0x1403E2A60ULL);

static uint64_t* const g_mainCmd = reinterpret_cast<uint64_t*>(0x142CB39A0ULL);
static uint64_t* const g_hookMgr = reinterpret_cast<uint64_t*>(0x142CB3550ULL);
static uint8_t* const g_devRemoved = reinterpret_cast<uint8_t*>(0x142CB8608ULL);
static uint8_t* const g_presentExc = reinterpret_cast<uint8_t*>(0x142CB310AULL);
static const char* const kPrismSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\Prism\\GxDevicePrism.cpp";

} // namespace

// 0x14041A390 (447B) - RenderPrismFlushQueue
uint64_t __fastcall RenderPrismFlushQueue(uint64_t* self) {
    if (!self[14]) return 0;

    uint64_t tmp = 0;
    uint64_t mainCmd = *g_mainCmd;
    fn_syncCmd(mainCmd + 32, &tmp);
    fn_submit(self[0], mainCmd);

    if (self[17]) {
        auto** it = reinterpret_cast<uint64_t**>(self[16]);
        auto** end = it + self[17];
        for (; it != end; ++it) {
            uint64_t cmd = (*it)[146];
            fn_syncCmd(cmd + 32, &tmp);
            fn_submit(self[0], cmd);
        }
        self[17] = 0;
    }

    auto* draws = reinterpret_cast<uint32_t*>(self[13]);
    auto* dEnd = draws + 4ULL * self[14];
    for (; draws != dEnd; draws += 4) {
        uint64_t pass = *reinterpret_cast<const uint64_t*>(draws);
        uint32_t slot = draws[2];
        uint64_t cmd = *reinterpret_cast<const uint64_t*>(*reinterpret_cast<const uint64_t*>(pass + 1856) + 8ULL * slot);
        fn_syncCmd(cmd + 32, &tmp);
        fn_submit(self[0], cmd);
    }

    auto* swaps = reinterpret_cast<uint64_t*>(self[19]);
    auto* sEnd = swaps + 2ULL * self[20];
    for (; swaps != sEnd; swaps += 2) {
        uint64_t sc = swaps[0];
        if (!*reinterpret_cast<const uint8_t*>(swaps + 1)) continue;

        auto* flagPtr = reinterpret_cast<uint8_t*>(self) + 192;
        if (!*flagPtr && fn_checkHook(*g_hookMgr)) {
            fn_log("Detected SwapChain Present Modified");
            *flagPtr = 1;
        }
        if (*g_devRemoved) {
            if (fn_checkHook(*g_hookMgr)) {
                fn_restoreHook(*g_hookMgr, sc);
                fn_log("Received DeviceRemoved:::");
                *g_devRemoved = 0;
            }
            if (fn_getTicks() > 1000u) *g_devRemoved = 0;
        }

        uint8_t resBuf = 0;
        uint64_t status = *fn_present(self[0], &resBuf, sc);
        if (static_cast<uint8_t>(status) == 4) {
            *g_presentExc = 1;
            fn_log("Exception caught in SwapChain::Present");
            uint32_t cnt = ++reinterpret_cast<uint32_t*>(self)[49];
            if (cnt > 10u) {
                char msg[128];
                fn_format(msg, "SwapChain::Present threw an exception %d times in a row", cnt);
                fn_crash(-2062548992, kPrismSrc, 1967, msg, 0, 1, 0);
            }
        } else {
            reinterpret_cast<uint32_t*>(self)[49] = 0;
            if (!static_cast<uint8_t>(status)) continue;
            if (static_cast<uint8_t>(status) == 3 && static_cast<uint8_t>(status >> 8) == 5) {
                fn_logMtl(status, "MTLCommandBufferError");
                continue;
            }
        }
        *g_devRemoved = 1;
        fn_logPresent(status, "Present Failure");
    }

    self[20] = 0;
    *reinterpret_cast<uint8_t*>(self[10] + 8) = 1;
    self[14] = 0;
    return 0;
}

} // namespace wow
