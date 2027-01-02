#include "wow/core.h"

#include <cstdint>

// 0x142519E00 (369B) - MaterialMagma_LoadNoiseVolTex
std::uint16_t* __fastcall MaterialMagma_LoadNoiseVolTex() {
    using AllocFn = std::uint64_t(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using CasOpenFn = std::uint8_t(__fastcall*)(std::uint32_t, std::uint64_t*, std::int32_t);
    using CasReadFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using CasCloseFn = void(__fastcall*)(std::uint64_t*);
    using CreateTexFn = void(__fastcall*)(std::uint8_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint64_t, const char*, std::uint16_t**);
    using UploadFn = void(__fastcall*)(std::uint64_t, std::uint16_t*, const void*, std::int32_t, std::uint64_t, const void*);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\LiquidSystem\\MaterialMagma.cpp";
    static constexpr const char* kMemSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    std::uint64_t buf = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(0x100000ULL, 23, kSrcPath, hash, 158, 0);
    std::uint64_t handle = 0ULL;
    if (reinterpret_cast<CasOpenFn>(0x1405AF4D0ULL)(0xBB9AFu, &handle, 0)) {
        reinterpret_cast<CasReadFn>(0x1405AFB90ULL)(handle, buf, 0x100000ULL);
        reinterpret_cast<CasCloseFn>(0x1405AB720ULL)(&handle);
    }

    std::uint16_t* tex = nullptr;
    reinterpret_cast<CreateTexFn>(0x1403E6370ULL)(3u, 128, 128, 16, 2, 2, 533649ULL, "proceduralNoiseVolTex", &tex);

    struct Rect { std::int32_t x, y, w, h; } rect{ 0, 0, tex[1], tex[0] };
    struct UploadCtx { std::int32_t pitch; std::int32_t pad; std::uint64_t data; } ctx{ 512, 0, buf };
    reinterpret_cast<UploadFn>(0x1403EA320ULL)(
        *reinterpret_cast<const std::uint64_t*>(0x142CB30C0ULL), tex, &rect, 0, 0x14024D000ULL, &ctx);

    if (buf) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(buf, kMemSrc, 168ULL);
    }
    return tex;
}
