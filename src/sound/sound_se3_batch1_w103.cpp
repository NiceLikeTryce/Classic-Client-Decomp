#include "wow/sound.h"

#include <cstdint>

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

// 0x1415282D0 (620B) - SE3_InitWithFallback
std::uint32_t __fastcall SE3_InitWithFallback(std::uint8_t allowDevices, std::uint64_t* cb) {
    using ResetFn = void(__fastcall*)(void*);
    using VoidFn = void(__fastcall*)();
    using LogFn = void(__fastcall*)(std::int32_t, const char*, std::int32_t, const char*);
    using SysInitFn = std::uint32_t(__fastcall*)(std::uint8_t);
    using ReleaseFmodFn = void(__fastcall*)(std::uint64_t);
    using RegCbFn = void(__fastcall*)(void*, std::uint64_t, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";

    auto logFn = reinterpret_cast<LogFn>(0x14153F530ULL);
    auto* gCfg = reinterpret_cast<std::uint8_t*>(0x143170230ULL);
    reinterpret_cast<ResetFn>(0x14152FCD0ULL)(gCfg);
    reinterpret_cast<VoidFn>(0x14153F4C0ULL)();
    logFn(2187, kSrcPath, 0, " - SE3 Init...");

    void* cbObj = (cb[0] & 1ULL) ? reinterpret_cast<void*>(cb[0] & ~1ULL) : static_cast<void*>(cb);
    if (cbObj) {
        std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(cbObj);
        reinterpret_cast<void(__fastcall*)(void*, std::uint8_t*)>(vtbl[1])(cbObj, gCfg);
    }

    auto sysInit = reinterpret_cast<SysInitFn>(0x1415289C0ULL);
    std::uint32_t err = sysInit(allowDevices);
    if (!err) {
        logFn(2198, kSrcPath, 0, " - SE3 Init Success.");
    } else {
        logFn(2202, kSrcPath, 0, " - SE3 Init Failed.");
        auto* gRetryCb = reinterpret_cast<std::uint64_t*>(0x1431702E8ULL);
        void* retryObj = (gRetryCb[0] & 1ULL) ? reinterpret_cast<void*>(gRetryCb[0] & ~1ULL) : static_cast<void*>(gRetryCb);
        auto cleanupAndFallback = [&]() {
            auto* gSys = reinterpret_cast<std::uint64_t*>(0x143170150ULL);
            if (*gSys) {
                reinterpret_cast<ReleaseFmodFn>(0x141C73E80ULL)(*gSys);
                reinterpret_cast<ReleaseFmodFn>(0x141C75270ULL)(*gSys);
                *gSys = 0ULL;
            }
            *reinterpret_cast<std::uint32_t*>(0x142BAD560ULL) = 28u;
        };

        bool okRetry = false;
        if (retryObj) {
            std::uint64_t* const* rVtbl = *reinterpret_cast<std::uint64_t* const* const*>(retryObj);
            reinterpret_cast<void(__fastcall*)(void*, std::uint8_t*)>(rVtbl[1])(retryObj, gCfg);
            cleanupAndFallback();
            err = sysInit(allowDevices);
            okRetry = (err == 0u);
        }
        if (!okRetry) {
            cleanupAndFallback();
            reinterpret_cast<VoidFn>(0x1415288E0ULL)();
        }
    }

    std::uint64_t regA[1]{ 0x1427DBB30ULL };
    reinterpret_cast<RegCbFn>(0x1405C2640ULL)(regA, 0x1415282D0ULL, 0ULL);
    DestroyFnSlot(regA);

    std::uint64_t regB[1]{ 0x1427DBB60ULL };
    reinterpret_cast<RegCbFn>(0x1405C2700ULL)(regB, 0x1415282D0ULL, 0ULL);
    DestroyFnSlot(regB);

    DestroyFnSlot(cb);
    cb[0] = 1ULL;
    return err;
}

// 0x141531090 (476B) - SE3_SelectOutputDriver
std::uint32_t __fastcall SE3_SelectOutputDriver(std::uint8_t* cfg) {
    using GetNumFn = void(__fastcall*)(std::uint64_t, std::int32_t*);
    using CheckDrvFn = std::uint8_t(__fastcall*)(const char*);
    using GetNameFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t, char*, std::int32_t, std::uint64_t);
    using LogFn = void(__fastcall*)(std::int32_t, const char*, std::uint32_t, const char*, ...);
    using SetDrvFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";

    std::uint64_t sys = *reinterpret_cast<const std::uint64_t*>(0x143170150ULL);
    std::int32_t reqIdx = *reinterpret_cast<const std::int32_t*>(cfg + 48);
    const char* matchName = *reinterpret_cast<const char* const*>(cfg + 64);
    std::int32_t numDrv = 0;
    if (sys) {
        reinterpret_cast<GetNumFn>(0x141C74820ULL)(sys, &numDrv);
        if (numDrv > 0) {
            ++numDrv;
        }
    }

    auto checkDrv = reinterpret_cast<CheckDrvFn>(0x141525280ULL);
    if (reqIdx < 0 || reqIdx >= numDrv || !checkDrv(matchName)) {
        std::int32_t found = 0;
        for (std::int32_t i = 0; i < numDrv; ++i) {
            if (i != reqIdx && checkDrv(matchName)) {
                found = i;
                break;
            }
        }
        reqIdx = found;
    }

    std::uint32_t fmodIdx = reqIdx ? static_cast<std::uint32_t>(reqIdx - 1) : 0u;
    auto getName = reinterpret_cast<GetNameFn>(0x141C74530ULL);
    auto logFn = reinterpret_cast<LogFn>(0x14153F530ULL);
    auto* gNameBuf = reinterpret_cast<char*>(0x143170550ULL);

    std::uint32_t err = getName(sys, fmodIdx, gNameBuf, 260, 0ULL);
    if (err) {
        logFn(5082, kSrcPath, err, "Failed to get driver name for driver index %d", fmodIdx);
        if (fmodIdx) {
            logFn(5087, kSrcPath, err, "Falling back to default sound driver");
            fmodIdx = 0u;
            err = getName(sys, 0u, gNameBuf, 260, 0ULL);
        }
        if (err) {
            return err;
        }
    }

    logFn(reqIdx ? 5105 : 5101, kSrcPath, 0u,
          reqIdx ? "** Using User Specified Driver [%d] %s" : "** Using Driver [%d] System Default (%s)",
          reqIdx, gNameBuf);

    auto setDrv = reinterpret_cast<SetDrvFn>(0x141C743C0ULL);
    err = setDrv(sys, fmodIdx);
    if (err) {
        logFn(5111, kSrcPath, err, "Error setting output driver index %d", fmodIdx);
        if (fmodIdx) {
            logFn(5116, kSrcPath, err, "Falling back to default sound driver");
            return setDrv(sys, 0ULL);
        }
    }
    return err;
}

