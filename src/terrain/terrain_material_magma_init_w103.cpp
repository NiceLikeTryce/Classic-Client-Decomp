#include "wow/terrain.h"

#include <cstdint>

// 0x14251A0F0 (665B) - MaterialMagma_InitShared
void __fastcall MaterialMagma_InitShared() {
    using IsProcFn = std::uint32_t(__fastcall*)();
    using GetShaderFn = std::uint64_t(__fastcall*)(const char*, std::uint64_t, std::uint64_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using OpenFileFn = std::uint8_t(__fastcall*)(std::uint32_t, std::uint64_t*, std::int32_t);
    using ReadFileFn = void(__fastcall*)(std::uint64_t, std::uint8_t*, std::uint64_t);
    using CloseFileFn = void(__fastcall*)(std::uint64_t*);
    using CreateTexFn = void(__fastcall*)(std::uint8_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint64_t, const char*, std::uint16_t**);
    using UploadTexFn = void(__fastcall*)(std::uint64_t, std::uint16_t*, const void*, std::int32_t, std::uint64_t, const void*);
    using FreeFn = void(__fastcall*)(std::uint8_t*, const char*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\LiquidSystem\\MaterialMagma.cpp";
    static constexpr const char* kSmemPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";

    auto* gInited = reinterpret_cast<std::uint8_t*>(0x14337F154ULL);
    if (*gInited) {
        return;
    }
    *gInited = 1u;

    auto isProc = reinterpret_cast<IsProcFn>(0x142512610ULL);
    const char* name = "Magma";
    std::uint64_t p0 = 90ULL, p1 = 155ULL;
    if (isProc() != 0u) {
        name = "ProcMagma";
        p0 = 125ULL;
        p1 = 194ULL;
    }
    *reinterpret_cast<std::uint64_t*>(0x14337F050ULL) =
        reinterpret_cast<GetShaderFn>(0x1414F12E0ULL)(name, p0, p1);

    std::uint64_t packed = (117440512ULL << 8) | 21ULL;
    *reinterpret_cast<std::uint64_t*>(0x14337F058ULL) = packed;
    *reinterpret_cast<std::uint64_t*>(0x14337F060ULL) = packed;
    *reinterpret_cast<std::uint32_t*>(0x14337F068ULL) = 2u | (15u << 16);
    *reinterpret_cast<std::uint32_t*>(0x14337F06CULL) = 196608u;
    *reinterpret_cast<std::uint32_t*>(0x14337F070ULL) = 983042u;
    *reinterpret_cast<std::uint32_t*>(0x14337F074ULL) = 0x10000u;
    *reinterpret_cast<std::uint32_t*>(0x14337F078ULL) = 196608u;

    if (isProc() == 0u) {
        return;
    }

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }
    std::uint8_t* volData = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(0x100000ULL, 23u, kSrcPath, hash, 158, 0);

    std::uint64_t fileHandle = 0ULL;
    if (reinterpret_cast<OpenFileFn>(0x1405AF4D0ULL)(0xBB9AFu, &fileHandle, 0) != 0u) {
        reinterpret_cast<ReadFileFn>(0x1405AFB90ULL)(fileHandle, volData, 0x100000ULL);
        reinterpret_cast<CloseFileFn>(0x1405AB720ULL)(&fileHandle);
    }

    std::uint16_t* texObj = nullptr;
    reinterpret_cast<CreateTexFn>(0x1403E6370ULL)(
        3u, 128, 128, 16, 2, 2, 533649ULL, "proceduralNoiseVolTex", &texObj);

    struct UploadCtx {
        std::int32_t pitch;
        std::int32_t pad;
        std::uint8_t* data;
    } ctx{ 512, 0, volData };
    struct TexRect {
        std::int32_t x, y, w, h;
    } rect{ 0, 0, static_cast<std::int32_t>(texObj[1]), static_cast<std::int32_t>(texObj[0]) };

    std::uint64_t gxDev = *reinterpret_cast<const std::uint64_t*>(0x142CB30C0ULL);
    reinterpret_cast<UploadTexFn>(0x1403EA320ULL)(gxDev, texObj, &rect, 0, 0x14024D000ULL, &ctx);

    if (volData) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(volData, kSmemPath, 168ULL);
    }
    *reinterpret_cast<std::uint16_t**>(0x14337F078ULL) = texObj;
}
