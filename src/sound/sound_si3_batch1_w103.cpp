#include "wow/sound.h"

#include <cstdint>
#include <cstring>

namespace {
static void DestroyFnSlot(std::uint64_t* slot) {
    using FreeFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    bool heap = (slot[0] & 1ULL) != 0ULL;
    void* obj = heap ? reinterpret_cast<void*>(slot[0] & ~1ULL) : static_cast<void*>(slot);
    if (!obj) {
        return;
    }
    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(obj);
    reinterpret_cast<void(__fastcall*)(void*, std::uint64_t)>(vtbl[0])(obj, 0ULL);
    if (heap) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(slot[0] & ~1ULL, 0ULL, 0xFFFFFFFAULL);
    }
}
} // namespace

// 0x141548A00 (1316B) - SI3_Init
std::uint64_t __fastcall SI3_Init(std::uint8_t* si3) {
    using LogFn = void(__fastcall*)(std::int32_t, const char*, std::int32_t, const char*, ...);
    using VoidFn = void(__fastcall*)();
    using HasFlagFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using SwapSlotFn = void(__fastcall*)(void*, void*);
    using CopyStrFn = void(__fastcall*)(const char*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    using InitListFn = void(__fastcall*)(void*);
    using AllocNodeFn = std::uint64_t*(__fastcall*)(void*, std::uint64_t, std::uint64_t, std::uint8_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\SoundInterface\\SI3.cpp";
    auto logFn = reinterpret_cast<LogFn>(0x14153F530ULL);

    logFn(775, kSrcPath, 0, "=> SI3 Init");
    logFn(776, kSrcPath, 0, "=> WoW Version %s (%s) %s", "1.14.2", "42597", "Mar  3 2022");
    reinterpret_cast<VoidFn>(0x14157CBA0ULL)();

    if (reinterpret_cast<HasFlagFn>(0x1408A7D70ULL)(128ULL)) {
        logFn(783, kSrcPath, 0, "Sound Disabled by command line. Init Silence:");
        si3[0] = 1u;
        return 0ULL;
    }

    auto swapSlot = reinterpret_cast<SwapSlotFn>(0x1406CAC00ULL);
    std::uint64_t cb[4]{ 0x1427DE2F8ULL, 0x141549580ULL, 0ULL, 0ULL };
    swapSlot(cb, si3 + 184);
    DestroyFnSlot(cb);

    cb[0] = 0x1427DE3B8ULL;
    cb[1] = 0x14021B510ULL;
    swapSlot(cb, si3 + 224);
    DestroyFnSlot(cb);

    auto cvarF = [](std::uint64_t a) -> std::uint32_t {
        return *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(a) + 88ULL);
    };
    auto cvarI = [](std::uint64_t a) -> std::uint32_t {
        return *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(a) + 92ULL);
    };

    *reinterpret_cast<std::uint32_t*>(si3 + 16) = cvarF(0x143170D90ULL);
    *reinterpret_cast<std::uint32_t*>(si3 + 20) = cvarF(0x143170D98ULL);
    *reinterpret_cast<std::uint32_t*>(si3 + 24) = cvarF(0x143170DA0ULL);
    *reinterpret_cast<std::uint32_t*>(si3 + 28) = cvarF(0x143170DA8ULL);
    *reinterpret_cast<std::uint32_t*>(si3 + 12) = cvarF(0x143170D88ULL);

    si3[1] = cvarI(0x143170D58ULL) != 0u;
    si3[2] = cvarI(0x143170D70ULL) != 0u;
    si3[3] = cvarI(0x143170D60ULL) != 0u;
    si3[4] = cvarI(0x143170D78ULL) != 0u;
    si3[5] = cvarI(0x143170D80ULL) != 0u;
    si3[6] = 0u;
    si3[7] = cvarI(0x143170D28ULL) != 0u;
    *reinterpret_cast<std::uint32_t*>(si3 + 36) = 512u;
    *reinterpret_cast<std::uint32_t*>(si3 + 40) = cvarI(0x143170D20ULL);
    *reinterpret_cast<std::uint32_t*>(si3 + 52) = cvarI(0x143170D48ULL);
    *reinterpret_cast<std::uint32_t*>(si3 + 60) = cvarI(0x143170D40ULL);
    *reinterpret_cast<std::uint32_t*>(si3 + 48) = cvarI(0x143170D30ULL);
    *reinterpret_cast<std::uint64_t*>(si3 + 64) = *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(0x143170D38ULL) + 80ULL);

    auto setCb = [&](std::size_t off, std::uint64_t vtbl, std::uint64_t fn) {
        auto* slot = reinterpret_cast<std::uint64_t*>(si3 + off);
        DestroyFnSlot(slot);
        slot[0] = vtbl;
        slot[1] = fn;
    };
    setCb(264, 0x1426B60D8ULL, 0x141544280ULL);
    setCb(304, 0x1426B60D8ULL, 0x141544270ULL);
    setCb(344, 0x1425EA830ULL, 0x1408AE440ULL);
    setCb(384, 0x1425EA830ULL, 0x1408AE440ULL);

    *reinterpret_cast<std::uint32_t*>(si3 + 44) = 86400000u;
    reinterpret_cast<CopyStrFn>(0x140963940ULL)("SYSTEM_DEFAULT", si3 + 72, 64, -1, 0, 0);
    setCb(464, 0x1427DE328ULL, 0x141549340ULL);
    *reinterpret_cast<std::uint16_t*>(si3 + 8) = 256u;

    auto initList = reinterpret_cast<InitListFn>(0x140217650ULL);
    initList(si3 + 424);
    *reinterpret_cast<std::uint64_t*>(si3 + 424) = 0x1427DE358ULL;
    *reinterpret_cast<std::uint64_t*>(si3 + 432) = 0x141549560ULL;

    initList(si3 + 504);
    std::uint64_t* node = reinterpret_cast<AllocNodeFn>(0x140A04B30ULL)(si3 + 504, 16ULL, 8ULL, 1u);
    if (node) {
        node[0] = 0x1426B60D8ULL;
        node[1] = 0x141549CA0ULL;
    }

    initList(si3 + 584);
    *reinterpret_cast<std::uint64_t*>(si3 + 584) = 0x1427DE388ULL;
    *reinterpret_cast<std::uint64_t*>(si3 + 592) = 0x141549CD0ULL;

    std::uint64_t rateCvar = *reinterpret_cast<const std::uint64_t*>(0x143170D50ULL);
    if (rateCvar) {
        std::uint32_t rate = *reinterpret_cast<const std::uint32_t*>(rateCvar + 92);
        *reinterpret_cast<std::uint32_t*>(si3 + 56) =
            (rate == 22050u || rate == 44100u || rate == 48000u) ? rate : 44100u;
    }
    return rateCvar;
}