// 0x141529B60 (451B) - SE3_CreateSoundKitHeaps
std::uint64_t __fastcall SE3_CreateSoundKitHeaps() {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using InitHeapFn = void(__fastcall*)(std::uint8_t*);
    using RegHeapFn = std::int32_t(__fastcall*)(std::int32_t, std::int32_t, const char*, std::int32_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    auto alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
    auto initHeap = reinterpret_cast<InitHeapFn>(0x1411F8980ULL);
    auto regHeap = reinterpret_cast<RegHeapFn>(0x1411F7A50ULL);

    auto makeHeap = [&](const char* name, std::int32_t elemSz, std::int32_t cap, std::int32_t line) -> std::uint8_t* {
        std::uint8_t* h = alloc(56ULL, 22, kSrcPath, hash, line, 0);
        *reinterpret_cast<std::uint64_t*>(h) = 0x1425EA890ULL;
        *reinterpret_cast<std::uint32_t*>(h + 8) = 0u;
        *reinterpret_cast<std::uint64_t*>(h + 16) = 0ULL;
        *reinterpret_cast<std::uint64_t*>(h + 24) = 0ULL;
        *reinterpret_cast<std::uint64_t*>(h + 32) = 0ULL;
        initHeap(h);
        *reinterpret_cast<std::int32_t*>(h + 40) = -1;
        *reinterpret_cast<const char**>(h + 32) = name;
        *reinterpret_cast<std::uint64_t*>(h) = 0x1425EA898ULL;
        *reinterpret_cast<std::uint64_t*>(h + 48) = 0ULL;
        *reinterpret_cast<std::int32_t*>(h + 8) = elemSz;
        *reinterpret_cast<std::int32_t*>(h + 40) = regHeap(elemSz, cap, name, 22, 0);
        return h;
    };

    *reinterpret_cast<std::uint8_t**>(0x143170228ULL) = makeHeap("SoundKitDefObjectHeap", 176, 1024, 4281);
    *reinterpret_cast<std::uint8_t**>(0x143170548ULL) = makeHeap("SoundKitObjectHeap", 1032, 256, 4282);
    return 0x1425EA898ULL;
}

// 0x141531D70 (352B) - SE3_InitSoundDef
void __fastcall SE3_InitSoundDef(std::uint8_t* def, std::uint32_t kitId, std::uint32_t catId) {
    using CountFkFn = std::int32_t(__fastcall*)(void*, std::uint32_t);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using ZeroFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::int32_t);
    using GetRecFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, std::uint64_t, void*);
    using GetU16Fn = std::uint16_t(__fastcall*)(std::uint8_t*);
    using GetU32Fn = std::uint32_t(__fastcall*)(std::uint8_t*);
    using MapPriFn = std::uint8_t(__fastcall*)(std::uint16_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";

    *reinterpret_cast<std::uint32_t*>(def + 44) = kitId;
    *reinterpret_cast<std::uint32_t*>(def + 48) = catId;
    std::int32_t count = reinterpret_cast<CountFkFn>(0x140864410ULL)(reinterpret_cast<void*>(0x142D19FC0ULL), kitId);
    *reinterpret_cast<std::int32_t*>(def + 40) = count;

    std::uint64_t old = *reinterpret_cast<const std::uint64_t*>(def + 160);
    if (old) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(old, kSrcPath, 1681ULL);
        *reinterpret_cast<std::uint64_t*>(def + 160) = 0ULL;
    }
    if (count > 1) {
        std::uint32_t hash = 0x811C9DC5u;
        for (const char* p = kSrcPath; *p; ++p) {
            hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
        }
        std::uint64_t buf = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(static_cast<std::uint64_t>(count), 22, kSrcPath, hash, 1688, 0);
        *reinterpret_cast<std::uint64_t*>(def + 160) = buf;
        if (buf) {
            reinterpret_cast<ZeroFn>(0x140500610ULL)(buf, 0ULL, count);
        }
    }

    auto getRec = reinterpret_cast<GetRecFn>(0x1408644B0ULL);
    std::uint8_t tok = 0u;
    std::uint8_t* kitRec = getRec(reinterpret_cast<void*>(0x142D1A780ULL), kitId, 0ULL, &tok);
    if (kitRec) {
        std::uint16_t raw = reinterpret_cast<GetU16Fn>(0x14151D4D0ULL)(kitRec);
        def[68] = raw ? reinterpret_cast<MapPriFn>(0x141537940ULL)(raw) : 98u;
    }

    std::uint8_t* catRec = getRec(reinterpret_cast<void*>(0x142D199F0ULL), catId, 0ULL, &tok);
    if (catRec) {
        if (reinterpret_cast<GetU32Fn>(0x14151ED20ULL)(catRec) ||
            reinterpret_cast<GetU32Fn>(0x14151EEF0ULL)(catRec) ||
            reinterpret_cast<GetU32Fn>(0x14151F0D0ULL)(catRec) ||
            reinterpret_cast<GetU32Fn>(0x14151F2C0ULL)(catRec)) {
            def[57] = 1u;
        }
    }
}

