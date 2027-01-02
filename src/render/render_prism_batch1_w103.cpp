#include "wow/render.h"

#include <cstdint>

namespace wow {

// 0x140419790 (447B) - GxDevicePrism_PresentFrame
std::uint64_t Render_GxDevicePrism_PresentFrame(std::uint64_t* ctx) {
    using BeginFn = void(__fastcall*)(std::uint64_t, void*);
    using SubmitFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using BoolObjFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using LogFn = void(__fastcall*)(const char*);
    using NotifyDevFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using NowMsFn = std::uint32_t(__fastcall*)();
    using PresentFn = const std::uint64_t*(__fastcall*)(std::uint64_t, char*, std::uint64_t);
    using FmtFn = void(__fastcall*)(char*, const char*, std::uint32_t);
    using AssertFn = void(__fastcall*)(int, const char*, int, const char*, int, int, int);
    using ReportFn = void(__fastcall*)(std::uint64_t, const char*);

    if (!ctx[14]) return 0;

    std::uint64_t tmp = 0;
    std::uint64_t gMain = *reinterpret_cast<const std::uint64_t*>(0x142CB2DA0ULL);
    reinterpret_cast<BeginFn>(0x140487810ULL)(gMain + 32, &tmp);
    reinterpret_cast<SubmitFn>(0x140497780ULL)(ctx[0], gMain);

    if (ctx[17]) {
        auto* list = reinterpret_cast<std::uint64_t*>(ctx[16]);
        for (std::uint64_t i = 0; i < ctx[17]; ++i) {
            std::uint64_t target = *reinterpret_cast<const std::uint64_t*>(list[i] + 1168);
            reinterpret_cast<BeginFn>(0x140487810ULL)(target + 32, &tmp);
            reinterpret_cast<SubmitFn>(0x140497780ULL)(ctx[0], target);
        }
        ctx[17] = 0;
    }

    auto* targets = reinterpret_cast<std::uint32_t*>(ctx[13]);
    for (std::uint64_t i = 0; i < ctx[14]; ++i) {
        std::uint32_t* e = targets + 4 * i;
        std::uint64_t owner = *reinterpret_cast<const std::uint64_t*>(e);
        std::uint32_t slot = e[2];
        std::uint64_t buf = *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(owner + 1856) + 8ULL * slot);
        reinterpret_cast<BeginFn>(0x140487810ULL)(buf + 32, &tmp);
        reinterpret_cast<SubmitFn>(0x140497780ULL)(ctx[0], buf);
    }

    auto* swaps = reinterpret_cast<std::uint64_t*>(ctx[19]);
    auto& gRemoved = *reinterpret_cast<std::uint8_t*>(0x142CB7A08ULL);
    std::uint64_t gMgr = *reinterpret_cast<const std::uint64_t*>(0x142CB2950ULL);
    for (std::uint64_t i = 0; i < ctx[20]; ++i) {
        std::uint64_t sc = swaps[2 * i];
        if (!*reinterpret_cast<const std::uint8_t*>(swaps + 2 * i + 1)) continue;

        auto* bytes = reinterpret_cast<std::uint8_t*>(ctx);
        if (!bytes[192] && reinterpret_cast<BoolObjFn>(0x140492CC0ULL)(gMgr)) {
            reinterpret_cast<LogFn>(0x1403ECB90ULL)("Detected SwapChain Present Modified");
            bytes[192] = 1;
        }
        if (gRemoved) {
            if (reinterpret_cast<BoolObjFn>(0x140492CC0ULL)(gMgr)) {
                reinterpret_cast<NotifyDevFn>(0x1404951B0ULL)(gMgr, sc);
                reinterpret_cast<LogFn>(0x1403ECB90ULL)("Received DeviceRemoved:::");
                gRemoved = 0;
            }
            if (reinterpret_cast<NowMsFn>(0x1403E34F0ULL)() > 0x3E8u) gRemoved = 0;
        }

        char statusByte = 0;
        std::uint64_t res = *reinterpret_cast<PresentFn>(0x140494CE0ULL)(ctx[0], &statusByte, sc);
        std::uint8_t kind = static_cast<std::uint8_t>(res & 0xFFu);
        std::uint8_t subKind = static_cast<std::uint8_t>((res >> 8) & 0xFFu);
        if (kind == 4) {
            *reinterpret_cast<std::uint8_t*>(0x142CB250AULL) = 1;
            reinterpret_cast<LogFn>(0x1403ECB90ULL)("Exception caught in SwapChain::Present");
            std::uint32_t& streak = *reinterpret_cast<std::uint32_t*>(bytes + 196);
            ++streak;
            if (streak > 10u) {
                char msg[128]{};
                reinterpret_cast<FmtFn>(0x1403EF490ULL)(msg, "SwapChain::Present threw an exception %d times in a row", streak);
                reinterpret_cast<AssertFn>(0x140204650ULL)(
                    -2062548992,
                    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\Prism\\GxDevicePrism.cpp",
                    1967, msg, 0, 1, 0);
            }
        } else {
            *reinterpret_cast<std::uint32_t*>(bytes + 196) = 0;
            if (!kind) continue;
            if (kind == 3 && subKind == 5) {
                reinterpret_cast<ReportFn>(0x1403E6CA0ULL)(res, "MTLCommandBufferError");
                continue;
            }
        }
        gRemoved = 1;
        reinterpret_cast<ReportFn>(0x1403E1E60ULL)(res, "Present Failure");
    }

    ctx[20] = 0;
    *reinterpret_cast<std::uint8_t*>(ctx[10] + 8) = 1;
    ctx[14] = 0;
    return 0;
}

} // namespace wow