// 0x1415442F0 (779B) - SI3_ResetAndReinit
std::uint64_t __fastcall SI3_ResetAndReinit() {
    using GetCountFn = std::int32_t(__fastcall*)();
    using GetNameFn = void(__fastcall*)(std::uint32_t, char*, std::uint64_t, std::uint64_t);
    using GetDefaultFn = const char*(__fastcall*)();
    using SetCvarFn = void(__fastcall*)(std::uint64_t, const char*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t);
    using PrepFn = void(__fastcall*)(bool);
    using Se3InitFn = std::int32_t(__fastcall*)(bool, void*);
    using LogFn = void(__fastcall*)(std::int32_t, const char*, std::int32_t, const char*);
    using CheckFn = std::uint8_t(__fastcall*)();
    using VoidFn = void(__fastcall*)();
    using RegDbFn = std::uint64_t(__fastcall*)(void*, std::uint64_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\SoundInterface\\SI3.cpp";

    auto walkListeners = [](std::size_t off) {
        std::uint64_t table = *reinterpret_cast<const std::uint64_t*>(0x142BADB60ULL);
        std::uint64_t cap = *reinterpret_cast<const std::uint64_t*>(0x142BADB58ULL);
        if (!table) {
            return;
        }
        auto* begin = reinterpret_cast<std::uint64_t**>(table);
        auto* end = begin + cap;
        for (auto** b = begin; b < end; ++b) {
            for (std::uint64_t* n = *b; n; n = reinterpret_cast<std::uint64_t*>(n[0])) {
                auto* slot = n + off;
                void* obj = (slot[0] & 1ULL) ? reinterpret_cast<void*>(slot[0] & ~1ULL) : static_cast<void*>(slot);
                std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(obj);
                reinterpret_cast<void(__fastcall*)(void*)>(vtbl[1])(obj);
            }
        }
    };

    walkListeners(2);

    std::int32_t devCount = reinterpret_cast<GetCountFn>(0x141526100ULL)();
    auto getName = reinterpret_cast<GetNameFn>(0x141526190ULL);
    auto getDef = reinterpret_cast<GetDefaultFn>(0x141525B70ULL);
    char nameBuf[256]{};
    bool matchedDef = false;
    for (std::int32_t i = 0; i < devCount; ++i) {
        getName(static_cast<std::uint32_t>(i), nameBuf, 256ULL, 0ULL);
        if (std::strcmp(getDef(), nameBuf) == 0) {
            matchedDef = true;
            break;
        }
    }

    std::uint64_t devCvar = *reinterpret_cast<const std::uint64_t*>(0x143170D30ULL);
    bool needReinit = !matchedDef;
    if (!needReinit && devCvar && *reinterpret_cast<const std::uint32_t*>(devCvar + 92) == 0u) {
        getName(1u, nameBuf, 256ULL, 0ULL);
        if (std::strcmp(getDef(), nameBuf) != 0) {
            needReinit = true;
        }
    }

    std::uint64_t res = 0ULL;
    if (needReinit) {
        if (devCvar) {
            reinterpret_cast<SetCvarFn>(0x1406CEE60ULL)(devCvar, "0", 1u, 0u, 0u, 1u);
        }
        bool hasDevices = devCount > 0;
        reinterpret_cast<PrepFn>(0x141549B30ULL)(hasDevices);
        *reinterpret_cast<std::uint32_t*>(0x1431709B0ULL) = 0u;
        std::uint64_t cb[3]{ 0x1427DE2F8ULL, 0x141549600ULL, 0ULL };
        if (!reinterpret_cast<Se3InitFn>(0x1415282D0ULL)(hasDevices, cb)) {
            *reinterpret_cast<std::uint8_t*>(0x142BADE50ULL) = 1u;
            auto logFn = reinterpret_cast<LogFn>(0x14153F530ULL);
            logFn(627, kSrcPath, 0, "=> SI3 Init Complete.");
            logFn(628, kSrcPath, 0, " ");
        }
        res = reinterpret_cast<CheckFn>(0x1402B96E0ULL)();
        if (res) {
            reinterpret_cast<VoidFn>(0x14157D860ULL)();
            reinterpret_cast<VoidFn>(0x141579520ULL)();
            reinterpret_cast<VoidFn>(0x141578F20ULL)();
            reinterpret_cast<VoidFn>(0x141564EA0ULL)();
            auto regDb = reinterpret_cast<RegDbFn>(0x140861660ULL);
            regDb(*reinterpret_cast<void* const*>(0x142D17140ULL), 0x141548E90ULL, 0);
            regDb(*reinterpret_cast<void* const*>(0x142CECB70ULL), 0x141548E30ULL, 0);
            res = regDb(reinterpret_cast<void*>(0x142D1CC50ULL), 0x141548E90ULL, 0);
        }
    }

    if (*reinterpret_cast<const std::uint8_t*>(0x143171652ULL)) {
        reinterpret_cast<VoidFn>(0x14109C3D0ULL)();
    }

    walkListeners(7);
    return res;
}