// 0x14151A800 (330B) - SE3_DestroySoundInstance
void __fastcall SE3_DestroySoundInstance(std::uint64_t* inst, void* ctx) {
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using ReleaseFn = void(__fastcall*)(std::uint64_t, void*);
    using CleanupFn = void(__fastcall*)(void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";
    auto freeFn = reinterpret_cast<FreeFn>(0x14020BD90ULL);

    if (inst[20]) {
        freeFn(inst[20], kSrcPath, 1442ULL);
        inst[20] = 0ULL;
    }
    if (inst[11]) {
        reinterpret_cast<ReleaseFn>(0x141C7B910ULL)(inst[11], ctx);
        inst[11] = 0ULL;
    }
    inst[9] = 0ULL;
    if (inst[17]) {
        freeFn(inst[17], ".?AV?$TSFixedArray@H$07@@", 0xFFFFFFFEULL);
    }

    auto unlink = [&](std::size_t idx) {
        std::uint64_t next = inst[idx];
        if (!next) {
            return;
        }
        std::uint64_t prev = inst[idx + 1];
        std::uint64_t linkAddr = reinterpret_cast<std::uintptr_t>(inst + idx);
        auto* prevSlot = ((prev & 1ULL) || !prev)
            ? reinterpret_cast<std::uint64_t*>(prev & ~1ULL)
            : reinterpret_cast<std::uint64_t*>(prev + static_cast<std::int32_t>(linkAddr) - *reinterpret_cast<const std::int32_t*>(next + 8));
        *prevSlot = next;
        *reinterpret_cast<std::uint64_t*>(next + 8) = prev;
        inst[idx] = 0ULL;
        inst[idx + 1] = 0ULL;
    };

    unlink(14);
    unlink(12);
    reinterpret_cast<CleanupFn>(0x140256CA0ULL)(inst + 2);
    unlink(0);
}
